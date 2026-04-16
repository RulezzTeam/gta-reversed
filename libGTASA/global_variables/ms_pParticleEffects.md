# Global `ms_pParticleEffects`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd45768` |
| **Type** | `CutscenePEffect[8]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 896 bytes |

## Comments

**EOL Comment:** CutsceneMgr.h:156

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ms_pParticleEffects
// Address:  0xd45768
// Type:     CutscenePEffect[8]
// Size:     896 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  CutsceneMgr.h:156


CutscenePEffect[8] ms_pParticleEffects;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94a380` | — | — | DATA | No |
| `0x64f998` | CCutsceneMgr::LoadCutsceneData_loading | CCutsceneMgr | PARAM | No |
| `0x64ec8c` | CCutsceneMgr::LoadCutsceneData_preload | CCutsceneMgr | PARAM | No |
