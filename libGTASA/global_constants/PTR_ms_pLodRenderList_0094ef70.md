# Global `PTR_ms_pLodRenderList_0094ef70`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94ef70` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `00 3e cd 00 00 00 00 00`

**Decoded Value:** `00cd3e00`

### C-like Declaration

```c
// Global Variable: PTR_ms_pLodRenderList_0094ef70
// Address:  0x94ef70
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 00 3e cd 00 00 00 00 00
// Decoded value:   00cd3e00

pointer PTR_ms_pLodRenderList_0094ef70 = 00cd3e00;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 9 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x5f7bc4` | CRenderer::SetupMapEntityVisibility | CRenderer | READ | No |
| `0x5f7a10` | CRenderer::SetupMapEntityVisibility | CRenderer | READ | No |
| `0x5f6acc` | CRenderer::SetupBigBuildingVisibility | CRenderer | READ | No |
| `0x5f6b60` | CRenderer::SetupBigBuildingVisibility | CRenderer | READ | No |
| `0x5f6bc0` | CRenderer::AddToLodRenderList | CRenderer | READ | No |
| `0x5f4c88` | CRenderer::ConstructRenderList | CRenderer | READ | No |
| `0x5f4358` | CRenderer::ConstructReflectionList | CRenderer | READ | No |
| `0x5f43a0` | CRenderer::ResetLodRenderLists | CRenderer | READ | No |
| `0x5f480c` | CRenderer::ProcessLodRenderLists | CRenderer | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xcd3e00` | — | — | — | DATA | No |
