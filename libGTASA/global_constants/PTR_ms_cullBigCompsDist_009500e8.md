# Global `PTR_ms_cullBigCompsDist_009500e8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9500e8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `8c 89 e2 00 00 00 00 00`

**Decoded Value:** `00e2898c`

### C-like Declaration

```c
// Global Variable: PTR_ms_cullBigCompsDist_009500e8
// Address:  0x9500e8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 8c 89 e2 00 00 00 00 00
// Decoded value:   00e2898c

pointer PTR_ms_cullBigCompsDist_009500e8 = 00e2898c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7fb604` | CVisibilityPlugins::SetRenderWareCamera | CVisibilityPlugins | READ | No |
| `0x7fadd8` | CVisibilityPlugins::RenderVehicleHiDetailCB_BigVehicle | CVisibilityPlugins | READ | No |
| `0x7faf30` | CVisibilityPlugins::RenderVehicleHiDetailAlphaCB_BigVehicle | CVisibilityPlugins | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xe2898c` | — | — | — | DATA | No |
