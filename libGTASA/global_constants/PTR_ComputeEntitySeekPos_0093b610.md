# Global `PTR_ComputeEntitySeekPos_0093b610`

| Property | Value |
| -------- | ----- |
| **Address** | `0x93b610` |
| **Type** | `pointer` |
| **Section** | `.data.rel.ro` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x821e20 - 0x83d57f]

## Value & Representation

**Hex Dump:** `1c 29 76 00 00 00 00 00`

**Decoded Value:** `0076291c`

### C-like Declaration

```c
// Global Variable: PTR_ComputeEntitySeekPos_0093b610
// Address:  0x93b610
// Type:     pointer
// Size:     8 bytes
// Section:  .data.rel.ro
// Initialized: Yes

// Raw bytes (hex): 1c 29 76 00 00 00 00 00
// Decoded value:   0076291c

pointer PTR_ComputeEntitySeekPos_0093b610 = 0076291c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x6896b0` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface>::CreateTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface> | DATA | No |
| `0x68f538` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface>::Clone | CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface> | DATA | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x76291c` | CEntitySeekPosCalculatorEntitySurface::ComputeEntitySeekPos | — | — | DATA | No |
