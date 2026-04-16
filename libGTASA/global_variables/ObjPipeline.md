# Global `ObjPipeline`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9eabe0` |
| **Type** | `RxPipeline *` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** CustomBuildingDNPipeline.h:37

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ObjPipeline
// Address:  0x9eabe0
// Type:     RxPipeline *
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  CustomBuildingDNPipeline.h:37


RxPipeline * ObjPipeline;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x951bb0` | — | — | DATA | No |
| `0x48b8b4` | CCustomBuildingDNPipeline::DestroyPipe | CCustomBuildingDNPipeline | READ | No |
| `0x48b8c0` | CCustomBuildingDNPipeline::DestroyPipe | CCustomBuildingDNPipeline | WRITE | No |
| `0x48ba94` | CCustomBuildingDNPipeline::CustomPipeAtomicSetup | CCustomBuildingDNPipeline | READ | No |
| `0x48babc` | CCustomBuildingDNPipeline::UsesThisPipeline | CCustomBuildingDNPipeline | READ | No |
| `0x48b7cc` | CCustomBuildingDNPipeline::CreatePipe | CCustomBuildingDNPipeline | WRITE | No |
