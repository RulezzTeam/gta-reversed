# Global `s_Note:_ID3v2_%c%c%c%c_text_frame:_0081ee7c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x81ee7c` |
| **Type** | `string` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 37 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `4e 6f 74 65 3a 20 49 44 33 76 32 20 25 63 25 63 25 63 25 63 20 74 65 78 74 20 66 72 61 6d 65 3a 20 25 73 0a 00`

**Decoded Value:** `Note: ID3v2 %c%c%c%c text frame: %s `

### C-like Declaration

```c
// Global Variable: s_Note:_ID3v2_%c%c%c%c_text_frame:_0081ee7c
// Address:  0x81ee7c
// Type:     string
// Size:     37 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 4e 6f 74 65 3a 20 49 44 33 76 32 20 25 63 25 63 25 63 25 63 20 74 65 78 74 20 66 72 61 6d 65 3a 20 25 73 0a 00
// Decoded value:   Note: ID3v2 %c%c%c%c text frame: %s


const char* s_Note:_ID3v2_%c%c%c%c_text_frame:_0081ee7c = "Note: ID3v2 %c%c%c%c text frame: %s\n";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3d36ac` | INT123_parse_new_id3 | — | PARAM | No |
