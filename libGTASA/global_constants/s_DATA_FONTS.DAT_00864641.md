# Global `s_DATA\FONTS.DAT_00864641`

| Property | Value |
| -------- | ----- |
| **Address** | `0x864641` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 15 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `44 41 54 41 5c 46 4f 4e 54 53 2e 44 41 54 00`

**Decoded Value:** `DATA\\FONTS.DAT`

### C-like Declaration

```c
// Global Variable: s_DATA\FONTS.DAT_00864641
// Address:  0x864641
// Type:     TerminatedCString
// Size:     15 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 44 41 54 41 5c 46 4f 4e 54 53 2e 44 41 54 00
// Decoded value:   DATA\FONTS.DAT

const char* s_DATA\FONTS.DAT_00864641 = "DATA\\FONTS.DAT";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7cc580` | CFont::LoadFontValues | CFont | PARAM | No |
