# Global `ObjPipeline`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9eabf0` |
| **Type** | `RxPipeline *` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** CustomBuildingPipeline.h:49

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ObjPipeline
// Address:  0x9eabf0
// Type:     RxPipeline *
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  CustomBuildingPipeline.h:49


RxPipeline * ObjPipeline;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x950008` | — | — | DATA | No |
| `0x48c974` | CCustomBuildingPipeline::CustomPipeAtomicSetup | CCustomBuildingPipeline | READ | No |
| `0x48c6c0` | CCustomBuildingPipeline::CreatePipe | CCustomBuildingPipeline | WRITE | No |
| `0x48c794` | CCustomBuildingPipeline::DestroyPipe | CCustomBuildingPipeline | READ | No |
| `0x48c7a0` | CCustomBuildingPipeline::DestroyPipe | CCustomBuildingPipeline | WRITE | No |
