# Global `m_pRpClumpArray`

| Property | Value |
| -------- | ----- |
| **Address** | `0xdfbb28` |
| **Type** | `RpClump *[7]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 56 bytes |

## Comments

**EOL Comment:** specialfx.h:313

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: m_pRpClumpArray
// Address:  0xdfbb28
// Type:     RpClump *[7]
// Size:     56 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  specialfx.h:313


RpClump *[7] m_pRpClumpArray;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 8 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94e880` | — | — | DATA | No |
| `0x7e7378` | C3dMarker::AddMarker | C3dMarker | DATA | No |
| `0x7e7364` | C3dMarker::AddMarker | C3dMarker | READ | No |
| `0x7e4288` | C3dMarkers::Init | C3dMarkers | WRITE | No |
| `0x7e4404` | C3dMarkers::Init | C3dMarkers | WRITE | No |
| `0x7e458c` | C3dMarkers::Shutdown | C3dMarkers | READ | No |
| `0x7e45a8` | C3dMarkers::Shutdown | C3dMarkers | WRITE | No |
