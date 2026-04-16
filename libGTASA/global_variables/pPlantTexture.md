# Global `_pPlantTexture`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9eb980` |
| **Type** | `RwTexture *` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** PC_GrassRenderer.cpp:190

**Plate Comment:** _pPlantTexture

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: _pPlantTexture
// Address:  0x9eb980
// Type:     RwTexture *
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  PC_GrassRenderer.cpp:190


RwTexture * _pPlantTexture;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x48f344` | setMatColourAndTextureCB | — | READ | No |
| `0x48f0cc` | CGrassRenderer::DrawTriPlants | CGrassRenderer | WRITE | No |
