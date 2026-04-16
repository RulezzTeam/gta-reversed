# Global `Sprite`

| Property | Value |
| -------- | ----- |
| **Address** | `0xdcc398` |
| **Type** | `CSprite2d[3]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 24 bytes |

## Comments

**EOL Comment:** font.h:234

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: Sprite
// Address:  0xdcc398
// Type:     CSprite2d[3]
// Size:     24 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  font.h:234


CSprite2d[3] Sprite;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94fdb0` | — | — | DATA | No |
| `0x7cbd54` | CFont::AddStandardTexture | CFont | READ | No |
| `0x7cbdc0` | CFont::AddStandardTexture | CFont | PARAM | No |
| `0x3390bc` | __cxx_global_array_dtor | — | PARAM | No |
| `0x339170` | _GLOBAL__sub_I_font.cpp | — | PARAM | No |
| `0x7cc838` | CFont::Shutdown | CFont | PARAM | No |
