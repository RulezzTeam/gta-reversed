# Global `m_fPrevCarDensity`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd45af8` |
| **Type** | `float` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** CutsceneMgr.h:170

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: m_fPrevCarDensity
// Address:  0xd45af8
// Type:     float
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  CutsceneMgr.h:170


float m_fPrevCarDensity;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x9506c8` | — | — | DATA | No |
| `0x64fd48` | CCutsceneMgr::DeleteCutsceneData_overlay | CCutsceneMgr | READ | No |
| `0x64e8c8` | CCutsceneMgr::LoadCutsceneData_preload | CCutsceneMgr | WRITE | No |
