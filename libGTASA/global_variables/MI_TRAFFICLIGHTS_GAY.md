# Global `MI_TRAFFICLIGHTS_GAY`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9861d0` |
| **Type** | `UInt16` |
| **Section** | `.data` |
| **Base Type** | `word` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 2 bytes |

## Comments

**EOL Comment:** ModelIndices.cpp:22

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `ff ff`

**Decoded Value:** `0xffff`

### C-like Declaration

```c
// Global Variable: MI_TRAFFICLIGHTS_GAY
// Address:  0x9861d0
// Type:     UInt16
// Base type: word
// Size:     2 bytes
// Section:  .data
// Initialized: Yes
// Comment:  ModelIndices.cpp:22

// Raw bytes (hex): ff ff
// Decoded value:   0xffff

word MI_TRAFFICLIGHTS_GAY = 0xffff;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 9 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94a560` | — | — | DATA | No |
| `0x533a78` | CTrafficLights::IsMITrafficLight | CTrafficLights | READ | No |
| `0x5cc178` | CEntity::PreRender | CEntity | READ | No |
| `0x6535f0` | MatchAllModelStrings | — | PARAM | No |
| `0x532ce4` | CTrafficLights::DisplayActualLight | CTrafficLights | READ | No |
| `0x53323c` | CTrafficLights::DisplayActualLight | CTrafficLights | READ | No |
| `0x5b04b4` | bIsLampPost | — | READ | No |
| `0x65ebec` | InitModelIndices | — | WRITE | No |
