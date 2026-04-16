# Global `PTR_nPrintFocusHelpTimer_0094ff30`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94ff30` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `6c 22 a8 00 00 00 00 00`

**Decoded Value:** `00a8226c`

### C-like Declaration

```c
// Global Variable: PTR_nPrintFocusHelpTimer_0094ff30
// Address:  0x94ff30
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 6c 22 a8 00 00 00 00 00
// Decoded value:   00a8226c

pointer PTR_nPrintFocusHelpTimer_0094ff30 = 00a8226c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x5a922c` | CCam::Process_Cam_TwoPlayer | CCam | READ | No |
| `0x4cd974` | CGameLogic::Update | CGameLogic | READ | No |
| `0x4cd8a4` | CGameLogic::Update | CGameLogic | READ | No |
| `0x4ccf94` | CGameLogic::InitAtStartOfGame | CGameLogic | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xa8226c` | — | — | — | DATA | No |
