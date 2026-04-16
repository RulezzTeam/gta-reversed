# Global `startFOV`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcbbbc0` |
| **Type** | `undefined1` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments


**Plate Comment:** guard variable for CCam::Process_DW_PlaneSpotterCam(bool)::startFOV

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: startFOV
// Address:  0xcbbbc0
// Type:     undefined1
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)


undefined1 startFOV;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x5ae0a4` | CCam::Process_DW_PlaneSpotterCam | CCam | READ | No |
| `0x5ae0b0` | CCam::Process_DW_PlaneSpotterCam | CCam | PARAM | No |
| `0x5ae0c8` | CCam::Process_DW_PlaneSpotterCam | CCam | PARAM | No |
