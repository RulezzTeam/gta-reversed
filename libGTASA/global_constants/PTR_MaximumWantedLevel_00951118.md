# Global `PTR_MaximumWantedLevel_00951118`

| Property | Value |
| -------- | ----- |
| **Address** | `0x951118` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `9c 69 98 00 00 00 00 00`

**Decoded Value:** `0098699c`

### C-like Declaration

```c
// Global Variable: PTR_MaximumWantedLevel_00951118
// Address:  0x951118
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 9c 69 98 00 00 00 00 00
// Decoded value:   0098699c

pointer PTR_MaximumWantedLevel_00951118 = 0098699c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 9 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x676064` | FUN_00676008 | — | READ | No |
| `0x676430` | CSimpleVariablesSaveStructure::Extract | CSimpleVariablesSaveStructure | READ | No |
| `0x605d44` | CWanted::SetWantedLevel | CWanted | READ | No |
| `0x605dc0` | CWanted::CheatWantedLevel | CWanted | READ | No |
| `0x605eec` | CWanted::SetWantedLevelNoDrop | CWanted | READ | No |
| `0x605f74` | CWanted::SetWantedLevelNoDrop | CWanted | READ | No |
| `0x605e9c` | CWanted::SetMaximumWantedLevel | CWanted | READ | No |
| `0x51df08` | CRunningScript::ProcessCommands1200To1299 | CRunningScript | READ | No |
| `0x604e40` | CWanted::InitialiseStaticVariables | CWanted | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x98699c` | — | — | — | DATA | No |
