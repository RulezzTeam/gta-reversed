# Global `ms_bRenderTunnels`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcd3e11` |
| **Type** | `bool` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** Renderer.h:70

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ms_bRenderTunnels
// Address:  0xcd3e11
// Type:     bool
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Renderer.h:70


bool ms_bRenderTunnels;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94f3b0` | — | — | DATA | No |
| `0x5f7934` | CRenderer::SetupMapEntityVisibility | CRenderer | READ | No |
| `0x5f64f4` | CRenderer::SetupEntityVisibility | CRenderer | READ | No |
| `0x5f4a9c` | CRenderer::ConstructRenderList | CRenderer | WRITE | No |
| `0x5f4268` | CRenderer::ConstructReflectionList | CRenderer | WRITE | No |
