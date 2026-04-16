# Global `PTR_RenderPedCB_0094a6c8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94a6c8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `cc b3 7f 00 00 00 00 00`

**Decoded Value:** `007fb3cc`

### C-like Declaration

```c
// Global Variable: PTR_RenderPedCB_0094a6c8
// Address:  0x94a6c8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): cc b3 7f 00 00 00 00 00
// Decoded value:   007fb3cc

pointer PTR_RenderPedCB_0094a6c8 = 007fb3cc;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x55d560` | CPedModelInfo::SetClump | CPedModelInfo | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x7fb3cc` | CVisibilityPlugins::RenderPedCB | — | — | DATA | No |
