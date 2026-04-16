# Global `PTR_ms_effectSequenceTaskIDs_0094adb0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94adb0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `c4 0a dc 00 00 00 00 00`

**Decoded Value:** `00dc0ac4`

### C-like Declaration

```c
// Global Variable: PTR_ms_effectSequenceTaskIDs_0094adb0
// Address:  0x94adb0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): c4 0a dc 00 00 00 00 00
// Decoded value:   00dc0ac4

pointer PTR_ms_effectSequenceTaskIDs_0094adb0 = 00dc0ac4;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x5222c8` | CRunningScript::ProcessCommands1500To1599 | CRunningScript | READ | No |
| `0x7c08c8` | CScripted2dEffects::Init | CScripted2dEffects | READ | No |
| `0x7c0adc` | CScripted2dEffects::AddScripted2DEffect | CScripted2dEffects | READ | No |
| `0x6f6358` | CTaskComplexUseScriptedAttractor::CreateFirstSubTask | CTaskComplexUseScriptedAttractor | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xdc0ac4` | — | — | — | DATA | No |
