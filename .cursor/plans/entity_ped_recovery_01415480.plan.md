---
name: Entity Ped recovery
overview: Пошаговое восстановление нативного C++ для методов `CPed`, `CPlayerPed`, `CPedSaveStructure` и клавиатурного ввода из `Pad.cpp`, перечисленных в [windows_android_recovery_master_plan.md](docs/recovery/windows_android_recovery_master_plan.md), с опорой на Android DWARF в `libGTASA` и Windows-декомпил в `reversed/gta_sa_exe`, без заглушек и с последующей активацией хуков.
todos:
  - id: inventory-libgtasa
    content: Собрать для каждого метода из §1 callees/globals из libGTASA/functions/*.md + types_structs (CPed, CPlayerPed, CPedSaveStructure, CPad)
    status: completed
  - id: cped-movement
    content: "Восстановить нативно: PositionAttachedPed, PositionPedOutOfCollision, SortPeds, UpdatePosition, CalculateNewVelocity, DoFootLanded, PlayFootSteps, KillPedWithCar, MakeTyresMuddySectorList + снять reversed=false с хуков"
    status: in_progress
  - id: cped-collision-control
    content: "Восстановить: SpecialEntityPreCollisionStuff, SpecialEntityCalcCollisionSteps, ProcessEntityCollision, ProcessControl + раскомментировать RH_ScopedVirtualInstall в Ped.cpp::InjectHooks"
    status: pending
  - id: cplayerped-cluster
    content: Восстановить все 10 методов CPlayerPed из мастер-плана + исправить GetButtonSprintResults (хук vs plugin::Call) без двойного вызова
    status: pending
  - id: verify-save-pad
    content: Верифицировать CPedSaveStructure::Construct/Extract и GetCurrentKeyPressed против FUN_* / Android
    status: pending
  - id: build-grep
    content: Debug Win32 build; grep на остаточные plugin::Call в Ped.cpp/PlayerPed.cpp для адресов из плана
    status: pending
isProject: false
---

# План восстановления Entity/Ped + CPad (по мастер-плану)

## 0. Границы задачи и источники истины

- **Входит в мастер-план (секции с `###` и счётчиками в шапке документа):**
  - [source/game_sa/Entity/Ped/Ped.cpp](source/game_sa/Entity/Ped/Ped.cpp) — 11 binary-backed методов + 12 explicit unreversed hooks (часть hooks — закомментированные виртуальные установки).
  - [source/game_sa/Entity/Ped/PlayerPed.cpp](source/game_sa/Entity/Ped/PlayerPed.cpp) — 10 binary-backed + 1 hook `GetButtonSprintResults` с `{ .reversed = false }`.
  - [source/game_sa/Entity/Ped/PedSaveStructure.cpp](source/game_sa/Entity/Ped/PedSaveStructure.cpp) — 2 метода в индексе плана; **текущая реализация уже написана на C++ без `plugin::Call`** — этап плана = верификация побайтно/по поведению к exe, а не «с нуля».
  - [source/game_sa/Pad.cpp](source/game_sa/Pad.cpp) — 1 binary-backed: свободная функция `GetCurrentKeyPressed` (в плане ошибочно указан класс `CPad`; в [Pad.h](source/game_sa/Pad.h) объявление — глобальная функция).
- **Файлы [Entity/Ped](source/game_sa/Entity/Ped) вне перечня мастер-плана** (`CivilianPed`, `CopPed`, `EmergencyPed`, `PlayerSkin`, `PedStdBonePositions.h`) — **не входят** в генерацию recovery-списка; при необходимости — отдельная задача после закрытия пунктов из плана.

- **Методика (зафиксировано в [.cursor/rules/reverse.mdc](.cursor/rules/reverse.mdc)):**
  1. Для каждого метода открыть **Android**: `libGTASA/functions/<QualifiedName>_<addr>.md` → блок decompiled C, `method.md`/`pcode.md` при расхождениях, затем `libGTASA/types_structs/CPed.md`, `CPlayerPed.md`, `CPad.md`, `CPedSaveStructure.md` для полей/вызовов.
  2. Параллельно **Windows**: `reversed/gta_sa_exe/functions/FUN_<addr>/code.c` + `method.md` (имена в `sub_*`, логика и размеры стеков).
  3. Сверить с **заголовками** [Ped.h](source/game_sa/Entity/Ped/Ped.h), [PlayerPed.h](source/game_sa/Entity/Ped/PlayerPed.h), [PedSaveStructure.h](source/game_sa/Entity/Ped/PedSaveStructure.h), [Pad.h](source/game_sa/Pad.h) — **сигнатуры и порядок полей не менять** (правило проекта).
  4. Заменить `plugin::Call*` / сырой каст на полноценное тело; убрать `{ .reversed = false }` / раскомментировать `RH_ScopedVirtualInstall` только когда тело совпадает с оригиналом по ветвлениям и побочным эффектам.
  5. Сборка **Debug Win32** (как в reverse.mdc) после каждого логического кластера.

---

## 1. Матрица «метод → артефакты восстановления»

*(В UI плана таблицы markdown запрещены — ниже эквивалент списками.)*

### 1.1 `CPed` — движение, позиция, звук шагов, грязь, урон от авто ([Ped.cpp](source/game_sa/Entity/Ped/Ped.cpp))

Каждый пункт: **сигнатура из плана** → **Win addr** → **Android libGTASA** → **Win reversed** → **что сделать в коде**.

- **`void CPed::PositionAttachedPed()`** — Win `0x5DFDF0` — Android `libGTASA/functions/CPed_PositionAttachedPed_0x326ea0.md`, `CPed_PositionAttachedPed_0x69e844.md` — `reversed/gta_sa_exe/functions/FUN_005dfdf0_0x5dfdf0/` — заменить тело, снять `{ .reversed = false }` с хука в `InjectHooks`.
- **`bool CPed::PositionPedOutOfCollision(int32 exitDoor, CVehicle* vehicle, bool findClosestNode)`** — `0x5E0820` — `CPed_PositionPedOutOfCollision_0x32e1a0.md`, `CPed_PositionPedOutOfCollision_0x695ca4.md` — `FUN_005e0820_0x5e0820/` — то же.
- **`void CPed::SortPeds(CPed** pedList, int32 arg1, int32 arg2)`** — `0x5E17E0` — `CPed_SortPeds_0x696afc.md` — `FUN_005e17e0_0x5e17e0/` — сейчас сырой `__thiscall` каст ([Ped.cpp около 1661](source/game_sa/Entity/Ped/Ped.cpp)); восстановить как обычный C++; **переименовать `arg1`/`arg2`** по смыслу из Android (например, границы массива), не трогая layout класса.
- **`void CPed::UpdatePosition()`** — `0x5E1B10` — `CPed_UpdatePosition_0x697b04.md` — `FUN_005e1b10_0x5e1b10/` — заменить каст на строке ~1691.
- **`void CPed::CalculateNewVelocity()`** — `0x5E4C50` — `CPed_CalculateNewVelocity_0x697518.md` — `FUN_005e4c50_0x5e4c50/` — хук `{ .reversed = false }` → полная реализация.
- **`void CPed::DoFootLanded(bool leftFoot, uint8 arg1)`** — `0x5E5380` — `CPed_DoFootLanded_0x69a79c.md` — `FUN_005e5380_0x5e5380/` — уточнить имя второго аргумента из DWARF.
- **`void CPed::PlayFootSteps()`** — `0x5E57F0` — `CPed_PlayFootSteps_0x699078.md` — `FUN_005e57f0_0x5e57f0/` — сейчас `plugin::CallMethod` в теле; переписать на прямые вызовы подсистем (аудио/анимация/поверхность).
- **`void CPed::KillPedWithCar(CVehicle* car, float fDamageIntensity, bool bPlayDeadAnimation)`** — `0x5F0360` — `CPed_KillPedWithCar_0x330030.md`, `CPed_KillPedWithCar_0x6a6194.md` (+ дубликат `_2`) — `FUN_005f0360_0x5f0360/` — связать с `CPedDamageResponse`, задачами смерти, `CEvent` при необходимости (см. вызовы в `method.md`).
- **`void CPed::MakeTyresMuddySectorList(PtrListType& ptrList)`** (шаблон в хуках) — `0x6AE0D0` — `CPed_MakeTyresMuddySectorList_0x77e8f4.md` — `FUN_006ae0d0_0x6ae0d0/` — восстановить инстанцирование для `CPtrListSingleLink<CPhysical*>` как в exe.
- **`void CPed::ProcessControl()`** — `0x5E8CD0` — `CPed_ProcessControl_0x31f920.md`, **`CPed_ProcessControl_0x698730.md`** (основной Android-референс по объёму) — `FUN_005e8cd0_0x5e8cd0/` — сейчас только `plugin::CallMethod` ([~3710](source/game_sa/Entity/Ped/Ped.cpp)); после восстановления — **`RH_ScopedVirtualInstall(ProcessControl, 0x5E8CD0)`** вместо закомментированной строки ~176.
- **`void CPed::SpecialEntityPreCollisionStuff(CPhysical* colPhysical, bool bIgnoreStuckCheck, bool& ... x4)`** — `0x5E3C30` — `CPed_SpecialEntityPreCollisionStuff_0x69d75c.md` — `FUN_005e3c30_0x5e3c30/` — заменить `plugin::CallMethod`; включить виртуальный хук ~178.
- **`uint8 CPed::SpecialEntityCalcCollisionSteps(bool&, bool&)`** — `0x5E3E90` — `libGTASA/functions/CPed_SpecialEntityCalcCollisionSteps_0x69d97c.md` — найти `FUN_005e3e90_0x5e3e90/` — уже есть обёртка `plugin::CallMethodAndReturn` ([~3753](source/game_sa/Entity/Ped/Ped.cpp)); раскрыть в нативный код; хук ~179.
- **`int32 CPed::ProcessEntityCollision(CEntity* entity, CColPoint* colPoint)`** — `0x5E2530` — `CPed_ProcessEntityCollision_0x6996dc.md` (+ `_2` при вариантах) — `FUN_005e2530_0x5e2530/` — раскрыть `plugin::CallMethodAndReturn` ([~3990](source/game_sa/Entity/Ped/Ped.cpp)); хук ~185.

**Дополнительно к плану (уже в коде, но не в секции `###` мастер-плана):** любые оставшиеся `plugin::Call*` в `Ped.cpp` вне списка выше — пройти grep-аудитом после закрытия списка, чтобы не оставлять «хвостов».

### 1.2 `CPlayerPed` — ввод, группа, прицеливание, анимации движения ([PlayerPed.cpp](source/game_sa/Entity/Ped/PlayerPed.cpp))

Сигнатуры совпадают с [PlayerPed.h](source/game_sa/Entity/Ped/PlayerPed.h) (в т.ч. перегрузки `MakeChangesForNewWeapon`, `EvaluateNeighbouringTarget` vs `EvaluateTarget` — не путать).

- **`void CPlayerPed::ProcessAnimGroups()`** — `0x6098F0` — `CPlayerPed_ProcessAnimGroups_0x6c37e0.md` — `FUN_006098f0_0x6098f0/` — сейчас `plugin::CallMethod` (~344).
- **`void CPlayerPed::SetRealMoveAnim()`** — `0x60A9C0` — `CPlayerPed_SetRealMoveAnim_0x327430.md`, `CPlayerPed_SetRealMoveAnim_0x6c1170.md` — `FUN_0060a9c0_0x60a9c0/` — (~720).
- **`void CPlayerPed::Compute3rdPersonMouseTarget(bool meleeWeapon)`** — `0x60B650` — `CPlayerPed_Compute3rdPersonMouseTarget_0x31fda0.md`, `CPlayerPed_Compute3rdPersonMouseTarget_0x6c6f1c.md` — `FUN_0060b650_0x60b650/` — (~776); связать с `CCamera`, `CPickups`, lock-on.
- **`void CPlayerPed::DrawTriangleForMouseRecruitPed()`** — `0x60BA80` — `CPlayerPed_DrawTriangleForMouseRecruitPed_0x31c340.md`, `CPlayerPed_DrawTriangleForMouseRecruitPed_0x6c7284.md` — `FUN_0060ba80_0x60ba80/` — (~781); 2D/рендер — сверить с RW-вызовами в Win/Android.
- **`void CPlayerPed::KeepAreaAroundPlayerClear()`** — `0x60C1E0` — `CPlayerPed_KeepAreaAroundPlayerClear_0x3204c0.md`, `CPlayerPed_KeepAreaAroundPlayerClear_0x6c7718.md` — `FUN_0060c1e0_0x60c1e0/` — (~809); тесно с `CPedGroups`, population, sector lists.
- **`void CPlayerPed::MakeThisPedJoinOurGroup(CPed* ped)`** — `0x60C840` — `CPlayerPed_MakeThisPedJoinOurGroup_0x6c7e00.md` — `FUN_0060c840_0x60c840/` — (~900).
- **`void CPlayerPed::SetInitialState(bool bGroupCreated)`** — `0x60CD20` — `CPlayerPed_SetInitialState_0x326950.md`, `CPlayerPed_SetInitialState_0x6c0d50.md` — `FUN_0060cd20_0x60cd20/` — (~910).
- **`void CPlayerPed::EvaluateNeighbouringTarget(CEntity* target, CEntity** outTarget, float* outTargetPriority, float maxDistance, float arg4, bool arg5)`** — `0x60D1C0` — `CPlayerPed_EvaluateNeighbouringTarget_0x6c602c.md` — `FUN_0060d1c0_0x60d1c0/` — (~947); согласовать с `EvaluateTarget` (уже реверснутый по хуку).
- **`void CPlayerPed::ProcessGroupBehaviour(CPad* pad)`** — `0x60D350` — `CPlayerPed_ProcessGroupBehaviour_0x6c3c70.md` — `FUN_0060d350_0x60d350/` — (~952).
- **`void CPlayerPed::ProcessWeaponSwitch(CPad* pad)`** — `0x60D850` — `CPlayerPed_ProcessWeaponSwitch_0x6c3278.md` — `FUN_0060d850_0x60d850/` — (~977).

**Отдельно по хуку мастер-плана:**

- **`float CPlayerPed::GetButtonSprintResults(eSprintType sprintType)`** — Win `0x60A820` — в `InjectHooks` помечен `{ .reversed = false }` ([PlayerPed.cpp ~61](source/game_sa/Entity/Ped/PlayerPed.cpp)); тело сейчас снова вызывает `plugin::CallMethodAndReturn` с тем же адресом (~681) — **устранить рекурсию/двойной вызов**: либо полностью нативное тело, либо один канонический путь (хук + нативная реализация без `plugin::` внутри).

### 1.3 `CPedSaveStructure` ([PedSaveStructure.cpp](source/game_sa/Entity/Ped/PedSaveStructure.cpp))

- **`void CPedSaveStructure::Construct(CPed* ped)`** — Win `0x5D43D0` — `CPedSaveStructure_Construct_0x676758.md` — `FUN_005d43d0_0x5d43d0/`.
- **`void CPedSaveStructure::Extract(CPed* ped)`** — Win `0x5D44B0` — `CPedSaveStructure_Extract_0x676960.md` — `FUN_005d44b0_0x5d44b0/`.

**Действие:** построчное сравнение с `code.c` (особенно streaming оружия, индекс `m_nExitIndex`, битовые поля `m_pEnex`) — при расхождении **править реализацию**, а не заголовок структуры ([VALIDATE_SIZE](source/game_sa/Entity/Ped/PedSaveStructure.h) `0x18C`).

### 1.4 Клавиатура / Pad

- **`int GetCurrentKeyPressed(RsKeyCodes& keys)`** — Win `0x541490` — Android `libGTASA/functions/CPCKeyboard_GetCurrentKeyPressed_0x5f27e0.md` — `FUN_00541490_0x541490/` — в [Pad.cpp ~1423](source/game_sa/Pad.cpp) уже есть порт; **верифицировать** соответствие маппингу скан-кодов и edge-cases (Ctrl/Meta), убрать остатки `plugin::CallAndReturn` если где-то ещё остались для этого адреса.

---

## 2. Цепочки вызовов (логика порядка работ)

```mermaid
flowchart TD
  subgraph pedFrame [CPed per frame]
    ProcessControl[CPed_ProcessControl]
    UpdatePosition[CPed_UpdatePosition]
    CalcVel[CPed_CalculateNewVelocity]
    FootLanded[CPed_DoFootLanded]
    FootSteps[CPed_PlayFootSteps]
    PosAttach[CPed_PositionAttachedPed]
    PosOut[CPed_PositionPedOutOfCollision]
  end
  subgraph collision [Collision path]
    PreCol[CPed_SpecialEntityPreCollisionStuff]
    CalcSteps[CPed_SpecialEntityCalcCollisionSteps]
    ProcEntCol[CPed_ProcessEntityCollision]
  end
  subgraph playerOnly [CPlayerPed]
    ProcGroup[CPlayerPed_ProcessGroupBehaviour]
    ProcWep[CPlayerPed_ProcessWeaponSwitch]
    Sprint[CPlayerPed_GetButtonSprintResults]
  end
  ProcessControl --> UpdatePosition
  ProcessControl --> CalcVel
  CalcVel --> FootLanded
  FootLanded --> FootSteps
  ProcessControl --> PosAttach
  PosOut --> ProcessControl
  ProcessControl --> PreCol
  PreCol --> CalcSteps
  CalcSteps --> ProcEntCol
  ProcessControl --> ProcGroup
  ProcGroup --> ProcWep
  ProcGroup --> Sprint
```

Имеет смысл восстанавливать **снизу вверх по зависимостям**: сначала «листья» (`PlayFootSteps`, `DoFootLanded`, `SortPeds`), затем `UpdatePosition`/`CalculateNewVelocity`, затем коллизии (`ProcessEntityCollision` → `SpecialEntityCalcCollisionSteps` → `SpecialEntityPreCollisionStuff`), затем **`ProcessControl`** как агрегатор, параллельно — кластер `CPlayerPed`, в конце — глобальная проверка `GetCurrentKeyPressed` и `CPedSaveStructure`.

---

## 3. Этапы работ (детально)

### Этап A — Инвентаризация и граф зависимостей (0.5–1 день)

- Пройти каждый `libGTASA/functions/*.md` из раздела 1 и выписку **callees** (из `method.md` / Related symbols).
- Для каждого метода зафиксировать: глобалы, пулы (`CPedIntelligence`, `CTaskManager`), `CWorld`, `CCollision`, `CStreaming`.
- Grep по `source/game_sa`: кто **вызывает** восстанавливаемые методы (ожидаемо `CWorld`, задачи, `Physical`).

### Этап B — Кластер движения и позиции `CPed` (приоритет 1)

- Реализовать по одному методу, компилируя после каждых 2–3 правок.
- Для `PositionPedOutOfCollision` / `PositionAttachedPed` сверить с `CVehicle`, дверьми, `CPathFind`, `m_pAttachToEntity`.

### Этап C — Кластер коллизий `CPed`

- Опираться на [Physical.h](source/game_sa/Entity/Physical.h) / виртуальную цепочку `CPhysical` ↔ `CEntity`.
- После нативной реализации — включить закомментированные `RH_ScopedVirtualInstall` в [Ped.cpp InjectHooks](source/game_sa/Entity/Ped/Ped.cpp) (строки ~176–185).

### Этап D — `CPed::ProcessControl`

- Самый большой блок; разбить на внутренние фазы по меткам в Android `ProcessControl` (input, vehicle, tasks, weapons, audio).
- Не удалять существующие вспомогательные NOTSA-методы; новый код только внутри тел методов из плана.

### Этап E — `CPlayerPed`

- Всегда держать в контексте `CPad*`, `CPlayerInfo`, `CWanted`, `CPedGroups` ([libGTASA/types_structs/CPlayerPedData.md](libGTASA/types_structs/CPlayerPedData.md)).
- Закрыть баг с **двойным вызовом** `GetButtonSprintResults` (хук + `plugin::`).

### Этап F — Верификация `CPedSaveStructure` и `GetCurrentKeyPressed`

- Сравнение с exe; при полном совпадении — зафиксировать в коммите «verified against FUN_…».

### Этап G — Финализация хуков и регрессия

- Все `{ .reversed = false }` из списка Ped/PlayerPed — снять.
- Полнотекстовый grep: `plugin::Call.*CPed` / `CPlayerPed` в целевых файлах = 0 для перечисленных методов.
- Debug Win32 build.

---

## 4. Что добавлять / удалять / переименовывать

- **Добавлять:** только локальные вспомогательные функции **внутри .cpp** или `static` в анонимном namespace, если это уменьшает дублирование без изменения публичного API.
- **Удалять:** `plugin::Call*`, сырые касты к адресам для методов из плана после полной замены.
- **Переименовывать:** только параметры вида `arg0`/`arg1`, если Android DWARF даёт осмысленные имена; **поля классов не переименовывать** (reverse.mdc).
- **Не делать:** `goto`, упрощения веток, TODO/заглушки, изменение `VALIDATE_SIZE` и порядка полей.

---

## 5. Связанные типы libGTASA (обязательно держать открытыми)

- [libGTASA/types_structs/CPed.md](libGTASA/types_structs/CPed.md)
- [libGTASA/types_structs/CPlayerPed.md](libGTASA/types_structs/CPlayerPed.md) + [CPlayerPedData.md](libGTASA/types_structs/CPlayerPedData.md)
- [libGTASA/types_structs/CPedSaveStructure.md](libGTASA/types_structs/CPedSaveStructure.md)
- [libGTASA/types_structs/CPad.md](libGTASA/types_structs/CPad.md) (для семантики ввода; PC-функция может называться `CPCKeyboard_*` в functions)

---

## 6. Критерий готовности

- Нет `plugin::Call` / raw address в телах методов из раздела 1 для Ped/PlayerPed (кроме временно не тронутых **вне** списка — тогда отдельный список в коммите).
- Хуки `InjectHooks` отражают нативные тела (`reversed = true` по умолчанию).
- Проект собирается Debug Win32.
- Поведение совпадает с эталоном по ключевым сценариям: шаги/звук, выталкивание из коллизии, `ProcessControl` с пассажиром/водителем, переключение оружия и групповые команды игрока, сохранение/загрузка педа через `CPedSaveStructure`.
