# Global `MI_DOUBLESTREETLIGHTS`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9861d8` |
| **Type** | `UInt16` |
| **Section** | `.data` |
| **Base Type** | `word` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 2 bytes |

## Comments

**EOL Comment:** ModelIndices.cpp:28

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `ff ff`

**Decoded Value:** `0xffff`

### C-like Declaration

```c
// Global Variable: MI_DOUBLESTREETLIGHTS
// Address:  0x9861d8
// Type:     UInt16
// Base type: word
// Size:     2 bytes
// Section:  .data
// Initialized: Yes
// Comment:  ModelIndices.cpp:28

// Raw bytes (hex): ff ff
// Decoded value:   0xffff

word MI_DOUBLESTREETLIGHTS = 0xffff;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 8 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94f1a0` | — | — | DATA | No |
| `0x63baac` | CObject::Init | CObject | READ | No |
| `0x5cc7d0` | CEntity::PreRender | CEntity | READ | No |
| `0x5caaa8` | CEntity::HasPreRenderEffects | CEntity | READ | No |
| `0x652ba8` | MatchAllModelStrings | — | PARAM | No |
| `0x4c0ea4` | CCarCtrl::WeaveForObject | CCarCtrl | READ | No |
| `0x65e73c` | InitModelIndices | — | WRITE | No |
