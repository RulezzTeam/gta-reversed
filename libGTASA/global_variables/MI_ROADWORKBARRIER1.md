# Global `MI_ROADWORKBARRIER1`

| Property | Value |
| -------- | ----- |
| **Address** | `0x986204` |
| **Type** | `UInt16` |
| **Section** | `.data` |
| **Base Type** | `word` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 2 bytes |

## Comments

**EOL Comment:** ModelIndices.cpp:59

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `ff ff`

**Decoded Value:** `0xffff`

### C-like Declaration

```c
// Global Variable: MI_ROADWORKBARRIER1
// Address:  0x986204
// Type:     UInt16
// Base type: word
// Size:     2 bytes
// Section:  .data
// Initialized: Yes
// Comment:  ModelIndices.cpp:59

// Raw bytes (hex): ff ff
// Decoded value:   0xffff

word MI_ROADWORKBARRIER1 = 0xffff;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 8 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94d460` | — | — | DATA | No |
| `0x6529c0` | MatchAllModelStrings | — | PARAM | No |
| `0x4b2278` | CCarCtrl::SlowCarDownForObjectsSectorList | CCarCtrl | READ | No |
| `0x610124` | CWorld::RepositionOneObject | CWorld | READ | No |
| `0x65e844` | InitModelIndices | — | WRITE | No |
| `0x4ee808` | CRoadBlocks::CreateRoadBlockBetween2Points | CRoadBlocks | READ | No |
| `0x6cd410` | CPopulation::ManageObject | CPopulation | READ | No |
