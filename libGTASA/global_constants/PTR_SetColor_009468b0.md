# Global `PTR_SetColor_009468b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9468b0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `0c ee 7c 00 00 00 00 00`

**Decoded Value:** `007cee0c`

### C-like Declaration

```c
// Global Variable: PTR_SetColor_009468b0
// Address:  0x9468b0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 0c ee 7c 00 00 00 00 00
// Decoded value:   007cee0c

pointer PTR_SetColor_009468b0 = 007cee0c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x32b004` | CFont::SetColor | CFont | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x7cee0c` | CFont::SetColor | — | — | DATA | No |
