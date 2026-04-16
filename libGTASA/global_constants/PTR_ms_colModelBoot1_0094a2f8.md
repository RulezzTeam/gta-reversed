# Global `PTR_ms_colModelBoot1_0094a2f8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94a2f8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `b0 66 a7 00 00 00 00 00`

**Decoded Value:** `00a766b0`

### C-like Declaration

```c
// Global Variable: PTR_ms_colModelBoot1_0094a2f8
// Address:  0x94a2f8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): b0 66 a7 00 00 00 00 00
// Decoded value:   00a766b0

pointer PTR_ms_colModelBoot1_0094a2f8 = 00a766b0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x55c180` | CModelInfo::Initialise | CModelInfo | READ | No |
| `0x333100` | _GLOBAL__sub_I_TempColModels.cpp | — | READ | No |
| `0x4a6808` | CTempColModels::Shutdown | CTempColModels | READ | No |
| `0x65cf98` | CTempColModels::Initialise | CTempColModels | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xa766b0` | — | — | — | DATA | No |
