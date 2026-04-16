# Global `MI_GLASS8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x986220` |
| **Type** | `UInt16` |
| **Section** | `.data` |
| **Base Type** | `word` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 2 bytes |

## Comments

**EOL Comment:** ModelIndices.cpp:75

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `ff ff`

**Decoded Value:** `0xffff`

### C-like Declaration

```c
// Global Variable: MI_GLASS8
// Address:  0x986220
// Type:     UInt16
// Base type: word
// Size:     2 bytes
// Section:  .data
// Initialized: Yes
// Comment:  ModelIndices.cpp:75

// Raw bytes (hex): ff ff
// Decoded value:   0xffff

word MI_GLASS8 = 0xffff;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94ce10` | — | — | DATA | No |
| `0x652cf0` | MatchAllModelStrings | — | PARAM | No |
| `0x65e8ec` | InitModelIndices | — | WRITE | No |
