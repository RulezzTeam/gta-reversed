# Global `PTR_MI_TRAFFICLIGHTS_5_00951cd0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x951cd0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `ce 61 98 00 00 00 00 00`

**Decoded Value:** `009861ce`

### C-like Declaration

```c
// Global Variable: PTR_MI_TRAFFICLIGHTS_5_00951cd0
// Address:  0x951cd0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): ce 61 98 00 00 00 00 00
// Decoded value:   009861ce

pointer PTR_MI_TRAFFICLIGHTS_5_00951cd0 = 009861ce;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 8 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x533a90` | CTrafficLights::IsMITrafficLight | CTrafficLights | READ | No |
| `0x5cc188` | CEntity::PreRender | CEntity | READ | No |
| `0x6535dc` | MatchAllModelStrings | — | READ | No |
| `0x532ccc` | CTrafficLights::DisplayActualLight | CTrafficLights | READ | No |
| `0x53324c` | CTrafficLights::DisplayActualLight | CTrafficLights | READ | No |
| `0x6102f4` | CWorld::RepositionOneObject | CWorld | READ | No |
| `0x5b04cc` | bIsLampPost | — | READ | No |
| `0x65ebdc` | InitModelIndices | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x9861ce` | — | — | — | DATA | No |
