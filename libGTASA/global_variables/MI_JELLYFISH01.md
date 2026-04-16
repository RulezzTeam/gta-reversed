# Global `MI_JELLYFISH01`

| Property | Value |
| -------- | ----- |
| **Address** | `0x98627a` |
| **Type** | `UInt16` |
| **Section** | `.data` |
| **Base Type** | `word` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 2 bytes |

## Comments

**EOL Comment:** ModelIndices.cpp:132

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `ff ff`

**Decoded Value:** `0xffff`

### C-like Declaration

```c
// Global Variable: MI_JELLYFISH01
// Address:  0x98627a
// Type:     UInt16
// Base type: word
// Size:     2 bytes
// Section:  .data
// Initialized: Yes
// Comment:  ModelIndices.cpp:132

// Raw bytes (hex): ff ff
// Decoded value:   0xffff

word MI_JELLYFISH01 = 0xffff;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94dec8` | — | — | DATA | No |
| `0x98dee0` | — | — | DATA | No |
| `0x6530f0` | MatchAllModelStrings | — | PARAM | No |
| `0x65ea9c` | InitModelIndices | — | WRITE | No |
| `0x5cd078` | FUN_005cd008 | — | READ | No |
| `0x5ccfa0` | CEntity::Render | CEntity | READ | No |
