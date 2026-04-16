# Global `PTR_m_alphaUnderwaterEntityList_00949f90`

| Property | Value |
| -------- | ----- |
| **Address** | `0x949f90` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `20 88 e2 00 00 00 00 00`

**Decoded Value:** `00e28820`

### C-like Declaration

```c
// Global Variable: PTR_m_alphaUnderwaterEntityList_00949f90
// Address:  0x949f90
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 20 88 e2 00 00 00 00 00
// Decoded value:   00e28820

pointer PTR_m_alphaUnderwaterEntityList_00949f90 = 00e28820;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7fbab8` | CVisibilityPlugins::InitAlphaEntityList | CVisibilityPlugins | READ | No |
| `0x7fbc18` | CVisibilityPlugins::InsertEntityIntoSortedList | CVisibilityPlugins | READ | No |
| `0x7fbfe0` | CVisibilityPlugins::InsertEntityIntoUnderwaterList | CVisibilityPlugins | READ | No |
| `0x7f99a0` | CVisibilityPlugins::Shutdown | CVisibilityPlugins | READ | No |
| `0x7f9768` | CVisibilityPlugins::Initialise | CVisibilityPlugins | READ | No |
| `0x5f4eb8` | CRenderer::PreRender | CRenderer | READ | No |
| `0x7fc3a8` | CVisibilityPlugins::RenderFadingUnderwaterEntities | CVisibilityPlugins | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xe28820` | — | — | — | DATA | No |
