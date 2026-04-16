# Global `ms_vc`

| Property | Value |
| -------- | ----- |
| **Address** | `0xdc4d28` |
| **Type** | `volumeClouds` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 5808 bytes |

## Comments

**EOL Comment:** clouds.h:109

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ms_vc
// Address:  0xdc4d28
// Type:     volumeClouds
// Size:     5808 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  clouds.h:109


volumeClouds ms_vc;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 9 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94bbd0` | — | — | DATA | No |
| `0x7c2814` | CClouds::VolumetricCloudsInit | CClouds | PARAM | No |
| `0x7c4de4` | CClouds::VolumetricCloudsRender | CClouds | READ | No |
| `0x7c4e58` | CClouds::VolumetricCloudsRender | CClouds | DATA | No |
| `0x7c4568` | CClouds::VolumetricClouds_GetFirstFreeSlot | CClouds | READ | No |
| `0x7c4698` | CClouds::VolumetricClouds_Create | CClouds | READ | No |
| `0x7c45a0` | CClouds::VolumetricClouds_Delete | CClouds | DATA | No |
| `0x7c4854` | CClouds::VolumetricClouds_Create | CClouds | WRITE | No |
