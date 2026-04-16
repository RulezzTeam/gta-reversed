# Global `PTR_SetRenderPipelinesCB_009433a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9433a0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `00 09 56 00 00 00 00 00`

**Decoded Value:** `00560900`

### C-like Declaration

```c
// Global Variable: PTR_SetRenderPipelinesCB_009433a0
// Address:  0x9433a0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 00 09 56 00 00 00 00 00
// Decoded value:   00560900

pointer PTR_SetRenderPipelinesCB_009433a0 = 00560900;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3245e4` | CVehicleModelInfo::SetRenderPipelinesCB | CVehicleModelInfo | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x560900` | CVehicleModelInfo::SetRenderPipelinesCB | — | — | DATA | No |
