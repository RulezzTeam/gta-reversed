# Global `SkipIntroCutscene`

| Property | Value |
| -------- | ----- |
| **Address** | `0xe2d60c` |
| **Type** | `bool` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** GameState.cpp:38

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: SkipIntroCutscene
// Address:  0xe2d60c
// Type:     bool
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  GameState.cpp:38


bool SkipIntroCutscene;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94a9e8` | — | — | DATA | No |
| `0x50cad0` | CRunningScript::ProcessCommands2600To2699 | CRunningScript | READ | No |
