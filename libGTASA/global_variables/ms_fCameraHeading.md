# Global `ms_fCameraHeading`

| Property | Value |
| -------- | ----- |
| **Address** | `0xccf8dc` |
| **Type** | `float` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** Renderer.h:67

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ms_fCameraHeading
// Address:  0xccf8dc
// Type:     float
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Renderer.h:67


float ms_fCameraHeading;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94a088` | — | — | DATA | No |
| `0x5f6300` | CRenderer::ScanBigBuildingList | CRenderer | READ | No |
| `0x5f5ee4` | CRenderer::ScanSectorList | CRenderer | READ | No |
| `0x5f4c90` | CRenderer::ConstructRenderList | CRenderer | WRITE | No |
| `0x5f4360` | CRenderer::ConstructReflectionList | CRenderer | WRITE | No |
