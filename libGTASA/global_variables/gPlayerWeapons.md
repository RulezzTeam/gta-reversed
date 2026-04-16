# Global `gPlayerWeapons`

| Property | Value |
| -------- | ----- |
| **Address** | `0xca95c4` |
| **Type** | `eWeaponType[13]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 52 bytes |

## Comments

**EOL Comment:** CutsceneMgr.cpp:147

**Plate Comment:** gPlayerWeapons

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: gPlayerWeapons
// Address:  0xca95c4
// Type:     eWeaponType[13]
// Size:     52 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  CutsceneMgr.cpp:147


eWeaponType[13] gPlayerWeapons;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x569d6c` | CCutsceneMgr::LoadEverythingBecauseCutsceneDeletedAllOfIt | CCutsceneMgr | READ | No |
| `0x569d98` | CCutsceneMgr::LoadEverythingBecauseCutsceneDeletedAllOfIt | CCutsceneMgr | READ | No |
| `0x569db0` | CCutsceneMgr::LoadEverythingBecauseCutsceneDeletedAllOfIt | CCutsceneMgr | READ | No |
| `0x569ddc` | CCutsceneMgr::LoadEverythingBecauseCutsceneDeletedAllOfIt | CCutsceneMgr | READ | No |
| `0x569f28` | CCutsceneMgr::RemoveEverythingBecauseCutsceneDoesntFitInMemory | CCutsceneMgr | WRITE | No |
