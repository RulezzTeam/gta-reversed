# Global `PTR_ObjPipeline_00951bb0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x951bb0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `e0 ab 9e 00 00 00 00 00`

**Decoded Value:** `009eabe0`

### C-like Declaration

```c
// Global Variable: PTR_ObjPipeline_00951bb0
// Address:  0x951bb0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): e0 ab 9e 00 00 00 00 00
// Decoded value:   009eabe0

pointer PTR_ObjPipeline_00951bb0 = 009eabe0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x48b8b0` | CCustomBuildingDNPipeline::DestroyPipe | CCustomBuildingDNPipeline | READ | No |
| `0x48ba84` | CCustomBuildingDNPipeline::CustomPipeAtomicSetup | CCustomBuildingDNPipeline | READ | No |
| `0x48bab8` | CCustomBuildingDNPipeline::UsesThisPipeline | CCustomBuildingDNPipeline | READ | No |
| `0x48b7c0` | CCustomBuildingDNPipeline::CreatePipe | CCustomBuildingDNPipeline | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x9eabe0` | — | — | — | DATA | No |
