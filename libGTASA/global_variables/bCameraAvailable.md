# Global `bCameraAvailable`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd45b00` |
| **Type** | `bool` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** CutsceneMgr_overlay.cpp:112

**Plate Comment:** bCameraAvailable

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: bCameraAvailable
// Address:  0xd45b00
// Type:     bool
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  CutsceneMgr_overlay.cpp:112


bool bCameraAvailable;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 9 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x6509c4` | CCutsceneMgr::SkipCutscene | CCutsceneMgr | READ | No |
| `0x650a70` | CCutsceneMgr::FinishCutscene | CCutsceneMgr | READ | No |
| `0x650afc` | CCutsceneMgr::HasCutsceneFinished | CCutsceneMgr | READ | No |
| `0x6502b4` | CCutsceneMgr::StartCutscene | CCutsceneMgr | READ | No |
| `0x650838` | CCutsceneMgr::Update_overlay | CCutsceneMgr | READ | No |
| `0x6508d8` | CCutsceneMgr::Update_overlay | CCutsceneMgr | READ | No |
| `0x64ff00` | CCutsceneMgr::DeleteCutsceneData_overlay | CCutsceneMgr | READ | No |
| `0x64ffe8` | CCutsceneMgr::DeleteCutsceneData_overlay | CCutsceneMgr | READ | No |
| `0x64f600` | CCutsceneMgr::LoadCutsceneData_postload | CCutsceneMgr | WRITE | No |
