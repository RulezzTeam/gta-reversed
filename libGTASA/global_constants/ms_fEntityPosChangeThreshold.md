# Global `ms_fEntityPosChangeThreshold`

| Property | Value |
| -------- | ----- |
| **Address** | `0x8606d8` |
| **Type** | `float` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** TaskFlee.h:103

**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `00 00 80 3f`

**Decoded Value:** `1`

### C-like Declaration

```c
// Global Variable: ms_fEntityPosChangeThreshold
// Address:  0x8606d8
// Type:     float
// Size:     4 bytes
// Section:  .rodata
// Initialized: Yes
// Comment:  TaskFlee.h:103

// Raw bytes (hex): 00 00 80 3f
// Decoded value:   1

float ms_fEntityPosChangeThreshold = 1;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 9 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94cc20` | — | — | DATA | No |
| `0x559a54` | CEventHandler::ComputeSeenPanickedPedResponse | CEventHandler | READ | No |
| `0x55a058` | CEventHandler::ComputePersonalityResponseToDamage | CEventHandler | READ | No |
| `0x558b2c` | CEventHandler::ComputeVehicleOnFireResponse | CEventHandler | READ | No |
| `0x5578a0` | CEventHandler::ComputePedThreatResponse | CEventHandler | READ | No |
| `0x520ff0` | CRunningScript::ProcessCommands1400To1499 | CRunningScript | READ | No |
| `0x557018` | CEventHandler::ComputeGunAimedAtResponse | CEventHandler | READ | No |
| `0x55563c` | CEventHandler::ComputeVehiclePotentialCollisionResponse | CEventHandler | READ | No |
