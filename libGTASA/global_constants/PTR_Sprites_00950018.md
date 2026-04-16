# Global `PTR_Sprites_00950018`

| Property | Value |
| -------- | ----- |
| **Address** | `0x950018` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `18 fa d1 00 00 00 00 00`

**Decoded Value:** `00d1fa18`

### C-like Declaration

```c
// Global Variable: PTR_Sprites_00950018
// Address:  0x950018
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 18 fa d1 00 00 00 00 00
// Decoded value:   00d1fa18

pointer PTR_Sprites_00950018 = 00d1fa18;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 10 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x61bef4` | CHud::Shutdown | CHud | READ | No |
| `0x47dde0` | CWidgetPlayerInfo::DrawWeaponIcon | CWidgetPlayerInfo | READ | No |
| `0x335d68` | __cxx_global_array_dtor | — | READ | No |
| `0x335db4` | _GLOBAL__sub_I_hud.cpp | — | READ | No |
| `0x61d214` | CHud::DrawRadar | CHud | READ | No |
| `0x61d480` | CHud::DrawRadar | CHud | READ | No |
| `0x65c218` | CHud::Initialise | CHud | READ | No |
| `0x61c9c0` | CHud::DrawCrossHairs | CHud | READ | No |
| `0x61cfa4` | CHud::DrawCrossHairs | CHud | READ | No |
| `0x61ce48` | CHud::DrawCrossHairs | CHud | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xd1fa18` | — | — | — | DATA | No |
