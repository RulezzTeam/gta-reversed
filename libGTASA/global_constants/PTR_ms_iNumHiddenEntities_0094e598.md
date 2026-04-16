# Global `PTR_ms_iNumHiddenEntities_0094e598`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94e598` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `c8 4e d4 00 00 00 00 00`

**Decoded Value:** `00d44ec8`

### C-like Declaration

```c
// Global Variable: PTR_ms_iNumHiddenEntities_0094e598
// Address:  0x94e598
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): c8 4e d4 00 00 00 00 00
// Decoded value:   00d44ec8

pointer PTR_ms_iNumHiddenEntities_0094e598 = 00d44ec8;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x64fd88` | CCutsceneMgr::DeleteCutsceneData_overlay | CCutsceneMgr | READ | No |
| `0x64f664` | CCutsceneMgr::HideRequestedObjects | CCutsceneMgr | READ | No |
| `0x64e8f4` | CCutsceneMgr::LoadCutsceneData_preload | CCutsceneMgr | READ | No |
| `0x64ed70` | CCutsceneMgr::LoadCutsceneData_preload | CCutsceneMgr | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xd44ec8` | — | — | — | DATA | No |
