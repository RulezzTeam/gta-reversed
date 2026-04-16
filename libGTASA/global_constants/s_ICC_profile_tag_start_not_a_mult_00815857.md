# Global `s_ICC_profile_tag_start_not_a_mult_00815857`

| Property | Value |
| -------- | ----- |
| **Address** | `0x815857` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 42 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `49 43 43 20 70 72 6f 66 69 6c 65 20 74 61 67 20 73 74 61 72 74 20 6e 6f 74 20 61 20 6d 75 6c 74 69 70 6c 65 20 6f 66 20 34 00`

**Decoded Value:** `ICC profile tag start not a multiple of 4`

### C-like Declaration

```c
// Global Variable: s_ICC_profile_tag_start_not_a_mult_00815857
// Address:  0x815857
// Type:     TerminatedCString
// Size:     42 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 49 43 43 20 70 72 6f 66 69 6c 65 20 74 61 67 20 73 74 61 72 74 20 6e 6f 74 20 61 20 6d 75 6c 74 69 70 6c 65 20 6f 66 20 34 00
// Decoded value:   ICC profile tag start not a multiple of 4

const char* s_ICC_profile_tag_start_not_a_mult_00815857 = "ICC profile tag start not a multiple of 4";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x38de00` | png_icc_check_tag_table | — | PARAM | No |
