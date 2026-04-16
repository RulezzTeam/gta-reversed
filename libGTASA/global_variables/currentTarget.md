# Global `currentTarget`

| Property | Value |
| -------- | ----- |
| **Address** | `0x99a1f0` |
| **Type** | `ES2RenderTarget *` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** RQES2Texture.cpp:719

**Plate Comment:** currentTarget

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: currentTarget
// Address:  0x99a1f0
// Type:     ES2RenderTarget *
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  RQES2Texture.cpp:719


ES2RenderTarget * currentTarget;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3666b8` | RQ_Command_rqTargetSelect | — | WRITE | No |
| `0x36685c` | RQ_Command_rqTargetScissor | — | READ | No |
