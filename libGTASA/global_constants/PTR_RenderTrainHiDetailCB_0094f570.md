# Global `PTR_RenderTrainHiDetailCB_0094f570`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94f570` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `fc a9 7f 00 00 00 00 00`

**Decoded Value:** `007fa9fc`

### C-like Declaration

```c
// Global Variable: PTR_RenderTrainHiDetailCB_0094f570
// Address:  0x94f570
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): fc a9 7f 00 00 00 00 00
// Decoded value:   007fa9fc

pointer PTR_RenderTrainHiDetailCB_0094f570 = 007fa9fc;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x55f8ec` | CVehicleModelInfo::SetAtomicRendererCB_Train | CVehicleModelInfo | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x7fa9fc` | CVisibilityPlugins::RenderTrainHiDetailCB | — | — | DATA | No |
