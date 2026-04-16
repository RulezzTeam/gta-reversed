# Global `m_f2DFarScreenZ`

| Property | Value |
| -------- | ----- |
| **Address** | `0xe20704` |
| **Type** | `float` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** Sprite.h:209

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: m_f2DFarScreenZ
// Address:  0xe20704
// Type:     float
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Sprite.h:209


float m_f2DFarScreenZ;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x951388` | — | — | DATA | No |
| `0x7ea10c` | CSprite::InitSpriteBuffer2D | CSprite | WRITE | No |
| `0x7ea0b8` | CSprite::InitSpriteBuffer | CSprite | WRITE | No |
