# Global `PTR_m_alphaEntityList_0094daf0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94daf0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `78 87 e2 00 00 00 00 00`

**Decoded Value:** `00e28778`

### C-like Declaration

```c
// Global Variable: PTR_m_alphaEntityList_0094daf0
// Address:  0x94daf0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 78 87 e2 00 00 00 00 00
// Decoded value:   00e28778

pointer PTR_m_alphaEntityList_0094daf0 = 00e28778;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 8 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7fba28` | CVisibilityPlugins::InitAlphaEntityList | CVisibilityPlugins | READ | No |
| `0x7fbc1c` | CVisibilityPlugins::InsertEntityIntoSortedList | CVisibilityPlugins | READ | No |
| `0x7f9988` | CVisibilityPlugins::Shutdown | CVisibilityPlugins | READ | No |
| `0x7f96b0` | CVisibilityPlugins::Initialise | CVisibilityPlugins | READ | No |
| `0x5f4e60` | CRenderer::PreRender | CRenderer | READ | No |
| `0x7fc07c` | CVisibilityPlugins::InsertObjectIntoSortedList | CVisibilityPlugins | READ | No |
| `0x7fc2b8` | CVisibilityPlugins::RenderFadingEntities | CVisibilityPlugins | READ | No |
| `0x7fc324` | CVisibilityPlugins::RenderFadingEntities | CVisibilityPlugins | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xe28778` | — | — | — | DATA | No |
