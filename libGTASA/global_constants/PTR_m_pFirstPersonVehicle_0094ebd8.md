# Global `PTR_m_pFirstPersonVehicle_0094ebd8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94ebd8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `f8 3d cd 00 00 00 00 00`

**Decoded Value:** `00cd3df8`

### C-like Declaration

```c
// Global Variable: PTR_m_pFirstPersonVehicle_0094ebd8
// Address:  0x94ebd8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): f8 3d cd 00 00 00 00 00
// Decoded value:   00cd3df8

pointer PTR_m_pFirstPersonVehicle_0094ebd8 = 00cd3df8;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x5f6634` | CRenderer::SetupEntityVisibility | CRenderer | READ | No |
| `0x5f5848` | CRenderer::RenderFirstPersonVehicle | CRenderer | READ | No |
| `0x5f44a0` | CRenderer::ScanWorld | CRenderer | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xcd3df8` | — | — | — | DATA | No |
