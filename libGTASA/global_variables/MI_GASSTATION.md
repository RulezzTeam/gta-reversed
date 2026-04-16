# Global `MI_GASSTATION`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9862d2` |
| **Type** | `UInt16` |
| **Section** | `.data` |
| **Base Type** | `word` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 2 bytes |

## Comments

**EOL Comment:** ModelIndices.cpp:180

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `ff ff`

**Decoded Value:** `0xffff`

### C-like Declaration

```c
// Global Variable: MI_GASSTATION
// Address:  0x9862d2
// Type:     UInt16
// Base type: word
// Size:     2 bytes
// Section:  .data
// Initialized: Yes
// Comment:  ModelIndices.cpp:180

// Raw bytes (hex): ff ff
// Decoded value:   0xffff

word MI_GASSTATION = 0xffff;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x9518e0` | — | — | DATA | No |
| `0x7fbb6c` | CVisibilityPlugins::InsertEntityIntoSortedList | CVisibilityPlugins | READ | No |
| `0x653460` | MatchAllModelStrings | — | PARAM | No |
