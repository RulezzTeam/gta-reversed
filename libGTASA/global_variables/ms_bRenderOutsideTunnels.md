# Global `ms_bRenderOutsideTunnels`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcd3e10` |
| **Type** | `bool` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** Renderer.h:69

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ms_bRenderOutsideTunnels
// Address:  0xcd3e10
// Type:     bool
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Renderer.h:69


bool ms_bRenderOutsideTunnels;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94aa10` | — | — | DATA | No |
| `0x492860` | CStreaming::Update | CStreaming | READ | No |
| `0x5f7944` | CRenderer::SetupMapEntityVisibility | CRenderer | READ | No |
| `0x5f6504` | CRenderer::SetupEntityVisibility | CRenderer | READ | No |
| `0x5f4acc` | CRenderer::ConstructRenderList | CRenderer | WRITE | No |
| `0x5f4294` | CRenderer::ConstructReflectionList | CRenderer | WRITE | No |
