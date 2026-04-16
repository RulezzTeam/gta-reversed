# Global `PTR_ms_nNumCivFemale_00949e68`

| Property | Value |
| -------- | ----- |
| **Address** | `0x949e68` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `64 0a d9 00 00 00 00 00`

**Decoded Value:** `00d90a64`

### C-like Declaration

```c
// Global Variable: PTR_ms_nNumCivFemale_00949e68
// Address:  0x949e68
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 64 0a d9 00 00 00 00 00
// Decoded value:   00d90a64

pointer PTR_ms_nNumCivFemale_00949e68 = 00d90a64;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 8 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x6cbd58` | CPopulation::GeneratePedsAtStartOfGame | CPopulation | READ | No |
| `0x6cb508` | CPopulation::Initialise | CPopulation | READ | No |
| `0x6cb680` | CPopulation::Update | CPopulation | READ | No |
| `0x6ca934` | CPopCycle::FindNewPedType | CPopCycle | READ | No |
| `0x6d04ec` | CPopulation::AddPedInCar | CPopulation | READ | No |
| `0x6d06d4` | CPopulation::UpdatePedCount | CPopulation | READ | No |
| `0x6d06ec` | CPopulation::UpdatePedCount | CPopulation | READ | No |
| `0x6cdf40` | CPopulation::FindNumberOfPedsWeCanPlaceOnBenches | CPopulation | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xd90a64` | — | — | — | DATA | No |
