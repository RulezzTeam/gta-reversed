# Global `PTR_m_NumCops_Peds_0094ffc0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94ffc0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `38 0a d9 00 00 00 00 00`

**Decoded Value:** `00d90a38`

### C-like Declaration

```c
// Global Variable: PTR_m_NumCops_Peds_0094ffc0
// Address:  0x94ffc0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 38 0a d9 00 00 00 00 00
// Decoded value:   00d90a38

pointer PTR_m_NumCops_Peds_0094ffc0 = 00d90a38;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x6cc11c` | CPopulation::AddToPopulation | CPopulation | READ | No |
| `0x6ca8d0` | CPopCycle::FindNewPedType | CPopCycle | READ | No |
| `0x6ca224` | CPopCycle::UpdatePercentages | CPopCycle | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xd90a38` | — | — | — | DATA | No |
