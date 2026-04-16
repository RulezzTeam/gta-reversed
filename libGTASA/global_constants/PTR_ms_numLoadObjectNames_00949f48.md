# Global `PTR_ms_numLoadObjectNames_00949f48`

| Property | Value |
| -------- | ----- |
| **Address** | `0x949f48` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `50 38 d4 00 00 00 00 00`

**Decoded Value:** `00d43850`

### C-like Declaration

```c
// Global Variable: PTR_ms_numLoadObjectNames_00949f48
// Address:  0x949f48
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 50 38 d4 00 00 00 00 00
// Decoded value:   00d43850

pointer PTR_ms_numLoadObjectNames_00949f48 = 00d43850;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x650040` | CCutsceneMgr::DeleteCutsceneData_overlay | CCutsceneMgr | READ | No |
| `0x64f7a4` | CCutsceneMgr::LoadCutsceneData_loading | CCutsceneMgr | READ | No |
| `0x64e8d4` | CCutsceneMgr::LoadCutsceneData_preload | CCutsceneMgr | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xd43850` | — | — | — | DATA | No |
