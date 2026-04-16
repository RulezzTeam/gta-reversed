# Global `ms_colModelBumper1`

| Property | Value |
| -------- | ----- |
| **Address** | `0xa76608` |
| **Type** | `CColModel` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 56 bytes |

## Comments

**EOL Comment:** TempColModels.h:21

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ms_colModelBumper1
// Address:  0xa76608
// Type:     CColModel
// Size:     56 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  TempColModels.h:21


CColModel ms_colModelBumper1;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 8 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x950820` | — | — | DATA | No |
| `0x55c090` | CModelInfo::Initialise | CModelInfo | PARAM | No |
| `0x3330a4` | _GLOBAL__sub_I_TempColModels.cpp | — | PARAM | No |
| `0x3330b0` | _GLOBAL__sub_I_TempColModels.cpp | — | PARAM | No |
| `0x4a67e4` | CTempColModels::Shutdown | CTempColModels | PARAM | No |
| `0x65cb44` | CTempColModels::Initialise | CTempColModels | PARAM | No |
| `0x65cc8c` | CTempColModels::Initialise | CTempColModels | PARAM | No |
