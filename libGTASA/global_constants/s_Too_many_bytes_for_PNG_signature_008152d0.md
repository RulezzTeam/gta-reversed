# Global `s_Too_many_bytes_for_PNG_signature_008152d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x8152d0` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 33 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `54 6f 6f 20 6d 61 6e 79 20 62 79 74 65 73 20 66 6f 72 20 50 4e 47 20 73 69 67 6e 61 74 75 72 65 00`

**Decoded Value:** `Too many bytes for PNG signature`

### C-like Declaration

```c
// Global Variable: s_Too_many_bytes_for_PNG_signature_008152d0
// Address:  0x8152d0
// Type:     TerminatedCString
// Size:     33 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 54 6f 6f 20 6d 61 6e 79 20 62 79 74 65 73 20 66 6f 72 20 50 4e 47 20 73 69 67 6e 61 74 75 72 65 00
// Decoded value:   Too many bytes for PNG signature

const char* s_Too_many_bytes_for_PNG_signature_008152d0 = "Too many bytes for PNG signature";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x38b748` | png_set_sig_bytes | — | PARAM | No |
