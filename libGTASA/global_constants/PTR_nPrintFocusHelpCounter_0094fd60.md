# Global `PTR_nPrintFocusHelpCounter_0094fd60`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94fd60` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `70 22 a8 00 00 00 00 00`

**Decoded Value:** `00a82270`

### C-like Declaration

```c
// Global Variable: PTR_nPrintFocusHelpCounter_0094fd60
// Address:  0x94fd60
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 70 22 a8 00 00 00 00 00
// Decoded value:   00a82270

pointer PTR_nPrintFocusHelpCounter_0094fd60 = 00a82270;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x5a9240` | CCam::Process_Cam_TwoPlayer | CCam | READ | No |
| `0x4cd888` | CGameLogic::Update | CGameLogic | READ | No |
| `0x4ccfa0` | CGameLogic::InitAtStartOfGame | CGameLogic | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xa82270` | — | — | — | DATA | No |
