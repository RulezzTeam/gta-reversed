# Global `gPosLastCamera`

| Property | Value |
| -------- | ----- |
| **Address** | `0xdc69dc` |
| **Type** | `CVector` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 12 bytes |

## Comments

**EOL Comment:** clouds.cpp:1741

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: gPosLastCamera
// Address:  0xdc69dc
// Type:     CVector
// Size:     12 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  clouds.cpp:1741


CVector gPosLastCamera;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7c4bc8` | CClouds::VolumetricCloudsRender | CClouds | READ | No |
| `0x7c4bdc` | CClouds::VolumetricCloudsRender | CClouds | WRITE | No |
