# Global `NumberOfIntroRectanglesThisFrame`

| Property | Value |
| -------- | ----- |
| **Address** | `0xafe844` |
| **Type** | `UInt16` |
| **Section** | `.bss` |
| **Base Type** | `word` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 2 bytes |

## Comments

**EOL Comment:** script.h:1067

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: NumberOfIntroRectanglesThisFrame
// Address:  0xafe844
// Type:     UInt16
// Base type: word
// Size:     2 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  script.h:1067


word NumberOfIntroRectanglesThisFrame;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 16 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94bc70` | — | — | DATA | No |
| `0x4f3cc4` | CTheScripts::Process | CTheScripts | WRITE | No |
| `0x5156e0` | CRunningScript::ProcessCommands900To999 | CRunningScript | READ | No |
| `0x514218` | CRunningScript::ProcessCommands900To999 | CRunningScript | READ | No |
| `0x51425c` | CRunningScript::ProcessCommands900To999 | CRunningScript | READ | No |
| `0x514294` | CRunningScript::ProcessCommands900To999 | CRunningScript | WRITE | No |
| `0x514170` | CRunningScript::ProcessCommands900To999 | CRunningScript | READ | No |
| `0x4f32d4` | CTheScripts::Init | CTheScripts | WRITE | No |
| `0x4fb154` | CRunningScript::ProcessCommands1800To1899 | CRunningScript | READ | No |
| `0x4fb1c4` | CRunningScript::ProcessCommands1800To1899 | CRunningScript | READ | No |
| `0x4fb1fc` | CRunningScript::ProcessCommands1800To1899 | CRunningScript | WRITE | No |
| `0x507250` | CRunningScript::ProcessCommands2300To2399 | CRunningScript | READ | No |
| `0x5072b4` | CRunningScript::ProcessCommands2300To2399 | CRunningScript | READ | No |
| `0x5072ec` | CRunningScript::ProcessCommands2300To2399 | CRunningScript | READ | No |
| `0x507304` | CRunningScript::ProcessCommands2300To2399 | CRunningScript | WRITE | No |
