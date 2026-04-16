# Global `m_VolumetricCloudsUsedNum`

| Property | Value |
| -------- | ----- |
| **Address** | `0xdc4d1c` |
| **Type** | `Int32` |
| **Section** | `.bss` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** clouds.h:76

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: m_VolumetricCloudsUsedNum
// Address:  0xdc4d1c
// Type:     Int32
// Base type: sdword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  clouds.h:76


sdword m_VolumetricCloudsUsedNum;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 8 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x951348` | — | — | DATA | No |
| `0x7c4a18` | CClouds::VolumetricCloudsRender | CClouds | WRITE | No |
| `0x7c4a34` | CClouds::VolumetricCloudsRender | CClouds | WRITE | No |
| `0x7c4d30` | CClouds::VolumetricCloudsRender | CClouds | READ | No |
| `0x7c5138` | CClouds::VolumetricCloudsRender | CClouds | READ | No |
| `0x7c4550` | CClouds::VolumetricClouds_GetFirstFreeSlot | CClouds | READ | No |
| `0x7c4674` | CClouds::VolumetricClouds_Create | CClouds | READ | No |
