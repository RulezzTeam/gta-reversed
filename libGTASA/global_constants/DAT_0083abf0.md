# Global `DAT_0083abf0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x83abf0` |
| **Type** | `undefined4` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `cd cc cc 3c`

**Decoded Value:** `0x3ccccccd`

### C-like Declaration

```c
// Global Variable: DAT_0083abf0
// Address:  0x83abf0
// Type:     undefined4
// Size:     4 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): cd cc cc 3c
// Decoded value:   0x3ccccccd

undefined4 DAT_0083abf0 = 0x3ccccccd;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 12 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x6c22bc` | CPlayerPed::ProcessControl | CPlayerPed | READ | No |
| `0x701b70` | CTaskComplexEnterCarAsPassengerWait::ControlSubTask | CTaskComplexEnterCarAsPassengerWait | READ | No |
| `0x701c10` | CTaskComplexEnterCarAsPassengerWait::ControlSubTask | CTaskComplexEnterCarAsPassengerWait | READ | No |
| `0x7913a4` | CDoor::Process | CDoor | READ | No |
| `0x458cf8` | FlowScreen::Render | FlowScreen | READ | No |
| `0x758094` | CTaskSimpleSwim::ProcessSwimmingResistance | CTaskSimpleSwim | READ | No |
| `0x4771a8` | CWidgetHelpText::ProcessMidScreenStyle | CWidgetHelpText | READ | No |
| `0x76fe58` | CAutomobile::HydraulicControl | CAutomobile | READ | No |
| `0x61f054` | CHud::DrawOddJobMessage | CHud | READ | No |
| `0x51f224` | CRunningScript::ProcessCommands1300To1399 | CRunningScript | READ | No |
| `0x776698` | CAutomobile::TankControl | CAutomobile | READ | No |
| `0x5b6478` | CCamera::CamControl | CCamera | READ | No |
