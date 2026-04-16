# Global `MI_WRECKING_BALL`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9862e6` |
| **Type** | `UInt16` |
| **Section** | `.data` |
| **Base Type** | `word` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 2 bytes |

## Comments

**EOL Comment:** ModelIndices.cpp:190

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `ff ff`

**Decoded Value:** `0xffff`

### C-like Declaration

```c
// Global Variable: MI_WRECKING_BALL
// Address:  0x9862e6
// Type:     UInt16
// Base type: word
// Size:     2 bytes
// Section:  .data
// Initialized: Yes
// Comment:  ModelIndices.cpp:190

// Raw bytes (hex): ff ff
// Decoded value:   0xffff

word MI_WRECKING_BALL = 0xffff;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x9517c8` | — | — | DATA | No |
| `0x5cc814` | CEntity::PreRender | CEntity | READ | No |
| `0x5ca990` | CEntity::HasPreRenderEffects | CEntity | READ | No |
| `0x653528` | MatchAllModelStrings | — | PARAM | No |
| `0x63c85c` | CObject::ProcessControl | CObject | READ | No |
| `0x9300d0` | — | — | DATA | No |
