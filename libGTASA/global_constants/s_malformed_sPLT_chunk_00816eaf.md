# Global `s_malformed_sPLT_chunk_00816eaf`

| Property | Value |
| -------- | ----- |
| **Address** | `0x816eaf` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 21 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `6d 61 6c 66 6f 72 6d 65 64 20 73 50 4c 54 20 63 68 75 6e 6b 00`

**Decoded Value:** `malformed sPLT chunk`

### C-like Declaration

```c
// Global Variable: s_malformed_sPLT_chunk_00816eaf
// Address:  0x816eaf
// Type:     TerminatedCString
// Size:     21 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 6d 61 6c 66 6f 72 6d 65 64 20 73 50 4c 54 20 63 68 75 6e 6b 00
// Decoded value:   malformed sPLT chunk

const char* s_malformed_sPLT_chunk_00816eaf = "malformed sPLT chunk";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x39f758` | png_handle_sPLT | — | PARAM | No |
