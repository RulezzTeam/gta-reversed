# Global `ms_useLodMultiplier`

| Property | Value |
| -------- | ----- |
| **Address** | `0xca8927` |
| **Type** | `bool` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** CutsceneMgr.h:133

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ms_useLodMultiplier
// Address:  0xca8927
// Type:     bool
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  CutsceneMgr.h:133


bool ms_useLodMultiplier;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94ead8` | — | — | DATA | No |
| `0x5bbb28` | CCamera::Process | CCamera | READ | No |
| `0x569b4c` | CCutsceneMgr::Initialise | CCutsceneMgr | WRITE | No |
| `0x64fe60` | CCutsceneMgr::DeleteCutsceneData_overlay | CCutsceneMgr | WRITE | No |
