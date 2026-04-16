# Global `m_radarRect`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd24614` |
| **Type** | `CRect` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 16 bytes |

## Comments

**EOL Comment:** Radar.h:259

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: m_radarRect
// Address:  0xd24614
// Type:     CRect
// Size:     16 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Radar.h:259


CRect m_radarRect;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94d8a8` | — | — | DATA | No |
| `0x623a70` | CRadar::DrawRadarMap | CRadar | WRITE | No |
| `0x629168` | — | — | READ | No |
| `0x6281e0` | CRadar::SetupRadarRect | CRadar | WRITE | No |
| `0x336224` | _GLOBAL__sub_I_Radar.cpp | — | WRITE | No |
