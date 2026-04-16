# Global `MI_TRAFFICLIGHTS_5`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9861ce` |
| **Type** | `UInt16` |
| **Section** | `.data` |
| **Base Type** | `word` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 2 bytes |

## Comments

**EOL Comment:** ModelIndices.cpp:21

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `ff ff`

**Decoded Value:** `0xffff`

### C-like Declaration

```c
// Global Variable: MI_TRAFFICLIGHTS_5
// Address:  0x9861ce
// Type:     UInt16
// Base type: word
// Size:     2 bytes
// Section:  .data
// Initialized: Yes
// Comment:  ModelIndices.cpp:21

// Raw bytes (hex): ff ff
// Decoded value:   0xffff

word MI_TRAFFICLIGHTS_5 = 0xffff;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 10 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x951cd0` | — | — | DATA | No |
| `0x533a94` | CTrafficLights::IsMITrafficLight | CTrafficLights | READ | No |
| `0x5cc18c` | CEntity::PreRender | CEntity | READ | No |
| `0x6535dc` | MatchAllModelStrings | — | PARAM | No |
| `0x532cd0` | CTrafficLights::DisplayActualLight | CTrafficLights | READ | No |
| `0x533250` | CTrafficLights::DisplayActualLight | CTrafficLights | READ | No |
| `0x6102f8` | CWorld::RepositionOneObject | CWorld | READ | No |
| `0x5b04d0` | bIsLampPost | — | READ | No |
| `0x65ebe0` | InitModelIndices | — | WRITE | No |
