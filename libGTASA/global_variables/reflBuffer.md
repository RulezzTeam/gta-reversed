# Global `reflBuffer`

| Property | Value |
| -------- | ----- |
| **Address** | `0xdfe650` |
| **Type** | `RwRaster *[2]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 16 bytes |

## Comments

**EOL Comment:** specialfx.h:509

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: reflBuffer
// Address:  0xdfe650
// Type:     RwRaster *[2]
// Size:     16 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  specialfx.h:509


RwRaster *[2] reflBuffer;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 10 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x950a28` | — | — | DATA | No |
| `0x7e93d8` | CMirrors::RenderReflections | CMirrors | READ | No |
| `0x7e9458` | CMirrors::RenderReflections | CMirrors | READ | No |
| `0x7e9618` | CMirrors::RenderReflBuffer | CMirrors | READ | No |
| `0x7e9684` | CMirrors::RenderReflBuffer | CMirrors | READ | No |
| `0x7e8f50` | CMirrors::CreateBuffer | CMirrors | READ | No |
| `0x7e8fe4` | CMirrors::CreateBuffer | CMirrors | WRITE | No |
| `0x7e8fb4` | CMirrors::CreateBuffer | CMirrors | WRITE | No |
| `0x48c658` | SetReflMap | — | READ | No |
