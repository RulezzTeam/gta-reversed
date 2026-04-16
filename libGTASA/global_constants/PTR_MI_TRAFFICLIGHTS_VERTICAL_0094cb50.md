# Global `PTR_MI_TRAFFICLIGHTS_VERTICAL_0094cb50`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94cb50` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `c2 61 98 00 00 00 00 00`

**Decoded Value:** `009861c2`

### C-like Declaration

```c
// Global Variable: PTR_MI_TRAFFICLIGHTS_VERTICAL_0094cb50
// Address:  0x94cb50
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): c2 61 98 00 00 00 00 00
// Decoded value:   009861c2

pointer PTR_MI_TRAFFICLIGHTS_VERTICAL_0094cb50 = 009861c2;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x5339fc` | CTrafficLights::IsMITrafficLight | CTrafficLights | READ | No |
| `0x5cc09c` | CEntity::PreRender | CEntity | READ | No |
| `0x652b18` | MatchAllModelStrings | — | READ | No |
| `0x65e6e4` | InitModelIndices | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x9861c2` | — | — | — | DATA | No |
