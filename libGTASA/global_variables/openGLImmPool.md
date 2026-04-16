# Global `openGLImmPool`

| Property | Value |
| -------- | ----- |
| **Address** | `0x99a780` |
| **Type** | `rwIm3DPool *` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** nodeOpenGLSubmitNoLight.cpp:39

**Plate Comment:** openGLImmPool

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: openGLImmPool
// Address:  0x99a780
// Type:     rwIm3DPool *
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  nodeOpenGLSubmitNoLight.cpp:39


rwIm3DPool * openGLImmPool;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x376b48` | openGLSubmitNoLightNode | — | READ | No |
| `0x376b18` | openGLImmInstanceNode | — | WRITE | No |
| `0x376e18` | openGLSubmitNoLightNode | — | READ | No |
| `0x376c14` | openGLSubmitNoLightNode | — | READ | No |
| `0x376dcc` | openGLSubmitNoLightNode | — | READ | No |
