# Global `MI_STREETLAMP2`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9861dc` |
| **Type** | `UInt16` |
| **Section** | `.data` |
| **Base Type** | `word` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 2 bytes |

## Comments

**EOL Comment:** ModelIndices.cpp:30

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `ff ff`

**Decoded Value:** `0xffff`

### C-like Declaration

```c
// Global Variable: MI_STREETLAMP2
// Address:  0x9861dc
// Type:     UInt16
// Base type: word
// Size:     2 bytes
// Section:  .data
// Initialized: Yes
// Comment:  ModelIndices.cpp:30

// Raw bytes (hex): ff ff
// Decoded value:   0xffff

word MI_STREETLAMP2 = 0xffff;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94aab8` | — | — | DATA | No |
| `0x652bd0` | MatchAllModelStrings | — | PARAM | No |
| `0x610334` | CWorld::RepositionOneObject | CWorld | READ | No |
| `0x5b040c` | bIsLampPost | — | READ | No |
| `0x65e754` | InitModelIndices | — | WRITE | No |
