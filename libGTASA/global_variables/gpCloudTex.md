# Global `gpCloudTex`

| Property | Value |
| -------- | ----- |
| **Address** | `0xdc4cd8` |
| **Type** | `RwTexture *[2]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 16 bytes |

## Comments

**EOL Comment:** clouds.cpp:75

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: gpCloudTex
// Address:  0xdc4cd8
// Type:     RwTexture *[2]
// Size:     16 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  clouds.cpp:75


RwTexture *[2] gpCloudTex;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94c9b0` | — | — | DATA | No |
| `0x7c2a24` | CClouds::Shutdown | CClouds | READ | No |
| `0x7c2a30` | CClouds::Shutdown | CClouds | WRITE | No |
| `0x7c3208` | CClouds::Render | CClouds | READ | No |
| `0x7c2750` | CClouds::Init | CClouds | WRITE | No |
| `0x7d6100` | CPointLights::RenderFogEffect | CPointLights | READ | No |
