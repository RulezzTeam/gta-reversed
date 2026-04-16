# Global `s_FEH_STA_0083af81`

| Property | Value |
| -------- | ----- |
| **Address** | `0x83af81` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `46 45 48 5f 53 54 41 00`

**Decoded Value:** `FEH_STA`

### C-like Declaration

```c
// Global Variable: s_FEH_STA_0083af81
// Address:  0x83af81
// Type:     TerminatedCString
// Size:     8 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 46 45 48 5f 53 54 41 00
// Decoded value:   FEH_STA

const char* s_FEH_STA_0083af81 = "FEH_STA";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x61aee4` | CMenuManager::SaveStatsToFile | CMenuManager | PARAM | No |
| `0x48982c` | CWidgetVitalStats::Draw | CWidgetVitalStats | PARAM | No |
| `0x4582f4` | MainMenuScreen::AddAllItems | MainMenuScreen | DATA | No |
| `0x464ae4` | StatsScreen::StatsScreen | StatsScreen | DATA | No |
