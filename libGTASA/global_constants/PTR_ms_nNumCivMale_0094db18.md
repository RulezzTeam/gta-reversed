# Global `PTR_ms_nNumCivMale_0094db18`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94db18` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `60 0a d9 00 00 00 00 00`

**Decoded Value:** `00d90a60`

### C-like Declaration

```c
// Global Variable: PTR_ms_nNumCivMale_0094db18
// Address:  0x94db18
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 60 0a d9 00 00 00 00 00
// Decoded value:   00d90a60

pointer PTR_ms_nNumCivMale_0094db18 = 00d90a60;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 9 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x6cbd54` | CPopulation::GeneratePedsAtStartOfGame | CPopulation | READ | No |
| `0x6cb500` | CPopulation::Initialise | CPopulation | READ | No |
| `0x6cb67c` | CPopulation::Update | CPopulation | READ | No |
| `0x6ca930` | CPopCycle::FindNewPedType | CPopCycle | READ | No |
| `0x6d052c` | CPopulation::AddPedInCar | CPopulation | READ | No |
| `0x6d04d4` | CPopulation::AddPedInCar | CPopulation | READ | No |
| `0x6d06bc` | CPopulation::UpdatePedCount | CPopulation | READ | No |
| `0x6d06e0` | CPopulation::UpdatePedCount | CPopulation | READ | No |
| `0x6cdf38` | CPopulation::FindNumberOfPedsWeCanPlaceOnBenches | CPopulation | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xd90a60` | — | — | — | DATA | No |
