# Global `nextBufferVertex`

| Property | Value |
| -------- | ----- |
| **Address** | `0xe2086c` |
| **Type** | `int32` |
| **Section** | `.bss` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** sprite2d.h:30

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: nextBufferVertex
// Address:  0xe2086c
// Type:     int32
// Base type: sdword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  sprite2d.h:30


sdword nextBufferVertex;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 13 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94f120` | — | — | DATA | No |
| `0x7ed3d0` | CSprite2d::RenderVertexBuffer | CSprite2d | READ | No |
| `0x7ed3ec` | CSprite2d::RenderVertexBuffer | CSprite2d | READ | No |
| `0x7ed414` | CSprite2d::RenderVertexBuffer | CSprite2d | WRITE | No |
| `0x7ed398` | CSprite2d::IsVertexBufferFull | CSprite2d | READ | No |
| `0x7ed430` | CSprite2d::IsVertexBufferEmpty | CSprite2d | READ | No |
| `0x7ecf80` | CSprite2d::AddToBuffer | CSprite2d | READ | No |
| `0x7ed1d0` | CSprite2d::AddToBuffer | CSprite2d | READ | No |
| `0x7ecf28` | CSprite2d::InitPerFrame | CSprite2d | WRITE | No |
| `0x7ed23c` | CSprite2d::AddToBuffer | CSprite2d | WRITE | No |
| `0x7ed25c` | CSprite2d::AddToBuffer | CSprite2d | READ | No |
| `0x7ed274` | CSprite2d::AddToBuffer | CSprite2d | WRITE | No |
