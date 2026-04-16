# Global `gNumPlayerWeapons`

| Property | Value |
| -------- | ----- |
| **Address** | `0xca95c0` |
| **Type** | `int32` |
| **Section** | `.bss` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** CutsceneMgr.cpp:149

**Plate Comment:** gNumPlayerWeapons

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: gNumPlayerWeapons
// Address:  0xca95c0
// Type:     int32
// Base type: sdword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  CutsceneMgr.cpp:149


sdword gNumPlayerWeapons;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x569d38` | CCutsceneMgr::LoadEverythingBecauseCutsceneDeletedAllOfIt | CCutsceneMgr | READ | No |
| `0x569df0` | CCutsceneMgr::LoadEverythingBecauseCutsceneDeletedAllOfIt | CCutsceneMgr | READ | No |
| `0x569e00` | CCutsceneMgr::LoadEverythingBecauseCutsceneDeletedAllOfIt | CCutsceneMgr | WRITE | No |
| `0x569f14` | CCutsceneMgr::RemoveEverythingBecauseCutsceneDoesntFitInMemory | CCutsceneMgr | WRITE | No |
| `0x569f34` | CCutsceneMgr::RemoveEverythingBecauseCutsceneDoesntFitInMemory | CCutsceneMgr | WRITE | No |
