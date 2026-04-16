# Global `m_fVolumetricCloudMaxDistance`

| Property | Value |
| -------- | ----- |
| **Address** | `0xdc4d20` |
| **Type** | `float` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** clouds.h:78

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: m_fVolumetricCloudMaxDistance
// Address:  0xdc4d20
// Type:     float
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  clouds.h:78


float m_fVolumetricCloudMaxDistance;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94eb50` | — | — | DATA | No |
| `0x7c4a80` | CClouds::VolumetricCloudsRender | CClouds | WRITE | No |
| `0x7c4c28` | CClouds::VolumetricCloudsRender | CClouds | READ | No |
| `0x7c4e28` | CClouds::VolumetricCloudsRender | CClouds | READ | No |
| `0x7c4c74` | CClouds::VolumetricCloudsRender | CClouds | READ | No |
| `0x7c47e8` | CClouds::VolumetricClouds_Create | CClouds | READ | No |
