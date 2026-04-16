# Global `PTR_skipNonblendRender_00950370`

| Property | Value |
| -------- | ----- |
| **Address** | `0x950370` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `51 b3 99 00 00 00 00 00`

**Decoded Value:** `0099b351`

### C-like Declaration

```c
// Global Variable: PTR_skipNonblendRender_00950370
// Address:  0x950370
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 51 b3 99 00 00 00 00 00
// Decoded value:   0099b351

pointer PTR_skipNonblendRender_00950370 = 0099b351;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3cd658` | RxOpenGLMeshInstanceData::DrawStored | RxOpenGLMeshInstanceData | READ | No |
| `0x3cd6c0` | _rpSkipNonblendRender | — | READ | No |
| `0x3cd8bc` | _rxOpenGLDefaultAllInOneRenderCB | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x99b351` | — | — | — | DATA | No |
