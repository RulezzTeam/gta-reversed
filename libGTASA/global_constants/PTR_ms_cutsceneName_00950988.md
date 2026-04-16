# Global `PTR_ms_cutsceneName_00950988`

| Property | Value |
| -------- | ----- |
| **Address** | `0x950988` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `80 36 d4 00 00 00 00 00`

**Decoded Value:** `00d43680`

### C-like Declaration

```c
// Global Variable: PTR_ms_cutsceneName_00950988
// Address:  0x950988
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 80 36 d4 00 00 00 00 00
// Decoded value:   00d43680

pointer PTR_ms_cutsceneName_00950988 = 00d43680;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 10 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x6505d0` | CCutsceneMgr::Update_overlay | CCutsceneMgr | READ | No |
| `0x650844` | CCutsceneMgr::Update_overlay | CCutsceneMgr | READ | No |
| `0x64fcdc` | CCutsceneMgr::LoadCutsceneData_overlay | CCutsceneMgr | READ | No |
| `0x64ffb0` | CCutsceneMgr::DeleteCutsceneData_overlay | CCutsceneMgr | READ | No |
| `0x64f44c` | CCutsceneMgr::LoadCutsceneData_postload | CCutsceneMgr | READ | No |
| `0x64f51c` | CCutsceneMgr::LoadCutsceneData_postload | CCutsceneMgr | READ | No |
| `0x64f57c` | CCutsceneMgr::LoadCutsceneData_postload | CCutsceneMgr | READ | No |
| `0x64e788` | CCutsceneMgr::LoadCutsceneData_preload | CCutsceneMgr | READ | No |
| `0x64e798` | CCutsceneMgr::LoadCutsceneData_preload | CCutsceneMgr | READ | No |
| `0x64ea14` | CCutsceneMgr::LoadCutsceneData_preload | CCutsceneMgr | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xd43680` | — | — | — | DATA | No |
