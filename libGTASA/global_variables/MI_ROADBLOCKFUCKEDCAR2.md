# Global `MI_ROADBLOCKFUCKEDCAR2`

| Property | Value |
| -------- | ----- |
| **Address** | `0x986208` |
| **Type** | `UInt16` |
| **Section** | `.data` |
| **Base Type** | `word` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 2 bytes |

## Comments

**EOL Comment:** ModelIndices.cpp:61

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `ff ff`

**Decoded Value:** `0xffff`

### C-like Declaration

```c
// Global Variable: MI_ROADBLOCKFUCKEDCAR2
// Address:  0x986208
// Type:     UInt16
// Base type: word
// Size:     2 bytes
// Section:  .data
// Initialized: Yes
// Comment:  ModelIndices.cpp:61

// Raw bytes (hex): ff ff
// Decoded value:   0xffff

word MI_ROADBLOCKFUCKEDCAR2 = 0xffff;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94c110` | — | — | DATA | No |
| `0x6529e8` | MatchAllModelStrings | — | PARAM | No |
| `0x4b2290` | CCarCtrl::SlowCarDownForObjectsSectorList | CCarCtrl | READ | No |
| `0x61014c` | CWorld::RepositionOneObject | CWorld | READ | No |
| `0x65e85c` | InitModelIndices | — | WRITE | No |
| `0x6cd438` | CPopulation::ManageObject | CPopulation | READ | No |
