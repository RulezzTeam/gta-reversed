# Global `PTR_ms_iTextStartTime_0094c978`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94c978` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `a4 47 d4 00 00 00 00 00`

**Decoded Value:** `00d447a4`

### C-like Declaration

```c
// Global Variable: PTR_ms_iTextStartTime_0094c978
// Address:  0x94c978
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): a4 47 d4 00 00 00 00 00
// Decoded value:   00d447a4

pointer PTR_ms_iTextStartTime_0094c978 = 00d447a4;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x650734` | CCutsceneMgr::Update_overlay | CCutsceneMgr | READ | No |
| `0x64eb08` | CCutsceneMgr::LoadCutsceneData_preload | CCutsceneMgr | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xd447a4` | — | — | — | DATA | No |
