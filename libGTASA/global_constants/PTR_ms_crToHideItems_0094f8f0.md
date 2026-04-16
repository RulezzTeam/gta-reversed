# Global `PTR_ms_crToHideItems_0094f8f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94f8f0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `cc 4e d4 00 00 00 00 00`

**Decoded Value:** `00d44ecc`

### C-like Declaration

```c
// Global Variable: PTR_ms_crToHideItems_0094f8f0
// Address:  0x94f8f0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): cc 4e d4 00 00 00 00 00
// Decoded value:   00d44ecc

pointer PTR_ms_crToHideItems_0094f8f0 = 00d44ecc;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x64f680` | CCutsceneMgr::HideRequestedObjects | CCutsceneMgr | READ | No |
| `0x64ed88` | CCutsceneMgr::LoadCutsceneData_preload | CCutsceneMgr | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xd44ecc` | — | — | — | DATA | No |
