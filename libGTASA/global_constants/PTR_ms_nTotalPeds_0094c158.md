# Global `PTR_ms_nTotalPeds_0094c158`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94c158` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `a8 0a d9 00 00 00 00 00`

**Decoded Value:** `00d90aa8`

### C-like Declaration

```c
// Global Variable: PTR_ms_nTotalPeds_0094c158
// Address:  0x94c158
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): a8 0a d9 00 00 00 00 00
// Decoded value:   00d90aa8

pointer PTR_ms_nTotalPeds_0094c158 = 00d90aa8;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x6cbd78` | CPopulation::GeneratePedsAtStartOfGame | CPopulation | READ | No |
| `0x6cc18c` | CPopulation::AddToPopulation | CPopulation | READ | No |
| `0x6cb564` | CPopulation::Initialise | CPopulation | READ | No |
| `0x6cb718` | CPopulation::Update | CPopulation | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xd90aa8` | — | — | — | DATA | No |
