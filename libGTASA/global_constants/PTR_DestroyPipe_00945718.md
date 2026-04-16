# Global `PTR_DestroyPipe_00945718`

| Property | Value |
| -------- | ----- |
| **Address** | `0x945718` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `80 c7 48 00 00 00 00 00`

**Decoded Value:** `0048c780`

### C-like Declaration

```c
// Global Variable: PTR_DestroyPipe_00945718
// Address:  0x945718
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 80 c7 48 00 00 00 00 00
// Decoded value:   0048c780

pointer PTR_DestroyPipe_00945718 = 0048c780;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x328cd4` | CCustomBuildingPipeline::DestroyPipe | CCustomBuildingPipeline | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x48c780` | CCustomBuildingPipeline::DestroyPipe | — | — | DATA | No |
