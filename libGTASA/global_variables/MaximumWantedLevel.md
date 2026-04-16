# Global `MaximumWantedLevel`

| Property | Value |
| -------- | ----- |
| **Address** | `0x98699c` |
| **Type** | `eWantedLevel` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** Wanted.h:98

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `06 00 00 00`

**Decoded Value:** `0x6`

### C-like Declaration

```c
// Global Variable: MaximumWantedLevel
// Address:  0x98699c
// Type:     eWantedLevel
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  Wanted.h:98

// Raw bytes (hex): 06 00 00 00
// Decoded value:   0x6

eWantedLevel MaximumWantedLevel = 0x6;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 12 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x951118` | — | — | DATA | No |
| `0x67606c` | FUN_00676008 | — | READ | No |
| `0x676434` | CSimpleVariablesSaveStructure::Extract | CSimpleVariablesSaveStructure | WRITE | No |
| `0x605d48` | CWanted::SetWantedLevel | CWanted | READ | No |
| `0x605dc8` | CWanted::CheatWantedLevel | CWanted | READ | No |
| `0x605de4` | CWanted::CheatWantedLevel | CWanted | WRITE | No |
| `0x605ef0` | CWanted::SetWantedLevelNoDrop | CWanted | READ | No |
| `0x605f78` | CWanted::SetWantedLevelNoDrop | CWanted | READ | No |
| `0x605ea0` | CWanted::SetMaximumWantedLevel | CWanted | WRITE | No |
| `0x51df10` | CRunningScript::ProcessCommands1200To1299 | CRunningScript | READ | No |
| `0x604e54` | CWanted::InitialiseStaticVariables | CWanted | WRITE | No |
