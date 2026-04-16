# Global `ms_colModelBoot1`

| Property | Value |
| -------- | ----- |
| **Address** | `0xa766b0` |
| **Type** | `CColModel` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 56 bytes |

## Comments

**EOL Comment:** TempColModels.h:24

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ms_colModelBoot1
// Address:  0xa766b0
// Type:     CColModel
// Size:     56 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  TempColModels.h:24


CColModel ms_colModelBoot1;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 8 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94a2f8` | — | — | DATA | No |
| `0x55c180` | CModelInfo::Initialise | CModelInfo | PARAM | No |
| `0x333104` | _GLOBAL__sub_I_TempColModels.cpp | — | PARAM | No |
| `0x333110` | _GLOBAL__sub_I_TempColModels.cpp | — | PARAM | No |
| `0x4a6808` | CTempColModels::Shutdown | CTempColModels | PARAM | No |
| `0x65cfa8` | CTempColModels::Initialise | CTempColModels | PARAM | No |
| `0x65d0e4` | CTempColModels::Initialise | CTempColModels | PARAM | No |
