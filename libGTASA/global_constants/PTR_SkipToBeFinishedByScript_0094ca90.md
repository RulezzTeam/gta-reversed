# Global `PTR_SkipToBeFinishedByScript_0094ca90`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94ca90` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `40 21 a8 00 00 00 00 00`

**Decoded Value:** `00a82140`

### C-like Declaration

```c
// Global Variable: PTR_SkipToBeFinishedByScript_0094ca90
// Address:  0x94ca90
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 40 21 a8 00 00 00 00 00
// Decoded value:   00a82140

pointer PTR_SkipToBeFinishedByScript_0094ca90 = 00a82140;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x4cf324` | CGameLogic::SetUpSkip | CGameLogic | READ | No |
| `0x4cecb0` | CGameLogic::UpdateSkip | CGameLogic | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xa82140` | — | — | — | DATA | No |
