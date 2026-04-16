# Global `gLastTime2PlayerCameraWasOK`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcbb758` |
| **Type** | `uint32` |
| **Section** | `.bss` |
| **Base Type** | `dword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** Camera.cpp:165

**Plate Comment:** gLastTime2PlayerCameraWasOK

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: gLastTime2PlayerCameraWasOK
// Address:  0xcbb758
// Type:     uint32
// Base type: dword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Camera.cpp:165


dword gLastTime2PlayerCameraWasOK;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x5a8c88` | CCam::Process_Cam_TwoPlayer | CCam | WRITE | No |
| `0x5a91b0` | CCam::Process_Cam_TwoPlayer | CCam | READ | No |
| `0x5b083c` | CCam::Init | CCam | WRITE | No |
