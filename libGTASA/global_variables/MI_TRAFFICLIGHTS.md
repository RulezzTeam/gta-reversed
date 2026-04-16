# Global `MI_TRAFFICLIGHTS`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9861c0` |
| **Type** | `UInt16` |
| **Section** | `.data` |
| **Base Type** | `word` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 2 bytes |

## Comments

**EOL Comment:** ModelIndices.cpp:14

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `ff ff`

**Decoded Value:** `0xffff`

### C-like Declaration

```c
// Global Variable: MI_TRAFFICLIGHTS
// Address:  0x9861c0
// Type:     UInt16
// Base type: word
// Size:     2 bytes
// Section:  .data
// Initialized: Yes
// Comment:  ModelIndices.cpp:14

// Raw bytes (hex): ff ff
// Decoded value:   0xffff

word MI_TRAFFICLIGHTS = 0xffff;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 8 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x951c90` | — | — | DATA | No |
| `0x5339ec` | CTrafficLights::IsMITrafficLight | CTrafficLights | READ | No |
| `0x5cc064` | CEntity::PreRender | CEntity | READ | No |
| `0x652b00` | MatchAllModelStrings | — | PARAM | No |
| `0x533360` | CTrafficLights::DisplayActualLight | CTrafficLights | READ | No |
| `0x4c0e10` | CCarCtrl::WeaveForObject | CCarCtrl | READ | No |
| `0x65e6dc` | InitModelIndices | — | WRITE | No |
