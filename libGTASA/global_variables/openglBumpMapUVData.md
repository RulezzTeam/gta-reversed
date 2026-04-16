# Global `openglBumpMapUVData`

| Property | Value |
| -------- | ----- |
| **Address** | `0x994528` |
| **Type** | `RwTexCoords *` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** effectPipesMBR.cpp:86

**Plate Comment:** openglBumpMapUVData

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: openglBumpMapUVData
// Address:  0x994528
// Type:     RwTexCoords *
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  effectPipesMBR.cpp:86


RwTexCoords * openglBumpMapUVData;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x35781c` | _rpMatFXPipelinesDestroy | — | READ | No |
| `0x357838` | _rpMatFXPipelinesDestroy | — | WRITE | No |
| `0x357520` | openglMatFXBumpMapRenderMP | — | READ | No |
| `0x357544` | openglMatFXBumpMapRenderMP | — | WRITE | No |
