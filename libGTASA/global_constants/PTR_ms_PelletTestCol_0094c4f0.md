# Global `PTR_ms_PelletTestCol_0094c4f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94c4f0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `30 b0 e2 00 00 00 00 00`

**Decoded Value:** `00e2b030`

### C-like Declaration

```c
// Global Variable: PTR_ms_PelletTestCol_0094c4f0
// Address:  0x94c4f0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 30 b0 e2 00 00 00 00 00
// Decoded value:   00e2b030

pointer PTR_ms_PelletTestCol_0094c4f0 = 00e2b030;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x339ec0` | _GLOBAL__sub_I_Weapon.cpp | — | READ | No |
| `0x802008` | CWeapon::FireInstantHit | CWeapon | READ | No |
| `0x800ae8` | CWeapon::ShutdownWeapons | CWeapon | READ | No |
| `0x805908` | CWeapon::SetUpPelletCol | CWeapon | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xe2b030` | — | — | — | DATA | No |
