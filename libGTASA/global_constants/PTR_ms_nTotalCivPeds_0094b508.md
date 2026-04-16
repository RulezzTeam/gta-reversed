# Global `PTR_ms_nTotalCivPeds_0094b508`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94b508` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `a0 0a d9 00 00 00 00 00`

**Decoded Value:** `00d90aa0`

### C-like Declaration

```c
// Global Variable: PTR_ms_nTotalCivPeds_0094b508
// Address:  0x94b508
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): a0 0a d9 00 00 00 00 00
// Decoded value:   00d90aa0

pointer PTR_ms_nTotalCivPeds_0094b508 = 00d90aa0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x6cbd5c` | CPopulation::GeneratePedsAtStartOfGame | CPopulation | READ | No |
| `0x6cb54c` | CPopulation::Initialise | CPopulation | READ | No |
| `0x6cb698` | CPopulation::Update | CPopulation | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xd90aa0` | — | — | — | DATA | No |
