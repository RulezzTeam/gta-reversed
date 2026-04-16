# Global `IsOddJob`

| Property | Value |
| -------- | ----- |
| **Address** | `0xe2d618` |
| **Type** | `int` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** GameState.cpp:509

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: IsOddJob
// Address:  0xe2d618
// Type:     int
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  GameState.cpp:509


int IsOddJob;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 10 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94cbb8` | — | — | DATA | No |
| `0x50d0f0` | CRunningScript::ProcessCommands2600To2699 | CRunningScript | WRITE | No |
| `0x514af0` | CRunningScript::ProcessCommands900To999 | CRunningScript | WRITE | No |
| `0x514b1c` | CRunningScript::ProcessCommands900To999 | CRunningScript | READ | No |
| `0x67eef8` | CTheScripts::Load | CTheScripts | PARAM | No |
| `0x67ef00` | CTheScripts::Load | CTheScripts | READ | No |
| `0x67e444` | CTheScripts::Save | CTheScripts | READ | No |
| `0x67e458` | CTheScripts::Save | CTheScripts | READ | No |
| `0x4f4bd0` | CRunningScript::ProcessCommands0To99 | CRunningScript | WRITE | No |
