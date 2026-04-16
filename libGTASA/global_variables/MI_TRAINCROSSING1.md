# Global `MI_TRAINCROSSING1`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9862b2` |
| **Type** | `UInt16` |
| **Section** | `.data` |
| **Base Type** | `word` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 2 bytes |

## Comments

**EOL Comment:** ModelIndices.cpp:164

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `ff ff`

**Decoded Value:** `0xffff`

### C-like Declaration

```c
// Global Variable: MI_TRAINCROSSING1
// Address:  0x9862b2
// Type:     UInt16
// Base type: word
// Size:     2 bytes
// Section:  .data
// Initialized: Yes
// Comment:  ModelIndices.cpp:164

// Raw bytes (hex): ff ff
// Decoded value:   0xffff

word MI_TRAINCROSSING1 = 0xffff;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 8 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94b210` | — | — | DATA | No |
| `0x63bb54` | CObject::Init | CObject | READ | No |
| `0x63bf14` | CObject::~CObject | CObject | READ | No |
| `0x653320` | MatchAllModelStrings | — | PARAM | No |
| `0x63da68` | CObject::ProcessTrainCrossingBehaviour | CObject | READ | No |
| `0x63daf8` | CObject::ProcessTrainCrossingBehaviour | CObject | READ | No |
| `0x63d4b0` | CObject::ProcessControlLogic | CObject | READ | No |
