# Global `s_length_does_not_match_profile_0081566a`

| Property | Value |
| -------- | ----- |
| **Address** | `0x81566a` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 30 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `6c 65 6e 67 74 68 20 64 6f 65 73 20 6e 6f 74 20 6d 61 74 63 68 20 70 72 6f 66 69 6c 65 00`

**Decoded Value:** `length does not match profile`

### C-like Declaration

```c
// Global Variable: s_length_does_not_match_profile_0081566a
// Address:  0x81566a
// Type:     TerminatedCString
// Size:     30 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 6c 65 6e 67 74 68 20 64 6f 65 73 20 6e 6f 74 20 6d 61 74 63 68 20 70 72 6f 66 69 6c 65 00
// Decoded value:   length does not match profile

const char* s_length_does_not_match_profile_0081566a = "length does not match profile";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x38dab8` | png_icc_check_header | — | PARAM | No |
