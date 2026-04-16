# Global `MI_TRAFFICLIGHTS_TWOVERTICAL`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9861c8` |
| **Type** | `UInt16` |
| **Section** | `.data` |
| **Base Type** | `word` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 2 bytes |

## Comments

**EOL Comment:** ModelIndices.cpp:18

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `ff ff`

**Decoded Value:** `0xffff`

### C-like Declaration

```c
// Global Variable: MI_TRAFFICLIGHTS_TWOVERTICAL
// Address:  0x9861c8
// Type:     UInt16
// Base type: word
// Size:     2 bytes
// Section:  .data
// Initialized: Yes
// Comment:  ModelIndices.cpp:18

// Raw bytes (hex): ff ff
// Decoded value:   0xffff

word MI_TRAFFICLIGHTS_TWOVERTICAL = 0xffff;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 9 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x9501a0` | — | — | DATA | No |
| `0x63bac0` | CObject::Init | CObject | READ | No |
| `0x533a3c` | CTrafficLights::IsMITrafficLight | CTrafficLights | READ | No |
| `0x5cc0e8` | CEntity::PreRender | CEntity | READ | No |
| `0x652b54` | MatchAllModelStrings | — | PARAM | No |
| `0x6102bc` | CWorld::RepositionOneObject | CWorld | READ | No |
| `0x5b0460` | bIsLampPost | — | READ | No |
| `0x65e70c` | InitModelIndices | — | WRITE | No |
