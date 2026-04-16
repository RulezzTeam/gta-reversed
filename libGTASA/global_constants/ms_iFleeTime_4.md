# Global `ms_iFleeTime`

| Property | Value |
| -------- | ----- |
| **Address** | `0x8606ec` |
| **Type** | `int` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** TaskFlee.h:209

**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `40 42 0f 00`

**Decoded Value:** `0xf4240`

### C-like Declaration

```c
// Global Variable: ms_iFleeTime
// Address:  0x8606ec
// Type:     int
// Size:     4 bytes
// Section:  .rodata
// Initialized: Yes
// Comment:  TaskFlee.h:209

// Raw bytes (hex): 40 42 0f 00
// Decoded value:   0xf4240

int ms_iFleeTime = 0xf4240;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 38 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94f3f8` | — | — | DATA | No |
| `0x553ec4` | CEventHandler::ComputeDraggedOutCarResponse | CEventHandler | READ | No |
| `0x55416c` | CEventHandler::ComputeDraggedOutCarResponse | CEventHandler | READ | No |
| `0x5599e0` | CEventHandler::ComputeSeenPanickedPedResponse | CEventHandler | READ | No |
| `0x559b74` | CEventHandler::ComputeDangerResponse | CEventHandler | READ | No |
| `0x689d4c` | CTaskComplexSmartFleeEntity::CreateTask | CTaskComplexSmartFleeEntity | READ | No |
| `0x55a1e0` | CEventHandler::ComputePersonalityResponseToDamage | CEventHandler | READ | No |
| `0x55a274` | CEventHandler::ComputePersonalityResponseToDamage | CEventHandler | READ | No |
| `0x559e90` | CEventHandler::ComputePersonalityResponseToDamage | CEventHandler | READ | No |
| `0x55a0b4` | CEventHandler::ComputePersonalityResponseToDamage | CEventHandler | READ | No |
| `0x559200` | CEventHandler::ComputeSpecialResponse | CEventHandler | READ | No |
| `0x55945c` | CEventHandler::ComputeGotKnockedOverByCarResponse | CEventHandler | READ | No |
| `0x559510` | CEventHandler::ComputeGotKnockedOverByCarResponse | CEventHandler | READ | No |
| `0x559588` | CEventHandler::ComputeGotKnockedOverByCarResponse | CEventHandler | READ | No |
| `0x558b74` | CEventHandler::ComputeVehicleOnFireResponse | CEventHandler | READ | No |
| `0x558a34` | CEventHandler::ComputeVehicleOnFireResponse | CEventHandler | READ | No |
| `0x558984` | CEventHandler::ComputeVehicleOnFireResponse | CEventHandler | READ | No |
| `0x5516e0` | CEventHandler::ComputeEventResponseTask | CEventHandler | READ | No |
| `0x5590b0` | CEventHandler::ComputeVehicleDamageResponse | CEventHandler | READ | No |
| `0x558108` | CEventHandler::ComputeSeenCopResponse | CEventHandler | READ | No |
| `0x5583ec` | CEventHandler::ComputeLowAngerAtPlayerResponse | CEventHandler | READ | No |
| `0x5584ec` | CEventHandler::ComputeHighAngerAtPlayerResponse | CEventHandler | READ | No |
| `0x558018` | CEventHandler::ComputePedThreatResponse | CEventHandler | READ | No |
| `0x558070` | CEventHandler::ComputePedThreatResponse | CEventHandler | READ | No |
| `0x557b80` | CEventHandler::ComputePedThreatResponse | CEventHandler | READ | No |
| `0x557aec` | CEventHandler::ComputePedThreatResponse | CEventHandler | READ | No |
| `0x6af5a0` | CGroupEventHandler::ComputeResponseLeaderExitedCar | CGroupEventHandler | READ | No |
| `0x55745c` | CEventHandler::ComputeGunAimedAtResponse | CEventHandler | READ | No |
| `0x5574b4` | CEventHandler::ComputeGunAimedAtResponse | CEventHandler | READ | No |
| `0x556614` | CEventHandler::ComputePedEnteredVehicleResponse | CEventHandler | READ | No |
| `0x555e98` | CEventHandler::ComputeShotFiredResponse | CEventHandler | READ | No |
| `0x555f1c` | CEventHandler::ComputeShotFiredResponse | CEventHandler | READ | No |
| `0x765d84` | CTaskComplexReactToGunAimedAt::CreateSubTask | CTaskComplexReactToGunAimedAt | READ | No |
| `0x555d60` | CEventHandler::ComputeShotFiredResponse | CEventHandler | READ | No |
| `0x555dd8` | CEventHandler::ComputeShotFiredResponse | CEventHandler | READ | No |
| `0x5551c8` | CEventHandler::ComputeDeadPedResponse | CEventHandler | READ | No |
| `0x72c27c` | CTaskGangHassleVehicle::CreateNextSubTask | CTaskGangHassleVehicle | READ | No |
