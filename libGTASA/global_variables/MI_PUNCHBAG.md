# Global `MI_PUNCHBAG`

| Property | Value |
| -------- | ----- |
| **Address** | `0x986316` |
| **Type** | `UInt16` |
| **Section** | `.data` |
| **Base Type** | `word` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 2 bytes |

## Comments

**EOL Comment:** ModelIndices.cpp:218

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `ff ff`

**Decoded Value:** `0xffff`

### C-like Declaration

```c
// Global Variable: MI_PUNCHBAG
// Address:  0x986316
// Type:     UInt16
// Base type: word
// Size:     2 bytes
// Section:  .data
// Initialized: Yes
// Comment:  ModelIndices.cpp:218

// Raw bytes (hex): ff ff
// Decoded value:   0xffff

word MI_PUNCHBAG = 0xffff;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94f5a0` | — | — | DATA | No |
| `0x65367c` | MatchAllModelStrings | — | PARAM | No |
| `0x65ec34` | InitModelIndices | — | WRITE | No |
| `0x56e01c` | CAECollisionAudioEntity::ReportCollision | CAECollisionAudioEntity | READ | No |
