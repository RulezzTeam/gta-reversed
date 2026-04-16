# Global `s_Row_has_too_many_bytes_to_alloca_008171e4`

| Property | Value |
| -------- | ----- |
| **Address** | `0x8171e4` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 45 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `52 6f 77 20 68 61 73 20 74 6f 6f 20 6d 61 6e 79 20 62 79 74 65 73 20 74 6f 20 61 6c 6c 6f 63 61 74 65 20 69 6e 20 6d 65 6d 6f 72 79 00`

**Decoded Value:** `Row has too many bytes to allocate in memory`

### C-like Declaration

```c
// Global Variable: s_Row_has_too_many_bytes_to_alloca_008171e4
// Address:  0x8171e4
// Type:     TerminatedCString
// Size:     45 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 52 6f 77 20 68 61 73 20 74 6f 6f 20 6d 61 6e 79 20 62 79 74 65 73 20 74 6f 20 61 6c 6c 6f 63 61 74 65 20 69 6e 20 6d 65 6d 6f 72 79 00
// Decoded value:   Row has too many bytes to allocate in memory

const char* s_Row_has_too_many_bytes_to_alloca_008171e4 = "Row has too many bytes to allocate in memory";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3a2780` | png_read_start_row | — | PARAM | No |
