# Global `PTR_ms_numCutsceneObjs_00950398`

| Property | Value |
| -------- | ----- |
| **Address** | `0x950398` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `bc 36 d4 00 00 00 00 00`

**Decoded Value:** `00d436bc`

### C-like Declaration

```c
// Global Variable: PTR_ms_numCutsceneObjs_00950398
// Address:  0x950398
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): bc 36 d4 00 00 00 00 00
// Decoded value:   00d436bc

pointer PTR_ms_numCutsceneObjs_00950398 = 00d436bc;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x65035c` | CCutsceneMgr::SetupCutsceneToStart | CCutsceneMgr | READ | No |
| `0x650790` | CCutsceneMgr::Update_overlay | CCutsceneMgr | READ | No |
| `0x64fb2c` | CCutsceneMgr::CreateCutsceneObject | CCutsceneMgr | READ | No |
| `0x64fe58` | CCutsceneMgr::DeleteCutsceneData_overlay | CCutsceneMgr | READ | No |
| `0x64f8a4` | CCutsceneMgr::LoadCutsceneData_loading | CCutsceneMgr | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xd436bc` | — | — | — | DATA | No |
