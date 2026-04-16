# Global `s_FES_WEA_0083b178`

| Property | Value |
| -------- | ----- |
| **Address** | `0x83b178` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `46 45 53 5f 57 45 41 00`

**Decoded Value:** `FES_WEA`

### C-like Declaration

```c
// Global Variable: s_FES_WEA_0083b178
// Address:  0x83b178
// Type:     TerminatedCString
// Size:     8 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 46 45 53 5f 57 45 41 00
// Decoded value:   FES_WEA

const char* s_FES_WEA_0083b178 = "FES_WEA";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x61b15c` | CMenuManager::SaveStatsToFile | CMenuManager | PARAM | No |
| `0x464ba8` | StatsScreen::StatsScreen | StatsScreen | DATA | No |
