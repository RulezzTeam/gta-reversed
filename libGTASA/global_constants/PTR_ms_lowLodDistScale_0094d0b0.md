# Global `PTR_ms_lowLodDistScale_0094d0b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94d0b0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `68 63 98 00 00 00 00 00`

**Decoded Value:** `00986368`

### C-like Declaration

```c
// Global Variable: PTR_ms_lowLodDistScale_0094d0b0
// Address:  0x94d0b0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 68 63 98 00 00 00 00 00
// Decoded value:   00986368

pointer PTR_ms_lowLodDistScale_0094d0b0 = 00986368;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 8 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7fbde8` | CVisibilityPlugins::RenderEntity | CVisibilityPlugins | READ | No |
| `0x7fa044` | CVisibilityPlugins::CalculateFadingAtomicAlpha | CVisibilityPlugins | READ | No |
| `0x4982cc` | CStreaming::DeleteLeastUsedEntityRwObject | CStreaming | READ | No |
| `0x4983d8` | CStreaming::DeleteLeastUsedEntityRwObject | CStreaming | READ | No |
| `0x498404` | CStreaming::DeleteLeastUsedEntityRwObject | CStreaming | READ | No |
| `0x5f79a4` | CRenderer::SetupMapEntityVisibility | CRenderer | READ | No |
| `0x5f4abc` | CRenderer::ConstructRenderList | CRenderer | READ | No |
| `0x5f42a4` | CRenderer::ConstructReflectionList | CRenderer | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x986368` | — | — | — | DATA | No |
