---
name: Vehicle classes recovery
overview: "Пошаговое восстановление всех методов из [windows_android_recovery_master_plan.md](docs/recovery/windows_android_recovery_master_plan.md) (разделы `Vehicle.cpp`, `Automobile.cpp`, `Plane.cpp`, `MonsterTruck.cpp`, `QuadBike.cpp`, `Train.cpp`): замена `plugin::Call` / raw-вызовов на полную логику по Android `libGTASA` + верификация по Windows `reversed/gta_sa_exe`, с обновлением хуков `RH_ScopedInstall` и сохранением бинарной совместимости layout."
todos:
  - id: vehicle-base
    content: Восстановить все методы из Vehicle.cpp по списку этапа A (колбэки RW, апгрейды, InflictDamage, FlyingControl, частицы, прицепы, оружие, свет, ProcessWeapons, FireFixedMachineGuns, DoDriveByShootings) и обновить RH_ScopedInstall
    status: in_progress
  - id: automobile-four
    content: "Восстановить CAutomobile: UpdateWheelMatrix, HasCarStoppedBecauseOfLight, PreRender, Render"
    status: pending
  - id: plane-block
    content: Восстановить все методы CPlane из этапа C
    status: pending
  - id: monster-quad
    content: Восстановить CMonsterTruck (6 методов) и CQuadBike::ProcessControl
    status: pending
  - id: train-block
    content: Восстановить CTrain ctor (0x6F6030), статические/глобальные train-методы, TrainHitStuff, разрешить unknown 0x424100 @ Train.cpp:~883, ProcessControl VMT 0x6F86A0
    status: pending
  - id: verify-build
    content: Сборка Debug Win32 и точечная проверка вызовов из CCarCtrl/задач для plane/train по мере необходимости
    status: pending
isProject: false
---

# План восстановления CVehicle, CAutomobile, CPlane, CMonsterTruck, CQuadBike, CTrain

## Исходная нумерация и охват

Сводка из [windows_android_recovery_master_plan.md](docs/recovery/windows_android_recovery_master_plan.md) (строки ~101–108): какие `.cpp` ещё опираются на бинарь/хуки.

- [Vehicle.cpp](source/game_sa/Entity/Vehicle/Vehicle.cpp) — **31** binary-backed, **2** explicit unreversed hooks  
- [Automobile.cpp](source/game_sa/Entity/Vehicle/Automobile.cpp) — **4** binary-backed  
- [Plane.cpp](source/game_sa/Entity/Vehicle/Plane.cpp) — **9** binary-backed  
- [MonsterTruck.cpp](source/game_sa/Entity/Vehicle/MonsterTruck.cpp) — **6** binary-backed  
- [QuadBike.cpp](source/game_sa/Entity/Vehicle/QuadBike.cpp) — **1** binary-backed  
- [Train.cpp](source/game_sa/Entity/Vehicle/Train.cpp) — **21** binary-backed, **20** explicit unreversed hooks  

Иерархия (важно для порядка работ и общих вызовов вроде `CVehicle::FlyingControl`, апгрейдов, оружия):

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

---

## Справочники libGTASA (типы и классы)

Для полей, флагов и связей читать параллельно с телами методов:

- Общее: [libGTASA/types_structs/CVehicle.md](libGTASA/types_structs/CVehicle.md), [CVehicleFlags.md](libGTASA/types_structs/CVehicleFlags.md), [CVehicleModelInfo.md](libGTASA/types_structs/CVehicleModelInfo.md), [cVehicleParams.md](libGTASA/types_structs/cVehicleParams.md)  
- Автомобиль: [CAutomobile.md](libGTASA/types_structs/CAutomobile.md), [CAutomobileFlags.md](libGTASA/types_structs/CAutomobileFlags.md)  
- Самолёт: [CPlane.md](libGTASA/types_structs/CPlane.md), [CPlaneBanner.md](libGTASA/types_structs/CPlaneBanner.md), [CPlaneBanners.md](libGTASA/types_structs/CPlaneBanners.md), [CPlaneTrail.md](libGTASA/types_structs/CPlaneTrail.md), [CPlaneTrails.md](libGTASA/types_structs/CPlaneTrails.md), [CPool_CVehicle_CPlane.md](libGTASA/types_structs/CPool_CVehicle_CPlane.md)  
- Монстр: [CMonsterTruck.md](libGTASA/types_structs/CMonsterTruck.md)  
- Квадроцикл: [CQuadBike.md](libGTASA/types_structs/CQuadBike.md)  
- Поезд: [CTrain.md](libGTASA/types_structs/CTrain.md), [CTrainDoor.md](libGTASA/types_structs/CTrainDoor.md), [CTrainFlags.md](libGTASA/types_structs/CTrainFlags.md), [CTrainNode.md](libGTASA/types_structs/CTrainNode.md)  

Заголовки в репозитории: [Vehicle.h](source/game_sa/Entity/Vehicle/Vehicle.h), [Automobile.h](source/game_sa/Entity/Vehicle/Automobile.h), [Plane.h](source/game_sa/Entity/Vehicle/Plane.h), [MonsterTruck.h](source/game_sa/Entity/Vehicle/MonsterTruck.h), [QuadBike.h](source/game_sa/Entity/Vehicle/QuadBike.h), [Train.h](source/game_sa/Entity/Vehicle/Train.h) — сигнатуры не менять без крайней необходимости; layout полей не трогать ([reverse.mdc](.cursor/rules/reverse.mdc)).

---

## Методика восстановления (одинакова для каждого метода)

1. **Найти якорь в исходнике** — в мастер-плане указаны `Source location` (номер строки в `.cpp`). Открыть функцию и зафиксировать тип вызова: `plugin::Call`, `plugin::CallMethod`, `plugin::CallAndReturn`, raw `((...)addr)` ([reverse.mdc](.cursor/rules/reverse.mdc)).  
2. **Android как эталон имён и структуры логики** — открыть соответствующий `libGTASA/functions/<Name>_<addr>.md`: `method.md` (алгоритм), `pcode.md` (IR), `code.c` (декомпилят). Несколько файлов с суффиксами `_2`, `_3` — разные компиляции/тела; выбрать то, что соответствует полной логике и cross-ref в типе класса.  
3. **Windows для семантики и краёв** — `reversed/gta_sa_exe/functions/FUN_*_<addr>/code.c` и `method.md` (если есть в плане). Сверять цепочки вызовов и глобалы.  
4. **Восстановить тело** — убрать ранний `return` после `plugin::Call*` и реализовать логику 1:1; не использовать `goto`; магические константы по возможности именовать через существующие enum/константы игры.  
5. **Хуки** — в начале каждого `.cpp` блоки `RH_ScopedInstall` / `RH_ScopedVMTInstall`: для восстановленного метода выставить `{ .reversed = true }` или убрать флаг `false`, если так принято в проекте; убедиться, что адрес совпадает с мастер-планом.  
6. **Сборка** — Debug Win32 через CMake ([reverse.mdc](.cursor/rules/reverse.mdc)); исправлять только ошибки, вызванные текущим изменением.  
7. **Кросс-проверка вызовов** — для методов, которые дергают друг друга, пройти сценарий «кто вызывает» из `method.md` (Callers) в libGTASA.

---

## Этап A — [Vehicle.cpp](source/game_sa/Entity/Vehicle/Vehicle.cpp) (база для Plane/Train weapons, lights, trailer)

Все записи из мастер-плана (раздел начинается ~строка 4444). Ниже — полный перечень пар **метод — сигнатура — Windows RVA — вид вызова — ключевой Android-артефакт** (табличный вид списком).

- **SetVehicleAtomicVisibilityCB** — `RwObject* SetVehicleAtomicVisibilityCB(RwObject* object, void* data)` — `0x6D2690` — raw — `libGTASA/functions/SetVehicleAtomicVisibilityCB_0x7ac20c.md` (и `0x7ac258`)  
- **SetCompAlphaCB** — `RpMaterial* SetCompAlphaCB(RpMaterial* material, void* data)` — `0x6D2950` — raw — `SetCompAlphaCB_0x5cef04.md`, `SetCompAlphaCB_0x7adb20.md`  
- **RemoveUpgradeCB** — `RpAtomic* RemoveUpgradeCB(RpAtomic* atomic, void* data)` — `0x6D3300` — raw — `RemoveUpgradeCB_0x7b0cc8.md`  
- **FindUpgradeCB** — `RpAtomic* FindUpgradeCB(RpAtomic* atomic, void* data)` — `0x6D3370` — raw — `FindUpgradeCB_0x7b0d54.md`  
- **RemoveObjectsCB** — `RwObject* RemoveObjectsCB(RwObject* object, void* data)` — `0x6D33B0` — raw — `RemoveObjectsCB_0x7b0da4.md`, `RemoveObjectsCB_0x7b0e34.md`  
- **FindReplacementUpgradeCB** — `RwObject* FindReplacementUpgradeCB(RwObject* object, void* data)` — `0x6D3490` — raw — `FindReplacementUpgradeCB_0x7b0ee0.md`  
- **CVehicle::AddReplacementUpgrade** — `void CVehicle::AddReplacementUpgrade(int32 modelIndex, int32 nodeId)` — `0x6D3830` — raw — `CVehicle_AddReplacementUpgrade_0x7b0390.md`  
- **CVehicle::GetPlaneOrdnancePosition** — `CVector CVehicle::GetPlaneOrdnancePosition(eOrdnanceType type)` — `0x6D46E0` — raw — `CVehicle_GetPlaneOrdnancePosition_0x7b3820.md`  
- **CVehicle::ProcessBikeWheel** — (длинная сигнатура с `tWheelState`, `eBikeWheelSpecial` в плане) — `0x6D73B0` — `plugin::CallMethod` — `CVehicle_ProcessBikeWheel_0x32b3c0.md`, `CVehicle_ProcessBikeWheel_0x7a6fa4.md`  
- **CVehicle::InflictDamage** — `void CVehicle::InflictDamage(CEntity* damager, eWeaponType weapon, float intensity, CVector coords)` — `0x6D7C90` — raw — `CVehicle_InflictDamage_0x322d80.md`, `CVehicle_InflictDamage_0x7a7848.md`  
- **CVehicle::FlyingControl** — `void CVehicle::FlyingControl(eFlightModel flightModel, float leftRightSkid, float steeringUpDown, float steeringLeftRight, float accelerationBreakStatus)` — `0x6D85F0` — raw (thunk в плане) — `CVehicle_FlyingControl_0x31c870.md`, `CVehicle_FlyingControl_0x7a96c4.md` (+ `_2`)  
- **CVehicle::DoBoatSplashes** — `void CVehicle::DoBoatSplashes(float fWaterDamping)` — `0x6DD130` — `plugin::CallMethod` — `CVehicle_DoBoatSplashes_0x31d1f0.md`, `CVehicle_DoBoatSplashes_0x7ad608.md`  
- **CVehicle::DoSunGlare** — `void CVehicle::DoSunGlare()` — `0x6DD6F0` — raw — `CVehicle_DoSunGlare_0x7adba4.md`  
- **CVehicle::AddSingleWheelParticles** — (сигнатура в плане ~4213) — `0x6DE880` — raw (thunk) — `CVehicle_AddSingleWheelParticles_0x31c7b0.md`, `CVehicle_AddSingleWheelParticles_0x7aef8c.md`  
- **CVehicle::RemoveVehicleUpgrade** — `void CVehicle::RemoveVehicleUpgrade(int32 upgradeModelIndex)` — `0x6DF930` — raw — `CVehicle_RemoveVehicleUpgrade_0x32a770.md`, `CVehicle_RemoveVehicleUpgrade_0x7b0718.md`  
- **CVehicle::AddUpgrade** — `void CVehicle::AddUpgrade(int32 modelIndex, int32 upgradeIndex)` — `0x6DFA20` — raw — `CVehicle_AddUpgrade_0x7b05a4.md`  
- **CVehicle::UpdateTrailerLink** — `void CVehicle::UpdateTrailerLink(bool arg0, bool arg1)` — `0x6DFC50` — raw — `CVehicle_UpdateTrailerLink_0x32a4c0.md`, `CVehicle_UpdateTrailerLink_0x7b161c.md`  
- **CVehicle::UpdateTractorLink** — `void CVehicle::UpdateTractorLink(bool arg0, bool arg1)` — `0x6E0050` — raw — `CVehicle_UpdateTractorLink_0x31c5d0.md`, `CVehicle_UpdateTractorLink_0x7b1978.md`  
- **CVehicle::ScanAndMarkTargetForHeatSeekingMissile** — `CEntity* CVehicle::ScanAndMarkTargetForHeatSeekingMissile(CEntity* entity)` — `0x6E0400` — raw — `CVehicle_ScanAndMarkTargetForHeatSeekingMissile_0x7b3928.md`  
- **CVehicle::FireHeatSeakingMissile** — `void CVehicle::FireHeatSeakingMissile(CEntity* targetEntity, eOrdnanceType type, bool arg2)` — `0x6E05C0` — raw — `CVehicle_FireHeatSeakingMissile_0x7b2bf8.md`  
- **CVehicle::PossiblyDropFreeFallBombForPlayer** — `void CVehicle::PossiblyDropFreeFallBombForPlayer(eOrdnanceType type, bool arg1)` — `0x6E07E0` — raw — `CVehicle_PossiblyDropFreeFallBombForPlayer_0x7b292c.md`  
- **CVehicle::ProcessSirenAndHorn** — `void CVehicle::ProcessSirenAndHorn(bool arg0)` — `0x6E0950` — raw — `CVehicle_ProcessSirenAndHorn_0x31dbb0.md`, `CVehicle_ProcessSirenAndHorn_0x7b4104.md`  
- **CVehicle::DoHeadLightEffect** — `bool CVehicle::DoHeadLightEffect(eVehicleDummy dummyId, CMatrix& vehicleMatrix, uint8 lightId, uint8 lightState)` — `0x6E0A50` — raw — `CVehicle_DoHeadLightEffect_0x7b4368.md`  
- **CVehicle::DoTailLightEffect** — (сигнатура в плане ~4427) — `0x6E1780` — raw — `CVehicle_DoTailLightEffect_0x7b4db8.md`  
- **CVehicle::DoVehicleLights** — `void CVehicle::DoVehicleLights(CMatrix& matrix, eVehicleLightsFlags flags)` — `0x6E1A60` — raw — `CVehicle_DoVehicleLights_0x32b1c0.md`, `CVehicle_DoVehicleLights_0x7b50a4.md`  
- **CVehicle::AddVehicleUpgrade** — `void CVehicle::AddVehicleUpgrade(int32 modelId)` — `0x6E3290` — raw — `CVehicle_AddVehicleUpgrade_0x325900.md`, `CVehicle_AddVehicleUpgrade_0x7aff4c.md`  
- **CVehicle::GetPlaneWeaponFiringStatus** — `void CVehicle::GetPlaneWeaponFiringStatus(bool& status, eOrdnanceType& ordnanceType)` — `0x6E3440` — raw — `CVehicle_GetPlaneWeaponFiringStatus_0x7b2148.md`  
- **IsValidModForVehicle** — `bool IsValidModForVehicle(uint32 modelId, CVehicle* vehicle)` — `0x49B010` — `plugin::CallAndReturn` — `IsValidModForVehicle_0x52edcc.md`  
- **CVehicle::ProcessWeapons** — `void CVehicle::ProcessWeapons()` — `0x6E3950` — raw — `CVehicle_ProcessWeapons_0x32eda0.md`, `CVehicle_ProcessWeapons_0x7b1dd8.md`  
- **CVehicle::FireFixedMachineGuns** — `void CVehicle::FireFixedMachineGuns()` — `0x73DF00` — `plugin::CallMethod` — `CVehicle_FireFixedMachineGuns_0x322ea0.md`, `CVehicle_FireFixedMachineGuns_0x808448.md`  
- **CVehicle::DoDriveByShootings** — `void CVehicle::DoDriveByShootings()` — `0x741FD0` — `plugin::CallMethod` — `CVehicle_DoDriveByShootings_0x32db20.md`, `CVehicle_DoDriveByShootings_0x80801c.md`  

**Типовые цепочки (для проверки после восстановления):**

- Апгрейды: колбэки `*UpgradeCB` → `AddReplacementUpgrade` / `AddVehicleUpgrade` / `RemoveVehicleUpgrade` → `CVehicleModelInfo` / `CModelInfo`  
- Оружие и самолёт: `GetPlaneWeaponFiringStatus` → `ProcessWeapons` → `FireHeatSeakingMissile` / `PossiblyDropFreeFallBombForPlayer` / `FireFixedMachineGuns`  
- Свет: `DoVehicleLights` → `DoHeadLightEffect` / `DoTailLightEffect`  
- Прицепы: `UpdateTrailerLink` / `UpdateTractorLink` ↔ задачи педов и физика `CPhysical`  

**Что доработать в коде:** удалить/заменить все `plugin::Call*` и недостижимый код после ранних `return` там, где тело уже частично набросано; убедиться, что глобальные колбэки RenderWare остаются `extern "C"` или как в оригинале заголовка.

---

## Этап B — [Automobile.cpp](source/game_sa/Entity/Vehicle/Automobile.cpp)

Методы из плана (~3768+):

- **CAutomobile::UpdateWheelMatrix** — `void CAutomobile::UpdateWheelMatrix(int32 nodeIndex, int32 flags)` — `0x6AA290` — raw — `CAutomobile_UpdateWheelMatrix_0x31c5f0.md`, `CAutomobile_UpdateWheelMatrix_0x779e00.md` — Win: `reversed/gta_sa_exe/functions/thunk_FUN_00401a84_0x6aa290/`  
- **CAutomobile::HasCarStoppedBecauseOfLight** — `bool CAutomobile::HasCarStoppedBecauseOfLight()` — `0x44D520` — raw — `CAutomobile_HasCarStoppedBecauseOfLight_0x32c530.md`, `CAutomobile_HasCarStoppedBecauseOfLight_0x4df6c4.md`  
- **CAutomobile::PreRender** — `void CAutomobile::PreRender()` — `0x6AAB50` — `plugin::CallMethod` — несколько `CAutomobile_PreRender_0x*.md` в плане  
- **CAutomobile::Render** — `void CAutomobile::Render()` — `0x6A2B10` — `plugin::CallMethod` — `CAutomobile_Render_0x77c21c.md`  

**Зависимости:** колёса и матрицы (`CAutomobile` + `CDamageManager`), рендер через `CVisibilityPlugins` / клоны атомиков; для PreRender/Render сверять с общим пайплайном `CEntity`/`CPhysical`.

---

## Этап C — [Plane.cpp](source/game_sa/Entity/Vehicle/Plane.cpp)

- **CPlane::BlowUpCar** — `void CPlane::BlowUpCar(CEntity* damager, bool bHideExplosion)` — `0x6CCCF0` — `plugin::CallMethod` — `CPlane_BlowUpCar_0x79d5b0.md`  
- **CPlane::VehicleDamage** — (сигнатура с `eVehicleCollisionComponent`, `eWeaponType`) — `0x6CC4B0` — `plugin::CallMethod` — `CPlane_VehicleDamage_0x79bea4.md`  
- **CPlane::SwitchAmbientPlanes** — `void CPlane::SwitchAmbientPlanes(bool enable)` — `0x6CCC50` — `plugin::Call` — `CPlane_SwitchAmbientPlanes_0x32fc40.md`, `CPlane_SwitchAmbientPlanes_0x79d4dc.md`  
- **CPlane::FindPlaneCreationCoors** — (out-параметры в плане) — `0x6CD090` — `plugin::Call` — `CPlane_FindPlaneCreationCoors_0x79c41c.md`  
- **CPlane::DoPlaneGenerationAndRemoval** — `void CPlane::DoPlaneGenerationAndRemoval()` — `0x6CD2F0` — `plugin::Call` — `CPlane_DoPlaneGenerationAndRemoval_0x319810.md`, `0x79c8f4` (+ `_2`)  
- **CPlane::PreRender** — `0x6C94A0` — `plugin::CallMethod` — `CPlane_PreRender_0x79aa14.md`  
- **CPlane::ProcessControl** — `0x6C9260` — `plugin::CallMethod` — `CPlane_ProcessControl_0x7993b8.md`  
- **CPlane::ProcessControlInputs** — `void CPlane::ProcessControlInputs(uint8 playerNum)` — `0x6CADD0` — `plugin::CallMethod` — `CPlane_ProcessControlInputs_0x799628.md`  
- **CPlane::ProcessFlyingCarStuff** — `0x6CB7C0` — `plugin::CallMethod` — `CPlane_ProcessFlyingCarStuff_0x799f40.md`  

**Связь с миром:** AI в [CCarCtrl](docs/recovery/windows_android_recovery_master_plan.md) (`FlyAIPlaneInCertainDirection`, `GetAIPlaneToAttackPlayer`, …) вызывает `CPlane`/`CAutomobile`; после восстановления прогнать сценарии из `method.md` callees.

---

## Этап D — [MonsterTruck.cpp](source/game_sa/Entity/Vehicle/MonsterTruck.cpp)

- **CMonsterTruck::ProcessSuspension** — `0x6C83A0` — `plugin::CallMethod` — `CMonsterTruck_ProcessSuspension_0x79859c.md`  
- **CMonsterTruck::ProcessControlCollisionCheck** — `void CMonsterTruck::ProcessControlCollisionCheck(bool applySpeed)` — `0x6C8330` — `plugin::CallMethod` — Win `FUN_006c8330`, Android `CMonsterTruck_ProcessControlCollisionCheck_0x7983d0.md`  
- **CMonsterTruck::ProcessControl** — `0x6C8250` — `plugin::CallMethod` — `CMonsterTruck_ProcessControl_0x798090.md`  
- **CMonsterTruck::SetupSuspensionLines** — `0x6C7FB0` — `plugin::CallMethod` — `CMonsterTruck_SetupSuspensionLines_0x797dec.md`  
- **CMonsterTruck::ExtendSuspension** — `0x6C7D80` — `plugin::CallMethod` — `CMonsterTruck_ExtendSuspension_0x7982e8.md`  
- **CMonsterTruck::ResetSuspension** — `0x6C7D40` — `plugin::CallMethod` — `CMonsterTruck_ResetSuspension_0x798054.md`  

Опора на общую подвеску `CAutomobile` и коллизию; сверять с `CVehicle::ProcessControl` цепочкой для наземной техники.

---

## Этап E — [QuadBike.cpp](source/game_sa/Entity/Vehicle/QuadBike.cpp)

- **CQuadBike::ProcessControl** — `void CQuadBike::ProcessControl()` — `0x6CDCC0` — `plugin::CallMethod` — `CQuadBike_ProcessControl_0x79db44.md`  

Наследование от `CAutomobile` + `tBikeHandlingData` / `CRideAnimData` в [QuadBike.h](source/game_sa/Entity/Vehicle/QuadBike.h): восстановление должно согласоваться с `CVehicle::ProcessBikeWheel` и bike-спецификой, если вызывается из цепочки.

---

## Этап F — [Train.cpp](source/game_sa/Entity/Vehicle/Train.cpp) (самый большой блок)

**Конструктор и делегирование:** в плане указано как `CVehicle(createdBy)` с `plugin::CallMethod<0x6F6030, ...>` — это **не отдельный метод `CVehicle`**, а **тело `CTrain::CTrain`** по адресу `0x6F6030`. Источники: Win `FUN_006f6030`, Android `CVehicle_CVehicle_0x324060.md` / `CVehicle_CVehicle_0x7a509c.md` — для кода инициализации поезда использовать **`CTrain`-специфичный** декомпилят; при несоответствии имён опираться на Android `CTrain` ctor, если выделен отдельно в индексе функций.

Полный список методов по мастер-плану:

- **CTrain::InitTrains** — `0x6F7440` — `plugin::Call` — `CTrain_InitTrains_0x31beb0.md`, `CTrain_InitTrains_0x7a0598.md`  
- **CTrain::ReadAndInterpretTrackFile** — (сигнатура с `CTrainNode**`, `skipStations`) — `0x6F55D0` — raw — `CTrain_ReadAndInterpretTrackFile_0x7a01e4.md`  
- **CTrain::FindCoorsFromPositionOnTrack** — `0x6F59E0` — raw — `CTrain_FindCoorsFromPositionOnTrack_0x7a2d88.md`  
- **CTrain::FindMaximumSpeedToStopAtStations** — `0x6F5BA0` — raw — `CTrain_FindMaximumSpeedToStopAtStations_0x7a1f88.md`  
- **CTrain::FindCaboose** — `0x6F5E70` — raw — `CTrain_FindCaboose_0x32d660.md`, `CTrain_FindCaboose_0x7a3b44.md`  
- **CTrain::FindEngine** — `0x6F5E90` — raw — `CTrain_FindEngine_0x7a3b58.md`  
- **CTrain::FindCarriage** — `0x6F5EB0` — raw — `CTrain_FindCarriage_0x32c360.md`, `CTrain_FindCarriage_0x7a3b6c.md`  
- **CTrain::FindNextStationPositionInDirection** — `0x6F5F00` — raw — `CTrain_FindNextStationPositionInDirection_0x7a48a0.md`  
- **TrainHitStuff** (шаблон/глобал в коде) — `void TrainHitStuff(PtrListType& ptrList, CEntity* entity)` — `0x6F5CF0` — raw — `TrainHitStuff_0x7a2eb0.md` — в исходнике: [Train.cpp](source/game_sa/Entity/Vehicle/Train.cpp) уже `RH_ScopedGlobalInstall(TrainHitStuff<...>, 0x6F5CF0, ...)`  
- **CTrain::RemoveRandomPassenger** — `0x6F6850` — raw — `CTrain_RemoveRandomPassenger_0x7a208c.md`  
- **CTrain::RemoveAllTrains** — `0x6F6AA0` — raw — `CTrain_RemoveAllTrains_0x329da0.md`, `CTrain_RemoveAllTrains_0x7a3960.md`  
- **CTrain::FindClosestTrackNode** — `0x6F6BD0` — raw — `CTrain_FindClosestTrackNode_0x7a08fc.md`  
- **CTrain::FindPositionOnTrackFromCoors** — `0x6F6CC0` — raw — `CTrain_FindPositionOnTrackFromCoors_0x324760.md`, `CTrain_FindPositionOnTrackFromCoors_0x7a3400.md`  
- **CTrain::FindNearestTrain** — `0x6F7090` — raw — `CTrain_FindNearestTrain_0x323700.md`, `CTrain_FindNearestTrain_0x7a4588.md`  
- **CTrain::IsNextStationAllowed** — `0x6F7260` — raw — `CTrain_IsNextStationAllowed_0x32d460.md`, `CTrain_IsNextStationAllowed_0x7a4764.md`  
- **CTrain::SkipToNextAllowedStation** — `0x6F72F0` — raw — `CTrain_SkipToNextAllowedStation_0x31f0b0.md`, `CTrain_SkipToNextAllowedStation_0x7a4990.md`  
- **CTrain::CreateMissionTrain** — (длинная сигнатура в плане) — `0x6F7550` — raw — `CTrain_CreateMissionTrain_0x328510.md`, `CTrain_CreateMissionTrain_0x7a2fa8.md`  
- **CTrain::DoTrainGenerationAndRemoval** — `0x6F7900` — raw — `CTrain_DoTrainGenerationAndRemoval_0x322360.md`, `CTrain_DoTrainGenerationAndRemoval_0x7a3b94.md`  
- **CTrain::AddNearbyPedAsRandomPassenger** — `0x6F8170` — raw — `CTrain_AddNearbyPedAsRandomPassenger_0x7a2250.md`  

**Особый пункт `<unknown>@883`:** мастер-план связывает `plugin::Call` с **`0x424100`**. В текущем [Train.cpp](source/game_sa/Entity/Vehicle/Train.cpp) около строки 883 закомментирован вызов `plugin::Call<0x424100>()` при логике `m_nFakePhysics`. Действия: по `reversed/gta_sa_exe/functions/FUN_00424100_0x424100/` и Android cross-ref определить **имя и сигнатуру** (возможно глобаль или `CPhysical`/train helper); восстановить **реальное условие** вместо заглушки; снять пометку `unknown` в плане/коде после верификации.

**VMT:** `RH_ScopedVMTInstall(ProcessControl, 0x6F86A0)` — после полной реализации `ProcessControl` проверить соответствие vtable Android `CTrain`.

---

## Этап G — порядок внедрения в кодовой базе (рекомендуемый)

1. **Vehicle.cpp** — сначала утилиты колбэков RW и мод-апгрейдов, затем повреждения/колёса, затем оружие и свет (так проще компилировать инкрементально).  
2. **Automobile.cpp** — `UpdateWheelMatrix` и светофор/рендер (зависят от базы рендера).  
3. **Plane.cpp** — после `CVehicle::FlyingControl` и plane-оружия в Vehicle.  
4. **MonsterTruck.cpp** и **QuadBike.cpp** — после автомобиля и общей физики.  
5. **Train.cpp** — последним: больше всего глобального состояния путей и станций.

---

## Что именно удалить / переименовать / не трогать

- **Удалить** ранние `return` сразу после `plugin::Call*`, когда тело восстановлено полностью; **удалить** закомментированные временные вызовы вроде `plugin::Call<0x424100>()` только после замены на осмысленный код.  
- **Не переименовывать** известные поля классов; `field_*` можно именовать по Android-символам, если они восстановлены в `libGTASA` ([reverse.mdc](.cursor/rules/reverse.mdc)).  
- **Не менять** порядок и размер полей в `struct`/`class`.  
- **Переименовать** только локальные переменные декомпилятора для читаемости; публичные API — как в заголовках.

---

## После утверждения плана: восстановление кода

После вашего подтверждения плана работы выполняются **по этапам G**, для каждого метода по методике выше, с полной реализацией без заглушек; каждый завершённый файл сопровождается успешной сборкой Debug Win32.
