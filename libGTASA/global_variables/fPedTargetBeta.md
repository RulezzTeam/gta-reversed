# Global `fPedTargetBeta`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcbb814` |
| **Type** | `float` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** Camera.cpp:3666

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: fPedTargetBeta
// Address:  0xcbb814
// Type:     float
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Camera.cpp:3666


float fPedTargetBeta;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x5a3368` | CCam::Process_FollowPed_SA | CCam | WRITE | No |
| `0x5a3384` | CCam::Process_FollowPed_SA | CCam | WRITE | No |
| `0x5a33f0` | CCam::Process_FollowPed_SA | CCam | WRITE | No |
| `0x5a341c` | CCam::Process_FollowPed_SA | CCam | WRITE | No |
| `0x5a33d8` | CCam::Process_FollowPed_SA | CCam | READ | No |
