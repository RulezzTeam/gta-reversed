---
name: Tasks recovery plan
overview: "Расширенный план восстановления кода для всех файлов `source/game_sa/Tasks/**` из [windows_android_recovery_master_plan.md](c:\\Workspace\\gta-sa-new\\docs\\recovery\\windows_android_recovery_master_plan.md): фазы работы, полный инвентарь файлов/классов/методов/адресов (бинарные вызовы + хуки `reversed = false`), внешние ориентиры."
todos:
  - id: phase-0-prep
    content: "Фаза 0: зафиксировать инвентарь из master plan (стр. 216–270, ~18247–18598, ~24030–25787)"
    status: completed
  - id: phase-1-binary
    content: "Фаза 1: восстановить все методы с plugin::Call* по адресам Windows + Android .md"
    status: completed
  - id: phase-2-hooks
    content: "Фаза 2: восстановить тела методов из RH_Scoped* с reversed=false (по адресам из hook line)"
    status: completed
  - id: phase-3-integrate
    content: "Фаза 3: снять бинарные вызовы, выставить reversed=true / удалить заглушки, сборка Win32 Debug"
    status: completed
  - id: phase-4-exceptions
    content: "Фаза 4: особые случаи (отключённые хуки, JetPack/Pickups, CVector/GangFollower)"
    status: completed
isProject: false
---

# План восстановления кода: Tasks (из master plan)

## Как устроен документ (навигация)

В [windows_android_recovery_master_plan.md](c:\Workspace\gta-sa-new\docs\recovery\windows_android_recovery_master_plan.md) для подсистемы Tasks используйте три места:

| Что нужно | Где в файле | Содержание |
|-----------|-------------|------------|
| Сводка по файлам | **«Source Files To Restore»**, примерно строки **216–270** | Для каждого `.cpp`/`.h`: число **binary-backed** методов (`plugin::Call*`) и число **explicit unreversed hooks** |
| Детализация вызовов бинарника | Раздел с заголовками `### source\game_sa\Tasks\...`, блок **~18247–18598** | Класс, полная сигнатура, вид вызова, **Windows address**, пути к `reversed\gta_sa_exe\functions\...\code.c` и `method.md`, ссылки на `libGTASA\functions\*.md` |
| Регистрации хуков | Раздел про `RH_ScopedInstall` / `RH_ScopedVMTInstall`, блок **~24030–25787** (до `WaterLevel.cpp`) | Имя метода, **адрес из hook line** (цель для поиска в `reversed/gta_sa_exe`), флаг `Active registration` |

Алгоритм работы совпадает с разделом **«Recovery Algorithm»** (стр. 48–59 того же файла): локальный метод → адреса → Windows `method.md`/`code.c` → валидация по Android → сверка с заголовками в `source/game_sa`.

```mermaid
flowchart LR
  subgraph local [Локальный код]
    Src[source/game_sa/Tasks/...cpp]
  end
  subgraph win [Windows PC]
    Addr[Адрес 0x........]
    Fun[reversed/gta_sa_exe/functions/.../code.c]
  end
  subgraph and [Android symbols]
    Lib[libGTASA/functions/*.md]
  end
  Src --> Addr
  Addr --> Fun
  Src --> Lib
  Fun --> Impl[Порт логики в C++]
  Lib --> Impl
```

## Общие подсказки (что смотреть помимо конкретного таска)

- **Базовые классы задач**: `CTask`, `CTaskSimple`, `CTaskComplex` — конструкторы/деструкторы в инвентаре часто помечены как `CTaskComplex`/`CTaskSimple` при вызове базы; для сопоставления с Android см. пары вроде `CTaskComplex_CTaskComplex_0x....md` в [libGTASA/functions](c:\Workspace\gta-sa-new\libGTASA\functions).
- **Сущности педа/транспорта**: почти все таски завязаны на [CPed](c:\Workspace\gta-sa-new\source\game_sa\Entity\Ped\Ped.h), [CPlayerPed](c:\Workspace\gta-sa-new\source\game_sa\Entity\Ped\PlayerPed.h), [CVehicle](c:\Workspace\gta-sa-new\source\game_sa\Entity\Vehicle\Vehicle.h), [PedIntelligence](c:\Workspace\gta-sa-new\source\game_sa\PedIntelligence.h) — при восстановлении `ProcessPed`, `ControlSubTask`, `Create*SubTask` проверяйте вызовы в эти модули.
- **Группы и формации**: [PedGroup.cpp](c:\Workspace\gta-sa-new\source\game_sa\PedGroup.cpp), [Formation.cpp](c:\Workspace\gta-sa-new\source\game_sa\Formation.cpp) — для `TaskComplexFollowLeaderInFormation`, `TaskComplexGangFollower`, `TaskAllocatorKillThreatsBasic`, `PedGroupDefaultTaskAllocator*`.
- **Интерьеры / аттракторы**: [Interior_c](c:\Workspace\gta-sa-new\source\game_sa\Interior\Interior_c.cpp), [PedAttractor](c:\Workspace\gta-sa-new\source\game_sa\Attractors\PedAttractor.cpp) — для `TaskInterior*`, `TaskComplexGoToAttractor`, `TaskComplexUseClosestFreeScriptedAttractor*`.
- **Ввод игрока / бой**: для `TaskSimplePlayerOnFoot::PlayerControlFighter` и родственных — перекрёстно с [Pad.cpp](c:\Workspace\gta-sa-new\source\game_sa\Pad.cpp), уже восстановленными частями боя в других тасках.
- **Правила проекта**: [.cursor/rules/reverse.mdc](c:\Workspace\gta-sa-new\.cursor\rules\reverse.mdc) (не менять layout классов; Android — имена, Windows — поведение; запрет упрощений и заглушек).

## Категория 1: Allocators и утилиты групп

### [Tasks/Allocators/PedGroup/PedGroupDefaultTaskAllocatorRandom.h](c:\Workspace\gta-sa-new\source\game_sa\Tasks\Allocators\PedGroup\PedGroupDefaultTaskAllocatorRandom.h)

- **Класс**: `CPedGroupDefaultTaskAllocatorRandom`
- **Восстановить (бинарник + хук)**: `AllocateDefaultTasks(CPedGroup*, CPed*)` — адрес **0x5F6E90**; Android: `libGTASA\functions\CPedGroupDefaultTaskAllocatorRandom_AllocateDefaultTasks_0x6ac524.md` (в детальном блоке ~18247).

### [Tasks/Allocators/PedGroup/PedGroupDefaultTaskAllocatorSitInLeaderCar.h](c:\Workspace\gta-sa-new\source\game_sa\Tasks\Allocators\PedGroup\PedGroupDefaultTaskAllocatorSitInLeaderCar.h)

- **Класс**: `CPedGroupDefaultTaskAllocatorSitInLeaderCar`
- **Только хуки** (binary-backed **0** в сводке): `AllocateDefaultTasks` — **0x5F6FC0** (~24043).

### [Tasks/Allocators/TaskAllocatorKillThreatsBasic.cpp](c:\Workspace\gta-sa-new\source\game_sa\Tasks\Allocators\TaskAllocatorKillThreatsBasic.cpp)

- **Класс**: `CTaskAllocatorKillThreatsBasic`
- **Восстановить**: `ComputeClosestPeds(CPedGroup&, CPedGroup&, CPed**)` — **0x69C850**; Android: `CTaskAllocatorKillThreatsBasic_ComputeClosestPeds_0x769e94.md` (~18260).

## Категория 2: SeekEntity / позиционирование

### [Tasks/TaskTypes/SeekEntity/PosCalculators/EntitySeekPosCalculatorStandard.cpp](c:\Workspace\gta-sa-new\source\game_sa\Tasks\TaskTypes\SeekEntity\PosCalculators\EntitySeekPosCalculatorStandard.cpp)

- **Класс**: `CEntitySeekPosCalculatorStandard`
- **Восстановить**: конструктор (вызов базы `CTaskComplex`) — **0x46AC10** (thunk в детальном блоке ~18274); Android: два кандидата `CTaskComplex_CTaskComplex_0x329ba0.md` / `...0x6d7500.md` — выбрать по цепочке вызовов из `method.md`.

## Категория 3: Interior tasks

### [Tasks/TaskTypes/Interior/TaskInteriorSitAtDesk.cpp](c:\Workspace\gta-sa-new\source\game_sa\Tasks\TaskTypes\Interior\TaskInteriorSitAtDesk.cpp)

- **Класс**: `CTaskInteriorSitAtDesk`
- **Только хуки**: `ProcessPed` — **0x677920** (~24069).

### [Tasks/TaskTypes/Interior/TaskInteriorUseInfo.cpp](c:\Workspace\gta-sa-new\source\game_sa\Tasks\TaskTypes\Interior\TaskInteriorUseInfo.cpp)

- **Класс**: `CTaskInteriorUseInfo`
- **Только хуки**: `CreateNextSubTask` — **0x676880**; `CreateFirstSubTask` — **0x675B60** (~24082).

## Категория 4: TaskComplex* — общий паттерн виртуальных методов

Для файлов, где в сводке **много hooks** и **0 binary-backed**, цели восстановления — в основном **виртуальная машина задачи**: `Clone`, `GetTaskType`, `MakeAbortable`, `CreateNextSubTask`, `CreateFirstSubTask`, `ControlSubTask`, иногда `CreateSubTask`, `ProcessPed`. Полный перечень адресов и строк хуков для каждого файла — в блоке **~24105–25377** мастер-плана (там же класс и номер строки в `.cpp`).

Ниже — **имена классов** и ориентиры; детализацию по каждому адресу брать из документа.

| Файл | Класс | Замечания из плана |
|------|--------|---------------------|
| [TaskComplexArrestPed.cpp](c:\Workspace\gta-sa-new\source\game_sa\Tasks\TaskTypes\TaskComplexArrestPed.cpp) | `CTaskComplexArrestPed` | `CreateNextSubTask`, `ControlSubTask`, `CreateSubTask` (~24105) |
| [TaskComplexCarSlowBeDraggedOutAndStandUp.cpp](c:\Workspace\gta-sa-new\source\game_sa\Tasks\TaskTypes\TaskComplexCarSlowBeDraggedOutAndStandUp.cpp) | `CTaskComplexCarSlowBeDraggedOutAndStandUp` | Полный набор subtask/control (~24138) |
| [TaskComplexDestroyCar.cpp](c:\Workspace\gta-sa-new\source\game_sa\Tasks\TaskTypes\TaskComplexDestroyCar.cpp) | `CTaskComplexDestroyCar` | `ControlSubTask` (~24201) |
| [TaskComplexDragPedFromCar.cpp](c:\Workspace\gta-sa-new\source\game_sa\Tasks\TaskTypes\TaskComplexDragPedFromCar.cpp) | `CTaskComplexDragPedFromCar` | `CreateFirstSubTask` (~24214) |
| [TaskComplexEnterCarAsPassengerWait.cpp](c:\Workspace\gta-sa-new\source\game_sa\Tasks\TaskTypes\TaskComplexEnterCarAsPassengerWait.cpp) | `CTaskComplexEnterCarAsPassengerWait` | `CreateSubTask` + VMT-методы (~24227) |
| [TaskComplexGangJoinRespond.cpp](c:\Workspace\gta-sa-new\source\game_sa\Tasks\TaskTypes\TaskComplexGangJoinRespond.cpp) | `CTaskComplexGangJoinRespond` | (~24416) |
| [TaskComplexGoToAttractor.cpp](c:\Workspace\gta-sa-new\source\game_sa\Tasks\TaskTypes\TaskComplexGoToAttractor.cpp) | `CTaskComplexGoToAttractor` | (~24469) |
| [TaskComplexGotoDoorAndOpen.cpp](c:\Workspace\gta-sa-new\source\game_sa\Tasks\TaskTypes\TaskComplexGotoDoorAndOpen.cpp) | `CTaskComplexGotoDoorAndOpen` | (~24502) |
| [TaskComplexGoToPointAiming.cpp](c:\Workspace\gta-sa-new\source\game_sa\Tasks\TaskTypes\TaskComplexGoToPointAiming.cpp) | `CTaskComplexGoToPointAiming` | (~24545) |
| [TaskComplexGoToPointAndStandStillAndAchieveHeading.cpp](c:\Workspace\gta-sa-new\source\game_sa\Tasks\TaskTypes\TaskComplexGoToPointAndStandStillAndAchieveHeading.cpp) | `CTaskComplexGoToPointAndStandStillAndAchieveHeading` | (~24578) |
| [TaskComplexGoToPointAnyMeans.cpp](c:\Workspace\gta-sa-new\source\game_sa\Tasks\TaskTypes\TaskComplexGoToPointAnyMeans.cpp) | `CTaskComplexGoToPointAnyMeans` | (~24621) |
| [TaskComplexGoToPointShooting.cpp](c:\Workspace\gta-sa-new\source\game_sa\Tasks\TaskTypes\TaskComplexGoToPointShooting.cpp) | `CTaskComplexGoToPointShooting` | (~24664) |
| [TaskComplexHitPedWithCar.cpp](c:\Workspace\gta-sa-new\source\game_sa\Tasks\TaskTypes\TaskComplexHitPedWithCar.cpp) | `CTaskComplexHitPedWithCar` | В т.ч. `ComputeEvasiveStepMoveDir` (**global**), `HitHurtsPed` (~24687) |
| [TaskComplexKillCriminal.cpp](c:\Workspace\gta-sa-new\source\game_sa\Tasks\TaskTypes\TaskComplexKillCriminal.cpp) | `CTaskComplexKillCriminal` | (~24770) |
| [TaskComplexKillPedFromBoat.cpp](c:\Workspace\gta-sa-new\source\game_sa\Tasks\TaskTypes\TaskComplexKillPedFromBoat.cpp) | `CTaskComplexKillPedFromBoat` | (~24793) |
| [TaskComplexKillPedOnFootArmed.cpp](c:\Workspace\gta-sa-new\source\game_sa\Tasks\TaskTypes\TaskComplexKillPedOnFootArmed.cpp) | `CTaskComplexKillPedOnFootArmed` | (~24846) |
| [TaskComplexLeaveCarAndWander.cpp](c:\Workspace\gta-sa-new\source\game_sa\Tasks\TaskTypes\TaskComplexLeaveCarAndWander.cpp) | `CTaskComplexLeaveCarAndWander` | (~24869) |
| [TaskComplexSignalAtPed.cpp](c:\Workspace\gta-sa-new\source\game_sa\Tasks\TaskTypes\TaskComplexSignalAtPed.cpp) | `CTaskComplexSignalAtPed` | (~24995) |
| [TaskComplexSmartFleePoint.cpp](c:\Workspace\gta-sa-new\source\game_sa\Tasks\TaskTypes\TaskComplexSmartFleePoint.cpp) | `CTaskComplexSmartFleePoint` | Много вспомогательных: `SetDefaultTaskWanderDir`, `ComputeFleeDir`, `SetFleePosition` и VMT (~25028) |
| [TaskComplexSunbathe.cpp](c:\Workspace\gta-sa-new\source\game_sa\Tasks\TaskTypes\TaskComplexSunbathe.cpp) | `CTaskComplexSunbathe` | Часть хуков **закомментирована** в исходнике (`CanSunbathe`, `ShouldLoadSunbatheAnims`, `CreateSubTask` — `Active registration: False` ~25131); остальные VMT активны |
| [TaskComplexUseClosestFreeScriptedAttractorSprint.cpp](c:\Workspace\gta-sa-new\source\game_sa\Tasks\TaskTypes\TaskComplexUseClosestFreeScriptedAttractorSprint.cpp) | `CTaskComplexUseClosestFreeScriptedAttractorSprint` | (~25247) |
| [TaskComplexWaitForBus.cpp](c:\Workspace\gta-sa-new\source\game_sa\Tasks\TaskTypes\TaskComplexWaitForBus.cpp) | `CTaskComplexWaitForBus` | (~25270) |
| [TaskComplexWalkRoundCar.cpp](c:\Workspace\gta-sa-new\source\game_sa\Tasks\TaskTypes\TaskComplexWalkRoundCar.cpp) | `CTaskComplexWalkRoundCar` | `ComputeRouteRoundSmallCar`, `ComputeRouteRoundBigCar` (~25323) |
| [TaskComplexWander.cpp](c:\Workspace\gta-sa-new\source\game_sa\Tasks\TaskTypes\TaskComplexWander.cpp) | `CTaskComplexWander` | `CreateNextSubTask` (~25366) |

## Категория 5: TaskComplex* с явными целями в блоке ~18247–18598 (дублируют часть хуков)

Эти же классы требуют снятия **`plugin::Call*`** там, где указано в первом детальном блоке:

- **[TaskComplexFollowLeaderInFormation.cpp](c:\Workspace\gta-sa-new\source\game_sa\Tasks\TaskTypes\TaskComplexFollowLeaderInFormation.cpp)** — `CTaskComplexFollowLeaderInFormation`: конструктор **0x6949A0**; плюс полный список VMT в ~24270.
- **[TaskComplexGangFollower.cpp](c:\Workspace\gta-sa-new\source\game_sa\Tasks\TaskTypes\TaskComplexGangFollower.cpp)** — `CTaskComplexGangFollower`: ctor **0x65EAA0**, dtor **0x65EBB0**, `CalculateOffsetPosition` **0x65ED40** (Android: `CTaskComplexGangFollower_CalculateOffsetPosition_0x3257d0.md` / `...0x72a3a4.md`); хук на `CalculateOffsetPosition` в коде **отключён** (комментарий про `CVector` / `CVector&` ~24356).
- **[TaskComplexPartner.cpp](c:\Workspace\gta-sa-new\source\game_sa\Tasks\TaskTypes\TaskComplexPartner.cpp)** — `StreamRequiredAnims` **0x682310**, `RemoveStreamedAnims` **0x682370** (Windows `<no exact match>` в отчёте — искать по имени в `libGTASA` и кросс-декомпилю).
- **[TaskComplexPartnerDeal.cpp](c:\Workspace\gta-sa-new\source\game_sa\Tasks\TaskTypes\TaskComplexPartnerDeal.cpp)** — `StreamRequiredAnims` **0x6823C0**.
- **[TaskComplexPlayHandSignalAnim.cpp](c:\Workspace\gta-sa-new\source\game_sa\Tasks\TaskTypes\TaskComplexPlayHandSignalAnim.cpp)** — `GetAnimIdForPed` **0x61B460**; остальное — хуки ~24932.
- **[TaskComplexTrackEntity.cpp](c:\Workspace\gta-sa-new\source\game_sa\Tasks\TaskTypes\TaskComplexTrackEntity.cpp)** — `CalcTargetPos` **0x65F780**, `CalcMoveRatio` **0x65F930**.
- **[TaskComplexUseClosestFreeScriptedAttractor.cpp](c:\Workspace\gta-sa-new\source\game_sa\Tasks\TaskTypes\TaskComplexUseClosestFreeScriptedAttractor.cpp)** — `ComputeClosestFreeScriptedEffect` **0x634740** (и как global hook ~25224).
- **[TaskComplexWanderCriminal.cpp](c:\Workspace\gta-sa-new\source\game_sa\Tasks\TaskTypes\TaskComplexWanderCriminal.cpp)** — `ScanForStuff` (Windows match отсутствует в отчёте), `LookForCarsToSteal` **0x66B4F0**.
- **[TaskComplexWanderProstitute.cpp](c:\Workspace\gta-sa-new\source\game_sa\Tasks\TaskTypes\TaskComplexWanderProstitute.cpp)** — `ScanForStuff` **0x672700**.
- **[TaskComplexWanderStandard.cpp](c:\Workspace\gta-sa-new\source\game_sa\Tasks\TaskTypes\TaskComplexWanderStandard.cpp)** — `SetNextMinScanTime` **0x66AF60**.

## Категория 6: Gang / vehicle / lean / utility

- **[TaskGangHasslePed.cpp](c:\Workspace\gta-sa-new\source\game_sa\Tasks\TaskTypes\TaskGangHasslePed.cpp)** — `CTaskGangHasslePed`: VMT (~25379).
- **[TaskGangHassleVehicle.cpp](c:\Workspace\gta-sa-new\source\game_sa\Tasks\TaskTypes\TaskGangHassleVehicle.cpp)** — `CTaskGangHassleVehicle`: бинарник `CalcTargetOffset` **0x6641A0** (~18483); хуки вкл. `GetTargetHeading`, `Clone`, subtasks (~25412).
- **[TaskGoToVehicleAndLean.cpp](c:\Workspace\gta-sa-new\source\game_sa\Tasks\TaskTypes\TaskGoToVehicleAndLean.cpp)** — `CTaskGoToVehicleAndLean` (~25475).
- **[TaskLeanOnVehicle.cpp](c:\Workspace\gta-sa-new\source\game_sa\Tasks\TaskTypes\TaskLeanOnVehicle.cpp)** — `CTaskLeanOnVehicle`: `MakeAbortable`, `ProcessPed` (~25528).
- **[TaskUtilityLineUpPedWithCar.cpp](c:\Workspace\gta-sa-new\source\game_sa\Tasks\TaskTypes\TaskUtilityLineUpPedWithCar.cpp)** — `CTaskUtilityLineUpPedWithCar`: `GetLocalPositionToOpenCarDoor`, `GetPositionToOpenCarDoor`, `ProcessPed` (~25755); пересекается с [CarEnterExit](c:\Workspace\gta-sa-new\source\game_sa\CarEnterExit.cpp) / дверями транспорта.

## Категория 7: TaskSimple* и драйв

- **[TaskSimpleCarDrive.cpp](c:\Workspace\gta-sa-new\source\game_sa\Tasks\TaskTypes\TaskSimpleCarDrive.cpp)** — `CTaskSimpleCarDrive`: `StartBopping` **0x642760**, `ProcessHeadBopping` **0x6428C0**, `ProcessArmBopping` **0x642AE0** (~18497); хуки добавляют `MakeAbortable`, `ProcessPed`, `SetPedPedPosition` (~25551).
- **[TaskSimpleCarSetPedOut.cpp](c:\Workspace\gta-sa-new\source\game_sa\Tasks\TaskTypes\TaskSimpleCarSetPedOut.cpp)** — `PositionPedOutOfCollision` **0x6479B0** (~18533).
- **[TaskSimpleFight.cpp](c:\Workspace\gta-sa-new\source\game_sa\Tasks\TaskTypes\TaskSimpleFight.cpp)** — `CTaskSimpleFight`: базовый `CTaskSimple` ctor **0x61C470**, дтор **0x61C530**, `LoadMeleeData` **0x5BEDC0** (~18548).
- **[TaskSimplePlayerOnFoot.cpp](c:\Workspace\gta-sa-new\source\game_sa\Tasks\TaskTypes\TaskSimplePlayerOnFoot.cpp)** — `PlayerControlFighter` **0x687530** (~18585, хук ~25676).
- **[TaskSimpleChoking.cpp](c:\Workspace\gta-sa-new\source\game_sa\Tasks\TaskTypes\TaskSimpleChoking.cpp)** — `CTaskSimpleChoking`: `MakeAbortable`, `ProcessPed` (~25614).
- **[TaskSimpleDead.cpp](c:\Workspace\gta-sa-new\source\game_sa\Tasks\TaskTypes\TaskSimpleDead.cpp)** — `ProcessPed` (~25637).
- **[TaskSimpleFightingControl.cpp](c:\Workspace\gta-sa-new\source\game_sa\Tasks\TaskTypes\TaskSimpleFightingControl.cpp)** — `ProcessPed` (~25650).
- **[TaskSimpleJetPack.cpp](c:\Workspace\gta-sa-new\source\game_sa\Tasks\TaskTypes\TaskSimpleJetPack.cpp)** — `DropJetPack` **0x67B660**; в хуке комментарий о невозможности корректного хука из-за `CPickups::GenerateNewOne` (~25663) — отдельная зависимость от [Pickups](c:\Workspace\gta-sa-new\source\game_sa\Pickups.cpp).
- **[TaskSimpleRunNamedAnim.cpp](c:\Workspace\gta-sa-new\source\game_sa\Tasks\TaskTypes\TaskSimpleRunNamedAnim.cpp)** — часть хуков закомментирована (`FinishRunAnimMovePedCB`, `StartAnim`); активны `Clone`, `GetTaskType`, `ProcessPed` (~25689).
- **[TaskSimpleUseGun.cpp](c:\Workspace\gta-sa-new\source\game_sa\Tasks\TaskTypes\TaskSimpleUseGun.cpp)** — `ProcessPed` (~25742).

## Порядок работ (практически)

1. Для каждого файла из сводки **216–270** открыть соответствующий `###` в разделе хуков (**~24030+**) и выписать все методы с `Active registration: True`.
2. Если для файла есть блок **~18247–18598**, добавить методы с `plugin::Call*` и сопоставить Android-`.md`.
3. Для каждого адреса открыть папку `reversed/gta_sa_exe/functions/FUN_*_<addr>/` (или thunk), прочитать `method.md`, затем `code.c`.
4. Портировать в соответствующий класс в `source/game_sa`, сохраняя контракт из заголовка таска; после полной реализации — снять вызов бинарника / выставить `reversed = true` у хука (по принятому в репозитории процессу).
5. Особые случаи не снимать с учёта: отключённые хуки (`CalculateOffsetPosition`, часть `TaskComplexSunbathe`, `TaskSimpleRunNamedAnim`, комментарии в `TaskSimpleJetPack`).

## Итог

- **55 файлов** Tasks перечислены в мастер-плане (стр. **216–270**).
- Точные **имена методов и адреса** для бинарно-зависимых функций — в блоке **~18247–18598**; полная **карта хуков** — **~24030–25787**.
- Внешние ориентиры: **Android** `libGTASA/functions` + `types_*`; **Windows** `reversed/gta_sa_exe/functions`; общие системы — **Ped/Vehicle/Interior/Attractors/PedGroup**.
