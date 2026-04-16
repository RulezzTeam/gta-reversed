# Global `PTR_ms_iNumParticleEffects_0094d2a8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94d2a8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `e8 5a d4 00 00 00 00 00`

**Decoded Value:** `00d45ae8`

### C-like Declaration

```c
// Global Variable: PTR_ms_iNumParticleEffects_0094d2a8
// Address:  0x94d2a8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): e8 5a d4 00 00 00 00 00
// Decoded value:   00d45ae8

pointer PTR_ms_iNumParticleEffects_0094d2a8 = 00d45ae8;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x650640` | CCutsceneMgr::Update_overlay | CCutsceneMgr | READ | No |
| `0x64fddc` | CCutsceneMgr::DeleteCutsceneData_overlay | CCutsceneMgr | READ | No |
| `0x64f878` | CCutsceneMgr::LoadCutsceneData_loading | CCutsceneMgr | READ | No |
| `0x64e900` | CCutsceneMgr::LoadCutsceneData_preload | CCutsceneMgr | READ | No |
| `0x64ec38` | CCutsceneMgr::LoadCutsceneData_preload | CCutsceneMgr | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xd45ae8` | — | — | — | DATA | No |
