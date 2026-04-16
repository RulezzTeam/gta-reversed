# Global `keepingCPU`

| Property | Value |
| -------- | ----- |
| **Address** | `0x990118` |
| **Type** | `bool` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** baintogl.cpp:1165

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: keepingCPU
// Address:  0x990118
// Type:     bool
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  baintogl.cpp:1165


bool keepingCPU;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x950848` | — | — | DATA | No |
| `0x33fd2c` | RwRasterSetKeepCPU | — | WRITE | No |
| `0x33fe8c` | _rwOpenGLRasterCreate | — | READ | No |
