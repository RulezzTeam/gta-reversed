# Global `PTR_SkipDestination_009508b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9508b0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `1c 21 a8 00 00 00 00 00`

**Decoded Value:** `00a8211c`

### C-like Declaration

```c
// Global Variable: PTR_SkipDestination_009508b0
// Address:  0x9508b0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 1c 21 a8 00 00 00 00 00
// Decoded value:   00a8211c

pointer PTR_SkipDestination_009508b0 = 00a8211c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x4cf2c4` | CGameLogic::SetUpSkip | CGameLogic | READ | No |
| `0x4ce97c` | CGameLogic::UpdateSkip | CGameLogic | READ | No |
| `0x4cea50` | CGameLogic::UpdateSkip | CGameLogic | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xa8211c` | — | — | — | DATA | No |
