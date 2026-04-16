# Global `ms_colModelWeapon`

| Property | Value |
| -------- | ----- |
| **Address** | `0xa76790` |
| **Type** | `CColModel` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 56 bytes |

## Comments

**EOL Comment:** TempColModels.h:28

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ms_colModelWeapon
// Address:  0xa76790
// Type:     CColModel
// Size:     56 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  TempColModels.h:28


CColModel ms_colModelWeapon;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94a6e0` | — | — | DATA | No |
| `0x333184` | _GLOBAL__sub_I_TempColModels.cpp | — | PARAM | No |
| `0x33319c` | _GLOBAL__sub_I_TempColModels.cpp | — | PARAM | No |
| `0x4a6838` | CTempColModels::Shutdown | CTempColModels | PARAM | No |
| `0x654c1c` | CFileLoader::LoadWeaponObject | CFileLoader | PARAM | No |
| `0x65d3c8` | CTempColModels::Initialise | CTempColModels | WRITE | No |
