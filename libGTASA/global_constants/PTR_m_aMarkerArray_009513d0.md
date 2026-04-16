# Global `PTR_m_aMarkerArray_009513d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9513d0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `60 bb df 00 00 00 00 00`

**Decoded Value:** `00dfbb60`

### C-like Declaration

```c
// Global Variable: PTR_m_aMarkerArray_009513d0
// Address:  0x9513d0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 60 bb df 00 00 00 00 00
// Decoded value:   00dfbb60

pointer PTR_m_aMarkerArray_009513d0 = 00dfbb60;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 10 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3398e4` | __cxx_global_array_dtor | — | READ | No |
| `0x339a90` | _GLOBAL__sub_I_specialfx.cpp | — | READ | No |
| `0x7e7b0c` | C3dMarkers::PlaceMarker | C3dMarkers | READ | No |
| `0x7e7b3c` | C3dMarkers::PlaceMarker | C3dMarkers | READ | No |
| `0x7e7b8c` | C3dMarkers::PlaceMarker | C3dMarkers | READ | No |
| `0x7e58a4` | C3dMarkers::Render | C3dMarkers | READ | No |
| `0x7e507c` | C3dMarkers::Update | C3dMarkers | READ | No |
| `0x7e4af8` | CSpecialFX::Update | CSpecialFX | READ | No |
| `0x7e41e0` | C3dMarkers::Init | C3dMarkers | READ | No |
| `0x7e4518` | C3dMarkers::Shutdown | C3dMarkers | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xdfbb60` | — | — | — | DATA | No |
