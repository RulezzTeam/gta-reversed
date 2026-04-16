# Global `MI_OBJECTFORMAGNOCRANE1`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9862ba` |
| **Type** | `UInt16` |
| **Section** | `.data` |
| **Base Type** | `word` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 2 bytes |

## Comments

**EOL Comment:** ModelIndices.cpp:168

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `ff ff`

**Decoded Value:** `0xffff`

### C-like Declaration

```c
// Global Variable: MI_OBJECTFORMAGNOCRANE1
// Address:  0x9862ba
// Type:     UInt16
// Base type: word
// Size:     2 bytes
// Section:  .data
// Initialized: Yes
// Comment:  ModelIndices.cpp:168

// Raw bytes (hex): ff ff
// Decoded value:   0xffff

word MI_OBJECTFORMAGNOCRANE1 = 0xffff;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 10 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x950250` | — | — | DATA | No |
| `0x653370` | MatchAllModelStrings | — | PARAM | No |
| `0x7a2f20` | TrainHitStuff | — | READ | No |
| `0x7a2850` | MarkSurroundingEntitiesForCollisionWithTrain | — | READ | No |
| `0x7a28f0` | MarkSurroundingEntitiesForCollisionWithTrain | — | READ | No |
| `0x7a2988` | MarkSurroundingEntitiesForCollisionWithTrain | — | READ | No |
| `0x5f7e6c` | CRope::Update | CRope | READ | No |
| `0x5f8c14` | CRope::Update | CRope | READ | No |
| `0x5f8db4` | CRope::Update | CRope | READ | No |
