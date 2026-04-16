# Global `RtAnimInterpolatorInfoBlockNumEntries`

| Property | Value |
| -------- | ----- |
| **Address** | `0x99aad0` |
| **Type** | `RwInt32` |
| **Section** | `.bss` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** rtanim.cpp:92

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: RtAnimInterpolatorInfoBlockNumEntries
// Address:  0x99aad0
// Type:     RwInt32
// Base type: sdword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  rtanim.cpp:92


sdword RtAnimInterpolatorInfoBlockNumEntries;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 10 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x9508f0` | — | — | DATA | No |
| `0x3880dc` | RtAnimAnimationStreamRead | — | READ | No |
| `0x388158` | RtAnimAnimationStreamRead | — | READ | No |
| `0x388590` | RtAnimInterpolatorSetKeyFrameCallBacks | — | READ | No |
| `0x387dfc` | AnimClose | — | WRITE | No |
| `0x387e34` | RtAnimRegisterInterpolationScheme | — | READ | No |
| `0x387e98` | RtAnimRegisterInterpolationScheme | — | WRITE | No |
| `0x387eb8` | RtAnimGetInterpolatorInfo | — | READ | No |
| `0x387f2c` | RtAnimAnimationCreate | — | READ | No |
