# Global `s_MNG_features_are_not_allowed_in_a_00815a38`

| Property | Value |
| -------- | ----- |
| **Address** | `0x815a38` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 49 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `4d 4e 47 20 66 65 61 74 75 72 65 73 20 61 72 65 20 6e 6f 74 20 61 6c 6c 6f 77 65 64 20 69 6e 20 61 20 50 4e 47 20 64 61 74 61 73 74 72 65 61 6d 00`

**Decoded Value:** `MNG features are not allowed in a PNG datastream`

### C-like Declaration

```c
// Global Variable: s_MNG_features_are_not_allowed_in_a_00815a38
// Address:  0x815a38
// Type:     TerminatedCString
// Size:     49 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 4d 4e 47 20 66 65 61 74 75 72 65 73 20 61 72 65 20 6e 6f 74 20 61 6c 6c 6f 77 65 64 20 69 6e 20 61 20 50 4e 47 20 64 61 74 61 73 74 72 65 61 6d 00
// Decoded value:   MNG features are not allowed in a PNG datastream

const char* s_MNG_features_are_not_allowed_in_a_00815a38 = "MNG features are not allowed in a PNG datastream";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x38e4d8` | png_check_IHDR | — | PARAM | No |
| `0x3a5a50` | png_write_info_before_PLTE | — | PARAM | No |
