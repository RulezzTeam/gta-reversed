# Global `PTR_ms_cutsceneLoadStatus_0094f6d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94f6d0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `20 89 ca 00 00 00 00 00`

**Decoded Value:** `00ca8920`

### C-like Declaration

```c
// Global Variable: PTR_ms_cutsceneLoadStatus_0094f6d0
// Address:  0x94f6d0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 20 89 ca 00 00 00 00 00
// Decoded value:   00ca8920

pointer PTR_ms_cutsceneLoadStatus_0094f6d0 = 00ca8920;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 9 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x569b1c` | CCutsceneMgr::Initialise | CCutsceneMgr | READ | No |
| `0x569f74` | CCutsceneMgr::Update | CCutsceneMgr | READ | No |
| `0x650554` | CCutsceneMgr::Update_overlay | CCutsceneMgr | READ | No |
| `0x528e20` | CRunningScript::ProcessCommands1700To1799 | CRunningScript | READ | No |
| `0x64fd14` | CCutsceneMgr::DeleteCutsceneData_overlay | CCutsceneMgr | READ | No |
| `0x607408` | CWorld::ClearForRestart | CWorld | READ | No |
| `0x64f5ec` | CCutsceneMgr::LoadCutsceneData_postload | CCutsceneMgr | READ | No |
| `0x64f394` | CCutsceneMgr::LoadCutsceneData_preload | CCutsceneMgr | READ | No |
| `0x4e46f8` | CPickup::GiveUsAPickUpObject | CPickup | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xca8920` | — | — | — | DATA | No |
