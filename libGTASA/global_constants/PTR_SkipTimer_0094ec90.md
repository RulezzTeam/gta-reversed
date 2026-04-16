# Global `PTR_SkipTimer_0094ec90`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94ec90` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `30 21 a8 00 00 00 00 00`

**Decoded Value:** `00a82130`

### C-like Declaration

```c
// Global Variable: PTR_SkipTimer_0094ec90
// Address:  0x94ec90
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 30 21 a8 00 00 00 00 00
// Decoded value:   00a82130

pointer PTR_SkipTimer_0094ec90 = 00a82130;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x4cf2ec` | CGameLogic::SetUpSkip | CGameLogic | READ | No |
| `0x4ceb20` | CGameLogic::UpdateSkip | CGameLogic | READ | No |
| `0x4cea34` | CGameLogic::UpdateSkip | CGameLogic | READ | No |
| `0x4ce9d4` | CGameLogic::UpdateSkip | CGameLogic | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xa82130` | — | — | — | DATA | No |
