# Global `gTimeDWBustedCamStarted`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcbb8b0` |
| **Type** | `float` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** Camera.cpp:7003

**Plate Comment:** gTimeDWBustedCamStarted

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: gTimeDWBustedCamStarted
// Address:  0xcbb8b0
// Type:     float
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Camera.cpp:7003


float gTimeDWBustedCamStarted;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x5b3100` | CCam::ProcessDWBustedCam1 | CCam | READ | No |
| `0x5ab548` | CCam::ProcessArrestCamOne | CCam | WRITE | No |
