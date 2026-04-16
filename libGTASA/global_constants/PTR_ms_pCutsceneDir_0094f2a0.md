# Global `PTR_ms_pCutsceneDir_0094f2a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94f2a0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `30 89 ca 00 00 00 00 00`

**Decoded Value:** `00ca8930`

### C-like Declaration

```c
// Global Variable: PTR_ms_pCutsceneDir_0094f2a0
// Address:  0x94f2a0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 30 89 ca 00 00 00 00 00
// Decoded value:   00ca8930

pointer PTR_ms_pCutsceneDir_0094f2a0 = 00ca8930;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x569b6c` | CCutsceneMgr::Initialise | CCutsceneMgr | READ | No |
| `0x569b90` | CCutsceneMgr::Shutdown | CCutsceneMgr | READ | No |
| `0x569c54` | CCutsceneMgr::LoadCutsceneData | CCutsceneMgr | READ | No |
| `0x64fcb4` | CCutsceneMgr::LoadCutsceneData_overlay | CCutsceneMgr | READ | No |
| `0x64f468` | CCutsceneMgr::LoadCutsceneData_postload | CCutsceneMgr | READ | No |
| `0x64ea2c` | CCutsceneMgr::LoadCutsceneData_preload | CCutsceneMgr | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xca8930` | — | — | — | DATA | No |
