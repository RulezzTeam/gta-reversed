# Global `TempBufferVerticesStoredHiLight`

| Property | Value |
| -------- | ----- |
| **Address** | `0xde31cc` |
| **Type** | `Int32` |
| **Section** | `.bss` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** glass.cpp:81

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: TempBufferVerticesStoredHiLight
// Address:  0xde31cc
// Type:     Int32
// Base type: sdword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  glass.cpp:81


sdword TempBufferVerticesStoredHiLight;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 10 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94d338` | — | — | DATA | No |
| `0x7d0cf4` | CGlass::RenderHiLightPolys | CGlass | READ | No |
| `0x7d0d30` | CGlass::RenderHiLightPolys | CGlass | READ | No |
| `0x7d0d70` | CGlass::RenderHiLightPolys | CGlass | WRITE | No |
| `0x7d05f4` | CGlass::Render | CGlass | WRITE | No |
| `0x7d0854` | CFallingGlassPane::Render | CFallingGlassPane | READ | No |
| `0x7d0880` | CFallingGlassPane::Render | CFallingGlassPane | READ | No |
| `0x7d0a00` | CFallingGlassPane::Render | CFallingGlassPane | READ | No |
| `0x7d0a88` | CFallingGlassPane::Render | CFallingGlassPane | WRITE | No |
