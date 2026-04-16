# Global `s_FET_LG_0083aec0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x83aec0` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 7 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `46 45 54 5f 4c 47 00`

**Decoded Value:** `FET_LG`

### C-like Declaration

```c
// Global Variable: s_FET_LG_0083aec0
// Address:  0x83aec0
// Type:     TerminatedCString
// Size:     7 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 46 45 54 5f 4c 47 00
// Decoded value:   FET_LG

const char* s_FET_LG_0083aec0 = "FET_LG";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x45a59c` | MainMenuScreen::OnStartGame | MainMenuScreen | DATA | No |
| `0x457964` | MobileMenu::LoadFailed | MobileMenu | PARAM | No |
| `0x616de4` | CMenuManager::ProcessFileActions | CMenuManager | PARAM | No |
| `0x466160` | LoadScreen::LoadScreen | LoadScreen | PARAM | No |
| `0x466584` | LoadScreen::LoadScreenSelection::HandleInput | LoadScreenSelection | PARAM | No |
| `0x466744` | LoadScreen::LoadScreenSelection::Load | LoadScreenSelection | PARAM | No |
