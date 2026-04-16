# Global `PTR_MI_TRAFFICLIGHTS_TWOVERTICAL_009501a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9501a0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `c8 61 98 00 00 00 00 00`

**Decoded Value:** `009861c8`

### C-like Declaration

```c
// Global Variable: PTR_MI_TRAFFICLIGHTS_TWOVERTICAL_009501a0
// Address:  0x9501a0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): c8 61 98 00 00 00 00 00
// Decoded value:   009861c8

pointer PTR_MI_TRAFFICLIGHTS_TWOVERTICAL_009501a0 = 009861c8;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x63babc` | CObject::Init | CObject | READ | No |
| `0x533a38` | CTrafficLights::IsMITrafficLight | CTrafficLights | READ | No |
| `0x5cc0e4` | CEntity::PreRender | CEntity | READ | No |
| `0x652b54` | MatchAllModelStrings | — | READ | No |
| `0x6102b8` | CWorld::RepositionOneObject | CWorld | READ | No |
| `0x5b045c` | bIsLampPost | — | READ | No |
| `0x65e708` | InitModelIndices | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x9861c8` | — | — | — | DATA | No |
