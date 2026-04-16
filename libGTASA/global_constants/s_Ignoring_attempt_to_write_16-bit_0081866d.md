# Global `s_Ignoring_attempt_to_write_16-bit_0081866d`

| Property | Value |
| -------- | ----- |
| **Address** | `0x81866d` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 64 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `49 67 6e 6f 72 69 6e 67 20 61 74 74 65 6d 70 74 20 74 6f 20 77 72 69 74 65 20 31 36 2d 62 69 74 20 74 52 4e 53 20 63 68 75 6e 6b 20 77 68 65 6e 20 62 69 74 5f 64 65 70 74 68 20 69 73 20 38 00`

**Decoded Value:** `Ignoring attempt to write 16-bit tRNS chunk when bit_depth is 8`

### C-like Declaration

```c
// Global Variable: s_Ignoring_attempt_to_write_16-bit_0081866d
// Address:  0x81866d
// Type:     TerminatedCString
// Size:     64 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 49 67 6e 6f 72 69 6e 67 20 61 74 74 65 6d 70 74 20 74 6f 20 77 72 69 74 65 20 31 36 2d 62 69 74 20 74 52 4e 53 20 63 68 75 6e 6b 20 77 68 65 6e 20 62 69 74 5f 64 65 70 74 68 20 69 73 20 38 00
// Decoded value:   Ignoring attempt to write 16-bit tRNS chunk when bit_depth is 8

const char* s_Ignoring_attempt_to_write_16-bit_0081866d = "Ignoring attempt to write 16-bit tRNS chunk when bit_depth is 8";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3aa9b0` | png_write_tRNS | — | PARAM | No |
