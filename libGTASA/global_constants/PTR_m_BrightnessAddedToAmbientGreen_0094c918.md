# Global `PTR_m_BrightnessAddedToAmbientGreen_0094c918`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94c918` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `3c c5 cd 00 00 00 00 00`

**Decoded Value:** `00cdc53c`

### C-like Declaration

```c
// Global Variable: PTR_m_BrightnessAddedToAmbientGreen_0094c918
// Address:  0x94c918
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 3c c5 cd 00 00 00 00 00
// Decoded value:   00cdc53c

pointer PTR_m_BrightnessAddedToAmbientGreen_0094c918 = 00cdc53c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x603ca0` | CTimeCycle::CalcColoursForPoint | CTimeCycle | READ | No |
| `0x7f67a0` | SetLightColoursForPedsCarsAndObjects | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xcdc53c` | — | — | — | DATA | No |
