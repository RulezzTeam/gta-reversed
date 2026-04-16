# Global `s_Note:_broken_frame_%li,_filling_u_0081f035`

| Property | Value |
| -------- | ----- |
| **Address** | `0x81f035` |
| **Type** | `string` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 62 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `4e 6f 74 65 3a 20 62 72 6f 6b 65 6e 20 66 72 61 6d 65 20 25 6c 69 2c 20 66 69 6c 6c 69 6e 67 20 75 70 20 77 69 74 68 20 25 6c 75 20 7a 65 72 6f 65 73 2c 20 66 72 6f 6d 20 25 6c 75 0a 00`

**Decoded Value:** `Note: broken frame %li, filling up with %lu zeroes, from %lu `

### C-like Declaration

```c
// Global Variable: s_Note:_broken_frame_%li,_filling_u_0081f035
// Address:  0x81f035
// Type:     string
// Size:     62 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 4e 6f 74 65 3a 20 62 72 6f 6b 65 6e 20 66 72 61 6d 65 20 25 6c 69 2c 20 66 69 6c 6c 69 6e 67 20 75 70 20 77 69 74 68 20 25 6c 75 20 7a 65 72 6f 65 73 2c 20 66 72 6f 6d 20 25 6c 75 0a 00
// Decoded value:   Note: broken frame %li, filling up with %lu zeroes, from %lu


const char* s_Note:_broken_frame_%li,_filling_u_0081f035 = "Note: broken frame %li, filling up with %lu zeroes, from %lu\n";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3dd9d4` | decode_the_frame | — | PARAM | No |
