# Global `PTR_ms_colModelPed2_0094a798`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94a798` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `98 65 a7 00 00 00 00 00`

**Decoded Value:** `00a76598`

### C-like Declaration

```c
// Global Variable: PTR_ms_colModelPed2_0094a798
// Address:  0x94a798
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 98 65 a7 00 00 00 00 00
// Decoded value:   00a76598

pointer PTR_ms_colModelPed2_0094a798 = 00a76598;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x333060` | _GLOBAL__sub_I_TempColModels.cpp | — | READ | No |
| `0x699814` | CPed::ProcessEntityCollision | CPed | READ | No |
| `0x4a67cc` | CTempColModels::Shutdown | CTempColModels | READ | No |
| `0x65c78c` | CTempColModels::Initialise | CTempColModels | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xa76598` | — | — | — | DATA | No |
