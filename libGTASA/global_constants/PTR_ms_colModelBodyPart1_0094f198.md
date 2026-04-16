# Global `PTR_ms_colModelBodyPart1_0094f198`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94f198` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `20 67 a7 00 00 00 00 00`

**Decoded Value:** `00a76720`

### C-like Declaration

```c
// Global Variable: PTR_ms_colModelBodyPart1_0094f198
// Address:  0x94f198
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 20 67 a7 00 00 00 00 00
// Decoded value:   00a76720

pointer PTR_ms_colModelBodyPart1_0094f198 = 00a76720;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x55c220` | CModelInfo::Initialise | CModelInfo | READ | No |
| `0x333140` | _GLOBAL__sub_I_TempColModels.cpp | — | READ | No |
| `0x4a6820` | CTempColModels::Shutdown | CTempColModels | READ | No |
| `0x65d1e8` | CTempColModels::Initialise | CTempColModels | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xa76720` | — | — | — | DATA | No |
