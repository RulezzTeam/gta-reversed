# Global `TempBufferIndicesStoredReflection`

| Property | Value |
| -------- | ----- |
| **Address** | `0xde31d8` |
| **Type** | `Int32` |
| **Section** | `.bss` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** glass.cpp:86

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: TempBufferIndicesStoredReflection
// Address:  0xde31d8
// Type:     Int32
// Base type: sdword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  glass.cpp:86


sdword TempBufferIndicesStoredReflection;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94ba60` | — | — | DATA | No |
| `0x7d0ed0` | CGlass::RenderReflectionPolys | CGlass | READ | No |
| `0x7d0efc` | CGlass::RenderReflectionPolys | CGlass | WRITE | No |
| `0x7d0608` | CGlass::Render | CGlass | WRITE | No |
