# Global `PTR_CustomPipeRenderCB_0094d988`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94d988` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `f8 bc 48 00 00 00 00 00`

**Decoded Value:** `0048bcf8`

### C-like Declaration

```c
// Global Variable: PTR_CustomPipeRenderCB_0094d988
// Address:  0x94d988
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): f8 bc 48 00 00 00 00 00
// Decoded value:   0048bcf8

pointer PTR_CustomPipeRenderCB_0094d988 = 0048bcf8;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x48b85c` | CCustomBuildingDNPipeline::CreateCustomObjPipe | CCustomBuildingDNPipeline | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x48bcf8` | CCustomBuildingDNPipeline::CustomPipeRenderCB | — | — | DATA | No |
