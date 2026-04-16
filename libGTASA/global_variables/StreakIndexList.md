# Global `StreakIndexList`

| Property | Value |
| -------- | ----- |
| **Address** | `0xdfe5b0` |
| **Type** | `RwImVertexIndex[12]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 24 bytes |

## Comments

**EOL Comment:** specialfx.cpp:147

**Plate Comment:** StreakIndexList

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: StreakIndexList
// Address:  0xdfe5b0
// Type:     RwImVertexIndex[12]
// Size:     24 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  specialfx.cpp:147


RwImVertexIndex[12] StreakIndexList;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7e4058` | CSpecialFX::Init | CSpecialFX | WRITE | No |
| `0x7e6904` | CRegisteredMotionBlurStreak::Render | CRegisteredMotionBlurStreak | PARAM | No |
