# Global `gPosLastCamera`

| Property | Value |
| -------- | ----- |
| **Address** | `0xdc69e8` |
| **Type** | `undefined1` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments


**Plate Comment:** guard variable for CClouds::VolumetricCloudsRender()::gPosLastCamera

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: gPosLastCamera
// Address:  0xdc69e8
// Type:     undefined1
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)


undefined1 gPosLastCamera;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7c4a8c` | CClouds::VolumetricCloudsRender | CClouds | READ | No |
| `0x7c4a98` | CClouds::VolumetricCloudsRender | CClouds | PARAM | No |
| `0x7c4aa8` | CClouds::VolumetricCloudsRender | CClouds | PARAM | No |
