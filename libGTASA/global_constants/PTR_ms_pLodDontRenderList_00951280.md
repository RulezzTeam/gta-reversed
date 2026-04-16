# Global `PTR_ms_pLodDontRenderList_00951280`

| Property | Value |
| -------- | ----- |
| **Address** | `0x951280` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `08 3e cd 00 00 00 00 00`

**Decoded Value:** `00cd3e08`

### C-like Declaration

```c
// Global Variable: PTR_ms_pLodDontRenderList_00951280
// Address:  0x951280
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 08 3e cd 00 00 00 00 00
// Decoded value:   00cd3e08

pointer PTR_ms_pLodDontRenderList_00951280 = 00cd3e08;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x5f78a8` | CRenderer::AddToLodDontRenderList | CRenderer | READ | No |
| `0x5f4c8c` | CRenderer::ConstructRenderList | CRenderer | READ | No |
| `0x5f435c` | CRenderer::ConstructReflectionList | CRenderer | READ | No |
| `0x5f43a4` | CRenderer::ResetLodRenderLists | CRenderer | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xcd3e08` | — | — | — | DATA | No |
