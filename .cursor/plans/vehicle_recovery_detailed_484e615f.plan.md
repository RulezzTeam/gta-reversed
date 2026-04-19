---
name: Vehicle recovery detailed
overview: "Расширенный план восстановления CVehicle и производных классов: явный перечень файлов/методов/RVA, источники libGTASA и reversed, цепочки вызовов, маппинг полей Android↔Windows, политика комментариев в заголовках и оркестрация subagents (отдельный агент на каждый .cpp), без заглушек и без смены layout."
todos:
  - id: vehicle-cpp-rest
    content: "Vehicle.cpp: восстановить FlyingControl, DoSunGlare, AddSingleWheelParticles, UpdateTrailerLink/TractorLink, Scan/FireHeat/PossiblyDrop, FireFixedMachineGuns, DoDriveByShootings; раскомментировать RH_ScopedInstall; сверить IsValidModForVehicle"
    status: completed
  - id: automobile-four
    content: "Automobile.cpp: UpdateWheelMatrix, HasCarStoppedBecauseOfLight, PreRender, Render + хуки"
    status: completed
  - id: plane-block
    content: "Plane.cpp: все методы с plugin::Call и VMT reversed=false из плана"
    status: pending
  - id: monster-quad
    content: MonsterTruck.cpp (6 методов) + QuadBike::ProcessControl
    status: pending
  - id: train-block
    content: "Train.cpp: ctor 0x6F6030, статика, TrainHitStuff, ProcessControl 0x6F86A0, FUN_0x424100, глобалы"
    status: completed
  - id: headers-comments
    content: Добавить комментарии маппинга Android/DWARF в .h (без переименований) по мере восстановления
    status: completed
  - id: verify-build
    content: Debug Win32 сборка; исправить только регрессии от текущих изменений; отдельно PCH/VALIDATE_SIZE если всплывёт
    status: pending
isProject: false
---

# Детальный план восстановления транспорта (CVehicle и производные)

## Цели и ограничения

- **Цель**: полная замена `plugin::Call` / raw-адресов на читаемую C++-логику, **логически эквивалентную** PC/Android оригиналу; затем **`RH_ScopedInstall` / `RH_ScopedVMTInstall` с `{ .reversed = true }`** (или снятие `false`), успешная **Debug Win32** сборка CMake.
- **Запрещено**: заглушки, «упрощённые» ветки, `goto`, изменение **имён/порядка/размера** полей в классах (см. [reverse.mdc](c:\Workspace\gta-sa-new\.cursor\rules\reverse.mdc)).
- **Разрешено**: комментарии в **заголовках** вида «в Android DWARF: …» для **значений enum / имён из символов**, **без** алиасов и **без** переименования существующих идентификаторов (пример из запроса: оставить `CARLOCK_*`, добавить комментарий про `COP_CAR` в libGTASA).
- **Стиль**: явные типы, `CEntity::ChangeEntityReference` / существующие API вместо ручного «памятного» кода; **RVA в комментариях** к методам допустимы как якоря к `reversed/gta_sa_exe/functions/FUN_*_<addr>`.

## Иерархия и порядок внедрения (этап G, уточнённый)

```mermaid
flowchart TD
    CVehicle[CVehicle]
    CAutomobile[CAutomobile]
    CPlane[CPlane]
    CMonsterTruck[CMonsterTruck]
    CQuadBike[CQuadBike]
    CTrain[CTrain]
    CVehicle --> CAutomobile
    CVehicle --> CTrain
    CAutomobile --> CPlane
    CAutomobile --> CMonsterTruck
    CAutomobile --> CQuadBike
```

Рекомендуемый порядок работ:

1. [Vehicle.cpp](c:\Workspace\gta-sa-new\source\game_sa\Entity\Vehicle\Vehicle.cpp) — довести до конца все ещё бинарные методы (см. таблицу ниже).
2. [Automobile.cpp](c:\Workspace\gta-sa-new\source\game_sa\Entity\Vehicle\Automobile.cpp) — 4 метода.
3. [Plane.cpp](c:\Workspace\gta-sa-new\source\game_sa\Entity\Vehicle\Plane.cpp) — полный список CPlane.
4. [MonsterTruck.cpp](c:\Workspace\gta-sa-new\source\game_sa\Entity\Vehicle\MonsterTruck.cpp) + [QuadBike.cpp](c:\Workspace\gta-sa-new\source\game_sa\Entity\Vehicle\QuadBike.cpp).
5. [Train.cpp](c:\Workspace\gta-sa-new\source\game_sa\Entity\Vehicle\Train.cpp) — ctor, статика, `TrainHitStuff`, `ProcessControl`, разгадка `0x424100`.
6. Сборка и точечная проверка вызовов из [CarCtrl](c:\Workspace\gta-sa-new\source\game_sa\CarCtrl.h) / задач по мере необходимости.

## Методика восстановления (пошагово, для каждого метода)

1. **Якорь в репозитории**: адрес в комментарии `// 0x........` или строка в [InjectHooks](c:\Workspace\gta-sa-new\source\game_sa\Entity\Vehicle\Vehicle.cpp) (`RH_ScopedInstall`).
2. **Android (имена и структура)**: `libGTASA/functions/<QualifiedName>_<addr>.md` — блок «Decompiled C», `method.md`, при расхождениях — второй файл с суффиксом `_2`.
3. **Windows (семантика и края)**: `reversed/gta_sa_exe/functions/index*.md` → папка `FUN_*_<addr>/code.c`; если вход — **thunk** (`FUN_006d7c90` → `FUN_00404cdc`), спускаться по цепочке до **реального тела** (например `FUN_006dfc5d` для прицепа).
4. **Сигнатура**: брать из заголовка класса в [Vehicle.h](c:\Workspace\gta-sa-new\source\game_sa\Entity\Vehicle\Vehicle.h) / [Automobile.h](c:\Workspace\gta-sa-new\source\game_sa\Entity\Vehicle\Automobile.h) / [Plane.h](c:\Workspace\gta-sa-new\source\game_sa\Entity\Vehicle\Plane.h) / [Train.h](c:\Workspace\gta-sa-new\source\game_sa\Entity\Vehicle\Train.h) — **не менять** публичные имена параметров без необходимости.
5. **Порт**: переписать тело, убрать ранний `return` после бинарного вызова; подключить существующие хелперы (`ReduceVehicleDamage`, `CanVehicleBeDamaged`, `CEntity::ChangeEntityReference`, пулы, `CStats`, `CCrime`, FX).
6. **Хуки**: раскомментировать/обновить `RH_ScopedInstall` / `RH_ScopedVMTInstall`, выставить `.reversed = true`.
7. **Сборка**: `cmake --build build --config Debug` — чинить только ошибки, вызванные текущим изменением.
8. **Кросс-проверка**: по `method.md` (Callers/Callees) пройти 1–2 сценария (например `ProcessWeapons` → ракеты/пулемёт).

## Маппинг Android / декомпилятор ↔ текущий код (типичные расхождения)

Добавлять **только комментарии** рядом с полем/enum в заголовке (или в [libGTASA types](c:\Workspace\gta-sa-new\libGTASA\types_structs\CVehicle.md) как справку), **не** переименовывать члены.

| Концепция (Android / DWARF / Ghidra) | В проекте (Windows layout) | Комментарий для заголовка |
|-------------------------------------|-----------------------------|---------------------------|
| `m_baseVehicleType` | `m_nVehicleType` ([eVehicleType.h](c:\Workspace\gta-sa-new\source\game_sa\Enums\eVehicleType.h)) | Значения 0 = automobile, 9 = bike совпадают с enum |
| `DelayedExplosion` (ushort) | `m_wBombTimer` (int16) | Таймер отложенного взрыва после `WEAPON_EXPLOSION` |
| `LastDamagedWeaponType` (int8) | `m_nLastWeaponDamageType` (uint8) | Хранить приведение к `eWeaponType` |
| Опечатка в имени метода | `FireHeatSeakingMissile` в [Vehicle.h](c:\Workspace\gta-sa-new\source\game_sa\Entity\Vehicle\Vehicle.h) | Комментарий: символ Android `FireHeatSeekingMissile`; имя в SDK оставить |
| Маска оружия для heli/plane (PC `param` 0x10/0x13/0x14/0x33) | Сравнение с `static_cast<uint32>(eWeaponType)` | В [eWeaponType.h](c:\Workspace\gta-sa-new\source\game_sa\Enums\eWeaponType.h) или над блоком в `.cpp`: «PC internal id 0x33 = WEAPON_EXPLOSION» и т.д. |

Для **прицепа**: PC реальное тело часто не по RVA хука, а по цепочке thunk → `FUN_006dfc5d` (см. раздел Vehicle ниже).

---

## Состояние на сейчас (зафиксировать в работе)

| Файл | Метод | RVA | Статус |
|------|--------|-----|--------|
| [Vehicle.cpp](c:\Workspace\gta-sa-new\source\game_sa\Entity\Vehicle\Vehicle.cpp) | `CVehicle::InflictDamage` | 0x6D7C90 | **Восстановлен**, хук `RH_ScopedInstall(..., { .reversed = true })` |
| [Vehicle.cpp](c:\Workspace\gta-sa-new\source\game_sa\Entity\Vehicle\Vehicle.cpp) | Остальные из таблицы ниже | см. ниже | Частично: тела с `plugin::Call` / raw или закомментированные хуки |

---

## Этап A — [Vehicle.cpp](c:\Workspace\gta-sa-new\source\game_sa\Entity\Vehicle\Vehicle.cpp)

### Сигнатуры из [Vehicle.h](c:\Workspace\gta-sa-new\source\game_sa\Entity\Vehicle\Vehicle.h) (точные)

- `void InflictDamage(CEntity* damager, eWeaponType weapon, float intensity, CVector coords);` — **готово**
- `void ReduceVehicleDamage(float& damage);` — уже реализован внизу [Vehicle.cpp](c:\Workspace\gta-sa-new\source\game_sa\Entity\Vehicle\Vehicle.cpp); вызывать из `InflictDamage` (уже используется)
- `void FlyingControl(eFlightModel flightModel, float leftRightSkid, float steeringUpDown, float steeringLeftRight, float accelerationBreakStatus);`
- `void DoSunGlare();`
- `bool AddSingleWheelParticles(tWheelState wheelState, uint32 arg1, float arg2, float arg3, CColPoint* arg4, CVector* arg5, float arg6, int32 arg7, uint32 surfaceType, bool* bloodState, uint32 arg10);`
- `void UpdateTrailerLink(bool arg0, bool arg1);` / `void UpdateTractorLink(bool arg0, bool arg1);`
- `CEntity* ScanAndMarkTargetForHeatSeekingMissile(CEntity* entity);`
- `void FireHeatSeakingMissile(CEntity* targetEntity, eOrdnanceType ordnanceType, bool arg2);`
- `void PossiblyDropFreeFallBombForPlayer(eOrdnanceType ordnanceType, bool arg1);`
- `void FireFixedMachineGuns();` / `void DoDriveByShootings();`

### Таблица методов: RVA, Android, PC, вызывающая цепочка

| Метод | RVA | Android `libGTASA/functions/…` | PC тело (часто не первый thunk) | Кто вызывает (кратко) |
|--------|-----|-------------------------------|--------------------------------|------------------------|
| `FlyingControl` | 0x6D85F0 | `CVehicle_FlyingControl_0x7a96c4.md` (+ `_2`) | Цепочка thunk → большой `FUN` (см. pcode в папке по 0x6D85F0) | `CPlane`/`CHeli`/AI, `ProcessFlyingCarStuff` |
| `DoSunGlare` | 0x6DD6F0 | `CVehicle_DoSunGlare_0x7adba4.md` | `FUN_*` по индексу | Рендер-пайплайн / `PreRender` цепочка |
| `AddSingleWheelParticles` | 0x6DE880 | `CVehicle_AddSingleWheelParticles_0x7aef8c.md` | idem | Колёса, `ProcessBikeWheel`, FX |
| `UpdateTrailerLink` | 0x6DFC50 | `CVehicle_UpdateTrailerLink_0x7b161c.md` | **Реальное тело**: `FUN_006dfc5d` (см. [FUN_006dfc5d_0x6dfc5d/code.c](c:\Workspace\gta-sa-new\reversed\gta_sa_exe\functions\FUN_006dfc5d_0x6dfc5d\code.c)) | Задачи педов, физика `CPhysical` |
| `UpdateTractorLink` | 0x6E0050 | `CVehicle_UpdateTractorLink_0x7b1978.md` | `reversed/.../FUN_*_0x6E0050` | Пара прицепа |
| `ScanAndMarkTargetForHeatSeekingMissile` | 0x6E0400 | `CVehicle_ScanAndMarkTargetForHeatSeekingMissile_0x7b3928.md` | idem | [Vehicle.cpp](c:\Workspace\gta-sa-new\source\game_sa\Entity\Vehicle\Vehicle.cpp) `ProcessWeapons` (~5829) |
| `FireHeatSeakingMissile` | 0x6E05C0 | `CVehicle_FireHeatSeakingMissile_0x7b2bf8.md` | idem | `ProcessWeapons` |
| `PossiblyDropFreeFallBombForPlayer` | 0x6E07E0 | `CVehicle_PossiblyDropFreeFallBombForPlayer_0x7b292c.md` | idem | `ProcessWeapons` |
| `FireFixedMachineGuns` | 0x73DF00 | `CVehicle_FireFixedMachineGuns_0x808448.md` | idem | `DoFixedMachineGuns` → вызов |
| `DoDriveByShootings` | 0x741FD0 | `CVehicle_DoDriveByShootings_0x80801c.md` | idem | Управление/оружие пассажиров |

Дополнительно по мастер-плану [docs/recovery/windows_android_recovery_master_plan.md](c:\Workspace\gta-sa-new\docs\recovery\windows_android_recovery_master_plan.md): глобальные RW-колбэки и апгрейды — в основном уже с `{ .reversed = true }`; **`IsValidModForVehicle`** (0x49B010) — сверить тело с `IsValidModForVehicle_0x52edcc.md`, если ещё есть `plugin::CallAndReturn`.

### Что удалить / добавить в Vehicle.cpp

- **Удалить** недостижимый код после бинарного вызова (например в `FlyingControl` — мёртвый блок после `return` к бинарю).
- **Раскомментировать** соответствующие строки `RH_ScopedInstall` в блоке `CVehicle::InjectHooks` (~строки 205–237).
- **Не** вводить новые raw-указатели на адреса в финальном коде — только полностью восстановленные тела.

---

## Этап B — [Automobile.cpp](c:\Workspace\gta-sa-new\source\game_sa\Entity\Vehicle\Automobile.cpp)

| Метод | RVA | Android | Примечание |
|--------|-----|---------|------------|
| `CAutomobile::UpdateWheelMatrix` | 0x6AA290 | `CAutomobile_UpdateWheelMatrix_0x779e00.md` | Сейчас raw `0x6AA290`; PC может быть thunk к `thunk_FUN_00401a84_0x6aa290` |
| `CAutomobile::HasCarStoppedBecauseOfLight` | 0x44D520 | `CAutomobile_HasCarStoppedBecauseOfLight_0x4df6c4.md` | Уже частично комментарий про pathfind |
| `CAutomobile::PreRender` | 0x6AAB50 | несколько `CAutomobile_PreRender_0x*.md` в плане | `plugin::CallMethod` |
| `CAutomobile::Render` | 0x6A2B10 | `CAutomobile_Render_0x77c21c.md` | `plugin::CallMethod` |

Заголовок: [Automobile.h](c:\Workspace\gta-sa-new\source\game_sa\Entity\Vehicle\Automobile.h) — сигнатуры не менять.

---

## Этап C — [Plane.cpp](c:\Workspace\gta-sa-new\source\game_sa\Entity\Vehicle\Plane.cpp)

В [Plane.cpp](c:\Workspace\gta-sa-new\source\game_sa\Entity\Vehicle\Plane.cpp) хуки с `{ .reversed = false }` для: `PreRender`, `ProcessControl`, `ProcessControlInputs`, `ProcessFlyingCarStuff`, `VehicleDamage`, `SwitchAmbientPlanes`, `BlowUpCar`, `FindPlaneCreationCoors`, `DoPlaneGenerationAndRemoval` — все с `plugin::Call*`.

Связь: после восстановления **`CVehicle::FlyingControl`** и plane-оружия в **Vehicle** — прогнать сценарии из `method.md` (callers из `CCarCtrl`).

---

## Этап D — [MonsterTruck.cpp](c:\Workspace\gta-sa-new\source\game_sa\Entity\Vehicle\MonsterTruck.cpp)

Шесть методов (см. хуки в начале файла): `ResetSuspension`, `ExtendSuspension`, `SetupSuspensionLines`, `ProcessControl`, `ProcessControlCollisionCheck`, `ProcessSuspension` — все `plugin::CallMethod` + `reversed = false`.

---

## Этап E — [QuadBike.cpp](c:\Workspace\gta-sa-new\source\game_sa\Entity\Vehicle\QuadBike.cpp)

- `CQuadBike::ProcessControl` — 0x6CDCC0, `plugin::CallMethod`, VMT `reversed = false`.

Связь с [Vehicle.cpp](c:\Workspace\gta-sa-new\source\game_sa\Entity\Vehicle\Vehicle.cpp) `ProcessBikeWheel` (уже `reversed = true`).

---

## Этап F — [Train.cpp](c:\Workspace\gta-sa-new\source\game_sa\Entity\Vehicle\Train.cpp)

| Задача | RVA / адрес | Источник |
|--------|-------------|----------|
| Конструктор | 0x6F6030 | Android `CTrain` / `CVehicle` ctor в индексе; PC `FUN_006f6030` |
| Статические/глобальные методы | см. `RH_ScopedInstall` в начале файла | `CTrain_*` в libGTASA |
| `TrainHitStuff` | 0x6F5CF0 | `TrainHitStuff_0x7a2eb0.md` |
| **Unknown** | **0x424100** | Закомментировано у ~883: раскрыть через `reversed/gta_sa_exe/functions/FUN_00424100_0x424100/` и Android xref |
| `ProcessControl` (VMT) | 0x6F86A0 | Сверить с vtable Android `CTrain` |

---

## Оркестрация subagents (рекомендация)

Запускать **отдельный subagent на каждый файл** (тип `explore`/`generalPurpose`), чтобы параллельно не конфликтовать в git. В промпт каждому агенту передавать:

- Путь к **одному** `.cpp` / паре `.h`.
- Таблицу методов из раздела выше (только строки этого файла).
- Ссылки: `libGTASA/functions/*` по имени метода, `reversed/gta_sa_exe/functions/FUN_*_<addr>`.
- Ограничение: **не трогать** другие файлы кроме правок хуков в том же `.cpp` и при необходимости **комментариев** в соответствующем `.h`.
- Выход: патч + список новых комментариев в `.h` для маппинга.

Порядок запуска parallel: **Vehicle** (самый большой) можно разбить на два прогона: (1) flight/Fx/trailer, (2) weapons/drive-by — если один агент упирается в объём.

---

## После кода: проверка

- Сборка: **Debug Win32** CMake.
- Регрессии: поиск вызовов из [CarCtrl.cpp](c:\Workspace\gta-sa-new\source\game_sa\CarCtrl.cpp) / задач для plane/train (по именам из `method.md` Callers).
- Известный риск: при полной пересборке PCH может всплыть **не связанный** с транспортом `VALIDATE_SIZE` (например `CProjectileInfo`) — **не откатывать** транспорт; чинить layout/ASSERT отдельно по факту.

---

## Краткий чеклист «что доработать» по репозиторию

| Действие | Где |
|----------|-----|
| Реализовать тело + включить хук | [Vehicle.cpp](c:\Workspace\gta-sa-new\source\game_sa\Entity\Vehicle\Vehicle.cpp): строки с `// RH_ScopedInstall` для FlyingControl … DoDriveByShootings |
| Убрать `plugin::Call` / raw в тех же методах | Там же |
| То же для Automobile / Plane / MonsterTruck / QuadBike / Train | Соответствующие `.cpp` |
| Комментарии Android↔Win у enum/полей | [Vehicle.h](c:\Workspace\gta-sa-new\source\game_sa\Entity\Vehicle\Vehicle.h), [eWeaponType.h](c:\Workspace\gta-sa-new\source\game_sa\Enums\eWeaponType.h), при необходимости [Train.h](c:\Workspace\gta-sa-new\source\game_sa\Entity\Vehicle\Train.h) |
| Разгадать и вставить вызов вместо `0x424100` | [Train.cpp](c:\Workspace\gta-sa-new\source\game_sa\Entity\Vehicle\Train.cpp) ~883 |
