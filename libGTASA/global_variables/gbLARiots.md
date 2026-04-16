# Global `gbLARiots`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcc24a8` |
| **Type** | `bool` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** Globals.cpp:15

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: gbLARiots
// Address:  0xcc24a8
// Type:     bool
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Globals.cpp:15


bool gbLARiots;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 8 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94f248` | — | — | DATA | No |
| `0x4ad7f4` | CCarCtrl::GenerateOneRandomCar | CCarCtrl | READ | No |
| `0x529dd0` | CRunningScript::ProcessCommands1700To1799 | CRunningScript | WRITE | No |
| `0x4cf814` | CGameLogic::LaRiotsActiveHere | CGameLogic | READ | No |
| `0x67604c` | FUN_00676008 | — | READ | No |
| `0x676414` | CSimpleVariablesSaveStructure::Extract | CSimpleVariablesSaveStructure | WRITE | No |
| `0x5d5df4` | CGame::ReInitGameObjectVariables | CGame | WRITE | No |
