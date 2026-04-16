# Global `PTR_m_fWaterGreen_0094f218`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94f218` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `84 90 cd 00 00 00 00 00`

**Decoded Value:** `00cd9084`

### C-like Declaration

```c
// Global Variable: PTR_m_fWaterGreen_0094f218
// Address:  0x94f218
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 84 90 cd 00 00 00 00 00
// Decoded value:   00cd9084

pointer PTR_m_fWaterGreen_0094f218 = 00cd9084;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x6032d0` | CTimeCycle::CalcColoursForPoint | CTimeCycle | READ | No |
| `0x6021f0` | CColourSet::CColourSet | CColourSet | READ | No |
| `0x65d9b0` | CTimeCycle::Initialise | CTimeCycle | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xcd9084` | — | — | — | DATA | No |
