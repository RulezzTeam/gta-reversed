# Global `MI_TRAFFICLIGHTS_3`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9861ca` |
| **Type** | `UInt16` |
| **Section** | `.data` |
| **Base Type** | `word` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 2 bytes |

## Comments

**EOL Comment:** ModelIndices.cpp:19

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `ff ff`

**Decoded Value:** `0xffff`

### C-like Declaration

```c
// Global Variable: MI_TRAFFICLIGHTS_3
// Address:  0x9861ca
// Type:     UInt16
// Base type: word
// Size:     2 bytes
// Section:  .data
// Initialized: Yes
// Comment:  ModelIndices.cpp:19

// Raw bytes (hex): ff ff
// Decoded value:   0xffff

word MI_TRAFFICLIGHTS_3 = 0xffff;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 9 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94bb58` | — | — | DATA | No |
| `0x533a50` | CTrafficLights::IsMITrafficLight | CTrafficLights | READ | No |
| `0x5cc150` | CEntity::PreRender | CEntity | READ | No |
| `0x6535b4` | MatchAllModelStrings | — | PARAM | No |
| `0x532ca8` | CTrafficLights::DisplayActualLight | CTrafficLights | READ | No |
| `0x6102d0` | CWorld::RepositionOneObject | CWorld | READ | No |
| `0x5b047c` | bIsLampPost | — | READ | No |
| `0x65ebc8` | InitModelIndices | — | WRITE | No |
