# Global `s_loadscs_008544f8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x8544f8` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `6c 6f 61 64 73 63 73 00`

**Decoded Value:** `loadscs`

### C-like Declaration

```c
// Global Variable: s_loadscs_008544f8
// Address:  0x8544f8
// Type:     TerminatedCString
// Size:     8 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 6c 6f 61 64 73 63 73 00
// Decoded value:   loadscs

const char* s_loadscs_008544f8 = "loadscs";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x620250` | CLoadingScreen::Shutdown | CLoadingScreen | PARAM | No |
| `0x6207ec` | CLoadingScreen::DoPCScreenChange | CLoadingScreen | PARAM | No |
| `0x620008` | CLoadingScreen::LoadSplashes | CLoadingScreen | PARAM | No |
