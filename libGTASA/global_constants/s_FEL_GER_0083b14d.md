# Global `s_FEL_GER_0083b14d`

| Property | Value |
| -------- | ----- |
| **Address** | `0x83b14d` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `46 45 4c 5f 47 45 52 00`

**Decoded Value:** `FEL_GER`

### C-like Declaration

```c
// Global Variable: s_FEL_GER_0083b14d
// Address:  0x83b14d
// Type:     TerminatedCString
// Size:     8 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 46 45 4c 5f 47 45 52 00
// Decoded value:   FEL_GER

const char* s_FEL_GER_0083b14d = "FEL_GER";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x95e108` | — | — | DATA | No |
| `0x614bd4` | CMenuManager::DrawStandardMenus | CMenuManager | PARAM | No |
| `0x464820` | LanguageScreen::LanguageScreen | LanguageScreen | DATA | No |
