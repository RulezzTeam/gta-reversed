# Global `timeout`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcbbb60` |
| **Type** | `int32` |
| **Section** | `.bss` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** Camera.cpp:17939

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: timeout
// Address:  0xcbbb60
// Type:     int32
// Base type: sdword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Camera.cpp:17939


sdword timeout;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x5acd78` | CCam::Process_DW_CamManCam | CCam | WRITE | No |
| `0x5acdd4` | CCam::Process_DW_CamManCam | CCam | WRITE | No |
| `0x5ad340` | CCam::Process_DW_CamManCam | CCam | READ | No |
| `0x5ad350` | CCam::Process_DW_CamManCam | CCam | WRITE | No |
| `0x5ad374` | CCam::Process_DW_CamManCam | CCam | WRITE | No |
