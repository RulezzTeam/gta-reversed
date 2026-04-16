# Global `aLights`

| Property | Value |
| -------- | ----- |
| **Address** | `0xde9c20` |
| **Type** | `CRegisteredPointLight[32]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1792 bytes |

## Comments

**EOL Comment:** PointLights.h:43

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: aLights
// Address:  0xde9c20
// Type:     CRegisteredPointLight[32]
// Size:     1792 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  PointLights.h:43


CRegisteredPointLight[32] aLights;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 11 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94c028` | — | — | DATA | No |
| `0x7d620c` | CPointLights::RenderFogEffect | CPointLights | READ | No |
| `0x7d62fc` | CPointLights::RenderFogEffect | CPointLights | READ | No |
| `0x7d63a4` | CPointLights::RenderFogEffect | CPointLights | READ | No |
| `0x7d6508` | CPointLights::RenderFogEffect | CPointLights | READ | No |
| `0x7d652c` | CPointLights::RenderFogEffect | CPointLights | READ | No |
| `0x7d65e4` | CPointLights::RenderFogEffect | CPointLights | READ | No |
| `0x7d5c84` | CPointLights::AddLight | CPointLights | DATA | No |
| `0x7d5d78` | CPointLights::GenerateLightsAffectingObject | CPointLights | DATA | No |
| `0x7d5f80` | CPointLights::GetLightMultiplier | CPointLights | DATA | No |
