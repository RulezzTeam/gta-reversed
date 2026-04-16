# Global `s_FEL_FRE_0083b13d`

| Property | Value |
| -------- | ----- |
| **Address** | `0x83b13d` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `46 45 4c 5f 46 52 45 00`

**Decoded Value:** `FEL_FRE`

### C-like Declaration

```c
// Global Variable: s_FEL_FRE_0083b13d
// Address:  0x83b13d
// Type:     TerminatedCString
// Size:     8 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 46 45 4c 5f 46 52 45 00
// Decoded value:   FEL_FRE

const char* s_FEL_FRE_0083b13d = "FEL_FRE";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x95e100` | — | — | DATA | No |
| `0x614bc0` | CMenuManager::DrawStandardMenus | CMenuManager | PARAM | No |
| `0x4647b8` | LanguageScreen::LanguageScreen | LanguageScreen | DATA | No |
