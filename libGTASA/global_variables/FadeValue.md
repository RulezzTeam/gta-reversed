# Global `FadeValue`

| Property | Value |
| -------- | ----- |
| **Address** | `0xdc7f0f` |
| **Type** | `UInt8` |
| **Section** | `.bss` |
| **Base Type** | `uchar` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** Draw.h:35

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: FadeValue
// Address:  0xdc7f0f
// Type:     UInt8
// Base type: uchar
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Draw.h:35


uchar FadeValue;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 11 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94dc38` | — | — | DATA | No |
| `0x65bd94` | CCamera::Init | CCamera | WRITE | No |
| `0x5bad80` | CCamera::Process | CCamera | WRITE | No |
| `0x5a35f8` | CCam::Process_FollowPed_SA | CCam | READ | No |
| `0x5a362c` | CCam::Process_FollowPed_SA | CCam | READ | No |
| `0x5a1aac` | CCam::Process_FollowPedWithMouse | CCam | READ | No |
| `0x5a21d4` | CCam::Process_FollowPedWithMouse | CCam | READ | No |
| `0x5d9274` | Pump_SwapBuffers | — | READ | No |
| `0x5d7fa4` | DoFade | — | READ | No |
| `0x5bc6b8` | CCamera::ProcessFade | CCamera | WRITE | No |
