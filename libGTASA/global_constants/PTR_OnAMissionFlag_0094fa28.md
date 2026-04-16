# Global `PTR_OnAMissionFlag_0094fa28`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94fa28` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `f8 83 af 00 00 00 00 00`

**Decoded Value:** `00af83f8`

### C-like Declaration

```c
// Global Variable: PTR_OnAMissionFlag_0094fa28
// Address:  0x94fa28
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): f8 83 af 00 00 00 00 00
// Decoded value:   00af83f8

pointer PTR_OnAMissionFlag_0094fa28 = 00af83f8;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x4f2d98` | CTheScripts::Init | CTheScripts | READ | No |
| `0x519824` | CRunningScript::DoDeatharrestCheck | CRunningScript | READ | No |
| `0x67e5f0` | CTheScripts::Load | CTheScripts | READ | No |
| `0x67d994` | CTheScripts::Save | CTheScripts | READ | No |
| `0x50e17c` | CRunningScript::ProcessCommands300To399 | CRunningScript | READ | No |
| `0x4f415c` | CTheScripts::IsPlayerOnAMission | CTheScripts | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xaf83f8` | — | — | — | DATA | No |
