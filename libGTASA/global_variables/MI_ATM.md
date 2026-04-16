# Global `MI_ATM`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9862e0` |
| **Type** | `UInt16` |
| **Section** | `.data` |
| **Base Type** | `word` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 2 bytes |

## Comments

**EOL Comment:** ModelIndices.cpp:187

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `ff ff`

**Decoded Value:** `0xffff`

### C-like Declaration

```c
// Global Variable: MI_ATM
// Address:  0x9862e0
// Type:     UInt16
// Base type: word
// Size:     2 bytes
// Section:  .data
// Initialized: Yes
// Comment:  ModelIndices.cpp:187

// Raw bytes (hex): ff ff
// Decoded value:   0xffff

word MI_ATM = 0xffff;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x950140` | — | — | DATA | No |
| `0x60b308` | CWorld::TriggerExplosionSectorList | CWorld | READ | No |
| `0x6534ec` | MatchAllModelStrings | — | PARAM | No |
