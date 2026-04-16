# Global `PTR_SetAtomicRendererCB_009510f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9510f0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `1c f4 55 00 00 00 00 00`

**Decoded Value:** `0055f41c`

### C-like Declaration

```c
// Global Variable: PTR_SetAtomicRendererCB_009510f0
// Address:  0x9510f0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 1c f4 55 00 00 00 00 00
// Decoded value:   0055f41c

pointer PTR_SetAtomicRendererCB_009510f0 = 0055f41c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x55e328` | CVehicleModelInfo::SetAtomicRenderCallbacks | CVehicleModelInfo | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x55f41c` | CVehicleModelInfo::SetAtomicRendererCB | — | — | DATA | No |
