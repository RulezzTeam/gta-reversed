# Global `PTR_MI_TRAFFICLIGHTS_VEGAS_0094d100`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94d100` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `c6 61 98 00 00 00 00 00`

**Decoded Value:** `009861c6`

### C-like Declaration

```c
// Global Variable: PTR_MI_TRAFFICLIGHTS_VEGAS_0094d100
// Address:  0x94d100
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): c6 61 98 00 00 00 00 00
// Decoded value:   009861c6

pointer PTR_MI_TRAFFICLIGHTS_VEGAS_0094d100 = 009861c6;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x63bad0` | CObject::Init | CObject | READ | No |
| `0x533a24` | CTrafficLights::IsMITrafficLight | CTrafficLights | READ | No |
| `0x5cc930` | CEntity::PreRender | CEntity | READ | No |
| `0x652b40` | MatchAllModelStrings | — | READ | No |
| `0x6102a4` | CWorld::RepositionOneObject | CWorld | READ | No |
| `0x65e6fc` | InitModelIndices | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x9861c6` | — | — | — | DATA | No |
