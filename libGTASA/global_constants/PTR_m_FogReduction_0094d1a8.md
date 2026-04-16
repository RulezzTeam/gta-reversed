# Global `PTR_m_FogReduction_0094d1a8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94d1a8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `14 c5 cd 00 00 00 00 00`

**Decoded Value:** `00cdc514`

### C-like Declaration

```c
// Global Variable: PTR_m_FogReduction_0094d1a8
// Address:  0x94d1a8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 14 c5 cd 00 00 00 00 00
// Decoded value:   00cdc514

pointer PTR_m_FogReduction_0094d1a8 = 00cdc514;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7f2888` | CWeather::RenderRainStreaks | CWeather | READ | No |
| `0x603088` | CTimeCycle::CalcColoursForPoint | CTimeCycle | READ | No |
| `0x65dd20` | CTimeCycle::Initialise | CTimeCycle | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xcdc514` | — | — | — | DATA | No |
