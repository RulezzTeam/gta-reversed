# Global `ms_fSafeDistance`

| Property | Value |
| -------- | ----- |
| **Address** | `0x8606cc` |
| **Type** | `float` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** TaskFlee.h:100

**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `00 00 70 42`

**Decoded Value:** `60`

### C-like Declaration

```c
// Global Variable: ms_fSafeDistance
// Address:  0x8606cc
// Type:     float
// Size:     4 bytes
// Section:  .rodata
// Initialized: Yes
// Comment:  TaskFlee.h:100

// Raw bytes (hex): 00 00 70 42
// Decoded value:   60

float ms_fSafeDistance = 60;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94bef0` | — | — | DATA | No |
| `0x55a04c` | CEventHandler::ComputePersonalityResponseToDamage | CEventHandler | READ | No |
| `0x557894` | CEventHandler::ComputePedThreatResponse | CEventHandler | READ | No |
| `0x55700c` | CEventHandler::ComputeGunAimedAtResponse | CEventHandler | READ | No |
| `0x555634` | CEventHandler::ComputeVehiclePotentialCollisionResponse | CEventHandler | READ | No |
