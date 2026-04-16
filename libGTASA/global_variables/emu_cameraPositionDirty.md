# Global `emu_cameraPositionDirty`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9521b4` |
| **Type** | `GLboolean` |
| **Section** | `.data` |
| **Base Type** | `uchar` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** ImplEnvMap.cpp:62

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `01`

**Decoded Value:** ``

### C-like Declaration

```c
// Global Variable: emu_cameraPositionDirty
// Address:  0x9521b4
// Type:     GLboolean
// Base type: uchar
// Size:     1 bytes
// Section:  .data
// Initialized: Yes
// Comment:  ImplEnvMap.cpp:62

// Raw bytes (hex): 01
// Decoded value:   

uchar emu_cameraPositionDirty = ;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x950428` | — | — | DATA | No |
| `0x352bc4` | emu_SetCameraPosition | — | WRITE | No |
| `0x352bf0` | emu_CameraPositionSetDirty | — | WRITE | No |
| `0x352be0` | emu_CameraPositionIsDirty | — | READ | No |
