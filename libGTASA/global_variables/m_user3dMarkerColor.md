# Global `m_user3dMarkerColor`

| Property | Value |
| -------- | ----- |
| **Address** | `0xdfe4b4` |
| **Type** | `RwRGBA` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** specialfx.h:277

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: m_user3dMarkerColor
// Address:  0xdfe4b4
// Type:     RwRGBA
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  specialfx.h:277


RwRGBA m_user3dMarkerColor;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94a710` | — | — | DATA | No |
| `0x7e39dc` | C3dMarkers::User3dMarkersDraw | C3dMarkers | WRITE | No |
| `0x7e3a70` | C3dMarkers::User3dMarkerAtomicCB | C3dMarkers | READ | No |
| `0x7e3e24` | C3dMarkers::DirectionArrowsDraw | C3dMarkers | WRITE | No |
| `0x7e3ec4` | C3dMarkers::DirectionArrowsDraw | C3dMarkers | WRITE | No |
