# Global `fCarClicks`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcbb900` |
| **Type** | `float` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** Camera.cpp:9142

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: fCarClicks
// Address:  0xcbb900
// Type:     float
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Camera.cpp:9142


float fCarClicks;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x5b73cc` | CCamera::CamControl | CCamera | READ | No |
| `0x5b73dc` | CCamera::CamControl | CCamera | WRITE | No |
| `0x5b7400` | CCamera::CamControl | CCamera | WRITE | No |
| `0x5b741c` | CCamera::CamControl | CCamera | READ | No |
| `0x5b742c` | CCamera::CamControl | CCamera | WRITE | No |
| `0x5b7450` | CCamera::CamControl | CCamera | WRITE | No |
