# Global `SnapShotFrames`

| Property | Value |
| -------- | ----- |
| **Address** | `0xdfe384` |
| **Type** | `UInt32` |
| **Section** | `.bss` |
| **Base Type** | `dword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** specialfx.h:448

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: SnapShotFrames
// Address:  0xdfe384
// Type:     UInt32
// Base type: dword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  specialfx.h:448


dword SnapShotFrames;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94fe60` | — | — | DATA | No |
| `0x7e40e8` | CSpecialFX::Init | CSpecialFX | WRITE | No |
| `0x7d7e6c` | CPostEffects::Render | CPostEffects | WRITE | No |
| `0x7e6008` | CSpecialFX::Render2DFXs | CSpecialFX | READ | No |
| `0x7e6024` | CSpecialFX::Render2DFXs | CSpecialFX | WRITE | No |
