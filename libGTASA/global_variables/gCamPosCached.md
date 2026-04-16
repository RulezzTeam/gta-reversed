# Global `gCamPosCached`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcbba38` |
| **Type** | `CVector` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 12 bytes |

## Comments

**EOL Comment:** Camera.cpp:16398

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: gCamPosCached
// Address:  0xcbba38
// Type:     CVector
// Size:     12 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Camera.cpp:16398


CVector gCamPosCached;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x5b0c40` | CCamera::CameraColDetAndReact | CCamera | WRITE | No |
| `0x5b0c60` | CCamera::CameraColDetAndReact | CCamera | READ | No |
| `0x5b0cdc` | CCamera::CameraColDetAndReact | CCamera | WRITE | No |
