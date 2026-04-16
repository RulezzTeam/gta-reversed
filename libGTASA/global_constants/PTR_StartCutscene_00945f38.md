# Global `PTR_StartCutscene_00945f38`

| Property | Value |
| -------- | ----- |
| **Address** | `0x945f38` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `ac 02 65 00 00 00 00 00`

**Decoded Value:** `006502ac`

### C-like Declaration

```c
// Global Variable: PTR_StartCutscene_00945f38
// Address:  0x945f38
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): ac 02 65 00 00 00 00 00
// Decoded value:   006502ac

pointer PTR_StartCutscene_00945f38 = 006502ac;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x329d14` | CCutsceneMgr::StartCutscene | CCutsceneMgr | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x6502ac` | CCutsceneMgr::StartCutscene | — | — | DATA | No |
