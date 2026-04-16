# Global `bLiftCam`

| Property | Value |
| -------- | ----- |
| **Address** | `0xdfe381` |
| **Type** | `bool` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** specialfx.h:447

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: bLiftCam
// Address:  0xdfe381
// Type:     bool
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  specialfx.h:447


bool bLiftCam;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94f430` | — | — | DATA | No |
| `0x7e40e4` | CSpecialFX::Init | CSpecialFX | WRITE | No |
| `0x4efea0` | CMissionCleanup::Process | CMissionCleanup | WRITE | No |
| `0x7e5d48` | CSpecialFX::Render2DFXs | CSpecialFX | READ | No |
