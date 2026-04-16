# Global `sBlendExtraPos`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcbb830` |
| **Type** | `float` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** Camera.cpp:4179

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: sBlendExtraPos
// Address:  0xcbb830
// Type:     float
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Camera.cpp:4179


float sBlendExtraPos;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x59ff24` | CCam::Process_FollowCar_SA | CCam | READ | No |
| `0x59ff50` | CCam::Process_FollowCar_SA | CCam | WRITE | No |
| `0x59ff94` | CCam::Process_FollowCar_SA | CCam | READ | No |
| `0x59ffb4` | CCam::Process_FollowCar_SA | CCam | READ | No |
| `0x5a0030` | CCam::Process_FollowCar_SA | CCam | READ | No |
| `0x5a0098` | CCam::Process_FollowCar_SA | CCam | WRITE | No |
| `0x5a0068` | CCam::Process_FollowCar_SA | CCam | WRITE | No |
