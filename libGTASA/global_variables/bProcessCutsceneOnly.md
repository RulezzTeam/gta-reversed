# Global `bProcessCutsceneOnly`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcdcaef` |
| **Type** | `bool8` |
| **Section** | `.bss` |
| **Base Type** | `uchar` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** World.h:73

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: bProcessCutsceneOnly
// Address:  0xcdcaef
// Type:     bool8
// Base type: uchar
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  World.h:73


uchar bProcessCutsceneOnly;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94e8f8` | — | — | DATA | No |
| `0x60bfb0` | CWorld::Process | CWorld | READ | No |
| `0x514e54` | CRunningScript::ProcessCommands900To999 | CRunningScript | WRITE | No |
| `0x569e88` | CCutsceneMgr::RemoveEverythingBecauseCutsceneDoesntFitInMemory | CCutsceneMgr | WRITE | No |
| `0x64fffc` | CCutsceneMgr::DeleteCutsceneData_overlay | CCutsceneMgr | WRITE | No |
| `0x606eb8` | CWorld::Initialise | CWorld | WRITE | No |
