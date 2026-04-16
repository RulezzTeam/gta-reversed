# Global `RtAnimInterpolatorInfoBlock`

| Property | Value |
| -------- | ----- |
| **Address** | `0x99aad8` |
| **Type** | `RtAnimInterpolatorInfo[16]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1408 bytes |

## Comments

**EOL Comment:** rtanim.cpp:95

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: RtAnimInterpolatorInfoBlock
// Address:  0x99aad8
// Type:     RtAnimInterpolatorInfo[16]
// Size:     1408 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  rtanim.cpp:95


RtAnimInterpolatorInfo[16] RtAnimInterpolatorInfoBlock;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 8 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94d470` | — | — | DATA | No |
| `0x3880f8` | RtAnimAnimationStreamRead | — | READ | No |
| `0x38817c` | RtAnimAnimationStreamRead | — | READ | No |
| `0x3885a8` | RtAnimInterpolatorSetKeyFrameCallBacks | — | READ | No |
| `0x387e58` | RtAnimRegisterInterpolationScheme | — | READ | No |
| `0x387ed4` | RtAnimGetInterpolatorInfo | — | READ | No |
| `0x387f44` | RtAnimAnimationCreate | — | READ | No |
