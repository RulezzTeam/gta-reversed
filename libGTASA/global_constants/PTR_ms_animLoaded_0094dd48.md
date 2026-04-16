# Global `PTR_ms_animLoaded_0094dd48`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94dd48` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `24 89 ca 00 00 00 00 00`

**Decoded Value:** `00ca8924`

### C-like Declaration

```c
// Global Variable: PTR_ms_animLoaded_0094dd48
// Address:  0x94dd48
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 24 89 ca 00 00 00 00 00
// Decoded value:   00ca8924

pointer PTR_ms_animLoaded_0094dd48 = 00ca8924;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x569b24` | CCutsceneMgr::Initialise | CCutsceneMgr | READ | No |
| `0x64fed4` | CCutsceneMgr::DeleteCutsceneData_overlay | CCutsceneMgr | READ | No |
| `0x64f538` | CCutsceneMgr::LoadCutsceneData_postload | CCutsceneMgr | READ | No |
| `0x64f548` | CCutsceneMgr::LoadCutsceneData_postload | CCutsceneMgr | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xca8924` | — | — | — | DATA | No |
