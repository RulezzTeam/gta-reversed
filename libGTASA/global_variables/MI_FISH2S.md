# Global `MI_FISH2S`

| Property | Value |
| -------- | ----- |
| **Address** | `0x986282` |
| **Type** | `UInt16` |
| **Section** | `.data` |
| **Base Type** | `word` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 2 bytes |

## Comments

**EOL Comment:** ModelIndices.cpp:136

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `ff ff`

**Decoded Value:** `0xffff`

### C-like Declaration

```c
// Global Variable: MI_FISH2S
// Address:  0x986282
// Type:     UInt16
// Base type: word
// Size:     2 bytes
// Section:  .data
// Initialized: Yes
// Comment:  ModelIndices.cpp:136

// Raw bytes (hex): ff ff
// Decoded value:   0xffff

word MI_FISH2S = 0xffff;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94b6e0` | — | — | DATA | No |
| `0x653140` | MatchAllModelStrings | — | PARAM | No |
| `0x65eacc` | InitModelIndices | — | WRITE | No |
