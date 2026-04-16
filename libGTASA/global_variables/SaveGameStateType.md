# Global `SaveGameStateType`

| Property | Value |
| -------- | ----- |
| **Address** | `0x98f850` |
| **Type** | `eSaveTypes` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** GameState.cpp:507

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `06 00 00 00`

**Decoded Value:** `0x6`

### C-like Declaration

```c
// Global Variable: SaveGameStateType
// Address:  0x98f850
// Type:     eSaveTypes
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  GameState.cpp:507

// Raw bytes (hex): 06 00 00 00
// Decoded value:   0x6

eSaveTypes SaveGameStateType = 0x6;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 9 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x951030` | — | — | DATA | No |
| `0x80a6a8` | SaveGameForPause | — | WRITE | No |
| `0x467120` | SaveScreen::SaveScreenSelection::Save | SaveScreenSelection | WRITE | No |
| `0x67ec1c` | CTheScripts::Load | CTheScripts | PARAM | No |
| `0x67ecc4` | CTheScripts::Load | CTheScripts | READ | No |
| `0x67e0b4` | CTheScripts::Save | CTheScripts | READ | No |
| `0x67e140` | CTheScripts::Save | CTheScripts | READ | No |
| `0x4f5414` | CRunningScript::ProcessCommands100To199 | CRunningScript | READ | No |
