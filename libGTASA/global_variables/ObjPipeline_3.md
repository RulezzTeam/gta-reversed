# Global `ObjPipeline`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9eac08` |
| **Type** | `RxPipeline *` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** CustomCarEnvMapPipeline.h:136

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ObjPipeline
// Address:  0x9eac08
// Type:     RxPipeline *
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  CustomCarEnvMapPipeline.h:136


RxPipeline * ObjPipeline;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94abb0` | — | — | DATA | No |
| `0x48d8a4` | CCustomCarEnvMapPipeline::CreatePipe | CCustomCarEnvMapPipeline | WRITE | No |
| `0x48dba4` | CCustomCarEnvMapPipeline::DestroyPipe | CCustomCarEnvMapPipeline | READ | No |
| `0x48dbb0` | CCustomCarEnvMapPipeline::DestroyPipe | CCustomCarEnvMapPipeline | WRITE | No |
| `0x48cfa8` | CCustomCarEnvMapPipeline::CustomPipeAtomicSetup | CCustomCarEnvMapPipeline | READ | No |
