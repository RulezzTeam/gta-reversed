# Global `PTR_m_aFinalPedLinkToDestinations_00950158`

| Property | Value |
| -------- | ----- |
| **Address** | `0x950158` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `68 f9 d9 00 00 00 00 00`

**Decoded Value:** `00d9f968`

### C-like Declaration

```c
// Global Variable: PTR_m_aFinalPedLinkToDestinations_00950158
// Address:  0x950158
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 68 f9 d9 00 00 00 00 00
// Decoded value:   00d9f968

pointer PTR_m_aFinalPedLinkToDestinations_00950158 = 00d9f968;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7682e8` | CFormation::DistributeDestinations_CoverPoints | CFormation | READ | No |
| `0x76842c` | CFormation::DistributeDestinations_PedsToAttack | CFormation | READ | No |
| `0x7685e8` | CFormation::ReturnTargetPedForPed | CFormation | READ | No |
| `0x76863c` | CFormation::ReturnDestinationForPed | CFormation | READ | No |
| `0x768244` | CFormation::DistributeDestinations | CFormation | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xd9f968` | — | — | — | DATA | No |
