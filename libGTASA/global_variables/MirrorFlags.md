# Global `MirrorFlags`

| Property | Value |
| -------- | ----- |
| **Address** | `0xdfe674` |
| **Type** | `UInt32` |
| **Section** | `.bss` |
| **Base Type** | `dword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** specialfx.h:513

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: MirrorFlags
// Address:  0xdfe674
// Type:     UInt32
// Base type: dword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  specialfx.h:513


dword MirrorFlags;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 9 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x9512b0` | — | — | DATA | No |
| `0x7e4148` | CSpecialFX::Init | CSpecialFX | WRITE | No |
| `0x7e980c` | CMirrors::RenderMirrorBuffer | CMirrors | READ | No |
| `0x7e8ba8` | CMirrors::BeforeConstructRenderList | CMirrors | WRITE | No |
| `0x7e8d20` | CMirrors::BeforeConstructRenderList | CMirrors | WRITE | No |
| `0x7e8d88` | CMirrors::BeforeConstructRenderList | CMirrors | WRITE | No |
| `0x7e8db4` | CMirrors::BeforeConstructRenderList | CMirrors | READ | No |
| `0x7e4498` | CMirrors::Init | CMirrors | WRITE | No |
