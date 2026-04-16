# Global `ms_fSafeDistance`

| Property | Value |
| -------- | ----- |
| **Address** | `0x8606e8` |
| **Type** | `float` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** TaskFlee.h:208

**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `00 00 70 42`

**Decoded Value:** `60`

### C-like Declaration

```c
// Global Variable: ms_fSafeDistance
// Address:  0x8606e8
// Type:     float
// Size:     4 bytes
// Section:  .rodata
// Initialized: Yes
// Comment:  TaskFlee.h:208

// Raw bytes (hex): 00 00 70 42
// Decoded value:   60

float ms_fSafeDistance = 60;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 32 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94ca00` | — | — | DATA | No |
| `0x553ec0` | CEventHandler::ComputeDraggedOutCarResponse | CEventHandler | READ | No |
| `0x554168` | CEventHandler::ComputeDraggedOutCarResponse | CEventHandler | READ | No |
| `0x689d48` | CTaskComplexSmartFleeEntity::CreateTask | CTaskComplexSmartFleeEntity | READ | No |
| `0x55a1dc` | CEventHandler::ComputePersonalityResponseToDamage | CEventHandler | READ | No |
| `0x55a270` | CEventHandler::ComputePersonalityResponseToDamage | CEventHandler | READ | No |
| `0x559e8c` | CEventHandler::ComputePersonalityResponseToDamage | CEventHandler | READ | No |
| `0x55a0b0` | CEventHandler::ComputePersonalityResponseToDamage | CEventHandler | READ | No |
| `0x5591fc` | CEventHandler::ComputeSpecialResponse | CEventHandler | READ | No |
| `0x559458` | CEventHandler::ComputeGotKnockedOverByCarResponse | CEventHandler | READ | No |
| `0x55950c` | CEventHandler::ComputeGotKnockedOverByCarResponse | CEventHandler | READ | No |
| `0x559584` | CEventHandler::ComputeGotKnockedOverByCarResponse | CEventHandler | READ | No |
| `0x558b70` | CEventHandler::ComputeVehicleOnFireResponse | CEventHandler | READ | No |
| `0x5516dc` | CEventHandler::ComputeEventResponseTask | CEventHandler | READ | No |
| `0x5590ac` | CEventHandler::ComputeVehicleDamageResponse | CEventHandler | READ | No |
| `0x558104` | CEventHandler::ComputeSeenCopResponse | CEventHandler | READ | No |
| `0x5583e8` | CEventHandler::ComputeLowAngerAtPlayerResponse | CEventHandler | READ | No |
| `0x5584e8` | CEventHandler::ComputeHighAngerAtPlayerResponse | CEventHandler | READ | No |
| `0x558014` | CEventHandler::ComputePedThreatResponse | CEventHandler | READ | No |
| `0x55806c` | CEventHandler::ComputePedThreatResponse | CEventHandler | READ | No |
| `0x557b7c` | CEventHandler::ComputePedThreatResponse | CEventHandler | READ | No |
| `0x557ae8` | CEventHandler::ComputePedThreatResponse | CEventHandler | READ | No |
| `0x557458` | CEventHandler::ComputeGunAimedAtResponse | CEventHandler | READ | No |
| `0x5574b0` | CEventHandler::ComputeGunAimedAtResponse | CEventHandler | READ | No |
| `0x556610` | CEventHandler::ComputePedEnteredVehicleResponse | CEventHandler | READ | No |
| `0x555e94` | CEventHandler::ComputeShotFiredResponse | CEventHandler | READ | No |
| `0x555f18` | CEventHandler::ComputeShotFiredResponse | CEventHandler | READ | No |
| `0x555d5c` | CEventHandler::ComputeShotFiredResponse | CEventHandler | READ | No |
| `0x765d80` | CTaskComplexReactToGunAimedAt::CreateSubTask | CTaskComplexReactToGunAimedAt | READ | No |
| `0x555dd4` | CEventHandler::ComputeShotFiredResponse | CEventHandler | READ | No |
| `0x5551c4` | CEventHandler::ComputeDeadPedResponse | CEventHandler | READ | No |
