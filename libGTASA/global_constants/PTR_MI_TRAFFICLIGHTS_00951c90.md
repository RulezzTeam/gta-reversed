# Global `PTR_MI_TRAFFICLIGHTS_00951c90`

| Property | Value |
| -------- | ----- |
| **Address** | `0x951c90` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `c0 61 98 00 00 00 00 00`

**Decoded Value:** `009861c0`

### C-like Declaration

```c
// Global Variable: PTR_MI_TRAFFICLIGHTS_00951c90
// Address:  0x951c90
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): c0 61 98 00 00 00 00 00
// Decoded value:   009861c0

pointer PTR_MI_TRAFFICLIGHTS_00951c90 = 009861c0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x5339e8` | CTrafficLights::IsMITrafficLight | CTrafficLights | READ | No |
| `0x5cc060` | CEntity::PreRender | CEntity | READ | No |
| `0x652b00` | MatchAllModelStrings | — | READ | No |
| `0x53335c` | CTrafficLights::DisplayActualLight | CTrafficLights | READ | No |
| `0x4c0e00` | CCarCtrl::WeaveForObject | CCarCtrl | READ | No |
| `0x65e6d4` | InitModelIndices | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x9861c0` | — | — | — | DATA | No |
