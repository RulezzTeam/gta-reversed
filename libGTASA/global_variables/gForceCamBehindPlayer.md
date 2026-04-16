# Global `gForceCamBehindPlayer`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcbb804` |
| **Type** | `bool` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** Camera.cpp:2561

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: gForceCamBehindPlayer
// Address:  0xcbb804
// Type:     bool
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Camera.cpp:2561


bool gForceCamBehindPlayer;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94e7b0` | — | — | DATA | No |
| `0x5a2618` | CCam::Process_FollowPed_SA | CCam | WRITE | No |
| `0x5a2a88` | CCam::Process_FollowPed_SA | CCam | WRITE | No |
| `0x5a2b2c` | CCam::Process_FollowPed_SA | CCam | READ | No |
| `0x5a2a98` | CCam::Process_FollowPed_SA | CCam | READ | No |
| `0x5a2b0c` | CCam::Process_FollowPed_SA | CCam | WRITE | No |
