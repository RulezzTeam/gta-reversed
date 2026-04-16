# Global `PTR_m_ThisStatIsABarChart_0094e3c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94e3c0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `0c 5e cd 00 00 00 00 00`

**Decoded Value:** `00cd5e0c`

### C-like Declaration

```c
// Global Variable: PTR_m_ThisStatIsABarChart_0094e3c0
// Address:  0x94e3c0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 0c 5e cd 00 00 00 00 00
// Decoded value:   00cd5e0c

pointer PTR_m_ThisStatIsABarChart_0094e3c0 = 00cd5e0c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x5fc114` | CStats::ConstructStatLine | CStats | READ | No |
| `0x5fc308` | CStats::ConstructStatLine | CStats | READ | No |
| `0x61b0a0` | CMenuManager::SaveStatsToFile | CMenuManager | READ | No |
| `0x464ee0` | StatsScreen::Render | StatsScreen | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xcd5e0c` | — | — | — | DATA | No |
