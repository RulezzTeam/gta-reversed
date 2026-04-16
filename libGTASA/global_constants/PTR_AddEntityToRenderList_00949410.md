# Global `PTR_AddEntityToRenderList_00949410`

| Property | Value |
| -------- | ----- |
| **Address** | `0x949410` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `dc 63 5f 00 00 00 00 00`

**Decoded Value:** `005f63dc`

### C-like Declaration

```c
// Global Variable: PTR_AddEntityToRenderList_00949410
// Address:  0x949410
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): dc 63 5f 00 00 00 00 00
// Decoded value:   005f63dc

pointer PTR_AddEntityToRenderList_00949410 = 005f63dc;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3306c4` | CRenderer::AddEntityToRenderList | CRenderer | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x5f63dc` | CRenderer::AddEntityToRenderList | — | — | DATA | No |
