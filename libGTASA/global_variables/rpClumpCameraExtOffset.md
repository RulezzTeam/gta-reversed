# Global `_rpClumpCameraExtOffset`

| Property | Value |
| -------- | ----- |
| **Address** | `0x99b110` |
| **Type** | `RwInt32` |
| **Section** | `.bss` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** baclump.cpp:199

**Plate Comment:** _rpClumpCameraExtOffset

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: _rpClumpCameraExtOffset
// Address:  0x99b110
// Type:     RwInt32
// Base type: sdword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  baclump.cpp:199


sdword _rpClumpCameraExtOffset;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 12 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3bbe6c` | RpClumpStreamRead | — | READ | No |
| `0x3bb300` | RpClumpStreamWrite | — | READ | No |
| `0x3bb558` | RpClumpStreamWrite | — | READ | No |
| `0x3babdc` | RpClumpDestroy | — | READ | No |
| `0x3bad40` | RpClumpRemoveCamera | — | READ | No |
| `0x3bad0c` | RpClumpAddCamera | — | READ | No |
| `0x3baf08` | RpClumpStreamGetSize | — | READ | No |
| `0x3ba128` | RpClumpGetNumCameras | — | READ | No |
| `0x3ba194` | RpClumpForAllCameras | — | READ | No |
| `0x3ba760` | RwCameraGetClump | — | READ | No |
| `0x3b9f7c` | _rpClumpRegisterExtensions | — | WRITE | No |
| `0x3b9fcc` | ClumpInitCameraExt | — | READ | No |
