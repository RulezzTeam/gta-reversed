# Global `ms_iEntityPosCheckPeriod`

| Property | Value |
| -------- | ----- |
| **Address** | `0x8606f0` |
| **Type** | `int` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** TaskFlee.h:210

**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `e8 03 00 00`

**Decoded Value:** `0x3e8`

### C-like Declaration

```c
// Global Variable: ms_iEntityPosCheckPeriod
// Address:  0x8606f0
// Type:     int
// Size:     4 bytes
// Section:  .rodata
// Initialized: Yes
// Comment:  TaskFlee.h:210

// Raw bytes (hex): e8 03 00 00
// Decoded value:   0x3e8

int ms_iEntityPosCheckPeriod = 0x3e8;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 46 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94e028` | — | — | DATA | No |
| `0x553ec8` | CEventHandler::ComputeDraggedOutCarResponse | CEventHandler | READ | No |
| `0x554170` | CEventHandler::ComputeDraggedOutCarResponse | CEventHandler | READ | No |
| `0x5599e8` | CEventHandler::ComputeSeenPanickedPedResponse | CEventHandler | READ | No |
| `0x559b7c` | CEventHandler::ComputeDangerResponse | CEventHandler | READ | No |
| `0x689d50` | CTaskComplexSmartFleeEntity::CreateTask | CTaskComplexSmartFleeEntity | READ | No |
| `0x55a1f0` | CEventHandler::ComputePersonalityResponseToDamage | CEventHandler | READ | No |
| `0x55a278` | CEventHandler::ComputePersonalityResponseToDamage | CEventHandler | READ | No |
| `0x559e94` | CEventHandler::ComputePersonalityResponseToDamage | CEventHandler | READ | No |
| `0x55a0c4` | CEventHandler::ComputePersonalityResponseToDamage | CEventHandler | READ | No |
| `0x4fb968` | CRunningScript::ProcessCommands1800To1899 | CRunningScript | READ | No |
| `0x559204` | CEventHandler::ComputeSpecialResponse | CEventHandler | READ | No |
| `0x559460` | CEventHandler::ComputeGotKnockedOverByCarResponse | CEventHandler | READ | No |
| `0x559514` | CEventHandler::ComputeGotKnockedOverByCarResponse | CEventHandler | READ | No |
| `0x55958c` | CEventHandler::ComputeGotKnockedOverByCarResponse | CEventHandler | READ | No |
| `0x522a04` | CRunningScript::ProcessCommands1500To1599 | CRunningScript | READ | No |
| `0x558b78` | CEventHandler::ComputeVehicleOnFireResponse | CEventHandler | READ | No |
| `0x6b0a1c` | CGroupEventHandler::ComputeFleePedResponse | CGroupEventHandler | READ | No |
| `0x558a38` | CEventHandler::ComputeVehicleOnFireResponse | CEventHandler | READ | No |
| `0x558988` | CEventHandler::ComputeVehicleOnFireResponse | CEventHandler | READ | No |
| `0x5516e4` | CEventHandler::ComputeEventResponseTask | CEventHandler | READ | No |
| `0x551238` | CEventHandler::ComputeEventResponseTask | CEventHandler | READ | No |
| `0x5590b4` | CEventHandler::ComputeVehicleDamageResponse | CEventHandler | READ | No |
| `0x55810c` | CEventHandler::ComputeSeenCopResponse | CEventHandler | READ | No |
| `0x5583f0` | CEventHandler::ComputeLowAngerAtPlayerResponse | CEventHandler | READ | No |
| `0x5584f0` | CEventHandler::ComputeHighAngerAtPlayerResponse | CEventHandler | READ | No |
| `0x558028` | CEventHandler::ComputePedThreatResponse | CEventHandler | READ | No |
| `0x558074` | CEventHandler::ComputePedThreatResponse | CEventHandler | READ | No |
| `0x557b84` | CEventHandler::ComputePedThreatResponse | CEventHandler | READ | No |
| `0x557af0` | CEventHandler::ComputePedThreatResponse | CEventHandler | READ | No |
| `0x6af5a4` | CGroupEventHandler::ComputeResponseLeaderExitedCar | CGroupEventHandler | READ | No |
| `0x6c775c` | CPlayerPed::KeepAreaAroundPlayerClear | CPlayerPed | READ | No |
| `0x55746c` | CEventHandler::ComputeGunAimedAtResponse | CEventHandler | READ | No |
| `0x5574b8` | CEventHandler::ComputeGunAimedAtResponse | CEventHandler | READ | No |
| `0x556314` | CEventHandler::ComputePedToFleeResponse | CEventHandler | READ | No |
| `0x6f6488` | CTaskComplexOnFire::CreateSubTask | CTaskComplexOnFire | READ | No |
| `0x6f653c` | CTaskComplexOnFire::CreateFirstSubTask | CTaskComplexOnFire | READ | No |
| `0x556618` | CEventHandler::ComputePedEnteredVehicleResponse | CEventHandler | READ | No |
| `0x555e9c` | CEventHandler::ComputeShotFiredResponse | CEventHandler | READ | No |
| `0x555f20` | CEventHandler::ComputeShotFiredResponse | CEventHandler | READ | No |
| `0x555d64` | CEventHandler::ComputeShotFiredResponse | CEventHandler | READ | No |
| `0x765d88` | CTaskComplexReactToGunAimedAt::CreateSubTask | CTaskComplexReactToGunAimedAt | READ | No |
| `0x555ddc` | CEventHandler::ComputeShotFiredResponse | CEventHandler | READ | No |
| `0x5551cc` | CEventHandler::ComputeDeadPedResponse | CEventHandler | READ | No |
| `0x72c280` | CTaskGangHassleVehicle::CreateNextSubTask | CTaskGangHassleVehicle | READ | No |
