# Global `PTR_ms_nTotalMissionPeds_0094b8e8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94b8e8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `ac 0a d9 00 00 00 00 00`

**Decoded Value:** `00d90aac`

### C-like Declaration

```c
// Global Variable: PTR_ms_nTotalMissionPeds_0094b8e8
// Address:  0x94b8e8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): ac 0a d9 00 00 00 00 00
// Decoded value:   00d90aac

pointer PTR_ms_nTotalMissionPeds_0094b8e8 = 00d90aac;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 15 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x6cb570` | CPopulation::Initialise | CPopulation | READ | No |
| `0x519fb0` | CTheScripts::RemoveThisPed | CTheScripts | READ | No |
| `0x513770` | CRunningScript::ProcessCommands800To899 | CRunningScript | READ | No |
| `0x51a1c8` | CTheScripts::CleanUpThisPed | CTheScripts | READ | No |
| `0x513dac` | CRunningScript::ProcessCommands800To899 | CRunningScript | READ | No |
| `0x4fc2b8` | CRunningScript::ProcessCommands1800To1899 | CRunningScript | READ | No |
| `0x51130c` | CRunningScript::ProcessCommands700To799 | CRunningScript | READ | No |
| `0x4f70f0` | CRunningScript::ProcessCommands200To299 | CRunningScript | READ | No |
| `0x51f330` | CRunningScript::ProcessCommands1300To1399 | CRunningScript | READ | No |
| `0x50f36c` | CRunningScript::ProcessCommands400To499 | CRunningScript | READ | No |
| `0x506564` | CRunningScript::ProcessCommands2200To2299 | CRunningScript | READ | No |
| `0x506520` | CRunningScript::ProcessCommands2200To2299 | CRunningScript | READ | No |
| `0x51dd48` | CRunningScript::ProcessCommands1200To1299 | CRunningScript | READ | No |
| `0x4f6240` | CRunningScript::ProcessCommands100To199 | CRunningScript | READ | No |
| `0x523504` | — | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xd90aac` | — | — | — | DATA | No |
