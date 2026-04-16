# Global `s_ICC_profile_tag_outside_profile_00815837`

| Property | Value |
| -------- | ----- |
| **Address** | `0x815837` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 32 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `49 43 43 20 70 72 6f 66 69 6c 65 20 74 61 67 20 6f 75 74 73 69 64 65 20 70 72 6f 66 69 6c 65 00`

**Decoded Value:** `ICC profile tag outside profile`

### C-like Declaration

```c
// Global Variable: s_ICC_profile_tag_outside_profile_00815837
// Address:  0x815837
// Type:     TerminatedCString
// Size:     32 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 49 43 43 20 70 72 6f 66 69 6c 65 20 74 61 67 20 6f 75 74 73 69 64 65 20 70 72 6f 66 69 6c 65 00
// Decoded value:   ICC profile tag outside profile

const char* s_ICC_profile_tag_outside_profile_00815837 = "ICC profile tag outside profile";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x38de28` | png_icc_check_tag_table | — | PARAM | No |
