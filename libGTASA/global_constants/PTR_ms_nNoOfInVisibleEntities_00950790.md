# Global `PTR_ms_nNoOfInVisibleEntities_00950790`

| Property | Value |
| -------- | ----- |
| **Address** | `0x950790` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `ec f8 cc 00 00 00 00 00`

**Decoded Value:** `00ccf8ec`

### C-like Declaration

```c
// Global Variable: PTR_ms_nNoOfInVisibleEntities_00950790
// Address:  0x950790
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): ec f8 cc 00 00 00 00 00
// Decoded value:   00ccf8ec

pointer PTR_ms_nNoOfInVisibleEntities_00950790 = 00ccf8ec;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x5f60f0` | CRenderer::ScanSectorList | CRenderer | READ | No |
| `0x5f6114` | CRenderer::ScanSectorList | CRenderer | READ | No |
| `0x5f4c10` | CRenderer::ConstructRenderList | CRenderer | READ | No |
| `0x5f4e20` | CRenderer::PreRender | CRenderer | READ | No |
| `0x5f42c8` | CRenderer::ConstructReflectionList | CRenderer | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xccf8ec` | — | — | — | DATA | No |
