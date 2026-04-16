# Global `PTR_MI_TRAFFICLIGHTS_3_0094bb58`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94bb58` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `ca 61 98 00 00 00 00 00`

**Decoded Value:** `009861ca`

### C-like Declaration

```c
// Global Variable: PTR_MI_TRAFFICLIGHTS_3_0094bb58
// Address:  0x94bb58
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): ca 61 98 00 00 00 00 00
// Decoded value:   009861ca

pointer PTR_MI_TRAFFICLIGHTS_3_0094bb58 = 009861ca;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x533a4c` | CTrafficLights::IsMITrafficLight | CTrafficLights | READ | No |
| `0x5cc14c` | CEntity::PreRender | CEntity | READ | No |
| `0x6535b4` | MatchAllModelStrings | — | READ | No |
| `0x532ca4` | CTrafficLights::DisplayActualLight | CTrafficLights | READ | No |
| `0x6102cc` | CWorld::RepositionOneObject | CWorld | READ | No |
| `0x5b0478` | bIsLampPost | — | READ | No |
| `0x65ebc4` | InitModelIndices | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x9861ca` | — | — | — | DATA | No |
