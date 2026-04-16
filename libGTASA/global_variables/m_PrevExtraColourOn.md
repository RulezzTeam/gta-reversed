# Global `m_PrevExtraColourOn`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd45af0` |
| **Type** | `bool` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** CutsceneMgr.h:168

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: m_PrevExtraColourOn
// Address:  0xd45af0
// Type:     bool
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  CutsceneMgr.h:168


bool m_PrevExtraColourOn;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94f330` | — | — | DATA | No |
| `0x64fd4c` | CCutsceneMgr::DeleteCutsceneData_overlay | CCutsceneMgr | READ | No |
| `0x64e8e4` | CCutsceneMgr::LoadCutsceneData_preload | CCutsceneMgr | WRITE | No |
