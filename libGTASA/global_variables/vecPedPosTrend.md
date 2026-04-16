# Global `vecPedPosTrend`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcbb74c` |
| **Type** | `CVector` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 12 bytes |

## Comments

**EOL Comment:** Camera.cpp:505

**Plate Comment:** vecPedPosTrend

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: vecPedPosTrend
// Address:  0xcbb74c
// Type:     CVector
// Size:     12 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Camera.cpp:505


CVector vecPedPosTrend;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x5a2578` | CCam::Process_FollowPed_SA | CCam | WRITE | No |
| `0x59fb5c` | CCam::Process | CCam | WRITE | No |
| `0x59fbd0` | CCam::Process | CCam | READ | No |
| `0x334b04` | _GLOBAL__sub_I_Camera.cpp | — | WRITE | No |
