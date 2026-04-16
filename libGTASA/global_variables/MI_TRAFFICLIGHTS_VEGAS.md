# Global `MI_TRAFFICLIGHTS_VEGAS`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9861c6` |
| **Type** | `UInt16` |
| **Section** | `.data` |
| **Base Type** | `word` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 2 bytes |

## Comments

**EOL Comment:** ModelIndices.cpp:17

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `ff ff`

**Decoded Value:** `0xffff`

### C-like Declaration

```c
// Global Variable: MI_TRAFFICLIGHTS_VEGAS
// Address:  0x9861c6
// Type:     UInt16
// Base type: word
// Size:     2 bytes
// Section:  .data
// Initialized: Yes
// Comment:  ModelIndices.cpp:17

// Raw bytes (hex): ff ff
// Decoded value:   0xffff

word MI_TRAFFICLIGHTS_VEGAS = 0xffff;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 8 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94d100` | — | — | DATA | No |
| `0x63bad4` | CObject::Init | CObject | READ | No |
| `0x533a28` | CTrafficLights::IsMITrafficLight | CTrafficLights | READ | No |
| `0x5cc934` | CEntity::PreRender | CEntity | READ | No |
| `0x652b40` | MatchAllModelStrings | — | PARAM | No |
| `0x6102a8` | CWorld::RepositionOneObject | CWorld | READ | No |
| `0x65e700` | InitModelIndices | — | WRITE | No |
