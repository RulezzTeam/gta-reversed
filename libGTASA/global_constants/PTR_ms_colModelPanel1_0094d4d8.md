# Global `PTR_ms_colModelPanel1_0094d4d8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94d4d8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `40 66 a7 00 00 00 00 00`

**Decoded Value:** `00a76640`

### C-like Declaration

```c
// Global Variable: PTR_ms_colModelPanel1_0094d4d8
// Address:  0x94d4d8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 40 66 a7 00 00 00 00 00
// Decoded value:   00a76640

pointer PTR_ms_colModelPanel1_0094d4d8 = 00a76640;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x55c0e0` | CModelInfo::Initialise | CModelInfo | READ | No |
| `0x3330c0` | _GLOBAL__sub_I_TempColModels.cpp | — | READ | No |
| `0x4a67f0` | CTempColModels::Shutdown | CTempColModels | READ | No |
| `0x65ccac` | CTempColModels::Initialise | CTempColModels | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xa76640` | — | — | — | DATA | No |
