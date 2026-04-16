# Global `m_fLastScroll`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9ea1dc` |
| **Type** | `float` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** WidgetListText.h:17

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: m_fLastScroll
// Address:  0x9ea1dc
// Type:     float
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  WidgetListText.h:17


float m_fLastScroll;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 17 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94a0c0` | — | — | DATA | No |
| `0x47bd94` | CWidgetListText::CWidgetListText | CWidgetListText | READ | No |
| `0x47bdf4` | CWidgetListText::Update | CWidgetListText | WRITE | No |
| `0x4c3e68` | CCheat::ClearMissionSkip | CCheat | READ | No |
| `0x4c3ee8` | CCheat::ClearGameCheatsList | CCheat | READ | No |
| `0x4c3f50` | CCheat::HandleGameCheats | CCheat | READ | No |
| `0x4c3fdc` | CCheat::HandleGameCheats | CCheat | WRITE | No |
| `0x4c4028` | CCheat::HandleCarCheat | CCheat | READ | No |
| `0x4c40bc` | CCheat::HandleCarCheat | CCheat | WRITE | No |
| `0x4c411c` | CCheat::HandleMissionJump | CCheat | READ | No |
| `0x4c4228` | CCheat::HandleMissionJump | CCheat | WRITE | No |
| `0x4c43cc` | CCheat::HandleCheatMenu | CCheat | WRITE | No |
| `0x4c44bc` | CCheat::ProcessDebugCarCheats | CCheat | READ | No |
| `0x4c45ac` | CCheat::ProcessDebugMissionSkip | CCheat | READ | No |
| `0x4c45e0` | CCheat::ProcessDebugMissionSkip | CCheat | READ | No |
| `0x4c4810` | CCheat::ProcessCheats | CCheat | READ | No |
