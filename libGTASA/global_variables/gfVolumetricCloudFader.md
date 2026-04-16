# Global `gfVolumetricCloudFader`

| Property | Value |
| -------- | ----- |
| **Address** | `0xdc69f0` |
| **Type** | `float` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** clouds.cpp:1746

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: gfVolumetricCloudFader
// Address:  0xdc69f0
// Type:     float
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  clouds.cpp:1746


float gfVolumetricCloudFader;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7c4ae0` | CClouds::VolumetricCloudsRender | CClouds | READ | No |
| `0x7c4af4` | CClouds::VolumetricCloudsRender | CClouds | WRITE | No |
| `0x7c4b04` | CClouds::VolumetricCloudsRender | CClouds | WRITE | No |
| `0x7c4e88` | CClouds::VolumetricCloudsRender | CClouds | READ | No |
| `0x7c4b14` | CClouds::VolumetricCloudsRender | CClouds | READ | No |
| `0x7c4b24` | CClouds::VolumetricCloudsRender | CClouds | WRITE | No |
| `0x7c4b2c` | CClouds::VolumetricCloudsRender | CClouds | WRITE | No |
