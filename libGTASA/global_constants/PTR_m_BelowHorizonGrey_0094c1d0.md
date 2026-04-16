# Global `PTR_m_BelowHorizonGrey_0094c1d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94c1d0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `28 c5 cd 00 00 00 00 00`

**Decoded Value:** `00cdc528`

### C-like Declaration

```c
// Global Variable: PTR_m_BelowHorizonGrey_0094c1d0
// Address:  0x94c1d0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 28 c5 cd 00 00 00 00 00
// Decoded value:   00cdc528

pointer PTR_m_BelowHorizonGrey_0094c1d0 = 00cdc528;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7c3894` | CClouds::RenderSkyPolys | CClouds | READ | No |
| `0x603b34` | CTimeCycle::CalcColoursForPoint | CTimeCycle | READ | No |
| `0x3352e8` | _GLOBAL__sub_I_TimeCycle.cpp | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xcdc528` | — | — | — | DATA | No |
