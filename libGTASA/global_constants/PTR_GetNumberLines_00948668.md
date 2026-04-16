# Global `PTR_GetNumberLines_00948668`

| Property | Value |
| -------- | ----- |
| **Address** | `0x948668` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `a0 de 7c 00 00 00 00 00`

**Decoded Value:** `007cdea0`

### C-like Declaration

```c
// Global Variable: PTR_GetNumberLines_00948668
// Address:  0x948668
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): a0 de 7c 00 00 00 00 00
// Decoded value:   007cdea0

pointer PTR_GetNumberLines_00948668 = 007cdea0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x32eb74` | CFont::GetNumberLines | CFont | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x7cdea0` | CFont::GetNumberLines | — | — | DATA | No |
