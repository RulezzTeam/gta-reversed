# Global `ms_colModelPed1`

| Property | Value |
| -------- | ----- |
| **Address** | `0xa76560` |
| **Type** | `CColModel` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 56 bytes |

## Comments

**EOL Comment:** TempColModels.h:17

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ms_colModelPed1
// Address:  0xa76560
// Type:     CColModel
// Size:     56 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  TempColModels.h:17


CColModel ms_colModelPed1;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 8 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94f510` | — | — | DATA | No |
| `0x333044` | _GLOBAL__sub_I_TempColModels.cpp | — | PARAM | No |
| `0x333050` | _GLOBAL__sub_I_TempColModels.cpp | — | PARAM | No |
| `0x4a67c0` | CTempColModels::Shutdown | CTempColModels | PARAM | No |
| `0x6554c4` | CFileLoader::LoadPedObject | CFileLoader | PARAM | No |
| `0x65c62c` | CTempColModels::Initialise | CTempColModels | PARAM | No |
| `0x65c76c` | CTempColModels::Initialise | CTempColModels | PARAM | No |
