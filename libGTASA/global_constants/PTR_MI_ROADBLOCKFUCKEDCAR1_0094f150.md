# Global `PTR_MI_ROADBLOCKFUCKEDCAR1_0094f150`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94f150` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `06 62 98 00 00 00 00 00`

**Decoded Value:** `00986206`

### C-like Declaration

```c
// Global Variable: PTR_MI_ROADBLOCKFUCKEDCAR1_0094f150
// Address:  0x94f150
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 06 62 98 00 00 00 00 00
// Decoded value:   00986206

pointer PTR_MI_ROADBLOCKFUCKEDCAR1_0094f150 = 00986206;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x6529d4` | MatchAllModelStrings | — | READ | No |
| `0x4b2240` | CCarCtrl::SlowCarDownForObjectsSectorList | CCarCtrl | READ | No |
| `0x610134` | CWorld::RepositionOneObject | CWorld | READ | No |
| `0x65e84c` | InitModelIndices | — | READ | No |
| `0x4ee414` | CRoadBlocks::CreateRoadBlockBetween2Points | CRoadBlocks | READ | No |
| `0x6cd420` | CPopulation::ManageObject | CPopulation | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x986206` | — | — | — | DATA | No |
