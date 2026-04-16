# Global `PTR_RenderHeliRotorAlphaCB_00951fe0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x951fe0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `68 a7 7f 00 00 00 00 00`

**Decoded Value:** `007fa768`

### C-like Declaration

```c
// Global Variable: PTR_RenderHeliRotorAlphaCB_00951fe0
// Address:  0x951fe0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 68 a7 7f 00 00 00 00 00
// Decoded value:   007fa768

pointer PTR_RenderHeliRotorAlphaCB_00951fe0 = 007fa768;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x55f85c` | CVehicleModelInfo::SetAtomicRendererCB_Heli | CVehicleModelInfo | READ | No |
| `0x55f574` | CVehicleModelInfo::SetAtomicRendererCB_RealHeli | CVehicleModelInfo | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x7fa768` | CVisibilityPlugins::RenderHeliRotorAlphaCB | — | — | DATA | No |
