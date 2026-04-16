# Global `ms_nNoOfVisibleSuperLods`

| Property | Value |
| -------- | ----- |
| **Address** | `0xccf8f0` |
| **Type** | `int32` |
| **Section** | `.bss` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** Renderer.h:75

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ms_nNoOfVisibleSuperLods
// Address:  0xccf8f0
// Type:     int32
// Base type: sdword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Renderer.h:75


sdword ms_nNoOfVisibleSuperLods;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94eb20` | — | — | DATA | No |
| `0x5f4de4` | CRenderer::PreRender | CRenderer | READ | No |
| `0x5f4e0c` | CRenderer::PreRender | CRenderer | READ | No |
