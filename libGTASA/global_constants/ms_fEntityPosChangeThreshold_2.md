# Global `ms_fEntityPosChangeThreshold`

| Property | Value |
| -------- | ----- |
| **Address** | `0x8606f4` |
| **Type** | `float` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** TaskFlee.h:211

**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `00 00 80 3f`

**Decoded Value:** `1`

### C-like Declaration

```c
// Global Variable: ms_fEntityPosChangeThreshold
// Address:  0x8606f4
// Type:     float
// Size:     4 bytes
// Section:  .rodata
// Initialized: Yes
// Comment:  TaskFlee.h:211

// Raw bytes (hex): 00 00 80 3f
// Decoded value:   1

float ms_fEntityPosChangeThreshold = 1;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 47 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x950b28` | — | — | DATA | No |
| `0x553ecc` | CEventHandler::ComputeDraggedOutCarResponse | CEventHandler | READ | No |
| `0x554174` | CEventHandler::ComputeDraggedOutCarResponse | CEventHandler | READ | No |
| `0x68a5d0` | CTaskComplexFleeAnyMeans::CreateTask | CTaskComplexFleeAnyMeans | READ | No |
| `0x5599ec` | CEventHandler::ComputeSeenPanickedPedResponse | CEventHandler | READ | No |
| `0x559b80` | CEventHandler::ComputeDangerResponse | CEventHandler | READ | No |
| `0x689d54` | CTaskComplexSmartFleeEntity::CreateTask | CTaskComplexSmartFleeEntity | READ | No |
| `0x55a1f4` | CEventHandler::ComputePersonalityResponseToDamage | CEventHandler | READ | No |
| `0x55a27c` | CEventHandler::ComputePersonalityResponseToDamage | CEventHandler | READ | No |
| `0x559e98` | CEventHandler::ComputePersonalityResponseToDamage | CEventHandler | READ | No |
| `0x55a0c8` | CEventHandler::ComputePersonalityResponseToDamage | CEventHandler | READ | No |
| `0x4fb96c` | CRunningScript::ProcessCommands1800To1899 | CRunningScript | READ | No |
| `0x559208` | CEventHandler::ComputeSpecialResponse | CEventHandler | READ | No |
| `0x559464` | CEventHandler::ComputeGotKnockedOverByCarResponse | CEventHandler | READ | No |
| `0x559518` | CEventHandler::ComputeGotKnockedOverByCarResponse | CEventHandler | READ | No |
| `0x559590` | CEventHandler::ComputeGotKnockedOverByCarResponse | CEventHandler | READ | No |
| `0x522a08` | CRunningScript::ProcessCommands1500To1599 | CRunningScript | READ | No |
| `0x558b80` | CEventHandler::ComputeVehicleOnFireResponse | CEventHandler | READ | No |
| `0x6b0a24` | CGroupEventHandler::ComputeFleePedResponse | CGroupEventHandler | READ | No |
| `0x558a3c` | CEventHandler::ComputeVehicleOnFireResponse | CEventHandler | READ | No |
| `0x55898c` | CEventHandler::ComputeVehicleOnFireResponse | CEventHandler | READ | No |
| `0x5516e8` | CEventHandler::ComputeEventResponseTask | CEventHandler | READ | No |
| `0x551240` | CEventHandler::ComputeEventResponseTask | CEventHandler | READ | No |
| `0x5590bc` | CEventHandler::ComputeVehicleDamageResponse | CEventHandler | READ | No |
| `0x558110` | CEventHandler::ComputeSeenCopResponse | CEventHandler | READ | No |
| `0x5583f4` | CEventHandler::ComputeLowAngerAtPlayerResponse | CEventHandler | READ | No |
| `0x5584f4` | CEventHandler::ComputeHighAngerAtPlayerResponse | CEventHandler | READ | No |
| `0x55802c` | CEventHandler::ComputePedThreatResponse | CEventHandler | READ | No |
| `0x558078` | CEventHandler::ComputePedThreatResponse | CEventHandler | READ | No |
| `0x557b88` | CEventHandler::ComputePedThreatResponse | CEventHandler | READ | No |
| `0x557af4` | CEventHandler::ComputePedThreatResponse | CEventHandler | READ | No |
| `0x6af5a8` | CGroupEventHandler::ComputeResponseLeaderExitedCar | CGroupEventHandler | READ | No |
| `0x6c7760` | CPlayerPed::KeepAreaAroundPlayerClear | CPlayerPed | READ | No |
| `0x557470` | CEventHandler::ComputeGunAimedAtResponse | CEventHandler | READ | No |
| `0x5574bc` | CEventHandler::ComputeGunAimedAtResponse | CEventHandler | READ | No |
| `0x55631c` | CEventHandler::ComputePedToFleeResponse | CEventHandler | READ | No |
| `0x6f6490` | CTaskComplexOnFire::CreateSubTask | CTaskComplexOnFire | READ | No |
| `0x6f6544` | CTaskComplexOnFire::CreateFirstSubTask | CTaskComplexOnFire | READ | No |
| `0x55661c` | CEventHandler::ComputePedEnteredVehicleResponse | CEventHandler | READ | No |
| `0x555ea0` | CEventHandler::ComputeShotFiredResponse | CEventHandler | READ | No |
| `0x555f24` | CEventHandler::ComputeShotFiredResponse | CEventHandler | READ | No |
| `0x555d68` | CEventHandler::ComputeShotFiredResponse | CEventHandler | READ | No |
| `0x765d8c` | CTaskComplexReactToGunAimedAt::CreateSubTask | CTaskComplexReactToGunAimedAt | READ | No |
| `0x555de4` | CEventHandler::ComputeShotFiredResponse | CEventHandler | READ | No |
| `0x5551d0` | CEventHandler::ComputeDeadPedResponse | CEventHandler | READ | No |
| `0x72c284` | CTaskGangHassleVehicle::CreateNextSubTask | CTaskGangHassleVehicle | READ | No |
