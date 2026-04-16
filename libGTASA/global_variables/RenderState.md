# Global `RenderState`

| Property | Value |
| -------- | ----- |
| **Address** | `0x990120` |
| **Type** | `rwOGlRenderState` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 128 bytes |

## Comments

**EOL Comment:** barstate.cpp:118

**Plate Comment:** RenderState

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: RenderState
// Address:  0x990120
// Type:     rwOGlRenderState
// Size:     128 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  barstate.cpp:118


rwOGlRenderState RenderState;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x340ef0` | _rwOpenGLGetRenderState | — | READ | No |
| `0x341070` | _rwOpenGLSetInitialRenderState | — | WRITE | No |
