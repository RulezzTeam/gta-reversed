# Global `RadarBlipSprites`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd24630` |
| **Type** | `CSprite2d[64]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 512 bytes |

## Comments

**EOL Comment:** Radar.h:269

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: RadarBlipSprites
// Address:  0xd24630
// Type:     CSprite2d[64]
// Size:     512 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Radar.h:269


CSprite2d[64] RadarBlipSprites;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94ce18` | — | — | DATA | No |
| `0x623254` | CRadar::Shutdown | CRadar | PARAM | No |
| `0x6234c0` | CRadar::LoadTextures | CRadar | PARAM | No |
| `0x33622c` | _GLOBAL__sub_I_Radar.cpp | — | PARAM | No |
| `0x336148` | __cxx_global_array_dtor.10 | — | PARAM | No |
