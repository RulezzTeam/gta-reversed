# Global `DWCineyCamLastFov`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcbba84` |
| **Type** | `float` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** Camera.cpp:17347

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: DWCineyCamLastFov
// Address:  0xcbba84
// Type:     float
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Camera.cpp:17347


float DWCineyCamLastFov;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94af40` | — | — | DATA | No |
| `0x5c0540` | CCam::CacheLastSettingsDWCineyCam | CCam | WRITE | No |
| `0x5c08a0` | CCam::Finalise_DW_CineyCams | CCam | WRITE | No |
