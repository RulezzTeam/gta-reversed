---
name: Entity Ped recovery v2
overview: "Расширенный поэтапный план восстановления методов CPed, CPlayerPed, CPedSaveStructure и GetCurrentKeyPressed: точные сигнатуры из заголовков, пары Win/Android артефактов, цепочки вызовов, методика маппинга полей без переименования layout, политика комментариев в .h, распределение по subagents (по файлам), критерии готовности без plugin/raw-call и без «хаков» указателейx/offset там, где уже есть именованные члены."
todos:
  - id: subagent-ped-cpp
    content: "Subagent A: Ped.cpp — порты UpdatePosition, CalculateNewVelocity, DoFootLanded, PlayFootSteps, PositionPedOutOfCollision, KillPedWithCar, MakeTyresMuddySectorList, ProcessEntityCollision, ProcessControl; убрать +0x470 хак после offsetof-маппинга; включить VMT-хуки ProcessControl/ProcessEntityCollision; снять reversed=false"
    status: completed
  - id: subagent-player-cpp
    content: "Subagent B: PlayerPed.cpp — 10 методов плана + недостающие RH_ScopedInstall; по желанию очистка прочих plugin::Call в файле"
    status: in_progress
  - id: subagent-save-pad
    content: "Subagent C+D: PedSaveStructure.cpp + Pad.cpp GetCurrentKeyPressed — сверка с FUN_* и Android, правки только при расхождении"
    status: pending
  - id: header-comments
    content: "После маппинга DWARF: добавить в Ped.h/PlayerPed.h/Pad.h комментарии Android-имён к полям/enum без переименования"
    status: pending
  - id: build-verify
    content: Debug Win32 build + rg по Ped.cpp/PlayerPed.cpp на plugin::Call и сырые 0x5E/0x60 адреса в целевых телах
    status: pending
isProject: false
---

# План восстановления Entity/Ped + Pad (детализированный)

## 0. Ограничения и политика (жёстко)

- **Layout**: не менять порядок полей, `VALIDATE_SIZE`, размеры структур ([`Ped.h`](source/game_sa/Entity/Ped/Ped.h), [`Physical.h`](source/game_sa/Entity/Physical.h), [`Entity.h`](source/game_sa/Entity/Entity.h), [`PedSaveStructure.h`](source/game_sa/Entity/Ped/PedSaveStructure.h)).
- **Имена полей**: не переименовывать существующие поля; если в Android DWARF имя другое — **только комментарий** рядом с полем/enum в заголовке (как вы просили).
- **Код**: без заглушек, без «упрощённой логики», без `goto`/labels ([`.cursor/rules/reverse.mdc`](.cursor/rules/reverse.mdc)); цель — поведение и ветвления, эквивалентные `FUN_*` / Android-деcompile, с читаемыми именами локальных переменных и вызовами **существующих** методов проекта.
- **Указатели/адреса**: запрещено оставлять `plugin::Call*` / сырой `__thiscall` на адрес exe в финальных телах целевых методов. Запрещено **долгосрочно** опираться на `reinterpret_cast<uint8*>(this)+0x…`, если тот же битовый/скалярный смысл можно выразить через **документированный** доступ к полям после проверки `offsetof` (см. §6 про `0x470`).
- **Откаты**: не использовать `revert` как способ «закрыть задачу»; при ошибке компиляции или расхождении — доработка порта, а не откат на `plugin::Call`.

---

## 1. Объём: файлы, классы, методы

### 1.1 [`source/game_sa/Entity/Ped/Ped.cpp`](source/game_sa/Entity/Ped/Ped.cpp) — класс `CPed`

**Сигнатуры из [`Ped.h`](source/game_sa/Entity/Ped/Ped.h)** (точные строки объявлений):

- `void ProcessControl() override;`
- `void SpecialEntityPreCollisionStuff(CPhysical* colPhysical, bool bIgnoreStuckCheck, bool& bCollisionDisabled, bool& bCollidedEntityCollisionIgnored, bool& bCollidedEntityUnableToMove, bool& bThisOrCollidedEntityStuck) override;`
- `uint8 SpecialEntityCalcCollisionSteps(bool& bProcessCollisionBeforeSettingTimeStep, bool& unk2) override;`
- `int32 ProcessEntityCollision(CEntity* entity, CColPoint* colPoint) override;`
- `void PositionAttachedPed();`
- `bool PositionPedOutOfCollision(int32 exitDoor, CVehicle* vehicle, bool findClosestNode);`
- `void SortPeds(CPed** pedList, int32 firstIdx, int32 lastIdx);`
- `void UpdatePosition();`
- `void CalculateNewVelocity();`
- `void DoFootLanded(bool leftFoot, uint8 arg1);`
- `void PlayFootSteps();`
- `void KillPedWithCar(CVehicle* car, float fDamageIntensity, bool bPlayDeadAnimation);`
- `void MakeTyresMuddySectorList(PtrListType& ptrList);` (шаблон)

**Текущее состояние репозитория (на момент планирования)** — что ещё не «чистый» C++:

- Уже портировано нативно (проверить diff с `FUN_005dfdf0`): **`PositionAttachedPed`** (тело в [`Ped.cpp`](source/game_sa/Entity/Ped/Ped.cpp) ~L1419+), **`SortPeds`** (вспомогательная рекурсия в анонимном namespace + `SortPedsRecurse`), **`SpecialEntityPreCollisionStuff`** (порт с `FUN_005e3c30`, но с `reinterpret_cast` +0x470 — подлежит замене по §6).
- Всё ещё **сырой вызов exe** или `plugin::Call`: `PositionPedOutOfCollision` (`0x5E0820`), `UpdatePosition` (`0x5E1B10`), `CalculateNewVelocity` (`0x5E4C50`), `DoFootLanded` (`0x5E5380`), `PlayFootSteps` (`plugin::CallMethod<0x5E57F0>`), `KillPedWithCar` (`0x5F0360`), `MakeTyresMuddySectorList` (`0x6AE0D0`), `ProcessControl` (`plugin::CallMethod<0x5E8CD0>`), `ProcessEntityCollision` (`plugin::CallMethodAndReturn<0x5E2530>`).
- **`SpecialEntityCalcCollisionSteps`**: в коде уже есть нативная реализация, но её нужно **верифицировать построчно** против [`reversed/gta_sa_exe/functions/FUN_005e3e90_0x5e3e90/code.c`](reversed/gta_sa_exe/functions/FUN_005e3e90_0x5e3e90/code.c) (Windows эталон для PC); Android [`libGTASA/functions/CPed_SpecialEntityCalcCollisionSteps_0x69d97c.md`](libGTASA/functions/CPed_SpecialEntityCalcCollisionSteps_0x69d97c.md) может отличаться по размеру/веткам — при конфликте приоритет **Windows `FUN_*`**, Android — для имён и семантики вспомогательных вызовов.

**Хуки в `CPed::InjectHooks`** ([`Ped.cpp`](source/game_sa/Entity/Ped/Ped.cpp) ~L91+):

- После полного натива **`ProcessControl`**: раскомментировать и включить **`RH_ScopedVMTInstall(ProcessControl, 0x5E8CD0)`** (сейчас закомментирован с пояснением).
- После полного натива **`ProcessEntityCollision`**: включить установку хука (сейчас закомментирован `RH_ScopedVirtualInstall(ProcessEntityCollision, 0x5E2530, …)` — выровнять с принятым в файле макросом VMT/Virtual по конвенции проекта).
- Для методов с `{ .reversed = false }` в списке (`PlayFootSteps`, `DoFootLanded`, `CalculateNewVelocity`, `UpdatePosition`, `MakeTyresMuddySectorList`, `KillPedWithCar`, `PositionPedOutOfCollision`): **снять флаг** после полного порта.

---

### 1.2 [`source/game_sa/Entity/Ped/PlayerPed.cpp`](source/game_sa/Entity/Ped/PlayerPed.cpp) — класс `CPlayerPed`

**Сигнатуры из [`PlayerPed.h`](source/game_sa/Entity/Ped/PlayerPed.h)**:

- `void ProcessAnimGroups();`
- `void SetRealMoveAnim();`
- `void Compute3rdPersonMouseTarget(bool meleeWeapon);`
- `void DrawTriangleForMouseRecruitPed();`
- `void KeepAreaAroundPlayerClear();`
- `void MakeThisPedJoinOurGroup(CPed* ped);`
- `void SetInitialState(bool bGroupCreated);`
- `void EvaluateNeighbouringTarget(CEntity* target, CEntity** outTarget, float* outTargetPriority, float maxDistance, float arg4, bool arg5);`
- `void ProcessGroupBehaviour(CPad* pad);`
- `void ProcessWeaponSwitch(CPad* pad);`
- `float GetButtonSprintResults(eSprintType sprintType);`

**Текущее состояние**:

- `GetButtonSprintResults`: уже **нативное тело** + MSVC `__asm { and edx, edx }` для сохранения `edx` ([`PlayerPed.cpp`](source/game_sa/Entity/Ped/PlayerPed.cpp) ~L680+); `InjectHooks` уже без `{ .reversed = false }` для этого адреса.
- Остальные методы плана: в основном **`plugin::CallMethod*`** (см. grep по файлу).
- **Дополнительно** (не в исходном коротком списке из чата, но в файле есть `plugin::Call`): `ControlButtonSprint` (`0x60A610`), и ещё несколько `0x60CC50`, `0x60DC50`, `0x60E530` — решить: либо включить в тот же subagent-прогон «очистки PlayerPed.cpp», либо отдельным подпунктом после закрытия 10 методов мастер-плана (чтобы не раздувать scope без явного запроса).

**Хуки**: часть методов **не зарегистрирована** в `CPlayerPed::InjectHooks` (например `ProcessAnimGroups` / `SetRealMoveAnim` и др.) — после порта добавить **`RH_ScopedInstall(..., addr)`** для симметрии с остальным кодом и для реверс-хуков (проверить конвенцию `RH_Scoped*` в этом файле).

---

### 1.3 [`source/game_sa/Entity/Ped/PedSaveStructure.cpp`](source/game_sa/Entity/Ped/PedSaveStructure.cpp) — `CPedSaveStructure`

**Сигнатуры из [`PedSaveStructure.h`](source/game_sa/Entity/Ped/PedSaveStructure.h)**:

- `void Extract(CPed* ped);`
- `void Construct(CPed* ped);`

**Задача**: не «писать с нуля», а **верификация** против [`FUN_005d43d0_0x5d43d0`](reversed/gta_sa_exe/functions/FUN_005d43d0_0x5d43d0/) и [`FUN_005d44b0_0x5d44b0`](reversed/gta_sa_exe/functions/FUN_005d44b0_0x5d44b0/) + Android [`libGTASA/functions/CPedSaveStructure_Construct_0x676758.md`](libGTASA/functions/CPedSaveStructure_Construct_0x676758.md), [`..._Extract_0x676960.md`](libGTASA/functions/CPedSaveStructure_Extract_0x676960.md). При расхождении править **только .cpp**, не layout.

---

### 1.4 [`source/game_sa/Pad.cpp`](source/game_sa/Pad.cpp) — свободная функция

**Сигнатура из [`Pad.h`](source/game_sa/Pad.h)**:

- `int GetCurrentKeyPressed(RsKeyCodes& keys);` — Win эталон [`FUN_00541490_0x541490`](reversed/gta_sa_exe/functions/FUN_00541490_0x541490/); Android имя в артефактах часто как `CPCKeyboard_GetCurrentKeyPressed_*` (см. план-оригинал: `libGTASA/functions/CPCKeyboard_GetCurrentKeyPressed_0x5f27e0.md`).

---

## 2. Матрица «метод — класс — файл — Win — Android»

Формат: **Метод** → **Win `FUN_*` папка** → **Android `libGTASA/functions/*.md`** → **Заметки**

- **`CPed::PositionAttachedPed`** → [`FUN_005dfdf0_0x5dfdf0`](reversed/gta_sa_exe/functions/FUN_005dfdf0_0x5dfdf0/) → [`CPed_PositionAttachedPed_0x69e844.md`](libGTASA/functions/CPed_PositionAttachedPed_0x69e844.md) (+ при необходимости второй адрес из мастер-плана) → **в репо уже нативно; финальный аудит diff vs `code.c`**.

- **`CPed::PositionPedOutOfCollision`** → [`FUN_005e0820_0x5e0820`](reversed/gta_sa_exe/functions/FUN_005e0820_0x5e0820/) → [`CPed_PositionPedOutOfCollision_0x695ca4.md`](libGTASA/functions/CPed_PositionPedOutOfCollision_0x695ca4.md) (+ вариант `0x32e1a0` из плана) → вызывает `CVehicle`, `CPathFind`, `m_pAttachToEntity` / двери; смотреть [`Vehicle.h`](source/game_sa/Entity/Vehicle/Vehicle.h), задачи входа/выхода.

- **`CPed::SortPeds`** → [`FUN_005e17e0_0x5e17e0`](reversed/gta_sa_exe/functions/FUN_005e17e0_0x5e17e0/) → [`CPed_SortPeds_0x696afc.md`](libGTASA/functions/CPed_SortPeds_0x696afc.md) → **нативно есть**; сверить сравнение расстояний (в оригинале `SQRT` на каждом сравнении — при желании оптимизации **не менять порядок сравнений float** без доказательства эквивалентности).

- **`CPed::UpdatePosition`** → [`FUN_005e1b10_0x5e1b10`](reversed/gta_sa_exe/functions/FUN_005e1b10_0x5e1b10/) → [`CPed_UpdatePosition_0x697b04.md`](libGTASA/functions/CPed_UpdatePosition_0x697b04.md) → большой граф; опираться на callees в `method.md` / список CALLEE в шапке `code.c`.

- **`CPed::CalculateNewVelocity`** → [`FUN_005e4c50_0x5e4c50`](reversed/gta_sa_exe/functions/FUN_005e4c50_0x5e4c50/) → [`CPed_CalculateNewVelocity_0x697518.md`](libGTASA/functions/CPed_CalculateNewVelocity_0x697518.md) → уже известные маппинги: `CGeneral::LimitRadianAngle` (`0x53CB50`), `CPedIntelligence::GetTaskUseGun` / `GetTaskFighting`, `SurfaceInfos_c::IsStairs` (`0x55E7B0`), поля `m_vecAnimMovingShift`, `m_fCurrentRotation` / `m_fAimingRotation`, `CTimer::GetTimeStep` (`DAT_00b7cb5c`).

- **`CPed::DoFootLanded`** → [`FUN_005e5380_0x5e5380`](reversed/gta_sa_exe/functions/FUN_005e5380_0x5e5380/) → [`CPed_DoFootLanded_0x69a79c.md`](libGTASA/functions/CPed_DoFootLanded_0x69a79c.md) → второй аргумент в Android переименовать по DWARF; в заголовке оставить `uint8 arg1`, в .cpp дать локальное имя + комментарий к параметру в .h если найдено имя.

- **`CPed::PlayFootSteps`** → [`FUN_005e57f0_0x5e57f0`](reversed/gta_sa_exe/functions/FUN_005e57f0_0x5e57f0/) → [`CPed_PlayFootSteps_0x699078.md`](libGTASA/functions/CPed_PlayFootSteps_0x699078.md) → связки: `RpAnimBlendClumpGetFirstAssociation` / иерархия анимаций, `CAEPedAudioEntity`, `CTaskSimpleLand`, партиклы/поверхности; **типы ассоциаций** сверить с текущими [`Animation`](source/game_sa/Animation/) / `CAnimBlendAssociation` API.

- **`CPed::KillPedWithCar`** → [`FUN_005f0360_0x5f0360`](reversed/gta_sa_exe/functions/FUN_005f0360_0x5f0360/) → [`CPed_KillPedWithCar_0x6a6194.md`](libGTASA/functions/CPed_KillPedWithCar_0x6a6194.md) (+ `_2`) → `CPedDamageResponse`, события, задачи смерти.

- **`CPed::MakeTyresMuddySectorList`** → [`FUN_006ae0d0_0x6ae0d0`](reversed/gta_sa_exe/functions/FUN_006ae0d0_0x6ae0d0/) → [`CPed_MakeTyresMuddySectorList_0x77e8f4.md`](libGTASA/functions/CPed_MakeTyresMuddySectorList_0x77e8f4.md) → шаблон для `CPtrListSingleLink<CPhysical*>`; смотреть [`CWorld`](source/game_sa/World.h) repeat sector, [`CVehicle`](source/game_sa/Entity/Vehicle/Vehicle.h) грязь шин.

- **`CPed::ProcessControl`** → [`FUN_005e8cd0_0x5e8cd0`](reversed/gta_sa_exe/functions/FUN_005e8cd0_0x5e8cd0/) → главный Android ориентир [`CPed_ProcessControl_0x698730.md`](libGTASA/functions/CPed_ProcessControl_0x698730.md) (именованные вызовы: `m_pedAudio.Service`, `PruneReferences`, `ProcessBuoyancy`, `CPedIntelligence::ProcessFirst` / `Process`, `PlayFootSteps`, `CalculateNewVelocity`, `UpdatePosition`, `CPopulation::UpdatePedCount`, и т.д.) → виртуальный вызов `+0x5C` на `this` в Win — сопоставить с **`CPhysical::ProcessShift`** или эквивалентом в вашей иерархии (проверить vtable индекс в [`Physical.h`](source/game_sa/Entity/Physical.h) / реализацию).

- **`CPed::SpecialEntityPreCollisionStuff`** → [`FUN_005e3c30_0x5e3c30`](reversed/gta_sa_exe/functions/FUN_005e3c30_0x5e3c30/) → [`CPed_SpecialEntityPreCollisionStuff_0x69d75c.md`](libGTASA/functions/CPed_SpecialEntityPreCollisionStuff_0x69d75c.md) → убрать `reinterpret_cast` после маппинга §6.

- **`CPed::SpecialEntityCalcCollisionSteps`** → [`FUN_005e3e90_0x5e3e90`](reversed/gta_sa_exe/functions/FUN_005e3e90_0x5e3e90/) → [`CPed_SpecialEntityCalcCollisionSteps_0x69d97c.md`](libGTASA/functions/CPed_SpecialEntityCalcCollisionSteps_0x69d97c.md) → сверка с текущим телом.

- **`CPed::ProcessEntityCollision`** → [`FUN_005e2530_0x5e2530`](reversed/gta_sa_exe/functions/FUN_005e2530_0x5e2530/) → [`CPed_ProcessEntityCollision_0x6996dc.md`](libGTASA/functions/CPed_ProcessEntityCollision_0x6996dc.md) (+ `_2` при наличии) → самый большой порт; опираться на [`CCollision`](source/game_sa/Collision/), [`CColPoint`](source/game_sa/Collision/ColPoint.h), [`CPhysical`](source/game_sa/Entity/Physical.h).

**`CPlayerPed` (каждый метод — Win FUN + Android doc)** — адреса из вашего мастер-плана / `InjectHooks` где есть:

- `ProcessAnimGroups` `0x6098F0` → `FUN_006098f0` → [`CPlayerPed_ProcessAnimGroups_0x6c37e0.md`](libGTASA/functions/CPlayerPed_ProcessAnimGroups_0x6c37e0.md)
- `SetRealMoveAnim` `0x60A9C0` → `FUN_0060a9c0` → [`CPlayerPed_SetRealMoveAnim_0x6c1170.md`](libGTASA/functions/CPlayerPed_SetRealMoveAnim_0x6c1170.md)
- `Compute3rdPersonMouseTarget` `0x60B650` → `FUN_0060b650` → [`CPlayerPed_Compute3rdPersonMouseTarget_0x6c6f1c.md`](libGTASA/functions/CPlayerPed_Compute3rdPersonMouseTarget_0x6c6f1c.md) + [`TheCamera`](source/game_sa/Camera.h), [`CPickups`](source/game_sa/Pickups.h)
- `DrawTriangleForMouseRecruitPed` `0x60BA80` → `FUN_0060ba80` → [`CPlayerPed_DrawTriangleForMouseRecruitPed_0x6c7284.md`](libGTASA/functions/CPlayerPed_DrawTriangleForMouseRecruitPed_0x6c7284.md)
- `KeepAreaAroundPlayerClear` `0x60C1E0` → `FUN_0060c1e0` → [`CPlayerPed_KeepAreaAroundPlayerClear_0x6c7718.md`](libGTASA/functions/CPlayerPed_KeepAreaAroundPlayerClear_0x6c7718.md) + [`CPedGroups`](source/game_sa/PedGroups.h)
- `MakeThisPedJoinOurGroup` `0x60C840` → `FUN_0060c840` → [`CPlayerPed_MakeThisPedJoinOurGroup_0x6c7e00.md`](libGTASA/functions/CPlayerPed_MakeThisPedJoinOurGroup_0x6c7e00.md)
- `SetInitialState` `0x60CD20` → `FUN_0060cd20` → [`CPlayerPed_SetInitialState_0x6c0d50.md`](libGTASA/functions/CPlayerPed_SetInitialState_0x6c0d50.md)
- `EvaluateNeighbouringTarget` `0x60D1C0` → `FUN_0060d1c0` → [`CPlayerPed_EvaluateNeighbouringTarget_0x6c602c.md`](libGTASA/functions/CPlayerPed_EvaluateNeighbouringTarget_0x6c602c.md) + не путать с `EvaluateTarget` (`0x60D020`)
- `ProcessGroupBehaviour` `0x60D350` → `FUN_0060d350` → [`CPlayerPed_ProcessGroupBehaviour_0x6c3c70.md`](libGTASA/functions/CPlayerPed_ProcessGroupBehaviour_0x6c3c70.md)
- `ProcessWeaponSwitch` `0x60D850` → `FUN_0060d850` → [`CPlayerPed_ProcessWeaponSwitch_0x6c3278.md`](libGTASA/functions/CPlayerPed_ProcessWeaponSwitch_0x6c3278.md)
- `GetButtonSprintResults` `0x60A820` → `FUN_0060a820` → [`CPlayerPed_GetButtonSprintResults_0x6c41a0.md`](libGTASA/functions/CPlayerPed_GetButtonSprintResults_0x6c41a0.md) — уже нативно; финально сверить с `code.c`.

---

## 3. Вызовы и порядок (логическая цепочка)

```mermaid
flowchart TD
  subgraph pedFrame [CPed frame]
    PC[ProcessControl]
    PC --> PB[ProcessBuoyancy]
    PC --> PAnim[PlayFootSteps]
    PC --> CNV[CalculateNewVelocity]
    PC --> UP[UpdatePosition]
    PC --> PS[Physical_ProcessShift_or_vslot_0x5C]
    PC --> CPI1[CPedIntelligence ProcessFirst]
    PC --> CPI2[CPedIntelligence Process]
  end
  subgraph collision [Collision pipeline]
    SEPre[SpecialEntityPreCollisionStuff]
    SECalc[SpecialEntityCalcCollisionSteps]
    PEC[ProcessEntityCollision]
    SEPre --> SECalc --> PEC
  end
  subgraph playerOnly [CPlayerPed]
    PGB[ProcessGroupBehaviour]
    PWS[ProcessWeaponSwitch]
    PGB --> PWS
  end
```

**Порядок работ (рекомендуемый)**:

1. «Листья» с малым числом callees: `SortPeds` (аудит), `DoFootLanded`, затем `PlayFootSteps`.
2. Кинематика: `CalculateNewVelocity` → `UpdatePosition`.
3. Тяжёлые сцены: `PositionPedOutOfCollision`, `KillPedWithCar`, `MakeTyresMuddySectorList`.
4. Коллизии: уточнить `SpecialEntityCalcCollisionSteps` по Win, затем `ProcessEntityCollision`, параллельно чистка `SpecialEntityPreCollisionStuff` от offset-хака.
5. Агрегатор: `ProcessControl` (последним крупным блоком), затем включить VMT-хук.
6. `CPlayerPed` кластер.
7. Верификация `CPedSaveStructure` + `GetCurrentKeyPressed`.
8. Сборка Debug Win32 + grep на остаточные `plugin::Call` / `0x5E…` / `0x60…` в целевых файлах.

---

## 4. Методика восстановления (пошагово, для каждого метода)

1. Открыть **Win** [`code.c`](reversed/gta_sa_exe/functions/FUN_xxxxx_0xxxxx/code.c) + при необходимости [`pcode.md`](reversed/gta_sa_exe/functions/FUN_xxxxx_0xxxxx/pcode.md) / [`method.md`](reversed/gta_sa_exe/functions/FUN_xxxxx_0xxxxx/method.md).
2. Открыть **Android** соответствующий `.md` в [`libGTASA/functions/`](libGTASA/functions/) — взять **имена** локальных, **имена callees**, ветвления.
3. Для каждого `FUN_xxxxxxxx` callee: `rg "0xXXXXXXXX" source/game_sa` → найти класс/метод в репо (часто уже есть `RH_ScopedInstall`).
4. Перенести логику в .cpp: заменить магические константы на именованные из репо (`MODEL_*`, `ePedState`, флаги `physicalFlags`, `m_nPedFlags` биты — через существующие bool поля, не выдумывая новых).
5. Сверить **все ранние `return`** и очистку флагов с Win-ветками.
6. Снять `plugin::Call` / raw cast; обновить `InjectHooks`.
7. `cmake --build` **Debug Win32** ([`.cursor/rules/reverse.mdc`](.cursor/rules/reverse.mdc)).

---

## 5. Маппинг полей / типов / «магических» смещений

### 5.1 Общие правила

- Любое смещение вида `in_ECX + 0xNNN` из `code.c` переводить в член только после **`offsetof` проверки** (временный `static_assert` в .cpp рядом с портом, затем удалить или оставить как документирующий тест, если проект это допускает).
- Битовые поля: в репо уже есть крупный анонимный блок битов в [`Ped.h`](source/game_sa/Entity/Ped/Ped.h) (комментарии `m_nPedFlags` / второй/третий набор). Для тестов «как dword» использовать **существующий** паттерн проекта (если есть `std::bit_cast` / union) — **не** плодить второй параллельный набор флагов вне класса.

### 5.2 Специальный случай `SpecialEntityPreCollisionStuff` и `0x470`

- Сейчас: `reinterpret_cast<uint8*>(this) + 0x470` ([`Ped.cpp`](source/game_sa/Entity/Ped/Ped.cpp) ~L3654).
- **Действие**: вычислить, какому **конкретному** полю или **минимальному поднабору** битов соответствует `0x470` (через `offsetof` от начала `CPed` и сопоставление с картой полей в [`Ped.h`](source/game_sa/Entity/Ped/Ped.h)).
- **Если** это окажется «середина» упакованных битов без одного имени: не делать вечный raw-pointer; завести **маленький private helper** в .cpp (`GetPedFlagWordN()`) поверх **существующих** bool-битов с комментарием «упаковано как в SA», либо добавить в .h **комментарий** к соответствующей группе битов с указанием Android/Win имени **без** изменения layout.

### 5.3 `SpecialEntityCalcCollisionSteps` и смещения Win `FUN_005e3e90`

Примеры полей из Win-деcompile (для маппинга при верификации):

- `in_ECX + 0xfc`, `+0x480`, `+0x568`, `+0x9c` (elasticity / vehicle ptr / standing entity / move speed) — сопоставить с [`CPhysical`](source/game_sa/Entity/Physical.h) (`m_vecMoveSpeed` начинается после `physicalFlags`), [`CPed`](source/game_sa/Entity/Ped/Ped.h) (`m_pVehicle`, `m_standingOnEntity`, `m_fElasticity` наследуется из `CPhysical`).

---

## 6. Что добавлять / удалять / переименовывать

- **Добавлять**: только локальные `static` / анонимный namespace хелперы внутри того же .cpp, если это сокращает дублирование без изменения публичного API.
- **Удалять**: все `plugin::Call*` и `((void(__thiscall*)...))addr` из тел методов §1 после полного порта.
- **Переименовывать**: только параметры уровня `.cpp` / локальные имена; **публичные параметры в .h** — только если Android DWARF даёт ясное имя **и** это не ломает внешний API (для `arg1` в `DoFootLanded` — предпочтительно комментарий в .h + хорошее имя локальной копии в .cpp).
- **Комментарии в .h**: для enum/полей где Android имя другое — строка вида `// Android/DWARF: …` (без алиасов типов).

---

## 7. Subagents: один агент на файл (без пересечения правок)

Запускать **последовательно** (чтобы git-merge не конфликтовал), внутри агента — параллельное чтение `FUN_*` + `libGTASA`.

| Subagent | Файл(ы) | Входные артефакты | Выход |
|----------|---------|-------------------|--------|
| **A** | [`Ped.cpp`](source/game_sa/Entity/Ped/Ped.cpp) + при необходимости минимальные правки [`Ped.h`](source/game_sa/Entity/Ped/Ped.h) только комментарии | Все `FUN_005e*` / `FUN_005f0360` / `FUN_006ae0d0` из §2 + Android пары | Нативные тела + `InjectHooks` для `ProcessControl` / `ProcessEntityCollision` |
| **B** | [`PlayerPed.cpp`](source/game_sa/Entity/Ped/PlayerPed.cpp) + комментарии в [`PlayerPed.h`](source/game_sa/Entity/Ped/PlayerPed.h) | Все `FUN_0060*` из §1.2 + Android `CPlayerPed_*.md` | Нативные тела + недостающие `RH_ScopedInstall` |
| **C** | [`PedSaveStructure.cpp`](source/game_sa/Entity/Ped/PedSaveStructure.cpp) | `FUN_005d43d0`, `FUN_005d44b0` + Android `CPedSaveStructure_*` | Дифф только при расхождении |
| **D** | [`Pad.cpp`](source/game_sa/Pad.cpp) + комментарий в [`Pad.h`](source/game_sa/Pad.h) при необходимости | `FUN_00541490` + Android `CPCKeyboard_GetCurrentKeyPressed_*` | Подтверждение или точечный фикс |

**Промпт-обёртка для каждого subagent** (копировать как преамбулу):

- Рабочая директория: `c:\Workspace\gta-sa-new`.
- Запрещено: `plugin::Call`, raw exe cast, `goto`, заглушки, `revert`.
- Обязательно: после правок — `cmake --build` Debug Win32; перечислить остаточные `plugin::Call` в своём файле.
- Ссылки: перечислить конкретные `FUN_*` папки и `libGTASA/functions/*.md` из §2 для этого файла.

---

## 8. Критерии готовности (чеклист)

- В [`Ped.cpp`](source/game_sa/Entity/Ped/Ped.cpp): нет `plugin::Call` и нет `__thiscall*)0x5` для методов из §1.1; `ProcessControl` и `ProcessEntityCollision` имеют включённые хуки в `InjectHooks`.
- В [`PlayerPed.cpp`](source/game_sa/Entity/Ped/PlayerPed.cpp): для 10 методов плана — нативные тела; `GetButtonSprintResults` остаётся нативным; по возможности убраны остальные `plugin::Call` **в том же файле**, если входили в ваш расширенный scope.
- [`PedSaveStructure.cpp`](source/game_sa/Entity/Ped/PedSaveStructure.cpp) / [`Pad.cpp`](source/game_sa/Pad.cpp): верификация задокументирована (краткий комментарий «verified vs FUN_…» рядом с функцией или в commit message).
- Сборка **Debug Win32** зелёная.
