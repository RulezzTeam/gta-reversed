---
name: Tasks recovery v2 mapping
overview: Детальный план восстановления Task-файлов с маппингом Android/DWARF ↔ PC, отказом от сырых смещений в пользу именованных API на `CVehicle`/`CBike`, доработкой `TaskSimpleCarSetPedOut.cpp`, завершением `TaskGoToVehicleAndLean` и `TaskComplexProstituteSolicit`, и отдельными брифами для subagents по одному файлу.
todos:
  - id: mapping-doc
    content: "Этап A: зафиксировать маппинг eCarLock, m_pVehicle, vehicle type, полей CTaskGoToVehicleAndLean; комментарии в Vehicle.h/Ped.h/Task headers"
    status: completed
  - id: carsetpedout-api
    content: "Этап B: вынести 0x428/0x4A8/0x614 в CVehicle/CBike методы; очистить TaskSimpleCarSetPedOut.cpp"
    status: completed
  - id: goto-vehicle-lean
    content: "Этап C: порт CTaskGoToVehicleAndLean + CalcTargetPos + hooks reversed"
    status: completed
  - id: prostitute-solicit
    content: "Этап D: убрать plugin::Call и мёртвый код в TaskComplexProstituteSolicit"
    status: completed
  - id: gang-driveby-audit
    content: "Этап E: аудит TaskSimpleGangDriveBy на StaticRef/константы"
    status: completed
  - id: build-win32
    content: Прогон CMake Debug Win32 после каждого этапа
    status: completed
isProject: false
---

# План восстановления Task (v2): маппинг, этапы, subagents

## Текущее состояние репозитория (зафиксировано)

| Файл | Состояние |
| ----- | --------- |
| [TaskSimpleCarSetPedOut.cpp](source/game_sa/Tasks/TaskTypes/TaskSimpleCarSetPedOut.cpp) | Логика без `plugin::Call`; **остались хаки** — три функции в анонимном namespace с `reinterpret_cast` по смещениям `0x428`, `0x4A8`, `0x614` |
| [TaskSimpleGangDriveBy.cpp](source/game_sa/Tasks/TaskTypes/TaskSimpleGangDriveBy.cpp) | `plugin::Call` **нет** (~751 строка); остаётся **аудит** на `StaticRef`/глобальные адреса в анонимном namespace (см. этап 5) |
| [TaskComplexSignalAtPed.cpp](source/game_sa/Tasks/TaskTypes/TaskComplexSignalAtPed.cpp) | Виртуальные методы с `reversed = true`, реализация локально |
| [TaskGoToVehicleAndLean.cpp](source/game_sa/Tasks/TaskTypes/TaskGoToVehicleAndLean.cpp) | **Четыре** `plugin::CallMethodAndReturn`; `CalcTargetPos` не объявлен в [TaskGoToVehicleAndLean.h](source/game_sa/Tasks/TaskTypes/TaskGoToVehicleAndLean.h) |
| [TaskComplexProstituteSolicit.cpp](source/game_sa/Tasks/TaskTypes/TaskComplexProstituteSolicit.cpp) | `plugin::Call` **первой строкой** в `CreateSubTask` / `CreateFirstSubTask` / `CreateNextSubTask` / `ControlSubTask` — код ниже **мёртвый** |

---

## Принципы (из ваших требований)

- **Не переименовывать** существующие поля/enum-значения ради «красоты»; при расхождении имён Android ↔ PC — **только комментарий** рядом с символом в заголовке (пример: `// Android DWARF: CARLOCK_LOCKED_INITIALLY → PC eCarLock index 5 (CARLOCK_COP_CAR)` — уточнить по [libGTASA/types_enums/eCarLockState.md](libGTASA/types_enums/eCarLockState.md) и [source/game_sa/Entity/Vehicle/Vehicle.h](source/game_sa/Entity/Vehicle/Vehicle.h)).
- **Запрещено** размножать `reinterpret_cast<uint8*>(this + 0x…)` по Task-файлам: вся работа с layout **одна точка** — методы на [CVehicle](source/game_sa/Entity/Vehicle/Vehicle.h) / [CBike](source/game_sa/Entity/Vehicle/Bike.h) (или `Vehicle.cpp`), с **понятными именами** и комментарием к оригинальному полю/смещению.
- **Запрещены** revert-откаты: только итеративная доработка до сборки и логического совпадения с декомпилятом.
- Сборка контроля: **Debug Win32**, CMake.

Источники истины:

- Windows: [reversed/gta_sa_exe/functions](reversed/gta_sa_exe/functions) (`FUN_*_0x…`, `method.md`, `code.c`).
- Android / имена: [libGTASA/functions](libGTASA/functions), [libGTASA/types_structs](libGTASA/types_structs), [libGTASA/types_enums](libGTASA/types_enums).
- Методика инвентаря: [docs/recovery/windows_android_recovery_master_plan.md](docs/recovery/windows_android_recovery_master_plan.md).

---

## Этап A — Маппинг типов и полей (сделать до правок в Task)

**Цель:** таблица соответствий «DWARF/Android имя / смысл» ↔ «текущий NOTSA тип/поле/метод», чтобы не гадать при порте.

Обязательные проверки:

- **eCarLock:** Android в [eCarLockState.md](libGTASA/types_enums/eCarLockState.md) (`CARLOCK_LOCKED_INITIALLY` = 5) ↔ PC [eCarLock](source/game_sa/Entity/Vehicle/Vehicle.h) — сопоставить **числовое значение** с `CARLOCK_COP_CAR` и зафиксировать в комментарии в `Vehicle.h` рядом с enum или с полем `m_nDoorLock`.
- **m_pMyVehicle (Android)** ↔ **`m_pVehicle`** ([CPed](source/game_sa/Entity/Ped/Ped.h)) — комментарий в Ped.h уже возможен через существующий стиль документации.
- **Плоскость / vehicle type:** Android `m_vehicleType` / `m_baseVehicleType` ↔ PC `m_nVehicleType` ([eVehicleType.h](source/game_sa/Enums/eVehicleType.h)).
- **Task `CTaskGoToVehicleAndLean`:** поля `field_15`, `field_16[2]` — расшифровать из [libGTASA/types_structs/CTaskGoToVehicleAndLean.md](libGTASA/types_structs/CTaskGoToVehicleAndLean.md) и [CTaskGoToVehicleAndLean_CalcTargetPos_0x72ea10.md](libGTASA/functions/CTaskGoToVehicleAndLean_CalcTargetPos_0x72ea10.md); переименовать **только если** сейчас `field_*` и имя известно из DWARF; иначе оставить имя и добавить комментарий «DWARF: …».

Выход этапа: короткий список «символ → файл → комментарий где добавить».

---

## Этап B — Убрать хаки из `TaskSimpleCarSetPedOut` (централизация)

**Проблема:** [TaskSimpleCarSetPedOut.cpp](source/game_sa/Tasks/TaskTypes/TaskSimpleCarSetPedOut.cpp) строки 19–34: смещения `0x428`, `0x4A8`, `0x614`.

**Направление решения (без «игры с указателями» в Task):**

1. **Байт света/скрипта `0x428`:** в [Vehicle.cpp](source/game_sa/Entity/Vehicle/Vehicle.cpp) уже есть анонимный `GetVehicleLightControlByte` (около строки 4930). Вынести в **публичный или дружественный к задачам** API, например:
   - `void CVehicle::ClearLightControlByteForGaragePedExit();` — реализация внутри `Vehicle.cpp` вызывает ту же логику, что сейчас `&= 0xBF`, с комментарием «PC offset 0x428; Android area noted as field_0x61a in docs».
2. **Байт `0x4A8`:** добавить **именованный** метод `CVehicle::ClearGarageRelatedPackedByte0x4A8()` (имя уточнить по символу в `reversed` или по смыслу в `FUN_00647d10`) — тело только в `Vehicle.cpp`, один `reinterpret` внутри класса, не в Task.
3. **Флаг байка `0x614`:** определить, это поле **CBike** или общий хвост CVehicle: сверить с [VALIDATE_SIZE](source/game_sa/Entity/Vehicle/Bike.h) и layout; предпочтительно **метод** `CBike::SetPedExitedSlowStationaryDriveByFlag()` (или аналог), реализованный в [Bike.cpp](source/game_sa/Entity/Vehicle/Bike.cpp), вызываемый из `ProcessPed` когда `IsBike()` и скорость мала.

**Файлы для правки:** `TaskSimpleCarSetPedOut.cpp` (удалить namespace с offset), `Vehicle.h`/`Vehicle.cpp`, при необходимости `Bike.h`/`Bike.cpp`, комментарии в [TaskSimpleCarSetPedOut.h](source/game_sa/Tasks/TaskTypes/TaskSimpleCarSetPedOut.h) при появлении новых вызовов.

**Сигнатуры (целевые, уже есть локально):**

- `CTaskSimpleCarSetPedOut::ProcessPed(CPed* ped) -> bool`
- `static void PositionPedOutOfCollision(CPed*, CVehicle*, int32 door)`
- `CTask* Clone() const`

**Android-артефакты:** [CTaskSimpleCarSetPedOut_ProcessPed_0x710dc4.md](libGTASA/functions/CTaskSimpleCarSetPedOut_ProcessPed_0x710dc4.md).

**Цепочка вызовов (упрощённо):**

```mermaid
flowchart LR
  ProcessPed[ProcessPed] --> EntityFlags[ped uses collision / not in vehicle]
  ProcessPed --> PosOut[PositionPedOutOfCollision]
  ProcessPed --> Anims[RemoveCarSitAnim / RestartNonPartialAnims]
  ProcessPed --> VehOps[ClearGettingOutFlags / RemoveDriver or Passenger]
  ProcessPed --> Garage[Garage byte masks via CVehicle API]
  ProcessPed --> BikeFlag[CBike flag if slow bike]
  ProcessPed --> NextTask[SetTask PlayerOnFoot / StandStill / Wander]
  ProcessPed --> PedState[ReplaceWeapon / bHasJustLeftCar / PEDSTATE_IDLE / water]
```

---

## Этап C — `CTaskGoToVehicleAndLean`

**Файлы:** [TaskGoToVehicleAndLean.h](source/game_sa/Tasks/TaskTypes/TaskGoToVehicleAndLean.h), [TaskGoToVehicleAndLean.cpp](source/game_sa/Tasks/TaskTypes/TaskGoToVehicleAndLean.cpp).

**Восстановить методы (адреса Win из кода):**

- `MakeAbortable` — `0x664500`
- `CreateNextSubTask` — `0x664590`
- `CreateFirstSubTask` — `0x664D40`
- `ControlSubTask` — `0x664E60`
- `CalcTargetPos` — `0x664770` (заголовок: раскомментировать и задать сигнатуру; Android `0x72ea10`)

**Android:** папка [libGTASA/functions](libGTASA/functions) с префиксом `CTaskGoToVehicleAndLean_`.

**После порта:** в `InjectHooks` выставить `reversed = true` для методов с полной реализацией.

**Связанные типы:** [CTaskLeanOnVehicle](source/game_sa/Tasks/TaskTypes/TaskLeanOnVehicle.cpp), `CAnimManager` блок `"gangs"`, [CVehicle::vehicleFlags](source/game_sa/Entity/Vehicle/Vehicle.h) (`bHasGangLeaningOn`).

---

## Этап D — `CTaskComplexProstituteSolicit`

**Файлы:** [TaskComplexProstituteSolicit.h](source/game_sa/Tasks/TaskTypes/TaskComplexProstituteSolicit.h), [TaskComplexProstituteSolicit.cpp](source/game_sa/Tasks/TaskTypes/TaskComplexProstituteSolicit.cpp).

**Восстановить (Win):**

- `CreateSubTask` — `0x666360`
- `CreateFirstSubTask` — `0x6666A0`
- `CreateNextSubTask` — `0x666780`
- `ControlSubTask` — `0x6669D0`

**Действия:**

1. Удалить **первую** строку `plugin::CallMethodAndReturn` в каждом из четырёх методов; оставить/слить достижимую логику с существующим `switch` и закомментированными блоками.
2. Подключить [TaskComplexTurnToFaceEntityOrCoord](source/game_sa/Tasks/TaskTypes/) и шаблон [TaskComplexSeekEntity](source/game_sa/Tasks/TaskTypes/SeekEntity) — по фактическому пути в проекте (поиск по `TaskComplexSeekEntity`).
3. Android: [CTaskComplexProstituteSolicit_*.md](libGTASA/functions).

**Битовые флаги в `.h`:** по возможности переименовать `b07`, `b10` в осмысленные имена **только если** не ломается бинарный layout; иначе — **комментарии DWARF** рядом с битами.

---

## Этап E — Аудит `CTaskSimpleGangDriveBy` (без регрессии)

**Файлы:** [TaskSimpleGangDriveBy.cpp](source/game_sa/Tasks/TaskTypes/TaskSimpleGangDriveBy.h), [.h](source/game_sa/Tasks/TaskTypes/TaskSimpleGangDriveBy.h).

- Заменить **глобальные адреса** `StaticRef` для `ANIM_LOOP_*`, если в проекте есть именованные константы в [AnimationEnums.h](source/game_sa/AnimationEnums.h) или данные иерархии анимаций.
- Сверить сигнатуры хелперов с заголовком (например `LineOfSightClearForAttack`).

**Android корень:** [CTaskSimpleGangDriveBy.md](libGTASA/types_structs/CTaskSimpleGangDriveBy.md) и функции `CTaskSimpleGangDriveBy_*` в libGTASA.

---

## Пары «метод ↔ артефакты» (рабочий чеклист)

Используйте как единый реестр при ревью PR:

- **CTaskSimpleCarSetPedOut::ProcessPed** — Win `0x647D10` — Android `0x710dc4` — [TaskSimpleCarSetPedOut.cpp](source/game_sa/Tasks/TaskTypes/TaskSimpleCarSetPedOut.cpp); callee по md: `CCarEnterExit::RemoveCarSitAnim`, `CVehicle::RemoveDriver`, `CGarages::IsPointWithinAnyGarage`, …
- **CTaskGoToVehicleAndLean::CalcTargetPos** — Win `0x664770` — Android `0x72ea10` — [libGTASA/functions/CTaskGoToVehicleAndLean_CalcTargetPos_0x72ea10.md](libGTASA/functions/CTaskGoToVehicleAndLean_CalcTargetPos_0x72ea10.md)
- **CTaskGoToVehicleAndLean::CreateFirstSubTask** — `0x664D40` — Android `0x72e920`
- **CTaskComplexProstituteSolicit::CreateSubTask** — `0x666360` — Android `0x72febc`
- **CTaskSimpleGangDriveBy::ProcessPed** — Win `0x62D3B0` — Android `0x6e8270` — [CTaskSimpleGangDriveBy_ProcessPed_0x6e8270.md](libGTASA/functions/CTaskSimpleGangDriveBy_ProcessPed_0x6e8270.md)

---

## Пошаговая методика восстановления (для каждого метода)

1. Открыть локальный `.cpp`, записать все `plugin::Call*` и адреса.
2. Найти папку `FUN_*_0x<addr>` в `reversed/gta_sa_exe/functions`.
3. Найти одноимённый Android `*.md` в `libGTASA/functions` по классу и имени метода.
4. Сверить сигнатуру с [заголовком](source/game_sa/Tasks/TaskTypes/) и с DWARF в md.
5. Заменить обращения к полям на **именованные** члены; где имя другое — комментарий в `.h`.
6. Убрать бинарный вызов; собрать Debug.
7. Для классов с `InjectHooks` — `reversed = true` только после полного порта.

---

## Subagents: как запускать (по одному файлу)

Изоляция: **один агент = один первичный файл** + явно разрешённые зависимости (`Vehicle.cpp`/`Bike.cpp` только для этапа B).

**Subagent 1 — CarSetPedOut + Vehicle/Bike API**

- Задача: этап B; не трогать другие Task.
- Входы: этот план, этап A по байтам; [TaskSimpleCarSetPedOut.cpp](source/game_sa/Tasks/TaskTypes/TaskSimpleCarSetPedOut.cpp); [Vehicle.cpp](source/game_sa/Entity/Vehicle/Vehicle.cpp) (существующий `GetVehicleLightControlByte`).
- Выход: PR-готовый дифф, сборка OK.

**Subagent 2 — TaskGoToVehicleAndLean**

- Задача: этап C; реализовать `CalcTargetPos` + четыре виртуальных; обновить hooks.
- Входы: [libGTASA/functions/CTaskGoToVehicleAndLean_*.md](libGTASA/functions), Win `FUN_*` для адресов из cpp.

**Subagent 3 — TaskComplexProstituteSolicit**

- Задача: этап D; убрать мёртвый код; seek/turn ветки.
- Входы: закомментированный блок в cpp; libGTASA ProstituteSolicit md.

**Subagent 4 — TaskSimpleGangDriveBy аудит**

- Задача: этап E; убрать/заменить `StaticRef` там, где есть константы в репозитории; не ломать поведение.

Запускать **последовательно**, если среда даёт `resource_exhausted`; иначе Subagent 1 и 2 параллельно (разные файлы), затем 3 и 4.

---

## Что добавить / удалить / переименовать (сводка)

- **Добавить:** именованные методы CVehicle/CBike для байтов/флагов, ранее спрятанных под смещениями; `CalcTargetPos` в `CTaskGoToVehicleAndLean`; комментарии маппинга Android↔PC в заголовках enum/полей.
- **Удалить:** анонимный namespace с `uintptr_t` в `TaskSimpleCarSetPedOut.cpp`; первые строки `plugin::Call*` в ProstituteSolicit и GoToVehicleAndLean после порта.
- **Не переименовывать** значения enum и полей с известными именами; только комментарии для альтернативных имён в Android.

---

## Критерии готовности

- Нет `plugin::Call*` в целевых методах перечисленных классов.
- Нет сырых смещений в Task-файлах для `CarSetPedOut` (допустима одна инкапсуляция внутри `Vehicle`/`Bike` cpp).
- Debug Win32 линкуется.
- Hooks: `reversed = true` там, где код полностью локален.
