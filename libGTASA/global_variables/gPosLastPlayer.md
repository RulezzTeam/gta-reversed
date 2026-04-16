# Global `gPosLastPlayer`

| Property | Value |
| -------- | ----- |
| **Address** | `0xdc69f4` |
| **Type** | `CVector` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 12 bytes |

## Comments

**EOL Comment:** clouds.cpp:1818

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: gPosLastPlayer
// Address:  0xdc69f4
// Type:     CVector
// Size:     12 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  clouds.cpp:1818


CVector gPosLastPlayer;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7c4bd0` | CClouds::VolumetricCloudsRender | CClouds | READ | No |
| `0x7c4be4` | CClouds::VolumetricCloudsRender | CClouds | WRITE | No |
