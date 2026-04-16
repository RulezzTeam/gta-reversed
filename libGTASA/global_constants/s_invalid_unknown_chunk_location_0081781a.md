# Global `s_invalid_unknown_chunk_location_0081781a`

| Property | Value |
| -------- | ----- |
| **Address** | `0x81781a` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 31 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `69 6e 76 61 6c 69 64 20 75 6e 6b 6e 6f 77 6e 20 63 68 75 6e 6b 20 6c 6f 63 61 74 69 6f 6e 00`

**Decoded Value:** `invalid unknown chunk location`

### C-like Declaration

```c
// Global Variable: s_invalid_unknown_chunk_location_0081781a
// Address:  0x81781a
// Type:     TerminatedCString
// Size:     31 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 69 6e 76 61 6c 69 64 20 75 6e 6b 6e 6f 77 6e 20 63 68 75 6e 6b 20 6c 6f 63 61 74 69 6f 6e 00
// Decoded value:   invalid unknown chunk location

const char* s_invalid_unknown_chunk_location_0081781a = "invalid unknown chunk location";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3a4920` | png_set_unknown_chunk_location | — | PARAM | No |
