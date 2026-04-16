# Global `s_length_exceeds_PNG_maximum_00818929`

| Property | Value |
| -------- | ----- |
| **Address** | `0x818929` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 27 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `6c 65 6e 67 74 68 20 65 78 63 65 65 64 73 20 50 4e 47 20 6d 61 78 69 6d 75 6d 00`

**Decoded Value:** `length exceeds PNG maximum`

### C-like Declaration

```c
// Global Variable: s_length_exceeds_PNG_maximum_00818929
// Address:  0x818929
// Type:     TerminatedCString
// Size:     27 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 6c 65 6e 67 74 68 20 65 78 63 65 65 64 73 20 50 4e 47 20 6d 61 78 69 6d 75 6d 00
// Decoded value:   length exceeds PNG maximum

const char* s_length_exceeds_PNG_maximum_00818929 = "length exceeds PNG maximum";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3a96a4` | png_compress_IDAT | — | PARAM | No |
| `0x3a8bf8` | png_write_chunk | — | PARAM | No |
