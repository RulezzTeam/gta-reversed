# Global `s_internal_error:_array_alloc_00815d5f`

| Property | Value |
| -------- | ----- |
| **Address** | `0x815d5f` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 28 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `69 6e 74 65 72 6e 61 6c 20 65 72 72 6f 72 3a 20 61 72 72 61 79 20 61 6c 6c 6f 63 00`

**Decoded Value:** `internal error: array alloc`

### C-like Declaration

```c
// Global Variable: s_internal_error:_array_alloc_00815d5f
// Address:  0x815d5f
// Type:     TerminatedCString
// Size:     28 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 69 6e 74 65 72 6e 61 6c 20 65 72 72 6f 72 3a 20 61 72 72 61 79 20 61 6c 6c 6f 63 00
// Decoded value:   internal error: array alloc

const char* s_internal_error:_array_alloc_00815d5f = "internal error: array alloc";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x392880` | png_malloc_array | — | PARAM | No |
