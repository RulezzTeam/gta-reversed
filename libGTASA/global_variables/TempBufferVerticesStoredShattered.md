# Global `TempBufferVerticesStoredShattered`

| Property | Value |
| -------- | ----- |
| **Address** | `0xde31d4` |
| **Type** | `Int32` |
| **Section** | `.bss` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** glass.cpp:84

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: TempBufferVerticesStoredShattered
// Address:  0xde31d4
// Type:     Int32
// Base type: sdword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  glass.cpp:84


sdword TempBufferVerticesStoredShattered;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 10 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94ff60` | — | — | DATA | No |
| `0x7d0d98` | CGlass::RenderShatteredPolys | CGlass | READ | No |
| `0x7d0dd4` | CGlass::RenderShatteredPolys | CGlass | READ | No |
| `0x7d0e30` | CGlass::RenderShatteredPolys | CGlass | WRITE | No |
| `0x7d05c0` | CGlass::Render | CGlass | WRITE | No |
| `0x7d0ae0` | CFallingGlassPane::Render | CFallingGlassPane | READ | No |
| `0x7d0b38` | CFallingGlassPane::Render | CFallingGlassPane | READ | No |
| `0x7d0bdc` | CFallingGlassPane::Render | CFallingGlassPane | READ | No |
| `0x7d0cb0` | CFallingGlassPane::Render | CFallingGlassPane | WRITE | No |
