# Global `PTR_ms_pParticleEffects_0094a380`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94a380` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `68 57 d4 00 00 00 00 00`

**Decoded Value:** `00d45768`

### C-like Declaration

```c
// Global Variable: PTR_ms_pParticleEffects_0094a380
// Address:  0x94a380
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 68 57 d4 00 00 00 00 00
// Decoded value:   00d45768

pointer PTR_ms_pParticleEffects_0094a380 = 00d45768;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x650678` | CCutsceneMgr::Update_overlay | CCutsceneMgr | READ | No |
| `0x64fdf4` | CCutsceneMgr::DeleteCutsceneData_overlay | CCutsceneMgr | READ | No |
| `0x64f88c` | CCutsceneMgr::LoadCutsceneData_loading | CCutsceneMgr | READ | No |
| `0x64ec50` | CCutsceneMgr::LoadCutsceneData_preload | CCutsceneMgr | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xd45768` | — | — | — | DATA | No |
