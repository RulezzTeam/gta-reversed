# Global `oldCameraView`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcd3e38` |
| **Type** | `undefined1` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments


**Plate Comment:** guard variable for CRenderer::ScanWorld()::oldCameraView

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: oldCameraView
// Address:  0xcd3e38
// Type:     undefined1
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)


undefined1 oldCameraView;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x5f4414` | CRenderer::ScanWorld | CRenderer | READ | No |
| `0x5f4420` | CRenderer::ScanWorld | CRenderer | PARAM | No |
| `0x5f4430` | CRenderer::ScanWorld | CRenderer | PARAM | No |
