# Global `PTR_ms_numTextOutput_00950bf0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x950bf0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `9c 45 d4 00 00 00 00 00`

**Decoded Value:** `00d4459c`

### C-like Declaration

```c
// Global Variable: PTR_ms_numTextOutput_00950bf0
// Address:  0x950bf0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 9c 45 d4 00 00 00 00 00
// Decoded value:   00d4459c

pointer PTR_ms_numTextOutput_00950bf0 = 00d4459c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x65071c` | CCutsceneMgr::Update_overlay | CCutsceneMgr | READ | No |
| `0x64e8bc` | CCutsceneMgr::LoadCutsceneData_preload | CCutsceneMgr | READ | No |
| `0x64ead8` | CCutsceneMgr::LoadCutsceneData_preload | CCutsceneMgr | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xd4459c` | — | — | — | DATA | No |
