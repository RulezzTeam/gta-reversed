# Global `PTR_FadeDistMult_0094c300`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94c300` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `6c 63 98 00 00 00 00 00`

**Decoded Value:** `0098636c`

### C-like Declaration

```c
// Global Variable: PTR_FadeDistMult_0094c300
// Address:  0x94c300
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 6c 63 98 00 00 00 00 00
// Decoded value:   0098636c

pointer PTR_FadeDistMult_0094c300 = 0098636c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7fbd40` | CVisibilityPlugins::RenderEntity | CVisibilityPlugins | READ | No |
| `0x7f9fc0` | CVisibilityPlugins::CalculateFadingAtomicAlpha | CVisibilityPlugins | READ | No |
| `0x498430` | CStreaming::DeleteLeastUsedEntityRwObject | CStreaming | READ | No |
| `0x5f78ec` | CRenderer::SetupMapEntityVisibility | CRenderer | READ | No |
| `0x5f66f8` | CRenderer::SetupEntityVisibility | CRenderer | READ | No |
| `0x5f4ce4` | CRenderer::PreRender | CRenderer | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x98636c` | — | — | — | DATA | No |
