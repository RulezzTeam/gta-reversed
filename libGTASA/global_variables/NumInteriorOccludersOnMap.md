# Global `NumInteriorOccludersOnMap`

| Property | Value |
| -------- | ----- |
| **Address** | `0xde880c` |
| **Type** | `Int32` |
| **Section** | `.bss` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** occlusion.h:115

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: NumInteriorOccludersOnMap
// Address:  0xde880c
// Type:     Int32
// Base type: sdword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  occlusion.h:115


sdword NumInteriorOccludersOnMap;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x951998` | — | — | DATA | No |
| `0x7d313c` | COcclusion::AddOne | COcclusion | READ | No |
| `0x7d326c` | COcclusion::AddOne | COcclusion | WRITE | No |
| `0x7d32d8` | COcclusion::ProcessBeforeRendering | COcclusion | READ | No |
| `0x7d333c` | COcclusion::ProcessBeforeRendering | COcclusion | READ | No |
| `0x7d3028` | COcclusion::Init | COcclusion | WRITE | No |
