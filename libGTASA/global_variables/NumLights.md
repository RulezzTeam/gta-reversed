# Global `NumLights`

| Property | Value |
| -------- | ----- |
| **Address** | `0xde9c18` |
| **Type** | `Int32` |
| **Section** | `.bss` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** PointLights.h:44

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: NumLights
// Address:  0xde9c18
// Type:     Int32
// Base type: sdword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  PointLights.h:44


sdword NumLights;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 12 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94c1c8` | — | — | DATA | No |
| `0x7e22c4` | CShadows::RenderExtraPlayerShadows | CShadows | READ | No |
| `0x7e2510` | CShadows::RenderExtraPlayerShadows | CShadows | READ | No |
| `0x5d8f78` | Idle | — | WRITE | No |
| `0x7d6118` | CPointLights::RenderFogEffect | CPointLights | READ | No |
| `0x7d6760` | CPointLights::RenderFogEffect | CPointLights | READ | No |
| `0x7d5c24` | CPointLights::AddLight | CPointLights | READ | No |
| `0x7d5cf0` | CPointLights::AddLight | CPointLights | WRITE | No |
| `0x7d5d30` | CPointLights::GenerateLightsAffectingObject | CPointLights | READ | No |
| `0x7d5ee8` | CPointLights::GenerateLightsAffectingObject | CPointLights | READ | No |
| `0x7d5f30` | CPointLights::GetLightMultiplier | CPointLights | READ | No |
