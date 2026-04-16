# Global `PTR_pIdleScripts_00951688`

| Property | Value |
| -------- | ----- |
| **Address** | `0x951688` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `30 20 aa 00 00 00 00 00`

**Decoded Value:** `00aa2030`

### C-like Declaration

```c
// Global Variable: PTR_pIdleScripts_00951688
// Address:  0x951688
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 30 20 aa 00 00 00 00 00
// Decoded value:   00aa2030

pointer PTR_pIdleScripts_00951688 = 00aa2030;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 10 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x4f38e8` | CTheScripts::StartNewScript | CTheScripts | READ | No |
| `0x4f39cc` | CTheScripts::StartNewScript | CTheScripts | READ | No |
| `0x51becc` | CRunningScript::ProcessCommands1100To1199 | CRunningScript | READ | No |
| `0x4f2b04` | CTheScripts::Init | CTheScripts | READ | No |
| `0x4f25b4` | CTheScripts::PrintListSizes | CTheScripts | READ | No |
| `0x4f63b8` | CRunningScript::ProcessCommands200To299 | CRunningScript | READ | No |
| `0x5063b0` | CRunningScript::ProcessCommands2200To2299 | CRunningScript | READ | No |
| `0x4f408c` | CTheScripts::StartTestScript | CTheScripts | READ | No |
| `0x4f4be8` | CRunningScript::ProcessCommands0To99 | CRunningScript | READ | No |
| `0x4f4af4` | CRunningScript::ProcessCommands0To99 | CRunningScript | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xaa2030` | — | — | — | DATA | No |
