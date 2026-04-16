# Global `PTR_ms_colModelBumper1_00950820`

| Property | Value |
| -------- | ----- |
| **Address** | `0x950820` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `08 66 a7 00 00 00 00 00`

**Decoded Value:** `00a76608`

### C-like Declaration

```c
// Global Variable: PTR_ms_colModelBumper1_00950820
// Address:  0x950820
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 08 66 a7 00 00 00 00 00
// Decoded value:   00a76608

pointer PTR_ms_colModelBumper1_00950820 = 00a76608;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x55c090` | CModelInfo::Initialise | CModelInfo | READ | No |
| `0x3330a0` | _GLOBAL__sub_I_TempColModels.cpp | — | READ | No |
| `0x4a67e4` | CTempColModels::Shutdown | CTempColModels | READ | No |
| `0x65cb34` | CTempColModels::Initialise | CTempColModels | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xa76608` | — | — | — | DATA | No |
