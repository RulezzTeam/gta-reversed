# Global `PTR_pPlatebackTexTab_00950990`

| Property | Value |
| -------- | ----- |
| **Address** | `0x950990` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `98 7e dc 00 00 00 00 00`

**Decoded Value:** `00dc7e98`

### C-like Declaration

```c
// Global Variable: PTR_pPlatebackTexTab_00950990
// Address:  0x950990
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 98 7e dc 00 00 00 00 00
// Decoded value:   00dc7e98

pointer PTR_pPlatebackTexTab_00950990 = 00dc7e98;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7c88cc` | CCustomCarPlateMgr::Shutdown | CCustomCarPlateMgr | READ | No |
| `0x7c8a68` | CCustomCarPlateMgr::SetupMaterialPlatebackTexture | CCustomCarPlateMgr | READ | No |
| `0x7c8f94` | SetCarPlateMatCB | — | READ | No |
| `0x7c9064` | SetCarPlateMatAfterUpgradeCB | — | READ | No |
| `0x7c86a4` | CCustomCarPlateMgr::Initialise | CCustomCarPlateMgr | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xdc7e98` | — | — | — | DATA | No |
