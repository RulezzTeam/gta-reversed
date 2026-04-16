# Global `MI_OBJECTFORMAGNOCRANE2`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9862bc` |
| **Type** | `UInt16` |
| **Section** | `.data` |
| **Base Type** | `word` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 2 bytes |

## Comments

**EOL Comment:** ModelIndices.cpp:169

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `ff ff`

**Decoded Value:** `0xffff`

### C-like Declaration

```c
// Global Variable: MI_OBJECTFORMAGNOCRANE2
// Address:  0x9862bc
// Type:     UInt16
// Base type: word
// Size:     2 bytes
// Section:  .data
// Initialized: Yes
// Comment:  ModelIndices.cpp:169

// Raw bytes (hex): ff ff
// Decoded value:   0xffff

word MI_OBJECTFORMAGNOCRANE2 = 0xffff;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 10 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94f1a8` | — | — | DATA | No |
| `0x653384` | MatchAllModelStrings | — | PARAM | No |
| `0x7a2f2c` | TrainHitStuff | — | READ | No |
| `0x7a285c` | MarkSurroundingEntitiesForCollisionWithTrain | — | READ | No |
| `0x7a28fc` | MarkSurroundingEntitiesForCollisionWithTrain | — | READ | No |
| `0x7a2994` | MarkSurroundingEntitiesForCollisionWithTrain | — | READ | No |
| `0x5f7e80` | CRope::Update | CRope | READ | No |
| `0x5f8c2c` | CRope::Update | CRope | READ | No |
| `0x5f8dc8` | CRope::Update | CRope | READ | No |
