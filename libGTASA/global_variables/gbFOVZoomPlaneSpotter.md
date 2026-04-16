# Global `gbFOVZoomPlaneSpotter`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcbbbb8` |
| **Type** | `bool` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** Camera.cpp:18313

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: gbFOVZoomPlaneSpotter
// Address:  0xcbbbb8
// Type:     bool
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Camera.cpp:18313


bool gbFOVZoomPlaneSpotter;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x5adf7c` | CCam::Process_DW_PlaneSpotterCam | CCam | WRITE | No |
| `0x5adfe8` | CCam::Process_DW_PlaneSpotterCam | CCam | READ | No |
