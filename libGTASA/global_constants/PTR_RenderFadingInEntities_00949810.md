# Global `PTR_RenderFadingInEntities_00949810`

| Property | Value |
| -------- | ----- |
| **Address** | `0x949810` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `6c 50 5f 00 00 00 00 00`

**Decoded Value:** `005f506c`

### C-like Declaration

```c
// Global Variable: PTR_RenderFadingInEntities_00949810
// Address:  0x949810
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 6c 50 5f 00 00 00 00 00
// Decoded value:   005f506c

pointer PTR_RenderFadingInEntities_00949810 = 005f506c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x330ec4` | CRenderer::RenderFadingInEntities | CRenderer | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x5f506c` | CRenderer::RenderFadingInEntities | — | — | DATA | No |
