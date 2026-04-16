# Global `PTR_ms_nTotalCarPassengerPeds_0094afc0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94afc0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `9c 0a d9 00 00 00 00 00`

**Decoded Value:** `00d90a9c`

### C-like Declaration

```c
// Global Variable: PTR_ms_nTotalCarPassengerPeds_0094afc0
// Address:  0x94afc0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 9c 0a d9 00 00 00 00 00
// Decoded value:   00d90a9c

pointer PTR_ms_nTotalCarPassengerPeds_0094afc0 = 00d90a9c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x6cbd74` | CPopulation::GeneratePedsAtStartOfGame | CPopulation | READ | No |
| `0x6cb538` | CPopulation::Initialise | CPopulation | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xd90a9c` | — | — | — | DATA | No |
