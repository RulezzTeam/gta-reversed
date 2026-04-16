# Global `PTR_skipBlendRender_009509f8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9509f8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `50 b3 99 00 00 00 00 00`

**Decoded Value:** `0099b350`

### C-like Declaration

```c
// Global Variable: PTR_skipBlendRender_009509f8
// Address:  0x9509f8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 50 b3 99 00 00 00 00 00
// Decoded value:   0099b350

pointer PTR_skipBlendRender_009509f8 = 0099b350;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3cd638` | RxOpenGLMeshInstanceData::DrawStored | RxOpenGLMeshInstanceData | READ | No |
| `0x3cd6ac` | _rpSkipBlendRender | — | READ | No |
| `0x3cd788` | _rxOpenGLDefaultAllInOneRenderCB | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x99b350` | — | — | — | DATA | No |
