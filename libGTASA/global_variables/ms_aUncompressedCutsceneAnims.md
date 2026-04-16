# Global `ms_aUncompressedCutsceneAnims`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd449a4` |
| **Type** | `char[8][32]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 256 bytes |

## Comments

**EOL Comment:** CutsceneMgr.h:163

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ms_aUncompressedCutsceneAnims
// Address:  0xd449a4
// Type:     char[8][32]
// Size:     256 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  CutsceneMgr.h:163


char[8][32] ms_aUncompressedCutsceneAnims;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x949fc8` | — | — | DATA | No |
| `0x569c04` | CCutsceneMgr::LoadAnimationUncompressed | CCutsceneMgr | DATA | No |
| `0x64ff08` | CCutsceneMgr::DeleteCutsceneData_overlay | CCutsceneMgr | WRITE | No |
| `0x64f4e4` | CCutsceneMgr::LoadCutsceneData_postload | CCutsceneMgr | PARAM | No |
| `0x64e934` | CCutsceneMgr::LoadCutsceneData_preload | CCutsceneMgr | WRITE | No |
