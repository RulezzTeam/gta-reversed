# Global `PTR_RpHAnimKeyFrameApply_0094c738`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94c738` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `40 64 35 00 00 00 00 00`

**Decoded Value:** `00356440`

### C-like Declaration

```c
// Global Variable: PTR_RpHAnimKeyFrameApply_0094c738
// Address:  0x94c738
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 40 64 35 00 00 00 00 00
// Decoded value:   00356440

pointer PTR_RpHAnimKeyFrameApply_0094c738 = 00356440;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x355f04` | RpHAnimHierarchyUpdateMatrices | — | READ | No |
| `0x356208` | RpHAnimHierarchyUpdateMatrices | — | READ | No |
| `0x354c2c` | HAnimOpen | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x356440` | RpHAnimKeyFrameApply | — | — | DATA | No |
