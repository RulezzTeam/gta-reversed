# Global `pBuffer`

| Property | Value |
| -------- | ----- |
| **Address** | `0xdfe640` |
| **Type** | `RwRaster *` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** specialfx.h:507

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: pBuffer
// Address:  0xdfe640
// Type:     RwRaster *
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  specialfx.h:507


RwRaster * pBuffer;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 13 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94f6b0` | — | — | DATA | No |
| `0x7e9284` | CMirrors::BeforeMainRender | CMirrors | READ | No |
| `0x7e97d8` | CMirrors::RenderMirrorBuffer | CMirrors | READ | No |
| `0x7e8e84` | CMirrors::CreateBuffer | CMirrors | READ | No |
| `0x7e8ec8` | CMirrors::CreateBuffer | CMirrors | WRITE | No |
| `0x7e8ef4` | CMirrors::CreateBuffer | CMirrors | READ | No |
| `0x7e8efc` | CMirrors::CreateBuffer | CMirrors | WRITE | No |
| `0x7e8f14` | CMirrors::CreateBuffer | CMirrors | WRITE | No |
| `0x7e44d0` | CSpecialFX::Shutdown | CSpecialFX | READ | No |
| `0x7e44dc` | CSpecialFX::Shutdown | CSpecialFX | WRITE | No |
| `0x7e46c4` | CMirrors::ShutDown | CMirrors | READ | No |
| `0x7e46d0` | CMirrors::ShutDown | CMirrors | WRITE | No |
