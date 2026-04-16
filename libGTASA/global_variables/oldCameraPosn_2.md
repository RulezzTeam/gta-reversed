# Global `oldCameraPosn`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcd3e20` |
| **Type** | `undefined1` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments


**Plate Comment:** guard variable for CRenderer::ScanWorld()::oldCameraPosn

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: oldCameraPosn
// Address:  0xcd3e20
// Type:     undefined1
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)


undefined1 oldCameraPosn;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x5f43e8` | CRenderer::ScanWorld | CRenderer | READ | No |
| `0x5f43f4` | CRenderer::ScanWorld | CRenderer | PARAM | No |
| `0x5f4404` | CRenderer::ScanWorld | CRenderer | PARAM | No |
