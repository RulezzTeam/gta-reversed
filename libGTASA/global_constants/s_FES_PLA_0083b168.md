# Global `s_FES_PLA_0083b168`

| Property | Value |
| -------- | ----- |
| **Address** | `0x83b168` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `46 45 53 5f 50 4c 41 00`

**Decoded Value:** `FES_PLA`

### C-like Declaration

```c
// Global Variable: s_FES_PLA_0083b168
// Address:  0x83b168
// Type:     TerminatedCString
// Size:     8 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 46 45 53 5f 50 4c 41 00
// Decoded value:   FES_PLA

const char* s_FES_PLA_0083b168 = "FES_PLA";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x61b134` | CMenuManager::SaveStatsToFile | CMenuManager | PARAM | No |
| `0x464b4c` | StatsScreen::StatsScreen | StatsScreen | DATA | No |
