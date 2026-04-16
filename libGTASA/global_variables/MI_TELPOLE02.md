# Global `MI_TELPOLE02`

| Property | Value |
| -------- | ----- |
| **Address** | `0x986266` |
| **Type** | `UInt16` |
| **Section** | `.data` |
| **Base Type** | `word` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 2 bytes |

## Comments

**EOL Comment:** ModelIndices.cpp:120

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `ff ff`

**Decoded Value:** `0xffff`

### C-like Declaration

```c
// Global Variable: MI_TELPOLE02
// Address:  0x986266
// Type:     UInt16
// Base type: word
// Size:     2 bytes
// Section:  .data
// Initialized: Yes
// Comment:  ModelIndices.cpp:120

// Raw bytes (hex): ff ff
// Decoded value:   0xffff

word MI_TELPOLE02 = 0xffff;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x951ae0` | — | — | DATA | No |
| `0x653020` | MatchAllModelStrings | — | PARAM | No |
| `0x6101ec` | CWorld::RepositionOneObject | CWorld | READ | No |
| `0x5b0428` | bIsLampPost | — | READ | No |
| `0x65ea24` | InitModelIndices | — | WRITE | No |
