# Global `StreakVertices`

| Property | Value |
| -------- | ----- |
| **Address** | `0xdfe38c` |
| **Type** | `RwIm3DVertex[4]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 144 bytes |

## Comments

**EOL Comment:** specialfx.cpp:148

**Plate Comment:** StreakVertices

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: StreakVertices
// Address:  0xdfe38c
// Type:     RwIm3DVertex[4]
// Size:     144 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  specialfx.cpp:148


RwIm3DVertex[4] StreakVertices;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7e68a8` | CRegisteredMotionBlurStreak::Render | CRegisteredMotionBlurStreak | WRITE | No |
| `0x7e68ec` | CRegisteredMotionBlurStreak::Render | CRegisteredMotionBlurStreak | PARAM | No |
