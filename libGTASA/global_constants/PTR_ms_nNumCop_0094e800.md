# Global `PTR_ms_nNumCop_0094e800`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94e800` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `68 0a d9 00 00 00 00 00`

**Decoded Value:** `00d90a68`

### C-like Declaration

```c
// Global Variable: PTR_ms_nNumCop_0094e800
// Address:  0x94e800
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 68 0a d9 00 00 00 00 00
// Decoded value:   00d90a68

pointer PTR_ms_nNumCop_0094e800 = 00d90a68;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 9 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x6cbd68` | CPopulation::GeneratePedsAtStartOfGame | CPopulation | READ | No |
| `0x6cbfb4` | CPopulation::AddToPopulation | CPopulation | READ | No |
| `0x6cc0a0` | CPopulation::AddToPopulation | CPopulation | READ | No |
| `0x6cb514` | CPopulation::Initialise | CPopulation | READ | No |
| `0x6cb6e4` | CPopulation::Update | CPopulation | READ | No |
| `0x6ca8d4` | CPopCycle::FindNewPedType | CPopCycle | READ | No |
| `0x6d04f8` | CPopulation::AddPedInCar | CPopulation | READ | No |
| `0x6d0704` | CPopulation::UpdatePedCount | CPopulation | READ | No |
| `0x6d0724` | CPopulation::UpdatePedCount | CPopulation | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xd90a68` | — | — | — | DATA | No |
