# Global `ms_bInTheSky`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcd3df1` |
| **Type** | `bool` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** Renderer.h:83

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ms_bInTheSky
// Address:  0xcd3df1
// Type:     bool
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Renderer.h:83


bool ms_bInTheSky;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x950058` | — | — | DATA | No |
| `0x5f6158` | CRenderer::ScanSectorList | CRenderer | READ | No |
| `0x5f4ad4` | CRenderer::ConstructRenderList | CRenderer | WRITE | No |
| `0x5f4b78` | CRenderer::ConstructRenderList | CRenderer | WRITE | No |
| `0x5f4298` | CRenderer::ConstructReflectionList | CRenderer | WRITE | No |
