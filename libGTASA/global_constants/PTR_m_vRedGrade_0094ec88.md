# Global `PTR_m_vRedGrade_0094ec88`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94ec88` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `50 a0 cd 00 00 00 00 00`

**Decoded Value:** `00cda050`

### C-like Declaration

```c
// Global Variable: PTR_m_vRedGrade_0094ec88
// Address:  0x94ec88
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 50 a0 cd 00 00 00 00 00
// Decoded value:   00cda050

pointer PTR_m_vRedGrade_0094ec88 = 00cda050;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x6035fc` | CTimeCycle::CalcColoursForPoint | CTimeCycle | READ | No |
| `0x602388` | CColourSet::CColourSet | CColourSet | READ | No |
| `0x3352dc` | _GLOBAL__sub_I_TimeCycle.cpp | — | READ | No |
| `0x65db8c` | CTimeCycle::Initialise | CTimeCycle | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xcda050` | — | — | — | DATA | No |
