---
name: Weapon subsystem recovery
overview: Пошаговое восстановление бинарно-проксируемых и незавершённых участков подсистемы оружия/снарядов по [docs/recovery/windows_android_recovery_master_plan.md](docs/recovery/windows_android_recovery_master_plan.md), с опорой на libGTASA (Android DWARF), reversed/gta_sa_exe (Windows) и согласованием сигнатур/полей без переименования идентификаторов (только комментарии-маппинги в заголовках).
todos:
  - id: prep-mapping
    content: "Этап A: комментарии Android→PC для CProjectileInfo, CWeaponInfo, CWeaponEffects в .h; сверка IsProjectileInRange с FUN_00739860 и выравнивание .h/.cpp"
    status: completed
  - id: projinfo-impl
    content: "Этап B: полная реализация всех методов CProjectileInfo в ProjectileInfo.cpp + hooks reversed"
    status: completed
  - id: stats-weapon-hit
    content: "Этап C: CStats::UpdateStatsWhenWeaponHit по 0x55CEB0 / libGTASA 0x5ff62c"
    status: completed
  - id: weapon-effects-render
    content: "Этап D: CWeaponEffects::Render по libGTASA callees + Win 0x742CF0"
    status: completed
  - id: weapon-binary-methods
    content: "Этап E: FireInstantHit, FireInstantHitFromCar, DoTankDoomAiming, DoDriveByAutoAiming, CheckForShootingVehicleOccupant + аудит FindNearestTargetEntityWithScreenCoors"
    status: completed
  - id: projectile-weaponinfo-pass
    content: "Этап F: аудит CProjectile ctor/dtor; комментарии CWeaponInfo без ломки layout"
    status: completed
  - id: build-verify
    content: Сборка Debug Win32 + сценарии снарядов/танка/drive-by/прицел после каждого крупного этапа
    status: completed
isProject: false
---

# План восстановления: CWeapon, CWeaponInfo, CProjectile, CProjectileInfo, CStats (weapon), CWeaponEffects

## 0. Источники истины и порядок чтения

- **Правила проекта:** [.cursor/rules/reverse.mdc](.cursor/rules/reverse.mdc) — Android как основной источник имён/логики, Windows `reversed/gta_sa_exe` для расхождений и адресов `plugin::Call`; запрет на изменение порядка/размера полей; комментарии при расхождении имён с Android.
- **Мастер-план (инвентарь):** строки сводки ~177, ~274–275, ~744–746, ~1039–1048, ~18156–18166 в [docs/recovery/windows_android_recovery_master_plan.md](docs/recovery/windows_android_recovery_master_plan.md); детальные секции **ProjectileInfo** ~7447–7589, **Weapon** ~18745–18781, **WeaponEffects** ~18783–18797, **CStats::UpdateStatsWhenWeaponHit** ~18156.
- **Android-артефакты:** каталог [libGTASA/functions](libGTASA/functions) и [libGTASA/types_structs](libGTASA/types_structs) — для каждого метода: `method.md`, `code.c`, `pcode.md`, блоки callees/callers.
- **Windows-артефакты:** [reversed/gta_sa_exe/functions](reversed/gta_sa_exe/functions) по адресам из `InjectHooks` / мастер-плана; индексы `index*.md` для поиска по имени/адресу.

## 1. Карта объёма работ (что именно «висящее»)

| Компонент | Файл(ы) в дереве | Состояние по репозиторию | Фокус восстановления |
| --- | --- | --- | --- |
| CProjectileInfo | [source/game_sa/ProjectileInfo.cpp](source/game_sa/ProjectileInfo.cpp), [ProjectileInfo.h](source/game_sa/ProjectileInfo.h) | Все методы — `plugin::Call*`, hooks `reversed = false` | Полная нативная реализация всех 12 методов |
| CWeapon (часть) | [source/game_sa/Weapon.cpp](source/game_sa/Weapon.cpp), [Weapon.h](source/game_sa/Weapon.h) | Часть уже на C++; **остаются** бинарные: `FireInstantHitFromCar`, `FireInstantHit`, статические `DoTankDoomAiming`, `DoDriveByAutoAiming`, `CheckForShootingVehicleOccupant`; `FindNearestTargetEntityWithScreenCoors` зарегистрирован как false, но уже есть тело — проверить соответствие exe и снять флаг после верификации | Заменить делегаты на полную логику по Android + сверка с Windows |
| CWeaponEffects | [source/game_sa/WeaponEffects.cpp](source/game_sa/WeaponEffects.cpp), [WeaponEffects.h](source/game_sa/WeaponEffects.h) | `Render` — только `plugin::Call<0x742CF0>` | Порт `Render` с Rw/CSprite цепочкой |
| CStats (weapon) | [source/game_sa/Stats.cpp](source/game_sa/Stats.cpp), [Stats.h](source/game_sa/Stats.h) | `UpdateStatsWhenWeaponHit` — `plugin::Call<0x55CEB0>` | Порт одного статического метода |
| CWeaponInfo | [source/game_sa/WeaponInfo.cpp](source/game_sa/WeaponInfo.cpp), [WeaponInfo.h](source/game_sa/WeaponInfo.h) | Hooks без `reversed = false` — **не** в фокусе мастер-плана как binary-backed блок | Только **аудит маппинга имён полей** к [libGTASA/types_structs/CWeaponInfo.md](libGTASA/types_structs/CWeaponInfo.md) + комментарии в `.h` |
| CProjectile | [source/game_sa/Entity/Object/Projectile.cpp](source/game_sa/Entity/Object/Projectile.cpp), [Projectile.h](source/game_sa/Entity/Object/Projectile.h) | Минимальный ctor; размер = CObject | Сверка ctor/dtor/флагов с [libGTASA/types_structs/CProjectile.md](libGTASA/types_structs/CProjectile.md) и `CProjectile_CProjectile_*.md`; доработка только если расхождение с PC |

## 2. Критические сигнатуры (из заголовков проекта)

Использовать как контракт при портировании (после сверки с `reversed/.../code.c` и `libGTASA/.../method.md`):

- **CProjectileInfo:** `Initialise`, `Shutdown`, `GetProjectileInfo(int32)`, `RemoveNotAdd(CEntity*, eWeaponType, CVector)`, `AddProjectile(CEntity*, eWeaponType, CVector, float, const CVector*, CEntity*)`, `RemoveDetonatorProjectiles`, `RemoveProjectile(CProjectileInfo*, CProjectile*)`, `Update`, `IsProjectileInRange(6×float, bool)`, `RemoveAllProjectiles`, `RemoveIfThisIsAProjectile(CObject*)`, `RemoveFXSystem(bool)` — см. [ProjectileInfo.h](source/game_sa/ProjectileInfo.h).
- **CWeapon:** см. [Weapon.h](source/game_sa/Weapon.h) строки ~118–125 и методы `FireInstantHit` / `FireInstantHitFromCar` (полные сигнатуры в заголовке ~96–100).
- **CWeaponEffects:** `void Render()` — [WeaponEffects.h](source/game_sa/WeaponEffects.h).
- **CStats:** `static void UpdateStatsWhenWeaponHit(eWeaponType)` — [Stats.h](source/game_sa/Stats.h).

**Обязательная правка контракта:** в [ProjectileInfo.h](source/game_sa/ProjectileInfo.h) объявление `IsProjectileInRange` сейчас с порядком `(x1,y1,z1,x2,y2,z2)`, а в [ProjectileInfo.cpp](source/game_sa/ProjectileInfo.cpp) определение и `plugin::CallAndReturn` используют `(x1,x2,y1,y2,z1,z2)`. Нужно **один** порядок, выверенный по `reversed/gta_sa_exe/functions/FUN_00739860_0x739860/code.c` и Android `CProjectileInfo_IsProjectileInRange_*.md`; заголовок и реализацию привести к нему **без изменения смысла вызовов** у внешних пользователей (сейчас внешних вызовов в `source` не найдено — безопасная точка).

## 3. Маппинг полей / типов: Android (libGTASA) → текущий код (комментарии только в `.h`)

Добавить в заголовки **рядом с полем** краткий комментарий вида `// Android DWARF: <androidName>`.

**CProjectileInfo** ([libGTASA/types_structs/CProjectileInfo.md](libGTASA/types_structs/CProjectileInfo.md) vs [ProjectileInfo.h](source/game_sa/ProjectileInfo.h)):

- `m_nWeaponType` ← Android: `m_eProjectileType`
- `m_pCreator` ← `m_pEntProjectileOwner`
- `m_pVictim` ← `m_pTargetEntity`
- `m_nDestroyTime` ← `m_fTimeExpires` (тип в Android UInt32; у вас `int32` — **не менять тип**, комментарий о типе Android)
- `m_bActive` ← `m_bProjectileActive`
- `m_vecLastPosn` ← `OldCoors`
- `m_pFxSystem` ← `m_fxSystem`

**CWeaponInfo** ([libGTASA/types_structs/CWeaponInfo.md](libGTASA/types_structs/CWeaponInfo.md) vs [WeaponInfo.h](source/game_sa/WeaponInfo.h)):

- `m_nWeaponFire` ← `m_eFireType` (разные имена enum-семейств: у вас `eWeaponFire`, в DWARF `eFireType` — комментарий)
- `m_nModelId1` / `m_nModelId2` ← `m_modelId` / `m_modelId2`
- `m_nSlot` ← `m_nWeaponSlot`
- `m_eAnimGroup` ← `m_animGroup`
- `m_nAmmoClip` ← `m_nAmmo` (Android int16 vs ваш uint16 — комментарий, порядок полей не трогать)
- Поля анимационных циклов: `m_fAnimLoopStart` и т.д. ← `m_animLoopStart`, … (перечислить в комментарии одной строкой на группу)

**CWeaponEffects** ([libGTASA/types_structs/CWeaponEffects.md](libGTASA/types_structs/CWeaponEffects.md) vs [WeaponEffects.h](source/game_sa/WeaponEffects.h)):

- `m_bActive` ← `m_bRender`
- `m_nTimeWhenToDeactivate` ← `clearTargetTimer` (uint32 vs int32 — комментарий)
- `m_vecPosn` ← `m_vecTargetPos`
- `m_color` (RGBA) ← четыре скаляра `m_red`…`m_alpha`
- `m_fSize` ← `m_fScale`
- `m_fRotation` ← `m_fRotate`
- `field_1C` / `field_20` — сопоставить с `m_fRadius` / `m_bLockedOn` (float) по разметке Android и **подписать** найденное соответствие после чтения `CWeaponEffects_Render` decomp; **не переименовывать** `field_*`, только комментарий

## 4. Вызывающие цепочки (для приёмочных тестов и порядка реализации)

```mermaid
flowchart TD
  subgraph gameLoop [Кадр / игровой цикл]
    WorldUpdate[World / игровая логика]
    WeaponUpdate[CWeapon::UpdateWeapons / CWeapon::Update]
    ProjUpdate[CProjectileInfo::Update]
    Idle[app_game Idle]
    RenderFx[RenderEffects]
  end
  WorldUpdate --> ProjUpdate
  WeaponUpdate --> AddProj[CProjectileInfo::AddProjectile]
  AddProj --> ProjObj[CProjectile]
  WeaponFire[CWeapon::Fire / FireProjectile] --> AddProj
  DoBullet[CWeapon::DoBulletImpact] --> StatsHit[CStats::UpdateStatsWhenWeaponHit]
  Idle --> RenderFx --> WE[CWeaponEffects::Render]
```

**Уже найденные якорные вызовы (из subagents):**

- `CProjectileInfo::Initialise/Shutdown/Update/AddProjectile/RemoveNotAdd` — [Weapon.cpp](source/game_sa/Weapon.cpp) (~103, ~115, ~1123, ~1501+); [World.cpp](source/game_sa/World.cpp); [PlayerInfo.cpp](source/game_sa/PlayerInfo.cpp); [Pools.cpp](source/game_sa/Pools.cpp); [CarCtrl.cpp](source/game_sa/CarCtrl.cpp); [Vehicle.cpp](source/game_sa/Entity/Vehicle/Vehicle.cpp); [Object.cpp](source/game_sa/Entity/Object/Object.cpp).
- `CStats::UpdateStatsWhenWeaponHit` — единственный прямой caller в `source`: [Weapon.cpp](source/game_sa/Weapon.cpp) ~566; плюс косвенно логика Android в `CWeapon::DoBulletImpact`.
- `CWeaponEffects::Render` — [source/app/app_game.cpp](source/app/app_game.cpp): `Idle` → `RenderEffects` → `CWeaponEffects::Render`.

**Цепочки для «тяжёлых» методов CWeapon:**

- `DoTankDoomAiming` — caller: [Automobile.cpp](source/game_sa/Entity/Vehicle/Automobile.cpp) ~5731.
- `DoDriveByAutoAiming` — из нативного тела `FireInstantHit` / `FireInstantHitFromCar` (пока binary); после порта появятся явные call sites в C++.
- `CheckForShootingVehicleOccupant` — [Weapon.cpp](source/game_sa/Weapon.cpp) ~1600, [BulletInfo.cpp](source/game_sa/BulletInfo.cpp) ~84.
- `FireInstantHit` — [Vehicle.cpp](source/game_sa/Entity/Vehicle/Vehicle.cpp) ~3103, [Automobile.cpp](source/game_sa/Entity/Vehicle/Automobile.cpp) ~5614, [Weapon.cpp](source/game_sa/Weapon.cpp) несколько внутренних вызовов.

## 5. Android-артефакты ↔ Windows-адреса (ключевые пары)

Для каждого метода при портировании открывать **оба** libGTASA `.md` (ARM, часто дубликат `0x7f…` и `0x32…`) и Windows `FUN_*` / `thunk_*`:

- **CProjectileInfo:** все пары перечислены в мастер-плане ~7459–7588; референс-размер структуры 56 байт в [CProjectileInfo.md](libGTASA/types_structs/CProjectileInfo.md) — сверить с `VALIDATE_SIZE` в проекте (при отсутствии — добавить в `.h` после выравнивания полей).
- **CWeapon:** `DoTankDoomAiming` — Win `0x73D1E0` / Android `0x31c1a0`, `0x807284`; `DoDriveByAutoAiming` — `0x73D720` / `0x804eec`; `CheckForShootingVehicleOccupant` — `0x73F480` / `0x32c760`, `0x804b18`; `FireInstantHitFromCar` — `0x73EC40` / `0x804418`; `FireInstantHit` — `0x73FB10` / `0x322f60`, `0x801494`.
- **CWeaponEffects::Render** — Win `0x742CF0` / Android `0x32fd80`, `0x808df0` (+ дубликат `_2` в плане).
- **CStats::UpdateStatsWhenWeaponHit** — Win `0x55CEB0` (`FUN_0055ceb0_0x55ceb0`) / тело Android `0x5ff62c`, thunk `0x31f010`.

## 6. Этапы работ (детально)

### Этап A — Подготовка (общая, 0.5–1 день)

1. Для каждого целевого метода открыть: `libGTASA/functions/<Class>_<Method>_*.md` (callees), `code.c`, `reversed/.../code.c`.
2. Зафиксировать **список внешних символов** (статы, пулы сущностей, аудио, камера, коллизии) — только существующие обёртки в проекте; новые «указатели на адрес» не вводить.
3. Внести комментарии-маппинги в [ProjectileInfo.h](source/game_sa/ProjectileInfo.h), [WeaponInfo.h](source/game_sa/WeaponInfo.h), [WeaponEffects.h](source/game_sa/WeaponEffects.h) (этап можно параллелить с кодированием, но до merge — полнота).

### Этап B — CProjectileInfo (высокий приоритет)

1. Реализовать `Initialise` / `Shutdown`: выделение/очистка `gaProjectileInfo`, `ms_apProjectile`, согласование с глобалами из мастер-плана и [World.cpp](source/game_sa/World.cpp) call sites.
2. `AddProjectile` / `RemoveProjectile` / `Update`: полная логика спавна [CProjectile](source/game_sa/Entity/Object/Projectile.h), привязки к `CProjectileInfo`, таймеров, FX (`FxSystem_c`), удаления.
3. `RemoveNotAdd`, `RemoveDetonatorProjectiles`, `RemoveAllProjectiles`, `RemoveIfThisIsAProjectile`: итерация по массивам, флаги активности.
4. `IsProjectileInRange`: порт с исправлением сигнатуры `.h`/`.cpp` по exe.
5. `GetProjectileInfo`, `RemoveFXSystem`: вспомогательные, но без упрощений.
6. После каждого метода: включить `RH_ScopedInstall(..., { .reversed = true })` (или убрать флаг false по принятому макросу), убрать `plugin::Call` для этого метода.
7. Сборка Debug Win32 + сценарии: выстрел гранаты/РПГ, детонатор, смена мира, пул объектов.

### Этап C — CStats::UpdateStatsWhenWeaponHit

1. Порт по `FUN_0055ceb0` + Android `CStats_UpdateStatsWhenWeaponHit_0x5ff62c.md` (уже перечислены callees: `GetSkillStatIndex`, `IsCoopGameGoingOn`, `IncrementStat`, `DisplayScriptStatUpdateMessage`).
2. Заменить `plugin::Call<0x55CEB0>` на тело; hook пометить reversed.
3. Тест: выстрел из оружия, проходящий через `DoBulletImpact` (уже вызывает стат).

### Этап D — CWeaponEffects::Render

1. По callees из [libGTASA/functions/CWeaponEffects_Render_0x808df0.md](libGTASA/functions/CWeaponEffects_Render_0x808df0.md): `RwRenderStateSet`, `CSprite::CalcScreenCoors`, `CSprite::RenderOneXLUSprite_*`, возможно `CPlayerCrossHair::Render` — использовать **существующие** обёртки проекта к RW/CSprite.
2. Учесть кооп-флаги и радиусы из списка callees; не хранить сырой RwState без восстановления прежних значений (RAII-паттерн как в остальном коде движка).
3. Заменить `plugin::Call<0x742CF0>`; включить reversed для `Render`.
4. Визуальная проверка: lock-on текстуры из `Init`, два слота `gCrossHair`.

### Этап E — Оставшиеся методы CWeapon (самый большой объём)

Рекомендуемый порядок (от меньшей зависимости к большей):

1. `CheckForShootingVehicleOccupant` — изолированная геометрия/occupants.
2. `DoTankDoomAiming` / `DoDriveByAutoAiming` — математика прицеливания; после них проще читать `FireInstantHit*`.
3. `FireInstantHitFromCar` и `FireInstantHit` — крупные; внутри вызывают уже восстановленные/существующие хелперы (`ProcessLineOfSight`, `DoBulletImpact`, drive-by aim).
4. Верификация `FindNearestTargetEntityWithScreenCoors`: сравнить построчно с `reversed/.../FUN_0073e240` и Android `CWeapon_FindNearestTargetEntityWithScreenCoors_0x8086d0` / `0x326720`; при полном совпадении — обновить только регистрацию hook.

### Этап F — CProjectile / CWeaponInfo (минимально-инвазивно)

- **CProjectile:** сравнить ctor с `CProjectile_CProjectile_0x32a5d0.md` и Win-аналогом; при необходимости дополнить инициализацию физики/типа объекта **без** изменения размера класса.
- **CWeaponInfo:** не переписывать рабочие методы; добавить **только** комментарии маппинга к Android-именам; опционально пройтись по `LoadWeaponData` vs `CWeaponInfo_LoadWeaponData_0x660ea8.md` на предмет будущего рефакторинга (вне скоупа binary-stub).

## 7. Параллельная работа subagents (один агент — один файл/компонент)

Запускать **readonly** `subagent_type: explore` или **implementation** в отдельных ветках/чанках, чтобы не пересекать `git` конфликты:

| Agent | Файл / цель | Входные материалы | Выход (Definition of Done) |
| --- | --- | --- | --- |
| S1 | [ProjectileInfo.cpp](source/game_sa/ProjectileInfo.cpp) | Мастер-план 7447–7589; все `CProjectileInfo_*.md`; `FUN_00737*`…`FUN_00739a40` | Нет `plugin::Call` в файле; все hooks reversed; тест сценарии снарядов |
| S2 | [Weapon.cpp](source/game_sa/Weapon.cpp) только блоки 0x73EC40, 0x73FB10, 0x73D1E0, 0x73D720, 0x73F480 | Соответствующие libGTASA + Win code.c; call graph из п.4 | Указанные методы на C++ |
| S3 | [WeaponEffects.cpp](source/game_sa/WeaponEffects.cpp) `Render` | `CWeaponEffects_Render_0x808df0.md`; Win `FUN_00742cf0`; [app_game.cpp](source/app/app_game.cpp) цепочка | Полный `Render`, hook reversed |
| S4 | [Stats.cpp](source/game_sa/Stats.cpp) фрагмент `UpdateStatsWhenWeaponHit` | `FUN_0055ceb0`; `CStats_UpdateStatsWhenWeaponHit_0x5ff62c.md` | Метод на C++ |
| S5 | [Projectile.cpp](source/game_sa/Entity/Object/Projectile.cpp) + при необходимости заголовок | `CProjectile.md`; ctor md | Согласованный ctor/dtor с декомпом |
| S6 | [WeaponInfo.h](source/game_sa/WeaponInfo.h) | `CWeaponInfo.md` | Все комментарии маппинга полей |

**Мета-инструкция для каждого subagent:** цитировать в ответе список callees из `method.md`; запрещены заглушки; любые расхождения имён — комментарий в `.h`; не менять layout структур; не использовать `goto`.

## 8. Методика верификации после каждого merge-куска

1. `cmake` **Debug Win32** сборка (как в reverse.mdc).
2. Точечный runtime: спавн снаряда, танк, drive-by, перекрестие, статистика после попадания.
3. Сравнение с `reversed/.../code.c` по ветвлениям и константам (не по именам локальных).

## 9. Явно не делать

- Не вводить моки, `TODO`, полупустые `return` вместо логики.
- Не переименовывать существующие поля/enum-значения под Android; только комментарии.
- Не «упрощать» математику прицеливания и LOS — переносить эквивалентные ветки.

## 10. После подтверждения плана (следующая фаза чата — не Plan mode)

Последовательность merge: **ProjectileInfo → Stats (weapon hit) → WeaponEffects::Render → CWeapon крупные методы → мелкие правки Projectile/WeaponInfo комментарии**. Это минимизирует недетерминизм из-за неперенесённых снарядов до тестов оружия.
