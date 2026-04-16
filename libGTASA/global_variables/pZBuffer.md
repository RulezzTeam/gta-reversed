# Global `pZBuffer`

| Property | Value |
| -------- | ----- |
| **Address** | `0xdfe648` |
| **Type** | `RwRaster *` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** specialfx.h:508

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: pZBuffer
// Address:  0xdfe648
// Type:     RwRaster *
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  specialfx.h:508


RwRaster * pZBuffer;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 9 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94e9e0` | — | — | DATA | No |
| `0x7e9294` | CMirrors::BeforeMainRender | CMirrors | READ | No |
| `0x7e8eec` | CMirrors::CreateBuffer | CMirrors | WRITE | No |
| `0x7e8f34` | CMirrors::CreateBuffer | CMirrors | WRITE | No |
| `0x7e44e8` | CSpecialFX::Shutdown | CSpecialFX | READ | No |
| `0x7e44f4` | CSpecialFX::Shutdown | CSpecialFX | WRITE | No |
| `0x7e46dc` | CMirrors::ShutDown | CMirrors | READ | No |
| `0x7e46e8` | CMirrors::ShutDown | CMirrors | WRITE | No |
