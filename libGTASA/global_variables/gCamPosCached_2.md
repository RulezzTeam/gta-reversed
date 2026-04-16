# Global `gCamPosCached`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcbba48` |
| **Type** | `undefined1` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments


**Plate Comment:** guard variable for CCamera::CameraColDetAndReact(CVector*, CVector*)::gCamPosCached

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: gCamPosCached
// Address:  0xcbba48
// Type:     undefined1
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)


undefined1 gCamPosCached;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x5b0c18` | CCamera::CameraColDetAndReact | CCamera | READ | No |
| `0x5b0c24` | CCamera::CameraColDetAndReact | CCamera | PARAM | No |
| `0x5b0c3c` | CCamera::CameraColDetAndReact | CCamera | PARAM | No |
