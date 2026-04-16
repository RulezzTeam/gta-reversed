# Global `gFireManager`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcc12d8` |
| **Type** | `CFireManager` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 3368 bytes |

## Comments

**EOL Comment:** Fire.cpp:66

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: gFireManager
// Address:  0xcc12d8
// Type:     CFireManager
// Size:     3368 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Fire.cpp:66


CFireManager gFireManager;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 65 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94a8e8` | — | — | DATA | No |
| `0x5d3e2c` | CFire::ProcessFire | CFire | PARAM | No |
| `0x5d3f28` | CFire::ProcessFire | CFire | PARAM | No |
| `0x5d4058` | CFire::ProcessFire | CFire | READ | No |
| `0x5d41c0` | CFire::ProcessFire | CFire | DATA | No |
| `0x5d4310` | CFire::ProcessFire | CFire | DATA | No |
| `0x5d4330` | CFire::ProcessFire | CFire | DATA | No |
| `0x5d3f60` | CFire::ProcessFire | CFire | PARAM | No |
| `0x723bec` | CTaskComplexDriveFireTruck::CreateFirstSubTask | CTaskComplexDriveFireTruck | PARAM | No |
| `0x723ca0` | CTaskComplexDriveFireTruck::ControlSubTask | CTaskComplexDriveFireTruck | PARAM | No |
| `0x723d18` | CTaskComplexDriveFireTruck::ControlSubTask | CTaskComplexDriveFireTruck | PARAM | No |
| `0x7e21cc` | CShadows::GunShotSetsOilOnFire | CShadows | PARAM | No |
| `0x7e1f34` | CShadows::UpdatePermanentShadows | CShadows | PARAM | No |
| `0x7e2004` | CShadows::UpdatePermanentShadows | CShadows | PARAM | No |
| `0x512104` | CRunningScript::ProcessCommands800To899 | CRunningScript | PARAM | No |
| `0x6b928c` | CNearbyFireScanner::ScanForNearbyFires | CNearbyFireScanner | PARAM | No |
| `0x5f09a8` | CPlayerInfo::MakePlayerSafe | CPlayerInfo | PARAM | No |
| `0x511b44` | CRunningScript::ProcessCommands700To799 | CRunningScript | PARAM | No |
| `0x510f40` | CRunningScript::ProcessCommands700To799 | CRunningScript | PARAM | No |
| `0x510ef0` | CRunningScript::ProcessCommands700To799 | CRunningScript | PARAM | No |
| `0x510ea4` | CRunningScript::ProcessCommands700To799 | CRunningScript | PARAM | No |
| `0x611178` | CWorld::ClearExcitingStuffFromArea | CWorld | PARAM | No |
| `0x4f027c` | FUN_004f0008 | — | PARAM | No |
| `0x8008b4` | CShotInfo::Update | CShotInfo | PARAM | No |
| `0x80077c` | CShotInfo::Update | CShotInfo | PARAM | No |
| `0x529cc0` | CRunningScript::ProcessCommands1700To1799 | CRunningScript | PARAM | No |
| `0x5291d8` | CRunningScript::ProcessCommands1700To1799 | CRunningScript | PARAM | No |
| `0x60fb4c` | CWorld::SetCarsOnFire | CWorld | PARAM | No |
| `0x60fbc8` | CWorld::SetWorldOnFire | CWorld | PARAM | No |
| `0x60fbec` | CWorld::SetWorldOnFire | CWorld | PARAM | No |
| `0x50894c` | CRunningScript::ProcessCommands2400To2499 | CRunningScript | PARAM | No |
| `0x50872c` | CRunningScript::ProcessCommands2400To2499 | CRunningScript | PARAM | No |
| `0x7ef630` | CWaterCannon::Update_OncePerFrame | CWaterCannon | PARAM | No |
| `0x60f894` | CWorld::SetPedsOnFire | CWorld | PARAM | No |
| `0x766868` | CTaskComplexExtinguishFires::CreateFirstSubTask | CTaskComplexExtinguishFires | PARAM | No |
| `0x76696c` | CTaskComplexExtinguishFires::ControlSubTask | CTaskComplexExtinguishFires | PARAM | No |
| `0x766a04` | CTaskComplexExtinguishFires::ControlSubTask | CTaskComplexExtinguishFires | PARAM | No |
| `0x796c9c` | CHeli::BlowUpCar | CHeli | PARAM | No |
| `0x5d6418` | CGame::Process | CGame | PARAM | No |
| `0x7665f8` | CTaskComplexExtinguishFires::CreateNextSubTask | CTaskComplexExtinguishFires | PARAM | No |
| `0x766678` | CTaskComplexExtinguishFires::CreateNextSubTask | CTaskComplexExtinguishFires | PARAM | No |
| `0x7667c8` | CTaskComplexExtinguishFires::GetNearestFire | CTaskComplexExtinguishFires | PARAM | No |
| `0x77da94` | CAutomobile::BlowUpCarCutSceneNoExtras | CAutomobile | PARAM | No |
| `0x4adc34` | CCarCtrl::GenerateEmergencyServicesCar | CCarCtrl | PARAM | No |
| `0x4adc5c` | CCarCtrl::GenerateEmergencyServicesCar | CCarCtrl | PARAM | No |
| `0x5d5e4c` | CGame::ReInitGameObjectVariables | CGame | PARAM | No |
| `0x4ee558` | CRoadBlocks::CreateRoadBlockBetween2Points | CRoadBlocks | PARAM | No |
| `0x4ee7c0` | CRoadBlocks::CreateRoadBlockBetween2Points | CRoadBlocks | PARAM | No |
| `0x5d5fa0` | CGame::ShutDownForRestart | CGame | PARAM | No |
| `0x515fa4` | CTheScripts::GetActualScriptThingIndex | CTheScripts | DATA | No |
| `0x77d698` | CAutomobile::BlowUpCar | CAutomobile | PARAM | No |
| `0x79d970` | CPlane::BlowUpCar | CPlane | PARAM | No |
| `0x5d4cbc` | CCreepingFire::TryToStartFireAtCoors | CCreepingFire | READ | No |
| `0x5d4d54` | CCreepingFire::TryToStartFireAtCoors | CCreepingFire | PARAM | No |
| `0x334d6c` | _GLOBAL__sub_I_Fire.cpp | — | READ | No |
| `0x334d98` | _GLOBAL__sub_I_Fire.cpp | — | WRITE | No |
| `0x334dc4` | _GLOBAL__sub_I_Fire.cpp | — | READ | No |
| `0x334dec` | _GLOBAL__sub_I_Fire.cpp | — | WRITE | No |
| `0x334d54` | _GLOBAL__sub_I_Fire.cpp | — | PARAM | No |
| `0x7fda4c` | CExplosion::AddExplosion | CExplosion | PARAM | No |
| `0x4fc85c` | CRunningScript::ProcessCommands1900To1999 | CRunningScript | PARAM | No |
| `0x724684` | CTaskComplexExtinguishFireOnFoot::CreateFirstSubTask | CTaskComplexExtinguishFireOnFoot | PARAM | No |
| `0x7fca58` | CBulletInfo::Update | CBulletInfo | PARAM | No |
| `0x724768` | CTaskComplexExtinguishFireOnFoot::FindNearestFire | CTaskComplexExtinguishFireOnFoot | PARAM | No |
