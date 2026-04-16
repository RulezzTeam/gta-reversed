# Global `gLastTime2PlayerCameraCollided`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcbb75c` |
| **Type** | `uint32` |
| **Section** | `.bss` |
| **Base Type** | `dword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** Camera.cpp:166

**Plate Comment:** gLastTime2PlayerCameraCollided

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: gLastTime2PlayerCameraCollided
// Address:  0xcbb75c
// Type:     uint32
// Base type: dword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Camera.cpp:166


dword gLastTime2PlayerCameraCollided;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x5a8dc8` | CCam::Process_Cam_TwoPlayer | CCam | READ | No |
| `0x5a8f5c` | CCam::Process_Cam_TwoPlayer | CCam | WRITE | No |
| `0x5a8fe4` | CCam::Process_Cam_TwoPlayer | CCam | READ | No |
| `0x5a913c` | CCam::Process_Cam_TwoPlayer | CCam | WRITE | No |
| `0x5a8d28` | CCam::Process_Cam_TwoPlayer | CCam | WRITE | No |
| `0x5b0840` | CCam::Init | CCam | WRITE | No |
