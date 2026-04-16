# Global `PTR_m_DestinationPeds_0094bc38`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94bc38` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `58 f7 d9 00 00 00 00 00`

**Decoded Value:** `00d9f758`

### C-like Declaration

```c
// Global Variable: PTR_m_DestinationPeds_0094bc38
// Address:  0x94bc38
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 58 f7 d9 00 00 00 00 00
// Decoded value:   00d9f758

pointer PTR_m_DestinationPeds_0094bc38 = 00d9f758;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x769888` | CTaskAllocatorPlayerCommandAttack::AllocateTasks | CTaskAllocatorPlayerCommandAttack | READ | No |
| `0x768434` | CFormation::DistributeDestinations_PedsToAttack | CFormation | READ | No |
| `0x76861c` | CFormation::ReturnTargetPedForPed | CFormation | READ | No |
| `0x3379c4` | _GLOBAL__sub_I_formation.cpp | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xd9f758` | — | — | — | DATA | No |
