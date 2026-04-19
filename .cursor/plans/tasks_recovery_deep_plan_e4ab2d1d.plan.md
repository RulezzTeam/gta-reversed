---
name: Tasks recovery deep plan
overview: Пошаговое восстановление выбранных Task-классов (Simple и Complex) из связки Windows-декомпилята (`reversed/gta_sa_exe`), Android DWARF (`libGTASA/functions`, `types_structs`) и текущих заголовков в `source/game_sa`, с явным списком методов, адресов, цепочек вызовов и правками layout/имён по правилам проекта.
todos:
  - id: layout-audit
    content: Сверить NOTSA VALIDATE_SIZE/поля с libGTASA/types_structs для CarSetPedOut, GangDriveBy, ProstituteSolicit, GoToVehicleAndLean; зафиксировать допустимость порта без смены layout
    status: completed
  - id: simple-car-set-ped-out
    content: Восстановить PositionPedOutOfCollision, ProcessPed, Clone для CTaskSimpleCarSetPedOut из reversed/gta_sa_exe + libGTASA; убрать plugin::Call
    status: completed
  - id: simple-gang-drive-by
    content: Восстановить ProcessPed и все helper-функции CTaskSimpleGangDriveBy + Clone/MakeAbortable; убрать plugin::Call
    status: in_progress
  - id: complex-signal-at-ped
    content: Восстановить CreateNextSubTask, CreateFirstSubTask, ControlSubTask CTaskComplexSignalAtPed; сверить ctor с Win 0x660A30; включить hooks reversed
    status: pending
  - id: goto-vehicle-lean
    content: Восстановить MakeAbortable, CreateNext/First, Control, DoTidyUp, добавить CalcTargetPos; убрать plugin::Call; при необходимости согласовать с CTaskLeanOnVehicle
    status: pending
  - id: complex-prostitute-solicit
    content: Убрать недостижимый код после plugin::Call; восстановить CreateSubTask/CreateFirst/CreateNext/Control полностью; довести seek/turn ветки
    status: pending
  - id: build-win32
    content: Прогнать CMake Debug Win32 после каждого завершённого класса
    status: pending
isProject: false
---

# План восстановления Task (Simple / Complex) по master plan

## Исходные правила проекта (обязательны)

- Методика из [docs/recovery/windows_android_recovery_master_plan.md](docs/recovery/windows_android_recovery_master_plan.md): старт с локального `.cpp`, сбор всех `plugin::Call*` / сырых адресов, затем Windows `reversed/gta_sa_exe/functions` (`method.md`, `code.c`), имена и поля — из Android `libGTASA` при совпадении логики.
- **Важно по путям:** в репозитории каталог называется [`reversed/gta_sa_exe`](reversed/gta_sa_exe) (не `reversed/gtasa.exe`, как в старых заметках).
- Ограничения из [.cursor/rules/reverse.mdc](.cursor/rules/reverse.mdc): не менять порядок и размер полей классов под PC-билд; не переименовывать известные поля; не оставлять заглушек; итог — полная логика, читаемый C++23.
- После каждого блока — сборка **Debug Win32** (CMake), как в правиле reverse.

## Этап 0 — Инвентаризация и проверка layout

**Цель:** не ломать бинарную совместимость и заранее зафиксировать расхождения Android DWARF vs локальные `VALIDATE_SIZE`.

- Прочитать для каждого класса карточку в `libGTASA/types_structs/<ClassName>.md` (колонка Size / Vtable).
- Сверить с [`source/game_sa/Tasks/TaskTypes/*.h`](source/game_sa/Tasks/TaskTypes): `VALIDATE_SIZE`, список полей, выравнивание.
- **Зафиксированные несоответствия (требуют решения до полного порта полей):**
  - `CTaskSimpleCarSetPedOut`: DWARF **40 bytes** vs локально `0x18` — вероятно разный набор полей/паддинг NOTSA; при восстановлении **не менять размер** без явного аудита базового `CTaskSimple` и всех полей задачи.
  - `CTaskSimpleGangDriveBy`: DWARF **96 bytes** vs локально `0x44` — то же: порт логики методов, layout только если доказанно совпадает с целевым билдом.
  - `CTaskComplexProstituteSolicit`: DWARF **64 bytes** vs локально `0x30`.
  - `CTaskGoToVehicleAndLean`: DWARF **56 bytes** vs локально `0x18`.
- Действие: при расхождении — сравнить с Windows-структурой в `reversed/gta_sa_exe/types` (если есть) и с фактическим использованием полей в `code.c`; не «дотягивать» размеры под Android, если PC-структура зафиксирована в заголовке.

## Этап 1 — Базовые типы и вызывающий контекст

**Файлы-основа (читать перед любым Task):**

- [`source/game_sa/Tasks/Task.h`](source/game_sa/Tasks/Task.h), [`TaskSimple.h`](source/game_sa/Tasks/TaskSimple.h), [`TaskComplex.h`](source/game_sa/Tasks/TaskComplex.h) — VMT, `CreateNextSubTask` / `CreateFirstSubTask` / `ControlSubTask`, таймеры.
- [`source/game_sa/Tasks/TaskTypes/TaskManager`](source/game_sa/Tasks) (поиск по `SetTask`, `GetSimplestActiveTask`) — кто создаёт и когда снимает задачи.
- Для машин: [`CarEnterExit.h/cpp`](source/game_sa/CarEnterExit.cpp), [`CVehicle`](source/game_sa/Entity/Vehicle/Vehicle.h), [`CPed`](source/game_sa/Entity/Ped/Ped.cpp) — выход из ТС, флаги, анимации.

---

## Этап 2 — `CTaskSimpleCarSetPedOut`

**Локальные файлы:** [`TaskSimpleCarSetPedOut.h`](source/game_sa/Tasks/TaskTypes/TaskSimpleCarSetPedOut.h), [`TaskSimpleCarSetPedOut.cpp`](source/game_sa/Tasks/TaskTypes/TaskSimpleCarSetPedOut.cpp).

**Сигнатуры из заголовка (целевые):**

- `CTaskSimpleCarSetPedOut(CVehicle* targetVehicle, eTargetDoor nTargetDoor, bool bSwitchOffEngine, bool warpingOutOfCar = false);`
- `static void PositionPedOutOfCollision(CPed* ped, CVehicle* veh, int32 door);`
- `CTask* Clone() const override;`
- `bool ProcessPed(CPed* ped) override;`
- `MakeAbortable` — в `.h` возвращает `false` (проверить совпадение с Windows/Android).

**Windows (адреса из текущего кода — искать в индексе `reversed/gta_sa_exe/functions/index*.md` по колонке Address):**

- `ProcessPed` → **0x647D10** → папка вида `FUN_00647d10_0x647d10` → `method.md` + `code.c`.
- `PositionPedOutOfCollision` → **0x6479B0**.
- `Clone` → **0x649F50**.

**Android (имена и callee-цепочка):**

- Тип: [`libGTASA/types_structs/CTaskSimpleCarSetPedOut.md`](libGTASA/types_structs/CTaskSimpleCarSetPedOut.md).
- Ключевые функции: [`CTaskSimpleCarSetPedOut_ProcessPed_0x710dc4.md`](libGTASA/functions/CTaskSimpleCarSetPedOut_ProcessPed_0x710dc4.md) — в шапке перечислены **CALLEE** (например `PositionPedOutOfCollision`, `CCarEnterExit::RemoveCarSitAnim`, `CVehicle::RemoveDriver` / `RemovePassenger`, `CPed::SetPedState`, постановка следующей задачи пешего и т.д.).

**Цепочка восстановления `ProcessPed` (логика верхнего уровня):**

```mermaid
flowchart TD
  ProcessPed[ProcessPed ped] --> UpdateStats[CPed stats leaving vehicle]
  ProcessPed --> PosOut[PositionPedOutOfCollision]
  ProcessPed --> Anims[Remove sit anim / restart anims]
  ProcessPed --> VehicleFlags[ClearGettingOutFlags / driver-passenger]
  ProcessPed --> Law[Law enforcer vehicle state if needed]
  ProcessPed --> Garage[Garage checks]
  ProcessPed --> NextTask[Replace task: on foot / stand still / wander]
```

**Что сделать в коде:**

- Заменить `plugin::Call` в [`TaskSimpleCarSetPedOut.cpp`](source/game_sa/Tasks/TaskTypes/TaskSimpleCarSetPedOut.cpp) на реализацию по **Windows `code.c`**, уточнить имена локальных и ветвлений по **Android `method.md` / callee-списку**.
- Конструктор: Android DWARF показывает только `(vehicle, door, switchOffEngine)` — локальный аргумент `warpingOutOfCar` — **NOTSA-расширение**; инициализацию остальных полей (`m_bFallingOutOfCar`, `m_bKnockedOffBike`, …) сверить с Windows-ctor по адресу из комментария в репозитории или с `FUN_*` для ctor.
- **Удалить** бинарные вызовы после полного порта; **добавить** комментарии `// 0xWINADDR` у методов для трассировки.

---

## Этап 3 — `CTaskSimpleGangDriveBy`

**Локальные файлы:** [`TaskSimpleGangDriveBy.h`](source/game_sa/Tasks/TaskTypes/TaskSimpleGangDriveBy.h), [`TaskSimpleGangDriveBy.cpp`](source/game_sa/Tasks/TaskTypes/TaskSimpleGangDriveBy.cpp).

**Текущие Windows-адреса в `.cpp`:**

- `Clone` **0x6236D0**
- `MakeAbortable` **0x62D290**
- `ProcessPed` **0x62D3B0**

**Android — полный набор методов класса (портировать как private/static helpers рядом с классом или в .cpp в анонимном namespace, сохраняя поведение):**

Из [`libGTASA/types_structs/CTaskSimpleGangDriveBy.md`](libGTASA/types_structs/CTaskSimpleGangDriveBy.md) и ссылок на функции:

- `ProcessPed` — [`CTaskSimpleGangDriveBy_ProcessPed_0x6e8270.md`](libGTASA/functions/CTaskSimpleGangDriveBy_ProcessPed_0x6e8270.md)
- Вспомогательные: `ManageAnim` (0x6e8054), `PlayerTarget` (0x6e8a60), `LookForTarget` (0x6e8c70), `FireGun` (0x6e9174), `AimGun` (0x6e9674), `LineOfSightClearForAttack` (0x6e9a54), `FinishAnimGangDriveByCB` (0x6e9b68)
- Деструктор / снятие анимации уже частично локален в `.cpp` — сверить с Android dtor (0x6e7de0 / 0x6e7e6c).

**Цепочка (упрощённо):**

```mermaid
flowchart TD
  ProcessPed[ProcessPed] --> ManageAnim[ManageAnim]
  ProcessPed --> Target[PlayerTarget / LookForTarget]
  ProcessPed --> LOS[LineOfSightClearForAttack]
  ProcessPed --> Aim[AimGun]
  ProcessPed --> Fire[FireGun]
  ManageAnim --> FinishCB[FinishAnimGangDriveByCB]
```

**Зависимости для восстановления:** `CAnimManager`, `CWeaponInfo`, `CPed` / оружие, дистанции до `m_pTargetEntity`, `m_vecCoords`, enum `eDrivebyStyle` (уже в `.h`).

**Действия:** для каждого helper сначала Windows `FUN_*` по смещению от известного `ProcessPed`, затем уточнение имён переменных из Android. После — **удалить** все `plugin::Call*` из [`TaskSimpleGangDriveBy.cpp`](source/game_sa/Tasks/TaskTypes/TaskSimpleGangDriveBy.cpp).

---

## Этап 4 — `CTaskComplexProstituteSolicit`

**Локальные файлы:** [`TaskComplexProstituteSolicit.h`](source/game_sa/Tasks/TaskTypes/TaskComplexProstituteSolicit.h), [`TaskComplexProstituteSolicit.cpp`](source/game_sa/Tasks/TaskTypes/TaskComplexProstituteSolicit.cpp).

**Проблема текущего состояния:** в `CreateSubTask`, `CreateFirstSubTask`, `CreateNextSubTask`, `ControlSubTask` стоит **`plugin::CallMethodAndReturn` первой строкой** — весь последующий код **недостижим** (мёртвый код). Полное восстановление = **заменить вызовы на реализацию** и **удалить или слить** достижимую логику из закомментированных кусков и Android.

**Windows-адреса (из `.cpp`):**

- `CreateSubTask` — **0x666360**
- `IsTaskValid` — **0x661BB0** (уже частично локально — сверить построчно с Windows)
- `CreateFirstSubTask` — **0x6666A0**
- `CreateNextSubTask` — **0x666780**
- `ControlSubTask` — **0x6669D0**

**Android:**

- [`libGTASA/types_structs/CTaskComplexProstituteSolicit.md`](libGTASA/types_structs/CTaskComplexProstituteSolicit.md)
- Методы: `CreateFirstSubTask` (0x72fddc), `CreateSubTask` (0x72febc), `CreateNextSubTask` (0x730174), `ControlSubTask` (0x730424), `IsTaskValid`, `GetRidOfPlayerProstitute`, dtors, ctor.

**Зависимые классы (нужно иметь восстановленными или хотя бы стабильными API):**

- `CTaskComplexSeekEntity` / `CEntitySeekPosCalculator*` — в [`TaskComplexProstituteSolicit.cpp`](source/game_sa/Tasks/TaskTypes/TaskComplexProstituteSolicit.cpp) закомментирован блок для `TASK_COMPLEX_SEEK_ENTITY` и `TASK_COMPLEX_TURN_TO_FACE_ENTITY`; раскомментировать и довести **после** проверки шаблона `CTaskComplexSeekEntity<...>` в кодовой базе ([поиск по репозиторию](source/game_sa/Tasks) по `TaskComplexSeekEntity`).
- `CTaskComplexTurnToFaceEntityOrCoord` — include и конструктор.
- `CTaskComplexCarDrive`, `CTaskComplexLeaveCar`, `CTaskComplexEnterCarAsPassenger`, `CTaskSimpleStandStill` — уже подключены.
- Глобальные: `g_ikChainMan`, `CMessages`, `TheText`, `CGameLogic`, `CCheat`, `CTheScripts` — как в текущем частичном коде.

**Алгоритм этапа:**

1. Восстановить **`CreateSubTask`** по Windows+Android (все `case` ветки, включая seek / turn / finished).
2. Восстановить **`CreateFirstSubTask`** и **`CreateNextSubTask`** (переходы по `m_pSubTask->GetTaskType()`, тайминги, флаги битовой маски в `.h`).
3. Восстановить **`ControlSubTask`** (камера, таймеры, `bTaskCanBeFinished`, сообщения).
4. Удалить недостижимый код и `plugin::Call*`; оставить один источник истины.

---

## Этап 5 — `CTaskComplexSignalAtPed`

**Локальные файлы:** [`TaskComplexSignalAtPed.h`](source/game_sa/Tasks/TaskTypes/TaskComplexSignalAtPed.h), [`TaskComplexSignalAtPed.cpp`](source/game_sa/Tasks/TaskTypes/TaskComplexSignalAtPed.cpp).

**Hooks:** `InjectHooks` уже привязывает ctor 0x660A30, dtor 0x660AB0, VMT — `CreateNextSubTask` 0x660B30, `CreateFirstSubTask` 0x660CC0, `ControlSubTask` 0x660D80 с **`reversed = false`** — цель этапа: выставить **`reversed = true`** после полного порта.

**Android ctor сигнатура (DWARF):** `CTaskComplexSignalAtPed(CPed* pPed, int32 initialPause, bool8 playAnimAtEnd)` — см. [`CTaskComplexSignalAtPed_CTaskComplexSignalAtPed_0x72e098.md`](libGTASA/functions/CTaskComplexSignalAtPed_CTaskComplexSignalAtPed_0x72e098.md). В декомпиле **в поле паузы всегда пишется 0** — обязательно сверить с **Windows** ctor **0x660A30**: если на PC параметр используется, восстановить PC-поведение; если нет — задокументировать.

**Поля:** локально `m_pedToSignalAt`, `m_initialPause`, `m_playAnimAtEnd`, `m_areAnimsReferenced` — сверить имена с Android (`m_animsReferenced` → локальное имя уже дано).

**Методы для полного порта:** три виртуальных + при необходимости вспомогательные из callee в Android-доках.

---

## Этап 6 — `CTaskGoToVehicleAndLean`

**Локальные файлы:** [`TaskGoToVehicleAndLean.h`](source/game_sa/Tasks/TaskTypes/TaskGoToVehicleAndLean.h), [`TaskGoToVehicleAndLean.cpp`](source/game_sa/Tasks/TaskTypes/TaskGoToVehicleAndLean.cpp).

**Windows-адреса из `.cpp`:** `MakeAbortable` 0x664500, `CreateNextSubTask` 0x664590, `CreateFirstSubTask` 0x664D40, `ControlSubTask` 0x664E60; в `InjectHooks` также указаны ctor/dtor и `Clone`.

**Android — критично добавить отсутствующий в публичном API метод:**

- В типе [`CTaskGoToVehicleAndLean.md`](libGTASA/types_structs/CTaskGoToVehicleAndLean.md) есть **`CalcTargetPos` @ 0x72ea10** — в локальном `.h` закомментирован как `// CalcTargetPos(CPed* ped) 0x664770`.
- **Действие:** объявить `CalcTargetPos(CPed* ped)` (или финальное имя из Windows), восстановить тело из Windows+Android; использовать из `CreateFirstSubTask` / `ControlSubTask` по callee-графу.
- `DoTidyUp` уже частично локален — дополнить до полного соответствия Android [`CTaskGoToVehicleAndLean_DoTidyUp_0x72e734.md`](libGTASA/functions/CTaskGoToVehicleAndLean_DoTidyUp_0x72e734.md).

**Связанные задачи:** `CTaskLeanOnVehicle` ([`TaskLeanOnVehicle`](source/game_sa/Tasks/TaskTypes/TaskLeanOnVehicle.cpp) в master list) — часто следующая подзадача; восстанавливать согласованно (анимблок `"gangs"` уже в dtor).

---

## Этап 7 — Пакет из master list (та же секция файла)

Из [docs/recovery/windows_android_recovery_master_plan.md](docs/recovery/windows_android_recovery_master_plan.md) (блок `source\game_sa\Tasks\TaskTypes\...` около строк 216–270) в **ту же волну** после пяти классов выше имеет смысл планировать:

- `TaskLeanOnVehicle`, `TaskGangHasslePed`, `TaskGangHassleVehicle` — прямые соседи по ганг-логике и `CTaskGoToVehicleAndLean`.
- Крупные комплексы с множеством hooks: `TaskComplexGangFollower`, `TaskComplexLeaveCarAndWander`, и т.д. — отдельные спринты по тому же шаблону (инвентарь + `libGTASA/types_structs` + Windows `FUN_*`).

Для каждого файла из списка — одна строка в рабочем трекере: **число `plugin::Call*`**, число `reversed = false`, ссылка на `libGTASA/types_structs/<Class>.md`.

---

## Сводка «пар» Windows ↔ Android ↔ локальный файл (рабочая матрица)

Используйте при ревизии каждого метода (формат списка вместо таблицы, чтобы не терять связи):

- **CTaskSimpleCarSetPedOut::ProcessPed** — Win `0x647D10` (`reversed/gta_sa_exe/functions/FUN_00647d10_0x647d10`) — Android `0x710dc4` — локально [`TaskSimpleCarSetPedOut.cpp`](source/game_sa/Tasks/TaskTypes/TaskSimpleCarSetPedOut.cpp).
- **CTaskSimpleCarSetPedOut::PositionPedOutOfCollision** — Win `0x6479B0` — Android `0x7126bc` — локально тот же файл.
- **CTaskSimpleCarSetPedOut::Clone** — Win `0x649F50` — Android `0x716d84` — локально тот же файл.
- **CTaskSimpleGangDriveBy::ProcessPed** — Win `0x62D3B0` — Android `0x6e8270` — [`TaskSimpleGangDriveBy.cpp`](source/game_sa/Tasks/TaskTypes/TaskSimpleGangDriveBy.cpp); helpers — см. список в `CTaskSimpleGangDriveBy.md` (раздел Methods).
- **CTaskComplexProstituteSolicit::CreateSubTask / CreateFirst / CreateNext / Control** — Win `0x666360`, `0x6666A0`, `0x666780`, `0x6669D0` — Android `0x72febc`, `0x72fddc`, `0x730174`, `0x730424` — [`TaskComplexProstituteSolicit.cpp`](source/game_sa/Tasks/TaskTypes/TaskComplexProstituteSolicit.cpp).
- **CTaskComplexSignalAtPed::CreateNext / CreateFirst / Control** — Win `0x660B30`, `0x660CC0`, `0x660D80` — Android `0x72e1c4`, `0x72e304`, `0x72e41c` — [`TaskComplexSignalAtPed.cpp`](source/game_sa/Tasks/TaskTypes/TaskComplexSignalAtPed.cpp).
- **CTaskGoToVehicleAndLean::CreateNext / CreateFirst / Control / MakeAbortable** — Win `0x664590`, `0x664D40`, `0x664E60`, `0x664500` — Android `0x72e768`, `0x72e920`, `0x72eb28`, `0x72e6ac` — [`TaskGoToVehicleAndLean.cpp`](source/game_sa/Tasks/TaskTypes/TaskGoToVehicleAndLean.cpp); **дополнительно** `CalcTargetPos` Android `0x72ea10` (Win искать рядом с классом, локальный комментарий `0x664770`).

---

## Порядок выполнения (рекомендуемый)

1. `CTaskSimpleCarSetPedOut` (меньше зависимостей, хороший тренинг цепочки ТС↔пед).
2. `CTaskSimpleGangDriveBy` (много мелких функций — вынести helpers, сохранить один стиль).
3. `CTaskComplexSignalAtPed` (компактный комплекс — закрыть hooks).
4. `CTaskGoToVehicleAndLean` + объявление `CalcTargetPos`.
5. `CTaskComplexProstituteSolicit` (самый большой объём и зависимость от seek/turn задач).

---

## Критерии готовности

- Нет `plugin::Call*` / сырых адресов в перечисленных методах класса.
- Для классов с `InjectHooks` — виртуальные методы помечены `reversed = true` и совпадают с VMT-адресами в комментариях.
- Debug Win32 сборка без регрессий линковки.
- Комментарии `// 0x<addr>` сохранены для трассировки к Windows-бинарнику.
