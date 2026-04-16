# Global `PTR_ms_cullCompsDist_0094fca8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94fca8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `88 89 e2 00 00 00 00 00`

**Decoded Value:** `00e28988`

### C-like Declaration

```c
// Global Variable: PTR_ms_cullCompsDist_0094fca8
// Address:  0x94fca8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 88 89 e2 00 00 00 00 00
// Decoded value:   00e28988

pointer PTR_ms_cullCompsDist_0094fca8 = 00e28988;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7fb5e4` | CVisibilityPlugins::SetRenderWareCamera | CVisibilityPlugins | READ | No |
| `0x7faa5c` | CVisibilityPlugins::RenderTrainHiDetailCB | CVisibilityPlugins | READ | No |
| `0x7fabd0` | CVisibilityPlugins::RenderTrainHiDetailAlphaCB | CVisibilityPlugins | READ | No |
| `0x7fa40c` | CVisibilityPlugins::RenderVehicleHiDetailCB | CVisibilityPlugins | READ | No |
| `0x7fa580` | CVisibilityPlugins::RenderVehicleHiDetailAlphaCB | CVisibilityPlugins | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xe28988` | — | — | — | DATA | No |
