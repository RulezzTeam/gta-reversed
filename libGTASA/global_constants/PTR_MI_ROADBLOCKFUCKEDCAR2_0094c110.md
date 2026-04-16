# Global `PTR_MI_ROADBLOCKFUCKEDCAR2_0094c110`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94c110` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `08 62 98 00 00 00 00 00`

**Decoded Value:** `00986208`

### C-like Declaration

```c
// Global Variable: PTR_MI_ROADBLOCKFUCKEDCAR2_0094c110
// Address:  0x94c110
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 08 62 98 00 00 00 00 00
// Decoded value:   00986208

pointer PTR_MI_ROADBLOCKFUCKEDCAR2_0094c110 = 00986208;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x6529e8` | MatchAllModelStrings | — | READ | No |
| `0x4b2244` | CCarCtrl::SlowCarDownForObjectsSectorList | CCarCtrl | READ | No |
| `0x610148` | CWorld::RepositionOneObject | CWorld | READ | No |
| `0x65e858` | InitModelIndices | — | READ | No |
| `0x6cd434` | CPopulation::ManageObject | CPopulation | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x986208` | — | — | — | DATA | No |
