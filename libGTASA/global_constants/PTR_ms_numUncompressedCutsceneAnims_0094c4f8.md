# Global `PTR_ms_numUncompressedCutsceneAnims_0094c4f8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94c4f8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `a4 4a d4 00 00 00 00 00`

**Decoded Value:** `00d44aa4`

### C-like Declaration

```c
// Global Variable: PTR_ms_numUncompressedCutsceneAnims_0094c4f8
// Address:  0x94c4f8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): a4 4a d4 00 00 00 00 00
// Decoded value:   00d44aa4

pointer PTR_ms_numUncompressedCutsceneAnims_0094c4f8 = 00d44aa4;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x569bd0` | CCutsceneMgr::LoadAnimationUncompressed | CCutsceneMgr | READ | No |
| `0x64ff10` | CCutsceneMgr::DeleteCutsceneData_overlay | CCutsceneMgr | READ | No |
| `0x64e8d8` | CCutsceneMgr::LoadCutsceneData_preload | CCutsceneMgr | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xd44aa4` | — | — | — | DATA | No |
