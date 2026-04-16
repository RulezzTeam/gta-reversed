# Global `MI_JELLYFISH`

| Property | Value |
| -------- | ----- |
| **Address** | `0x986278` |
| **Type** | `UInt16` |
| **Section** | `.data` |
| **Base Type** | `word` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 2 bytes |

## Comments

**EOL Comment:** ModelIndices.cpp:131

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `ff ff`

**Decoded Value:** `0xffff`

### C-like Declaration

```c
// Global Variable: MI_JELLYFISH
// Address:  0x986278
// Type:     UInt16
// Base type: word
// Size:     2 bytes
// Section:  .data
// Initialized: Yes
// Comment:  ModelIndices.cpp:131

// Raw bytes (hex): ff ff
// Decoded value:   0xffff

word MI_JELLYFISH = 0xffff;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x949ff0` | — | — | DATA | No |
| `0x98deb0` | — | — | DATA | No |
| `0x6530dc` | MatchAllModelStrings | — | PARAM | No |
| `0x65ea90` | InitModelIndices | — | WRITE | No |
| `0x5ccf8c` | CEntity::Render | CEntity | READ | No |
