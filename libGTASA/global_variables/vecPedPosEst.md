# Global `vecPedPosEst`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcbb740` |
| **Type** | `CVector` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 12 bytes |

## Comments

**EOL Comment:** Camera.cpp:504

**Plate Comment:** vecPedPosEst

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: vecPedPosEst
// Address:  0xcbb740
// Type:     CVector
// Size:     12 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Camera.cpp:504


CVector vecPedPosEst;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x5a2580` | CCam::Process_FollowPed_SA | CCam | WRITE | No |
| `0x59f1ac` | CCam::Process | CCam | READ | No |
| `0x59f290` | CCam::Process | CCam | READ | No |
| `0x59fb58` | CCam::Process | CCam | WRITE | No |
| `0x59fbcc` | CCam::Process | CCam | READ | No |
| `0x334b00` | _GLOBAL__sub_I_Camera.cpp | — | WRITE | No |
