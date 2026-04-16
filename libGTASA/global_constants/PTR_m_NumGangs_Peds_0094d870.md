# Global `PTR_m_NumGangs_Peds_0094d870`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94d870` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `34 0a d9 00 00 00 00 00`

**Decoded Value:** `00d90a34`

### C-like Declaration

```c
// Global Variable: PTR_m_NumGangs_Peds_0094d870
// Address:  0x94d870
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 34 0a d9 00 00 00 00 00
// Decoded value:   00d90a34

pointer PTR_m_NumGangs_Peds_0094d870 = 00d90a34;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x6cc10c` | CPopulation::AddToPopulation | CPopulation | READ | No |
| `0x6ca5f8` | CPopCycle::PickGangToCreateMembersOf | CPopCycle | READ | No |
| `0x6ca888` | CPopCycle::FindNewPedType | CPopCycle | READ | No |
| `0x6ca210` | CPopCycle::UpdatePercentages | CPopCycle | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xd90a34` | — | — | — | DATA | No |
