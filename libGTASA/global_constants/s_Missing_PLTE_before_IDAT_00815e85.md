# Global `s_Missing_PLTE_before_IDAT_00815e85`

| Property | Value |
| -------- | ----- |
| **Address** | `0x815e85` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 25 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `4d 69 73 73 69 6e 67 20 50 4c 54 45 20 62 65 66 6f 72 65 20 49 44 41 54 00`

**Decoded Value:** `Missing PLTE before IDAT`

### C-like Declaration

```c
// Global Variable: s_Missing_PLTE_before_IDAT_00815e85
// Address:  0x815e85
// Type:     TerminatedCString
// Size:     25 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 4d 69 73 73 69 6e 67 20 50 4c 54 45 20 62 65 66 6f 72 65 20 49 44 41 54 00
// Decoded value:   Missing PLTE before IDAT

const char* s_Missing_PLTE_before_IDAT_00815e85 = "Missing PLTE before IDAT";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3935d8` | png_push_read_chunk | — | PARAM | No |
| `0x394924` | png_read_info | — | PARAM | No |
