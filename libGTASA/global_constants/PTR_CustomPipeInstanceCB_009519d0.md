# Global `PTR_CustomPipeInstanceCB_009519d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9519d0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `cc ba 48 00 00 00 00 00`

**Decoded Value:** `0048bacc`

### C-like Declaration

```c
// Global Variable: PTR_CustomPipeInstanceCB_009519d0
// Address:  0x9519d0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): cc ba 48 00 00 00 00 00
// Decoded value:   0048bacc

pointer PTR_CustomPipeInstanceCB_009519d0 = 0048bacc;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x48b84c` | CCustomBuildingDNPipeline::CreateCustomObjPipe | CCustomBuildingDNPipeline | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x48bacc` | CCustomBuildingDNPipeline::CustomPipeInstanceCB | — | — | DATA | No |
