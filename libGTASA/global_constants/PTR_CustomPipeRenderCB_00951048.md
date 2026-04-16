# Global `PTR_CustomPipeRenderCB_00951048`

| Property | Value |
| -------- | ----- |
| **Address** | `0x951048` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `d0 d1 48 00 00 00 00 00`

**Decoded Value:** `0048d1d0`

### C-like Declaration

```c
// Global Variable: PTR_CustomPipeRenderCB_00951048
// Address:  0x951048
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): d0 d1 48 00 00 00 00 00
// Decoded value:   0048d1d0

pointer PTR_CustomPipeRenderCB_00951048 = 0048d1d0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x48d848` | CCustomCarEnvMapPipeline::CreateCustomOpenGLObjPipe | CCustomCarEnvMapPipeline | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x48d1d0` | CCustomCarEnvMapPipeline::CustomPipeRenderCB | — | — | DATA | No |
