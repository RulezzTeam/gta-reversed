# Global `PTR_~SArray_0094bf10`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94bf10` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `fc 4d 6a 00 00 00 00 00`

**Decoded Value:** `006a4dfc`

### C-like Declaration

```c
// Global Variable: PTR_~SArray_0094bf10
// Address:  0x94bf10
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): fc 4d 6a 00 00 00 00 00
// Decoded value:   006a4dfc

pointer PTR_~SArray_0094bf10 = 006a4dfc;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x336e2c` | _GLOBAL__sub_I_PedAttractor.cpp | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x6a4dfc` | SArray<const_CTask_*>::~SArray | — | — | DATA | No |
