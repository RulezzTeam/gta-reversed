# Global `TempBufferIndicesStoredHiLight`

| Property | Value |
| -------- | ----- |
| **Address** | `0xde31c8` |
| **Type** | `Int32` |
| **Section** | `.bss` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** glass.cpp:80

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: TempBufferIndicesStoredHiLight
// Address:  0xde31c8
// Type:     Int32
// Base type: sdword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  glass.cpp:80


sdword TempBufferIndicesStoredHiLight;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 8 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x9512e8` | — | — | DATA | No |
| `0x7d0d58` | CGlass::RenderHiLightPolys | CGlass | READ | No |
| `0x7d0d74` | CGlass::RenderHiLightPolys | CGlass | WRITE | No |
| `0x7d0600` | CGlass::Render | CGlass | WRITE | No |
| `0x7d0840` | CFallingGlassPane::Render | CFallingGlassPane | READ | No |
| `0x7d0a04` | CFallingGlassPane::Render | CFallingGlassPane | READ | No |
| `0x7d0a74` | CFallingGlassPane::Render | CFallingGlassPane | WRITE | No |
