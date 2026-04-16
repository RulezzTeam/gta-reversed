# Global `ms_fMinAvoidSpeed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x85d75c` |
| **Type** | `float` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** PedIntelligence.h:273

**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `cd cc 4c 3d`

**Decoded Value:** `0.05000000`

### C-like Declaration

```c
// Global Variable: ms_fMinAvoidSpeed
// Address:  0x85d75c
// Type:     float
// Size:     4 bytes
// Section:  .rodata
// Initialized: Yes
// Comment:  PedIntelligence.h:273

// Raw bytes (hex): cd cc 4c 3d
// Decoded value:   0.05000000

float ms_fMinAvoidSpeed = 0.05000000;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94ff58` | — | — | DATA | No |
| `0x4b1c84` | CCarCtrl::SlowCarDownForPedsSectorList | CCarCtrl | READ | No |
| `0x555660` | CEventHandler::ComputeVehiclePotentialCollisionResponse | CEventHandler | READ | No |
