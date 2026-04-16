# Global `s_Too_many_IDATs_found_00816236`

| Property | Value |
| -------- | ----- |
| **Address** | `0x816236` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 21 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `54 6f 6f 20 6d 61 6e 79 20 49 44 41 54 73 20 66 6f 75 6e 64 00`

**Decoded Value:** `Too many IDATs found`

### C-like Declaration

```c
// Global Variable: s_Too_many_IDATs_found_00816236
// Address:  0x816236
// Type:     TerminatedCString
// Size:     21 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 54 6f 6f 20 6d 61 6e 79 20 49 44 41 54 73 20 66 6f 75 6e 64 00
// Decoded value:   Too many IDATs found

const char* s_Too_many_IDATs_found_00816236 = "Too many IDATs found";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x393030` | png_push_read_chunk | — | PARAM | No |
| `0x394528` | png_read_info | — | PARAM | No |
