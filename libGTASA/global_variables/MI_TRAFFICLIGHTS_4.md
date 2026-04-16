# Global `MI_TRAFFICLIGHTS_4`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9861cc` |
| **Type** | `UInt16` |
| **Section** | `.data` |
| **Base Type** | `word` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 2 bytes |

## Comments

**EOL Comment:** ModelIndices.cpp:20

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `ff ff`

**Decoded Value:** `0xffff`

### C-like Declaration

```c
// Global Variable: MI_TRAFFICLIGHTS_4
// Address:  0x9861cc
// Type:     UInt16
// Base type: word
// Size:     2 bytes
// Section:  .data
// Initialized: Yes
// Comment:  ModelIndices.cpp:20

// Raw bytes (hex): ff ff
// Decoded value:   0xffff

word MI_TRAFFICLIGHTS_4 = 0xffff;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 10 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94aae8` | — | — | DATA | No |
| `0x533a64` | CTrafficLights::IsMITrafficLight | CTrafficLights | READ | No |
| `0x5cc164` | CEntity::PreRender | CEntity | READ | No |
| `0x6535c8` | MatchAllModelStrings | — | PARAM | No |
| `0x532cbc` | CTrafficLights::DisplayActualLight | CTrafficLights | READ | No |
| `0x533204` | CTrafficLights::DisplayActualLight | CTrafficLights | READ | No |
| `0x6102e4` | CWorld::RepositionOneObject | CWorld | READ | No |
| `0x5b0498` | bIsLampPost | — | READ | No |
| `0x65ebd4` | InitModelIndices | — | WRITE | No |
