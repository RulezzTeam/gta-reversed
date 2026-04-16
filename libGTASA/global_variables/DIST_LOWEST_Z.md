# Global `DIST_LOWEST_Z`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcbba34` |
| **Type** | `float` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** Camera.cpp:16304

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: DIST_LOWEST_Z
// Address:  0xcbba34
// Type:     float
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Camera.cpp:16304


float DIST_LOWEST_Z;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x5b0d98` | CCamera::CameraColDetAndReact | CCamera | WRITE | No |
| `0x5b0dd4` | CCamera::CameraColDetAndReact | CCamera | WRITE | No |
| `0x5b0e44` | CCamera::CameraColDetAndReact | CCamera | READ | No |
