# Global `PTR_aTrafficLightColoursG_009500a8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9500a8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `03 f9 95 00 00 00 00 00`

**Decoded Value:** `0095f903`

### C-like Declaration

```c
// Global Variable: PTR_aTrafficLightColoursG_009500a8
// Address:  0x9500a8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 03 f9 95 00 00 00 00 00
// Decoded value:   0095f903

pointer PTR_aTrafficLightColoursG_009500a8 = 0095f903;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x532f10` | CTrafficLights::DisplayActualLight | CTrafficLights | READ | No |
| `0x533098` | CTrafficLights::DisplayActualLight | CTrafficLights | READ | No |
| `0x53315c` | CTrafficLights::DisplayActualLight | CTrafficLights | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x95f903` | — | — | — | DATA | No |
