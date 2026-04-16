# Global `PTR_ms_colModelWeapon_0094a6e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94a6e0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `90 67 a7 00 00 00 00 00`

**Decoded Value:** `00a76790`

### C-like Declaration

```c
// Global Variable: PTR_ms_colModelWeapon_0094a6e0
// Address:  0x94a6e0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 90 67 a7 00 00 00 00 00
// Decoded value:   00a76790

pointer PTR_ms_colModelWeapon_0094a6e0 = 00a76790;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x333180` | _GLOBAL__sub_I_TempColModels.cpp | — | READ | No |
| `0x4a6838` | CTempColModels::Shutdown | CTempColModels | READ | No |
| `0x654c1c` | CFileLoader::LoadWeaponObject | CFileLoader | READ | No |
| `0x65d398` | CTempColModels::Initialise | CTempColModels | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xa76790` | — | — | — | DATA | No |
