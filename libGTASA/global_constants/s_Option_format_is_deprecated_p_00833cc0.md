# Global `s_Option_'format'_is_deprecated,_p_00833cc0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x833cc0` |
| **Type** | `string` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 72 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `4f 70 74 69 6f 6e 20 27 66 6f 72 6d 61 74 27 20 69 73 20 64 65 70 72 65 63 61 74 65 64 2c 20 70 6c 65 61 73 65 20 75 73 65 20 27 63 68 61 6e 6e 65 6c 73 27 20 61 6e 64 20 27 73 61 6d 70 6c 65 2d 74 79 70 65 27 0a 00`

**Decoded Value:** `Option 'format' is deprecated, please use 'channels' and 'sample-type' `

### C-like Declaration

```c
// Global Variable: s_Option_'format'_is_deprecated,_p_00833cc0
// Address:  0x833cc0
// Type:     string
// Size:     72 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 4f 70 74 69 6f 6e 20 27 66 6f 72 6d 61 74 27 20 69 73 20 64 65 70 72 65 63 61 74 65 64 2c 20 70 6c 65 61 73 65 20 75 73 65 20 27 63 68 61 6e 6e 65 6c 73 27 20 61 6e 64 20 27 73 61 6d 70 6c 65 2d 74 79 70 65 27 0a 00
// Decoded value:   Option 'format' is deprecated, please use 'channels' and 'sample-type'


const char* s_Option_'format'_is_deprecated,_p_00833cc0 = "Option 'format' is deprecated, please use 'channels' and 'sample-type'\n";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3fd464` | alcOpenDevice | — | PARAM | No |
