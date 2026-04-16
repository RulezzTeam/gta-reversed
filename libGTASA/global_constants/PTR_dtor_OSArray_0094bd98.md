# Global `PTR_~OSArray_0094bd98`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94bd98` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `2c 68 43 00 00 00 00 00`

**Decoded Value:** `0043682c`

### C-like Declaration

```c
// Global Variable: PTR_~OSArray_0094bd98
// Address:  0x94bd98
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 2c 68 43 00 00 00 00 00
// Decoded value:   0043682c

pointer PTR_~OSArray_0094bd98 = 0043682c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3325b8` | _GLOBAL__sub_I_OSWrapperInt.cpp | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x43682c` | OSArray<LeaderboardQuerySt_*>::~OSArray | — | — | DATA | No |
