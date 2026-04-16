# Global `PTR_ms_cutsceneOffset_00949f68`

| Property | Value |
| -------- | ----- |
| **Address** | `0x949f68` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `b0 36 d4 00 00 00 00 00`

**Decoded Value:** `00d436b0`

### C-like Declaration

```c
// Global Variable: PTR_ms_cutsceneOffset_00949f68
// Address:  0x949f68
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): b0 36 d4 00 00 00 00 00
// Decoded value:   00d436b0

pointer PTR_ms_cutsceneOffset_00949f68 = 00d436b0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x6502e0` | CCutsceneMgr::StartCutscene | CCutsceneMgr | READ | No |
| `0x650360` | CCutsceneMgr::SetupCutsceneToStart | CCutsceneMgr | READ | No |
| `0x650548` | CCutsceneMgr::Update_overlay | CCutsceneMgr | READ | No |
| `0x50ff08` | CRunningScript::ProcessCommands500To599 | CRunningScript | READ | No |
| `0x64e8a8` | CCutsceneMgr::LoadCutsceneData_preload | CCutsceneMgr | READ | No |
| `0x64f038` | CCutsceneMgr::LoadCutsceneData_preload | CCutsceneMgr | READ | No |
| `0x505524` | CRunningScript::ProcessCommands2200To2299 | CRunningScript | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xd436b0` | — | — | — | DATA | No |
