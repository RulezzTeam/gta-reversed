# Global `PTR_m_Peds_00949f00`

| Property | Value |
| -------- | ----- |
| **Address** | `0x949f00` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `50 f8 d9 00 00 00 00 00`

**Decoded Value:** `00d9f850`

### C-like Declaration

```c
// Global Variable: PTR_m_Peds_00949f00
// Address:  0x949f00
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 50 f8 d9 00 00 00 00 00
// Decoded value:   00d9f850

pointer PTR_m_Peds_00949f00 = 00d9f850;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7682b8` | CFormation::DistributeDestinations_CoverPoints | CFormation | READ | No |
| `0x768408` | CFormation::DistributeDestinations_PedsToAttack | CFormation | READ | No |
| `0x7685d4` | CFormation::ReturnTargetPedForPed | CFormation | READ | No |
| `0x768638` | CFormation::ReturnDestinationForPed | CFormation | READ | No |
| `0x3379f8` | _GLOBAL__sub_I_formation.cpp | — | READ | No |
| `0x767e84` | CFormation::DistributeDestinations | CFormation | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xd9f850` | — | — | — | DATA | No |
