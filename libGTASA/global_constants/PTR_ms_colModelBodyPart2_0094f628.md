# Global `PTR_ms_colModelBodyPart2_0094f628`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94f628` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `58 67 a7 00 00 00 00 00`

**Decoded Value:** `00a76758`

### C-like Declaration

```c
// Global Variable: PTR_ms_colModelBodyPart2_0094f628
// Address:  0x94f628
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 58 67 a7 00 00 00 00 00
// Decoded value:   00a76758

pointer PTR_ms_colModelBodyPart2_0094f628 = 00a76758;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x55c270` | CModelInfo::Initialise | CModelInfo | READ | No |
| `0x333160` | _GLOBAL__sub_I_TempColModels.cpp | — | READ | No |
| `0x4a682c` | CTempColModels::Shutdown | CTempColModels | READ | No |
| `0x65d2c8` | CTempColModels::Initialise | CTempColModels | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xa76758` | — | — | — | DATA | No |
