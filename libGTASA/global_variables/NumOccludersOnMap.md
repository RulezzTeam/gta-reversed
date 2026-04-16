# Global `NumOccludersOnMap`

| Property | Value |
| -------- | ----- |
| **Address** | `0xde8538` |
| **Type** | `Int32` |
| **Section** | `.bss` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** occlusion.h:113

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: NumOccludersOnMap
// Address:  0xde8538
// Type:     Int32
// Base type: sdword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  occlusion.h:113


sdword NumOccludersOnMap;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94e2f0` | — | — | DATA | No |
| `0x7d31c4` | COcclusion::AddOne | COcclusion | READ | No |
| `0x7d326c` | COcclusion::AddOne | COcclusion | WRITE | No |
| `0x7d3024` | COcclusion::Init | COcclusion | WRITE | No |
