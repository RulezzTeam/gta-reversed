# Global `PTR_ms_aUncompressedCutsceneAnims_00949fc8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x949fc8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `a4 49 d4 00 00 00 00 00`

**Decoded Value:** `00d449a4`

### C-like Declaration

```c
// Global Variable: PTR_ms_aUncompressedCutsceneAnims_00949fc8
// Address:  0x949fc8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): a4 49 d4 00 00 00 00 00
// Decoded value:   00d449a4

pointer PTR_ms_aUncompressedCutsceneAnims_00949fc8 = 00d449a4;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x569be4` | CCutsceneMgr::LoadAnimationUncompressed | CCutsceneMgr | READ | No |
| `0x64ff04` | CCutsceneMgr::DeleteCutsceneData_overlay | CCutsceneMgr | READ | No |
| `0x64f4e4` | CCutsceneMgr::LoadCutsceneData_postload | CCutsceneMgr | READ | No |
| `0x64e914` | CCutsceneMgr::LoadCutsceneData_preload | CCutsceneMgr | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xd449a4` | — | — | — | DATA | No |
