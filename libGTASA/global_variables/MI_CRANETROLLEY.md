# Global `MI_CRANETROLLEY`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9862b6` |
| **Type** | `UInt16` |
| **Section** | `.data` |
| **Base Type** | `word` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 2 bytes |

## Comments

**EOL Comment:** ModelIndices.cpp:166

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `ff ff`

**Decoded Value:** `0xffff`

### C-like Declaration

```c
// Global Variable: MI_CRANETROLLEY
// Address:  0x9862b6
// Type:     UInt16
// Base type: word
// Size:     2 bytes
// Section:  .data
// Initialized: Yes
// Comment:  ModelIndices.cpp:166

// Raw bytes (hex): ff ff
// Decoded value:   0xffff

word MI_CRANETROLLEY = 0xffff;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94daf8` | — | — | DATA | No |
| `0x63bb7c` | CObject::Init | CObject | READ | No |
| `0x653348` | MatchAllModelStrings | — | PARAM | No |
| `0x63d4e8` | CObject::ProcessControlLogic | CObject | READ | No |
| `0x63d598` | CObject::ProcessControlLogic | CObject | READ | No |
