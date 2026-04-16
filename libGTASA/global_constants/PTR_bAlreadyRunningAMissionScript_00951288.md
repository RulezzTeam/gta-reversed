# Global `PTR_bAlreadyRunningAMissionScript_00951288`

| Property | Value |
| -------- | ----- |
| **Address** | `0x951288` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `98 f3 af 00 00 00 00 00`

**Decoded Value:** `00aff398`

### C-like Declaration

```c
// Global Variable: PTR_bAlreadyRunningAMissionScript_00951288
// Address:  0x951288
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 98 f3 af 00 00 00 00 00
// Decoded value:   00aff398

pointer PTR_bAlreadyRunningAMissionScript_00951288 = 00aff398;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x4f2df8` | CTheScripts::Init | CTheScripts | READ | No |
| `0x51a694` | LoadMissionScript | — | READ | No |
| `0x80a654` | SaveGameForPause | — | READ | No |
| `0x51acfc` | CRunningScript::ProcessCommands1000To1099 | CRunningScript | READ | No |
| `0x51ad94` | CRunningScript::ProcessCommands1000To1099 | CRunningScript | READ | No |
| `0x67ed04` | CTheScripts::Load | CTheScripts | READ | No |
| `0x4f4ac0` | CRunningScript::ProcessCommands0To99 | CRunningScript | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xaff398` | — | — | — | DATA | No |
