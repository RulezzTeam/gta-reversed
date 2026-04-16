# Global `ms_crToHideItems`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd44ecc` |
| **Type** | `CutsceneRemove[50]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 2200 bytes |

## Comments

**EOL Comment:** CutsceneMgr.h:153

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ms_crToHideItems
// Address:  0xd44ecc
// Type:     CutsceneRemove[50]
// Size:     2200 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  CutsceneMgr.h:153


CutsceneRemove[50] ms_crToHideItems;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94f8f0` | — | — | DATA | No |
| `0x64f6b4` | CCutsceneMgr::HideRequestedObjects | CCutsceneMgr | READ | No |
| `0x64ed9c` | CCutsceneMgr::LoadCutsceneData_preload | CCutsceneMgr | WRITE | No |
