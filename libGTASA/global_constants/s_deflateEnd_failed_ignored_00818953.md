# Global `s_deflateEnd_failed_(ignored)_00818953`

| Property | Value |
| -------- | ----- |
| **Address** | `0x818953` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 28 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `64 65 66 6c 61 74 65 45 6e 64 20 66 61 69 6c 65 64 20 28 69 67 6e 6f 72 65 64 29 00`

**Decoded Value:** `deflateEnd failed (ignored)`

### C-like Declaration

```c
// Global Variable: s_deflateEnd_failed_(ignored)_00818953
// Address:  0x818953
// Type:     TerminatedCString
// Size:     28 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 64 65 66 6c 61 74 65 45 6e 64 20 66 61 69 6c 65 64 20 28 69 67 6e 6f 72 65 64 29 00
// Decoded value:   deflateEnd failed (ignored)

const char* s_deflateEnd_failed_(ignored)_00818953 = "deflateEnd failed (ignored)";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3a988c` | png_deflate_claim | — | PARAM | No |
