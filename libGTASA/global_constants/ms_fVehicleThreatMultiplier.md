# Global `ms_fVehicleThreatMultiplier`

| Property | Value |
| -------- | ----- |
| **Address** | `0x85d758` |
| **Type** | `float` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** PedIntelligence.h:272

**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `00 00 00 40`

**Decoded Value:** `2`

### C-like Declaration

```c
// Global Variable: ms_fVehicleThreatMultiplier
// Address:  0x85d758
// Type:     float
// Size:     4 bytes
// Section:  .rodata
// Initialized: Yes
// Comment:  PedIntelligence.h:272

// Raw bytes (hex): 00 00 00 40
// Decoded value:   2

float ms_fVehicleThreatMultiplier = 2;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94eed8` | — | — | DATA | No |
| `0x55550c` | CEventHandler::ComputeVehiclePotentialCollisionResponse | CEventHandler | READ | No |
