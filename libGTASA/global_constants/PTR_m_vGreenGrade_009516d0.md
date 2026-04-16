# Global `PTR_m_vGreenGrade_009516d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9516d0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `d0 ab cd 00 00 00 00 00`

**Decoded Value:** `00cdabd0`

### C-like Declaration

```c
// Global Variable: PTR_m_vGreenGrade_009516d0
// Address:  0x9516d0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): d0 ab cd 00 00 00 00 00
// Decoded value:   00cdabd0

pointer PTR_m_vGreenGrade_009516d0 = 00cdabd0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x603640` | CTimeCycle::CalcColoursForPoint | CTimeCycle | READ | No |
| `0x6023cc` | CColourSet::CColourSet | CColourSet | READ | No |
| `0x3352e0` | _GLOBAL__sub_I_TimeCycle.cpp | — | READ | No |
| `0x65dba8` | CTimeCycle::Initialise | CTimeCycle | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xcdabd0` | — | — | — | DATA | No |
