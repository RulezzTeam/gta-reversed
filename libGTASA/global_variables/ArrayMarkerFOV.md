# Global `ArrayMarkerFOV`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd43678` |
| **Type** | `UInt32` |
| **Section** | `.bss` |
| **Base Type** | `dword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** cutscenecamera.cpp:343

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ArrayMarkerFOV
// Address:  0xd43678
// Type:     UInt32
// Base type: dword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  cutscenecamera.cpp:343


dword ArrayMarkerFOV;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x64e410` | CCam::Process_FlyBy | CCam | READ | No |
| `0x64e430` | CCam::Process_FlyBy | CCam | WRITE | No |
| `0x64e458` | CCam::Process_FlyBy | CCam | PARAM | No |
| `0x64e534` | CCam::Process_FlyBy | CCam | WRITE | No |
| `0x64e5bc` | CCam::Process_FlyBy | CCam | PARAM | No |
| `0x64e5d4` | CCam::Process_FlyBy | CCam | WRITE | No |
| `0x64e284` | CCam::Process_FlyBy | CCam | WRITE | No |
