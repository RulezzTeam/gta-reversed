# Global `s_keyword_"@1":_bad_character_'0x@_0081795e`

| Property | Value |
| -------- | ----- |
| **Address** | `0x81795e` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 35 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `6b 65 79 77 6f 72 64 20 22 40 31 22 3a 20 62 61 64 20 63 68 61 72 61 63 74 65 72 20 27 30 78 40 32 27 00`

**Decoded Value:** `keyword "@1": bad character '0x@2'`

### C-like Declaration

```c
// Global Variable: s_keyword_"@1":_bad_character_'0x@_0081795e
// Address:  0x81795e
// Type:     TerminatedCString
// Size:     35 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 6b 65 79 77 6f 72 64 20 22 40 31 22 3a 20 62 61 64 20 63 68 61 72 61 63 74 65 72 20 27 30 78 40 32 27 00
// Decoded value:   keyword "@1": bad character '0x@2'

const char* s_keyword_"@1":_bad_character_'0x@_0081795e = "keyword \"@1\": bad character '0x@2'";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3a4e4c` | png_check_keyword | — | PARAM | No |
