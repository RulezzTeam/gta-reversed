# Global `s_FEC_RED_0083afdf`

| Property | Value |
| -------- | ----- |
| **Address** | `0x83afdf` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `46 45 43 5f 52 45 44 00`

**Decoded Value:** `FEC_RED`

### C-like Declaration

```c
// Global Variable: s_FEC_RED_0083afdf
// Address:  0x83afdf
// Type:     TerminatedCString
// Size:     8 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 46 45 43 5f 52 45 44 00
// Decoded value:   FEC_RED

const char* s_FEC_RED_0083afdf = "FEC_RED";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x45b454` | SelectScreen::OnRestoreDefaults | SelectScreen | PARAM | No |
| `0x45ae20` | ControlsScreen::ControlsScreen | ControlsScreen | PARAM | No |
| `0x45a844` | SettingsScreen::SettingsScreen | SettingsScreen | DATA | No |
