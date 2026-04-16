# Global `s_profile_matches_sRGB_but_writing_00817e8c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x817e8c` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 46 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `70 72 6f 66 69 6c 65 20 6d 61 74 63 68 65 73 20 73 52 47 42 20 62 75 74 20 77 72 69 74 69 6e 67 20 69 43 43 50 20 69 6e 73 74 65 61 64 00`

**Decoded Value:** `profile matches sRGB but writing iCCP instead`

### C-like Declaration

```c
// Global Variable: s_profile_matches_sRGB_but_writing_00817e8c
// Address:  0x817e8c
// Type:     TerminatedCString
// Size:     46 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 70 72 6f 66 69 6c 65 20 6d 61 74 63 68 65 73 20 73 52 47 42 20 62 75 74 20 77 72 69 74 69 6e 67 20 69 43 43 50 20 69 6e 73 74 65 61 64 00
// Decoded value:   profile matches sRGB but writing iCCP instead

const char* s_profile_matches_sRGB_but_writing_00817e8c = "profile matches sRGB but writing iCCP instead";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3a5ae0` | png_write_info_before_PLTE | — | PARAM | No |
