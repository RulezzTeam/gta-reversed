# Function: `Initialise`

> **Qualified Name:** `CRestart::Initialise`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4ecd00` |
| **Signature** | `void Initialise(void)` |
| **Return Type** | `void` |
| **Namespace** | `CRestart` |
| **Class** | `CRestart` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 56 |
| **Body Range** | `0x4ecd00` .. `0x4ecddf` |

## Function Metadata

**Comment:**

restart.cpp:52
DWARF DIE: 5d6c05
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4ecd00
 * Qualified namespace: CRestart
 * Class / struct (namespace): CRestart
 * Signature: void Initialise(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: memset @ 0x31fff0 | <EXTERNAL>
 */

/* restart.cpp:52
   DWARF DIE: 5d6c05
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CRestart::Initialise(void)

{
                    /* Unresolved local var: UInt16 loop@[???] */
  memset(HospitalRestartPoints,0,0x78);
  HospitalRestartHeadings[6] = 0.0;
  HospitalRestartHeadings[7] = 0.0;
  HospitalRestartHeadings[8] = 0.0;
  HospitalRestartHeadings[9] = 0.0;
  HospitalRestartHeadings[2] = 0.0;
  HospitalRestartHeadings[3] = 0.0;
  HospitalRestartHeadings[4] = 0.0;
  HospitalRestartHeadings[5] = 0.0;
  HospitalRestartHeadings[0] = 0.0;
  HospitalRestartHeadings[1] = 0.0;
  memset(PoliceRestartPoints,0,0x78);
  bFadeInAfterNextDeath = '\x01';
  bFadeInAfterNextArrest = '\x01';
  PoliceRestartHeadings[6] = 0.0;
  PoliceRestartHeadings[7] = 0.0;
  PoliceRestartHeadings[8] = 0.0;
  PoliceRestartHeadings[9] = 0.0;
  PoliceRestartHeadings[2] = 0.0;
  PoliceRestartHeadings[3] = 0.0;
  PoliceRestartHeadings[4] = 0.0;
  PoliceRestartHeadings[5] = 0.0;
  PoliceRestartHeadings[0] = 0.0;
  PoliceRestartHeadings[1] = 0.0;
  NumberOfHospitalRestarts = 0;
  NumberOfPoliceRestarts = 0;
  bOverrideRestart = '\0';
  OverridePosition.super_RwV3d.x = 0.0;
  OverridePosition.super_RwV3d.y = 0.0;
  OverridePosition.super_RwV3d.z = 0.0;
  OverrideHeading = 0.0;
  ExtraHospitalRestartRadius = 0.0;
  ExtraPoliceStationRestartRadius = 0.0;
  bOverrideRespawnBasePointForMission = false;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4ecd18` | **CALL** | `` | `(ram, 0x31fff0, 8), (unique, 0x10000012, 8), (const, 0x0, 4), (const,...` | Direct function call |
| 1 | `0x4ecd18` | **INDIRECT** | `(ram, 0xa9a474, 8)` | `(ram, 0xa9a474, 8), (const, 0x10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x4ecd18` | **INDIRECT** | `(ram, 0xa9a47c, 8)` | `(ram, 0xa9a47c, 8), (const, 0x10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x4ecd18` | **INDIRECT** | `(ram, 0xa9a484, 8)` | `(ram, 0xa9a484, 8), (const, 0x10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x4ecd18` | **INDIRECT** | `(ram, 0xa9a48c, 8)` | `(ram, 0xa9a48c, 8), (const, 0x10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x4ecd18` | **INDIRECT** | `(ram, 0xa9a494, 8)` | `(ram, 0xa9a494, 8), (const, 0x10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x4ecd18` | **INDIRECT** | `(ram, 0xa9a53c, 8)` | `(ram, 0xa9a53c, 8), (const, 0x10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x4ecd18` | **INDIRECT** | `(ram, 0xa9a544, 8)` | `(ram, 0xa9a544, 8), (const, 0x10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x4ecd18` | **INDIRECT** | `(ram, 0xa9a54c, 8)` | `(ram, 0xa9a54c, 8), (const, 0x10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x4ecd18` | **INDIRECT** | `(ram, 0xa9a554, 8)` | `(ram, 0xa9a554, 8), (const, 0x10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x4ecd18` | **INDIRECT** | `(ram, 0xa9a55c, 8)` | `(ram, 0xa9a55c, 8), (const, 0x10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x4ecd18` | **INDIRECT** | `(ram, 0xa9a58c, 2)` | `(ram, 0xa9a58c, 2), (const, 0x10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x4ecd18` | **INDIRECT** | `(ram, 0xa9a58e, 2)` | `(ram, 0xa9a58e, 2), (const, 0x10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x4ecd18` | **INDIRECT** | `(ram, 0xa9a590, 1)` | `(ram, 0xa9a590, 1), (const, 0x10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x4ecd18` | **INDIRECT** | `(ram, 0xa9a594, 8)` | `(ram, 0xa9a594, 8), (const, 0x10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x4ecd18` | **INDIRECT** | `(ram, 0xa9a59c, 4)` | `(ram, 0xa9a59c, 4), (const, 0x10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x4ecd18` | **INDIRECT** | `(ram, 0xa9a5a0, 4)` | `(ram, 0xa9a5a0, 4), (const, 0x10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x4ecd18` | **INDIRECT** | `(ram, 0xa9a5a4, 1)` | `(ram, 0xa9a5a4, 1), (const, 0x10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x4ecd18` | **INDIRECT** | `(ram, 0xa9a5a5, 1)` | `(ram, 0xa9a5a5, 1), (const, 0x10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x4ecd18` | **INDIRECT** | `(ram, 0xa9a5b4, 4)` | `(ram, 0xa9a5b4, 4), (const, 0x10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x4ecd18` | **INDIRECT** | `(ram, 0xa9a5c8, 4)` | `(ram, 0xa9a5c8, 4), (const, 0x10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x4ecd18` | **INDIRECT** | `(ram, 0xa9a5d0, 1)` | `(ram, 0xa9a5d0, 1), (const, 0x10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x4ecd18` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(const, 0x0, 8), (const, 0xa9a3fc, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x4ecd30` | **PIECE** | `(ram, 0xa9a48c, 8)` | `(ram, 0xa9a490, 4), (ram, 0xa9a48c, 4)` | Concatenate two values into a larger one |
| 24 | `0x4ecd30` | **COPY** | `(ram, 0xa9a48c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 25 | `0x4ecd30` | **COPY** | `(ram, 0xa9a490, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 26 | `0x4ecd30` | **PIECE** | `(ram, 0xa9a494, 8)` | `(ram, 0xa9a498, 4), (ram, 0xa9a494, 4)` | Concatenate two values into a larger one |
| 27 | `0x4ecd30` | **COPY** | `(ram, 0xa9a494, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 28 | `0x4ecd30` | **COPY** | `(ram, 0xa9a498, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 29 | `0x4ecd34` | **PIECE** | `(ram, 0xa9a47c, 8)` | `(ram, 0xa9a480, 4), (ram, 0xa9a47c, 4)` | Concatenate two values into a larger one |
| 30 | `0x4ecd34` | **COPY** | `(ram, 0xa9a47c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 31 | `0x4ecd34` | **COPY** | `(ram, 0xa9a480, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 32 | `0x4ecd34` | **PIECE** | `(ram, 0xa9a484, 8)` | `(ram, 0xa9a488, 4), (ram, 0xa9a484, 4)` | Concatenate two values into a larger one |
| 33 | `0x4ecd34` | **COPY** | `(ram, 0xa9a484, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 34 | `0x4ecd34` | **COPY** | `(ram, 0xa9a488, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 35 | `0x4ecd38` | **PIECE** | `(ram, 0xa9a474, 8)` | `(ram, 0xa9a478, 4), (ram, 0xa9a474, 4)` | Concatenate two values into a larger one |
| 36 | `0x4ecd38` | **COPY** | `(ram, 0xa9a474, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 37 | `0x4ecd38` | **COPY** | `(ram, 0xa9a478, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 38 | `0x4ecd40` | **CALL** | `` | `(ram, 0x31fff0, 8), (unique, 0x1000001a, 8), (const, 0x0, 4), (const,...` | Direct function call |
| 39 | `0x4ecd40` | **INDIRECT** | `(ram, 0xa9a474, 8)` | `(ram, 0xa9a474, 8), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x4ecd40` | **INDIRECT** | `(ram, 0xa9a47c, 8)` | `(ram, 0xa9a47c, 8), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x4ecd40` | **INDIRECT** | `(ram, 0xa9a484, 8)` | `(ram, 0xa9a484, 8), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x4ecd40` | **INDIRECT** | `(ram, 0xa9a48c, 8)` | `(ram, 0xa9a48c, 8), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x4ecd40` | **INDIRECT** | `(ram, 0xa9a494, 8)` | `(ram, 0xa9a494, 8), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x4ecd40` | **INDIRECT** | `(ram, 0xa9a53c, 8)` | `(ram, 0xa9a53c, 8), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x4ecd40` | **INDIRECT** | `(ram, 0xa9a544, 8)` | `(ram, 0xa9a544, 8), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x4ecd40` | **INDIRECT** | `(ram, 0xa9a54c, 8)` | `(ram, 0xa9a54c, 8), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x4ecd40` | **INDIRECT** | `(ram, 0xa9a554, 8)` | `(ram, 0xa9a554, 8), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x4ecd40` | **INDIRECT** | `(ram, 0xa9a55c, 8)` | `(ram, 0xa9a55c, 8), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x4ecd40` | **INDIRECT** | `(ram, 0xa9a58c, 2)` | `(ram, 0xa9a58c, 2), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x4ecd40` | **INDIRECT** | `(ram, 0xa9a58e, 2)` | `(ram, 0xa9a58e, 2), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x4ecd40` | **INDIRECT** | `(ram, 0xa9a590, 1)` | `(ram, 0xa9a590, 1), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x4ecd40` | **INDIRECT** | `(ram, 0xa9a594, 8)` | `(ram, 0xa9a594, 8), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x4ecd40` | **INDIRECT** | `(ram, 0xa9a59c, 4)` | `(ram, 0xa9a59c, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x4ecd40` | **INDIRECT** | `(ram, 0xa9a5a0, 4)` | `(ram, 0xa9a5a0, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x4ecd40` | **INDIRECT** | `(ram, 0xa9a5a4, 1)` | `(ram, 0xa9a5a4, 1), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x4ecd40` | **INDIRECT** | `(ram, 0xa9a5a5, 1)` | `(ram, 0xa9a5a5, 1), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x4ecd40` | **INDIRECT** | `(ram, 0xa9a5b4, 4)` | `(ram, 0xa9a5b4, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x4ecd40` | **INDIRECT** | `(ram, 0xa9a5c8, 4)` | `(ram, 0xa9a5c8, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x4ecd40` | **INDIRECT** | `(ram, 0xa9a5d0, 1)` | `(ram, 0xa9a5d0, 1), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x4ecd40` | **PTRSUB** | `(unique, 0x1000001a, 8)` | `(const, 0x0, 8), (const, 0xa9a4c4, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x4ecd50` | **COPY** | `(ram, 0xa9a5a4, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 62 | `0x4ecd5c` | **COPY** | `(ram, 0xa9a5a5, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 63 | `0x4ecd70` | **PIECE** | `(ram, 0xa9a554, 8)` | `(ram, 0xa9a558, 4), (ram, 0xa9a554, 4)` | Concatenate two values into a larger one |
| 64 | `0x4ecd70` | **COPY** | `(ram, 0xa9a554, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 65 | `0x4ecd70` | **COPY** | `(ram, 0xa9a558, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 66 | `0x4ecd70` | **PIECE** | `(ram, 0xa9a55c, 8)` | `(ram, 0xa9a560, 4), (ram, 0xa9a55c, 4)` | Concatenate two values into a larger one |
| 67 | `0x4ecd70` | **COPY** | `(ram, 0xa9a55c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 68 | `0x4ecd70` | **COPY** | `(ram, 0xa9a560, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 69 | `0x4ecd74` | **PIECE** | `(ram, 0xa9a544, 8)` | `(ram, 0xa9a548, 4), (ram, 0xa9a544, 4)` | Concatenate two values into a larger one |
| 70 | `0x4ecd74` | **COPY** | `(ram, 0xa9a544, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 71 | `0x4ecd74` | **COPY** | `(ram, 0xa9a548, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 72 | `0x4ecd74` | **PIECE** | `(ram, 0xa9a54c, 8)` | `(ram, 0xa9a550, 4), (ram, 0xa9a54c, 4)` | Concatenate two values into a larger one |
| 73 | `0x4ecd74` | **COPY** | `(ram, 0xa9a54c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 74 | `0x4ecd74` | **COPY** | `(ram, 0xa9a550, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 75 | `0x4ecd78` | **PIECE** | `(ram, 0xa9a53c, 8)` | `(ram, 0xa9a540, 4), (ram, 0xa9a53c, 4)` | Concatenate two values into a larger one |
| 76 | `0x4ecd78` | **COPY** | `(ram, 0xa9a53c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 77 | `0x4ecd78` | **COPY** | `(ram, 0xa9a540, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 78 | `0x4ecd84` | **COPY** | `(ram, 0xa9a58c, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 79 | `0x4ecd90` | **COPY** | `(ram, 0xa9a58e, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 80 | `0x4ecd9c` | **COPY** | `(ram, 0xa9a590, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 81 | `0x4ecda8` | **PIECE** | `(ram, 0xa9a594, 8)` | `(ram, 0xa9a598, 4), (ram, 0xa9a594, 4)` | Concatenate two values into a larger one |
| 82 | `0x4ecda8` | **COPY** | `(ram, 0xa9a594, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 83 | `0x4ecda8` | **COPY** | `(ram, 0xa9a598, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 84 | `0x4ecdac` | **COPY** | `(ram, 0xa9a59c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 85 | `0x4ecdb8` | **COPY** | `(ram, 0xa9a5a0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 86 | `0x4ecdc4` | **COPY** | `(ram, 0xa9a5b4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 87 | `0x4ecdd0` | **COPY** | `(ram, 0xa9a5c8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 88 | `0x4ecdd4` | **COPY** | `(ram, 0xa9a5d0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 89 | `0x4ecddc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 90 | `0x4ecddc` | **COPY** | `(ram, 0xa9a474, 8)` | `(ram, 0xa9a474, 8)` | Direct copy/assignment of a value |
| 91 | `0x4ecddc` | **COPY** | `(ram, 0xa9a47c, 8)` | `(ram, 0xa9a47c, 8)` | Direct copy/assignment of a value |
| 92 | `0x4ecddc` | **COPY** | `(ram, 0xa9a484, 8)` | `(ram, 0xa9a484, 8)` | Direct copy/assignment of a value |
| 93 | `0x4ecddc` | **COPY** | `(ram, 0xa9a48c, 8)` | `(ram, 0xa9a48c, 8)` | Direct copy/assignment of a value |
| 94 | `0x4ecddc` | **COPY** | `(ram, 0xa9a494, 8)` | `(ram, 0xa9a494, 8)` | Direct copy/assignment of a value |
| 95 | `0x4ecddc` | **COPY** | `(ram, 0xa9a53c, 8)` | `(ram, 0xa9a53c, 8)` | Direct copy/assignment of a value |
| 96 | `0x4ecddc` | **COPY** | `(ram, 0xa9a544, 8)` | `(ram, 0xa9a544, 8)` | Direct copy/assignment of a value |
| 97 | `0x4ecddc` | **COPY** | `(ram, 0xa9a54c, 8)` | `(ram, 0xa9a54c, 8)` | Direct copy/assignment of a value |
| 98 | `0x4ecddc` | **COPY** | `(ram, 0xa9a554, 8)` | `(ram, 0xa9a554, 8)` | Direct copy/assignment of a value |
| 99 | `0x4ecddc` | **COPY** | `(ram, 0xa9a55c, 8)` | `(ram, 0xa9a55c, 8)` | Direct copy/assignment of a value |
| 100 | `0x4ecddc` | **COPY** | `(ram, 0xa9a58c, 2)` | `(ram, 0xa9a58c, 2)` | Direct copy/assignment of a value |
| 101 | `0x4ecddc` | **COPY** | `(ram, 0xa9a58e, 2)` | `(ram, 0xa9a58e, 2)` | Direct copy/assignment of a value |
| 102 | `0x4ecddc` | **COPY** | `(ram, 0xa9a590, 1)` | `(ram, 0xa9a590, 1)` | Direct copy/assignment of a value |
| 103 | `0x4ecddc` | **COPY** | `(ram, 0xa9a594, 8)` | `(ram, 0xa9a594, 8)` | Direct copy/assignment of a value |
| 104 | `0x4ecddc` | **COPY** | `(ram, 0xa9a59c, 4)` | `(ram, 0xa9a59c, 4)` | Direct copy/assignment of a value |
| 105 | `0x4ecddc` | **COPY** | `(ram, 0xa9a5a0, 4)` | `(ram, 0xa9a5a0, 4)` | Direct copy/assignment of a value |
| 106 | `0x4ecddc` | **COPY** | `(ram, 0xa9a5a4, 1)` | `(ram, 0xa9a5a4, 1)` | Direct copy/assignment of a value |
| 107 | `0x4ecddc` | **COPY** | `(ram, 0xa9a5a5, 1)` | `(ram, 0xa9a5a5, 1)` | Direct copy/assignment of a value |
| 108 | `0x4ecddc` | **COPY** | `(ram, 0xa9a5b4, 4)` | `(ram, 0xa9a5b4, 4)` | Direct copy/assignment of a value |
| 109 | `0x4ecddc` | **COPY** | `(ram, 0xa9a5c8, 4)` | `(ram, 0xa9a5c8, 4)` | Direct copy/assignment of a value |
| 110 | `0x4ecddc` | **COPY** | `(ram, 0xa9a5d0, 1)` | `(ram, 0xa9a5d0, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| PIECE | Concatenate two values into a larger one |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 224 | Edges: 223

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4ecd00 | — |
| stmt_0 | StmtNode | call | 0x4ecd18 | 0 |
| expr_1 | ExprNode | None (ram, 0x31fff0, 8), (unique, 0x10000012, 8), (const, 0x0, 4), (const, 0x... | — | — |
| stmt_2 | StmtNode | assignment | 0x4ecd18 | 1 |
| expr_3 | ExprNode | (ram, 0xa9a474, 8) (ram, 0xa9a474, 8), (const, 0x10, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x4ecd18 | 2 |
| expr_5 | ExprNode | (ram, 0xa9a47c, 8) (ram, 0xa9a47c, 8), (const, 0x10, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x4ecd18 | 3 |
| expr_7 | ExprNode | (ram, 0xa9a484, 8) (ram, 0xa9a484, 8), (const, 0x10, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x4ecd18 | 4 |
| expr_9 | ExprNode | (ram, 0xa9a48c, 8) (ram, 0xa9a48c, 8), (const, 0x10, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x4ecd18 | 5 |
| expr_11 | ExprNode | (ram, 0xa9a494, 8) (ram, 0xa9a494, 8), (const, 0x10, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x4ecd18 | 6 |
| expr_13 | ExprNode | (ram, 0xa9a53c, 8) (ram, 0xa9a53c, 8), (const, 0x10, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x4ecd18 | 7 |
| expr_15 | ExprNode | (ram, 0xa9a544, 8) (ram, 0xa9a544, 8), (const, 0x10, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x4ecd18 | 8 |
| expr_17 | ExprNode | (ram, 0xa9a54c, 8) (ram, 0xa9a54c, 8), (const, 0x10, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x4ecd18 | 9 |
| expr_19 | ExprNode | (ram, 0xa9a554, 8) (ram, 0xa9a554, 8), (const, 0x10, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x4ecd18 | 10 |
| expr_21 | ExprNode | (ram, 0xa9a55c, 8) (ram, 0xa9a55c, 8), (const, 0x10, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x4ecd18 | 11 |
| expr_23 | ExprNode | (ram, 0xa9a58c, 2) (ram, 0xa9a58c, 2), (const, 0x10, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x4ecd18 | 12 |
| expr_25 | ExprNode | (ram, 0xa9a58e, 2) (ram, 0xa9a58e, 2), (const, 0x10, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x4ecd18 | 13 |
| expr_27 | ExprNode | (ram, 0xa9a590, 1) (ram, 0xa9a590, 1), (const, 0x10, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x4ecd18 | 14 |
| expr_29 | ExprNode | (ram, 0xa9a594, 8) (ram, 0xa9a594, 8), (const, 0x10, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x4ecd18 | 15 |
| expr_31 | ExprNode | (ram, 0xa9a59c, 4) (ram, 0xa9a59c, 4), (const, 0x10, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x4ecd18 | 16 |
| expr_33 | ExprNode | (ram, 0xa9a5a0, 4) (ram, 0xa9a5a0, 4), (const, 0x10, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x4ecd18 | 17 |
| expr_35 | ExprNode | (ram, 0xa9a5a4, 1) (ram, 0xa9a5a4, 1), (const, 0x10, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x4ecd18 | 18 |
| expr_37 | ExprNode | (ram, 0xa9a5a5, 1) (ram, 0xa9a5a5, 1), (const, 0x10, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x4ecd18 | 19 |
| expr_39 | ExprNode | (ram, 0xa9a5b4, 4) (ram, 0xa9a5b4, 4), (const, 0x10, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x4ecd18 | 20 |
| expr_41 | ExprNode | (ram, 0xa9a5c8, 4) (ram, 0xa9a5c8, 4), (const, 0x10, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x4ecd18 | 21 |
| expr_43 | ExprNode | (ram, 0xa9a5d0, 1) (ram, 0xa9a5d0, 1), (const, 0x10, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x4ecd18 | 22 |
| expr_45 | ExprNode | (unique, 0x10000012, 8) (const, 0x0, 8), (const, 0xa9a3fc, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x4ecd30 | 23 |
| expr_47 | ExprNode | (ram, 0xa9a48c, 8) (ram, 0xa9a490, 4), (ram, 0xa9a48c, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x4ecd30 | 24 |
| expr_49 | ExprNode | (ram, 0xa9a48c, 4) (const, 0x0, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x4ecd30 | 25 |
| expr_51 | ExprNode | (ram, 0xa9a490, 4) (const, 0x0, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x4ecd30 | 26 |
| expr_53 | ExprNode | (ram, 0xa9a494, 8) (ram, 0xa9a498, 4), (ram, 0xa9a494, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x4ecd30 | 27 |
| expr_55 | ExprNode | (ram, 0xa9a494, 4) (const, 0x0, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x4ecd30 | 28 |
| expr_57 | ExprNode | (ram, 0xa9a498, 4) (const, 0x0, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x4ecd34 | 29 |
| expr_59 | ExprNode | (ram, 0xa9a47c, 8) (ram, 0xa9a480, 4), (ram, 0xa9a47c, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x4ecd34 | 30 |
| expr_61 | ExprNode | (ram, 0xa9a47c, 4) (const, 0x0, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x4ecd34 | 31 |
| expr_63 | ExprNode | (ram, 0xa9a480, 4) (const, 0x0, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x4ecd34 | 32 |
| expr_65 | ExprNode | (ram, 0xa9a484, 8) (ram, 0xa9a488, 4), (ram, 0xa9a484, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x4ecd34 | 33 |
| expr_67 | ExprNode | (ram, 0xa9a484, 4) (const, 0x0, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x4ecd34 | 34 |
| expr_69 | ExprNode | (ram, 0xa9a488, 4) (const, 0x0, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x4ecd38 | 35 |
| expr_71 | ExprNode | (ram, 0xa9a474, 8) (ram, 0xa9a478, 4), (ram, 0xa9a474, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x4ecd38 | 36 |
| expr_73 | ExprNode | (ram, 0xa9a474, 4) (const, 0x0, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x4ecd38 | 37 |
| expr_75 | ExprNode | (ram, 0xa9a478, 4) (const, 0x0, 4) | — | — |
| stmt_76 | StmtNode | call | 0x4ecd40 | 38 |
| expr_77 | ExprNode | None (ram, 0x31fff0, 8), (unique, 0x1000001a, 8), (const, 0x0, 4), (const, 0x... | — | — |
| stmt_78 | StmtNode | assignment | 0x4ecd40 | 39 |
| expr_79 | ExprNode | (ram, 0xa9a474, 8) (ram, 0xa9a474, 8), (const, 0x30, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x4ecd40 | 40 |
| expr_81 | ExprNode | (ram, 0xa9a47c, 8) (ram, 0xa9a47c, 8), (const, 0x30, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x4ecd40 | 41 |
| expr_83 | ExprNode | (ram, 0xa9a484, 8) (ram, 0xa9a484, 8), (const, 0x30, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x4ecd40 | 42 |
| expr_85 | ExprNode | (ram, 0xa9a48c, 8) (ram, 0xa9a48c, 8), (const, 0x30, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x4ecd40 | 43 |
| expr_87 | ExprNode | (ram, 0xa9a494, 8) (ram, 0xa9a494, 8), (const, 0x30, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x4ecd40 | 44 |
| expr_89 | ExprNode | (ram, 0xa9a53c, 8) (ram, 0xa9a53c, 8), (const, 0x30, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x4ecd40 | 45 |
| expr_91 | ExprNode | (ram, 0xa9a544, 8) (ram, 0xa9a544, 8), (const, 0x30, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x4ecd40 | 46 |
| expr_93 | ExprNode | (ram, 0xa9a54c, 8) (ram, 0xa9a54c, 8), (const, 0x30, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x4ecd40 | 47 |
| expr_95 | ExprNode | (ram, 0xa9a554, 8) (ram, 0xa9a554, 8), (const, 0x30, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x4ecd40 | 48 |
| expr_97 | ExprNode | (ram, 0xa9a55c, 8) (ram, 0xa9a55c, 8), (const, 0x30, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x4ecd40 | 49 |
| expr_99 | ExprNode | (ram, 0xa9a58c, 2) (ram, 0xa9a58c, 2), (const, 0x30, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x4ecd40 | 50 |
| expr_101 | ExprNode | (ram, 0xa9a58e, 2) (ram, 0xa9a58e, 2), (const, 0x30, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x4ecd40 | 51 |
| expr_103 | ExprNode | (ram, 0xa9a590, 1) (ram, 0xa9a590, 1), (const, 0x30, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x4ecd40 | 52 |
| expr_105 | ExprNode | (ram, 0xa9a594, 8) (ram, 0xa9a594, 8), (const, 0x30, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x4ecd40 | 53 |
| expr_107 | ExprNode | (ram, 0xa9a59c, 4) (ram, 0xa9a59c, 4), (const, 0x30, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x4ecd40 | 54 |
| expr_109 | ExprNode | (ram, 0xa9a5a0, 4) (ram, 0xa9a5a0, 4), (const, 0x30, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x4ecd40 | 55 |
| expr_111 | ExprNode | (ram, 0xa9a5a4, 1) (ram, 0xa9a5a4, 1), (const, 0x30, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x4ecd40 | 56 |
| expr_113 | ExprNode | (ram, 0xa9a5a5, 1) (ram, 0xa9a5a5, 1), (const, 0x30, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x4ecd40 | 57 |
| expr_115 | ExprNode | (ram, 0xa9a5b4, 4) (ram, 0xa9a5b4, 4), (const, 0x30, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x4ecd40 | 58 |
| expr_117 | ExprNode | (ram, 0xa9a5c8, 4) (ram, 0xa9a5c8, 4), (const, 0x30, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x4ecd40 | 59 |
| expr_119 | ExprNode | (ram, 0xa9a5d0, 1) (ram, 0xa9a5d0, 1), (const, 0x30, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x4ecd40 | 60 |
| expr_121 | ExprNode | (unique, 0x1000001a, 8) (const, 0x0, 8), (const, 0xa9a4c4, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x4ecd50 | 61 |
| expr_123 | ExprNode | (ram, 0xa9a5a4, 1) (const, 0x1, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x4ecd5c | 62 |
| expr_125 | ExprNode | (ram, 0xa9a5a5, 1) (const, 0x1, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x4ecd70 | 63 |
| expr_127 | ExprNode | (ram, 0xa9a554, 8) (ram, 0xa9a558, 4), (ram, 0xa9a554, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x4ecd70 | 64 |
| expr_129 | ExprNode | (ram, 0xa9a554, 4) (const, 0x0, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x4ecd70 | 65 |
| expr_131 | ExprNode | (ram, 0xa9a558, 4) (const, 0x0, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x4ecd70 | 66 |
| expr_133 | ExprNode | (ram, 0xa9a55c, 8) (ram, 0xa9a560, 4), (ram, 0xa9a55c, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x4ecd70 | 67 |
| expr_135 | ExprNode | (ram, 0xa9a55c, 4) (const, 0x0, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x4ecd70 | 68 |
| expr_137 | ExprNode | (ram, 0xa9a560, 4) (const, 0x0, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x4ecd74 | 69 |
| expr_139 | ExprNode | (ram, 0xa9a544, 8) (ram, 0xa9a548, 4), (ram, 0xa9a544, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x4ecd74 | 70 |
| expr_141 | ExprNode | (ram, 0xa9a544, 4) (const, 0x0, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x4ecd74 | 71 |
| expr_143 | ExprNode | (ram, 0xa9a548, 4) (const, 0x0, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x4ecd74 | 72 |
| expr_145 | ExprNode | (ram, 0xa9a54c, 8) (ram, 0xa9a550, 4), (ram, 0xa9a54c, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x4ecd74 | 73 |
| expr_147 | ExprNode | (ram, 0xa9a54c, 4) (const, 0x0, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x4ecd74 | 74 |
| expr_149 | ExprNode | (ram, 0xa9a550, 4) (const, 0x0, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x4ecd78 | 75 |
| expr_151 | ExprNode | (ram, 0xa9a53c, 8) (ram, 0xa9a540, 4), (ram, 0xa9a53c, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x4ecd78 | 76 |
| expr_153 | ExprNode | (ram, 0xa9a53c, 4) (const, 0x0, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x4ecd78 | 77 |
| expr_155 | ExprNode | (ram, 0xa9a540, 4) (const, 0x0, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x4ecd84 | 78 |
| expr_157 | ExprNode | (ram, 0xa9a58c, 2) (const, 0x0, 2) | — | — |
| stmt_158 | StmtNode | assignment | 0x4ecd90 | 79 |
| expr_159 | ExprNode | (ram, 0xa9a58e, 2) (const, 0x0, 2) | — | — |
| stmt_160 | StmtNode | assignment | 0x4ecd9c | 80 |
| expr_161 | ExprNode | (ram, 0xa9a590, 1) (const, 0x0, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x4ecda8 | 81 |
| expr_163 | ExprNode | (ram, 0xa9a594, 8) (ram, 0xa9a598, 4), (ram, 0xa9a594, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x4ecda8 | 82 |
| expr_165 | ExprNode | (ram, 0xa9a594, 4) (const, 0x0, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x4ecda8 | 83 |
| expr_167 | ExprNode | (ram, 0xa9a598, 4) (const, 0x0, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x4ecdac | 84 |
| expr_169 | ExprNode | (ram, 0xa9a59c, 4) (const, 0x0, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x4ecdb8 | 85 |
| expr_171 | ExprNode | (ram, 0xa9a5a0, 4) (const, 0x0, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x4ecdc4 | 86 |
| expr_173 | ExprNode | (ram, 0xa9a5b4, 4) (const, 0x0, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x4ecdd0 | 87 |
| expr_175 | ExprNode | (ram, 0xa9a5c8, 4) (const, 0x0, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x4ecdd4 | 88 |
| expr_177 | ExprNode | (ram, 0xa9a5d0, 1) (const, 0x0, 1) | — | — |
| stmt_178 | StmtNode | return | 0x4ecddc | 89 |
| expr_179 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x4ecddc | 90 |
| expr_181 | ExprNode | (ram, 0xa9a474, 8) (ram, 0xa9a474, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x4ecddc | 91 |
| expr_183 | ExprNode | (ram, 0xa9a47c, 8) (ram, 0xa9a47c, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x4ecddc | 92 |
| expr_185 | ExprNode | (ram, 0xa9a484, 8) (ram, 0xa9a484, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x4ecddc | 93 |
| expr_187 | ExprNode | (ram, 0xa9a48c, 8) (ram, 0xa9a48c, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x4ecddc | 94 |
| expr_189 | ExprNode | (ram, 0xa9a494, 8) (ram, 0xa9a494, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x4ecddc | 95 |
| expr_191 | ExprNode | (ram, 0xa9a53c, 8) (ram, 0xa9a53c, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x4ecddc | 96 |
| expr_193 | ExprNode | (ram, 0xa9a544, 8) (ram, 0xa9a544, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x4ecddc | 97 |
| expr_195 | ExprNode | (ram, 0xa9a54c, 8) (ram, 0xa9a54c, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x4ecddc | 98 |
| expr_197 | ExprNode | (ram, 0xa9a554, 8) (ram, 0xa9a554, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x4ecddc | 99 |
| expr_199 | ExprNode | (ram, 0xa9a55c, 8) (ram, 0xa9a55c, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x4ecddc | 100 |
| expr_201 | ExprNode | (ram, 0xa9a58c, 2) (ram, 0xa9a58c, 2) | — | — |
| stmt_202 | StmtNode | assignment | 0x4ecddc | 101 |
| expr_203 | ExprNode | (ram, 0xa9a58e, 2) (ram, 0xa9a58e, 2) | — | — |
| stmt_204 | StmtNode | assignment | 0x4ecddc | 102 |
| expr_205 | ExprNode | (ram, 0xa9a590, 1) (ram, 0xa9a590, 1) | — | — |
| stmt_206 | StmtNode | assignment | 0x4ecddc | 103 |
| expr_207 | ExprNode | (ram, 0xa9a594, 8) (ram, 0xa9a594, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x4ecddc | 104 |
| expr_209 | ExprNode | (ram, 0xa9a59c, 4) (ram, 0xa9a59c, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x4ecddc | 105 |
| expr_211 | ExprNode | (ram, 0xa9a5a0, 4) (ram, 0xa9a5a0, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x4ecddc | 106 |
| expr_213 | ExprNode | (ram, 0xa9a5a4, 1) (ram, 0xa9a5a4, 1) | — | — |
| stmt_214 | StmtNode | assignment | 0x4ecddc | 107 |
| expr_215 | ExprNode | (ram, 0xa9a5a5, 1) (ram, 0xa9a5a5, 1) | — | — |
| stmt_216 | StmtNode | assignment | 0x4ecddc | 108 |
| expr_217 | ExprNode | (ram, 0xa9a5b4, 4) (ram, 0xa9a5b4, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x4ecddc | 109 |
| expr_219 | ExprNode | (ram, 0xa9a5c8, 4) (ram, 0xa9a5c8, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x4ecddc | 110 |
| expr_221 | ExprNode | (ram, 0xa9a5d0, 1) (ram, 0xa9a5d0, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4ecd18 | (ram, 0x31fff0, 8)((unique, 0x10000012, 8), (const, 0x0, 4), (const, 0x78, 8)) |  | (ram, 0x31fff0, 8), (unique, 0x10000012, 8), (const, 0x0, 4), (cons... | inferred |
| 1 | 0x4ecd18 | (ram, 0xa9a474, 8) = indirect((ram, 0xa9a474, 8), (const, 0x10, 4)) | (ram, 0xa9a474, 8) | (ram, 0xa9a474, 8), (const, 0x10, 4) | inferred |
| 2 | 0x4ecd18 | (ram, 0xa9a47c, 8) = indirect((ram, 0xa9a47c, 8), (const, 0x10, 4)) | (ram, 0xa9a47c, 8) | (ram, 0xa9a47c, 8), (const, 0x10, 4) | inferred |
| 3 | 0x4ecd18 | (ram, 0xa9a484, 8) = indirect((ram, 0xa9a484, 8), (const, 0x10, 4)) | (ram, 0xa9a484, 8) | (ram, 0xa9a484, 8), (const, 0x10, 4) | inferred |
| 4 | 0x4ecd18 | (ram, 0xa9a48c, 8) = indirect((ram, 0xa9a48c, 8), (const, 0x10, 4)) | (ram, 0xa9a48c, 8) | (ram, 0xa9a48c, 8), (const, 0x10, 4) | inferred |
| 5 | 0x4ecd18 | (ram, 0xa9a494, 8) = indirect((ram, 0xa9a494, 8), (const, 0x10, 4)) | (ram, 0xa9a494, 8) | (ram, 0xa9a494, 8), (const, 0x10, 4) | inferred |
| 6 | 0x4ecd18 | (ram, 0xa9a53c, 8) = indirect((ram, 0xa9a53c, 8), (const, 0x10, 4)) | (ram, 0xa9a53c, 8) | (ram, 0xa9a53c, 8), (const, 0x10, 4) | inferred |
| 7 | 0x4ecd18 | (ram, 0xa9a544, 8) = indirect((ram, 0xa9a544, 8), (const, 0x10, 4)) | (ram, 0xa9a544, 8) | (ram, 0xa9a544, 8), (const, 0x10, 4) | inferred |
| 8 | 0x4ecd18 | (ram, 0xa9a54c, 8) = indirect((ram, 0xa9a54c, 8), (const, 0x10, 4)) | (ram, 0xa9a54c, 8) | (ram, 0xa9a54c, 8), (const, 0x10, 4) | inferred |
| 9 | 0x4ecd18 | (ram, 0xa9a554, 8) = indirect((ram, 0xa9a554, 8), (const, 0x10, 4)) | (ram, 0xa9a554, 8) | (ram, 0xa9a554, 8), (const, 0x10, 4) | inferred |
| 10 | 0x4ecd18 | (ram, 0xa9a55c, 8) = indirect((ram, 0xa9a55c, 8), (const, 0x10, 4)) | (ram, 0xa9a55c, 8) | (ram, 0xa9a55c, 8), (const, 0x10, 4) | inferred |
| 11 | 0x4ecd18 | (ram, 0xa9a58c, 2) = indirect((ram, 0xa9a58c, 2), (const, 0x10, 4)) | (ram, 0xa9a58c, 2) | (ram, 0xa9a58c, 2), (const, 0x10, 4) | inferred |
| 12 | 0x4ecd18 | (ram, 0xa9a58e, 2) = indirect((ram, 0xa9a58e, 2), (const, 0x10, 4)) | (ram, 0xa9a58e, 2) | (ram, 0xa9a58e, 2), (const, 0x10, 4) | inferred |
| 13 | 0x4ecd18 | (ram, 0xa9a590, 1) = indirect((ram, 0xa9a590, 1), (const, 0x10, 4)) | (ram, 0xa9a590, 1) | (ram, 0xa9a590, 1), (const, 0x10, 4) | inferred |
| 14 | 0x4ecd18 | (ram, 0xa9a594, 8) = indirect((ram, 0xa9a594, 8), (const, 0x10, 4)) | (ram, 0xa9a594, 8) | (ram, 0xa9a594, 8), (const, 0x10, 4) | inferred |
| 15 | 0x4ecd18 | (ram, 0xa9a59c, 4) = indirect((ram, 0xa9a59c, 4), (const, 0x10, 4)) | (ram, 0xa9a59c, 4) | (ram, 0xa9a59c, 4), (const, 0x10, 4) | inferred |
| 16 | 0x4ecd18 | (ram, 0xa9a5a0, 4) = indirect((ram, 0xa9a5a0, 4), (const, 0x10, 4)) | (ram, 0xa9a5a0, 4) | (ram, 0xa9a5a0, 4), (const, 0x10, 4) | inferred |
| 17 | 0x4ecd18 | (ram, 0xa9a5a4, 1) = indirect((ram, 0xa9a5a4, 1), (const, 0x10, 4)) | (ram, 0xa9a5a4, 1) | (ram, 0xa9a5a4, 1), (const, 0x10, 4) | inferred |
| 18 | 0x4ecd18 | (ram, 0xa9a5a5, 1) = indirect((ram, 0xa9a5a5, 1), (const, 0x10, 4)) | (ram, 0xa9a5a5, 1) | (ram, 0xa9a5a5, 1), (const, 0x10, 4) | inferred |
| 19 | 0x4ecd18 | (ram, 0xa9a5b4, 4) = indirect((ram, 0xa9a5b4, 4), (const, 0x10, 4)) | (ram, 0xa9a5b4, 4) | (ram, 0xa9a5b4, 4), (const, 0x10, 4) | inferred |
| 20 | 0x4ecd18 | (ram, 0xa9a5c8, 4) = indirect((ram, 0xa9a5c8, 4), (const, 0x10, 4)) | (ram, 0xa9a5c8, 4) | (ram, 0xa9a5c8, 4), (const, 0x10, 4) | inferred |
| 21 | 0x4ecd18 | (ram, 0xa9a5d0, 1) = indirect((ram, 0xa9a5d0, 1), (const, 0x10, 4)) | (ram, 0xa9a5d0, 1) | (ram, 0xa9a5d0, 1), (const, 0x10, 4) | inferred |
| 22 | 0x4ecd18 | (unique, 0x10000012, 8) = ptrsub((const, 0x0, 8), (const, 0xa9a3fc, 8)) | (unique, 0x10000012, 8) | (const, 0x0, 8), (const, 0xa9a3fc, 8) | inferred |
| 23 | 0x4ecd30 | (ram, 0xa9a48c, 8) = piece((ram, 0xa9a490, 4), (ram, 0xa9a48c, 4)) | (ram, 0xa9a48c, 8) | (ram, 0xa9a490, 4), (ram, 0xa9a48c, 4) | inferred |
| 24 | 0x4ecd30 | (ram, 0xa9a48c, 4) = copy((const, 0x0, 4)) | (ram, 0xa9a48c, 4) | (const, 0x0, 4) | inferred |
| 25 | 0x4ecd30 | (ram, 0xa9a490, 4) = copy((const, 0x0, 4)) | (ram, 0xa9a490, 4) | (const, 0x0, 4) | inferred |
| 26 | 0x4ecd30 | (ram, 0xa9a494, 8) = piece((ram, 0xa9a498, 4), (ram, 0xa9a494, 4)) | (ram, 0xa9a494, 8) | (ram, 0xa9a498, 4), (ram, 0xa9a494, 4) | inferred |
| 27 | 0x4ecd30 | (ram, 0xa9a494, 4) = copy((const, 0x0, 4)) | (ram, 0xa9a494, 4) | (const, 0x0, 4) | inferred |
| 28 | 0x4ecd30 | (ram, 0xa9a498, 4) = copy((const, 0x0, 4)) | (ram, 0xa9a498, 4) | (const, 0x0, 4) | inferred |
| 29 | 0x4ecd34 | (ram, 0xa9a47c, 8) = piece((ram, 0xa9a480, 4), (ram, 0xa9a47c, 4)) | (ram, 0xa9a47c, 8) | (ram, 0xa9a480, 4), (ram, 0xa9a47c, 4) | inferred |
| 30 | 0x4ecd34 | (ram, 0xa9a47c, 4) = copy((const, 0x0, 4)) | (ram, 0xa9a47c, 4) | (const, 0x0, 4) | inferred |
| 31 | 0x4ecd34 | (ram, 0xa9a480, 4) = copy((const, 0x0, 4)) | (ram, 0xa9a480, 4) | (const, 0x0, 4) | inferred |
| 32 | 0x4ecd34 | (ram, 0xa9a484, 8) = piece((ram, 0xa9a488, 4), (ram, 0xa9a484, 4)) | (ram, 0xa9a484, 8) | (ram, 0xa9a488, 4), (ram, 0xa9a484, 4) | inferred |
| 33 | 0x4ecd34 | (ram, 0xa9a484, 4) = copy((const, 0x0, 4)) | (ram, 0xa9a484, 4) | (const, 0x0, 4) | inferred |
| 34 | 0x4ecd34 | (ram, 0xa9a488, 4) = copy((const, 0x0, 4)) | (ram, 0xa9a488, 4) | (const, 0x0, 4) | inferred |
| 35 | 0x4ecd38 | (ram, 0xa9a474, 8) = piece((ram, 0xa9a478, 4), (ram, 0xa9a474, 4)) | (ram, 0xa9a474, 8) | (ram, 0xa9a478, 4), (ram, 0xa9a474, 4) | inferred |
| 36 | 0x4ecd38 | (ram, 0xa9a474, 4) = copy((const, 0x0, 4)) | (ram, 0xa9a474, 4) | (const, 0x0, 4) | inferred |
| 37 | 0x4ecd38 | (ram, 0xa9a478, 4) = copy((const, 0x0, 4)) | (ram, 0xa9a478, 4) | (const, 0x0, 4) | inferred |
| 38 | 0x4ecd40 | (ram, 0x31fff0, 8)((unique, 0x1000001a, 8), (const, 0x0, 4), (const, 0x78, 8)) |  | (ram, 0x31fff0, 8), (unique, 0x1000001a, 8), (const, 0x0, 4), (cons... | inferred |
| 39 | 0x4ecd40 | (ram, 0xa9a474, 8) = indirect((ram, 0xa9a474, 8), (const, 0x30, 4)) | (ram, 0xa9a474, 8) | (ram, 0xa9a474, 8), (const, 0x30, 4) | inferred |
| 40 | 0x4ecd40 | (ram, 0xa9a47c, 8) = indirect((ram, 0xa9a47c, 8), (const, 0x30, 4)) | (ram, 0xa9a47c, 8) | (ram, 0xa9a47c, 8), (const, 0x30, 4) | inferred |
| 41 | 0x4ecd40 | (ram, 0xa9a484, 8) = indirect((ram, 0xa9a484, 8), (const, 0x30, 4)) | (ram, 0xa9a484, 8) | (ram, 0xa9a484, 8), (const, 0x30, 4) | inferred |
| 42 | 0x4ecd40 | (ram, 0xa9a48c, 8) = indirect((ram, 0xa9a48c, 8), (const, 0x30, 4)) | (ram, 0xa9a48c, 8) | (ram, 0xa9a48c, 8), (const, 0x30, 4) | inferred |
| 43 | 0x4ecd40 | (ram, 0xa9a494, 8) = indirect((ram, 0xa9a494, 8), (const, 0x30, 4)) | (ram, 0xa9a494, 8) | (ram, 0xa9a494, 8), (const, 0x30, 4) | inferred |
| 44 | 0x4ecd40 | (ram, 0xa9a53c, 8) = indirect((ram, 0xa9a53c, 8), (const, 0x30, 4)) | (ram, 0xa9a53c, 8) | (ram, 0xa9a53c, 8), (const, 0x30, 4) | inferred |
| 45 | 0x4ecd40 | (ram, 0xa9a544, 8) = indirect((ram, 0xa9a544, 8), (const, 0x30, 4)) | (ram, 0xa9a544, 8) | (ram, 0xa9a544, 8), (const, 0x30, 4) | inferred |
| 46 | 0x4ecd40 | (ram, 0xa9a54c, 8) = indirect((ram, 0xa9a54c, 8), (const, 0x30, 4)) | (ram, 0xa9a54c, 8) | (ram, 0xa9a54c, 8), (const, 0x30, 4) | inferred |
| 47 | 0x4ecd40 | (ram, 0xa9a554, 8) = indirect((ram, 0xa9a554, 8), (const, 0x30, 4)) | (ram, 0xa9a554, 8) | (ram, 0xa9a554, 8), (const, 0x30, 4) | inferred |
| 48 | 0x4ecd40 | (ram, 0xa9a55c, 8) = indirect((ram, 0xa9a55c, 8), (const, 0x30, 4)) | (ram, 0xa9a55c, 8) | (ram, 0xa9a55c, 8), (const, 0x30, 4) | inferred |
| 49 | 0x4ecd40 | (ram, 0xa9a58c, 2) = indirect((ram, 0xa9a58c, 2), (const, 0x30, 4)) | (ram, 0xa9a58c, 2) | (ram, 0xa9a58c, 2), (const, 0x30, 4) | inferred |
| 50 | 0x4ecd40 | (ram, 0xa9a58e, 2) = indirect((ram, 0xa9a58e, 2), (const, 0x30, 4)) | (ram, 0xa9a58e, 2) | (ram, 0xa9a58e, 2), (const, 0x30, 4) | inferred |
| 51 | 0x4ecd40 | (ram, 0xa9a590, 1) = indirect((ram, 0xa9a590, 1), (const, 0x30, 4)) | (ram, 0xa9a590, 1) | (ram, 0xa9a590, 1), (const, 0x30, 4) | inferred |
| 52 | 0x4ecd40 | (ram, 0xa9a594, 8) = indirect((ram, 0xa9a594, 8), (const, 0x30, 4)) | (ram, 0xa9a594, 8) | (ram, 0xa9a594, 8), (const, 0x30, 4) | inferred |
| 53 | 0x4ecd40 | (ram, 0xa9a59c, 4) = indirect((ram, 0xa9a59c, 4), (const, 0x30, 4)) | (ram, 0xa9a59c, 4) | (ram, 0xa9a59c, 4), (const, 0x30, 4) | inferred |
| 54 | 0x4ecd40 | (ram, 0xa9a5a0, 4) = indirect((ram, 0xa9a5a0, 4), (const, 0x30, 4)) | (ram, 0xa9a5a0, 4) | (ram, 0xa9a5a0, 4), (const, 0x30, 4) | inferred |
| 55 | 0x4ecd40 | (ram, 0xa9a5a4, 1) = indirect((ram, 0xa9a5a4, 1), (const, 0x30, 4)) | (ram, 0xa9a5a4, 1) | (ram, 0xa9a5a4, 1), (const, 0x30, 4) | inferred |
| 56 | 0x4ecd40 | (ram, 0xa9a5a5, 1) = indirect((ram, 0xa9a5a5, 1), (const, 0x30, 4)) | (ram, 0xa9a5a5, 1) | (ram, 0xa9a5a5, 1), (const, 0x30, 4) | inferred |
| 57 | 0x4ecd40 | (ram, 0xa9a5b4, 4) = indirect((ram, 0xa9a5b4, 4), (const, 0x30, 4)) | (ram, 0xa9a5b4, 4) | (ram, 0xa9a5b4, 4), (const, 0x30, 4) | inferred |
| 58 | 0x4ecd40 | (ram, 0xa9a5c8, 4) = indirect((ram, 0xa9a5c8, 4), (const, 0x30, 4)) | (ram, 0xa9a5c8, 4) | (ram, 0xa9a5c8, 4), (const, 0x30, 4) | inferred |
| 59 | 0x4ecd40 | (ram, 0xa9a5d0, 1) = indirect((ram, 0xa9a5d0, 1), (const, 0x30, 4)) | (ram, 0xa9a5d0, 1) | (ram, 0xa9a5d0, 1), (const, 0x30, 4) | inferred |
| 60 | 0x4ecd40 | (unique, 0x1000001a, 8) = ptrsub((const, 0x0, 8), (const, 0xa9a4c4, 8)) | (unique, 0x1000001a, 8) | (const, 0x0, 8), (const, 0xa9a4c4, 8) | inferred |
| 61 | 0x4ecd50 | (ram, 0xa9a5a4, 1) = copy((const, 0x1, 1)) | (ram, 0xa9a5a4, 1) | (const, 0x1, 1) | inferred |
| 62 | 0x4ecd5c | (ram, 0xa9a5a5, 1) = copy((const, 0x1, 1)) | (ram, 0xa9a5a5, 1) | (const, 0x1, 1) | inferred |
| 63 | 0x4ecd70 | (ram, 0xa9a554, 8) = piece((ram, 0xa9a558, 4), (ram, 0xa9a554, 4)) | (ram, 0xa9a554, 8) | (ram, 0xa9a558, 4), (ram, 0xa9a554, 4) | inferred |
| 64 | 0x4ecd70 | (ram, 0xa9a554, 4) = copy((const, 0x0, 4)) | (ram, 0xa9a554, 4) | (const, 0x0, 4) | inferred |
| 65 | 0x4ecd70 | (ram, 0xa9a558, 4) = copy((const, 0x0, 4)) | (ram, 0xa9a558, 4) | (const, 0x0, 4) | inferred |
| 66 | 0x4ecd70 | (ram, 0xa9a55c, 8) = piece((ram, 0xa9a560, 4), (ram, 0xa9a55c, 4)) | (ram, 0xa9a55c, 8) | (ram, 0xa9a560, 4), (ram, 0xa9a55c, 4) | inferred |
| 67 | 0x4ecd70 | (ram, 0xa9a55c, 4) = copy((const, 0x0, 4)) | (ram, 0xa9a55c, 4) | (const, 0x0, 4) | inferred |
| 68 | 0x4ecd70 | (ram, 0xa9a560, 4) = copy((const, 0x0, 4)) | (ram, 0xa9a560, 4) | (const, 0x0, 4) | inferred |
| 69 | 0x4ecd74 | (ram, 0xa9a544, 8) = piece((ram, 0xa9a548, 4), (ram, 0xa9a544, 4)) | (ram, 0xa9a544, 8) | (ram, 0xa9a548, 4), (ram, 0xa9a544, 4) | inferred |
| 70 | 0x4ecd74 | (ram, 0xa9a544, 4) = copy((const, 0x0, 4)) | (ram, 0xa9a544, 4) | (const, 0x0, 4) | inferred |
| 71 | 0x4ecd74 | (ram, 0xa9a548, 4) = copy((const, 0x0, 4)) | (ram, 0xa9a548, 4) | (const, 0x0, 4) | inferred |
| 72 | 0x4ecd74 | (ram, 0xa9a54c, 8) = piece((ram, 0xa9a550, 4), (ram, 0xa9a54c, 4)) | (ram, 0xa9a54c, 8) | (ram, 0xa9a550, 4), (ram, 0xa9a54c, 4) | inferred |
| 73 | 0x4ecd74 | (ram, 0xa9a54c, 4) = copy((const, 0x0, 4)) | (ram, 0xa9a54c, 4) | (const, 0x0, 4) | inferred |
| 74 | 0x4ecd74 | (ram, 0xa9a550, 4) = copy((const, 0x0, 4)) | (ram, 0xa9a550, 4) | (const, 0x0, 4) | inferred |
| 75 | 0x4ecd78 | (ram, 0xa9a53c, 8) = piece((ram, 0xa9a540, 4), (ram, 0xa9a53c, 4)) | (ram, 0xa9a53c, 8) | (ram, 0xa9a540, 4), (ram, 0xa9a53c, 4) | inferred |
| 76 | 0x4ecd78 | (ram, 0xa9a53c, 4) = copy((const, 0x0, 4)) | (ram, 0xa9a53c, 4) | (const, 0x0, 4) | inferred |
| 77 | 0x4ecd78 | (ram, 0xa9a540, 4) = copy((const, 0x0, 4)) | (ram, 0xa9a540, 4) | (const, 0x0, 4) | inferred |
| 78 | 0x4ecd84 | (ram, 0xa9a58c, 2) = copy((const, 0x0, 2)) | (ram, 0xa9a58c, 2) | (const, 0x0, 2) | inferred |
| 79 | 0x4ecd90 | (ram, 0xa9a58e, 2) = copy((const, 0x0, 2)) | (ram, 0xa9a58e, 2) | (const, 0x0, 2) | inferred |
| 80 | 0x4ecd9c | (ram, 0xa9a590, 1) = copy((const, 0x0, 1)) | (ram, 0xa9a590, 1) | (const, 0x0, 1) | inferred |
| 81 | 0x4ecda8 | (ram, 0xa9a594, 8) = piece((ram, 0xa9a598, 4), (ram, 0xa9a594, 4)) | (ram, 0xa9a594, 8) | (ram, 0xa9a598, 4), (ram, 0xa9a594, 4) | inferred |
| 82 | 0x4ecda8 | (ram, 0xa9a594, 4) = copy((const, 0x0, 4)) | (ram, 0xa9a594, 4) | (const, 0x0, 4) | inferred |
| 83 | 0x4ecda8 | (ram, 0xa9a598, 4) = copy((const, 0x0, 4)) | (ram, 0xa9a598, 4) | (const, 0x0, 4) | inferred |
| 84 | 0x4ecdac | (ram, 0xa9a59c, 4) = copy((const, 0x0, 4)) | (ram, 0xa9a59c, 4) | (const, 0x0, 4) | inferred |
| 85 | 0x4ecdb8 | (ram, 0xa9a5a0, 4) = copy((const, 0x0, 4)) | (ram, 0xa9a5a0, 4) | (const, 0x0, 4) | inferred |
| 86 | 0x4ecdc4 | (ram, 0xa9a5b4, 4) = copy((const, 0x0, 4)) | (ram, 0xa9a5b4, 4) | (const, 0x0, 4) | inferred |
| 87 | 0x4ecdd0 | (ram, 0xa9a5c8, 4) = copy((const, 0x0, 4)) | (ram, 0xa9a5c8, 4) | (const, 0x0, 4) | inferred |
| 88 | 0x4ecdd4 | (ram, 0xa9a5d0, 1) = copy((const, 0x0, 1)) | (ram, 0xa9a5d0, 1) | (const, 0x0, 1) | inferred |
| 89 | 0x4ecddc | return  |  | (const, 0x0, 8) | inferred |
| 90 | 0x4ecddc | (ram, 0xa9a474, 8) = copy((ram, 0xa9a474, 8)) | (ram, 0xa9a474, 8) | (ram, 0xa9a474, 8) | inferred |
| 91 | 0x4ecddc | (ram, 0xa9a47c, 8) = copy((ram, 0xa9a47c, 8)) | (ram, 0xa9a47c, 8) | (ram, 0xa9a47c, 8) | inferred |
| 92 | 0x4ecddc | (ram, 0xa9a484, 8) = copy((ram, 0xa9a484, 8)) | (ram, 0xa9a484, 8) | (ram, 0xa9a484, 8) | inferred |
| 93 | 0x4ecddc | (ram, 0xa9a48c, 8) = copy((ram, 0xa9a48c, 8)) | (ram, 0xa9a48c, 8) | (ram, 0xa9a48c, 8) | inferred |
| 94 | 0x4ecddc | (ram, 0xa9a494, 8) = copy((ram, 0xa9a494, 8)) | (ram, 0xa9a494, 8) | (ram, 0xa9a494, 8) | inferred |
| 95 | 0x4ecddc | (ram, 0xa9a53c, 8) = copy((ram, 0xa9a53c, 8)) | (ram, 0xa9a53c, 8) | (ram, 0xa9a53c, 8) | inferred |
| 96 | 0x4ecddc | (ram, 0xa9a544, 8) = copy((ram, 0xa9a544, 8)) | (ram, 0xa9a544, 8) | (ram, 0xa9a544, 8) | inferred |
| 97 | 0x4ecddc | (ram, 0xa9a54c, 8) = copy((ram, 0xa9a54c, 8)) | (ram, 0xa9a54c, 8) | (ram, 0xa9a54c, 8) | inferred |
| 98 | 0x4ecddc | (ram, 0xa9a554, 8) = copy((ram, 0xa9a554, 8)) | (ram, 0xa9a554, 8) | (ram, 0xa9a554, 8) | inferred |
| 99 | 0x4ecddc | (ram, 0xa9a55c, 8) = copy((ram, 0xa9a55c, 8)) | (ram, 0xa9a55c, 8) | (ram, 0xa9a55c, 8) | inferred |
| 100 | 0x4ecddc | (ram, 0xa9a58c, 2) = copy((ram, 0xa9a58c, 2)) | (ram, 0xa9a58c, 2) | (ram, 0xa9a58c, 2) | inferred |
| 101 | 0x4ecddc | (ram, 0xa9a58e, 2) = copy((ram, 0xa9a58e, 2)) | (ram, 0xa9a58e, 2) | (ram, 0xa9a58e, 2) | inferred |
| 102 | 0x4ecddc | (ram, 0xa9a590, 1) = copy((ram, 0xa9a590, 1)) | (ram, 0xa9a590, 1) | (ram, 0xa9a590, 1) | inferred |
| 103 | 0x4ecddc | (ram, 0xa9a594, 8) = copy((ram, 0xa9a594, 8)) | (ram, 0xa9a594, 8) | (ram, 0xa9a594, 8) | inferred |
| 104 | 0x4ecddc | (ram, 0xa9a59c, 4) = copy((ram, 0xa9a59c, 4)) | (ram, 0xa9a59c, 4) | (ram, 0xa9a59c, 4) | inferred |
| 105 | 0x4ecddc | (ram, 0xa9a5a0, 4) = copy((ram, 0xa9a5a0, 4)) | (ram, 0xa9a5a0, 4) | (ram, 0xa9a5a0, 4) | inferred |
| 106 | 0x4ecddc | (ram, 0xa9a5a4, 1) = copy((ram, 0xa9a5a4, 1)) | (ram, 0xa9a5a4, 1) | (ram, 0xa9a5a4, 1) | inferred |
| 107 | 0x4ecddc | (ram, 0xa9a5a5, 1) = copy((ram, 0xa9a5a5, 1)) | (ram, 0xa9a5a5, 1) | (ram, 0xa9a5a5, 1) | inferred |
| 108 | 0x4ecddc | (ram, 0xa9a5b4, 4) = copy((ram, 0xa9a5b4, 4)) | (ram, 0xa9a5b4, 4) | (ram, 0xa9a5b4, 4) | inferred |
| 109 | 0x4ecddc | (ram, 0xa9a5c8, 4) = copy((ram, 0xa9a5c8, 4)) | (ram, 0xa9a5c8, 4) | (ram, 0xa9a5c8, 4) | inferred |
| 110 | 0x4ecddc | (ram, 0xa9a5d0, 1) = copy((ram, 0xa9a5d0, 1)) | (ram, 0xa9a5d0, 1) | (ram, 0xa9a5d0, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4ecd00\n0x4ecddc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4ecd00 | 0x4ecddc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4ecd00\n0x4ecddf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4ecd00 | 0x4ecddf | 56 |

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
    Initialise["Initialise"]
    Initialise_caller["Initialise"]
    Initialise_caller --> Initialise
    memset_callee["memset"]
    Initialise -->|"call"| memset_callee
    memset_callee["memset"]
    Initialise -->|"call"| memset_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Initialise` | `CRestart` | `0x32b8b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x4ecd18` | No | Yes | memset |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x4ecd40` | No | Yes | memset |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x946d08` | — | — | DATA | No | Yes |
| `0x32b8bc` | CRestart::Initialise | CRestart | COMPUTED_CALL | Yes | Yes |
| `0x8727b0` | — | — | INDIRECTION | No | Yes |
| `0x8b8080` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xfffffffffffffff0` | — | CRestart::Initialise | CRestart | WRITE | Yes | Yes |

## Class Context: `CRestart`

```mermaid
classDiagram
    class CRestart {
        undefined ?
        AddHospitalRestartPoint()
        AddPoliceRestartPoint()
        FindClosestPoliceRestartPoint()
        FindClosestHospitalRestartPoint()
        CancelOverrideRestart()
    }
    note "No inheritance relations found"
```

