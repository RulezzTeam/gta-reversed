# Global `s_FEL_ITA_0083b145`

| Property | Value |
| -------- | ----- |
| **Address** | `0x83b145` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `46 45 4c 5f 49 54 41 00`

**Decoded Value:** `FEL_ITA`

### C-like Declaration

```c
// Global Variable: s_FEL_ITA_0083b145
// Address:  0x83b145
// Type:     TerminatedCString
// Size:     8 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 46 45 4c 5f 49 54 41 00
// Decoded value:   FEL_ITA

const char* s_FEL_ITA_0083b145 = "FEL_ITA";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x95e110` | — | — | DATA | No |
| `0x614be8` | CMenuManager::DrawStandardMenus | CMenuManager | PARAM | No |
| `0x4647ec` | LanguageScreen::LanguageScreen | LanguageScreen | DATA | No |
