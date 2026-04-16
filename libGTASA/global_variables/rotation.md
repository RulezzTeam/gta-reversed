# Global `rotation`

| Property | Value |
| -------- | ----- |
| **Address** | `0xde9c10` |
| **Type** | `float` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** PlayerSkin.cpp:220

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: rotation
// Address:  0xde9c10
// Type:     float
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  PlayerSkin.cpp:220


float rotation;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7d5afc` | CPlayerSkin::RenderFrontendSkinEdit | CPlayerSkin | READ | No |
| `0x7d5b1c` | CPlayerSkin::RenderFrontendSkinEdit | CPlayerSkin | WRITE | No |
| `0x7d5b44` | CPlayerSkin::RenderFrontendSkinEdit | CPlayerSkin | READ | No |
