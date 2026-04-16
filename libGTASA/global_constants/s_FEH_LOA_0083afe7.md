# Global `s_FEH_LOA_0083afe7`

| Property | Value |
| -------- | ----- |
| **Address** | `0x83afe7` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `46 45 48 5f 4c 4f 41 00`

**Decoded Value:** `FEH_LOA`

### C-like Declaration

```c
// Global Variable: s_FEH_LOA_0083afe7
// Address:  0x83afe7
// Type:     TerminatedCString
// Size:     8 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 46 45 48 5f 4c 4f 41 00
// Decoded value:   FEH_LOA

const char* s_FEH_LOA_0083afe7 = "FEH_LOA";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x463360` | GameScreen::GameScreen | GameScreen | PARAM | No |
| `0x45b440` | SelectScreen::OnRestoreDefaults | SelectScreen | PARAM | No |
| `0x45a8f8` | SettingsScreen::SettingsScreen | SettingsScreen | DATA | No |
