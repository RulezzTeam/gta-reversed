# Global `NumActiveMarkers`

| Property | Value |
| -------- | ----- |
| **Address** | `0xdfd260` |
| **Type** | `int32` |
| **Section** | `.bss` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** specialfx.h:315

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: NumActiveMarkers
// Address:  0xdfd260
// Type:     int32
// Base type: sdword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  specialfx.h:315


sdword NumActiveMarkers;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x951d68` | — | — | DATA | No |
| `0x7e5874` | C3dMarkers::Render | C3dMarkers | WRITE | No |
| `0x7e59bc` | C3dMarkers::Render | C3dMarkers | READ | No |
| `0x7e59c8` | C3dMarkers::Render | C3dMarkers | WRITE | No |
| `0x7e428c` | C3dMarkers::Init | C3dMarkers | WRITE | No |
