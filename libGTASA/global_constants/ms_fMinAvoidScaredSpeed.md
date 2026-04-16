# Global `ms_fMinAvoidScaredSpeed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x85d760` |
| **Type** | `float` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** PedIntelligence.h:274

**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `9a 99 99 3e`

**Decoded Value:** `0.3000000`

### C-like Declaration

```c
// Global Variable: ms_fMinAvoidScaredSpeed
// Address:  0x85d760
// Type:     float
// Size:     4 bytes
// Section:  .rodata
// Initialized: Yes
// Comment:  PedIntelligence.h:274

// Raw bytes (hex): 9a 99 99 3e
// Decoded value:   0.3000000

float ms_fMinAvoidScaredSpeed = 0.3000000;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x949ee8` | — | — | DATA | No |
| `0x555534` | CEventHandler::ComputeVehiclePotentialCollisionResponse | CEventHandler | READ | No |
