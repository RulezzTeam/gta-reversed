# Global `MI_FISH2SINGLE`

| Property | Value |
| -------- | ----- |
| **Address** | `0x986280` |
| **Type** | `UInt16` |
| **Section** | `.data` |
| **Base Type** | `word` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 2 bytes |

## Comments

**EOL Comment:** ModelIndices.cpp:135

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `ff ff`

**Decoded Value:** `0xffff`

### C-like Declaration

```c
// Global Variable: MI_FISH2SINGLE
// Address:  0x986280
// Type:     UInt16
// Base type: word
// Size:     2 bytes
// Section:  .data
// Initialized: Yes
// Comment:  ModelIndices.cpp:135

// Raw bytes (hex): ff ff
// Decoded value:   0xffff

word MI_FISH2SINGLE = 0xffff;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94b0d8` | — | — | DATA | No |
| `0x98de50` | — | — | DATA | No |
| `0x65312c` | MatchAllModelStrings | — | PARAM | No |
| `0x65eac0` | InitModelIndices | — | WRITE | No |
