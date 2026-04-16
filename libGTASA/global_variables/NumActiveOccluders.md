# Global `NumActiveOccluders`

| Property | Value |
| -------- | ----- |
| **Address** | `0xde9ae0` |
| **Type** | `Int32` |
| **Section** | `.bss` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** occlusion.h:117

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: NumActiveOccluders
// Address:  0xde9ae0
// Type:     Int32
// Base type: sdword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  occlusion.h:117


sdword NumActiveOccluders;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 16 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x9512e0` | — | — | DATA | No |
| `0x7d32c8` | COcclusion::ProcessBeforeRendering | COcclusion | WRITE | No |
| `0x7d3330` | COcclusion::ProcessBeforeRendering | COcclusion | READ | No |
| `0x7d3338` | COcclusion::ProcessBeforeRendering | COcclusion | WRITE | No |
| `0x7d3670` | COcclusion::ProcessBeforeRendering | COcclusion | READ | No |
| `0x7d3714` | COcclusion::ProcessBeforeRendering | COcclusion | WRITE | No |
| `0x7d330c` | COcclusion::ProcessBeforeRendering | COcclusion | READ | No |
| `0x7d3544` | COcclusion::ProcessBeforeRendering | COcclusion | READ | No |
| `0x7d3568` | COcclusion::ProcessBeforeRendering | COcclusion | READ | No |
| `0x7d3570` | COcclusion::ProcessBeforeRendering | COcclusion | WRITE | No |
| `0x7d5790` | COcclusion::IsPositionOccluded | COcclusion | READ | No |
| `0x7d57c4` | COcclusion::IsPositionOccluded | COcclusion | READ | No |
| `0x7d4bc4` | CEntity::IsEntityOccluded | CEntity | READ | No |
| `0x7d4bf0` | CEntity::IsEntityOccluded | CEntity | READ | No |
| `0x7d5718` | CEntity::IsEntityOccluded | CEntity | READ | No |
