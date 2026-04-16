# Global `PTR_ObjPipeline_0094abb0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94abb0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `08 ac 9e 00 00 00 00 00`

**Decoded Value:** `009eac08`

### C-like Declaration

```c
// Global Variable: PTR_ObjPipeline_0094abb0
// Address:  0x94abb0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 08 ac 9e 00 00 00 00 00
// Decoded value:   009eac08

pointer PTR_ObjPipeline_0094abb0 = 009eac08;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x48d8a0` | CCustomCarEnvMapPipeline::CreatePipe | CCustomCarEnvMapPipeline | READ | No |
| `0x48db9c` | CCustomCarEnvMapPipeline::DestroyPipe | CCustomCarEnvMapPipeline | READ | No |
| `0x48cfa4` | CCustomCarEnvMapPipeline::CustomPipeAtomicSetup | CCustomCarEnvMapPipeline | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x9eac08` | — | — | — | DATA | No |
