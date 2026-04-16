# Global `MI_ROADBLOCKFUCKEDCAR1`

| Property | Value |
| -------- | ----- |
| **Address** | `0x986206` |
| **Type** | `UInt16` |
| **Section** | `.data` |
| **Base Type** | `word` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 2 bytes |

## Comments

**EOL Comment:** ModelIndices.cpp:60

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `ff ff`

**Decoded Value:** `0xffff`

### C-like Declaration

```c
// Global Variable: MI_ROADBLOCKFUCKEDCAR1
// Address:  0x986206
// Type:     UInt16
// Base type: word
// Size:     2 bytes
// Section:  .data
// Initialized: Yes
// Comment:  ModelIndices.cpp:60

// Raw bytes (hex): ff ff
// Decoded value:   0xffff

word MI_ROADBLOCKFUCKEDCAR1 = 0xffff;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 8 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94f150` | — | — | DATA | No |
| `0x6529d4` | MatchAllModelStrings | — | PARAM | No |
| `0x4b2284` | CCarCtrl::SlowCarDownForObjectsSectorList | CCarCtrl | READ | No |
| `0x610138` | CWorld::RepositionOneObject | CWorld | READ | No |
| `0x65e850` | InitModelIndices | — | WRITE | No |
| `0x4ee420` | CRoadBlocks::CreateRoadBlockBetween2Points | CRoadBlocks | READ | No |
| `0x6cd424` | CPopulation::ManageObject | CPopulation | READ | No |
