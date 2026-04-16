# Global `PTR_ms_iActiveSequence_0094d728`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94d728` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `98 cd 98 00 00 00 00 00`

**Decoded Value:** `0098cd98`

### C-like Declaration

```c
// Global Variable: PTR_ms_iActiveSequence_0094d728
// Address:  0x94d728
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 98 cd 98 00 00 00 00 00
// Decoded value:   0098cd98

pointer PTR_ms_iActiveSequence_0094d728 = 0098cd98;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 15 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x522024` | FUN_00522008 | — | READ | No |
| `0x5036f4` | CRunningScript::ProcessCommands2100To2199 | CRunningScript | READ | No |
| `0x522098` | CRunningScript::ProcessCommands1500To1599 | CRunningScript | READ | No |
| `0x4f8c04` | CRunningScript::ScriptTaskPickUpObject | CRunningScript | READ | No |
| `0x52898c` | CRunningScript::ProcessCommands1700To1799 | CRunningScript | READ | No |
| `0x500bb8` | CRunningScript::ProcessCommands2000To2099 | CRunningScript | READ | No |
| `0x4ff338` | CRunningScript::PlayAnimScriptCommand | CRunningScript | READ | No |
| `0x521148` | CRunningScript::ProcessCommands1400To1499 | CRunningScript | READ | No |
| `0x5212c0` | CRunningScript::ProcessCommands1400To1499 | CRunningScript | READ | No |
| `0x5285ec` | CRunningScript::ProcessCommands1600To1699 | CRunningScript | READ | No |
| `0x528678` | CRunningScript::ProcessCommands1600To1699 | CRunningScript | READ | No |
| `0x5263c0` | CRunningScript::ProcessCommands1600To1699 | CRunningScript | READ | No |
| `0x6f5334` | CTaskSequences::Init | CTaskSequences | READ | No |
| `0x4f4298` | CRunningScript::GivePedScriptedTask | CRunningScript | READ | No |
| `0x5231c8` | — | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x98cd98` | — | — | — | DATA | No |
