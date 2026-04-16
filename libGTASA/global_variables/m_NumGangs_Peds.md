# Global `m_NumGangs_Peds`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd90a34` |
| **Type** | `float` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** PopCycle.h:93

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: m_NumGangs_Peds
// Address:  0xd90a34
// Type:     float
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  PopCycle.h:93


float m_NumGangs_Peds;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94d870` | — | — | DATA | No |
| `0x6cc118` | CPopulation::AddToPopulation | CPopulation | READ | No |
| `0x6ca62c` | CPopCycle::PickGangToCreateMembersOf | CPopCycle | READ | No |
| `0x6ca898` | CPopCycle::FindNewPedType | CPopCycle | READ | No |
| `0x6ca240` | CPopCycle::UpdatePercentages | CPopCycle | WRITE | No |
