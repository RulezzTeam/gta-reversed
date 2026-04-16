# Global `PTR_m_Destinations_0094a5a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94a5a0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `18 f6 d9 00 00 00 00 00`

**Decoded Value:** `00d9f618`

### C-like Declaration

```c
// Global Variable: PTR_m_Destinations_0094a5a0
// Address:  0x94a5a0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 18 f6 d9 00 00 00 00 00
// Decoded value:   00d9f618

pointer PTR_m_Destinations_0094a5a0 = 00d9f618;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 8 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7682ec` | CFormation::DistributeDestinations_CoverPoints | CFormation | READ | No |
| `0x768674` | CFormation::ReturnDestinationForPed | CFormation | READ | No |
| `0x7686d4` | CFormation::FindCoverPoints | CFormation | READ | No |
| `0x3379c0` | _GLOBAL__sub_I_formation.cpp | — | READ | No |
| `0x767a2c` | CFormation::GenerateGatherDestinations | CFormation | READ | No |
| `0x767be4` | CFormation::GenerateGatherDestinations_AroundCar | CFormation | READ | No |
| `0x767d94` | CFormation::FindNearestAvailableDestination | CFormation | READ | No |
| `0x767ea8` | CFormation::DistributeDestinations | CFormation | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xd9f618` | — | — | — | DATA | No |
