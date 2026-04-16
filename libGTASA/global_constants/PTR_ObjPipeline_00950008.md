# Global `PTR_ObjPipeline_00950008`

| Property | Value |
| -------- | ----- |
| **Address** | `0x950008` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `f0 ab 9e 00 00 00 00 00`

**Decoded Value:** `009eabf0`

### C-like Declaration

```c
// Global Variable: PTR_ObjPipeline_00950008
// Address:  0x950008
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): f0 ab 9e 00 00 00 00 00
// Decoded value:   009eabf0

pointer PTR_ObjPipeline_00950008 = 009eabf0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x48c964` | CCustomBuildingPipeline::CustomPipeAtomicSetup | CCustomBuildingPipeline | READ | No |
| `0x48c6b4` | CCustomBuildingPipeline::CreatePipe | CCustomBuildingPipeline | READ | No |
| `0x48c790` | CCustomBuildingPipeline::DestroyPipe | CCustomBuildingPipeline | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x9eabf0` | — | — | — | DATA | No |
