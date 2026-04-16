# Global `bRenderingReflection`

| Property | Value |
| -------- | ----- |
| **Address** | `0xdfe678` |
| **Type** | `bool` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** specialfx.h:514

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: bRenderingReflection
// Address:  0xdfe678
// Type:     bool
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  specialfx.h:514


bool bRenderingReflection;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 10 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94a848` | — | — | DATA | No |
| `0x7e92f0` | CMirrors::BeforeMainRender | CMirrors | WRITE | No |
| `0x7e9350` | CMirrors::BeforeMainRender | CMirrors | WRITE | No |
| `0x7e9504` | CMirrors::RenderReflections | CMirrors | WRITE | No |
| `0x7e959c` | CMirrors::RenderReflections | CMirrors | WRITE | No |
| `0x5d84ac` | NewTileRendererCB | — | READ | No |
| `0x5d84c4` | NewTileRendererCB | — | READ | No |
| `0x5d8784` | RenderScene | — | READ | No |
| `0x69d434` | CPed::Render | CPed | READ | No |
