# Global `PTR_MI_TRAFFICLIGHTS_MIAMI_0094a9d8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94a9d8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `c4 61 98 00 00 00 00 00`

**Decoded Value:** `009861c4`

### C-like Declaration

```c
// Global Variable: PTR_MI_TRAFFICLIGHTS_MIAMI_0094a9d8
// Address:  0x94a9d8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): c4 61 98 00 00 00 00 00
// Decoded value:   009861c4

pointer PTR_MI_TRAFFICLIGHTS_MIAMI_0094a9d8 = 009861c4;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 8 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x63ba44` | CObject::Init | CObject | READ | No |
| `0x533a10` | CTrafficLights::IsMITrafficLight | CTrafficLights | READ | No |
| `0x5cc0bc` | CEntity::PreRender | CEntity | READ | No |
| `0x652b2c` | MatchAllModelStrings | — | READ | No |
| `0x532cf4` | CTrafficLights::DisplayActualLight | CTrafficLights | READ | No |
| `0x610290` | CWorld::RepositionOneObject | CWorld | READ | No |
| `0x5b0440` | bIsLampPost | — | READ | No |
| `0x65e6f0` | InitModelIndices | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x9861c4` | — | — | — | DATA | No |
