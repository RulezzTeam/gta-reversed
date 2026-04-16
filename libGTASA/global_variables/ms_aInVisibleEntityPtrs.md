# Global `ms_aInVisibleEntityPtrs`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcd3940` |
| **Type** | `u_native[150]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1200 bytes |

## Comments

**EOL Comment:** Renderer.h:80

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ms_aInVisibleEntityPtrs
// Address:  0xcd3940
// Type:     u_native[150]
// Size:     1200 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Renderer.h:80


u_native[150] ms_aInVisibleEntityPtrs;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94f738` | — | — | DATA | No |
| `0x5f610c` | CRenderer::ScanSectorList | CRenderer | DATA | No |
| `0x5f4e3c` | CRenderer::PreRender | CRenderer | READ | No |
