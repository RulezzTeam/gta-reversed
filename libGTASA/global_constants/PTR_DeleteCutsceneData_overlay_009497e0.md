# Global `PTR_DeleteCutsceneData_overlay_009497e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9497e0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `f8 fc 64 00 00 00 00 00`

**Decoded Value:** `0064fcf8`

### C-like Declaration

```c
// Global Variable: PTR_DeleteCutsceneData_overlay_009497e0
// Address:  0x9497e0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): f8 fc 64 00 00 00 00 00
// Decoded value:   0064fcf8

pointer PTR_DeleteCutsceneData_overlay_009497e0 = 0064fcf8;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x330e64` | CCutsceneMgr::DeleteCutsceneData_overlay | CCutsceneMgr | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x64fcf8` | CCutsceneMgr::DeleteCutsceneData_overlay | — | — | DATA | No |
