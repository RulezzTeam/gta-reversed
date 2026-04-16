# Global `CurrentDay`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcbbc1e` |
| **Type** | `uint8` |
| **Section** | `.bss` |
| **Base Type** | `uchar` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** Clock.h:25

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: CurrentDay
// Address:  0xcbbc1e
// Type:     uint8
// Base type: uchar
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Clock.h:25


uchar CurrentDay;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 18 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94eaa8` | — | — | DATA | No |
| `0x5c217c` | CClock::Update | CClock | READ | No |
| `0x5c2198` | CClock::Update | CClock | WRITE | No |
| `0x5c2388` | CClock::OffsetClockByADay | CClock | READ | No |
| `0x5c2394` | CClock::OffsetClockByADay | CClock | WRITE | No |
| `0x5c2414` | CClock::OffsetClockByADay | CClock | WRITE | No |
| `0x5c23f4` | CClock::OffsetClockByADay | CClock | READ | No |
| `0x5c23fc` | CClock::OffsetClockByADay | CClock | WRITE | No |
| `0x6c9c24` | CPopCycle::Update | CPopCycle | READ | No |
| `0x6c9c68` | CPopCycle::Update | CPopCycle | WRITE | No |
| `0x5c1d98` | CClock::Initialise | CClock | WRITE | No |
| `0x5c1df0` | CClock::SetGameClock | CClock | WRITE | No |
| `0x489890` | CWidgetVitalStats::Draw | CWidgetVitalStats | READ | No |
| `0x4ffe60` | CRunningScript::ProcessCommands2000To2099 | CRunningScript | READ | No |
| `0x676250` | CSimpleVariablesSaveStructure::Extract | CSimpleVariablesSaveStructure | WRITE | No |
| `0x675e80` | CSimpleVariablesSaveStructure::Construct | CSimpleVariablesSaveStructure | READ | No |
| `0x4cd168` | CGameLogic::PassTime | CGameLogic | READ | No |
