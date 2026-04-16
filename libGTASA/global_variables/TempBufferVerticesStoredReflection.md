# Global `TempBufferVerticesStoredReflection`

| Property | Value |
| -------- | ----- |
| **Address** | `0xde31dc` |
| **Type** | `Int32` |
| **Section** | `.bss` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** glass.cpp:87

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: TempBufferVerticesStoredReflection
// Address:  0xde31dc
// Type:     Int32
// Base type: sdword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  glass.cpp:87


sdword TempBufferVerticesStoredReflection;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94df08` | — | — | DATA | No |
| `0x7d0e58` | CGlass::RenderReflectionPolys | CGlass | READ | No |
| `0x7d0e98` | CGlass::RenderReflectionPolys | CGlass | READ | No |
| `0x7d0ef8` | CGlass::RenderReflectionPolys | CGlass | WRITE | No |
| `0x7d05e0` | CGlass::Render | CGlass | WRITE | No |
