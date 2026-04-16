# Global `PTR_ms_nNumGang_0094d638`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94d638` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `70 0a d9 00 00 00 00 00`

**Decoded Value:** `00d90a70`

### C-like Declaration

```c
// Global Variable: PTR_ms_nNumGang_0094d638
// Address:  0x94d638
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 70 0a d9 00 00 00 00 00
// Decoded value:   00d90a70

pointer PTR_ms_nNumGang_0094d638 = 00d90a70;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 8 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x6cbd60` | CPopulation::GeneratePedsAtStartOfGame | CPopulation | READ | No |
| `0x6cb52c` | CPopulation::Initialise | CPopulation | READ | No |
| `0x6cb684` | CPopulation::Update | CPopulation | READ | No |
| `0x6ca5fc` | CPopCycle::PickGangToCreateMembersOf | CPopCycle | READ | No |
| `0x6ca830` | CPopCycle::FindNewPedType | CPopCycle | READ | No |
| `0x6d02c0` | CPopulation::AddPedInCar | CPopulation | READ | No |
| `0x6d064c` | CPopulation::UpdatePedCount | CPopulation | READ | No |
| `0x6d069c` | CPopulation::UpdatePedCount | CPopulation | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xd90a70` | — | — | — | DATA | No |
