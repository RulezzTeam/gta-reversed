# Global `DataFence`

| Property | Value |
| -------- | ----- |
| **Address** | `0x98bdbe` |
| **Type** | `short` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 2 bytes |

## Comments

**EOL Comment:** savegame_overlay.cpp:133

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `00 40`

**Decoded Value:** `0x4000`

### C-like Declaration

```c
// Global Variable: DataFence
// Address:  0x98bdbe
// Type:     short
// Size:     2 bytes
// Section:  .data
// Initialized: Yes
// Comment:  savegame_overlay.cpp:133

// Raw bytes (hex): 00 40
// Decoded value:   0x4000

short DataFence = 0x4000;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 96 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x950500` | — | — | DATA | No |
| `0x67b8ac` | CAudioEngine::Save | CAudioEngine | READ | No |
| `0x67b944` | CAudioEngine::Save | CAudioEngine | READ | No |
| `0x67b9d4` | CAudioEngine::Save | CAudioEngine | READ | No |
| `0x67ba64` | CAudioEngine::Save | CAudioEngine | READ | No |
| `0x68ba2c` | CTaskSimpleHitFromBack::Serialize | CTaskSimpleHitFromBack | READ | No |
| `0x67bb4c` | CTheScripts::SaveAfter | CTheScripts | READ | No |
| `0x67bc5c` | CTheScripts::SaveAfter | CTheScripts | READ | No |
| `0x67bcc0` | CTheScripts::SaveAfter | CTheScripts | READ | No |
| `0x67bbe0` | CTheScripts::SaveAfter | CTheScripts | READ | No |
| `0x68bbd8` | CTaskSimpleHitFromFront::Serialize | CTaskSimpleHitFromFront | READ | No |
| `0x68bd84` | CTaskSimpleHitFromLeft::Serialize | CTaskSimpleHitFromLeft | READ | No |
| `0x68bf30` | CTaskSimpleHitFromRight::Serialize | CTaskSimpleHitFromRight | READ | No |
| `0x67b1d8` | CPedGroups::Save | CPedGroups | READ | No |
| `0x67b23c` | CPedGroups::Save | CPedGroups | READ | No |
| `0x67b2b0` | CPedGroups::Save | CPedGroups | READ | No |
| `0x67b33c` | CPedGroups::Save | CPedGroups | READ | No |
| `0x67b3d0` | CPedGroups::Save | CPedGroups | READ | No |
| `0x67b670` | CPedScriptedTaskRecord::Save | CPedScriptedTaskRecord | READ | No |
| `0x67b6dc` | CPedScriptedTaskRecord::Save | CPedScriptedTaskRecord | READ | No |
| `0x67b754` | CPedScriptedTaskRecord::Save | CPedScriptedTaskRecord | READ | No |
| `0x67b7d4` | CPedScriptedTaskRecord::Save | CPedScriptedTaskRecord | READ | No |
| `0x67b5cc` | CPedScriptedTaskRecord::Save | CPedScriptedTaskRecord | READ | No |
| `0x68b64c` | CTaskSimpleHailTaxi::Serialize | CTaskSimpleHailTaxi | READ | No |
| `0x68b804` | CTaskSimpleHailTaxiAndPause::Serialize | CTaskSimpleHailTaxiAndPause | READ | No |
| `0x68b890` | CTaskSimpleHailTaxiAndPause::Serialize | CTaskSimpleHailTaxiAndPause | READ | No |
| `0x6829b4` | CTask::Serialize | CTask | READ | No |
| `0x67abc8` | CPools::Save | CPools | READ | No |
| `0x67ac2c` | CPools::Save | CPools | READ | No |
| `0x67afbc` | CPools::SavePedTasks | CPools | READ | No |
| `0x692ef8` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos>::Serialize | CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos> | READ | No |
| `0x692f84` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos>::Serialize | CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos> | READ | No |
| `0x693020` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos>::Serialize | CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos> | READ | No |
| `0x69317c` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos>::Serialize | CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos> | READ | No |
| `0x6930f0` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos>::Serialize | CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos> | READ | No |
| `0x6823d4` | SaveBriefs | — | READ | No |
| `0x68243c` | SaveBriefs | — | READ | No |
| `0x68248c` | SaveBriefs | — | READ | No |
| `0x6824f8` | SaveBriefs | — | READ | No |
| `0x682560` | SaveBriefs | — | READ | No |
| `0x6825cc` | SaveBriefs | — | READ | No |
| `0x682634` | SaveBriefs | — | READ | No |
| `0x6826a0` | SaveBriefs | — | READ | No |
| `0x6826fc` | SaveBriefs | — | READ | No |
| `0x67a40c` | CPools::SaveObjectPool | CPools | READ | No |
| `0x67a4d0` | CPools::SaveObjectPool | CPools | READ | No |
| `0x67a548` | CPools::SaveObjectPool | CPools | READ | No |
| `0x691c28` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorDriving>::Serialize | CTaskComplexSeekEntity<CEntitySeekPosCalculatorDriving> | READ | No |
| `0x691cb4` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorDriving>::Serialize | CTaskComplexSeekEntity<CEntitySeekPosCalculatorDriving> | READ | No |
| `0x691d50` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorDriving>::Serialize | CTaskComplexSeekEntity<CEntitySeekPosCalculatorDriving> | READ | No |
| `0x691eac` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorDriving>::Serialize | CTaskComplexSeekEntity<CEntitySeekPosCalculatorDriving> | READ | No |
| `0x691e20` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorDriving>::Serialize | CTaskComplexSeekEntity<CEntitySeekPosCalculatorDriving> | READ | No |
| `0x679ad0` | CPools::SaveVehiclePool | CPools | READ | No |
| `0x679b5c` | CPools::SaveVehiclePool | CPools | READ | No |
| `0x679c04` | CPools::SaveVehiclePool | CPools | READ | No |
| `0x679c94` | CPools::SaveVehiclePool | CPools | READ | No |
| `0x679d08` | CPools::SaveVehiclePool | CPools | READ | No |
| `0x690958` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId>::Serialize | CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId> | READ | No |
| `0x6909e4` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId>::Serialize | CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId> | READ | No |
| `0x690a80` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId>::Serialize | CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId> | READ | No |
| `0x690bdc` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId>::Serialize | CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId> | READ | No |
| `0x690b50` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId>::Serialize | CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId> | READ | No |
| `0x677600` | CPedIntelligence::Save | CPedIntelligence | READ | No |
| `0x67768c` | CPedIntelligence::Save | CPedIntelligence | READ | No |
| `0x677704` | CPedIntelligence::Save | CPedIntelligence | READ | No |
| `0x6777ac` | CPedIntelligence::Save | CPedIntelligence | READ | No |
| `0x67782c` | CPedIntelligence::Save | CPedIntelligence | READ | No |
| `0x68f698` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface>::Serialize | CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface> | READ | No |
| `0x68f724` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface>::Serialize | CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface> | READ | No |
| `0x68f7c0` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface>::Serialize | CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface> | READ | No |
| `0x68f91c` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface>::Serialize | CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface> | READ | No |
| `0x68f890` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface>::Serialize | CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface> | READ | No |
| `0x68e3e4` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset>::Serialize | CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset> | READ | No |
| `0x68e470` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset>::Serialize | CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset> | READ | No |
| `0x68e50c` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset>::Serialize | CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset> | READ | No |
| `0x68e668` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset>::Serialize | CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset> | READ | No |
| `0x68e5dc` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset>::Serialize | CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset> | READ | No |
| `0x67e070` | CTheScripts::Save | CTheScripts | READ | No |
| `0x675bf0` | AddDataFence | — | READ | No |
| `0x68d268` | CTaskComplexSeekEntity<CEntitySeekPosCalculator>::Serialize | CTaskComplexSeekEntity<CEntitySeekPosCalculator> | READ | No |
| `0x68d2f0` | CTaskComplexSeekEntity<CEntitySeekPosCalculator>::Serialize | CTaskComplexSeekEntity<CEntitySeekPosCalculator> | READ | No |
| `0x68d38c` | CTaskComplexSeekEntity<CEntitySeekPosCalculator>::Serialize | CTaskComplexSeekEntity<CEntitySeekPosCalculator> | READ | No |
| `0x68d4e8` | CTaskComplexSeekEntity<CEntitySeekPosCalculator>::Serialize | CTaskComplexSeekEntity<CEntitySeekPosCalculator> | READ | No |
| `0x68d45c` | CTaskComplexSeekEntity<CEntitySeekPosCalculator>::Serialize | CTaskComplexSeekEntity<CEntitySeekPosCalculator> | READ | No |
| `0x68c938` | CTaskSimpleHitFromBehind::Serialize | CTaskSimpleHitFromBehind | READ | No |
| `0x68caf0` | CTaskSimpleChat::Serialize | CTaskSimpleChat | READ | No |
| `0x68cb7c` | CTaskSimpleChat::Serialize | CTaskSimpleChat | READ | No |
| `0x68cd24` | CTaskSimpleDetonate::Serialize | CTaskSimpleDetonate | READ | No |
| `0x68cdb0` | CTaskSimpleDetonate::Serialize | CTaskSimpleDetonate | READ | No |
| `0x68cf4c` | CTaskSimpleAbseil::Serialize | CTaskSimpleAbseil | READ | No |
| `0x68c0dc` | CTaskSimpleHitByGunFromRear::Serialize | CTaskSimpleHitByGunFromRear | READ | No |
| `0x68c288` | CTaskSimpleHitByGunFromFront::Serialize | CTaskSimpleHitByGunFromFront | READ | No |
| `0x68c434` | CTaskSimpleHitByGunFromLeft::Serialize | CTaskSimpleHitByGunFromLeft | READ | No |
| `0x68c5e0` | CTaskSimpleHitByGunFromRight::Serialize | CTaskSimpleHitByGunFromRight | READ | No |
| `0x68c78c` | CTaskSimpleHitWall::Serialize | CTaskSimpleHitWall | READ | No |
