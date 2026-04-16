# Global `PTR_ms_pCutsceneObjects_0094ad90`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94ad90` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `c0 36 d4 00 00 00 00 00`

**Decoded Value:** `00d436c0`

### C-like Declaration

```c
// Global Variable: PTR_ms_pCutsceneObjects_0094ad90
// Address:  0x94ad90
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): c0 36 d4 00 00 00 00 00
// Decoded value:   00d436c0

pointer PTR_ms_pCutsceneObjects_0094ad90 = 00d436c0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x60bfcc` | CWorld::Process | CWorld | READ | No |
| `0x650388` | CCutsceneMgr::SetupCutsceneToStart | CCutsceneMgr | READ | No |
| `0x6507ac` | CCutsceneMgr::Update_overlay | CCutsceneMgr | READ | No |
| `0x64fb38` | CCutsceneMgr::CreateCutsceneObject | CCutsceneMgr | READ | No |
| `0x64fe84` | CCutsceneMgr::DeleteCutsceneData_overlay | CCutsceneMgr | READ | No |
| `0x64f8ac` | CCutsceneMgr::LoadCutsceneData_loading | CCutsceneMgr | READ | No |
| `0x64f9e8` | CCutsceneMgr::LoadCutsceneData_loading | CCutsceneMgr | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xd436c0` | — | — | — | DATA | No |
