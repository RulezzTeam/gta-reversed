# Global `s_Image_data_is_not_DXTC_or_suppor_00837978`

| Property | Value |
| -------- | ----- |
| **Address** | `0x837978` |
| **Type** | `string` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 54 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `49 6d 61 67 65 20 64 61 74 61 20 69 73 20 6e 6f 74 20 44 58 54 43 20 6f 72 20 73 75 70 70 6f 72 74 65 64 20 52 47 42 28 41 29 20 66 6f 72 6d 61 74 3a 20 25 73 00`

**Decoded Value:** `Image data is not DXTC or supported RGB(A) format: %s`

### C-like Declaration

```c
// Global Variable: s_Image_data_is_not_DXTC_or_suppor_00837978
// Address:  0x837978
// Type:     string
// Size:     54 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 49 6d 61 67 65 20 64 61 74 61 20 69 73 20 6e 6f 74 20 44 58 54 43 20 6f 72 20 73 75 70 70 6f 72 74 65 64 20 52 47 42 28 41 29 20 66 6f 72 6d 61 74 3a 20 25 73 00
// Decoded value:   Image data is not DXTC or supported RGB(A) format: %s

const char* s_Image_data_is_not_DXTC_or_suppor_00837978 = "Image data is not DXTC or supported RGB(A) format: %s";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x42bccc` | NVHHDDSLoad | — | PARAM | No |
