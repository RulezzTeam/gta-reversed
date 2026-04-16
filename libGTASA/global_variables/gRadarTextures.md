# Global `gRadarTextures`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd21090` |
| **Type** | `RwTexture *[144]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1152 bytes |

## Comments

**EOL Comment:** Radar.cpp:57

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: gRadarTextures
// Address:  0xd21090
// Type:     RwTexture *[144]
// Size:     1152 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Radar.cpp:57


RwTexture *[144] gRadarTextures;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 14 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94bce8` | — | — | DATA | No |
| `0x623274` | CRadar::Shutdown | CRadar | READ | No |
| `0x623280` | CRadar::Shutdown | CRadar | WRITE | No |
| `0x62338c` | CRadar::RemoveRadarSections | CRadar | READ | No |
| `0x623398` | CRadar::RemoveRadarSections | CRadar | WRITE | No |
| `0x628ab4` | CRadar::DrawRadarSection | CRadar | DATA | No |
| `0x628df4` | CRadar::DrawRadarSectionMap | CRadar | DATA | No |
| `0x628280` | CRadar::RequestMapSection | CRadar | DATA | No |
| `0x6282bc` | CRadar::RequestMapSection | CRadar | DATA | No |
| `0x628320` | CRadar::RemoveMapSection | CRadar | DATA | No |
| `0x628330` | CRadar::RemoveMapSection | CRadar | DATA | No |
| `0x6283d0` | CRadar::StreamRadarSections | CRadar | READ | No |
| `0x628418` | CRadar::StreamRadarSections | CRadar | WRITE | No |
