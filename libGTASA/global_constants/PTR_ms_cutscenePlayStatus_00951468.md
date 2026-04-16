# Global `PTR_ms_cutscenePlayStatus_00951468`

| Property | Value |
| -------- | ----- |
| **Address** | `0x951468` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `a8 36 d4 00 00 00 00 00`

**Decoded Value:** `00d436a8`

### C-like Declaration

```c
// Global Variable: PTR_ms_cutscenePlayStatus_00951468
// Address:  0x951468
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): a8 36 d4 00 00 00 00 00
// Decoded value:   00d436a8

pointer PTR_ms_cutscenePlayStatus_00951468 = 00d436a8;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x6502b8` | CCutsceneMgr::StartCutscene | CCutsceneMgr | READ | No |
| `0x6505a0` | CCutsceneMgr::Update_overlay | CCutsceneMgr | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xd436a8` | — | — | — | DATA | No |
