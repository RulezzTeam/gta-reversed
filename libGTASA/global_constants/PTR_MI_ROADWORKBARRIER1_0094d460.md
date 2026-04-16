# Global `PTR_MI_ROADWORKBARRIER1_0094d460`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94d460` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `04 62 98 00 00 00 00 00`

**Decoded Value:** `00986204`

### C-like Declaration

```c
// Global Variable: PTR_MI_ROADWORKBARRIER1_0094d460
// Address:  0x94d460
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 04 62 98 00 00 00 00 00
// Decoded value:   00986204

pointer PTR_MI_ROADWORKBARRIER1_0094d460 = 00986204;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x6529c0` | MatchAllModelStrings | — | READ | No |
| `0x4b223c` | CCarCtrl::SlowCarDownForObjectsSectorList | CCarCtrl | READ | No |
| `0x610120` | CWorld::RepositionOneObject | CWorld | READ | No |
| `0x65e840` | InitModelIndices | — | READ | No |
| `0x4ee804` | CRoadBlocks::CreateRoadBlockBetween2Points | CRoadBlocks | READ | No |
| `0x6cd40c` | CPopulation::ManageObject | CPopulation | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x986204` | — | — | — | DATA | No |
