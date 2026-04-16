# Global `PTR_m_fWaterBlue_0094b578`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94b578` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `3c 91 cd 00 00 00 00 00`

**Decoded Value:** `00cd913c`

### C-like Declaration

```c
// Global Variable: PTR_m_fWaterBlue_0094b578
// Address:  0x94b578
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 3c 91 cd 00 00 00 00 00
// Decoded value:   00cd913c

pointer PTR_m_fWaterBlue_0094b578 = 00cd913c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x6032f8` | CTimeCycle::CalcColoursForPoint | CTimeCycle | READ | No |
| `0x60220c` | CColourSet::CColourSet | CColourSet | READ | No |
| `0x65d9c8` | CTimeCycle::Initialise | CTimeCycle | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xcd913c` | — | — | — | DATA | No |
