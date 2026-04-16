# Global `PTR_RenderOutGeometryBuffer_009461a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9461a0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `bc 6f 7e 00 00 00 00 00`

**Decoded Value:** `007e6fbc`

### C-like Declaration

```c
// Global Variable: PTR_RenderOutGeometryBuffer_009461a0
// Address:  0x9461a0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): bc 6f 7e 00 00 00 00 00
// Decoded value:   007e6fbc

pointer PTR_RenderOutGeometryBuffer_009461a0 = 007e6fbc;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x32a1e4` | CBrightLights::RenderOutGeometryBuffer | CBrightLights | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x7e6fbc` | CBrightLights::RenderOutGeometryBuffer | — | — | DATA | No |
