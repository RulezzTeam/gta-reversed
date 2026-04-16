# Global `PTR_ms_colModelWheel1_0094fd70`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94fd70` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `e8 66 a7 00 00 00 00 00`

**Decoded Value:** `00a766e8`

### C-like Declaration

```c
// Global Variable: PTR_ms_colModelWheel1_0094fd70
// Address:  0x94fd70
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): e8 66 a7 00 00 00 00 00
// Decoded value:   00a766e8

pointer PTR_ms_colModelWheel1_0094fd70 = 00a766e8;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x55c1d0` | CModelInfo::Initialise | CModelInfo | READ | No |
| `0x333120` | _GLOBAL__sub_I_TempColModels.cpp | — | READ | No |
| `0x4a6814` | CTempColModels::Shutdown | CTempColModels | READ | No |
| `0x65d104` | CTempColModels::Initialise | CTempColModels | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xa766e8` | — | — | — | DATA | No |
