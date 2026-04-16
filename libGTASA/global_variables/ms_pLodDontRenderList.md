# Global `ms_pLodDontRenderList`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcd3e08` |
| **Type** | `EntityInfo *` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** Renderer.h:89

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ms_pLodDontRenderList
// Address:  0xcd3e08
// Type:     EntityInfo *
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Renderer.h:89


EntityInfo * ms_pLodDontRenderList;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 8 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x951280` | — | — | DATA | No |
| `0x5f78ac` | CRenderer::AddToLodDontRenderList | CRenderer | READ | No |
| `0x5f78b4` | CRenderer::AddToLodDontRenderList | CRenderer | READ | No |
| `0x5f78c0` | CRenderer::AddToLodDontRenderList | CRenderer | WRITE | No |
| `0x5f4ca8` | CRenderer::ConstructRenderList | CRenderer | WRITE | No |
| `0x5f4378` | CRenderer::ConstructReflectionList | CRenderer | WRITE | No |
| `0x5f43b4` | CRenderer::ResetLodRenderLists | CRenderer | WRITE | No |
