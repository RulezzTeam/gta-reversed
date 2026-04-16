# Global `ms_lowLodDistScale`

| Property | Value |
| -------- | ----- |
| **Address** | `0x986368` |
| **Type** | `float` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** Renderer.h:86

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `00 00 80 3f`

**Decoded Value:** `1`

### C-like Declaration

```c
// Global Variable: ms_lowLodDistScale
// Address:  0x986368
// Type:     float
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  Renderer.h:86

// Raw bytes (hex): 00 00 80 3f
// Decoded value:   1

float ms_lowLodDistScale = 1;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 11 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94d0b0` | — | — | DATA | No |
| `0x7fbdec` | CVisibilityPlugins::RenderEntity | CVisibilityPlugins | READ | No |
| `0x7fa048` | CVisibilityPlugins::CalculateFadingAtomicAlpha | CVisibilityPlugins | READ | No |
| `0x498300` | CStreaming::DeleteLeastUsedEntityRwObject | CStreaming | READ | No |
| `0x5f79b4` | CRenderer::SetupMapEntityVisibility | CRenderer | READ | No |
| `0x5f4ad0` | CRenderer::ConstructRenderList | CRenderer | WRITE | No |
| `0x5f4bd8` | CRenderer::ConstructRenderList | CRenderer | WRITE | No |
| `0x5f4be4` | CRenderer::ConstructRenderList | CRenderer | READ | No |
| `0x5f4bf0` | CRenderer::ConstructRenderList | CRenderer | WRITE | No |
| `0x5f42ac` | CRenderer::ConstructReflectionList | CRenderer | WRITE | No |
