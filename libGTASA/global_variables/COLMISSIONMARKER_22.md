# Global `COLMISSIONMARKER`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd21080` |
| **Type** | `CRGBA` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** specialfx.h:176

**Plate Comment:** COLMISSIONMARKER

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: COLMISSIONMARKER
// Address:  0xd21080
// Type:     CRGBA
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  specialfx.h:176


CRGBA COLMISSIONMARKER;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x6275a4` | CRadar::Draw3dMarkers | CRadar | READ | No |
| `0x336164` | _GLOBAL__sub_I_Radar.cpp | — | PARAM | No |
