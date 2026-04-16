# Global `bVideoCam`

| Property | Value |
| -------- | ----- |
| **Address** | `0xdfe380` |
| **Type** | `bool` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** specialfx.h:446

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: bVideoCam
// Address:  0xdfe380
// Type:     bool
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  specialfx.h:446


bool bVideoCam;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x951660` | — | — | DATA | No |
| `0x7e40e0` | CSpecialFX::Init | CSpecialFX | WRITE | No |
| `0x4efe9c` | CMissionCleanup::Process | CMissionCleanup | WRITE | No |
| `0x7e5a9c` | CSpecialFX::Render2DFXs | CSpecialFX | READ | No |
