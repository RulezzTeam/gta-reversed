# Global `ms_colModelBBox`

| Property | Value |
| -------- | ----- |
| **Address** | `0xa760c8` |
| **Type** | `CColModel` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 56 bytes |

## Comments

**EOL Comment:** TempColModels.h:15

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ms_colModelBBox
// Address:  0xa760c8
// Type:     CColModel
// Size:     56 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  TempColModels.h:15


CColModel ms_colModelBBox;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94f2f8` | — | — | DATA | No |
| `0x332f58` | _GLOBAL__sub_I_TempColModels.cpp | — | PARAM | No |
| `0x332f70` | _GLOBAL__sub_I_TempColModels.cpp | — | PARAM | No |
| `0x4a67b4` | CTempColModels::Shutdown | CTempColModels | PARAM | No |
| `0x654cd8` | CFileLoader::LoadClumpObject | CFileLoader | PARAM | No |
| `0x65c4c8` | CTempColModels::Initialise | CTempColModels | PARAM | No |
