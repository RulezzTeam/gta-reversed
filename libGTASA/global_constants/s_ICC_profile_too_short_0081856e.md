# Global `s_ICC_profile_too_short_0081856e`

| Property | Value |
| -------- | ----- |
| **Address** | `0x81856e` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 22 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `49 43 43 20 70 72 6f 66 69 6c 65 20 74 6f 6f 20 73 68 6f 72 74 00`

**Decoded Value:** `ICC profile too short`

### C-like Declaration

```c
// Global Variable: s_ICC_profile_too_short_0081856e
// Address:  0x81856e
// Type:     TerminatedCString
// Size:     22 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 49 43 43 20 70 72 6f 66 69 6c 65 20 74 6f 6f 20 73 68 6f 72 74 00
// Decoded value:   ICC profile too short

const char* s_ICC_profile_too_short_0081856e = "ICC profile too short";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3a9fe4` | png_write_iCCP | — | PARAM | No |
