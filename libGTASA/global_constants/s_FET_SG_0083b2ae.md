# Global `s_FET_SG_0083b2ae`

| Property | Value |
| -------- | ----- |
| **Address** | `0x83b2ae` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 7 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `46 45 54 5f 53 47 00`

**Decoded Value:** `FET_SG`

### C-like Declaration

```c
// Global Variable: s_FET_SG_0083b2ae
// Address:  0x83b2ae
// Type:     TerminatedCString
// Size:     7 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 46 45 54 5f 53 47 00
// Decoded value:   FET_SG

const char* s_FET_SG_0083b2ae = "FET_SG";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x467160` | SaveScreen::SaveScreenSelection::Save | SaveScreenSelection | PARAM | No |
| `0x467208` | SaveScreen::SaveScreenSelection::Save | SaveScreenSelection | PARAM | No |
| `0x46745c` | CloudWaitScreen::Render | CloudWaitScreen | PARAM | No |
| `0x457730` | MobileMenu::InitForSave | MobileMenu | PARAM | No |
| `0x616f38` | CMenuManager::ProcessFileActions | CMenuManager | PARAM | No |
| `0x616fa8` | CMenuManager::ProcessFileActions | CMenuManager | PARAM | No |
| `0x466ffc` | SaveScreen::SaveScreenSelection::HandleInput | SaveScreenSelection | PARAM | No |
