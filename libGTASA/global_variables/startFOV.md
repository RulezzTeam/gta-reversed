# Global `startFOV`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcbbbbc` |
| **Type** | `float` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** Camera.cpp:18387

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: startFOV
// Address:  0xcbbbbc
// Type:     float
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Camera.cpp:18387


float startFOV;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x5ae0cc` | CCam::Process_DW_PlaneSpotterCam | CCam | WRITE | No |
| `0x5ae0fc` | CCam::Process_DW_PlaneSpotterCam | CCam | READ | No |
