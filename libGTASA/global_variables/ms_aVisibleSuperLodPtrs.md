# Global `ms_aVisibleSuperLodPtrs`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcd3780` |
| **Type** | `u_native[50]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 400 bytes |

## Comments

**EOL Comment:** Renderer.h:79

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ms_aVisibleSuperLodPtrs
// Address:  0xcd3780
// Type:     u_native[50]
// Size:     400 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Renderer.h:79


u_native[50] ms_aVisibleSuperLodPtrs;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94b6a0` | — | — | DATA | No |
| `0x5f4dfc` | CRenderer::PreRender | CRenderer | READ | No |
