# Global `circleTex`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd21510` |
| **Type** | `CSprite2d` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** Radar.cpp:58

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: circleTex
// Address:  0xd21510
// Type:     CSprite2d
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Radar.cpp:58


CSprite2d circleTex;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 8 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x9509b8` | — | — | DATA | No |
| `0x62335c` | CRadar::Shutdown | CRadar | PARAM | No |
| `0x6234dc` | CRadar::LoadTextures | CRadar | PARAM | No |
| `0x3361d8` | _GLOBAL__sub_I_Radar.cpp | — | PARAM | No |
| `0x3361f0` | _GLOBAL__sub_I_Radar.cpp | — | PARAM | No |
| `0x625e08` | CRadar::DrawEntityBlip | CRadar | PARAM | No |
| `0x625220` | CRadar::DrawCoordBlip | CRadar | PARAM | No |
