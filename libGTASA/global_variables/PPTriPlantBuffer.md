# Global `PPTriPlantBuffer`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9eac50` |
| **Type** | `CPPTriPlantBuffer` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 3376 bytes |

## Comments

**EOL Comment:** PC_GrassRenderer.cpp:51

**Plate Comment:** PPTriPlantBuffer

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: PPTriPlantBuffer
// Address:  0x9eac50
// Type:     CPPTriPlantBuffer
// Size:     3376 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  PC_GrassRenderer.cpp:51


CPPTriPlantBuffer PPTriPlantBuffer;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 14 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x332dec` | _GLOBAL__sub_I_PC_GrassRenderer.cpp | — | WRITE | No |
| `0x48ea70` | CGrassRenderer::AddTriPlant | CGrassRenderer | READ | No |
| `0x48ea9c` | CGrassRenderer::AddTriPlant | CGrassRenderer | READ | No |
| `0x48eab4` | CGrassRenderer::AddTriPlant | CGrassRenderer | WRITE | No |
| `0x48eac4` | CGrassRenderer::AddTriPlant | CGrassRenderer | READ | No |
| `0x48eb40` | CGrassRenderer::AddTriPlant | CGrassRenderer | WRITE | No |
| `0x48eb78` | CGrassRenderer::AddTriPlant | CGrassRenderer | READ | No |
| `0x48eb8c` | CGrassRenderer::AddTriPlant | CGrassRenderer | WRITE | No |
| `0x48eaf0` | CGrassRenderer::AddTriPlant | CGrassRenderer | READ | No |
| `0x48eb08` | CGrassRenderer::AddTriPlant | CGrassRenderer | WRITE | No |
| `0x48eb10` | CGrassRenderer::AddTriPlant | CGrassRenderer | READ | No |
| `0x48ed60` | CGrassRenderer::FlushTriPlantBuffer | CGrassRenderer | READ | No |
| `0x48eda4` | CGrassRenderer::FlushTriPlantBuffer | CGrassRenderer | READ | No |
| `0x48edb8` | CGrassRenderer::FlushTriPlantBuffer | CGrassRenderer | WRITE | No |
