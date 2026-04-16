# Global `PTR_aTrafficLightColoursB_0094cfc8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94cfc8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `48 62 b0 00 00 00 00 00`

**Decoded Value:** `00b06248`

### C-like Declaration

```c
// Global Variable: PTR_aTrafficLightColoursB_0094cfc8
// Address:  0x94cfc8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 48 62 b0 00 00 00 00 00
// Decoded value:   00b06248

pointer PTR_aTrafficLightColoursB_0094cfc8 = 00b06248;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x532f24` | CTrafficLights::DisplayActualLight | CTrafficLights | READ | No |
| `0x5330ac` | CTrafficLights::DisplayActualLight | CTrafficLights | READ | No |
| `0x533174` | CTrafficLights::DisplayActualLight | CTrafficLights | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xb06248` | — | — | — | DATA | No |
