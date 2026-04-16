# Global `gPlayerAmmo`

| Property | Value |
| -------- | ----- |
| **Address** | `0xca95f8` |
| **Type** | `int32[13]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 52 bytes |

## Comments

**EOL Comment:** CutsceneMgr.cpp:148

**Plate Comment:** gPlayerAmmo

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: gPlayerAmmo
// Address:  0xca95f8
// Type:     int32[13]
// Size:     52 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  CutsceneMgr.cpp:148


int32[13] gPlayerAmmo;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x569de0` | CCutsceneMgr::LoadEverythingBecauseCutsceneDeletedAllOfIt | CCutsceneMgr | READ | No |
| `0x569f38` | CCutsceneMgr::RemoveEverythingBecauseCutsceneDoesntFitInMemory | CCutsceneMgr | WRITE | No |
