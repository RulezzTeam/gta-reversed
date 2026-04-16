# Global `PTR_AddEFIGSFont_00946110`

| Property | Value |
| -------- | ----- |
| **Address** | `0x946110` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `ec bd 7c 00 00 00 00 00`

**Decoded Value:** `007cbdec`

### C-like Declaration

```c
// Global Variable: PTR_AddEFIGSFont_00946110
// Address:  0x946110
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): ec bd 7c 00 00 00 00 00
// Decoded value:   007cbdec

pointer PTR_AddEFIGSFont_00946110 = 007cbdec;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x32a0c4` | CFont::AddEFIGSFont | CFont | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x7cbdec` | CFont::AddEFIGSFont | — | — | DATA | No |
