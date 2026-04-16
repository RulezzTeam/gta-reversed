# Global `fPedTargetAlpha`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcbb820` |
| **Type** | `float` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** Camera.cpp:3769

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: fPedTargetAlpha
// Address:  0xcbb820
// Type:     float
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Camera.cpp:3769


float fPedTargetAlpha;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x5a36dc` | CCam::Process_FollowPed_SA | CCam | WRITE | No |
| `0x5a36f8` | CCam::Process_FollowPed_SA | CCam | WRITE | No |
| `0x5a371c` | CCam::Process_FollowPed_SA | CCam | WRITE | No |
| `0x5a3748` | CCam::Process_FollowPed_SA | CCam | WRITE | No |
| `0x5a3708` | CCam::Process_FollowPed_SA | CCam | READ | No |
