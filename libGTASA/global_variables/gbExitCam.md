# Global `gbExitCam`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcbba8c` |
| **Type** | `bool[9]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 9 bytes |

## Comments

**EOL Comment:** Camera.cpp:17358

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: gbExitCam
// Address:  0xcbba8c
// Type:     bool[9]
// Size:     9 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Camera.cpp:17358


bool[9] gbExitCam;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 10 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94c550` | — | — | DATA | No |
| `0x5c0ba0` | CCam::IsTimeToExitThisDWCineyCamMode | CCam | DATA | No |
| `0x5ac280` | CCam::Process_DW_HeliChaseCam | CCam | WRITE | No |
| `0x5ac194` | CCam::Process_DW_HeliChaseCam | CCam | PARAM | No |
| `0x5ac5e0` | CCam::Process_DW_HeliChaseCam | CCam | WRITE | No |
| `0x5ac628` | CCam::Process_DW_HeliChaseCam | CCam | READ | No |
| `0x5acc6c` | CCam::Process_DW_HeliChaseCam | CCam | WRITE | No |
| `0x5acbcc` | CCam::Process_DW_HeliChaseCam | CCam | READ | No |
| `0x5ac938` | CCam::Process_DW_HeliChaseCam | CCam | WRITE | No |
