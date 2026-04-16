# Global `s_FES_CRI_0083b180`

| Property | Value |
| -------- | ----- |
| **Address** | `0x83b180` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `46 45 53 5f 43 52 49 00`

**Decoded Value:** `FES_CRI`

### C-like Declaration

```c
// Global Variable: s_FES_CRI_0083b180
// Address:  0x83b180
// Type:     TerminatedCString
// Size:     8 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 46 45 53 5f 43 52 49 00
// Decoded value:   FES_CRI

const char* s_FES_CRI_0083b180 = "FES_CRI";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x61b184` | CMenuManager::SaveStatsToFile | CMenuManager | PARAM | No |
| `0x464bd4` | StatsScreen::StatsScreen | StatsScreen | DATA | No |
