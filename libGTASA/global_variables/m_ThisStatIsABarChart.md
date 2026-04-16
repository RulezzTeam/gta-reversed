# Global `m_ThisStatIsABarChart`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcd5e0c` |
| **Type** | `uint16` |
| **Section** | `.bss` |
| **Base Type** | `word` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 2 bytes |

## Comments

**EOL Comment:** Stats.h:830

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: m_ThisStatIsABarChart
// Address:  0xcd5e0c
// Type:     uint16
// Base type: word
// Size:     2 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Stats.h:830


word m_ThisStatIsABarChart;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94e3c0` | — | — | DATA | No |
| `0x5fc118` | CStats::ConstructStatLine | CStats | WRITE | No |
| `0x5fc310` | CStats::ConstructStatLine | CStats | WRITE | No |
| `0x61b294` | CMenuManager::SaveStatsToFile | CMenuManager | READ | No |
| `0x465354` | StatsScreen::Render | StatsScreen | READ | No |
