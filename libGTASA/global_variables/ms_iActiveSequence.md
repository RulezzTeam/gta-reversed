# Global `ms_iActiveSequence`

| Property | Value |
| -------- | ----- |
| **Address** | `0x98cd98` |
| **Type** | `int` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** TaskBasic.h:2241

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `ff ff ff ff`

**Decoded Value:** `-0x1`

### C-like Declaration

```c
// Global Variable: ms_iActiveSequence
// Address:  0x98cd98
// Type:     int
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  TaskBasic.h:2241

// Raw bytes (hex): ff ff ff ff
// Decoded value:   -0x1

int ms_iActiveSequence = -0x1;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 15 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94d728` | — | — | DATA | No |
| `0x522030` | FUN_00522008 | — | WRITE | No |
| `0x503704` | CRunningScript::ProcessCommands2100To2199 | CRunningScript | READ | No |
| `0x5220a8` | CRunningScript::ProcessCommands1500To1599 | CRunningScript | WRITE | No |
| `0x4f8c14` | CRunningScript::ScriptTaskPickUpObject | CRunningScript | READ | No |
| `0x52899c` | CRunningScript::ProcessCommands1700To1799 | CRunningScript | READ | No |
| `0x500bcc` | CRunningScript::ProcessCommands2000To2099 | CRunningScript | READ | No |
| `0x4ff344` | CRunningScript::PlayAnimScriptCommand | CRunningScript | READ | No |
| `0x5212d0` | CRunningScript::ProcessCommands1400To1499 | CRunningScript | READ | No |
| `0x528688` | CRunningScript::ProcessCommands1600To1699 | CRunningScript | READ | No |
| `0x5263d0` | CRunningScript::ProcessCommands1600To1699 | CRunningScript | READ | No |
| `0x6f5344` | CTaskSequences::Init | CTaskSequences | WRITE | No |
| `0x4f42a8` | CRunningScript::GivePedScriptedTask | CRunningScript | READ | No |
| `0x5231d8` | — | — | READ | No |
