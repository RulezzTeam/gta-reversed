# Global `PTR_Begin_00948c30`

| Property | Value |
| -------- | ----- |
| **Address** | `0x948c30` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `fc d3 55 00 00 00 00 00`

**Decoded Value:** `0055d3fc`

### C-like Declaration

```c
// Global Variable: PTR_Begin_00948c30
// Address:  0x948c30
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): fc d3 55 00 00 00 00 00
// Decoded value:   0055d3fc

pointer PTR_Begin_00948c30 = 0055d3fc;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x32f704` | CModelInfoAccelerator::Begin | CModelInfoAccelerator | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x55d3fc` | CModelInfoAccelerator::Begin | — | — | DATA | No |
