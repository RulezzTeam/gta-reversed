# Global `PTR_ms_cutsceneAssociations_0094bda8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94bda8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `88 36 d4 00 00 00 00 00`

**Decoded Value:** `00d43688`

### C-like Declaration

```c
// Global Variable: PTR_ms_cutsceneAssociations_0094bda8
// Address:  0x94bda8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 88 36 d4 00 00 00 00 00
// Decoded value:   00d43688

pointer PTR_ms_cutsceneAssociations_0094bda8 = 00d43688;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x650244` | CCutsceneMgr::SetCutsceneAnimToLoop | CCutsceneMgr | READ | No |
| `0x64fb80` | CCutsceneMgr::SetCutsceneAnim | CCutsceneMgr | READ | No |
| `0x64fbac` | CCutsceneMgr::SetCutsceneAnim | CCutsceneMgr | READ | No |
| `0x64fef0` | CCutsceneMgr::DeleteCutsceneData_overlay | CCutsceneMgr | READ | No |
| `0x64f518` | CCutsceneMgr::LoadCutsceneData_postload | CCutsceneMgr | READ | No |
| `0x33691c` | _GLOBAL__sub_I_CutsceneMgr_overlay.cpp | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xd43688` | — | — | — | DATA | No |
