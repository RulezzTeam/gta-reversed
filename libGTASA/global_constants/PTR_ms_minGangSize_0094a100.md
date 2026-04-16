# Global `PTR_ms_minGangSize_0094a100`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94a100` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `74 d6 85 00 00 00 00 00`

**Decoded Value:** `0085d674`

### C-like Declaration

```c
// Global Variable: PTR_ms_minGangSize_0094a100
// Address:  0x94a100
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 74 d6 85 00 00 00 00 00
// Decoded value:   0085d674

pointer PTR_ms_minGangSize_0094a100 = 0085d674;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x6cc460` | CPopulation::AddToPopulation | CPopulation | READ | No |
| `0x6d08b8` | CPopulation::PlaceMallPedsAsStationaryGroup | CPopulation | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x85d674` | — | — | — | DATA | No |
