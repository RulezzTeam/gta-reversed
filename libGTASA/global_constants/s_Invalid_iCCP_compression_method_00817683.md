# Global `s_Invalid_iCCP_compression_method_00817683`

| Property | Value |
| -------- | ----- |
| **Address** | `0x817683` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 32 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `49 6e 76 61 6c 69 64 20 69 43 43 50 20 63 6f 6d 70 72 65 73 73 69 6f 6e 20 6d 65 74 68 6f 64 00`

**Decoded Value:** `Invalid iCCP compression method`

### C-like Declaration

```c
// Global Variable: s_Invalid_iCCP_compression_method_00817683
// Address:  0x817683
// Type:     TerminatedCString
// Size:     32 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 49 6e 76 61 6c 69 64 20 69 43 43 50 20 63 6f 6d 70 72 65 73 73 69 6f 6e 20 6d 65 74 68 6f 64 00
// Decoded value:   Invalid iCCP compression method

const char* s_Invalid_iCCP_compression_method_00817683 = "Invalid iCCP compression method";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3a3efc` | png_set_iCCP | — | PARAM | No |
