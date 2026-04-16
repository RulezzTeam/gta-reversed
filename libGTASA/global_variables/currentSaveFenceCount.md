# Global `currentSaveFenceCount`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd88610` |
| **Type** | `int` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** savegame_overlay.cpp:126

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: currentSaveFenceCount
// Address:  0xd88610
// Type:     int
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  savegame_overlay.cpp:126


int currentSaveFenceCount;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 191 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x951238` | — | — | DATA | No |
| `0x67b89c` | CAudioEngine::Save | CAudioEngine | READ | No |
| `0x67b8b0` | CAudioEngine::Save | CAudioEngine | WRITE | No |
| `0x67b934` | CAudioEngine::Save | CAudioEngine | READ | No |
| `0x67b948` | CAudioEngine::Save | CAudioEngine | WRITE | No |
| `0x67b9c4` | CAudioEngine::Save | CAudioEngine | READ | No |
| `0x67b9d8` | CAudioEngine::Save | CAudioEngine | WRITE | No |
| `0x67ba54` | CAudioEngine::Save | CAudioEngine | READ | No |
| `0x67ba68` | CAudioEngine::Save | CAudioEngine | WRITE | No |
| `0x68ba1c` | CTaskSimpleHitFromBack::Serialize | CTaskSimpleHitFromBack | READ | No |
| `0x68ba30` | CTaskSimpleHitFromBack::Serialize | CTaskSimpleHitFromBack | WRITE | No |
| `0x67bb48` | CTheScripts::SaveAfter | CTheScripts | READ | No |
| `0x67bb5c` | CTheScripts::SaveAfter | CTheScripts | WRITE | No |
| `0x67bc58` | CTheScripts::SaveAfter | CTheScripts | READ | No |
| `0x67bc6c` | CTheScripts::SaveAfter | CTheScripts | WRITE | No |
| `0x67bcbc` | CTheScripts::SaveAfter | CTheScripts | READ | No |
| `0x67bcd0` | CTheScripts::SaveAfter | CTheScripts | WRITE | No |
| `0x67bbdc` | CTheScripts::SaveAfter | CTheScripts | READ | No |
| `0x67bbf0` | CTheScripts::SaveAfter | CTheScripts | WRITE | No |
| `0x68bbc8` | CTaskSimpleHitFromFront::Serialize | CTaskSimpleHitFromFront | READ | No |
| `0x68bbdc` | CTaskSimpleHitFromFront::Serialize | CTaskSimpleHitFromFront | WRITE | No |
| `0x68bd74` | CTaskSimpleHitFromLeft::Serialize | CTaskSimpleHitFromLeft | READ | No |
| `0x68bd88` | CTaskSimpleHitFromLeft::Serialize | CTaskSimpleHitFromLeft | WRITE | No |
| `0x68bf20` | CTaskSimpleHitFromRight::Serialize | CTaskSimpleHitFromRight | READ | No |
| `0x68bf34` | CTaskSimpleHitFromRight::Serialize | CTaskSimpleHitFromRight | WRITE | No |
| `0x67b1d4` | CPedGroups::Save | CPedGroups | READ | No |
| `0x67b1e8` | CPedGroups::Save | CPedGroups | WRITE | No |
| `0x67b238` | CPedGroups::Save | CPedGroups | READ | No |
| `0x67b24c` | CPedGroups::Save | CPedGroups | WRITE | No |
| `0x67b2ac` | CPedGroups::Save | CPedGroups | READ | No |
| `0x67b2c0` | CPedGroups::Save | CPedGroups | WRITE | No |
| `0x67b338` | CPedGroups::Save | CPedGroups | READ | No |
| `0x67b34c` | CPedGroups::Save | CPedGroups | WRITE | No |
| `0x67b3cc` | CPedGroups::Save | CPedGroups | READ | No |
| `0x67b3e0` | CPedGroups::Save | CPedGroups | WRITE | No |
| `0x67b66c` | CPedScriptedTaskRecord::Save | CPedScriptedTaskRecord | READ | No |
| `0x67b680` | CPedScriptedTaskRecord::Save | CPedScriptedTaskRecord | WRITE | No |
| `0x67b6d8` | CPedScriptedTaskRecord::Save | CPedScriptedTaskRecord | READ | No |
| `0x67b6ec` | CPedScriptedTaskRecord::Save | CPedScriptedTaskRecord | WRITE | No |
| `0x67b750` | CPedScriptedTaskRecord::Save | CPedScriptedTaskRecord | READ | No |
| `0x67b764` | CPedScriptedTaskRecord::Save | CPedScriptedTaskRecord | WRITE | No |
| `0x67b7d0` | CPedScriptedTaskRecord::Save | CPedScriptedTaskRecord | READ | No |
| `0x67b7e4` | CPedScriptedTaskRecord::Save | CPedScriptedTaskRecord | WRITE | No |
| `0x67b5c8` | CPedScriptedTaskRecord::Save | CPedScriptedTaskRecord | READ | No |
| `0x67b5dc` | CPedScriptedTaskRecord::Save | CPedScriptedTaskRecord | WRITE | No |
| `0x68b63c` | CTaskSimpleHailTaxi::Serialize | CTaskSimpleHailTaxi | READ | No |
| `0x68b650` | CTaskSimpleHailTaxi::Serialize | CTaskSimpleHailTaxi | WRITE | No |
| `0x68b7f4` | CTaskSimpleHailTaxiAndPause::Serialize | CTaskSimpleHailTaxiAndPause | READ | No |
| `0x68b808` | CTaskSimpleHailTaxiAndPause::Serialize | CTaskSimpleHailTaxiAndPause | WRITE | No |
| `0x68b880` | CTaskSimpleHailTaxiAndPause::Serialize | CTaskSimpleHailTaxiAndPause | READ | No |
| `0x68b894` | CTaskSimpleHailTaxiAndPause::Serialize | CTaskSimpleHailTaxiAndPause | WRITE | No |
| `0x6829a4` | CTask::Serialize | CTask | READ | No |
| `0x6829b8` | CTask::Serialize | CTask | WRITE | No |
| `0x67abb8` | CPools::Save | CPools | READ | No |
| `0x67abcc` | CPools::Save | CPools | WRITE | No |
| `0x67ac1c` | CPools::Save | CPools | READ | No |
| `0x67ac30` | CPools::Save | CPools | WRITE | No |
| `0x67afac` | CPools::SavePedTasks | CPools | READ | No |
| `0x67afc0` | CPools::SavePedTasks | CPools | WRITE | No |
| `0x692ee8` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos>::Serialize | CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos> | READ | No |
| `0x692efc` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos>::Serialize | CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos> | WRITE | No |
| `0x692f74` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos>::Serialize | CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos> | READ | No |
| `0x692f88` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos>::Serialize | CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos> | WRITE | No |
| `0x693010` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos>::Serialize | CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos> | READ | No |
| `0x693024` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos>::Serialize | CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos> | WRITE | No |
| `0x69316c` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos>::Serialize | CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos> | READ | No |
| `0x693180` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos>::Serialize | CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos> | WRITE | No |
| `0x6930e0` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos>::Serialize | CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos> | READ | No |
| `0x6930f4` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos>::Serialize | CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos> | WRITE | No |
| `0x6823d0` | SaveBriefs | — | READ | No |
| `0x6823e4` | SaveBriefs | — | WRITE | No |
| `0x682438` | SaveBriefs | — | READ | No |
| `0x68244c` | SaveBriefs | — | WRITE | No |
| `0x682488` | SaveBriefs | — | READ | No |
| `0x68249c` | SaveBriefs | — | WRITE | No |
| `0x6824f4` | SaveBriefs | — | READ | No |
| `0x682508` | SaveBriefs | — | WRITE | No |
| `0x68255c` | SaveBriefs | — | READ | No |
| `0x682570` | SaveBriefs | — | WRITE | No |
| `0x6825c8` | SaveBriefs | — | READ | No |
| `0x6825dc` | SaveBriefs | — | WRITE | No |
| `0x682630` | SaveBriefs | — | READ | No |
| `0x682644` | SaveBriefs | — | WRITE | No |
| `0x68269c` | SaveBriefs | — | READ | No |
| `0x6826b0` | SaveBriefs | — | WRITE | No |
| `0x6826f8` | SaveBriefs | — | READ | No |
| `0x68270c` | SaveBriefs | — | WRITE | No |
| `0x67a3fc` | CPools::SaveObjectPool | CPools | READ | No |
| `0x67a410` | CPools::SaveObjectPool | CPools | WRITE | No |
| `0x67a4c0` | CPools::SaveObjectPool | CPools | READ | No |
| `0x67a4d4` | CPools::SaveObjectPool | CPools | WRITE | No |
| `0x67a538` | CPools::SaveObjectPool | CPools | READ | No |
| `0x67a54c` | CPools::SaveObjectPool | CPools | WRITE | No |
| `0x691c18` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorDriving>::Serialize | CTaskComplexSeekEntity<CEntitySeekPosCalculatorDriving> | READ | No |
| `0x691c2c` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorDriving>::Serialize | CTaskComplexSeekEntity<CEntitySeekPosCalculatorDriving> | WRITE | No |
| `0x691ca4` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorDriving>::Serialize | CTaskComplexSeekEntity<CEntitySeekPosCalculatorDriving> | READ | No |
| `0x691cb8` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorDriving>::Serialize | CTaskComplexSeekEntity<CEntitySeekPosCalculatorDriving> | WRITE | No |
| `0x691d40` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorDriving>::Serialize | CTaskComplexSeekEntity<CEntitySeekPosCalculatorDriving> | READ | No |
| `0x691d54` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorDriving>::Serialize | CTaskComplexSeekEntity<CEntitySeekPosCalculatorDriving> | WRITE | No |
| `0x691e9c` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorDriving>::Serialize | CTaskComplexSeekEntity<CEntitySeekPosCalculatorDriving> | READ | No |
| `0x691eb0` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorDriving>::Serialize | CTaskComplexSeekEntity<CEntitySeekPosCalculatorDriving> | WRITE | No |
| `0x691e10` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorDriving>::Serialize | CTaskComplexSeekEntity<CEntitySeekPosCalculatorDriving> | READ | No |
| `0x691e24` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorDriving>::Serialize | CTaskComplexSeekEntity<CEntitySeekPosCalculatorDriving> | WRITE | No |
| `0x679ac0` | CPools::SaveVehiclePool | CPools | READ | No |
| `0x679ad4` | CPools::SaveVehiclePool | CPools | WRITE | No |
| `0x679b4c` | CPools::SaveVehiclePool | CPools | READ | No |
| `0x679b60` | CPools::SaveVehiclePool | CPools | WRITE | No |
| `0x679bf4` | CPools::SaveVehiclePool | CPools | READ | No |
| `0x679c08` | CPools::SaveVehiclePool | CPools | WRITE | No |
| `0x679c84` | CPools::SaveVehiclePool | CPools | READ | No |
| `0x679c98` | CPools::SaveVehiclePool | CPools | WRITE | No |
| `0x679cf8` | CPools::SaveVehiclePool | CPools | READ | No |
| `0x679d0c` | CPools::SaveVehiclePool | CPools | WRITE | No |
| `0x690948` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId>::Serialize | CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId> | READ | No |
| `0x69095c` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId>::Serialize | CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId> | WRITE | No |
| `0x6909d4` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId>::Serialize | CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId> | READ | No |
| `0x6909e8` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId>::Serialize | CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId> | WRITE | No |
| `0x690a70` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId>::Serialize | CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId> | READ | No |
| `0x690a84` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId>::Serialize | CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId> | WRITE | No |
| `0x690bcc` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId>::Serialize | CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId> | READ | No |
| `0x690be0` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId>::Serialize | CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId> | WRITE | No |
| `0x690b40` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId>::Serialize | CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId> | READ | No |
| `0x690b54` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId>::Serialize | CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId> | WRITE | No |
| `0x6775f0` | CPedIntelligence::Save | CPedIntelligence | READ | No |
| `0x677604` | CPedIntelligence::Save | CPedIntelligence | WRITE | No |
| `0x677688` | CPedIntelligence::Save | CPedIntelligence | READ | No |
| `0x67769c` | CPedIntelligence::Save | CPedIntelligence | WRITE | No |
| `0x677700` | CPedIntelligence::Save | CPedIntelligence | READ | No |
| `0x677714` | CPedIntelligence::Save | CPedIntelligence | WRITE | No |
| `0x6777a8` | CPedIntelligence::Save | CPedIntelligence | READ | No |
| `0x6777bc` | CPedIntelligence::Save | CPedIntelligence | WRITE | No |
| `0x677828` | CPedIntelligence::Save | CPedIntelligence | READ | No |
| `0x67783c` | CPedIntelligence::Save | CPedIntelligence | WRITE | No |
| `0x68f688` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface>::Serialize | CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface> | READ | No |
| `0x68f69c` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface>::Serialize | CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface> | WRITE | No |
| `0x68f714` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface>::Serialize | CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface> | READ | No |
| `0x68f728` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface>::Serialize | CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface> | WRITE | No |
| `0x68f7b0` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface>::Serialize | CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface> | READ | No |
| `0x68f7c4` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface>::Serialize | CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface> | WRITE | No |
| `0x68f90c` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface>::Serialize | CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface> | READ | No |
| `0x68f920` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface>::Serialize | CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface> | WRITE | No |
| `0x68f880` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface>::Serialize | CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface> | READ | No |
| `0x68f894` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface>::Serialize | CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface> | WRITE | No |
| `0x68e3d4` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset>::Serialize | CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset> | READ | No |
| `0x68e3e8` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset>::Serialize | CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset> | WRITE | No |
| `0x68e460` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset>::Serialize | CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset> | READ | No |
| `0x68e474` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset>::Serialize | CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset> | WRITE | No |
| `0x68e4fc` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset>::Serialize | CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset> | READ | No |
| `0x68e510` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset>::Serialize | CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset> | WRITE | No |
| `0x68e658` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset>::Serialize | CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset> | READ | No |
| `0x68e66c` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset>::Serialize | CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset> | WRITE | No |
| `0x68e5cc` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset>::Serialize | CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset> | READ | No |
| `0x68e5e0` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset>::Serialize | CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset> | WRITE | No |
| `0x67e060` | CTheScripts::Save | CTheScripts | READ | No |
| `0x67e074` | CTheScripts::Save | CTheScripts | WRITE | No |
| `0x675bf4` | AddDataFence | — | READ | No |
| `0x675c00` | AddDataFence | — | WRITE | No |
| `0x675bb8` | ResetFenceCount | — | WRITE | No |
| `0x68d258` | CTaskComplexSeekEntity<CEntitySeekPosCalculator>::Serialize | CTaskComplexSeekEntity<CEntitySeekPosCalculator> | READ | No |
| `0x68d26c` | CTaskComplexSeekEntity<CEntitySeekPosCalculator>::Serialize | CTaskComplexSeekEntity<CEntitySeekPosCalculator> | WRITE | No |
| `0x68d2e0` | CTaskComplexSeekEntity<CEntitySeekPosCalculator>::Serialize | CTaskComplexSeekEntity<CEntitySeekPosCalculator> | READ | No |
| `0x68d2f4` | CTaskComplexSeekEntity<CEntitySeekPosCalculator>::Serialize | CTaskComplexSeekEntity<CEntitySeekPosCalculator> | WRITE | No |
| `0x68d37c` | CTaskComplexSeekEntity<CEntitySeekPosCalculator>::Serialize | CTaskComplexSeekEntity<CEntitySeekPosCalculator> | READ | No |
| `0x68d390` | CTaskComplexSeekEntity<CEntitySeekPosCalculator>::Serialize | CTaskComplexSeekEntity<CEntitySeekPosCalculator> | WRITE | No |
| `0x68d4d8` | CTaskComplexSeekEntity<CEntitySeekPosCalculator>::Serialize | CTaskComplexSeekEntity<CEntitySeekPosCalculator> | READ | No |
| `0x68d4ec` | CTaskComplexSeekEntity<CEntitySeekPosCalculator>::Serialize | CTaskComplexSeekEntity<CEntitySeekPosCalculator> | WRITE | No |
| `0x68d44c` | CTaskComplexSeekEntity<CEntitySeekPosCalculator>::Serialize | CTaskComplexSeekEntity<CEntitySeekPosCalculator> | READ | No |
| `0x68d460` | CTaskComplexSeekEntity<CEntitySeekPosCalculator>::Serialize | CTaskComplexSeekEntity<CEntitySeekPosCalculator> | WRITE | No |
| `0x68c928` | CTaskSimpleHitFromBehind::Serialize | CTaskSimpleHitFromBehind | READ | No |
| `0x68c93c` | CTaskSimpleHitFromBehind::Serialize | CTaskSimpleHitFromBehind | WRITE | No |
| `0x68cae0` | CTaskSimpleChat::Serialize | CTaskSimpleChat | READ | No |
| `0x68caf4` | CTaskSimpleChat::Serialize | CTaskSimpleChat | WRITE | No |
| `0x68cb6c` | CTaskSimpleChat::Serialize | CTaskSimpleChat | READ | No |
| `0x68cb80` | CTaskSimpleChat::Serialize | CTaskSimpleChat | WRITE | No |
| `0x68cd14` | CTaskSimpleDetonate::Serialize | CTaskSimpleDetonate | READ | No |
| `0x68cd28` | CTaskSimpleDetonate::Serialize | CTaskSimpleDetonate | WRITE | No |
| `0x68cda0` | CTaskSimpleDetonate::Serialize | CTaskSimpleDetonate | READ | No |
| `0x68cdb4` | CTaskSimpleDetonate::Serialize | CTaskSimpleDetonate | WRITE | No |
| `0x68cf3c` | CTaskSimpleAbseil::Serialize | CTaskSimpleAbseil | READ | No |
| `0x68cf50` | CTaskSimpleAbseil::Serialize | CTaskSimpleAbseil | WRITE | No |
| `0x68c0cc` | CTaskSimpleHitByGunFromRear::Serialize | CTaskSimpleHitByGunFromRear | READ | No |
| `0x68c0e0` | CTaskSimpleHitByGunFromRear::Serialize | CTaskSimpleHitByGunFromRear | WRITE | No |
| `0x68c278` | CTaskSimpleHitByGunFromFront::Serialize | CTaskSimpleHitByGunFromFront | READ | No |
| `0x68c28c` | CTaskSimpleHitByGunFromFront::Serialize | CTaskSimpleHitByGunFromFront | WRITE | No |
| `0x68c424` | CTaskSimpleHitByGunFromLeft::Serialize | CTaskSimpleHitByGunFromLeft | READ | No |
| `0x68c438` | CTaskSimpleHitByGunFromLeft::Serialize | CTaskSimpleHitByGunFromLeft | WRITE | No |
| `0x68c5d0` | CTaskSimpleHitByGunFromRight::Serialize | CTaskSimpleHitByGunFromRight | READ | No |
| `0x68c5e4` | CTaskSimpleHitByGunFromRight::Serialize | CTaskSimpleHitByGunFromRight | WRITE | No |
| `0x68c77c` | CTaskSimpleHitWall::Serialize | CTaskSimpleHitWall | READ | No |
| `0x68c790` | CTaskSimpleHitWall::Serialize | CTaskSimpleHitWall | WRITE | No |
