# Global `MI_BOLLARDLIGHT`

| Property | Value |
| -------- | ----- |
| **Address** | `0x986244` |
| **Type** | `UInt16` |
| **Section** | `.data` |
| **Base Type** | `word` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 2 bytes |

## Comments

**EOL Comment:** ModelIndices.cpp:96

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `ff ff`

**Decoded Value:** `0xffff`

### C-like Declaration

```c
// Global Variable: MI_BOLLARDLIGHT
// Address:  0x986244
// Type:     UInt16
// Base type: word
// Size:     2 bytes
// Section:  .data
// Initialized: Yes
// Comment:  ModelIndices.cpp:96

// Raw bytes (hex): ff ff
// Decoded value:   0xffff

word MI_BOLLARDLIGHT = 0xffff;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94d3b0` | — | — | DATA | No |
| `0x652e58` | MatchAllModelStrings | — | PARAM | No |
| `0x6101b0` | CWorld::RepositionOneObject | CWorld | READ | No |
| `0x5b03b8` | bIsLampPost | — | READ | No |
| `0x65e9c4` | InitModelIndices | — | WRITE | No |
