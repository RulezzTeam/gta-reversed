# Global `MirrorVertex`

| Property | Value |
| -------- | ----- |
| **Address** | `0xdfe688` |
| **Type** | `RwIm2DVertex[4]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 112 bytes |

## Comments

**EOL Comment:** specialfx.cpp:5396

**Plate Comment:** MirrorVertex

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: MirrorVertex
// Address:  0xdfe688
// Type:     RwIm2DVertex[4]
// Size:     112 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  specialfx.cpp:5396


RwIm2DVertex[4] MirrorVertex;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7e9838` | CMirrors::RenderMirrorBuffer | CMirrors | WRITE | No |
| `0x7e98e8` | CMirrors::RenderMirrorBuffer | CMirrors | PARAM | No |
