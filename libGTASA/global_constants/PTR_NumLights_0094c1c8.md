# Global `PTR_NumLights_0094c1c8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94c1c8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `18 9c de 00 00 00 00 00`

**Decoded Value:** `00de9c18`

### C-like Declaration

```c
// Global Variable: PTR_NumLights_0094c1c8
// Address:  0x94c1c8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 18 9c de 00 00 00 00 00
// Decoded value:   00de9c18

pointer PTR_NumLights_0094c1c8 = 00de9c18;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7e22c0` | CShadows::RenderExtraPlayerShadows | CShadows | READ | No |
| `0x5d8f74` | Idle | — | READ | No |
| `0x7d6114` | CPointLights::RenderFogEffect | CPointLights | READ | No |
| `0x7d6758` | CPointLights::RenderFogEffect | CPointLights | READ | No |
| `0x7d5c20` | CPointLights::AddLight | CPointLights | READ | No |
| `0x7d5d20` | CPointLights::GenerateLightsAffectingObject | CPointLights | READ | No |
| `0x7d5f2c` | CPointLights::GetLightMultiplier | CPointLights | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xde9c18` | — | — | — | DATA | No |
