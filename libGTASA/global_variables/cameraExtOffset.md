# Global `cameraExtOffset`

| Property | Value |
| -------- | ----- |
| **Address** | `0x99b200` |
| **Type** | `RwInt32` |
| **Section** | `.bss` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** baworobj.cpp:149

**Plate Comment:** cameraExtOffset

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: cameraExtOffset
// Address:  0x99b200
// Type:     RwInt32
// Base type: sdword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  baworobj.cpp:149


sdword cameraExtOffset;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 16 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3c8a44` | WorldCameraEndUpdate | — | READ | No |
| `0x3c8a10` | WorldCameraBeginUpdate | — | READ | No |
| `0x3c8230` | WorldRemoveClumpCamera | — | READ | No |
| `0x3c829c` | RwCameraForAllSectorsInFrustum | — | READ | No |
| `0x3c8324` | RwCameraForAllClumpsInFrustum | — | READ | No |
| `0x3c84d8` | RwCameraForAllClumpsNotInFrustum | — | READ | No |
| `0x3c876c` | WorldCameraSync | — | READ | No |
| `0x3c878c` | WorldCameraSync | — | READ | No |
| `0x3c7900` | RpWorldAddCamera | — | READ | No |
| `0x3c793c` | RpWorldRemoveCamera | — | READ | No |
| `0x3c7990` | RwCameraGetWorld | — | READ | No |
| `0x3c7f8c` | WorldAddClumpCamera | — | READ | No |
| `0x3c73e0` | WorldInitCameraExt | — | READ | No |
| `0x3c7444` | WorldDeInitCameraExt | — | READ | No |
| `0x3c74ac` | WorldCopyCameraExt | — | READ | No |
| `0x3c6fe8` | _rpWorldObjRegisterExtensions | — | WRITE | No |
