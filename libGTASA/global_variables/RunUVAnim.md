# Global `RunUVAnim`

| Property | Value |
| -------- | ----- |
| **Address** | `0x99aa88` |
| **Type** | `bool` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** rtanim.cpp:77

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: RunUVAnim
// Address:  0x99aa88
// Type:     bool
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  rtanim.cpp:77


bool RunUVAnim;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94ff90` | — | — | DATA | No |
| `0x388508` | RtAnimInterpolatorSetCurrentAnim | — | READ | No |
| `0x388870` | RtAnimInterpolatorAddAnimTime | — | READ | No |
| `0x387d30` | Set360UVAnimHack | — | WRITE | No |
