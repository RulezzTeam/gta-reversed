---
name: FX subsystem recovery
overview: Пошаговое восстановление подсистемы частиц GTA SA (Fx_c, FxManager_c, FxEmitterBP_c, FxInfo*, смежные «screen/special» эффекты) по связке Windows-адреса → `reversed/gta_sa_exe` → имена и тела из `libGTASA/functions` + типы из `libGTASA/types_structs`, с устранением оставшихся `plugin::Call` и несоответствий с оригинальным EXE.
todos:
  - id: inventory-fx
    content: "Инвентаризация Fx.cpp/FxManager.cpp/FxEmitterBP.cpp/FxInfoManager.cpp: список оставшихся plugin::Call и raw 0x адресов против мастер-плана"
    status: completed
  - id: restore-fx-c-core
    content: Восстановить методы Fx_c (Add*/Trigger*/CreateMatFromVec) + глобальные RenderBegin/RenderAddTri_/RenderEnd/Rotate* по FUN_* и libGTASA/functions
    status: completed
  - id: restore-fx-emitter-bp
    content: Полная реализация FxEmitterBP_c::RenderHeatHaze, UpdateParticle, Render, FreePrtFromPrim, проверка CreateInstance/VMT
    status: in_progress
  - id: restore-fx-manager
    content: Довести FxManager_c::DestroyAllFxSystems, UnloadFxProject, FreeUpParticle, Update/Render по PC+Android
    status: pending
  - id: restore-fx-info-load
    content: Реализовать FxInfoManager_c::Load и недостающие FxInfo* ветки (rotate/texcoords/rotateoffset при наличии в .fxp)
    status: pending
  - id: adjacent-postfx
    content: "По необходимости: CPostEffects HeatHaze/Speed/Radiosity и CWeaponEffects::Render для согласования с тепловым конвейером"
    status: pending
  - id: build-verify
    content: Сборка Debug Win32 и ручная проверка сцен частиц/экранных эффектов
    status: pending
isProject: false
---

# План восстановления Fx / FxManager / FxInfo / смежных SpecialFX

## Контекст и границы

- **Источник требований по списку методов и адресам:** [docs/recovery/windows_android_recovery_master_plan.md](docs/recovery/windows_android_recovery_master_plan.md) (разделы с `### source\game_sa\Fx\...` и сводка по классам ~строки 1057–1105).
- **Рабочие исходники:** [source/game_sa/Fx/](source/game_sa/Fx/) (в т.ч. [Fx.cpp](source/game_sa/Fx/Fx.cpp), [FxManager.cpp](source/game_sa/Fx/FxManager.cpp), [FxEmitterBP.cpp](source/game_sa/Fx/FxEmitterBP.cpp), [FxInfoManager.cpp](source/game_sa/Fx/FxInfoManager.cpp), Blueprints под [source/game_sa/Fx/Blueprints/](source/game_sa/Fx/Blueprints/)).
- **Заголовки с каноническими сигнатурами:** [source/game_sa/Fx/Fx.h](source/game_sa/Fx/Fx.h), [source/game_sa/Fx/FxManager.h](source/game_sa/Fx/FxManager.h), [source/game_sa/Fx/FxEmitterBP.h](source/game_sa/Fx/FxEmitterBP.h), [source/game_sa/Fx/Blueprints/FxInfo.h](source/game_sa/Fx/Blueprints/FxInfo.h).
- **Android/DWARF как «истина имён и логики»:** [libGTASA/types_structs/Fx_c.md](libGTASA/types_structs/Fx_c.md), [libGTASA/types_structs/FxManager_c.md](libGTASA/types_structs/FxManager_c.md), [libGTASA/types_structs/FxEmitterBP_c.md](libGTASA/types_structs/FxEmitterBP_c.md); для каждого метода — файл `libGTASA/functions/Fx_c_<Method>_0x<addr>.md` (реальная реализация часто на **целевом адресе**, а в таблице также есть **PLT-thunk** с коротким телом).
- **PC-бинарник для побайтового сравнения:** `reversed/gta_sa_exe/functions/FUN_<addr>_0x<addr>/code.c` и `method.md` (пути из мастер-плана, напр. `FUN_0049EB00_0x49eb00` для `Fx_c::AddBlood`).
- **Правила проекта:** [.cursor/rules/reverse.mdc](.cursor/rules/reverse.mdc) — не менять порядок/размер полей PC-структур; не оставлять заглушек; сверять с Android при расхождении логики.

**Уточнение по терминам из запроса**

- **«FX», `FX_XXXX`, `FX****`:** в коде это прежде всего префиксы **`FX_INFO_*`** и перечисление [source/game_sa/Fx/Blueprints/eFxInfoType.h](source/game_sa/Fx/Blueprints/eFxInfoType.h) плюс классы `FxInfo*_c` в Blueprints; загрузка идёт через `FxInfoManager_c::AddFxInfo` / `Load` в [FxInfoManager.cpp](source/game_sa/Fx/FxInfoManager.cpp).
- **«SpecialFX» в мастер-плане** прямым классом не назван; по соседству с Fx и тепловым шлейфом в план включены **экранные/post-эффекты:** [PostEffects.cpp](source/game_sa/PostEffects.cpp) (`CPostEffects::HeatHazeFX`, `SpeedFX`, `Radiosity`), [WeaponEffects.cpp](source/game_sa/WeaponEffects.cpp), при необходимости — скриптовые 2D: [Scripted2dEffects.cpp](source/game_sa/Scripts/Scripted2dEffects.cpp). **RenderWare MatFX** (`RpMatFX*`) — отдельная ветка в мастер-плане; связывать с частицами только там, где есть прямые вызовы из вашего кода.

---

## Карта вызовов (ядро кадра)

```mermaid
flowchart TD
  GameLoop[Game.cpp / кадр]
  FxUpdate[Fx_c::Update]
  FxManUpdate[FxManager_c::Update]
  FxSysUpdate[FxSystem_c::Update]
  FxRender[Fx_c::Render]
  FxManRender[FxManager_c::Render]
  FxSysBP[FxSystemBP_c::Update/Render]
  FxEmitBP[FxEmitterBP_c::Render / UpdateParticle]
  GameLoop --> FxUpdate --> FxManUpdate
  FxManUpdate --> FxSysBP
  FxSysBP --> FxSysUpdate
  GameLoop --> FxRender --> FxManRender --> FxSysBP
  FxSysBP --> FxEmitBP
```

**Примеры игровых вызовов `Fx_c` (для приёмочных сценариев):** [Game.cpp](source/game_sa/Game.cpp) (`Init`/`Exit`/`Reset`/`Update`), [Vehicle.cpp](source/game_sa/Entity/Vehicle/Vehicle.cpp) / [Automobile.cpp](source/game_sa/Entity/Vehicle/Automobile.cpp) / [Weapon.cpp](source/game_sa/Weapon.cpp) — `AddBlood`, `AddSparks`, `AddWheel*`, `TriggerTankFire`, прямое использование `g_fx.m_*` систем.

---

## Фаза 0 — Инвентаризация: что уже код, что ещё бинарник

Пройти по файлам и пометить каждый метод:

- **Полностью на C++** (без `plugin::Call` / raw `0x…` в теле): сравнить с `code.c` по адресу — поведение должно совпасть.
- **Сырой вызов EXE:** в [Fx.cpp](source/game_sa/Fx/Fx.cpp) сейчас блок **~0x49EB00–0x4A0FA0** для `Add*` / `Trigger*` / `CreateMatFromVec` — это **главный долг** по `Fx_c`.
- **Частично:** [FxEmitterBP.cpp](source/game_sa/Fx/FxEmitterBP.cpp) — `RenderHeatHaze`, `UpdateParticle`, `Render`, `FreePrtFromPrim` всё ещё через `plugin::Call`; большой закомментированный `Render`; `Update` реализован, но помечен сомнениями.
- **Мёртвый код после `return`:** `FxInfoManager_c::Load` — тело после `plugin::CallMethod<0x5C0B70…>` не выполняется; его нужно **либо удалить как недостижимое после восстановления**, либо заменить вызов на полную реализацию (см. фазу 4).

---

## Фаза 1 — `Fx_c` ([Fx.h](source/game_sa/Fx/Fx.h) / [Fx.cpp](source/game_sa/Fx/Fx.cpp))

**Цель:** убрать все `((void(__thiscall*)(…))0x…)` и `plugin::Call` из методов `Fx_c`, включая закомментированную реализацию `CreateMatFromVec`, и включить хуки в `InjectHooks` там, где восстановление завершено.

**Пары «метод — PC-адрес — Android-док» (ориентиры; Android-адрес брать из строки метода в [libGTASA/types_structs/Fx_c.md](libGTASA/types_structs/Fx_c.md)):**

- `CreateEntityFx` — `0x4A11E0` — `Fx_c_CreateEntityFx_0x327b30.md` (и дубликаты имён в таблице)
- `DestroyEntityFx` — `0x4A1280` — `Fx_c_DestroyEntityFx_0x320bc0.md`
- `CreateMatFromVec` — `0x49E950` — `Fx_c_CreateMatFromVec_0x32d9a0.md` / `…0x536774.md`
- `AddBlood` — `0x49EB00` — `Fx_c_AddBlood_0x319970.md` (thunk) → тело смотреть по callee в доке или `FUN_0049EB00…`
- `AddWood` — `0x49EE10` — соотнести с `Fx_c_AddWood_…` в индексе `Fx_c.md`
- `AddSparks` — `0x49F040` — возможен thunk через другой `FUN_*` (в мастер-плане указан `thunk_FUN_0040742c_0x49f040`)
- `AddTyreBurst` — `0x49F300`
- `AddBulletImpact` — `0x49F3D0`
- `AddPunchImpact` — `0x49F670`
- `AddDebris` — `0x49F750`
- `AddGlass` — `0x49F970` (thunk в мастер-плане)
- `AddWheelSpray` / `Grass` / `Gravel` / `Mud` / `Sand` / `Dust` — `0x49FB30` … `0x4A09C0`
- `TriggerWaterHydrant` — `0x4A0D70` (thunk)
- `TriggerGunshot` — `0x4A0DE0`
- `TriggerTankFire` — `0x4A0FA0`
- Глобальные рендер-хелперы: `RenderBegin` `0x4A13B0`, `RenderAddTri_` `0x4A1410`, `RenderEnd` `0x4A1600`, `RotateVecIntoVec` `0x4A1660`, `RotateVecAboutVec` `0x4A1780` — восстанавливать **вместе** с `Add*`, т.к. они разделяют статические буферы/состояние (`g_fx.m_pVerts`, `TempVertexBuffer` и т.д. в [Fx.cpp](source/game_sa/Fx/Fx.cpp)).

**Методика для каждого метода**

1. Открыть `reversed/gta_sa_exe/functions/FUN_…_0x…/code.c` по адресу из мастер-плана.
2. Открыть одноимённый `libGTASA/functions/Fx_c_<Method>_*.md` — сигнатура DWARF (имена параметров, порядок).
3. Перенести логику в [Fx.cpp](source/game_sa/Fx/Fx.cpp): вызовы только через существующие поля `Fx_c` / `g_fxMan` / системы `m_*`; не менять [Fx.h](source/game_sa/Fx/Fx.h) кроме случаев, когда это **не ломает VALIDATE_SIZE** и согласовано с PC.
4. Раскомментировать соответствующий `RH_ScopedInstall` в `Fx_c::InjectHooks`.
5. Сверка: трасса вызовов к `g_fxMan.CreateFxSystem`, `FxSystem_c::AddParticle`, `RenderBegin`/`RenderEnd` — как в декомпиляте.

**Особые случаи**

- **`TriggerWaterSplash` / `TriggerBulletSplash` / `TriggerFootSplash`:** сейчас используют вспомогательную `CreateFxWithinCameraRange` (блок «NOTSA»). Для полного соответствия EXE сравнить с `FUN_004A1070` / `0x4A10E0` / `0x4A1150` и с Android `Fx_c_Trigger*Splash_*.md`; при расхождении — **заменить NOTSA на оригинальную ветвь** (дистанции, имена FX, число частиц).
- **`CreateMatFromVec`:** удалить ранний `return` после raw-call; довести закомментированный блок или переписать по PC/Android до идентичного математического результата.

---

## Фаза 2 — `FxEmitterBP_c` ([FxEmitterBP.h](source/game_sa/Fx/FxEmitterBP.h) / [FxEmitterBP.cpp](source/game_sa/Fx/FxEmitterBP.cpp))

**Цель:** полная реализация виртуальных и ключевых методов эмиттера без `plugin::Call`, исправление VMT-хуков.

**Адреса хуков из мастер-плана / текущего cpp:** `RenderHeatHaze` `0x4A1940`, `UpdateParticle` `0x4A21D0`, `CreateInstance` `0x4A2B40` (помечен «bad»), `Update` `0x4A2BC0`, `Load` `0x5C25F0`, `LoadTextures` `0x5C0A30`, `Render` `0x4A2C40`, `FreePrtFromPrim` `0x4A2510`.

**Android-артефакты:** [libGTASA/types_structs/FxEmitterBP_c.md](libGTASA/types_structs/FxEmitterBP_c.md) — методы с адресами; для тел — `FxEmitterBP_c_<Method>_*.md`.

**Задачи по шагам**

1. **`RenderHeatHaze` / `Render`:** перенести логику из `FUN_004a1940` / `FUN_004a2c40` и большого закомментированного блока в cpp; связать с `FxInfoManager_c::ProcessRenderInfo`, `m_FxInfoManager`, флагом `g_fxMan.m_bHeatHazeEnabled` (см. текущие комментарии в [FxEmitterBP.cpp](source/game_sa/Fx/FxEmitterBP.cpp) ~строки 115–175).
2. **`UpdateParticle`:** сверить с PC/Android; убрать «wrong casts» после того, как типы `Particle_c` / `FxEmitterPrt_c` в списке частиц подтверждены декомпилятом.
3. **`CreateInstance`:** сейчас возвращает `new FxEmitter_c()` — сверить с `FxEmitterBP_c_CreateInstance_0x53715c` (Android) и PC; исправить VMT, если «bad» подтвердится сравнением размера/конструктора.
4. **`FreePrtFromPrim`:** полная логика освобождения частиц у системы.
5. **`Load` / `LoadTextures`:** довести до поведения EXE (после фазы 4 `FxInfoManager_c::Load` данные `FX_INFO_*` должны корректно подхватываться).

**Зависимости:** [FxPrimBP.cpp](source/game_sa/Fx/FxPrimBP.cpp), [FxEmitter.cpp](source/game_sa/Fx/FxEmitter.cpp), [FxInfoManager.cpp](source/game_sa/Fx/FxInfoManager.cpp), [MovementInfo.h](source/game_sa/Fx/Blueprints/MovementInfo.h) / [RenderInfo.h](source/game_sa/Fx/Blueprints/RenderInfo.h).

---

## Фаза 3 — `FxManager_c` ([FxManager.h](source/game_sa/Fx/FxManager.h) / [FxManager.cpp](source/game_sa/Fx/FxManager.cpp))

**Цель:** стабильное уничтожение/перезагрузка FX-проекта и выборка частиц без расхождений с оригиналом.

**Критичные методы (есть следы проблем в репо):**

- `DestroyAllFxSystems` — хук `0x4A98B0` с комментарием «broken»; сверить с `FUN_004a98b0` и `FxManager_c_DestroyAllFxSystems_*.md`.
- `UnloadFxProject` — `0x4A9AE0`: сейчас смесь реализации и закомментированного raw-call; довести до полного соответствия (порядок: уничтожение систем, очистка BP, пул, реинициализация массива эмиттеров).
- `FreeUpParticle` — `0x4A9400`: цикл выбора системы и `FreePrtFromSystem` — сверить с PC/Android (`FxManager_c_FreeUpParticle_*.md`).
- `Update` / `Render` — при необходимости убрать оставшиеся комментарии raw-call после сверки с `FUN_004a9a80` / `FUN_004a92a0`.

**Поле `m_bHeatHazeEnabled`:** должно согласовываться с [FxEmitterBP.cpp](source/game_sa/Fx/FxEmitterBP.cpp) и пост-эффектами (фаза 5).

---

## Фаза 4 — `FxInfoManager_c` и все `FxInfo*_c` (Blueprints)

**Цель:** рабочий `FxInfoManager_c::Load` без `plugin::CallMethod<0x5C0B70>`; достижимый код вместо недостижимого после `return`.

- Базовый класс: [FxInfo.h](source/game_sa/Fx/Blueprints/FxInfo.h) — виртуальные `Load`, `GetValue`.
- Фабрика: `FxInfoManager_c::AddFxInfo` в [FxInfoManager.cpp](source/game_sa/Fx/FxInfoManager.cpp) — **раскомментировать и подключить** `FX_INFO_ROTATE_DATA`, `FX_INFO_TEXCOORDS_DATA`, `FX_INFO_ROTATEOFFSET_DATA`, если они присутствуют в `effects.fxp` и в Android-маппинге; для каждого — реализовать `FxInfoRotate_c` / `FxInfoTexCoords_c` / `FxInfoRotateOffset_c` в соответствии с `libGTASA/functions/FxInfo*_Load_*.md` и PC.
- Интерполяторы: методы `GetVal` в [FxInterpInfoFloat.cpp](source/game_sa/Fx/Blueprints/Interp/FxInterpInfoFloat.cpp) и др. (адреса в мастер-плане ~5110–5158) — восстановить по `FUN_004a8470` и аналогам.

**Вспомогательная функция** `FindClosestPtOnLine` в [FxInfoAttractLine.cpp](source/game_sa/Fx/Blueprints/FxInfoAttractLine.cpp) — `0x4a4880`, Android `FindClosestPtOnLine_0x539b10.md`.

---

## Фаза 5 — Смежные «SpecialFX» из мастер-плана (не класс `Fx_c`, но один конвейер кадра)

- **[PostEffects.cpp](source/game_sa/PostEffects.cpp):** `CPostEffects::HeatHazeFX` (`0x7d9284`), `SpeedFX` (`0x7d8b00`), `Radiosity` (`0x7d8548`) — документы в `libGTASA/functions/CPostEffects_*`. Связь с частицами: тепловой шлейф от эмиттеров (`m_bHeatHazeEnabled`) + пост-обработка.
- **[WeaponEffects.cpp](source/game_sa/WeaponEffects.cpp):** `CWeaponEffects::Render` — см. `CWeaponEffects_Render_*.md`.
- **[Scripted2dEffects.cpp](source/game_sa/Scripts/Scripted2dEffects.cpp):** по мастер-плану есть нереверснутый хук — отдельная задача, если входит в ваш объём «SpecialFX».

---

## Фаза 6 — Проверка и критерии готовности

- Сборка **Debug Win32** (CMake), согласно [.cursor/rules/reverse.mdc](.cursor/rules/reverse.mdc).
- Прогон сцен с высокой плотностью эффектов: стрельба, колёса по поверхностям, взрывы, кровь, брызги, гидрант — с визуальным сравнением с оригиналом.
- Поиск по репозиторию: не остаётся `plugin::CallMethod` / raw `0x` в восстановленных методах этого объёма (кроме осознанно оставленных вне scope).

---

## Что переименовывать / добавлять / удалять

- **Не переименовывать** публичные поля, совпадающие с Android DWARF, без крайней необходимости; для `field_*` — по правилам reverse.
- **Удалить** недостижимый код после полной замены `FxInfoManager_c::Load` и аналогичных «мёртвых» веток.
- **Добавить** недостающие ветки `AddFxInfo` для rotate/texcoords/rotateoffset, если формат `.fxp` их использует.
- **Исправить** опечатку в сигнатуре [FxManager.h](source/game_sa/Fx/FxManager.h) `Const char*` → `const char*` для единообразия (если не ломает ABI/макросы проекта — уточнить при правке).

---

## Важно про размеры структур Android vs PC

[libGTASA/types_structs/Fx_c.md](libGTASA/types_structs/Fx_c.md) указывает **168 bytes** и другие имена полей; PC [Fx.h](source/game_sa/Fx/Fx.h) — `VALIDATE_SIZE(Fx_c, 0x70)`. Для восстановления **логики** использовать Android-имена и алгоритмы, для **памяти и раскладки** — строго PC-заголовки проекта.
