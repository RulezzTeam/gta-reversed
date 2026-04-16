# Global `s_bad_processing_option_(internal_e_00816740`

| Property | Value |
| -------- | ----- |
| **Address** | `0x816740` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 39 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `62 61 64 20 70 72 6f 63 65 73 73 69 6e 67 20 6f 70 74 69 6f 6e 20 28 69 6e 74 65 72 6e 61 6c 20 65 72 72 6f 72 29 00`

**Decoded Value:** `bad processing option (internal error)`

### C-like Declaration

```c
// Global Variable: s_bad_processing_option_(internal_e_00816740
// Address:  0x816740
// Type:     TerminatedCString
// Size:     39 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 62 61 64 20 70 72 6f 63 65 73 73 69 6e 67 20 6f 70 74 69 6f 6e 20 28 69 6e 74 65 72 6e 61 6c 20 65 72 72 6f 72 29 00
// Decoded value:   bad processing option (internal error)

const char* s_bad_processing_option_(internal_e_00816740 = "bad processing option (internal error)";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x397108` | png_image_read_colormap | — | PARAM | No |
