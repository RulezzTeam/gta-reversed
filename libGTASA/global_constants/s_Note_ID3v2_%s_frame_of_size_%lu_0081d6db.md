# Global `s_Note:_ID3v2_%s_frame_of_size_%lu_0081d6db`

| Property | Value |
| -------- | ----- |
| **Address** | `0x81d6db` |
| **Type** | `string` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 34 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `4e 6f 74 65 3a 20 49 44 33 76 32 20 25 73 20 66 72 61 6d 65 20 6f 66 20 73 69 7a 65 20 25 6c 75 0a 00`

**Decoded Value:** `Note: ID3v2 %s frame of size %lu `

### C-like Declaration

```c
// Global Variable: s_Note:_ID3v2_%s_frame_of_size_%lu_0081d6db
// Address:  0x81d6db
// Type:     string
// Size:     34 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 4e 6f 74 65 3a 20 49 44 33 76 32 20 25 73 20 66 72 61 6d 65 20 6f 66 20 73 69 7a 65 20 25 6c 75 0a 00
// Decoded value:   Note: ID3v2 %s frame of size %lu


const char* s_Note:_ID3v2_%s_frame_of_size_%lu_0081d6db = "Note: ID3v2 %s frame of size %lu\n";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3d3288` | INT123_parse_new_id3 | — | PARAM | No |
