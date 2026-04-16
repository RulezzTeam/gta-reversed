# Global `s_ICC_profile_length_invalid_(not_a_00818584`

| Property | Value |
| -------- | ----- |
| **Address** | `0x818584` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 49 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `49 43 43 20 70 72 6f 66 69 6c 65 20 6c 65 6e 67 74 68 20 69 6e 76 61 6c 69 64 20 28 6e 6f 74 20 61 20 6d 75 6c 74 69 70 6c 65 20 6f 66 20 34 29 00`

**Decoded Value:** `ICC profile length invalid (not a multiple of 4)`

### C-like Declaration

```c
// Global Variable: s_ICC_profile_length_invalid_(not_a_00818584
// Address:  0x818584
// Type:     TerminatedCString
// Size:     49 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 49 43 43 20 70 72 6f 66 69 6c 65 20 6c 65 6e 67 74 68 20 69 6e 76 61 6c 69 64 20 28 6e 6f 74 20 61 20 6d 75 6c 74 69 70 6c 65 20 6f 66 20 34 29 00
// Decoded value:   ICC profile length invalid (not a multiple of 4)

const char* s_ICC_profile_length_invalid_(not_a_00818584 = "ICC profile length invalid (not a multiple of 4)";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3a9ff4` | png_write_iCCP | — | PARAM | No |
