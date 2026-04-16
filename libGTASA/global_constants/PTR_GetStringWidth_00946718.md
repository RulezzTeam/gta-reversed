# Global `PTR_GetStringWidth_00946718`

| Property | Value |
| -------- | ----- |
| **Address** | `0x946718` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `60 ee 7c 00 00 00 00 00`

**Decoded Value:** `007cee60`

### C-like Declaration

```c
// Global Variable: PTR_GetStringWidth_00946718
// Address:  0x946718
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 60 ee 7c 00 00 00 00 00
// Decoded value:   007cee60

pointer PTR_GetStringWidth_00946718 = 007cee60;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x32acd4` | CFont::GetStringWidth | CFont | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x7cee60` | CFont::GetStringWidth | — | — | DATA | No |
