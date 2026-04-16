# Function: `ReInitialise`

> **Qualified Name:** `CHud::ReInitialise`

| Property | Value |
| -------- | ----- |
| **Address** | `0x61bf40` |
| **Signature** | `void ReInitialise(void)` |
| **Return Type** | `void` |
| **Namespace** | `CHud` |
| **Class** | `CHud` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 149 |
| **Body Range** | `0x61bf40` .. `0x61c193` |

## Function Metadata

**Comment:**

hud.cpp:327
DWARF DIE: b016e9
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x61bf40
 * Qualified namespace: CHud
 * Class / struct (namespace): CHud
 * Signature: void ReInitialise(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: memset @ 0x31fff0 | <EXTERNAL>
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* hud.cpp:327
   DWARF DIE: b016e9
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CHud::ReInitialise(void)

{
                    /* Unresolved local var: Int32 Counter@[???]
                       Unresolved local var: Int32 Counter2@[???] */
  m_Wants_To_Draw_Hud = true;
  m_Wants_To_Draw_3dMarkers = true;
  m_ZoneNameTimer = 0;
  m_pZoneName = (GxtChar *)0x0;
  m_pLastZoneName = (GxtChar *)0x0;
  m_ZoneState = 0;
  m_pVehicleName = (GxtChar *)0x0;
  m_pLastVehicleName = (GxtChar *)0x0;
  m_pVehicleNameToPrint = (GxtChar *)0x0;
  m_VehicleNameTimer = 0;
  m_VehicleFadeTimer = 0;
  m_VehicleState = 0;
  memset(m_Message,0,800);
  BigMessageInUse[4] = 0.0;
  BigMessageInUse[5] = 0.0;
  BigMessageInUse[6] = 0.0;
  BigMessageInUse[7] = 0.0;
  BigMessageInUse[0] = 0.0;
  BigMessageInUse[1] = 0.0;
  BigMessageInUse[2] = 0.0;
  BigMessageInUse[3] = 0.0;
  memset(m_BigMessage,0,0x800);
  m_ItemToFlash = -1;
  PagerXOffset = 150.0;
  m_EnergyLostState = 5;
  m_DisplayScoreState = 5;
  m_WantedState = 5;
  m_WeaponState = 5;
  m_LastTimeEnergyLost = CWorld::Players[CWorld::PlayerInFocus].LastTimeEnergyLost;
  bScriptDontDisplayRadar = '\0';
  bScriptForceDisplayWithCounters = '\0';
  bScriptDontDisplayVehicleName = '\0';
  bScriptDontDisplayAreaName = '\0';
  OddJob2On = 0;
  OddJob2Timer = 0;
  OddJob2XOffset = 0.0;
  OddJob2OffTimer = 0.0;
  m_EnergyLostTimer = 0;
  m_EnergyLostFadeTimer = 0;
  m_DisplayScoreTimer = 0;
  m_DisplayScoreFadeTimer = 0;
  m_LastWanted = 0;
  m_WantedTimer = 0;
  m_WantedFadeTimer = 0;
  m_LastWeapon = 0;
  m_WeaponTimer = 0;
  m_WeaponFadeTimer = 0;
  m_LastDisplayScore = CWorld::Players[CWorld::PlayerInFocus].DisplayScore;
  m_LastBreathTime = 0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x61bf5c` | **COPY** | `(ram, 0xd20d8c, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1 | `0x61bf6c` | **COPY** | `(ram, 0xd20d8d, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 2 | `0x61bf80` | **COPY** | `(ram, 0xd20d80, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 3 | `0x61bf8c` | **COPY** | `(ram, 0xd1fa48, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 4 | `0x61bf98` | **COPY** | `(ram, 0xd1fa50, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 5 | `0x61bfa4` | **COPY** | `(ram, 0xd20d88, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 6 | `0x61bfb0` | **COPY** | `(ram, 0xd20d90, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 7 | `0x61bfbc` | **COPY** | `(ram, 0xd20d98, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 8 | `0x61bfc8` | **COPY** | `(ram, 0xd20db0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 9 | `0x61bfd4` | **COPY** | `(ram, 0xd20da0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 10 | `0x61bfe0` | **COPY** | `(ram, 0xd20da4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 11 | `0x61bfe4` | **COPY** | `(ram, 0xd20da8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 12 | `0x61bfec` | **CALL** | `` | `(ram, 0x31fff0, 8), (unique, 0x10000032, 8), (const, 0x0, 4), (const,...` | Direct function call |
| 13 | `0x61bfec` | **INDIRECT** | `(ram, 0x986b44, 4)` | `(ram, 0x986b44, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x61bfec` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x61bfec` | **INDIRECT** | `(ram, 0xd1fa10, 2)` | `(ram, 0xd1fa10, 2), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x61bfec` | **INDIRECT** | `(ram, 0xd1fa48, 8)` | `(ram, 0xd1fa48, 8), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x61bfec` | **INDIRECT** | `(ram, 0xd1fa50, 8)` | `(ram, 0xd1fa50, 8), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x61bfec` | **INDIRECT** | `(ram, 0xd20d80, 4)` | `(ram, 0xd20d80, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x61bfec` | **INDIRECT** | `(ram, 0xd20d88, 4)` | `(ram, 0xd20d88, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x61bfec` | **INDIRECT** | `(ram, 0xd20d8c, 1)` | `(ram, 0xd20d8c, 1), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x61bfec` | **INDIRECT** | `(ram, 0xd20d8d, 1)` | `(ram, 0xd20d8d, 1), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x61bfec` | **INDIRECT** | `(ram, 0xd20d90, 8)` | `(ram, 0xd20d90, 8), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x61bfec` | **INDIRECT** | `(ram, 0xd20d98, 8)` | `(ram, 0xd20d98, 8), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x61bfec` | **INDIRECT** | `(ram, 0xd20da0, 4)` | `(ram, 0xd20da0, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x61bfec` | **INDIRECT** | `(ram, 0xd20da4, 4)` | `(ram, 0xd20da4, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x61bfec` | **INDIRECT** | `(ram, 0xd20da8, 4)` | `(ram, 0xd20da8, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x61bfec` | **INDIRECT** | `(ram, 0xd20db0, 8)` | `(ram, 0xd20db0, 8), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x61bfec` | **INDIRECT** | `(ram, 0xd20db8, 4)` | `(ram, 0xd20db8, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x61bfec` | **INDIRECT** | `(ram, 0xd20dbc, 4)` | `(ram, 0xd20dbc, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x61bfec` | **INDIRECT** | `(ram, 0xd20dc0, 4)` | `(ram, 0xd20dc0, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x61bfec` | **INDIRECT** | `(ram, 0xd20dc4, 4)` | `(ram, 0xd20dc4, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x61bfec` | **INDIRECT** | `(ram, 0xd20dc8, 4)` | `(ram, 0xd20dc8, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x61bfec` | **INDIRECT** | `(ram, 0xd20dcc, 4)` | `(ram, 0xd20dcc, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x61bfec` | **INDIRECT** | `(ram, 0xd20dd0, 4)` | `(ram, 0xd20dd0, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x61bfec` | **INDIRECT** | `(ram, 0xd20dd4, 4)` | `(ram, 0xd20dd4, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x61bfec` | **INDIRECT** | `(ram, 0xd20dd8, 4)` | `(ram, 0xd20dd8, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x61bfec` | **INDIRECT** | `(ram, 0xd20ddc, 4)` | `(ram, 0xd20ddc, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x61bfec` | **INDIRECT** | `(ram, 0xd20de0, 4)` | `(ram, 0xd20de0, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x61bfec` | **INDIRECT** | `(ram, 0xd20de4, 4)` | `(ram, 0xd20de4, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x61bfec` | **INDIRECT** | `(ram, 0xd20de8, 4)` | `(ram, 0xd20de8, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x61bfec` | **INDIRECT** | `(ram, 0xd20dec, 4)` | `(ram, 0xd20dec, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x61bfec` | **INDIRECT** | `(ram, 0xd20df0, 4)` | `(ram, 0xd20df0, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x61bfec` | **INDIRECT** | `(ram, 0xd20df4, 4)` | `(ram, 0xd20df4, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x61bfec` | **INDIRECT** | `(ram, 0xd20df8, 4)` | `(ram, 0xd20df8, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x61bfec` | **INDIRECT** | `(ram, 0xd20dfc, 1)` | `(ram, 0xd20dfc, 1), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x61bfec` | **INDIRECT** | `(ram, 0xd20dfd, 1)` | `(ram, 0xd20dfd, 1), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x61bfec` | **INDIRECT** | `(ram, 0xd20dfe, 1)` | `(ram, 0xd20dfe, 1), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x61bfec` | **INDIRECT** | `(ram, 0xd20dff, 1)` | `(ram, 0xd20dff, 1), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x61bfec` | **INDIRECT** | `(ram, 0xd20e00, 8)` | `(ram, 0xd20e00, 8), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x61bfec` | **INDIRECT** | `(ram, 0xd20e08, 8)` | `(ram, 0xd20e08, 8), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x61bfec` | **INDIRECT** | `(ram, 0xd20e10, 8)` | `(ram, 0xd20e10, 8), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x61bfec` | **INDIRECT** | `(ram, 0xd20e18, 8)` | `(ram, 0xd20e18, 8), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x61bfec` | **INDIRECT** | `(ram, 0xd20e60, 2)` | `(ram, 0xd20e60, 2), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x61bfec` | **INDIRECT** | `(ram, 0xd20e62, 2)` | `(ram, 0xd20e62, 2), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x61bfec` | **INDIRECT** | `(ram, 0xd20e64, 4)` | `(ram, 0xd20e64, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x61bfec` | **INDIRECT** | `(ram, 0xd20e68, 4)` | `(ram, 0xd20e68, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x61bfec` | **PTRSUB** | `(unique, 0x10000032, 8)` | `(const, 0x0, 8), (const, 0xd1fa60, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x61c004` | **PIECE** | `(ram, 0xd20e10, 8)` | `(ram, 0xd20e14, 4), (ram, 0xd20e10, 4)` | Concatenate two values into a larger one |
| 59 | `0x61c004` | **COPY** | `(ram, 0xd20e10, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 60 | `0x61c004` | **COPY** | `(ram, 0xd20e14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 61 | `0x61c004` | **PIECE** | `(ram, 0xd20e18, 8)` | `(ram, 0xd20e1c, 4), (ram, 0xd20e18, 4)` | Concatenate two values into a larger one |
| 62 | `0x61c004` | **COPY** | `(ram, 0xd20e18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 63 | `0x61c004` | **COPY** | `(ram, 0xd20e1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 64 | `0x61c008` | **PIECE** | `(ram, 0xd20e00, 8)` | `(ram, 0xd20e04, 4), (ram, 0xd20e00, 4)` | Concatenate two values into a larger one |
| 65 | `0x61c008` | **COPY** | `(ram, 0xd20e00, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 66 | `0x61c008` | **COPY** | `(ram, 0xd20e04, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 67 | `0x61c008` | **PIECE** | `(ram, 0xd20e08, 8)` | `(ram, 0xd20e0c, 4), (ram, 0xd20e08, 4)` | Concatenate two values into a larger one |
| 68 | `0x61c008` | **COPY** | `(ram, 0xd20e08, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 69 | `0x61c008` | **COPY** | `(ram, 0xd20e0c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 70 | `0x61c010` | **CALL** | `` | `(ram, 0x31fff0, 8), (unique, 0x1000003a, 8), (const, 0x0, 4), (const,...` | Direct function call |
| 71 | `0x61c010` | **INDIRECT** | `(ram, 0x986b44, 4)` | `(ram, 0x986b44, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x61c010` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x61c010` | **INDIRECT** | `(ram, 0xd1fa10, 2)` | `(ram, 0xd1fa10, 2), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x61c010` | **INDIRECT** | `(ram, 0xd1fa48, 8)` | `(ram, 0xd1fa48, 8), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x61c010` | **INDIRECT** | `(ram, 0xd1fa50, 8)` | `(ram, 0xd1fa50, 8), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x61c010` | **INDIRECT** | `(ram, 0xd20d80, 4)` | `(ram, 0xd20d80, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x61c010` | **INDIRECT** | `(ram, 0xd20d88, 4)` | `(ram, 0xd20d88, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x61c010` | **INDIRECT** | `(ram, 0xd20d8c, 1)` | `(ram, 0xd20d8c, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x61c010` | **INDIRECT** | `(ram, 0xd20d8d, 1)` | `(ram, 0xd20d8d, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x61c010` | **INDIRECT** | `(ram, 0xd20d90, 8)` | `(ram, 0xd20d90, 8), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x61c010` | **INDIRECT** | `(ram, 0xd20d98, 8)` | `(ram, 0xd20d98, 8), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x61c010` | **INDIRECT** | `(ram, 0xd20da0, 4)` | `(ram, 0xd20da0, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x61c010` | **INDIRECT** | `(ram, 0xd20da4, 4)` | `(ram, 0xd20da4, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x61c010` | **INDIRECT** | `(ram, 0xd20da8, 4)` | `(ram, 0xd20da8, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x61c010` | **INDIRECT** | `(ram, 0xd20db0, 8)` | `(ram, 0xd20db0, 8), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x61c010` | **INDIRECT** | `(ram, 0xd20db8, 4)` | `(ram, 0xd20db8, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x61c010` | **INDIRECT** | `(ram, 0xd20dbc, 4)` | `(ram, 0xd20dbc, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x61c010` | **INDIRECT** | `(ram, 0xd20dc0, 4)` | `(ram, 0xd20dc0, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x61c010` | **INDIRECT** | `(ram, 0xd20dc4, 4)` | `(ram, 0xd20dc4, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x61c010` | **INDIRECT** | `(ram, 0xd20dc8, 4)` | `(ram, 0xd20dc8, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x61c010` | **INDIRECT** | `(ram, 0xd20dcc, 4)` | `(ram, 0xd20dcc, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x61c010` | **INDIRECT** | `(ram, 0xd20dd0, 4)` | `(ram, 0xd20dd0, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x61c010` | **INDIRECT** | `(ram, 0xd20dd4, 4)` | `(ram, 0xd20dd4, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x61c010` | **INDIRECT** | `(ram, 0xd20dd8, 4)` | `(ram, 0xd20dd8, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x61c010` | **INDIRECT** | `(ram, 0xd20ddc, 4)` | `(ram, 0xd20ddc, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x61c010` | **INDIRECT** | `(ram, 0xd20de0, 4)` | `(ram, 0xd20de0, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x61c010` | **INDIRECT** | `(ram, 0xd20de4, 4)` | `(ram, 0xd20de4, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x61c010` | **INDIRECT** | `(ram, 0xd20de8, 4)` | `(ram, 0xd20de8, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x61c010` | **INDIRECT** | `(ram, 0xd20dec, 4)` | `(ram, 0xd20dec, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x61c010` | **INDIRECT** | `(ram, 0xd20df0, 4)` | `(ram, 0xd20df0, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x61c010` | **INDIRECT** | `(ram, 0xd20df4, 4)` | `(ram, 0xd20df4, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x61c010` | **INDIRECT** | `(ram, 0xd20df8, 4)` | `(ram, 0xd20df8, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x61c010` | **INDIRECT** | `(ram, 0xd20dfc, 1)` | `(ram, 0xd20dfc, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x61c010` | **INDIRECT** | `(ram, 0xd20dfd, 1)` | `(ram, 0xd20dfd, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x61c010` | **INDIRECT** | `(ram, 0xd20dfe, 1)` | `(ram, 0xd20dfe, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x61c010` | **INDIRECT** | `(ram, 0xd20dff, 1)` | `(ram, 0xd20dff, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x61c010` | **INDIRECT** | `(ram, 0xd20e00, 8)` | `(ram, 0xd20e00, 8), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x61c010` | **INDIRECT** | `(ram, 0xd20e08, 8)` | `(ram, 0xd20e08, 8), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x61c010` | **INDIRECT** | `(ram, 0xd20e10, 8)` | `(ram, 0xd20e10, 8), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x61c010` | **INDIRECT** | `(ram, 0xd20e18, 8)` | `(ram, 0xd20e18, 8), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x61c010` | **INDIRECT** | `(ram, 0xd20e60, 2)` | `(ram, 0xd20e60, 2), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x61c010` | **INDIRECT** | `(ram, 0xd20e62, 2)` | `(ram, 0xd20e62, 2), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x61c010` | **INDIRECT** | `(ram, 0xd20e64, 4)` | `(ram, 0xd20e64, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x61c010` | **INDIRECT** | `(ram, 0xd20e68, 4)` | `(ram, 0xd20e68, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x61c010` | **PTRSUB** | `(unique, 0x1000003a, 8)` | `(const, 0x0, 8), (const, 0xd1fd80, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x61c02c` | **COPY** | `(ram, 0xd1fa10, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 117 | `0x61c038` | **COPY** | `(ram, 0x986b44, 4)` | `(const, 0x43160000, 4)` | Direct copy/assignment of a value |
| 118 | `0x61c04c` | **COPY** | `(ram, 0xd20dc4, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| 119 | `0x61c058` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(ram, 0xcdcae8, 1)` | Zero-extend integer to a larger bit-width |
| 120 | `0x61c05c` | **COPY** | `(ram, 0xd20dd4, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| 121 | `0x61c068` | **COPY** | `(ram, 0xd20de4, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| 122 | `0x61c080` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 123 | `0x61c080` | **PTRSUB** | `(unique, 0x10000022, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x61c080` | **PTRADD** | `(unique, 0x10000052, 8)` | `(unique, 0x10000022, 8), (register, 0x4040, 8), (const, 0x1d8, 8)` | Pointer arithmetic with element-size scaling |
| 125 | `0x61c080` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000052, 8), (const, 0x120, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x61c088` | **COPY** | `(ram, 0xd20df4, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| 127 | `0x61c094` | **COPY** | `(ram, 0xd20db8, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 128 | `0x61c0a8` | **COPY** | `(ram, 0xd20dfc, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 129 | `0x61c0b4` | **COPY** | `(ram, 0xd20dfd, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 130 | `0x61c0c0` | **COPY** | `(ram, 0xd20dfe, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 131 | `0x61c0cc` | **COPY** | `(ram, 0xd20dff, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 132 | `0x61c0d8` | **COPY** | `(ram, 0xd20e60, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 133 | `0x61c0e4` | **COPY** | `(ram, 0xd20e62, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 134 | `0x61c0f0` | **COPY** | `(ram, 0xd20e64, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 135 | `0x61c0fc` | **COPY** | `(ram, 0xd20e68, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 136 | `0x61c108` | **COPY** | `(ram, 0xd20dbc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 137 | `0x61c114` | **COPY** | `(ram, 0xd20dc0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 138 | `0x61c120` | **COPY** | `(ram, 0xd20dcc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 139 | `0x61c12c` | **COPY** | `(ram, 0xd20dd0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 140 | `0x61c138` | **COPY** | `(ram, 0xd20dd8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 141 | `0x61c144` | **COPY** | `(ram, 0xd20ddc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 142 | `0x61c150` | **COPY** | `(ram, 0xd20de0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 143 | `0x61c15c` | **COPY** | `(ram, 0xd20de8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 144 | `0x61c168` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 145 | `0x61c168` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x61c168` | **PTRADD** | `(unique, 0x10000062, 8)` | `(unique, 0x10000012, 8), (register, 0x4040, 8), (const, 0x1d8, 8)` | Pointer arithmetic with element-size scaling |
| 147 | `0x61c168` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000062, 8), (const, 0xf4, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x61c16c` | **COPY** | `(ram, 0xd20dec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 149 | `0x61c178` | **COPY** | `(ram, 0xd20df0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 150 | `0x61c184` | **COPY** | `(ram, 0xd20dc8, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 151 | `0x61c188` | **COPY** | `(ram, 0xd20df8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 152 | `0x61c190` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 153 | `0x61c190` | **COPY** | `(ram, 0x986b44, 4)` | `(ram, 0x986b44, 4)` | Direct copy/assignment of a value |
| 154 | `0x61c190` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 155 | `0x61c190` | **COPY** | `(ram, 0xd1fa10, 2)` | `(ram, 0xd1fa10, 2)` | Direct copy/assignment of a value |
| 156 | `0x61c190` | **COPY** | `(ram, 0xd1fa48, 8)` | `(ram, 0xd1fa48, 8)` | Direct copy/assignment of a value |
| 157 | `0x61c190` | **COPY** | `(ram, 0xd1fa50, 8)` | `(ram, 0xd1fa50, 8)` | Direct copy/assignment of a value |
| 158 | `0x61c190` | **COPY** | `(ram, 0xd20d80, 4)` | `(ram, 0xd20d80, 4)` | Direct copy/assignment of a value |
| 159 | `0x61c190` | **COPY** | `(ram, 0xd20d88, 4)` | `(ram, 0xd20d88, 4)` | Direct copy/assignment of a value |
| 160 | `0x61c190` | **COPY** | `(ram, 0xd20d8c, 1)` | `(ram, 0xd20d8c, 1)` | Direct copy/assignment of a value |
| 161 | `0x61c190` | **COPY** | `(ram, 0xd20d8d, 1)` | `(ram, 0xd20d8d, 1)` | Direct copy/assignment of a value |
| 162 | `0x61c190` | **COPY** | `(ram, 0xd20d90, 8)` | `(ram, 0xd20d90, 8)` | Direct copy/assignment of a value |
| 163 | `0x61c190` | **COPY** | `(ram, 0xd20d98, 8)` | `(ram, 0xd20d98, 8)` | Direct copy/assignment of a value |
| 164 | `0x61c190` | **COPY** | `(ram, 0xd20da0, 4)` | `(ram, 0xd20da0, 4)` | Direct copy/assignment of a value |
| 165 | `0x61c190` | **COPY** | `(ram, 0xd20da4, 4)` | `(ram, 0xd20da4, 4)` | Direct copy/assignment of a value |
| 166 | `0x61c190` | **COPY** | `(ram, 0xd20da8, 4)` | `(ram, 0xd20da8, 4)` | Direct copy/assignment of a value |
| 167 | `0x61c190` | **COPY** | `(ram, 0xd20db0, 8)` | `(ram, 0xd20db0, 8)` | Direct copy/assignment of a value |
| 168 | `0x61c190` | **COPY** | `(ram, 0xd20db8, 4)` | `(ram, 0xd20db8, 4)` | Direct copy/assignment of a value |
| 169 | `0x61c190` | **COPY** | `(ram, 0xd20dbc, 4)` | `(ram, 0xd20dbc, 4)` | Direct copy/assignment of a value |
| 170 | `0x61c190` | **COPY** | `(ram, 0xd20dc0, 4)` | `(ram, 0xd20dc0, 4)` | Direct copy/assignment of a value |
| 171 | `0x61c190` | **COPY** | `(ram, 0xd20dc4, 4)` | `(ram, 0xd20dc4, 4)` | Direct copy/assignment of a value |
| 172 | `0x61c190` | **COPY** | `(ram, 0xd20dc8, 4)` | `(ram, 0xd20dc8, 4)` | Direct copy/assignment of a value |
| 173 | `0x61c190` | **COPY** | `(ram, 0xd20dcc, 4)` | `(ram, 0xd20dcc, 4)` | Direct copy/assignment of a value |
| 174 | `0x61c190` | **COPY** | `(ram, 0xd20dd0, 4)` | `(ram, 0xd20dd0, 4)` | Direct copy/assignment of a value |
| 175 | `0x61c190` | **COPY** | `(ram, 0xd20dd4, 4)` | `(ram, 0xd20dd4, 4)` | Direct copy/assignment of a value |
| 176 | `0x61c190` | **COPY** | `(ram, 0xd20dd8, 4)` | `(ram, 0xd20dd8, 4)` | Direct copy/assignment of a value |
| 177 | `0x61c190` | **COPY** | `(ram, 0xd20ddc, 4)` | `(ram, 0xd20ddc, 4)` | Direct copy/assignment of a value |
| 178 | `0x61c190` | **COPY** | `(ram, 0xd20de0, 4)` | `(ram, 0xd20de0, 4)` | Direct copy/assignment of a value |
| 179 | `0x61c190` | **COPY** | `(ram, 0xd20de4, 4)` | `(ram, 0xd20de4, 4)` | Direct copy/assignment of a value |
| 180 | `0x61c190` | **COPY** | `(ram, 0xd20de8, 4)` | `(ram, 0xd20de8, 4)` | Direct copy/assignment of a value |
| 181 | `0x61c190` | **COPY** | `(ram, 0xd20dec, 4)` | `(ram, 0xd20dec, 4)` | Direct copy/assignment of a value |
| 182 | `0x61c190` | **COPY** | `(ram, 0xd20df0, 4)` | `(ram, 0xd20df0, 4)` | Direct copy/assignment of a value |
| 183 | `0x61c190` | **COPY** | `(ram, 0xd20df4, 4)` | `(ram, 0xd20df4, 4)` | Direct copy/assignment of a value |
| 184 | `0x61c190` | **COPY** | `(ram, 0xd20df8, 4)` | `(ram, 0xd20df8, 4)` | Direct copy/assignment of a value |
| 185 | `0x61c190` | **COPY** | `(ram, 0xd20dfc, 1)` | `(ram, 0xd20dfc, 1)` | Direct copy/assignment of a value |
| 186 | `0x61c190` | **COPY** | `(ram, 0xd20dfd, 1)` | `(ram, 0xd20dfd, 1)` | Direct copy/assignment of a value |
| 187 | `0x61c190` | **COPY** | `(ram, 0xd20dfe, 1)` | `(ram, 0xd20dfe, 1)` | Direct copy/assignment of a value |
| 188 | `0x61c190` | **COPY** | `(ram, 0xd20dff, 1)` | `(ram, 0xd20dff, 1)` | Direct copy/assignment of a value |
| 189 | `0x61c190` | **COPY** | `(ram, 0xd20e00, 8)` | `(ram, 0xd20e00, 8)` | Direct copy/assignment of a value |
| 190 | `0x61c190` | **COPY** | `(ram, 0xd20e08, 8)` | `(ram, 0xd20e08, 8)` | Direct copy/assignment of a value |
| 191 | `0x61c190` | **COPY** | `(ram, 0xd20e10, 8)` | `(ram, 0xd20e10, 8)` | Direct copy/assignment of a value |
| 192 | `0x61c190` | **COPY** | `(ram, 0xd20e18, 8)` | `(ram, 0xd20e18, 8)` | Direct copy/assignment of a value |
| 193 | `0x61c190` | **COPY** | `(ram, 0xd20e60, 2)` | `(ram, 0xd20e60, 2)` | Direct copy/assignment of a value |
| 194 | `0x61c190` | **COPY** | `(ram, 0xd20e62, 2)` | `(ram, 0xd20e62, 2)` | Direct copy/assignment of a value |
| 195 | `0x61c190` | **COPY** | `(ram, 0xd20e64, 4)` | `(ram, 0xd20e64, 4)` | Direct copy/assignment of a value |
| 196 | `0x61c190` | **COPY** | `(ram, 0xd20e68, 4)` | `(ram, 0xd20e68, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| PIECE | Concatenate two values into a larger one |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 396 | Edges: 395

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x61bf40 | — |
| stmt_0 | StmtNode | assignment | 0x61bf5c | 0 |
| expr_1 | ExprNode | (ram, 0xd20d8c, 1) (const, 0x1, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x61bf6c | 1 |
| expr_3 | ExprNode | (ram, 0xd20d8d, 1) (const, 0x1, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x61bf80 | 2 |
| expr_5 | ExprNode | (ram, 0xd20d80, 4) (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x61bf8c | 3 |
| expr_7 | ExprNode | (ram, 0xd1fa48, 8) (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x61bf98 | 4 |
| expr_9 | ExprNode | (ram, 0xd1fa50, 8) (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x61bfa4 | 5 |
| expr_11 | ExprNode | (ram, 0xd20d88, 4) (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x61bfb0 | 6 |
| expr_13 | ExprNode | (ram, 0xd20d90, 8) (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x61bfbc | 7 |
| expr_15 | ExprNode | (ram, 0xd20d98, 8) (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x61bfc8 | 8 |
| expr_17 | ExprNode | (ram, 0xd20db0, 8) (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x61bfd4 | 9 |
| expr_19 | ExprNode | (ram, 0xd20da0, 4) (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x61bfe0 | 10 |
| expr_21 | ExprNode | (ram, 0xd20da4, 4) (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x61bfe4 | 11 |
| expr_23 | ExprNode | (ram, 0xd20da8, 4) (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | call | 0x61bfec | 12 |
| expr_25 | ExprNode | None (ram, 0x31fff0, 8), (unique, 0x10000032, 8), (const, 0x0, 4), (const, 0x... | — | — |
| stmt_26 | StmtNode | assignment | 0x61bfec | 13 |
| expr_27 | ExprNode | (ram, 0x986b44, 4) (ram, 0x986b44, 4), (const, 0x57, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x61bfec | 14 |
| expr_29 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x57, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x61bfec | 15 |
| expr_31 | ExprNode | (ram, 0xd1fa10, 2) (ram, 0xd1fa10, 2), (const, 0x57, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x61bfec | 16 |
| expr_33 | ExprNode | (ram, 0xd1fa48, 8) (ram, 0xd1fa48, 8), (const, 0x57, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x61bfec | 17 |
| expr_35 | ExprNode | (ram, 0xd1fa50, 8) (ram, 0xd1fa50, 8), (const, 0x57, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x61bfec | 18 |
| expr_37 | ExprNode | (ram, 0xd20d80, 4) (ram, 0xd20d80, 4), (const, 0x57, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x61bfec | 19 |
| expr_39 | ExprNode | (ram, 0xd20d88, 4) (ram, 0xd20d88, 4), (const, 0x57, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x61bfec | 20 |
| expr_41 | ExprNode | (ram, 0xd20d8c, 1) (ram, 0xd20d8c, 1), (const, 0x57, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x61bfec | 21 |
| expr_43 | ExprNode | (ram, 0xd20d8d, 1) (ram, 0xd20d8d, 1), (const, 0x57, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x61bfec | 22 |
| expr_45 | ExprNode | (ram, 0xd20d90, 8) (ram, 0xd20d90, 8), (const, 0x57, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x61bfec | 23 |
| expr_47 | ExprNode | (ram, 0xd20d98, 8) (ram, 0xd20d98, 8), (const, 0x57, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x61bfec | 24 |
| expr_49 | ExprNode | (ram, 0xd20da0, 4) (ram, 0xd20da0, 4), (const, 0x57, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x61bfec | 25 |
| expr_51 | ExprNode | (ram, 0xd20da4, 4) (ram, 0xd20da4, 4), (const, 0x57, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x61bfec | 26 |
| expr_53 | ExprNode | (ram, 0xd20da8, 4) (ram, 0xd20da8, 4), (const, 0x57, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x61bfec | 27 |
| expr_55 | ExprNode | (ram, 0xd20db0, 8) (ram, 0xd20db0, 8), (const, 0x57, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x61bfec | 28 |
| expr_57 | ExprNode | (ram, 0xd20db8, 4) (ram, 0xd20db8, 4), (const, 0x57, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x61bfec | 29 |
| expr_59 | ExprNode | (ram, 0xd20dbc, 4) (ram, 0xd20dbc, 4), (const, 0x57, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x61bfec | 30 |
| expr_61 | ExprNode | (ram, 0xd20dc0, 4) (ram, 0xd20dc0, 4), (const, 0x57, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x61bfec | 31 |
| expr_63 | ExprNode | (ram, 0xd20dc4, 4) (ram, 0xd20dc4, 4), (const, 0x57, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x61bfec | 32 |
| expr_65 | ExprNode | (ram, 0xd20dc8, 4) (ram, 0xd20dc8, 4), (const, 0x57, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x61bfec | 33 |
| expr_67 | ExprNode | (ram, 0xd20dcc, 4) (ram, 0xd20dcc, 4), (const, 0x57, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x61bfec | 34 |
| expr_69 | ExprNode | (ram, 0xd20dd0, 4) (ram, 0xd20dd0, 4), (const, 0x57, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x61bfec | 35 |
| expr_71 | ExprNode | (ram, 0xd20dd4, 4) (ram, 0xd20dd4, 4), (const, 0x57, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x61bfec | 36 |
| expr_73 | ExprNode | (ram, 0xd20dd8, 4) (ram, 0xd20dd8, 4), (const, 0x57, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x61bfec | 37 |
| expr_75 | ExprNode | (ram, 0xd20ddc, 4) (ram, 0xd20ddc, 4), (const, 0x57, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x61bfec | 38 |
| expr_77 | ExprNode | (ram, 0xd20de0, 4) (ram, 0xd20de0, 4), (const, 0x57, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x61bfec | 39 |
| expr_79 | ExprNode | (ram, 0xd20de4, 4) (ram, 0xd20de4, 4), (const, 0x57, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x61bfec | 40 |
| expr_81 | ExprNode | (ram, 0xd20de8, 4) (ram, 0xd20de8, 4), (const, 0x57, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x61bfec | 41 |
| expr_83 | ExprNode | (ram, 0xd20dec, 4) (ram, 0xd20dec, 4), (const, 0x57, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x61bfec | 42 |
| expr_85 | ExprNode | (ram, 0xd20df0, 4) (ram, 0xd20df0, 4), (const, 0x57, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x61bfec | 43 |
| expr_87 | ExprNode | (ram, 0xd20df4, 4) (ram, 0xd20df4, 4), (const, 0x57, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x61bfec | 44 |
| expr_89 | ExprNode | (ram, 0xd20df8, 4) (ram, 0xd20df8, 4), (const, 0x57, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x61bfec | 45 |
| expr_91 | ExprNode | (ram, 0xd20dfc, 1) (ram, 0xd20dfc, 1), (const, 0x57, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x61bfec | 46 |
| expr_93 | ExprNode | (ram, 0xd20dfd, 1) (ram, 0xd20dfd, 1), (const, 0x57, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x61bfec | 47 |
| expr_95 | ExprNode | (ram, 0xd20dfe, 1) (ram, 0xd20dfe, 1), (const, 0x57, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x61bfec | 48 |
| expr_97 | ExprNode | (ram, 0xd20dff, 1) (ram, 0xd20dff, 1), (const, 0x57, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x61bfec | 49 |
| expr_99 | ExprNode | (ram, 0xd20e00, 8) (ram, 0xd20e00, 8), (const, 0x57, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x61bfec | 50 |
| expr_101 | ExprNode | (ram, 0xd20e08, 8) (ram, 0xd20e08, 8), (const, 0x57, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x61bfec | 51 |
| expr_103 | ExprNode | (ram, 0xd20e10, 8) (ram, 0xd20e10, 8), (const, 0x57, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x61bfec | 52 |
| expr_105 | ExprNode | (ram, 0xd20e18, 8) (ram, 0xd20e18, 8), (const, 0x57, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x61bfec | 53 |
| expr_107 | ExprNode | (ram, 0xd20e60, 2) (ram, 0xd20e60, 2), (const, 0x57, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x61bfec | 54 |
| expr_109 | ExprNode | (ram, 0xd20e62, 2) (ram, 0xd20e62, 2), (const, 0x57, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x61bfec | 55 |
| expr_111 | ExprNode | (ram, 0xd20e64, 4) (ram, 0xd20e64, 4), (const, 0x57, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x61bfec | 56 |
| expr_113 | ExprNode | (ram, 0xd20e68, 4) (ram, 0xd20e68, 4), (const, 0x57, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x61bfec | 57 |
| expr_115 | ExprNode | (unique, 0x10000032, 8) (const, 0x0, 8), (const, 0xd1fa60, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x61c004 | 58 |
| expr_117 | ExprNode | (ram, 0xd20e10, 8) (ram, 0xd20e14, 4), (ram, 0xd20e10, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x61c004 | 59 |
| expr_119 | ExprNode | (ram, 0xd20e10, 4) (const, 0x0, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x61c004 | 60 |
| expr_121 | ExprNode | (ram, 0xd20e14, 4) (const, 0x0, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x61c004 | 61 |
| expr_123 | ExprNode | (ram, 0xd20e18, 8) (ram, 0xd20e1c, 4), (ram, 0xd20e18, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x61c004 | 62 |
| expr_125 | ExprNode | (ram, 0xd20e18, 4) (const, 0x0, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x61c004 | 63 |
| expr_127 | ExprNode | (ram, 0xd20e1c, 4) (const, 0x0, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x61c008 | 64 |
| expr_129 | ExprNode | (ram, 0xd20e00, 8) (ram, 0xd20e04, 4), (ram, 0xd20e00, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x61c008 | 65 |
| expr_131 | ExprNode | (ram, 0xd20e00, 4) (const, 0x0, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x61c008 | 66 |
| expr_133 | ExprNode | (ram, 0xd20e04, 4) (const, 0x0, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x61c008 | 67 |
| expr_135 | ExprNode | (ram, 0xd20e08, 8) (ram, 0xd20e0c, 4), (ram, 0xd20e08, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x61c008 | 68 |
| expr_137 | ExprNode | (ram, 0xd20e08, 4) (const, 0x0, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x61c008 | 69 |
| expr_139 | ExprNode | (ram, 0xd20e0c, 4) (const, 0x0, 4) | — | — |
| stmt_140 | StmtNode | call | 0x61c010 | 70 |
| expr_141 | ExprNode | None (ram, 0x31fff0, 8), (unique, 0x1000003a, 8), (const, 0x0, 4), (const, 0x... | — | — |
| stmt_142 | StmtNode | assignment | 0x61c010 | 71 |
| expr_143 | ExprNode | (ram, 0x986b44, 4) (ram, 0x986b44, 4), (const, 0x72, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x61c010 | 72 |
| expr_145 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x72, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x61c010 | 73 |
| expr_147 | ExprNode | (ram, 0xd1fa10, 2) (ram, 0xd1fa10, 2), (const, 0x72, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x61c010 | 74 |
| expr_149 | ExprNode | (ram, 0xd1fa48, 8) (ram, 0xd1fa48, 8), (const, 0x72, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x61c010 | 75 |
| expr_151 | ExprNode | (ram, 0xd1fa50, 8) (ram, 0xd1fa50, 8), (const, 0x72, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x61c010 | 76 |
| expr_153 | ExprNode | (ram, 0xd20d80, 4) (ram, 0xd20d80, 4), (const, 0x72, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x61c010 | 77 |
| expr_155 | ExprNode | (ram, 0xd20d88, 4) (ram, 0xd20d88, 4), (const, 0x72, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x61c010 | 78 |
| expr_157 | ExprNode | (ram, 0xd20d8c, 1) (ram, 0xd20d8c, 1), (const, 0x72, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x61c010 | 79 |
| expr_159 | ExprNode | (ram, 0xd20d8d, 1) (ram, 0xd20d8d, 1), (const, 0x72, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x61c010 | 80 |
| expr_161 | ExprNode | (ram, 0xd20d90, 8) (ram, 0xd20d90, 8), (const, 0x72, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x61c010 | 81 |
| expr_163 | ExprNode | (ram, 0xd20d98, 8) (ram, 0xd20d98, 8), (const, 0x72, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x61c010 | 82 |
| expr_165 | ExprNode | (ram, 0xd20da0, 4) (ram, 0xd20da0, 4), (const, 0x72, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x61c010 | 83 |
| expr_167 | ExprNode | (ram, 0xd20da4, 4) (ram, 0xd20da4, 4), (const, 0x72, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x61c010 | 84 |
| expr_169 | ExprNode | (ram, 0xd20da8, 4) (ram, 0xd20da8, 4), (const, 0x72, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x61c010 | 85 |
| expr_171 | ExprNode | (ram, 0xd20db0, 8) (ram, 0xd20db0, 8), (const, 0x72, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x61c010 | 86 |
| expr_173 | ExprNode | (ram, 0xd20db8, 4) (ram, 0xd20db8, 4), (const, 0x72, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x61c010 | 87 |
| expr_175 | ExprNode | (ram, 0xd20dbc, 4) (ram, 0xd20dbc, 4), (const, 0x72, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x61c010 | 88 |
| expr_177 | ExprNode | (ram, 0xd20dc0, 4) (ram, 0xd20dc0, 4), (const, 0x72, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x61c010 | 89 |
| expr_179 | ExprNode | (ram, 0xd20dc4, 4) (ram, 0xd20dc4, 4), (const, 0x72, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x61c010 | 90 |
| expr_181 | ExprNode | (ram, 0xd20dc8, 4) (ram, 0xd20dc8, 4), (const, 0x72, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x61c010 | 91 |
| expr_183 | ExprNode | (ram, 0xd20dcc, 4) (ram, 0xd20dcc, 4), (const, 0x72, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x61c010 | 92 |
| expr_185 | ExprNode | (ram, 0xd20dd0, 4) (ram, 0xd20dd0, 4), (const, 0x72, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x61c010 | 93 |
| expr_187 | ExprNode | (ram, 0xd20dd4, 4) (ram, 0xd20dd4, 4), (const, 0x72, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x61c010 | 94 |
| expr_189 | ExprNode | (ram, 0xd20dd8, 4) (ram, 0xd20dd8, 4), (const, 0x72, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x61c010 | 95 |
| expr_191 | ExprNode | (ram, 0xd20ddc, 4) (ram, 0xd20ddc, 4), (const, 0x72, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x61c010 | 96 |
| expr_193 | ExprNode | (ram, 0xd20de0, 4) (ram, 0xd20de0, 4), (const, 0x72, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x61c010 | 97 |
| expr_195 | ExprNode | (ram, 0xd20de4, 4) (ram, 0xd20de4, 4), (const, 0x72, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x61c010 | 98 |
| expr_197 | ExprNode | (ram, 0xd20de8, 4) (ram, 0xd20de8, 4), (const, 0x72, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x61c010 | 99 |
| expr_199 | ExprNode | (ram, 0xd20dec, 4) (ram, 0xd20dec, 4), (const, 0x72, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x61c010 | 100 |
| expr_201 | ExprNode | (ram, 0xd20df0, 4) (ram, 0xd20df0, 4), (const, 0x72, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x61c010 | 101 |
| expr_203 | ExprNode | (ram, 0xd20df4, 4) (ram, 0xd20df4, 4), (const, 0x72, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x61c010 | 102 |
| expr_205 | ExprNode | (ram, 0xd20df8, 4) (ram, 0xd20df8, 4), (const, 0x72, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x61c010 | 103 |
| expr_207 | ExprNode | (ram, 0xd20dfc, 1) (ram, 0xd20dfc, 1), (const, 0x72, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x61c010 | 104 |
| expr_209 | ExprNode | (ram, 0xd20dfd, 1) (ram, 0xd20dfd, 1), (const, 0x72, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x61c010 | 105 |
| expr_211 | ExprNode | (ram, 0xd20dfe, 1) (ram, 0xd20dfe, 1), (const, 0x72, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x61c010 | 106 |
| expr_213 | ExprNode | (ram, 0xd20dff, 1) (ram, 0xd20dff, 1), (const, 0x72, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x61c010 | 107 |
| expr_215 | ExprNode | (ram, 0xd20e00, 8) (ram, 0xd20e00, 8), (const, 0x72, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x61c010 | 108 |
| expr_217 | ExprNode | (ram, 0xd20e08, 8) (ram, 0xd20e08, 8), (const, 0x72, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x61c010 | 109 |
| expr_219 | ExprNode | (ram, 0xd20e10, 8) (ram, 0xd20e10, 8), (const, 0x72, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x61c010 | 110 |
| expr_221 | ExprNode | (ram, 0xd20e18, 8) (ram, 0xd20e18, 8), (const, 0x72, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x61c010 | 111 |
| expr_223 | ExprNode | (ram, 0xd20e60, 2) (ram, 0xd20e60, 2), (const, 0x72, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x61c010 | 112 |
| expr_225 | ExprNode | (ram, 0xd20e62, 2) (ram, 0xd20e62, 2), (const, 0x72, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x61c010 | 113 |
| expr_227 | ExprNode | (ram, 0xd20e64, 4) (ram, 0xd20e64, 4), (const, 0x72, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x61c010 | 114 |
| expr_229 | ExprNode | (ram, 0xd20e68, 4) (ram, 0xd20e68, 4), (const, 0x72, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x61c010 | 115 |
| expr_231 | ExprNode | (unique, 0x1000003a, 8) (const, 0x0, 8), (const, 0xd1fd80, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x61c02c | 116 |
| expr_233 | ExprNode | (ram, 0xd1fa10, 2) (const, 0xffff, 2) | — | — |
| stmt_234 | StmtNode | assignment | 0x61c038 | 117 |
| expr_235 | ExprNode | (ram, 0x986b44, 4) (const, 0x43160000, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x61c04c | 118 |
| expr_237 | ExprNode | (ram, 0xd20dc4, 4) (const, 0x5, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x61c058 | 119 |
| expr_239 | ExprNode | (register, 0x4040, 8) (ram, 0xcdcae8, 1) | — | — |
| stmt_240 | StmtNode | assignment | 0x61c05c | 120 |
| expr_241 | ExprNode | (ram, 0xd20dd4, 4) (const, 0x5, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x61c068 | 121 |
| expr_243 | ExprNode | (ram, 0xd20de4, 4) (const, 0x5, 4) | — | — |
| stmt_244 | StmtNode | load | 0x61c080 | 122 |
| expr_245 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x61c080 | 123 |
| expr_247 | ExprNode | (unique, 0x10000022, 8) (const, 0x0, 8), (const, 0xcdc738, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x61c080 | 124 |
| expr_249 | ExprNode | (unique, 0x10000052, 8) (unique, 0x10000022, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_250 | StmtNode | assignment | 0x61c080 | 125 |
| expr_251 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000052, 8), (const, 0x120, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x61c088 | 126 |
| expr_253 | ExprNode | (ram, 0xd20df4, 4) (const, 0x5, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x61c094 | 127 |
| expr_255 | ExprNode | (ram, 0xd20db8, 4) (unique, 0x48f00, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x61c0a8 | 128 |
| expr_257 | ExprNode | (ram, 0xd20dfc, 1) (const, 0x0, 1) | — | — |
| stmt_258 | StmtNode | assignment | 0x61c0b4 | 129 |
| expr_259 | ExprNode | (ram, 0xd20dfd, 1) (const, 0x0, 1) | — | — |
| stmt_260 | StmtNode | assignment | 0x61c0c0 | 130 |
| expr_261 | ExprNode | (ram, 0xd20dfe, 1) (const, 0x0, 1) | — | — |
| stmt_262 | StmtNode | assignment | 0x61c0cc | 131 |
| expr_263 | ExprNode | (ram, 0xd20dff, 1) (const, 0x0, 1) | — | — |
| stmt_264 | StmtNode | assignment | 0x61c0d8 | 132 |
| expr_265 | ExprNode | (ram, 0xd20e60, 2) (const, 0x0, 2) | — | — |
| stmt_266 | StmtNode | assignment | 0x61c0e4 | 133 |
| expr_267 | ExprNode | (ram, 0xd20e62, 2) (const, 0x0, 2) | — | — |
| stmt_268 | StmtNode | assignment | 0x61c0f0 | 134 |
| expr_269 | ExprNode | (ram, 0xd20e64, 4) (const, 0x0, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x61c0fc | 135 |
| expr_271 | ExprNode | (ram, 0xd20e68, 4) (const, 0x0, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x61c108 | 136 |
| expr_273 | ExprNode | (ram, 0xd20dbc, 4) (const, 0x0, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x61c114 | 137 |
| expr_275 | ExprNode | (ram, 0xd20dc0, 4) (const, 0x0, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x61c120 | 138 |
| expr_277 | ExprNode | (ram, 0xd20dcc, 4) (const, 0x0, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x61c12c | 139 |
| expr_279 | ExprNode | (ram, 0xd20dd0, 4) (const, 0x0, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x61c138 | 140 |
| expr_281 | ExprNode | (ram, 0xd20dd8, 4) (const, 0x0, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x61c144 | 141 |
| expr_283 | ExprNode | (ram, 0xd20ddc, 4) (const, 0x0, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x61c150 | 142 |
| expr_285 | ExprNode | (ram, 0xd20de0, 4) (const, 0x0, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x61c15c | 143 |
| expr_287 | ExprNode | (ram, 0xd20de8, 4) (const, 0x0, 4) | — | — |
| stmt_288 | StmtNode | load | 0x61c168 | 144 |
| expr_289 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x61c168 | 145 |
| expr_291 | ExprNode | (unique, 0x10000012, 8) (const, 0x0, 8), (const, 0xcdc738, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x61c168 | 146 |
| expr_293 | ExprNode | (unique, 0x10000062, 8) (unique, 0x10000012, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_294 | StmtNode | assignment | 0x61c168 | 147 |
| expr_295 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000062, 8), (const, 0xf4, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x61c16c | 148 |
| expr_297 | ExprNode | (ram, 0xd20dec, 4) (const, 0x0, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x61c178 | 149 |
| expr_299 | ExprNode | (ram, 0xd20df0, 4) (const, 0x0, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x61c184 | 150 |
| expr_301 | ExprNode | (ram, 0xd20dc8, 4) (unique, 0x48f00, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x61c188 | 151 |
| expr_303 | ExprNode | (ram, 0xd20df8, 4) (const, 0x0, 4) | — | — |
| stmt_304 | StmtNode | return | 0x61c190 | 152 |
| expr_305 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x61c190 | 153 |
| expr_307 | ExprNode | (ram, 0x986b44, 4) (ram, 0x986b44, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x61c190 | 154 |
| expr_309 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1) | — | — |
| stmt_310 | StmtNode | assignment | 0x61c190 | 155 |
| expr_311 | ExprNode | (ram, 0xd1fa10, 2) (ram, 0xd1fa10, 2) | — | — |
| stmt_312 | StmtNode | assignment | 0x61c190 | 156 |
| expr_313 | ExprNode | (ram, 0xd1fa48, 8) (ram, 0xd1fa48, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x61c190 | 157 |
| expr_315 | ExprNode | (ram, 0xd1fa50, 8) (ram, 0xd1fa50, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x61c190 | 158 |
| expr_317 | ExprNode | (ram, 0xd20d80, 4) (ram, 0xd20d80, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x61c190 | 159 |
| expr_319 | ExprNode | (ram, 0xd20d88, 4) (ram, 0xd20d88, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x61c190 | 160 |
| expr_321 | ExprNode | (ram, 0xd20d8c, 1) (ram, 0xd20d8c, 1) | — | — |
| stmt_322 | StmtNode | assignment | 0x61c190 | 161 |
| expr_323 | ExprNode | (ram, 0xd20d8d, 1) (ram, 0xd20d8d, 1) | — | — |
| stmt_324 | StmtNode | assignment | 0x61c190 | 162 |
| expr_325 | ExprNode | (ram, 0xd20d90, 8) (ram, 0xd20d90, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x61c190 | 163 |
| expr_327 | ExprNode | (ram, 0xd20d98, 8) (ram, 0xd20d98, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x61c190 | 164 |
| expr_329 | ExprNode | (ram, 0xd20da0, 4) (ram, 0xd20da0, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x61c190 | 165 |
| expr_331 | ExprNode | (ram, 0xd20da4, 4) (ram, 0xd20da4, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x61c190 | 166 |
| expr_333 | ExprNode | (ram, 0xd20da8, 4) (ram, 0xd20da8, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x61c190 | 167 |
| expr_335 | ExprNode | (ram, 0xd20db0, 8) (ram, 0xd20db0, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x61c190 | 168 |
| expr_337 | ExprNode | (ram, 0xd20db8, 4) (ram, 0xd20db8, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x61c190 | 169 |
| expr_339 | ExprNode | (ram, 0xd20dbc, 4) (ram, 0xd20dbc, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x61c190 | 170 |
| expr_341 | ExprNode | (ram, 0xd20dc0, 4) (ram, 0xd20dc0, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x61c190 | 171 |
| expr_343 | ExprNode | (ram, 0xd20dc4, 4) (ram, 0xd20dc4, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x61c190 | 172 |
| expr_345 | ExprNode | (ram, 0xd20dc8, 4) (ram, 0xd20dc8, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x61c190 | 173 |
| expr_347 | ExprNode | (ram, 0xd20dcc, 4) (ram, 0xd20dcc, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x61c190 | 174 |
| expr_349 | ExprNode | (ram, 0xd20dd0, 4) (ram, 0xd20dd0, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x61c190 | 175 |
| expr_351 | ExprNode | (ram, 0xd20dd4, 4) (ram, 0xd20dd4, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x61c190 | 176 |
| expr_353 | ExprNode | (ram, 0xd20dd8, 4) (ram, 0xd20dd8, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x61c190 | 177 |
| expr_355 | ExprNode | (ram, 0xd20ddc, 4) (ram, 0xd20ddc, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x61c190 | 178 |
| expr_357 | ExprNode | (ram, 0xd20de0, 4) (ram, 0xd20de0, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x61c190 | 179 |
| expr_359 | ExprNode | (ram, 0xd20de4, 4) (ram, 0xd20de4, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x61c190 | 180 |
| expr_361 | ExprNode | (ram, 0xd20de8, 4) (ram, 0xd20de8, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x61c190 | 181 |
| expr_363 | ExprNode | (ram, 0xd20dec, 4) (ram, 0xd20dec, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x61c190 | 182 |
| expr_365 | ExprNode | (ram, 0xd20df0, 4) (ram, 0xd20df0, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x61c190 | 183 |
| expr_367 | ExprNode | (ram, 0xd20df4, 4) (ram, 0xd20df4, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x61c190 | 184 |
| expr_369 | ExprNode | (ram, 0xd20df8, 4) (ram, 0xd20df8, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x61c190 | 185 |
| expr_371 | ExprNode | (ram, 0xd20dfc, 1) (ram, 0xd20dfc, 1) | — | — |
| stmt_372 | StmtNode | assignment | 0x61c190 | 186 |
| expr_373 | ExprNode | (ram, 0xd20dfd, 1) (ram, 0xd20dfd, 1) | — | — |
| stmt_374 | StmtNode | assignment | 0x61c190 | 187 |
| expr_375 | ExprNode | (ram, 0xd20dfe, 1) (ram, 0xd20dfe, 1) | — | — |
| stmt_376 | StmtNode | assignment | 0x61c190 | 188 |
| expr_377 | ExprNode | (ram, 0xd20dff, 1) (ram, 0xd20dff, 1) | — | — |
| stmt_378 | StmtNode | assignment | 0x61c190 | 189 |
| expr_379 | ExprNode | (ram, 0xd20e00, 8) (ram, 0xd20e00, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x61c190 | 190 |
| expr_381 | ExprNode | (ram, 0xd20e08, 8) (ram, 0xd20e08, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x61c190 | 191 |
| expr_383 | ExprNode | (ram, 0xd20e10, 8) (ram, 0xd20e10, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x61c190 | 192 |
| expr_385 | ExprNode | (ram, 0xd20e18, 8) (ram, 0xd20e18, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x61c190 | 193 |
| expr_387 | ExprNode | (ram, 0xd20e60, 2) (ram, 0xd20e60, 2) | — | — |
| stmt_388 | StmtNode | assignment | 0x61c190 | 194 |
| expr_389 | ExprNode | (ram, 0xd20e62, 2) (ram, 0xd20e62, 2) | — | — |
| stmt_390 | StmtNode | assignment | 0x61c190 | 195 |
| expr_391 | ExprNode | (ram, 0xd20e64, 4) (ram, 0xd20e64, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x61c190 | 196 |
| expr_393 | ExprNode | (ram, 0xd20e68, 4) (ram, 0xd20e68, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x61bf5c | (ram, 0xd20d8c, 1) = copy((const, 0x1, 1)) | (ram, 0xd20d8c, 1) | (const, 0x1, 1) | inferred |
| 1 | 0x61bf6c | (ram, 0xd20d8d, 1) = copy((const, 0x1, 1)) | (ram, 0xd20d8d, 1) | (const, 0x1, 1) | inferred |
| 2 | 0x61bf80 | (ram, 0xd20d80, 4) = copy((const, 0x0, 4)) | (ram, 0xd20d80, 4) | (const, 0x0, 4) | inferred |
| 3 | 0x61bf8c | (ram, 0xd1fa48, 8) = copy((const, 0x0, 8)) | (ram, 0xd1fa48, 8) | (const, 0x0, 8) | inferred |
| 4 | 0x61bf98 | (ram, 0xd1fa50, 8) = copy((const, 0x0, 8)) | (ram, 0xd1fa50, 8) | (const, 0x0, 8) | inferred |
| 5 | 0x61bfa4 | (ram, 0xd20d88, 4) = copy((const, 0x0, 4)) | (ram, 0xd20d88, 4) | (const, 0x0, 4) | inferred |
| 6 | 0x61bfb0 | (ram, 0xd20d90, 8) = copy((const, 0x0, 8)) | (ram, 0xd20d90, 8) | (const, 0x0, 8) | inferred |
| 7 | 0x61bfbc | (ram, 0xd20d98, 8) = copy((const, 0x0, 8)) | (ram, 0xd20d98, 8) | (const, 0x0, 8) | inferred |
| 8 | 0x61bfc8 | (ram, 0xd20db0, 8) = copy((const, 0x0, 8)) | (ram, 0xd20db0, 8) | (const, 0x0, 8) | inferred |
| 9 | 0x61bfd4 | (ram, 0xd20da0, 4) = copy((const, 0x0, 4)) | (ram, 0xd20da0, 4) | (const, 0x0, 4) | inferred |
| 10 | 0x61bfe0 | (ram, 0xd20da4, 4) = copy((const, 0x0, 4)) | (ram, 0xd20da4, 4) | (const, 0x0, 4) | inferred |
| 11 | 0x61bfe4 | (ram, 0xd20da8, 4) = copy((const, 0x0, 4)) | (ram, 0xd20da8, 4) | (const, 0x0, 4) | inferred |
| 12 | 0x61bfec | (ram, 0x31fff0, 8)((unique, 0x10000032, 8), (const, 0x0, 4), (const, 0x320, 8)) |  | (ram, 0x31fff0, 8), (unique, 0x10000032, 8), (const, 0x0, 4), (cons... | inferred |
| 13 | 0x61bfec | (ram, 0x986b44, 4) = indirect((ram, 0x986b44, 4), (const, 0x57, 4)) | (ram, 0x986b44, 4) | (ram, 0x986b44, 4), (const, 0x57, 4) | inferred |
| 14 | 0x61bfec | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x57, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x57, 4) | inferred |
| 15 | 0x61bfec | (ram, 0xd1fa10, 2) = indirect((ram, 0xd1fa10, 2), (const, 0x57, 4)) | (ram, 0xd1fa10, 2) | (ram, 0xd1fa10, 2), (const, 0x57, 4) | inferred |
| 16 | 0x61bfec | (ram, 0xd1fa48, 8) = indirect((ram, 0xd1fa48, 8), (const, 0x57, 4)) | (ram, 0xd1fa48, 8) | (ram, 0xd1fa48, 8), (const, 0x57, 4) | inferred |
| 17 | 0x61bfec | (ram, 0xd1fa50, 8) = indirect((ram, 0xd1fa50, 8), (const, 0x57, 4)) | (ram, 0xd1fa50, 8) | (ram, 0xd1fa50, 8), (const, 0x57, 4) | inferred |
| 18 | 0x61bfec | (ram, 0xd20d80, 4) = indirect((ram, 0xd20d80, 4), (const, 0x57, 4)) | (ram, 0xd20d80, 4) | (ram, 0xd20d80, 4), (const, 0x57, 4) | inferred |
| 19 | 0x61bfec | (ram, 0xd20d88, 4) = indirect((ram, 0xd20d88, 4), (const, 0x57, 4)) | (ram, 0xd20d88, 4) | (ram, 0xd20d88, 4), (const, 0x57, 4) | inferred |
| 20 | 0x61bfec | (ram, 0xd20d8c, 1) = indirect((ram, 0xd20d8c, 1), (const, 0x57, 4)) | (ram, 0xd20d8c, 1) | (ram, 0xd20d8c, 1), (const, 0x57, 4) | inferred |
| 21 | 0x61bfec | (ram, 0xd20d8d, 1) = indirect((ram, 0xd20d8d, 1), (const, 0x57, 4)) | (ram, 0xd20d8d, 1) | (ram, 0xd20d8d, 1), (const, 0x57, 4) | inferred |
| 22 | 0x61bfec | (ram, 0xd20d90, 8) = indirect((ram, 0xd20d90, 8), (const, 0x57, 4)) | (ram, 0xd20d90, 8) | (ram, 0xd20d90, 8), (const, 0x57, 4) | inferred |
| 23 | 0x61bfec | (ram, 0xd20d98, 8) = indirect((ram, 0xd20d98, 8), (const, 0x57, 4)) | (ram, 0xd20d98, 8) | (ram, 0xd20d98, 8), (const, 0x57, 4) | inferred |
| 24 | 0x61bfec | (ram, 0xd20da0, 4) = indirect((ram, 0xd20da0, 4), (const, 0x57, 4)) | (ram, 0xd20da0, 4) | (ram, 0xd20da0, 4), (const, 0x57, 4) | inferred |
| 25 | 0x61bfec | (ram, 0xd20da4, 4) = indirect((ram, 0xd20da4, 4), (const, 0x57, 4)) | (ram, 0xd20da4, 4) | (ram, 0xd20da4, 4), (const, 0x57, 4) | inferred |
| 26 | 0x61bfec | (ram, 0xd20da8, 4) = indirect((ram, 0xd20da8, 4), (const, 0x57, 4)) | (ram, 0xd20da8, 4) | (ram, 0xd20da8, 4), (const, 0x57, 4) | inferred |
| 27 | 0x61bfec | (ram, 0xd20db0, 8) = indirect((ram, 0xd20db0, 8), (const, 0x57, 4)) | (ram, 0xd20db0, 8) | (ram, 0xd20db0, 8), (const, 0x57, 4) | inferred |
| 28 | 0x61bfec | (ram, 0xd20db8, 4) = indirect((ram, 0xd20db8, 4), (const, 0x57, 4)) | (ram, 0xd20db8, 4) | (ram, 0xd20db8, 4), (const, 0x57, 4) | inferred |
| 29 | 0x61bfec | (ram, 0xd20dbc, 4) = indirect((ram, 0xd20dbc, 4), (const, 0x57, 4)) | (ram, 0xd20dbc, 4) | (ram, 0xd20dbc, 4), (const, 0x57, 4) | inferred |
| 30 | 0x61bfec | (ram, 0xd20dc0, 4) = indirect((ram, 0xd20dc0, 4), (const, 0x57, 4)) | (ram, 0xd20dc0, 4) | (ram, 0xd20dc0, 4), (const, 0x57, 4) | inferred |
| 31 | 0x61bfec | (ram, 0xd20dc4, 4) = indirect((ram, 0xd20dc4, 4), (const, 0x57, 4)) | (ram, 0xd20dc4, 4) | (ram, 0xd20dc4, 4), (const, 0x57, 4) | inferred |
| 32 | 0x61bfec | (ram, 0xd20dc8, 4) = indirect((ram, 0xd20dc8, 4), (const, 0x57, 4)) | (ram, 0xd20dc8, 4) | (ram, 0xd20dc8, 4), (const, 0x57, 4) | inferred |
| 33 | 0x61bfec | (ram, 0xd20dcc, 4) = indirect((ram, 0xd20dcc, 4), (const, 0x57, 4)) | (ram, 0xd20dcc, 4) | (ram, 0xd20dcc, 4), (const, 0x57, 4) | inferred |
| 34 | 0x61bfec | (ram, 0xd20dd0, 4) = indirect((ram, 0xd20dd0, 4), (const, 0x57, 4)) | (ram, 0xd20dd0, 4) | (ram, 0xd20dd0, 4), (const, 0x57, 4) | inferred |
| 35 | 0x61bfec | (ram, 0xd20dd4, 4) = indirect((ram, 0xd20dd4, 4), (const, 0x57, 4)) | (ram, 0xd20dd4, 4) | (ram, 0xd20dd4, 4), (const, 0x57, 4) | inferred |
| 36 | 0x61bfec | (ram, 0xd20dd8, 4) = indirect((ram, 0xd20dd8, 4), (const, 0x57, 4)) | (ram, 0xd20dd8, 4) | (ram, 0xd20dd8, 4), (const, 0x57, 4) | inferred |
| 37 | 0x61bfec | (ram, 0xd20ddc, 4) = indirect((ram, 0xd20ddc, 4), (const, 0x57, 4)) | (ram, 0xd20ddc, 4) | (ram, 0xd20ddc, 4), (const, 0x57, 4) | inferred |
| 38 | 0x61bfec | (ram, 0xd20de0, 4) = indirect((ram, 0xd20de0, 4), (const, 0x57, 4)) | (ram, 0xd20de0, 4) | (ram, 0xd20de0, 4), (const, 0x57, 4) | inferred |
| 39 | 0x61bfec | (ram, 0xd20de4, 4) = indirect((ram, 0xd20de4, 4), (const, 0x57, 4)) | (ram, 0xd20de4, 4) | (ram, 0xd20de4, 4), (const, 0x57, 4) | inferred |
| 40 | 0x61bfec | (ram, 0xd20de8, 4) = indirect((ram, 0xd20de8, 4), (const, 0x57, 4)) | (ram, 0xd20de8, 4) | (ram, 0xd20de8, 4), (const, 0x57, 4) | inferred |
| 41 | 0x61bfec | (ram, 0xd20dec, 4) = indirect((ram, 0xd20dec, 4), (const, 0x57, 4)) | (ram, 0xd20dec, 4) | (ram, 0xd20dec, 4), (const, 0x57, 4) | inferred |
| 42 | 0x61bfec | (ram, 0xd20df0, 4) = indirect((ram, 0xd20df0, 4), (const, 0x57, 4)) | (ram, 0xd20df0, 4) | (ram, 0xd20df0, 4), (const, 0x57, 4) | inferred |
| 43 | 0x61bfec | (ram, 0xd20df4, 4) = indirect((ram, 0xd20df4, 4), (const, 0x57, 4)) | (ram, 0xd20df4, 4) | (ram, 0xd20df4, 4), (const, 0x57, 4) | inferred |
| 44 | 0x61bfec | (ram, 0xd20df8, 4) = indirect((ram, 0xd20df8, 4), (const, 0x57, 4)) | (ram, 0xd20df8, 4) | (ram, 0xd20df8, 4), (const, 0x57, 4) | inferred |
| 45 | 0x61bfec | (ram, 0xd20dfc, 1) = indirect((ram, 0xd20dfc, 1), (const, 0x57, 4)) | (ram, 0xd20dfc, 1) | (ram, 0xd20dfc, 1), (const, 0x57, 4) | inferred |
| 46 | 0x61bfec | (ram, 0xd20dfd, 1) = indirect((ram, 0xd20dfd, 1), (const, 0x57, 4)) | (ram, 0xd20dfd, 1) | (ram, 0xd20dfd, 1), (const, 0x57, 4) | inferred |
| 47 | 0x61bfec | (ram, 0xd20dfe, 1) = indirect((ram, 0xd20dfe, 1), (const, 0x57, 4)) | (ram, 0xd20dfe, 1) | (ram, 0xd20dfe, 1), (const, 0x57, 4) | inferred |
| 48 | 0x61bfec | (ram, 0xd20dff, 1) = indirect((ram, 0xd20dff, 1), (const, 0x57, 4)) | (ram, 0xd20dff, 1) | (ram, 0xd20dff, 1), (const, 0x57, 4) | inferred |
| 49 | 0x61bfec | (ram, 0xd20e00, 8) = indirect((ram, 0xd20e00, 8), (const, 0x57, 4)) | (ram, 0xd20e00, 8) | (ram, 0xd20e00, 8), (const, 0x57, 4) | inferred |
| 50 | 0x61bfec | (ram, 0xd20e08, 8) = indirect((ram, 0xd20e08, 8), (const, 0x57, 4)) | (ram, 0xd20e08, 8) | (ram, 0xd20e08, 8), (const, 0x57, 4) | inferred |
| 51 | 0x61bfec | (ram, 0xd20e10, 8) = indirect((ram, 0xd20e10, 8), (const, 0x57, 4)) | (ram, 0xd20e10, 8) | (ram, 0xd20e10, 8), (const, 0x57, 4) | inferred |
| 52 | 0x61bfec | (ram, 0xd20e18, 8) = indirect((ram, 0xd20e18, 8), (const, 0x57, 4)) | (ram, 0xd20e18, 8) | (ram, 0xd20e18, 8), (const, 0x57, 4) | inferred |
| 53 | 0x61bfec | (ram, 0xd20e60, 2) = indirect((ram, 0xd20e60, 2), (const, 0x57, 4)) | (ram, 0xd20e60, 2) | (ram, 0xd20e60, 2), (const, 0x57, 4) | inferred |
| 54 | 0x61bfec | (ram, 0xd20e62, 2) = indirect((ram, 0xd20e62, 2), (const, 0x57, 4)) | (ram, 0xd20e62, 2) | (ram, 0xd20e62, 2), (const, 0x57, 4) | inferred |
| 55 | 0x61bfec | (ram, 0xd20e64, 4) = indirect((ram, 0xd20e64, 4), (const, 0x57, 4)) | (ram, 0xd20e64, 4) | (ram, 0xd20e64, 4), (const, 0x57, 4) | inferred |
| 56 | 0x61bfec | (ram, 0xd20e68, 4) = indirect((ram, 0xd20e68, 4), (const, 0x57, 4)) | (ram, 0xd20e68, 4) | (ram, 0xd20e68, 4), (const, 0x57, 4) | inferred |
| 57 | 0x61bfec | (unique, 0x10000032, 8) = ptrsub((const, 0x0, 8), (const, 0xd1fa60, 8)) | (unique, 0x10000032, 8) | (const, 0x0, 8), (const, 0xd1fa60, 8) | inferred |
| 58 | 0x61c004 | (ram, 0xd20e10, 8) = piece((ram, 0xd20e14, 4), (ram, 0xd20e10, 4)) | (ram, 0xd20e10, 8) | (ram, 0xd20e14, 4), (ram, 0xd20e10, 4) | inferred |
| 59 | 0x61c004 | (ram, 0xd20e10, 4) = copy((const, 0x0, 4)) | (ram, 0xd20e10, 4) | (const, 0x0, 4) | inferred |
| 60 | 0x61c004 | (ram, 0xd20e14, 4) = copy((const, 0x0, 4)) | (ram, 0xd20e14, 4) | (const, 0x0, 4) | inferred |
| 61 | 0x61c004 | (ram, 0xd20e18, 8) = piece((ram, 0xd20e1c, 4), (ram, 0xd20e18, 4)) | (ram, 0xd20e18, 8) | (ram, 0xd20e1c, 4), (ram, 0xd20e18, 4) | inferred |
| 62 | 0x61c004 | (ram, 0xd20e18, 4) = copy((const, 0x0, 4)) | (ram, 0xd20e18, 4) | (const, 0x0, 4) | inferred |
| 63 | 0x61c004 | (ram, 0xd20e1c, 4) = copy((const, 0x0, 4)) | (ram, 0xd20e1c, 4) | (const, 0x0, 4) | inferred |
| 64 | 0x61c008 | (ram, 0xd20e00, 8) = piece((ram, 0xd20e04, 4), (ram, 0xd20e00, 4)) | (ram, 0xd20e00, 8) | (ram, 0xd20e04, 4), (ram, 0xd20e00, 4) | inferred |
| 65 | 0x61c008 | (ram, 0xd20e00, 4) = copy((const, 0x0, 4)) | (ram, 0xd20e00, 4) | (const, 0x0, 4) | inferred |
| 66 | 0x61c008 | (ram, 0xd20e04, 4) = copy((const, 0x0, 4)) | (ram, 0xd20e04, 4) | (const, 0x0, 4) | inferred |
| 67 | 0x61c008 | (ram, 0xd20e08, 8) = piece((ram, 0xd20e0c, 4), (ram, 0xd20e08, 4)) | (ram, 0xd20e08, 8) | (ram, 0xd20e0c, 4), (ram, 0xd20e08, 4) | inferred |
| 68 | 0x61c008 | (ram, 0xd20e08, 4) = copy((const, 0x0, 4)) | (ram, 0xd20e08, 4) | (const, 0x0, 4) | inferred |
| 69 | 0x61c008 | (ram, 0xd20e0c, 4) = copy((const, 0x0, 4)) | (ram, 0xd20e0c, 4) | (const, 0x0, 4) | inferred |
| 70 | 0x61c010 | (ram, 0x31fff0, 8)((unique, 0x1000003a, 8), (const, 0x0, 4), (const, 0x800, 8)) |  | (ram, 0x31fff0, 8), (unique, 0x1000003a, 8), (const, 0x0, 4), (cons... | inferred |
| 71 | 0x61c010 | (ram, 0x986b44, 4) = indirect((ram, 0x986b44, 4), (const, 0x72, 4)) | (ram, 0x986b44, 4) | (ram, 0x986b44, 4), (const, 0x72, 4) | inferred |
| 72 | 0x61c010 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x72, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x72, 4) | inferred |
| 73 | 0x61c010 | (ram, 0xd1fa10, 2) = indirect((ram, 0xd1fa10, 2), (const, 0x72, 4)) | (ram, 0xd1fa10, 2) | (ram, 0xd1fa10, 2), (const, 0x72, 4) | inferred |
| 74 | 0x61c010 | (ram, 0xd1fa48, 8) = indirect((ram, 0xd1fa48, 8), (const, 0x72, 4)) | (ram, 0xd1fa48, 8) | (ram, 0xd1fa48, 8), (const, 0x72, 4) | inferred |
| 75 | 0x61c010 | (ram, 0xd1fa50, 8) = indirect((ram, 0xd1fa50, 8), (const, 0x72, 4)) | (ram, 0xd1fa50, 8) | (ram, 0xd1fa50, 8), (const, 0x72, 4) | inferred |
| 76 | 0x61c010 | (ram, 0xd20d80, 4) = indirect((ram, 0xd20d80, 4), (const, 0x72, 4)) | (ram, 0xd20d80, 4) | (ram, 0xd20d80, 4), (const, 0x72, 4) | inferred |
| 77 | 0x61c010 | (ram, 0xd20d88, 4) = indirect((ram, 0xd20d88, 4), (const, 0x72, 4)) | (ram, 0xd20d88, 4) | (ram, 0xd20d88, 4), (const, 0x72, 4) | inferred |
| 78 | 0x61c010 | (ram, 0xd20d8c, 1) = indirect((ram, 0xd20d8c, 1), (const, 0x72, 4)) | (ram, 0xd20d8c, 1) | (ram, 0xd20d8c, 1), (const, 0x72, 4) | inferred |
| 79 | 0x61c010 | (ram, 0xd20d8d, 1) = indirect((ram, 0xd20d8d, 1), (const, 0x72, 4)) | (ram, 0xd20d8d, 1) | (ram, 0xd20d8d, 1), (const, 0x72, 4) | inferred |
| 80 | 0x61c010 | (ram, 0xd20d90, 8) = indirect((ram, 0xd20d90, 8), (const, 0x72, 4)) | (ram, 0xd20d90, 8) | (ram, 0xd20d90, 8), (const, 0x72, 4) | inferred |
| 81 | 0x61c010 | (ram, 0xd20d98, 8) = indirect((ram, 0xd20d98, 8), (const, 0x72, 4)) | (ram, 0xd20d98, 8) | (ram, 0xd20d98, 8), (const, 0x72, 4) | inferred |
| 82 | 0x61c010 | (ram, 0xd20da0, 4) = indirect((ram, 0xd20da0, 4), (const, 0x72, 4)) | (ram, 0xd20da0, 4) | (ram, 0xd20da0, 4), (const, 0x72, 4) | inferred |
| 83 | 0x61c010 | (ram, 0xd20da4, 4) = indirect((ram, 0xd20da4, 4), (const, 0x72, 4)) | (ram, 0xd20da4, 4) | (ram, 0xd20da4, 4), (const, 0x72, 4) | inferred |
| 84 | 0x61c010 | (ram, 0xd20da8, 4) = indirect((ram, 0xd20da8, 4), (const, 0x72, 4)) | (ram, 0xd20da8, 4) | (ram, 0xd20da8, 4), (const, 0x72, 4) | inferred |
| 85 | 0x61c010 | (ram, 0xd20db0, 8) = indirect((ram, 0xd20db0, 8), (const, 0x72, 4)) | (ram, 0xd20db0, 8) | (ram, 0xd20db0, 8), (const, 0x72, 4) | inferred |
| 86 | 0x61c010 | (ram, 0xd20db8, 4) = indirect((ram, 0xd20db8, 4), (const, 0x72, 4)) | (ram, 0xd20db8, 4) | (ram, 0xd20db8, 4), (const, 0x72, 4) | inferred |
| 87 | 0x61c010 | (ram, 0xd20dbc, 4) = indirect((ram, 0xd20dbc, 4), (const, 0x72, 4)) | (ram, 0xd20dbc, 4) | (ram, 0xd20dbc, 4), (const, 0x72, 4) | inferred |
| 88 | 0x61c010 | (ram, 0xd20dc0, 4) = indirect((ram, 0xd20dc0, 4), (const, 0x72, 4)) | (ram, 0xd20dc0, 4) | (ram, 0xd20dc0, 4), (const, 0x72, 4) | inferred |
| 89 | 0x61c010 | (ram, 0xd20dc4, 4) = indirect((ram, 0xd20dc4, 4), (const, 0x72, 4)) | (ram, 0xd20dc4, 4) | (ram, 0xd20dc4, 4), (const, 0x72, 4) | inferred |
| 90 | 0x61c010 | (ram, 0xd20dc8, 4) = indirect((ram, 0xd20dc8, 4), (const, 0x72, 4)) | (ram, 0xd20dc8, 4) | (ram, 0xd20dc8, 4), (const, 0x72, 4) | inferred |
| 91 | 0x61c010 | (ram, 0xd20dcc, 4) = indirect((ram, 0xd20dcc, 4), (const, 0x72, 4)) | (ram, 0xd20dcc, 4) | (ram, 0xd20dcc, 4), (const, 0x72, 4) | inferred |
| 92 | 0x61c010 | (ram, 0xd20dd0, 4) = indirect((ram, 0xd20dd0, 4), (const, 0x72, 4)) | (ram, 0xd20dd0, 4) | (ram, 0xd20dd0, 4), (const, 0x72, 4) | inferred |
| 93 | 0x61c010 | (ram, 0xd20dd4, 4) = indirect((ram, 0xd20dd4, 4), (const, 0x72, 4)) | (ram, 0xd20dd4, 4) | (ram, 0xd20dd4, 4), (const, 0x72, 4) | inferred |
| 94 | 0x61c010 | (ram, 0xd20dd8, 4) = indirect((ram, 0xd20dd8, 4), (const, 0x72, 4)) | (ram, 0xd20dd8, 4) | (ram, 0xd20dd8, 4), (const, 0x72, 4) | inferred |
| 95 | 0x61c010 | (ram, 0xd20ddc, 4) = indirect((ram, 0xd20ddc, 4), (const, 0x72, 4)) | (ram, 0xd20ddc, 4) | (ram, 0xd20ddc, 4), (const, 0x72, 4) | inferred |
| 96 | 0x61c010 | (ram, 0xd20de0, 4) = indirect((ram, 0xd20de0, 4), (const, 0x72, 4)) | (ram, 0xd20de0, 4) | (ram, 0xd20de0, 4), (const, 0x72, 4) | inferred |
| 97 | 0x61c010 | (ram, 0xd20de4, 4) = indirect((ram, 0xd20de4, 4), (const, 0x72, 4)) | (ram, 0xd20de4, 4) | (ram, 0xd20de4, 4), (const, 0x72, 4) | inferred |
| 98 | 0x61c010 | (ram, 0xd20de8, 4) = indirect((ram, 0xd20de8, 4), (const, 0x72, 4)) | (ram, 0xd20de8, 4) | (ram, 0xd20de8, 4), (const, 0x72, 4) | inferred |
| 99 | 0x61c010 | (ram, 0xd20dec, 4) = indirect((ram, 0xd20dec, 4), (const, 0x72, 4)) | (ram, 0xd20dec, 4) | (ram, 0xd20dec, 4), (const, 0x72, 4) | inferred |
| 100 | 0x61c010 | (ram, 0xd20df0, 4) = indirect((ram, 0xd20df0, 4), (const, 0x72, 4)) | (ram, 0xd20df0, 4) | (ram, 0xd20df0, 4), (const, 0x72, 4) | inferred |
| 101 | 0x61c010 | (ram, 0xd20df4, 4) = indirect((ram, 0xd20df4, 4), (const, 0x72, 4)) | (ram, 0xd20df4, 4) | (ram, 0xd20df4, 4), (const, 0x72, 4) | inferred |
| 102 | 0x61c010 | (ram, 0xd20df8, 4) = indirect((ram, 0xd20df8, 4), (const, 0x72, 4)) | (ram, 0xd20df8, 4) | (ram, 0xd20df8, 4), (const, 0x72, 4) | inferred |
| 103 | 0x61c010 | (ram, 0xd20dfc, 1) = indirect((ram, 0xd20dfc, 1), (const, 0x72, 4)) | (ram, 0xd20dfc, 1) | (ram, 0xd20dfc, 1), (const, 0x72, 4) | inferred |
| 104 | 0x61c010 | (ram, 0xd20dfd, 1) = indirect((ram, 0xd20dfd, 1), (const, 0x72, 4)) | (ram, 0xd20dfd, 1) | (ram, 0xd20dfd, 1), (const, 0x72, 4) | inferred |
| 105 | 0x61c010 | (ram, 0xd20dfe, 1) = indirect((ram, 0xd20dfe, 1), (const, 0x72, 4)) | (ram, 0xd20dfe, 1) | (ram, 0xd20dfe, 1), (const, 0x72, 4) | inferred |
| 106 | 0x61c010 | (ram, 0xd20dff, 1) = indirect((ram, 0xd20dff, 1), (const, 0x72, 4)) | (ram, 0xd20dff, 1) | (ram, 0xd20dff, 1), (const, 0x72, 4) | inferred |
| 107 | 0x61c010 | (ram, 0xd20e00, 8) = indirect((ram, 0xd20e00, 8), (const, 0x72, 4)) | (ram, 0xd20e00, 8) | (ram, 0xd20e00, 8), (const, 0x72, 4) | inferred |
| 108 | 0x61c010 | (ram, 0xd20e08, 8) = indirect((ram, 0xd20e08, 8), (const, 0x72, 4)) | (ram, 0xd20e08, 8) | (ram, 0xd20e08, 8), (const, 0x72, 4) | inferred |
| 109 | 0x61c010 | (ram, 0xd20e10, 8) = indirect((ram, 0xd20e10, 8), (const, 0x72, 4)) | (ram, 0xd20e10, 8) | (ram, 0xd20e10, 8), (const, 0x72, 4) | inferred |
| 110 | 0x61c010 | (ram, 0xd20e18, 8) = indirect((ram, 0xd20e18, 8), (const, 0x72, 4)) | (ram, 0xd20e18, 8) | (ram, 0xd20e18, 8), (const, 0x72, 4) | inferred |
| 111 | 0x61c010 | (ram, 0xd20e60, 2) = indirect((ram, 0xd20e60, 2), (const, 0x72, 4)) | (ram, 0xd20e60, 2) | (ram, 0xd20e60, 2), (const, 0x72, 4) | inferred |
| 112 | 0x61c010 | (ram, 0xd20e62, 2) = indirect((ram, 0xd20e62, 2), (const, 0x72, 4)) | (ram, 0xd20e62, 2) | (ram, 0xd20e62, 2), (const, 0x72, 4) | inferred |
| 113 | 0x61c010 | (ram, 0xd20e64, 4) = indirect((ram, 0xd20e64, 4), (const, 0x72, 4)) | (ram, 0xd20e64, 4) | (ram, 0xd20e64, 4), (const, 0x72, 4) | inferred |
| 114 | 0x61c010 | (ram, 0xd20e68, 4) = indirect((ram, 0xd20e68, 4), (const, 0x72, 4)) | (ram, 0xd20e68, 4) | (ram, 0xd20e68, 4), (const, 0x72, 4) | inferred |
| 115 | 0x61c010 | (unique, 0x1000003a, 8) = ptrsub((const, 0x0, 8), (const, 0xd1fd80, 8)) | (unique, 0x1000003a, 8) | (const, 0x0, 8), (const, 0xd1fd80, 8) | inferred |
| 116 | 0x61c02c | (ram, 0xd1fa10, 2) = copy((const, 0xffff, 2)) | (ram, 0xd1fa10, 2) | (const, 0xffff, 2) | inferred |
| 117 | 0x61c038 | (ram, 0x986b44, 4) = copy((const, 0x43160000, 4)) | (ram, 0x986b44, 4) | (const, 0x43160000, 4) | inferred |
| 118 | 0x61c04c | (ram, 0xd20dc4, 4) = copy((const, 0x5, 4)) | (ram, 0xd20dc4, 4) | (const, 0x5, 4) | inferred |
| 119 | 0x61c058 | (register, 0x4040, 8) = int_zext((ram, 0xcdcae8, 1)) | (register, 0x4040, 8) | (ram, 0xcdcae8, 1) | inferred |
| 120 | 0x61c05c | (ram, 0xd20dd4, 4) = copy((const, 0x5, 4)) | (ram, 0xd20dd4, 4) | (const, 0x5, 4) | inferred |
| 121 | 0x61c068 | (ram, 0xd20de4, 4) = copy((const, 0x5, 4)) | (ram, 0xd20de4, 4) | (const, 0x5, 4) | inferred |
| 122 | 0x61c080 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 123 | 0x61c080 | (unique, 0x10000022, 8) = ptrsub((const, 0x0, 8), (const, 0xcdc738, 8)) | (unique, 0x10000022, 8) | (const, 0x0, 8), (const, 0xcdc738, 8) | inferred |
| 124 | 0x61c080 | (unique, 0x10000052, 8) = ptradd((unique, 0x10000022, 8), (register, 0x4040, 8), (const, 0x1d8, 8)) | (unique, 0x10000052, 8) | (unique, 0x10000022, 8), (register, 0x4040, 8), (const, 0x1d8, 8) | inferred |
| 125 | 0x61c080 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000052, 8), (const, 0x120, 8)) | (unique, 0xc000, 8) | (unique, 0x10000052, 8), (const, 0x120, 8) | inferred |
| 126 | 0x61c088 | (ram, 0xd20df4, 4) = copy((const, 0x5, 4)) | (ram, 0xd20df4, 4) | (const, 0x5, 4) | inferred |
| 127 | 0x61c094 | (ram, 0xd20db8, 4) = copy((unique, 0x48f00, 4)) | (ram, 0xd20db8, 4) | (unique, 0x48f00, 4) | inferred |
| 128 | 0x61c0a8 | (ram, 0xd20dfc, 1) = copy((const, 0x0, 1)) | (ram, 0xd20dfc, 1) | (const, 0x0, 1) | inferred |
| 129 | 0x61c0b4 | (ram, 0xd20dfd, 1) = copy((const, 0x0, 1)) | (ram, 0xd20dfd, 1) | (const, 0x0, 1) | inferred |
| 130 | 0x61c0c0 | (ram, 0xd20dfe, 1) = copy((const, 0x0, 1)) | (ram, 0xd20dfe, 1) | (const, 0x0, 1) | inferred |
| 131 | 0x61c0cc | (ram, 0xd20dff, 1) = copy((const, 0x0, 1)) | (ram, 0xd20dff, 1) | (const, 0x0, 1) | inferred |
| 132 | 0x61c0d8 | (ram, 0xd20e60, 2) = copy((const, 0x0, 2)) | (ram, 0xd20e60, 2) | (const, 0x0, 2) | inferred |
| 133 | 0x61c0e4 | (ram, 0xd20e62, 2) = copy((const, 0x0, 2)) | (ram, 0xd20e62, 2) | (const, 0x0, 2) | inferred |
| 134 | 0x61c0f0 | (ram, 0xd20e64, 4) = copy((const, 0x0, 4)) | (ram, 0xd20e64, 4) | (const, 0x0, 4) | inferred |
| 135 | 0x61c0fc | (ram, 0xd20e68, 4) = copy((const, 0x0, 4)) | (ram, 0xd20e68, 4) | (const, 0x0, 4) | inferred |
| 136 | 0x61c108 | (ram, 0xd20dbc, 4) = copy((const, 0x0, 4)) | (ram, 0xd20dbc, 4) | (const, 0x0, 4) | inferred |
| 137 | 0x61c114 | (ram, 0xd20dc0, 4) = copy((const, 0x0, 4)) | (ram, 0xd20dc0, 4) | (const, 0x0, 4) | inferred |
| 138 | 0x61c120 | (ram, 0xd20dcc, 4) = copy((const, 0x0, 4)) | (ram, 0xd20dcc, 4) | (const, 0x0, 4) | inferred |
| 139 | 0x61c12c | (ram, 0xd20dd0, 4) = copy((const, 0x0, 4)) | (ram, 0xd20dd0, 4) | (const, 0x0, 4) | inferred |
| 140 | 0x61c138 | (ram, 0xd20dd8, 4) = copy((const, 0x0, 4)) | (ram, 0xd20dd8, 4) | (const, 0x0, 4) | inferred |
| 141 | 0x61c144 | (ram, 0xd20ddc, 4) = copy((const, 0x0, 4)) | (ram, 0xd20ddc, 4) | (const, 0x0, 4) | inferred |
| 142 | 0x61c150 | (ram, 0xd20de0, 4) = copy((const, 0x0, 4)) | (ram, 0xd20de0, 4) | (const, 0x0, 4) | inferred |
| 143 | 0x61c15c | (ram, 0xd20de8, 4) = copy((const, 0x0, 4)) | (ram, 0xd20de8, 4) | (const, 0x0, 4) | inferred |
| 144 | 0x61c168 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 145 | 0x61c168 | (unique, 0x10000012, 8) = ptrsub((const, 0x0, 8), (const, 0xcdc738, 8)) | (unique, 0x10000012, 8) | (const, 0x0, 8), (const, 0xcdc738, 8) | inferred |
| 146 | 0x61c168 | (unique, 0x10000062, 8) = ptradd((unique, 0x10000012, 8), (register, 0x4040, 8), (const, 0x1d8, 8)) | (unique, 0x10000062, 8) | (unique, 0x10000012, 8), (register, 0x4040, 8), (const, 0x1d8, 8) | inferred |
| 147 | 0x61c168 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000062, 8), (const, 0xf4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000062, 8), (const, 0xf4, 8) | inferred |
| 148 | 0x61c16c | (ram, 0xd20dec, 4) = copy((const, 0x0, 4)) | (ram, 0xd20dec, 4) | (const, 0x0, 4) | inferred |
| 149 | 0x61c178 | (ram, 0xd20df0, 4) = copy((const, 0x0, 4)) | (ram, 0xd20df0, 4) | (const, 0x0, 4) | inferred |
| 150 | 0x61c184 | (ram, 0xd20dc8, 4) = copy((unique, 0x48f00, 4)) | (ram, 0xd20dc8, 4) | (unique, 0x48f00, 4) | inferred |
| 151 | 0x61c188 | (ram, 0xd20df8, 4) = copy((const, 0x0, 4)) | (ram, 0xd20df8, 4) | (const, 0x0, 4) | inferred |
| 152 | 0x61c190 | return  |  | (const, 0x0, 8) | inferred |
| 153 | 0x61c190 | (ram, 0x986b44, 4) = copy((ram, 0x986b44, 4)) | (ram, 0x986b44, 4) | (ram, 0x986b44, 4) | inferred |
| 154 | 0x61c190 | (ram, 0xcdcae8, 1) = copy((ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1) | inferred |
| 155 | 0x61c190 | (ram, 0xd1fa10, 2) = copy((ram, 0xd1fa10, 2)) | (ram, 0xd1fa10, 2) | (ram, 0xd1fa10, 2) | inferred |
| 156 | 0x61c190 | (ram, 0xd1fa48, 8) = copy((ram, 0xd1fa48, 8)) | (ram, 0xd1fa48, 8) | (ram, 0xd1fa48, 8) | inferred |
| 157 | 0x61c190 | (ram, 0xd1fa50, 8) = copy((ram, 0xd1fa50, 8)) | (ram, 0xd1fa50, 8) | (ram, 0xd1fa50, 8) | inferred |
| 158 | 0x61c190 | (ram, 0xd20d80, 4) = copy((ram, 0xd20d80, 4)) | (ram, 0xd20d80, 4) | (ram, 0xd20d80, 4) | inferred |
| 159 | 0x61c190 | (ram, 0xd20d88, 4) = copy((ram, 0xd20d88, 4)) | (ram, 0xd20d88, 4) | (ram, 0xd20d88, 4) | inferred |
| 160 | 0x61c190 | (ram, 0xd20d8c, 1) = copy((ram, 0xd20d8c, 1)) | (ram, 0xd20d8c, 1) | (ram, 0xd20d8c, 1) | inferred |
| 161 | 0x61c190 | (ram, 0xd20d8d, 1) = copy((ram, 0xd20d8d, 1)) | (ram, 0xd20d8d, 1) | (ram, 0xd20d8d, 1) | inferred |
| 162 | 0x61c190 | (ram, 0xd20d90, 8) = copy((ram, 0xd20d90, 8)) | (ram, 0xd20d90, 8) | (ram, 0xd20d90, 8) | inferred |
| 163 | 0x61c190 | (ram, 0xd20d98, 8) = copy((ram, 0xd20d98, 8)) | (ram, 0xd20d98, 8) | (ram, 0xd20d98, 8) | inferred |
| 164 | 0x61c190 | (ram, 0xd20da0, 4) = copy((ram, 0xd20da0, 4)) | (ram, 0xd20da0, 4) | (ram, 0xd20da0, 4) | inferred |
| 165 | 0x61c190 | (ram, 0xd20da4, 4) = copy((ram, 0xd20da4, 4)) | (ram, 0xd20da4, 4) | (ram, 0xd20da4, 4) | inferred |
| 166 | 0x61c190 | (ram, 0xd20da8, 4) = copy((ram, 0xd20da8, 4)) | (ram, 0xd20da8, 4) | (ram, 0xd20da8, 4) | inferred |
| 167 | 0x61c190 | (ram, 0xd20db0, 8) = copy((ram, 0xd20db0, 8)) | (ram, 0xd20db0, 8) | (ram, 0xd20db0, 8) | inferred |
| 168 | 0x61c190 | (ram, 0xd20db8, 4) = copy((ram, 0xd20db8, 4)) | (ram, 0xd20db8, 4) | (ram, 0xd20db8, 4) | inferred |
| 169 | 0x61c190 | (ram, 0xd20dbc, 4) = copy((ram, 0xd20dbc, 4)) | (ram, 0xd20dbc, 4) | (ram, 0xd20dbc, 4) | inferred |
| 170 | 0x61c190 | (ram, 0xd20dc0, 4) = copy((ram, 0xd20dc0, 4)) | (ram, 0xd20dc0, 4) | (ram, 0xd20dc0, 4) | inferred |
| 171 | 0x61c190 | (ram, 0xd20dc4, 4) = copy((ram, 0xd20dc4, 4)) | (ram, 0xd20dc4, 4) | (ram, 0xd20dc4, 4) | inferred |
| 172 | 0x61c190 | (ram, 0xd20dc8, 4) = copy((ram, 0xd20dc8, 4)) | (ram, 0xd20dc8, 4) | (ram, 0xd20dc8, 4) | inferred |
| 173 | 0x61c190 | (ram, 0xd20dcc, 4) = copy((ram, 0xd20dcc, 4)) | (ram, 0xd20dcc, 4) | (ram, 0xd20dcc, 4) | inferred |
| 174 | 0x61c190 | (ram, 0xd20dd0, 4) = copy((ram, 0xd20dd0, 4)) | (ram, 0xd20dd0, 4) | (ram, 0xd20dd0, 4) | inferred |
| 175 | 0x61c190 | (ram, 0xd20dd4, 4) = copy((ram, 0xd20dd4, 4)) | (ram, 0xd20dd4, 4) | (ram, 0xd20dd4, 4) | inferred |
| 176 | 0x61c190 | (ram, 0xd20dd8, 4) = copy((ram, 0xd20dd8, 4)) | (ram, 0xd20dd8, 4) | (ram, 0xd20dd8, 4) | inferred |
| 177 | 0x61c190 | (ram, 0xd20ddc, 4) = copy((ram, 0xd20ddc, 4)) | (ram, 0xd20ddc, 4) | (ram, 0xd20ddc, 4) | inferred |
| 178 | 0x61c190 | (ram, 0xd20de0, 4) = copy((ram, 0xd20de0, 4)) | (ram, 0xd20de0, 4) | (ram, 0xd20de0, 4) | inferred |
| 179 | 0x61c190 | (ram, 0xd20de4, 4) = copy((ram, 0xd20de4, 4)) | (ram, 0xd20de4, 4) | (ram, 0xd20de4, 4) | inferred |
| 180 | 0x61c190 | (ram, 0xd20de8, 4) = copy((ram, 0xd20de8, 4)) | (ram, 0xd20de8, 4) | (ram, 0xd20de8, 4) | inferred |
| 181 | 0x61c190 | (ram, 0xd20dec, 4) = copy((ram, 0xd20dec, 4)) | (ram, 0xd20dec, 4) | (ram, 0xd20dec, 4) | inferred |
| 182 | 0x61c190 | (ram, 0xd20df0, 4) = copy((ram, 0xd20df0, 4)) | (ram, 0xd20df0, 4) | (ram, 0xd20df0, 4) | inferred |
| 183 | 0x61c190 | (ram, 0xd20df4, 4) = copy((ram, 0xd20df4, 4)) | (ram, 0xd20df4, 4) | (ram, 0xd20df4, 4) | inferred |
| 184 | 0x61c190 | (ram, 0xd20df8, 4) = copy((ram, 0xd20df8, 4)) | (ram, 0xd20df8, 4) | (ram, 0xd20df8, 4) | inferred |
| 185 | 0x61c190 | (ram, 0xd20dfc, 1) = copy((ram, 0xd20dfc, 1)) | (ram, 0xd20dfc, 1) | (ram, 0xd20dfc, 1) | inferred |
| 186 | 0x61c190 | (ram, 0xd20dfd, 1) = copy((ram, 0xd20dfd, 1)) | (ram, 0xd20dfd, 1) | (ram, 0xd20dfd, 1) | inferred |
| 187 | 0x61c190 | (ram, 0xd20dfe, 1) = copy((ram, 0xd20dfe, 1)) | (ram, 0xd20dfe, 1) | (ram, 0xd20dfe, 1) | inferred |
| 188 | 0x61c190 | (ram, 0xd20dff, 1) = copy((ram, 0xd20dff, 1)) | (ram, 0xd20dff, 1) | (ram, 0xd20dff, 1) | inferred |
| 189 | 0x61c190 | (ram, 0xd20e00, 8) = copy((ram, 0xd20e00, 8)) | (ram, 0xd20e00, 8) | (ram, 0xd20e00, 8) | inferred |
| 190 | 0x61c190 | (ram, 0xd20e08, 8) = copy((ram, 0xd20e08, 8)) | (ram, 0xd20e08, 8) | (ram, 0xd20e08, 8) | inferred |
| 191 | 0x61c190 | (ram, 0xd20e10, 8) = copy((ram, 0xd20e10, 8)) | (ram, 0xd20e10, 8) | (ram, 0xd20e10, 8) | inferred |
| 192 | 0x61c190 | (ram, 0xd20e18, 8) = copy((ram, 0xd20e18, 8)) | (ram, 0xd20e18, 8) | (ram, 0xd20e18, 8) | inferred |
| 193 | 0x61c190 | (ram, 0xd20e60, 2) = copy((ram, 0xd20e60, 2)) | (ram, 0xd20e60, 2) | (ram, 0xd20e60, 2) | inferred |
| 194 | 0x61c190 | (ram, 0xd20e62, 2) = copy((ram, 0xd20e62, 2)) | (ram, 0xd20e62, 2) | (ram, 0xd20e62, 2) | inferred |
| 195 | 0x61c190 | (ram, 0xd20e64, 4) = copy((ram, 0xd20e64, 4)) | (ram, 0xd20e64, 4) | (ram, 0xd20e64, 4) | inferred |
| 196 | 0x61c190 | (ram, 0xd20e68, 4) = copy((ram, 0xd20e68, 4)) | (ram, 0xd20e68, 4) | (ram, 0xd20e68, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x61bf40\n0x61c190"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x61bf40 | 0x61c190 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x61bf40\n0x61c193"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x61bf40 | 0x61c193 | 149 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31fff0, 8) |
| call_arg | callee: (ram, 0x31fff0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ReInitialise["ReInitialise"]
    ReInitialise_caller["ReInitialise"]
    ReInitialise_caller --> ReInitialise
    memset_callee["memset"]
    ReInitialise -->|"call"| memset_callee
    memset_callee["memset"]
    ReInitialise -->|"call"| memset_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ReInitialise` | `CHud` | `0x32c590` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x61bfec` | No | Yes | memset |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x61c010` | No | Yes | memset |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x947378` | — | — | DATA | No | Yes |
| `0x32c59c` | CHud::ReInitialise | CHud | COMPUTED_CALL | Yes | Yes |
| `0x87a0f0` | — | — | INDIRECTION | No | Yes |
| `0x8d6a28` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xfffffffffffffff0` | — | CHud::ReInitialise | CHud | WRITE | Yes | Yes |

## Class Context: `CHud`

```mermaid
classDiagram
    class CHud {
        undefined ?
        SetZoneName()
        ResetWastedText()
        GetRidOfAllHudMessages()
        SetVehicleName()
        SetMessage()
    }
    note "No inheritance relations found"
```

