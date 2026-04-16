# Global `s_invalid_memory_read_00816502`

| Property | Value |
| -------- | ----- |
| **Address** | `0x816502` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 20 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `69 6e 76 61 6c 69 64 20 6d 65 6d 6f 72 79 20 72 65 61 64 00`

**Decoded Value:** `invalid memory read`

### C-like Declaration

```c
// Global Variable: s_invalid_memory_read_00816502
// Address:  0x816502
// Type:     TerminatedCString
// Size:     20 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 69 6e 76 61 6c 69 64 20 6d 65 6d 6f 72 79 20 72 65 61 64 00
// Decoded value:   invalid memory read

const char* s_invalid_memory_read_00816502 = "invalid memory read";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x395d80` | png_image_memory_read | — | PARAM | No |
