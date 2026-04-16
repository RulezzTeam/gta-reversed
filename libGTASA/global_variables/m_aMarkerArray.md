# Global `m_aMarkerArray`

| Property | Value |
| -------- | ----- |
| **Address** | `0xdfbb60` |
| **Type** | `C3dMarker[32]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 5888 bytes |

## Comments

**EOL Comment:** specialfx.h:314

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: m_aMarkerArray
// Address:  0xdfbb60
// Type:     C3dMarker[32]
// Size:     5888 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  specialfx.h:314


C3dMarker[32] m_aMarkerArray;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x9513d0` | — | — | DATA | No |
| `0x339a08` | __cxx_global_array_dtor | — | PARAM | No |
| `0x7e59b4` | C3dMarkers::Render | C3dMarkers | PARAM | No |
| `0x7e5098` | C3dMarkers::Update | C3dMarkers | PARAM | No |
| `0x7e4b14` | CSpecialFX::Update | CSpecialFX | PARAM | No |
