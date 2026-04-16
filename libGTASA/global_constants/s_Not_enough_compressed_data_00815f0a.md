# Global `s_Not_enough_compressed_data_00815f0a`

| Property | Value |
| -------- | ----- |
| **Address** | `0x815f0a` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 27 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `4e 6f 74 20 65 6e 6f 75 67 68 20 63 6f 6d 70 72 65 73 73 65 64 20 64 61 74 61 00`

**Decoded Value:** `Not enough compressed data`

### C-like Declaration

```c
// Global Variable: s_Not_enough_compressed_data_00815f0a
// Address:  0x815f0a
// Type:     TerminatedCString
// Size:     27 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 4e 6f 74 20 65 6e 6f 75 67 68 20 63 6f 6d 70 72 65 73 73 65 64 20 64 61 74 61 00
// Decoded value:   Not enough compressed data

const char* s_Not_enough_compressed_data_00815f0a = "Not enough compressed data";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x393868` | png_push_read_IDAT | — | PARAM | No |
