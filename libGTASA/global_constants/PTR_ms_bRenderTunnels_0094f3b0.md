# Global `PTR_ms_bRenderTunnels_0094f3b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94f3b0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `11 3e cd 00 00 00 00 00`

**Decoded Value:** `00cd3e11`

### C-like Declaration

```c
// Global Variable: PTR_ms_bRenderTunnels_0094f3b0
// Address:  0x94f3b0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 11 3e cd 00 00 00 00 00
// Decoded value:   00cd3e11

pointer PTR_ms_bRenderTunnels_0094f3b0 = 00cd3e11;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x5f7930` | CRenderer::SetupMapEntityVisibility | CRenderer | READ | No |
| `0x5f64f0` | CRenderer::SetupEntityVisibility | CRenderer | READ | No |
| `0x5f4a8c` | CRenderer::ConstructRenderList | CRenderer | READ | No |
| `0x5f4258` | CRenderer::ConstructReflectionList | CRenderer | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xcd3e11` | — | — | — | DATA | No |
