# Global `s_FES_MIS_0083b198`

| Property | Value |
| -------- | ----- |
| **Address** | `0x83b198` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `46 45 53 5f 4d 49 53 00`

**Decoded Value:** `FES_MIS`

### C-like Declaration

```c
// Global Variable: s_FES_MIS_0083b198
// Address:  0x83b198
// Type:     TerminatedCString
// Size:     8 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 46 45 53 5f 4d 49 53 00
// Decoded value:   FES_MIS

const char* s_FES_MIS_0083b198 = "FES_MIS";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x61b1ac` | CMenuManager::SaveStatsToFile | CMenuManager | PARAM | No |
| `0x464c64` | StatsScreen::StatsScreen | StatsScreen | DATA | No |
