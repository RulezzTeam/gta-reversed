# Global `FadeDistMult`

| Property | Value |
| -------- | ----- |
| **Address** | `0x98636c` |
| **Type** | `float` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** Renderer.cpp:288

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `00 00 80 3f`

**Decoded Value:** `1`

### C-like Declaration

```c
// Global Variable: FadeDistMult
// Address:  0x98636c
// Type:     float
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  Renderer.cpp:288

// Raw bytes (hex): 00 00 80 3f
// Decoded value:   1

float FadeDistMult = 1;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 10 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94c300` | — | — | DATA | No |
| `0x7fbd50` | CVisibilityPlugins::RenderEntity | CVisibilityPlugins | READ | No |
| `0x7f9fd0` | CVisibilityPlugins::CalculateFadingAtomicAlpha | CVisibilityPlugins | READ | No |
| `0x498440` | CStreaming::DeleteLeastUsedEntityRwObject | CStreaming | READ | No |
| `0x5f78fc` | CRenderer::SetupMapEntityVisibility | CRenderer | READ | No |
| `0x5f6700` | CRenderer::SetupEntityVisibility | CRenderer | READ | No |
| `0x5f4d04` | CRenderer::PreRender | CRenderer | WRITE | No |
| `0x5f4d58` | CRenderer::PreRender | CRenderer | WRITE | No |
| `0x5f4d40` | CRenderer::PreRender | CRenderer | WRITE | No |
