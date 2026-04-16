# Global `DIST_LOWEST_Z_STORED`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcbba30` |
| **Type** | `uint32` |
| **Section** | `.bss` |
| **Base Type** | `dword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** Camera.cpp:16303

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: DIST_LOWEST_Z_STORED
// Address:  0xcbba30
// Type:     uint32
// Base type: dword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Camera.cpp:16303


dword DIST_LOWEST_Z_STORED;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x5b0d78` | CCamera::CameraColDetAndReact | CCamera | READ | No |
| `0x5b0dec` | CCamera::CameraColDetAndReact | CCamera | WRITE | No |
