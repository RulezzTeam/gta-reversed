# Global `PTR_HARRIER_NOZZLE_ROTATERATE_0094cff0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94cff0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `38 dc 98 00 00 00 00 00`

**Decoded Value:** `0098dc38`

### C-like Declaration

```c
// Global Variable: PTR_HARRIER_NOZZLE_ROTATERATE_0094cff0
// Address:  0x94cff0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 38 dc 98 00 00 00 00 00
// Decoded value:   0098dc38

pointer PTR_HARRIER_NOZZLE_ROTATERATE_0094cff0 = 0098dc38;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x799bd0` | CPlane::ProcessControlInputs | CPlane | READ | No |
| `0x799c3c` | CPlane::ProcessControlInputs | CPlane | READ | No |
| `0x799c78` | CPlane::ProcessControlInputs | CPlane | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x98dc38` | — | — | — | DATA | No |
