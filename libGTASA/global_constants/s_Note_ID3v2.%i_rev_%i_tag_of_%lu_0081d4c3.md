# Global `s_Note:_ID3v2.%i_rev_%i_tag_of_%lu_0081d4c3`

| Property | Value |
| -------- | ----- |
| **Address** | `0x81d4c3` |
| **Type** | `string` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 40 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `4e 6f 74 65 3a 20 49 44 33 76 32 2e 25 69 20 72 65 76 20 25 69 20 74 61 67 20 6f 66 20 25 6c 75 20 62 79 74 65 73 0a 00`

**Decoded Value:** `Note: ID3v2.%i rev %i tag of %lu bytes `

### C-like Declaration

```c
// Global Variable: s_Note:_ID3v2.%i_rev_%i_tag_of_%lu_0081d4c3
// Address:  0x81d4c3
// Type:     string
// Size:     40 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 4e 6f 74 65 3a 20 49 44 33 76 32 2e 25 69 20 72 65 76 20 25 69 20 74 61 67 20 6f 66 20 25 6c 75 20 62 79 74 65 73 0a 00
// Decoded value:   Note: ID3v2.%i rev %i tag of %lu bytes


const char* s_Note:_ID3v2.%i_rev_%i_tag_of_%lu_0081d4c3 = "Note: ID3v2.%i rev %i tag of %lu bytes\n";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3d2e68` | INT123_parse_new_id3 | — | PARAM | No |
