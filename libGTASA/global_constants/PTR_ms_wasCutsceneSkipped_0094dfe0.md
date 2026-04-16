# Global `PTR_ms_wasCutsceneSkipped_0094dfe0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94dfe0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `28 89 ca 00 00 00 00 00`

**Decoded Value:** `00ca8928`

### C-like Declaration

```c
// Global Variable: PTR_ms_wasCutsceneSkipped_0094dfe0
// Address:  0x94dfe0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 28 89 ca 00 00 00 00 00
// Decoded value:   00ca8928

pointer PTR_ms_wasCutsceneSkipped_0094dfe0 = 00ca8928;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x569b30` | CCutsceneMgr::Initialise | CCutsceneMgr | READ | No |
| `0x6509d4` | CCutsceneMgr::SkipCutscene | CCutsceneMgr | READ | No |
| `0x6508e8` | CCutsceneMgr::Update_overlay | CCutsceneMgr | READ | No |
| `0x64fc9c` | CCutsceneMgr::LoadCutsceneData_overlay | CCutsceneMgr | READ | No |
| `0x51ed9c` | CRunningScript::ProcessCommands1300To1399 | CRunningScript | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xca8928` | — | — | — | DATA | No |
