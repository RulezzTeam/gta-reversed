# Global `aStreaks`

| Property | Value |
| -------- | ----- |
| **Address** | `0xdfa7c0` |
| **Type** | `CRegisteredMotionBlurStreak[4]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 352 bytes |

## Comments

**EOL Comment:** specialfx.h:82

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: aStreaks
// Address:  0xdfa7c0
// Type:     CRegisteredMotionBlurStreak[4]
// Size:     352 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  specialfx.h:82


CRegisteredMotionBlurStreak[4] aStreaks;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 10 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x951178` | — | — | DATA | No |
| `0x7e4034` | CSpecialFX::Init | CSpecialFX | WRITE | No |
| `0x7e51ac` | CMotionBlurStreaks::Render | CMotionBlurStreaks | READ | No |
| `0x7e5224` | CMotionBlurStreaks::Render | CMotionBlurStreaks | PARAM | No |
| `0x7e4980` | CMotionBlurStreaks::RegisterStreak | CMotionBlurStreaks | READ | No |
| `0x7e4a40` | CMotionBlurStreaks::RegisterStreak | CMotionBlurStreaks | WRITE | No |
| `0x7e4b50` | CMotionBlurStreaks::Update | CMotionBlurStreaks | READ | No |
| `0x7e4c30` | CMotionBlurStreaks::Update | CMotionBlurStreaks | WRITE | No |
| `0x7e41a8` | CMotionBlurStreaks::Init | CMotionBlurStreaks | WRITE | No |
