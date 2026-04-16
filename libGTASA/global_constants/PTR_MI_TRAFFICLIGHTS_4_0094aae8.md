# Global `PTR_MI_TRAFFICLIGHTS_4_0094aae8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94aae8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `cc 61 98 00 00 00 00 00`

**Decoded Value:** `009861cc`

### C-like Declaration

```c
// Global Variable: PTR_MI_TRAFFICLIGHTS_4_0094aae8
// Address:  0x94aae8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): cc 61 98 00 00 00 00 00
// Decoded value:   009861cc

pointer PTR_MI_TRAFFICLIGHTS_4_0094aae8 = 009861cc;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 8 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x533a60` | CTrafficLights::IsMITrafficLight | CTrafficLights | READ | No |
| `0x5cc160` | CEntity::PreRender | CEntity | READ | No |
| `0x6535c8` | MatchAllModelStrings | — | READ | No |
| `0x532cb8` | CTrafficLights::DisplayActualLight | CTrafficLights | READ | No |
| `0x5331f0` | CTrafficLights::DisplayActualLight | CTrafficLights | READ | No |
| `0x6102e0` | CWorld::RepositionOneObject | CWorld | READ | No |
| `0x5b0494` | bIsLampPost | — | READ | No |
| `0x65ebd0` | InitModelIndices | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x9861cc` | — | — | — | DATA | No |
