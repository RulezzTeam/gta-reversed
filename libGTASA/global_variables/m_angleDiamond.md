# Global `m_angleDiamond`

| Property | Value |
| -------- | ----- |
| **Address** | `0xdfd268` |
| **Type** | `float` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** specialfx.h:319

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: m_angleDiamond
// Address:  0xdfd268
// Type:     float
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  specialfx.h:319


float m_angleDiamond;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 10 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94c390` | — | — | DATA | No |
| `0x7e3984` | C3dMarkers::User3dMarkersDraw | C3dMarkers | READ | No |
| `0x7e7d84` | C3dMarkers::PlaceMarker | C3dMarkers | READ | No |
| `0x7e7e7c` | C3dMarkers::PlaceMarker | C3dMarkers | READ | No |
| `0x7e5078` | C3dMarkers::Update | C3dMarkers | READ | No |
| `0x7e508c` | C3dMarkers::Update | C3dMarkers | WRITE | No |
| `0x7e4af4` | CSpecialFX::Update | CSpecialFX | READ | No |
| `0x7e4b08` | CSpecialFX::Update | CSpecialFX | WRITE | No |
| `0x7e4290` | C3dMarkers::Init | C3dMarkers | WRITE | No |
