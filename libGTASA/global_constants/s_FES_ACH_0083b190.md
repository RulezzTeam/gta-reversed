# Global `s_FES_ACH_0083b190`

| Property | Value |
| -------- | ----- |
| **Address** | `0x83b190` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `46 45 53 5f 41 43 48 00`

**Decoded Value:** `FES_ACH`

### C-like Declaration

```c
// Global Variable: s_FES_ACH_0083b190
// Address:  0x83b190
// Type:     TerminatedCString
// Size:     8 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 46 45 53 5f 41 43 48 00
// Decoded value:   FES_ACH

const char* s_FES_ACH_0083b190 = "FES_ACH";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x61b198` | CMenuManager::SaveStatsToFile | CMenuManager | PARAM | No |
| `0x464c34` | StatsScreen::StatsScreen | StatsScreen | DATA | No |
