# Global `s_FEL_RUS_0083b15d`

| Property | Value |
| -------- | ----- |
| **Address** | `0x83b15d` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `46 45 4c 5f 52 55 53 00`

**Decoded Value:** `FEL_RUS`

### C-like Declaration

```c
// Global Variable: s_FEL_RUS_0083b15d
// Address:  0x83b15d
// Type:     TerminatedCString
// Size:     8 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 46 45 4c 5f 52 55 53 00
// Decoded value:   FEL_RUS

const char* s_FEL_RUS_0083b15d = "FEL_RUS";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x95e120` | — | — | DATA | No |
| `0x614c10` | CMenuManager::DrawStandardMenus | CMenuManager | PARAM | No |
| `0x4648d0` | LanguageScreen::LanguageScreen | LanguageScreen | DATA | No |
