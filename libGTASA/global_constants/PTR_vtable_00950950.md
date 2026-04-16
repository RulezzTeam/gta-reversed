# Global `PTR_vtable_00950950`

| Property | Value |
| -------- | ----- |
| **Address** | `0x950950` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `00 b6 93 00 00 00 00 00`

**Decoded Value:** `0093b600`

### C-like Declaration

```c
// Global Variable: PTR_vtable_00950950
// Address:  0x950950
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 00 b6 93 00 00 00 00 00
// Decoded value:   0093b600

pointer PTR_vtable_00950950 = 0093b600;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x689698` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface>::CreateTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface> | READ | No |
| `0x68f52c` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface>::Clone | CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface> | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x93b600` | — | — | — | DATA | No |
