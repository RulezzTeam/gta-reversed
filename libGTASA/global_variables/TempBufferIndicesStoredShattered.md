# Global `TempBufferIndicesStoredShattered`

| Property | Value |
| -------- | ----- |
| **Address** | `0xde31d0` |
| **Type** | `Int32` |
| **Section** | `.bss` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** glass.cpp:83

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: TempBufferIndicesStoredShattered
// Address:  0xde31d0
// Type:     Int32
// Base type: sdword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  glass.cpp:83


sdword TempBufferIndicesStoredShattered;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 8 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94c510` | — | — | DATA | No |
| `0x7d0e04` | CGlass::RenderShatteredPolys | CGlass | READ | No |
| `0x7d0e34` | CGlass::RenderShatteredPolys | CGlass | WRITE | No |
| `0x7d05d0` | CGlass::Render | CGlass | WRITE | No |
| `0x7d0ac8` | CFallingGlassPane::Render | CFallingGlassPane | READ | No |
| `0x7d0b8c` | CFallingGlassPane::Render | CFallingGlassPane | READ | No |
| `0x7d0c98` | CFallingGlassPane::Render | CFallingGlassPane | WRITE | No |
