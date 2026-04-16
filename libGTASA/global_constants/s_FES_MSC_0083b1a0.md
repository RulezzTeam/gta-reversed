# Global `s_FES_MSC_0083b1a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x83b1a0` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `46 45 53 5f 4d 53 43 00`

**Decoded Value:** `FES_MSC`

### C-like Declaration

```c
// Global Variable: s_FES_MSC_0083b1a0
// Address:  0x83b1a0
// Type:     TerminatedCString
// Size:     8 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 46 45 53 5f 4d 53 43 00
// Decoded value:   FES_MSC

const char* s_FES_MSC_0083b1a0 = "FES_MSC";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x61b1c0` | CMenuManager::SaveStatsToFile | CMenuManager | PARAM | No |
| `0x464c8c` | StatsScreen::StatsScreen | StatsScreen | DATA | No |
