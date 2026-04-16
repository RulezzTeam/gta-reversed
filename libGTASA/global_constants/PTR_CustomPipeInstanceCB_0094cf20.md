# Global `PTR_CustomPipeInstanceCB_0094cf20`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94cf20` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `d4 cf 48 00 00 00 00 00`

**Decoded Value:** `0048cfd4`

### C-like Declaration

```c
// Global Variable: PTR_CustomPipeInstanceCB_0094cf20
// Address:  0x94cf20
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): d4 cf 48 00 00 00 00 00
// Decoded value:   0048cfd4

pointer PTR_CustomPipeInstanceCB_0094cf20 = 0048cfd4;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x48d838` | CCustomCarEnvMapPipeline::CreateCustomOpenGLObjPipe | CCustomCarEnvMapPipeline | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x48cfd4` | CCustomCarEnvMapPipeline::CustomPipeInstanceCB | — | — | DATA | No |
