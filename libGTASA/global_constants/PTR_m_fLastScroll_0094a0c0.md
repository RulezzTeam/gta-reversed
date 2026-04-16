# Global `PTR_m_fLastScroll_0094a0c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94a0c0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `dc a1 9e 00 00 00 00 00`

**Decoded Value:** `009ea1dc`

### C-like Declaration

```c
// Global Variable: PTR_m_fLastScroll_0094a0c0
// Address:  0x94a0c0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): dc a1 9e 00 00 00 00 00
// Decoded value:   009ea1dc

pointer PTR_m_fLastScroll_0094a0c0 = 009ea1dc;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 14 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x47bd74` | CWidgetListText::CWidgetListText | CWidgetListText | READ | No |
| `0x47bdec` | CWidgetListText::Update | CWidgetListText | READ | No |
| `0x4c3e5c` | CCheat::ClearMissionSkip | CCheat | READ | No |
| `0x4c3edc` | CCheat::ClearGameCheatsList | CCheat | READ | No |
| `0x4c3f44` | CCheat::HandleGameCheats | CCheat | READ | No |
| `0x4c3fcc` | CCheat::HandleGameCheats | CCheat | READ | No |
| `0x4c401c` | CCheat::HandleCarCheat | CCheat | READ | No |
| `0x4c40ac` | CCheat::HandleCarCheat | CCheat | READ | No |
| `0x4c4110` | CCheat::HandleMissionJump | CCheat | READ | No |
| `0x4c4214` | CCheat::HandleMissionJump | CCheat | READ | No |
| `0x4c43a8` | CCheat::HandleCheatMenu | CCheat | READ | No |
| `0x4c44b4` | CCheat::ProcessDebugCarCheats | CCheat | READ | No |
| `0x4c458c` | CCheat::ProcessDebugMissionSkip | CCheat | READ | No |
| `0x4c4804` | CCheat::ProcessCheats | CCheat | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x9ea1dc` | — | — | — | DATA | No |
