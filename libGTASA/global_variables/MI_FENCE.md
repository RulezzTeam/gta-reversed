# Global `MI_FENCE`

| Property | Value |
| -------- | ----- |
| **Address** | `0x986246` |
| **Type** | `UInt16` |
| **Section** | `.data` |
| **Base Type** | `word` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 2 bytes |

## Comments

**EOL Comment:** ModelIndices.cpp:98

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `ff ff`

**Decoded Value:** `0xffff`

### C-like Declaration

```c
// Global Variable: MI_FENCE
// Address:  0x986246
// Type:     UInt16
// Base type: word
// Size:     2 bytes
// Section:  .data
// Initialized: Yes
// Comment:  ModelIndices.cpp:98

// Raw bytes (hex): ff ff
// Decoded value:   0xffff

word MI_FENCE = 0xffff;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x951f20` | — | — | DATA | No |
| `0x60b264` | CWorld::TriggerExplosionSectorList | CWorld | READ | No |
| `0x652e6c` | MatchAllModelStrings | — | PARAM | No |
