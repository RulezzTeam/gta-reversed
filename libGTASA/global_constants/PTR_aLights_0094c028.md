# Global `PTR_aLights_0094c028`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94c028` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `20 9c de 00 00 00 00 00`

**Decoded Value:** `00de9c20`

### C-like Declaration

```c
// Global Variable: PTR_aLights_0094c028
// Address:  0x94c028
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 20 9c de 00 00 00 00 00
// Decoded value:   00de9c20

pointer PTR_aLights_0094c028 = 00de9c20;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 10 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7e22d4` | CShadows::RenderExtraPlayerShadows | CShadows | READ | No |
| `0x7d6180` | CPointLights::RenderFogEffect | CPointLights | READ | No |
| `0x7d61c8` | CPointLights::RenderFogEffect | CPointLights | READ | No |
| `0x7d61f4` | CPointLights::RenderFogEffect | CPointLights | READ | No |
| `0x7d6260` | CPointLights::RenderFogEffect | CPointLights | READ | No |
| `0x7d650c` | CPointLights::RenderFogEffect | CPointLights | READ | No |
| `0x7d657c` | CPointLights::RenderFogEffect | CPointLights | READ | No |
| `0x7d5c58` | CPointLights::AddLight | CPointLights | READ | No |
| `0x7d5d48` | CPointLights::GenerateLightsAffectingObject | CPointLights | READ | No |
| `0x7d5f48` | CPointLights::GetLightMultiplier | CPointLights | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xde9c20` | — | — | — | DATA | No |
