# Global `PTR_GetSecondObject_00943128`

| Property | Value |
| -------- | ----- |
| **Address** | `0x943128` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `50 51 7f 00 00 00 00 00`

**Decoded Value:** `007f5150`

### C-like Declaration

```c
// Global Variable: PTR_GetSecondObject_00943128
// Address:  0x943128
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 50 51 7f 00 00 00 00 00
// Decoded value:   007f5150

pointer PTR_GetSecondObject_00943128 = 007f5150;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3240f4` | GetSecondObject | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x7f5150` | GetSecondObject | — | — | DATA | No |
