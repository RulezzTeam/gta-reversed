# Global `ms_colModelDoor1`

| Property | Value |
| -------- | ----- |
| **Address** | `0xa765d0` |
| **Type** | `CColModel` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 56 bytes |

## Comments

**EOL Comment:** TempColModels.h:20

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ms_colModelDoor1
// Address:  0xa765d0
// Type:     CColModel
// Size:     56 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  TempColModels.h:20


CColModel ms_colModelDoor1;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 8 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94dd38` | — | — | DATA | No |
| `0x55c028` | CModelInfo::Initialise | CModelInfo | PARAM | No |
| `0x333084` | _GLOBAL__sub_I_TempColModels.cpp | — | PARAM | No |
| `0x333090` | _GLOBAL__sub_I_TempColModels.cpp | — | PARAM | No |
| `0x4a67d8` | CTempColModels::Shutdown | CTempColModels | PARAM | No |
| `0x65ca20` | CTempColModels::Initialise | CTempColModels | PARAM | No |
| `0x65cb14` | CTempColModels::Initialise | CTempColModels | PARAM | No |
