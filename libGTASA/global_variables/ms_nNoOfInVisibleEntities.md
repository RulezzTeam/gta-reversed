# Global `ms_nNoOfInVisibleEntities`

| Property | Value |
| -------- | ----- |
| **Address** | `0xccf8ec` |
| **Type** | `int32` |
| **Section** | `.bss` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** Renderer.h:76

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ms_nNoOfInVisibleEntities
// Address:  0xccf8ec
// Type:     int32
// Base type: sdword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Renderer.h:76


sdword ms_nNoOfInVisibleEntities;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 8 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x950790` | — | — | DATA | No |
| `0x5f60f4` | CRenderer::ScanSectorList | CRenderer | READ | No |
| `0x5f611c` | CRenderer::ScanSectorList | CRenderer | WRITE | No |
| `0x5f4c2c` | CRenderer::ConstructRenderList | CRenderer | WRITE | No |
| `0x5f4e24` | CRenderer::PreRender | CRenderer | READ | No |
| `0x5f4e4c` | CRenderer::PreRender | CRenderer | READ | No |
| `0x5f42d8` | CRenderer::ConstructReflectionList | CRenderer | WRITE | No |
