# Global `MI_QUARRYCRANE_ARM`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9862b8` |
| **Type** | `UInt16` |
| **Section** | `.data` |
| **Base Type** | `word` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 2 bytes |

## Comments

**EOL Comment:** ModelIndices.cpp:167

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `ff ff`

**Decoded Value:** `0xffff`

### C-like Declaration

```c
// Global Variable: MI_QUARRYCRANE_ARM
// Address:  0x9862b8
// Type:     UInt16
// Base type: word
// Size:     2 bytes
// Section:  .data
// Initialized: Yes
// Comment:  ModelIndices.cpp:167

// Raw bytes (hex): ff ff
// Decoded value:   0xffff

word MI_QUARRYCRANE_ARM = 0xffff;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94acf0` | — | — | DATA | No |
| `0x63bb90` | CObject::Init | CObject | READ | No |
| `0x65335c` | MatchAllModelStrings | — | PARAM | No |
| `0x63d4fc` | CObject::ProcessControlLogic | CObject | READ | No |
