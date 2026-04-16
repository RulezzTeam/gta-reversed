# Global `MI_LAMPPOST1`

| Property | Value |
| -------- | ----- |
| **Address** | `0x98624e` |
| **Type** | `UInt16` |
| **Section** | `.data` |
| **Base Type** | `word` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 2 bytes |

## Comments

**EOL Comment:** ModelIndices.cpp:107

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `ff ff`

**Decoded Value:** `0xffff`

### C-like Declaration

```c
// Global Variable: MI_LAMPPOST1
// Address:  0x98624e
// Type:     UInt16
// Base type: word
// Size:     2 bytes
// Section:  .data
// Initialized: Yes
// Comment:  ModelIndices.cpp:107

// Raw bytes (hex): ff ff
// Decoded value:   0xffff

word MI_LAMPPOST1 = 0xffff;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94e700` | — | — | DATA | No |
| `0x652f34` | MatchAllModelStrings | — | PARAM | No |
| `0x65e9f4` | InitModelIndices | — | WRITE | No |
