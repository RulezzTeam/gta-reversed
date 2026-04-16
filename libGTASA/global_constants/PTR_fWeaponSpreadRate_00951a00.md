# Global `PTR_fWeaponSpreadRate_00951a00`

| Property | Value |
| -------- | ----- |
| **Address** | `0x951a00` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `00 cb cd 00 00 00 00 00`

**Decoded Value:** `00cdcb00`

### C-like Declaration

```c
// Global Variable: PTR_fWeaponSpreadRate_00951a00
// Address:  0x951a00
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 00 cb cd 00 00 00 00 00
// Decoded value:   00cdcb00

pointer PTR_fWeaponSpreadRate_00951a00 = 00cdcb00;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x60a254` | CWorld::ProcessLineOfSightSectorList | CWorld | READ | No |
| `0x609e18` | CWorld::ProcessLineOfSightSector | CWorld | READ | No |
| `0x801604` | CWeapon::FireInstantHit | CWeapon | READ | No |
| `0x801ec8` | CWeapon::FireInstantHit | CWeapon | READ | No |
| `0x606ed8` | CWorld::Initialise | CWorld | READ | No |
| `0x606e4c` | CWorld::ResetLineTestOptions | CWorld | READ | No |
| `0x805990` | CWeapon::SetUpPelletCol | CWeapon | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xcdcb00` | — | — | — | DATA | No |
