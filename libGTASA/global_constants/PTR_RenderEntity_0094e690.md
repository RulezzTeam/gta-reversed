# Global `PTR_RenderEntity_0094e690`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94e690` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `b4 bc 7f 00 00 00 00 00`

**Decoded Value:** `007fbcb4`

### C-like Declaration

```c
// Global Variable: PTR_RenderEntity_0094e690
// Address:  0x94e690
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): b4 bc 7f 00 00 00 00 00
// Decoded value:   007fbcb4

pointer PTR_RenderEntity_0094e690 = 007fbcb4;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7fbbc8` | CVisibilityPlugins::InsertEntityIntoSortedList | CVisibilityPlugins | READ | No |
| `0x7fbc68` | CVisibilityPlugins::InsertEntityIntoSortedList | CVisibilityPlugins | READ | No |
| `0x7fbf90` | CVisibilityPlugins::InsertEntityIntoReallyDrawLastList | CVisibilityPlugins | READ | No |
| `0x7fc02c` | CVisibilityPlugins::InsertEntityIntoUnderwaterList | CVisibilityPlugins | READ | No |
| `0x5f4e78` | CRenderer::PreRender | CRenderer | READ | No |
| `0x5f4ed0` | CRenderer::PreRender | CRenderer | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x7fbcb4` | CVisibilityPlugins::RenderEntity | — | — | DATA | No |
