# Global `PTR_ms_numAttachObjectToBones_0094de38`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94de38` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `34 4d d4 00 00 00 00 00`

**Decoded Value:** `00d44d34`

### C-like Declaration

```c
// Global Variable: PTR_ms_numAttachObjectToBones_0094de38
// Address:  0x94de38
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 34 4d d4 00 00 00 00 00
// Decoded value:   00d44d34

pointer PTR_ms_numAttachObjectToBones_0094de38 = 00d44d34;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x64f9cc` | CCutsceneMgr::LoadCutsceneData_loading | CCutsceneMgr | READ | No |
| `0x64e8f0` | CCutsceneMgr::LoadCutsceneData_preload | CCutsceneMgr | READ | No |
| `0x64ed04` | CCutsceneMgr::LoadCutsceneData_preload | CCutsceneMgr | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xd44d34` | — | — | — | DATA | No |
