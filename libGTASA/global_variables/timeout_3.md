# Global `timeout`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcbbb90` |
| **Type** | `int32` |
| **Section** | `.bss` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** Camera.cpp:18117

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: timeout
// Address:  0xcbbb90
// Type:     int32
// Base type: sdword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Camera.cpp:18117


sdword timeout;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x5ad4dc` | CCam::Process_DW_BirdyCam | CCam | WRITE | No |
| `0x5ad538` | CCam::Process_DW_BirdyCam | CCam | WRITE | No |
| `0x5adcc4` | CCam::Process_DW_BirdyCam | CCam | READ | No |
| `0x5adcd4` | CCam::Process_DW_BirdyCam | CCam | WRITE | No |
| `0x5adcf8` | CCam::Process_DW_BirdyCam | CCam | WRITE | No |
