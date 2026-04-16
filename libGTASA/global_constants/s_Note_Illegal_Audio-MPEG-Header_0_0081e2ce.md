# Global `s_Note:_Illegal_Audio-MPEG-Header_0_0081e2ce`

| Property | Value |
| -------- | ----- |
| **Address** | `0x81e2ce` |
| **Type** | `string` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 56 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `4e 6f 74 65 3a 20 49 6c 6c 65 67 61 6c 20 41 75 64 69 6f 2d 4d 50 45 47 2d 48 65 61 64 65 72 20 30 78 25 30 38 6c 78 20 61 74 20 6f 66 66 73 65 74 20 25 6c 69 2e 0a 00`

**Decoded Value:** `Note: Illegal Audio-MPEG-Header 0x%08lx at offset %li. `

### C-like Declaration

```c
// Global Variable: s_Note:_Illegal_Audio-MPEG-Header_0_0081e2ce
// Address:  0x81e2ce
// Type:     string
// Size:     56 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 4e 6f 74 65 3a 20 49 6c 6c 65 67 61 6c 20 41 75 64 69 6f 2d 4d 50 45 47 2d 48 65 61 64 65 72 20 30 78 25 30 38 6c 78 20 61 74 20 6f 66 66 73 65 74 20 25 6c 69 2e 0a 00
// Decoded value:   Note: Illegal Audio-MPEG-Header 0x%08lx at offset %li.


const char* s_Note:_Illegal_Audio-MPEG-Header_0_0081e2ce = "Note: Illegal Audio-MPEG-Header 0x%08lx at offset %li.\n";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3e066c` | INT123_read_frame | — | PARAM | No |
