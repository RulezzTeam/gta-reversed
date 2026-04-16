# Global `PTR_LoadCutsceneData_overlay_009493a8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9493a8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `7c fc 64 00 00 00 00 00`

**Decoded Value:** `0064fc7c`

### C-like Declaration

```c
// Global Variable: PTR_LoadCutsceneData_overlay_009493a8
// Address:  0x9493a8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 7c fc 64 00 00 00 00 00
// Decoded value:   0064fc7c

pointer PTR_LoadCutsceneData_overlay_009493a8 = 0064fc7c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3305f4` | CCutsceneMgr::LoadCutsceneData_overlay | CCutsceneMgr | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x64fc7c` | CCutsceneMgr::LoadCutsceneData_overlay | — | — | DATA | No |
