# Global `timeout`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcbbb68` |
| **Type** | `undefined1` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments


**Plate Comment:** guard variable for CCam::Process_DW_CamManCam(bool)::timeout

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: timeout
// Address:  0xcbbb68
// Type:     undefined1
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)


undefined1 timeout;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x5acd50` | CCam::Process_DW_CamManCam | CCam | READ | No |
| `0x5acd5c` | CCam::Process_DW_CamManCam | CCam | PARAM | No |
| `0x5acd74` | CCam::Process_DW_CamManCam | CCam | PARAM | No |
