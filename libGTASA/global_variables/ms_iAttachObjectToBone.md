# Global `ms_iAttachObjectToBone`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd44aa8` |
| **Type** | `int32[50][3]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 600 bytes |

## Comments

**EOL Comment:** CutsceneMgr.h:165

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ms_iAttachObjectToBone
// Address:  0xd44aa8
// Type:     int32[50][3]
// Size:     600 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  CutsceneMgr.h:165


int32[50][3] ms_iAttachObjectToBone;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94b3f8` | — | — | DATA | No |
| `0x64f9f4` | CCutsceneMgr::LoadCutsceneData_loading | CCutsceneMgr | READ | No |
| `0x64ed34` | CCutsceneMgr::LoadCutsceneData_preload | CCutsceneMgr | WRITE | No |
