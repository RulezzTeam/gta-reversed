# Global `PTR_m_vBlueGrade_0094dd00`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94dd00` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `50 b7 cd 00 00 00 00 00`

**Decoded Value:** `00cdb750`

### C-like Declaration

```c
// Global Variable: PTR_m_vBlueGrade_0094dd00
// Address:  0x94dd00
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 50 b7 cd 00 00 00 00 00
// Decoded value:   00cdb750

pointer PTR_m_vBlueGrade_0094dd00 = 00cdb750;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x603688` | CTimeCycle::CalcColoursForPoint | CTimeCycle | READ | No |
| `0x6023b4` | CColourSet::CColourSet | CColourSet | READ | No |
| `0x3352e4` | _GLOBAL__sub_I_TimeCycle.cpp | — | READ | No |
| `0x65db9c` | CTimeCycle::Initialise | CTimeCycle | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xcdb750` | — | — | — | DATA | No |
