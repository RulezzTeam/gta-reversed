# Global `gpFinishFlagTex`

| Property | Value |
| -------- | ----- |
| **Address** | `0xdfe420` |
| **Type** | `RwTexture *` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** specialfx.cpp:155

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: gpFinishFlagTex
// Address:  0xdfe420
// Type:     RwTexture *
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  specialfx.cpp:155


RwTexture * gpFinishFlagTex;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x950568` | — | — | DATA | No |
| `0x7e4110` | CSpecialFX::Init | CSpecialFX | READ | No |
| `0x7e4128` | CSpecialFX::Init | CSpecialFX | WRITE | No |
| `0x7e85c4` | CCheckpoint::Render | CCheckpoint | READ | No |
| `0x7e44b8` | CSpecialFX::Shutdown | CSpecialFX | READ | No |
| `0x7e44c4` | CSpecialFX::Shutdown | CSpecialFX | WRITE | No |
