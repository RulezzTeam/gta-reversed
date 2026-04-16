# Global `ms_mf`

| Property | Value |
| -------- | ----- |
| **Address** | `0xdc63d8` |
| **Type** | `movingFog` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1536 bytes |

## Comments

**EOL Comment:** clouds.h:156

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ms_mf
// Address:  0xdc63d8
// Type:     movingFog
// Size:     1536 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  clouds.h:156


movingFog ms_mf;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 10 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x950f78` | — | — | DATA | No |
| `0x7c29fc` | CClouds::MovingFogInit | CClouds | WRITE | No |
| `0x7c27f0` | CClouds::Init | CClouds | WRITE | No |
| `0x7c51f4` | CClouds::MovingFog_GetFirstFreeSlot | CClouds | READ | No |
| `0x7c5260` | CClouds::MovingFog_Create | CClouds | READ | No |
| `0x7c5228` | CClouds::MovingFog_Delete | CClouds | DATA | No |
| `0x7c5458` | CClouds::MovingFog_Update | CClouds | READ | No |
| `0x7c54c4` | CClouds::MovingFog_Update | CClouds | DATA | No |
| `0x7c5788` | CClouds::MovingFogRender | CClouds | READ | No |
