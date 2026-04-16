# Global `nextBufferIndex`

| Property | Value |
| -------- | ----- |
| **Address** | `0xe20870` |
| **Type** | `int32` |
| **Section** | `.bss` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** sprite2d.h:31

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: nextBufferIndex
// Address:  0xe20870
// Type:     int32
// Base type: sdword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  sprite2d.h:31


sdword nextBufferIndex;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 10 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x951ce8` | — | — | DATA | No |
| `0x7ed400` | CSprite2d::RenderVertexBuffer | CSprite2d | READ | No |
| `0x7ed418` | CSprite2d::RenderVertexBuffer | CSprite2d | WRITE | No |
| `0x7ed3a4` | CSprite2d::IsVertexBufferFull | CSprite2d | READ | No |
| `0x7ed1dc` | CSprite2d::AddToBuffer | CSprite2d | READ | No |
| `0x7ed228` | CSprite2d::AddToBuffer | CSprite2d | WRITE | No |
| `0x7ecf30` | CSprite2d::InitPerFrame | CSprite2d | WRITE | No |
| `0x7ed260` | CSprite2d::AddToBuffer | CSprite2d | READ | No |
| `0x7ed278` | CSprite2d::AddToBuffer | CSprite2d | WRITE | No |
