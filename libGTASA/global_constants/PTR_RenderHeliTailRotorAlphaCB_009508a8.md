# Global `PTR_RenderHeliTailRotorAlphaCB_009508a8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9508a8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `a8 a8 7f 00 00 00 00 00`

**Decoded Value:** `007fa8a8`

### C-like Declaration

```c
// Global Variable: PTR_RenderHeliTailRotorAlphaCB_009508a8
// Address:  0x9508a8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): a8 a8 7f 00 00 00 00 00
// Decoded value:   007fa8a8

pointer PTR_RenderHeliTailRotorAlphaCB_009508a8 = 007fa8a8;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x55f868` | CVehicleModelInfo::SetAtomicRendererCB_Heli | CVehicleModelInfo | READ | No |
| `0x55f580` | CVehicleModelInfo::SetAtomicRendererCB_RealHeli | CVehicleModelInfo | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x7fa8a8` | CVisibilityPlugins::RenderHeliTailRotorAlphaCB | — | — | DATA | No |
