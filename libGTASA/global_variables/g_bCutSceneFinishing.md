# Global `g_bCutSceneFinishing`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd45afc` |
| **Type** | `undefined1` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments


**Plate Comment:** g_bCutSceneFinishing

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: g_bCutSceneFinishing
// Address:  0xd45afc
// Type:     undefined1
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)


undefined1 g_bCutSceneFinishing;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x6508a4` | CCutsceneMgr::Update_overlay | CCutsceneMgr | READ | No |
| `0x6508b0` | CCutsceneMgr::Update_overlay | CCutsceneMgr | WRITE | No |
| `0x64e90c` | CCutsceneMgr::LoadCutsceneData_preload | CCutsceneMgr | WRITE | No |
