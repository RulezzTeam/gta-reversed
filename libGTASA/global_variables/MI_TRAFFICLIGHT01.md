# Global `MI_TRAFFICLIGHT01`

| Property | Value |
| -------- | ----- |
| **Address** | `0x986268` |
| **Type** | `UInt16` |
| **Section** | `.data` |
| **Base Type** | `word` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 2 bytes |

## Comments

**EOL Comment:** ModelIndices.cpp:121

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `ff ff`

**Decoded Value:** `0xffff`

### C-like Declaration

```c
// Global Variable: MI_TRAFFICLIGHT01
// Address:  0x986268
// Type:     UInt16
// Base type: word
// Size:     2 bytes
// Section:  .data
// Initialized: Yes
// Comment:  ModelIndices.cpp:121

// Raw bytes (hex): ff ff
// Decoded value:   0xffff

word MI_TRAFFICLIGHT01 = 0xffff;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94ac58` | — | — | DATA | No |
| `0x653034` | MatchAllModelStrings | — | PARAM | No |
| `0x65ea30` | InitModelIndices | — | WRITE | No |
