# Global `gTimeSlowTime`

| Property | Value |
| -------- | ----- |
| **Address** | `0x985cb8` |
| **Type** | `int32` |
| **Section** | `.data` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** Camera.cpp:17808

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `64 00 00 00`

**Decoded Value:** `0x64`

### C-like Declaration

```c
// Global Variable: gTimeSlowTime
// Address:  0x985cb8
// Type:     int32
// Base type: sdword
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  Camera.cpp:17808

// Raw bytes (hex): 64 00 00 00
// Decoded value:   0x64

sdword gTimeSlowTime = 0x64;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x5ac918` | CCam::Process_DW_HeliChaseCam | CCam | READ | No |
| `0x5ac920` | CCam::Process_DW_HeliChaseCam | CCam | WRITE | No |
| `0x5ac978` | CCam::Process_DW_HeliChaseCam | CCam | WRITE | No |
