# Global `PTR_m_fWaterAlpha_0094add8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94add8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `f4 91 cd 00 00 00 00 00`

**Decoded Value:** `00cd91f4`

### C-like Declaration

```c
// Global Variable: PTR_m_fWaterAlpha_0094add8
// Address:  0x94add8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): f4 91 cd 00 00 00 00 00
// Decoded value:   00cd91f4

pointer PTR_m_fWaterAlpha_0094add8 = 00cd91f4;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x60331c` | CTimeCycle::CalcColoursForPoint | CTimeCycle | READ | No |
| `0x602228` | CColourSet::CColourSet | CColourSet | READ | No |
| `0x65d9e0` | CTimeCycle::Initialise | CTimeCycle | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xcd91f4` | — | — | — | DATA | No |
