# Global `PTR_MI_TRAFFICLIGHTS_GAY_0094a560`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94a560` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `d0 61 98 00 00 00 00 00`

**Decoded Value:** `009861d0`

### C-like Declaration

```c
// Global Variable: PTR_MI_TRAFFICLIGHTS_GAY_0094a560
// Address:  0x94a560
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): d0 61 98 00 00 00 00 00
// Decoded value:   009861d0

pointer PTR_MI_TRAFFICLIGHTS_GAY_0094a560 = 009861d0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x533a74` | CTrafficLights::IsMITrafficLight | CTrafficLights | READ | No |
| `0x5cc174` | CEntity::PreRender | CEntity | READ | No |
| `0x6535f0` | MatchAllModelStrings | — | READ | No |
| `0x532ce0` | CTrafficLights::DisplayActualLight | CTrafficLights | READ | No |
| `0x533234` | CTrafficLights::DisplayActualLight | CTrafficLights | READ | No |
| `0x5b04b0` | bIsLampPost | — | READ | No |
| `0x65ebe8` | InitModelIndices | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x9861d0` | — | — | — | DATA | No |
