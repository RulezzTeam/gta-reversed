# Global `s_internal_error:_array_realloc_00815d7b`

| Property | Value |
| -------- | ----- |
| **Address** | `0x815d7b` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 30 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `69 6e 74 65 72 6e 61 6c 20 65 72 72 6f 72 3a 20 61 72 72 61 79 20 72 65 61 6c 6c 6f 63 00`

**Decoded Value:** `internal error: array realloc`

### C-like Declaration

```c
// Global Variable: s_internal_error:_array_realloc_00815d7b
// Address:  0x815d7b
// Type:     TerminatedCString
// Size:     30 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 69 6e 74 65 72 6e 61 6c 20 65 72 72 6f 72 3a 20 61 72 72 61 79 20 72 65 61 6c 6c 6f 63 00
// Decoded value:   internal error: array realloc

const char* s_internal_error:_array_realloc_00815d7b = "internal error: array realloc";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x392980` | png_realloc_array | — | PARAM | No |
