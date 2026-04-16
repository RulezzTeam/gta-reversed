# Global `gLastCamDist`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcbb800` |
| **Type** | `float` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** Camera.cpp:2560

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: gLastCamDist
// Address:  0xcbb800
// Type:     float
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Camera.cpp:2560


float gLastCamDist;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x950060` | — | — | DATA | No |
| `0x5a23d4` | CCam::Process_FollowPed_SA | CCam | READ | No |
| `0x5a23e0` | CCam::Process_FollowPed_SA | CCam | WRITE | No |
