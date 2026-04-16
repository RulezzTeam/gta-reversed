# Global `MI_IMY_GRAY_CRATE`

| Property | Value |
| -------- | ----- |
| **Address** | `0x986318` |
| **Type** | `UInt16` |
| **Section** | `.data` |
| **Base Type** | `word` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 2 bytes |

## Comments

**EOL Comment:** ModelIndices.cpp:219

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `ff ff`

**Decoded Value:** `0xffff`

### C-like Declaration

```c
// Global Variable: MI_IMY_GRAY_CRATE
// Address:  0x986318
// Type:     UInt16
// Base type: word
// Size:     2 bytes
// Section:  .data
// Initialized: Yes
// Comment:  ModelIndices.cpp:219

// Raw bytes (hex): ff ff
// Decoded value:   0xffff

word MI_IMY_GRAY_CRATE = 0xffff;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x950778` | — | — | DATA | No |
| `0x653690` | MatchAllModelStrings | — | PARAM | No |
| `0x65ec40` | InitModelIndices | — | WRITE | No |
| `0x56e05c` | CAECollisionAudioEntity::ReportCollision | CAECollisionAudioEntity | READ | No |
