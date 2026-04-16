# Global `Sprites`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd1fa18` |
| **Type** | `CSprite2d[6]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 48 bytes |

## Comments

**EOL Comment:** hud.h:189

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: Sprites
// Address:  0xd1fa18
// Type:     CSprite2d[6]
// Size:     48 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  hud.h:189


CSprite2d[6] Sprites;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x950018` | — | — | DATA | No |
| `0x61bef8` | CHud::Shutdown | CHud | PARAM | No |
| `0x47dde0` | CWidgetPlayerInfo::DrawWeaponIcon | CWidgetPlayerInfo | PARAM | No |
| `0x335d98` | __cxx_global_array_dtor | — | PARAM | No |
| `0x335db8` | _GLOBAL__sub_I_hud.cpp | — | PARAM | No |
| `0x65c22c` | CHud::Initialise | CHud | PARAM | No |
