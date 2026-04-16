# Global `MI_TRAINCROSSING`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9862b0` |
| **Type** | `UInt16` |
| **Section** | `.data` |
| **Base Type** | `word` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 2 bytes |

## Comments

**EOL Comment:** ModelIndices.cpp:163

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `ff ff`

**Decoded Value:** `0xffff`

### C-like Declaration

```c
// Global Variable: MI_TRAINCROSSING
// Address:  0x9862b0
// Type:     UInt16
// Base type: word
// Size:     2 bytes
// Section:  .data
// Initialized: Yes
// Comment:  ModelIndices.cpp:163

// Raw bytes (hex): ff ff
// Decoded value:   0xffff

word MI_TRAINCROSSING = 0xffff;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94dea0` | — | — | DATA | No |
| `0x63bb40` | CObject::Init | CObject | READ | No |
| `0x65330c` | MatchAllModelStrings | — | PARAM | No |
| `0x5d2420` | CFileLoader::LoadObjectInstance | CFileLoader | READ | No |
| `0x63d498` | CObject::ProcessControlLogic | CObject | READ | No |
