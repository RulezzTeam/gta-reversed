# Global `PTR_ms_bRenderOutsideTunnels_0094aa10`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94aa10` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `10 3e cd 00 00 00 00 00`

**Decoded Value:** `00cd3e10`

### C-like Declaration

```c
// Global Variable: PTR_ms_bRenderOutsideTunnels_0094aa10
// Address:  0x94aa10
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 10 3e cd 00 00 00 00 00
// Decoded value:   00cd3e10

pointer PTR_ms_bRenderOutsideTunnels_0094aa10 = 00cd3e10;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x49285c` | CStreaming::Update | CStreaming | READ | No |
| `0x5f7940` | CRenderer::SetupMapEntityVisibility | CRenderer | READ | No |
| `0x5f6500` | CRenderer::SetupEntityVisibility | CRenderer | READ | No |
| `0x5f4ab8` | CRenderer::ConstructRenderList | CRenderer | READ | No |
| `0x5f4284` | CRenderer::ConstructReflectionList | CRenderer | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xcd3e10` | — | — | — | DATA | No |
