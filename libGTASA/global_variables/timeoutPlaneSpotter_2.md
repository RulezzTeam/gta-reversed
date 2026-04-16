# Global `timeoutPlaneSpotter`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcbbbd0` |
| **Type** | `undefined1` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments


**Plate Comment:** guard variable for CCam::Process_DW_PlaneSpotterCam(bool)::timeoutPlaneSpotter

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: timeoutPlaneSpotter
// Address:  0xcbbbd0
// Type:     undefined1
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)


undefined1 timeoutPlaneSpotter;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x5ae178` | CCam::Process_DW_PlaneSpotterCam | CCam | READ | No |
| `0x5ae188` | CCam::Process_DW_PlaneSpotterCam | CCam | PARAM | No |
| `0x5ae1a0` | CCam::Process_DW_PlaneSpotterCam | CCam | PARAM | No |
