# Global `s_[FONT_ID]_0086465e`

| Property | Value |
| -------- | ----- |
| **Address** | `0x86465e` |
| **Type** | `string` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 10 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `5b 46 4f 4e 54 5f 49 44 5d 00`

**Decoded Value:** `[FONT_ID]`

### C-like Declaration

```c
// Global Variable: s_[FONT_ID]_0086465e
// Address:  0x86465e
// Type:     string
// Size:     10 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 5b 46 4f 4e 54 5f 49 44 5d 00
// Decoded value:   [FONT_ID]

const char* s_[FONT_ID]_0086465e = "[FONT_ID]";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7cc604` | CFont::LoadFontValues | CFont | PARAM | No |
