# Function: `ReInit`

> **Qualified Name:** `CCarCtrl::ReInit`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4aac74` |
| **Signature** | `void ReInit(void)` |
| **Return Type** | `void` |
| **Namespace** | `CCarCtrl` |
| **Class** | `CCarCtrl` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 77 |
| **Body Range** | `0x4aac74` .. `0x4aada7` |

## Function Metadata

**Comment:**

carctrl.cpp:198
DWARF DIE: 4e534e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4aac74
 * Qualified namespace: CCarCtrl
 * Class / struct (namespace): CCarCtrl
 * Signature: void ReInit(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Clear @ 0x32ac60 | CLoadedCarGroup
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* carctrl.cpp:198
   DWARF DIE: 4e534e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CCarCtrl::ReInit(void)

{
                    /* Unresolved local var: Int32 C@[???] */
  CarDensityMultiplier = 1.0;
  bAllowEmergencyServicesToBeCreated = true;
  CountDownToCarsAtStart = '\x02';
  NumRandomCars = 0;
  NumLawEnforcerCars = 0;
  NumMissionCars = 0;
  NumParkedCars = 0;
  NumPermanentVehicles = 0;
  NumAmbulancesOnDuty = 0;
  NumFireTrucksOnDuty = 0;
  LastTimeLawEnforcerCreated = 0;
  apCarsToKeep[0] = (CVehicle *)0x0;
  apCarsToKeep[1] = (CVehicle *)0x0;
  CLoadedCarGroup::Clear(CPopulation::m_LoadedGangCars);
  CLoadedCarGroup::Clear(CPopulation::m_LoadedGangCars + 1);
  CLoadedCarGroup::Clear(CPopulation::m_LoadedGangCars + 2);
  CLoadedCarGroup::Clear(CPopulation::m_LoadedGangCars + 3);
  CLoadedCarGroup::Clear(CPopulation::m_LoadedGangCars + 4);
  CLoadedCarGroup::Clear(CPopulation::m_LoadedGangCars + 5);
  CLoadedCarGroup::Clear(CPopulation::m_LoadedGangCars + 6);
  CLoadedCarGroup::Clear(CPopulation::m_LoadedGangCars + 7);
  CLoadedCarGroup::Clear(CPopulation::m_LoadedGangCars + 8);
  CLoadedCarGroup::Clear(CPopulation::m_LoadedGangCars + 9);
  CLoadedCarGroup::Clear(CPopulation::m_LoadedGangCars + 10);
  CLoadedCarGroup::Clear(&CPopulation::m_AppropriateLoadedCars);
  CLoadedCarGroup::Clear(&CPopulation::m_InAppropriateLoadedCars);
  CLoadedCarGroup::Clear(&CPopulation::m_LoadedBoats);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4aac90` | **COPY** | `(ram, 0x95ebf4, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 1 | `0x4aaca0` | **COPY** | `(ram, 0x95ebfc, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 2 | `0x4aacb0` | **COPY** | `(ram, 0xa7684c, 1)` | `(const, 0x2, 1)` | Direct copy/assignment of a value |
| 3 | `0x4aacc4` | **COPY** | `(ram, 0xa76820, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 4 | `0x4aacd0` | **COPY** | `(ram, 0xa76824, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 5 | `0x4aacdc` | **COPY** | `(ram, 0xa76828, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 6 | `0x4aace8` | **COPY** | `(ram, 0xa7682c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 7 | `0x4aacf4` | **COPY** | `(ram, 0xa76830, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 8 | `0x4aad00` | **COPY** | `(ram, 0xa76834, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 9 | `0x4aad0c` | **COPY** | `(ram, 0xa76838, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 10 | `0x4aad18` | **COPY** | `(ram, 0xa76844, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 11 | `0x4aad1c` | **COPY** | `(ram, 0xa76860, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 12 | `0x4aad1c` | **COPY** | `(ram, 0xa76868, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 13 | `0x4aad28` | **CALL** | `` | `(ram, 0x32ac60, 8), (unique, 0x1000007e, 8)` | Direct function call |
| 14 | `0x4aad28` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x4aad28` | **INDIRECT** | `(ram, 0x95ebfc, 1)` | `(ram, 0x95ebfc, 1), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x4aad28` | **INDIRECT** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x4aad28` | **INDIRECT** | `(ram, 0xa76824, 4)` | `(ram, 0xa76824, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x4aad28` | **INDIRECT** | `(ram, 0xa76828, 4)` | `(ram, 0xa76828, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x4aad28` | **INDIRECT** | `(ram, 0xa7682c, 4)` | `(ram, 0xa7682c, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x4aad28` | **INDIRECT** | `(ram, 0xa76830, 4)` | `(ram, 0xa76830, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x4aad28` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x4aad28` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x4aad28` | **INDIRECT** | `(ram, 0xa76844, 4)` | `(ram, 0xa76844, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x4aad28` | **INDIRECT** | `(ram, 0xa7684c, 1)` | `(ram, 0xa7684c, 1), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x4aad28` | **INDIRECT** | `(ram, 0xa76860, 8)` | `(ram, 0xa76860, 8), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x4aad28` | **INDIRECT** | `(ram, 0xa76868, 8)` | `(ram, 0xa76868, 8), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x4aad28` | **PTRSUB** | `(unique, 0x1000007e, 8)` | `(const, 0x0, 8), (const, 0xd91b14, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x4aad30` | **CALL** | `` | `(ram, 0x32ac60, 8), (unique, 0x1000008e, 8)` | Direct function call |
| 29 | `0x4aad30` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x4aad30` | **INDIRECT** | `(ram, 0x95ebfc, 1)` | `(ram, 0x95ebfc, 1), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x4aad30` | **INDIRECT** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x4aad30` | **INDIRECT** | `(ram, 0xa76824, 4)` | `(ram, 0xa76824, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x4aad30` | **INDIRECT** | `(ram, 0xa76828, 4)` | `(ram, 0xa76828, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x4aad30` | **INDIRECT** | `(ram, 0xa7682c, 4)` | `(ram, 0xa7682c, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x4aad30` | **INDIRECT** | `(ram, 0xa76830, 4)` | `(ram, 0xa76830, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x4aad30` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x4aad30` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x4aad30` | **INDIRECT** | `(ram, 0xa76844, 4)` | `(ram, 0xa76844, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x4aad30` | **INDIRECT** | `(ram, 0xa7684c, 1)` | `(ram, 0xa7684c, 1), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x4aad30` | **INDIRECT** | `(ram, 0xa76860, 8)` | `(ram, 0xa76860, 8), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x4aad30` | **INDIRECT** | `(ram, 0xa76868, 8)` | `(ram, 0xa76868, 8), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x4aad30` | **PTRSUB** | `(unique, 0x10000086, 8)` | `(const, 0x0, 8), (const, 0xd91b14, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x4aad30` | **PTRADD** | `(unique, 0x1000008e, 8)` | `(unique, 0x10000086, 8), (const, 0x1, 8), (const, 0x2e, 8)` | Pointer arithmetic with element-size scaling |
| 44 | `0x4aad38` | **CALL** | `` | `(ram, 0x32ac60, 8), (unique, 0x1000009e, 8)` | Direct function call |
| 45 | `0x4aad38` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x4aad38` | **INDIRECT** | `(ram, 0x95ebfc, 1)` | `(ram, 0x95ebfc, 1), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x4aad38` | **INDIRECT** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x4aad38` | **INDIRECT** | `(ram, 0xa76824, 4)` | `(ram, 0xa76824, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x4aad38` | **INDIRECT** | `(ram, 0xa76828, 4)` | `(ram, 0xa76828, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x4aad38` | **INDIRECT** | `(ram, 0xa7682c, 4)` | `(ram, 0xa7682c, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x4aad38` | **INDIRECT** | `(ram, 0xa76830, 4)` | `(ram, 0xa76830, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x4aad38` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x4aad38` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x4aad38` | **INDIRECT** | `(ram, 0xa76844, 4)` | `(ram, 0xa76844, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x4aad38` | **INDIRECT** | `(ram, 0xa7684c, 1)` | `(ram, 0xa7684c, 1), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x4aad38` | **INDIRECT** | `(ram, 0xa76860, 8)` | `(ram, 0xa76860, 8), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x4aad38` | **INDIRECT** | `(ram, 0xa76868, 8)` | `(ram, 0xa76868, 8), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x4aad38` | **PTRSUB** | `(unique, 0x10000096, 8)` | `(const, 0x0, 8), (const, 0xd91b14, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x4aad38` | **PTRADD** | `(unique, 0x1000009e, 8)` | `(unique, 0x10000096, 8), (const, 0x2, 8), (const, 0x2e, 8)` | Pointer arithmetic with element-size scaling |
| 60 | `0x4aad40` | **CALL** | `` | `(ram, 0x32ac60, 8), (unique, 0x100000ae, 8)` | Direct function call |
| 61 | `0x4aad40` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x4aad40` | **INDIRECT** | `(ram, 0x95ebfc, 1)` | `(ram, 0x95ebfc, 1), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x4aad40` | **INDIRECT** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x4aad40` | **INDIRECT** | `(ram, 0xa76824, 4)` | `(ram, 0xa76824, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x4aad40` | **INDIRECT** | `(ram, 0xa76828, 4)` | `(ram, 0xa76828, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x4aad40` | **INDIRECT** | `(ram, 0xa7682c, 4)` | `(ram, 0xa7682c, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x4aad40` | **INDIRECT** | `(ram, 0xa76830, 4)` | `(ram, 0xa76830, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x4aad40` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x4aad40` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x4aad40` | **INDIRECT** | `(ram, 0xa76844, 4)` | `(ram, 0xa76844, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x4aad40` | **INDIRECT** | `(ram, 0xa7684c, 1)` | `(ram, 0xa7684c, 1), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x4aad40` | **INDIRECT** | `(ram, 0xa76860, 8)` | `(ram, 0xa76860, 8), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x4aad40` | **INDIRECT** | `(ram, 0xa76868, 8)` | `(ram, 0xa76868, 8), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x4aad40` | **PTRSUB** | `(unique, 0x100000a6, 8)` | `(const, 0x0, 8), (const, 0xd91b14, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x4aad40` | **PTRADD** | `(unique, 0x100000ae, 8)` | `(unique, 0x100000a6, 8), (const, 0x3, 8), (const, 0x2e, 8)` | Pointer arithmetic with element-size scaling |
| 76 | `0x4aad48` | **CALL** | `` | `(ram, 0x32ac60, 8), (unique, 0x100000be, 8)` | Direct function call |
| 77 | `0x4aad48` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x4aad48` | **INDIRECT** | `(ram, 0x95ebfc, 1)` | `(ram, 0x95ebfc, 1), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x4aad48` | **INDIRECT** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x4aad48` | **INDIRECT** | `(ram, 0xa76824, 4)` | `(ram, 0xa76824, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x4aad48` | **INDIRECT** | `(ram, 0xa76828, 4)` | `(ram, 0xa76828, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x4aad48` | **INDIRECT** | `(ram, 0xa7682c, 4)` | `(ram, 0xa7682c, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x4aad48` | **INDIRECT** | `(ram, 0xa76830, 4)` | `(ram, 0xa76830, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x4aad48` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x4aad48` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x4aad48` | **INDIRECT** | `(ram, 0xa76844, 4)` | `(ram, 0xa76844, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x4aad48` | **INDIRECT** | `(ram, 0xa7684c, 1)` | `(ram, 0xa7684c, 1), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x4aad48` | **INDIRECT** | `(ram, 0xa76860, 8)` | `(ram, 0xa76860, 8), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x4aad48` | **INDIRECT** | `(ram, 0xa76868, 8)` | `(ram, 0xa76868, 8), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x4aad48` | **PTRSUB** | `(unique, 0x100000b6, 8)` | `(const, 0x0, 8), (const, 0xd91b14, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x4aad48` | **PTRADD** | `(unique, 0x100000be, 8)` | `(unique, 0x100000b6, 8), (const, 0x4, 8), (const, 0x2e, 8)` | Pointer arithmetic with element-size scaling |
| 92 | `0x4aad50` | **CALL** | `` | `(ram, 0x32ac60, 8), (unique, 0x100000ce, 8)` | Direct function call |
| 93 | `0x4aad50` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x4aad50` | **INDIRECT** | `(ram, 0x95ebfc, 1)` | `(ram, 0x95ebfc, 1), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x4aad50` | **INDIRECT** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x4aad50` | **INDIRECT** | `(ram, 0xa76824, 4)` | `(ram, 0xa76824, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x4aad50` | **INDIRECT** | `(ram, 0xa76828, 4)` | `(ram, 0xa76828, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x4aad50` | **INDIRECT** | `(ram, 0xa7682c, 4)` | `(ram, 0xa7682c, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x4aad50` | **INDIRECT** | `(ram, 0xa76830, 4)` | `(ram, 0xa76830, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x4aad50` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x4aad50` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x4aad50` | **INDIRECT** | `(ram, 0xa76844, 4)` | `(ram, 0xa76844, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x4aad50` | **INDIRECT** | `(ram, 0xa7684c, 1)` | `(ram, 0xa7684c, 1), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x4aad50` | **INDIRECT** | `(ram, 0xa76860, 8)` | `(ram, 0xa76860, 8), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x4aad50` | **INDIRECT** | `(ram, 0xa76868, 8)` | `(ram, 0xa76868, 8), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x4aad50` | **PTRSUB** | `(unique, 0x100000c6, 8)` | `(const, 0x0, 8), (const, 0xd91b14, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x4aad50` | **PTRADD** | `(unique, 0x100000ce, 8)` | `(unique, 0x100000c6, 8), (const, 0x5, 8), (const, 0x2e, 8)` | Pointer arithmetic with element-size scaling |
| 108 | `0x4aad58` | **CALL** | `` | `(ram, 0x32ac60, 8), (unique, 0x100000de, 8)` | Direct function call |
| 109 | `0x4aad58` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x4aad58` | **INDIRECT** | `(ram, 0x95ebfc, 1)` | `(ram, 0x95ebfc, 1), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x4aad58` | **INDIRECT** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x4aad58` | **INDIRECT** | `(ram, 0xa76824, 4)` | `(ram, 0xa76824, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x4aad58` | **INDIRECT** | `(ram, 0xa76828, 4)` | `(ram, 0xa76828, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x4aad58` | **INDIRECT** | `(ram, 0xa7682c, 4)` | `(ram, 0xa7682c, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x4aad58` | **INDIRECT** | `(ram, 0xa76830, 4)` | `(ram, 0xa76830, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x4aad58` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x4aad58` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x4aad58` | **INDIRECT** | `(ram, 0xa76844, 4)` | `(ram, 0xa76844, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x4aad58` | **INDIRECT** | `(ram, 0xa7684c, 1)` | `(ram, 0xa7684c, 1), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x4aad58` | **INDIRECT** | `(ram, 0xa76860, 8)` | `(ram, 0xa76860, 8), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x4aad58` | **INDIRECT** | `(ram, 0xa76868, 8)` | `(ram, 0xa76868, 8), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x4aad58` | **PTRSUB** | `(unique, 0x100000d6, 8)` | `(const, 0x0, 8), (const, 0xd91b14, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x4aad58` | **PTRADD** | `(unique, 0x100000de, 8)` | `(unique, 0x100000d6, 8), (const, 0x6, 8), (const, 0x2e, 8)` | Pointer arithmetic with element-size scaling |
| 124 | `0x4aad60` | **CALL** | `` | `(ram, 0x32ac60, 8), (unique, 0x100000ee, 8)` | Direct function call |
| 125 | `0x4aad60` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x4aad60` | **INDIRECT** | `(ram, 0x95ebfc, 1)` | `(ram, 0x95ebfc, 1), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x4aad60` | **INDIRECT** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x4aad60` | **INDIRECT** | `(ram, 0xa76824, 4)` | `(ram, 0xa76824, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x4aad60` | **INDIRECT** | `(ram, 0xa76828, 4)` | `(ram, 0xa76828, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x4aad60` | **INDIRECT** | `(ram, 0xa7682c, 4)` | `(ram, 0xa7682c, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x4aad60` | **INDIRECT** | `(ram, 0xa76830, 4)` | `(ram, 0xa76830, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x4aad60` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x4aad60` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x4aad60` | **INDIRECT** | `(ram, 0xa76844, 4)` | `(ram, 0xa76844, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x4aad60` | **INDIRECT** | `(ram, 0xa7684c, 1)` | `(ram, 0xa7684c, 1), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x4aad60` | **INDIRECT** | `(ram, 0xa76860, 8)` | `(ram, 0xa76860, 8), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x4aad60` | **INDIRECT** | `(ram, 0xa76868, 8)` | `(ram, 0xa76868, 8), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x4aad60` | **PTRSUB** | `(unique, 0x100000e6, 8)` | `(const, 0x0, 8), (const, 0xd91b14, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x4aad60` | **PTRADD** | `(unique, 0x100000ee, 8)` | `(unique, 0x100000e6, 8), (const, 0x7, 8), (const, 0x2e, 8)` | Pointer arithmetic with element-size scaling |
| 140 | `0x4aad68` | **CALL** | `` | `(ram, 0x32ac60, 8), (unique, 0x100000fe, 8)` | Direct function call |
| 141 | `0x4aad68` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x4aad68` | **INDIRECT** | `(ram, 0x95ebfc, 1)` | `(ram, 0x95ebfc, 1), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x4aad68` | **INDIRECT** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x4aad68` | **INDIRECT** | `(ram, 0xa76824, 4)` | `(ram, 0xa76824, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x4aad68` | **INDIRECT** | `(ram, 0xa76828, 4)` | `(ram, 0xa76828, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x4aad68` | **INDIRECT** | `(ram, 0xa7682c, 4)` | `(ram, 0xa7682c, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x4aad68` | **INDIRECT** | `(ram, 0xa76830, 4)` | `(ram, 0xa76830, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x4aad68` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x4aad68` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x4aad68` | **INDIRECT** | `(ram, 0xa76844, 4)` | `(ram, 0xa76844, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x4aad68` | **INDIRECT** | `(ram, 0xa7684c, 1)` | `(ram, 0xa7684c, 1), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x4aad68` | **INDIRECT** | `(ram, 0xa76860, 8)` | `(ram, 0xa76860, 8), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x4aad68` | **INDIRECT** | `(ram, 0xa76868, 8)` | `(ram, 0xa76868, 8), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x4aad68` | **PTRSUB** | `(unique, 0x100000f6, 8)` | `(const, 0x0, 8), (const, 0xd91b14, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x4aad68` | **PTRADD** | `(unique, 0x100000fe, 8)` | `(unique, 0x100000f6, 8), (const, 0x8, 8), (const, 0x2e, 8)` | Pointer arithmetic with element-size scaling |
| 156 | `0x4aad70` | **CALL** | `` | `(ram, 0x32ac60, 8), (unique, 0x1000010e, 8)` | Direct function call |
| 157 | `0x4aad70` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x4aad70` | **INDIRECT** | `(ram, 0x95ebfc, 1)` | `(ram, 0x95ebfc, 1), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x4aad70` | **INDIRECT** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x4aad70` | **INDIRECT** | `(ram, 0xa76824, 4)` | `(ram, 0xa76824, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x4aad70` | **INDIRECT** | `(ram, 0xa76828, 4)` | `(ram, 0xa76828, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x4aad70` | **INDIRECT** | `(ram, 0xa7682c, 4)` | `(ram, 0xa7682c, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x4aad70` | **INDIRECT** | `(ram, 0xa76830, 4)` | `(ram, 0xa76830, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x4aad70` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x4aad70` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x4aad70` | **INDIRECT** | `(ram, 0xa76844, 4)` | `(ram, 0xa76844, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x4aad70` | **INDIRECT** | `(ram, 0xa7684c, 1)` | `(ram, 0xa7684c, 1), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x4aad70` | **INDIRECT** | `(ram, 0xa76860, 8)` | `(ram, 0xa76860, 8), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x4aad70` | **INDIRECT** | `(ram, 0xa76868, 8)` | `(ram, 0xa76868, 8), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x4aad70` | **PTRSUB** | `(unique, 0x10000106, 8)` | `(const, 0x0, 8), (const, 0xd91b14, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x4aad70` | **PTRADD** | `(unique, 0x1000010e, 8)` | `(unique, 0x10000106, 8), (const, 0x9, 8), (const, 0x2e, 8)` | Pointer arithmetic with element-size scaling |
| 172 | `0x4aad78` | **CALL** | `` | `(ram, 0x32ac60, 8), (unique, 0x1000011e, 8)` | Direct function call |
| 173 | `0x4aad78` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x4aad78` | **INDIRECT** | `(ram, 0x95ebfc, 1)` | `(ram, 0x95ebfc, 1), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x4aad78` | **INDIRECT** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x4aad78` | **INDIRECT** | `(ram, 0xa76824, 4)` | `(ram, 0xa76824, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x4aad78` | **INDIRECT** | `(ram, 0xa76828, 4)` | `(ram, 0xa76828, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x4aad78` | **INDIRECT** | `(ram, 0xa7682c, 4)` | `(ram, 0xa7682c, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x4aad78` | **INDIRECT** | `(ram, 0xa76830, 4)` | `(ram, 0xa76830, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x4aad78` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x4aad78` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x4aad78` | **INDIRECT** | `(ram, 0xa76844, 4)` | `(ram, 0xa76844, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x4aad78` | **INDIRECT** | `(ram, 0xa7684c, 1)` | `(ram, 0xa7684c, 1), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x4aad78` | **INDIRECT** | `(ram, 0xa76860, 8)` | `(ram, 0xa76860, 8), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x4aad78` | **INDIRECT** | `(ram, 0xa76868, 8)` | `(ram, 0xa76868, 8), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x4aad78` | **PTRSUB** | `(unique, 0x10000116, 8)` | `(const, 0x0, 8), (const, 0xd91b14, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x4aad78` | **PTRADD** | `(unique, 0x1000011e, 8)` | `(unique, 0x10000116, 8), (const, 0xa, 8), (const, 0x2e, 8)` | Pointer arithmetic with element-size scaling |
| 188 | `0x4aad84` | **CALL** | `` | `(ram, 0x32ac60, 8), (unique, 0x10000126, 8)` | Direct function call |
| 189 | `0x4aad84` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x4aad84` | **INDIRECT** | `(ram, 0x95ebfc, 1)` | `(ram, 0x95ebfc, 1), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x4aad84` | **INDIRECT** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x4aad84` | **INDIRECT** | `(ram, 0xa76824, 4)` | `(ram, 0xa76824, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x4aad84` | **INDIRECT** | `(ram, 0xa76828, 4)` | `(ram, 0xa76828, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x4aad84` | **INDIRECT** | `(ram, 0xa7682c, 4)` | `(ram, 0xa7682c, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x4aad84` | **INDIRECT** | `(ram, 0xa76830, 4)` | `(ram, 0xa76830, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x4aad84` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x4aad84` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x4aad84` | **INDIRECT** | `(ram, 0xa76844, 4)` | `(ram, 0xa76844, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x4aad84` | **INDIRECT** | `(ram, 0xa7684c, 1)` | `(ram, 0xa7684c, 1), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x4aad84` | **INDIRECT** | `(ram, 0xa76860, 8)` | `(ram, 0xa76860, 8), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x4aad84` | **INDIRECT** | `(ram, 0xa76868, 8)` | `(ram, 0xa76868, 8), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x4aad84` | **PTRSUB** | `(unique, 0x10000126, 8)` | `(const, 0x0, 8), (const, 0xd91d0e, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x4aad90` | **CALL** | `` | `(ram, 0x32ac60, 8), (unique, 0x1000012e, 8)` | Direct function call |
| 204 | `0x4aad90` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x4aad90` | **INDIRECT** | `(ram, 0x95ebfc, 1)` | `(ram, 0x95ebfc, 1), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x4aad90` | **INDIRECT** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x4aad90` | **INDIRECT** | `(ram, 0xa76824, 4)` | `(ram, 0xa76824, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x4aad90` | **INDIRECT** | `(ram, 0xa76828, 4)` | `(ram, 0xa76828, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x4aad90` | **INDIRECT** | `(ram, 0xa7682c, 4)` | `(ram, 0xa7682c, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x4aad90` | **INDIRECT** | `(ram, 0xa76830, 4)` | `(ram, 0xa76830, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x4aad90` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x4aad90` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x4aad90` | **INDIRECT** | `(ram, 0xa76844, 4)` | `(ram, 0xa76844, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x4aad90` | **INDIRECT** | `(ram, 0xa7684c, 1)` | `(ram, 0xa7684c, 1), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x4aad90` | **INDIRECT** | `(ram, 0xa76860, 8)` | `(ram, 0xa76860, 8), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x4aad90` | **INDIRECT** | `(ram, 0xa76868, 8)` | `(ram, 0xa76868, 8), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x4aad90` | **PTRSUB** | `(unique, 0x1000012e, 8)` | `(const, 0x0, 8), (const, 0xd91d3c, 8)` | Pointer subtraction or struct field offset access |
| 218 | `0x4aada4` | **CALL** | `` | `(ram, 0x32ac60, 8), (unique, 0x10000136, 8)` | Direct function call |
| 219 | `0x4aada4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 220 | `0x4aada4` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x4aada4` | **COPY** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4)` | Direct copy/assignment of a value |
| 222 | `0x4aada4` | **INDIRECT** | `(ram, 0x95ebfc, 1)` | `(ram, 0x95ebfc, 1), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x4aada4` | **COPY** | `(ram, 0x95ebfc, 1)` | `(ram, 0x95ebfc, 1)` | Direct copy/assignment of a value |
| 224 | `0x4aada4` | **INDIRECT** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x4aada4` | **COPY** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4)` | Direct copy/assignment of a value |
| 226 | `0x4aada4` | **INDIRECT** | `(ram, 0xa76824, 4)` | `(ram, 0xa76824, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x4aada4` | **COPY** | `(ram, 0xa76824, 4)` | `(ram, 0xa76824, 4)` | Direct copy/assignment of a value |
| 228 | `0x4aada4` | **INDIRECT** | `(ram, 0xa76828, 4)` | `(ram, 0xa76828, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x4aada4` | **COPY** | `(ram, 0xa76828, 4)` | `(ram, 0xa76828, 4)` | Direct copy/assignment of a value |
| 230 | `0x4aada4` | **INDIRECT** | `(ram, 0xa7682c, 4)` | `(ram, 0xa7682c, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x4aada4` | **COPY** | `(ram, 0xa7682c, 4)` | `(ram, 0xa7682c, 4)` | Direct copy/assignment of a value |
| 232 | `0x4aada4` | **INDIRECT** | `(ram, 0xa76830, 4)` | `(ram, 0xa76830, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x4aada4` | **COPY** | `(ram, 0xa76830, 4)` | `(ram, 0xa76830, 4)` | Direct copy/assignment of a value |
| 234 | `0x4aada4` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x4aada4` | **COPY** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4)` | Direct copy/assignment of a value |
| 236 | `0x4aada4` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x4aada4` | **COPY** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4)` | Direct copy/assignment of a value |
| 238 | `0x4aada4` | **INDIRECT** | `(ram, 0xa76844, 4)` | `(ram, 0xa76844, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x4aada4` | **COPY** | `(ram, 0xa76844, 4)` | `(ram, 0xa76844, 4)` | Direct copy/assignment of a value |
| 240 | `0x4aada4` | **INDIRECT** | `(ram, 0xa7684c, 1)` | `(ram, 0xa7684c, 1), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x4aada4` | **COPY** | `(ram, 0xa7684c, 1)` | `(ram, 0xa7684c, 1)` | Direct copy/assignment of a value |
| 242 | `0x4aada4` | **INDIRECT** | `(ram, 0xa76860, 8)` | `(ram, 0xa76860, 8), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x4aada4` | **COPY** | `(ram, 0xa76860, 8)` | `(ram, 0xa76860, 8)` | Direct copy/assignment of a value |
| 244 | `0x4aada4` | **INDIRECT** | `(ram, 0xa76868, 8)` | `(ram, 0xa76868, 8), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x4aada4` | **COPY** | `(ram, 0xa76868, 8)` | `(ram, 0xa76868, 8)` | Direct copy/assignment of a value |
| 246 | `0x4aada4` | **PTRSUB** | `(unique, 0x10000136, 8)` | `(const, 0x0, 8), (const, 0xd91d6a, 8)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 496 | Edges: 495

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4aac74 | — |
| stmt_0 | StmtNode | assignment | 0x4aac90 | 0 |
| expr_1 | ExprNode | (ram, 0x95ebf4, 4) (const, 0x3f800000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x4aaca0 | 1 |
| expr_3 | ExprNode | (ram, 0x95ebfc, 1) (const, 0x1, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x4aacb0 | 2 |
| expr_5 | ExprNode | (ram, 0xa7684c, 1) (const, 0x2, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x4aacc4 | 3 |
| expr_7 | ExprNode | (ram, 0xa76820, 4) (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x4aacd0 | 4 |
| expr_9 | ExprNode | (ram, 0xa76824, 4) (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x4aacdc | 5 |
| expr_11 | ExprNode | (ram, 0xa76828, 4) (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x4aace8 | 6 |
| expr_13 | ExprNode | (ram, 0xa7682c, 4) (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x4aacf4 | 7 |
| expr_15 | ExprNode | (ram, 0xa76830, 4) (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x4aad00 | 8 |
| expr_17 | ExprNode | (ram, 0xa76834, 4) (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x4aad0c | 9 |
| expr_19 | ExprNode | (ram, 0xa76838, 4) (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x4aad18 | 10 |
| expr_21 | ExprNode | (ram, 0xa76844, 4) (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x4aad1c | 11 |
| expr_23 | ExprNode | (ram, 0xa76860, 8) (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x4aad1c | 12 |
| expr_25 | ExprNode | (ram, 0xa76868, 8) (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | call | 0x4aad28 | 13 |
| expr_27 | ExprNode | None (ram, 0x32ac60, 8), (unique, 0x1000007e, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x4aad28 | 14 |
| expr_29 | ExprNode | (ram, 0x95ebf4, 4) (ram, 0x95ebf4, 4), (const, 0x66, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x4aad28 | 15 |
| expr_31 | ExprNode | (ram, 0x95ebfc, 1) (ram, 0x95ebfc, 1), (const, 0x66, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x4aad28 | 16 |
| expr_33 | ExprNode | (ram, 0xa76820, 4) (ram, 0xa76820, 4), (const, 0x66, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x4aad28 | 17 |
| expr_35 | ExprNode | (ram, 0xa76824, 4) (ram, 0xa76824, 4), (const, 0x66, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x4aad28 | 18 |
| expr_37 | ExprNode | (ram, 0xa76828, 4) (ram, 0xa76828, 4), (const, 0x66, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x4aad28 | 19 |
| expr_39 | ExprNode | (ram, 0xa7682c, 4) (ram, 0xa7682c, 4), (const, 0x66, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x4aad28 | 20 |
| expr_41 | ExprNode | (ram, 0xa76830, 4) (ram, 0xa76830, 4), (const, 0x66, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x4aad28 | 21 |
| expr_43 | ExprNode | (ram, 0xa76834, 4) (ram, 0xa76834, 4), (const, 0x66, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x4aad28 | 22 |
| expr_45 | ExprNode | (ram, 0xa76838, 4) (ram, 0xa76838, 4), (const, 0x66, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x4aad28 | 23 |
| expr_47 | ExprNode | (ram, 0xa76844, 4) (ram, 0xa76844, 4), (const, 0x66, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x4aad28 | 24 |
| expr_49 | ExprNode | (ram, 0xa7684c, 1) (ram, 0xa7684c, 1), (const, 0x66, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x4aad28 | 25 |
| expr_51 | ExprNode | (ram, 0xa76860, 8) (ram, 0xa76860, 8), (const, 0x66, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x4aad28 | 26 |
| expr_53 | ExprNode | (ram, 0xa76868, 8) (ram, 0xa76868, 8), (const, 0x66, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x4aad28 | 27 |
| expr_55 | ExprNode | (unique, 0x1000007e, 8) (const, 0x0, 8), (const, 0xd91b14, 8) | — | — |
| stmt_56 | StmtNode | call | 0x4aad30 | 28 |
| expr_57 | ExprNode | None (ram, 0x32ac60, 8), (unique, 0x1000008e, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x4aad30 | 29 |
| expr_59 | ExprNode | (ram, 0x95ebf4, 4) (ram, 0x95ebf4, 4), (const, 0x6f, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x4aad30 | 30 |
| expr_61 | ExprNode | (ram, 0x95ebfc, 1) (ram, 0x95ebfc, 1), (const, 0x6f, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x4aad30 | 31 |
| expr_63 | ExprNode | (ram, 0xa76820, 4) (ram, 0xa76820, 4), (const, 0x6f, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x4aad30 | 32 |
| expr_65 | ExprNode | (ram, 0xa76824, 4) (ram, 0xa76824, 4), (const, 0x6f, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x4aad30 | 33 |
| expr_67 | ExprNode | (ram, 0xa76828, 4) (ram, 0xa76828, 4), (const, 0x6f, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x4aad30 | 34 |
| expr_69 | ExprNode | (ram, 0xa7682c, 4) (ram, 0xa7682c, 4), (const, 0x6f, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x4aad30 | 35 |
| expr_71 | ExprNode | (ram, 0xa76830, 4) (ram, 0xa76830, 4), (const, 0x6f, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x4aad30 | 36 |
| expr_73 | ExprNode | (ram, 0xa76834, 4) (ram, 0xa76834, 4), (const, 0x6f, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x4aad30 | 37 |
| expr_75 | ExprNode | (ram, 0xa76838, 4) (ram, 0xa76838, 4), (const, 0x6f, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x4aad30 | 38 |
| expr_77 | ExprNode | (ram, 0xa76844, 4) (ram, 0xa76844, 4), (const, 0x6f, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x4aad30 | 39 |
| expr_79 | ExprNode | (ram, 0xa7684c, 1) (ram, 0xa7684c, 1), (const, 0x6f, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x4aad30 | 40 |
| expr_81 | ExprNode | (ram, 0xa76860, 8) (ram, 0xa76860, 8), (const, 0x6f, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x4aad30 | 41 |
| expr_83 | ExprNode | (ram, 0xa76868, 8) (ram, 0xa76868, 8), (const, 0x6f, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x4aad30 | 42 |
| expr_85 | ExprNode | (unique, 0x10000086, 8) (const, 0x0, 8), (const, 0xd91b14, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x4aad30 | 43 |
| expr_87 | ExprNode | (unique, 0x1000008e, 8) (unique, 0x10000086, 8), (const, 0x1, 8), (const, 0x2... | — | — |
| stmt_88 | StmtNode | call | 0x4aad38 | 44 |
| expr_89 | ExprNode | None (ram, 0x32ac60, 8), (unique, 0x1000009e, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x4aad38 | 45 |
| expr_91 | ExprNode | (ram, 0x95ebf4, 4) (ram, 0x95ebf4, 4), (const, 0x78, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x4aad38 | 46 |
| expr_93 | ExprNode | (ram, 0x95ebfc, 1) (ram, 0x95ebfc, 1), (const, 0x78, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x4aad38 | 47 |
| expr_95 | ExprNode | (ram, 0xa76820, 4) (ram, 0xa76820, 4), (const, 0x78, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x4aad38 | 48 |
| expr_97 | ExprNode | (ram, 0xa76824, 4) (ram, 0xa76824, 4), (const, 0x78, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x4aad38 | 49 |
| expr_99 | ExprNode | (ram, 0xa76828, 4) (ram, 0xa76828, 4), (const, 0x78, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x4aad38 | 50 |
| expr_101 | ExprNode | (ram, 0xa7682c, 4) (ram, 0xa7682c, 4), (const, 0x78, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x4aad38 | 51 |
| expr_103 | ExprNode | (ram, 0xa76830, 4) (ram, 0xa76830, 4), (const, 0x78, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x4aad38 | 52 |
| expr_105 | ExprNode | (ram, 0xa76834, 4) (ram, 0xa76834, 4), (const, 0x78, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x4aad38 | 53 |
| expr_107 | ExprNode | (ram, 0xa76838, 4) (ram, 0xa76838, 4), (const, 0x78, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x4aad38 | 54 |
| expr_109 | ExprNode | (ram, 0xa76844, 4) (ram, 0xa76844, 4), (const, 0x78, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x4aad38 | 55 |
| expr_111 | ExprNode | (ram, 0xa7684c, 1) (ram, 0xa7684c, 1), (const, 0x78, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x4aad38 | 56 |
| expr_113 | ExprNode | (ram, 0xa76860, 8) (ram, 0xa76860, 8), (const, 0x78, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x4aad38 | 57 |
| expr_115 | ExprNode | (ram, 0xa76868, 8) (ram, 0xa76868, 8), (const, 0x78, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x4aad38 | 58 |
| expr_117 | ExprNode | (unique, 0x10000096, 8) (const, 0x0, 8), (const, 0xd91b14, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x4aad38 | 59 |
| expr_119 | ExprNode | (unique, 0x1000009e, 8) (unique, 0x10000096, 8), (const, 0x2, 8), (const, 0x2... | — | — |
| stmt_120 | StmtNode | call | 0x4aad40 | 60 |
| expr_121 | ExprNode | None (ram, 0x32ac60, 8), (unique, 0x100000ae, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x4aad40 | 61 |
| expr_123 | ExprNode | (ram, 0x95ebf4, 4) (ram, 0x95ebf4, 4), (const, 0x81, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x4aad40 | 62 |
| expr_125 | ExprNode | (ram, 0x95ebfc, 1) (ram, 0x95ebfc, 1), (const, 0x81, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x4aad40 | 63 |
| expr_127 | ExprNode | (ram, 0xa76820, 4) (ram, 0xa76820, 4), (const, 0x81, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x4aad40 | 64 |
| expr_129 | ExprNode | (ram, 0xa76824, 4) (ram, 0xa76824, 4), (const, 0x81, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x4aad40 | 65 |
| expr_131 | ExprNode | (ram, 0xa76828, 4) (ram, 0xa76828, 4), (const, 0x81, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x4aad40 | 66 |
| expr_133 | ExprNode | (ram, 0xa7682c, 4) (ram, 0xa7682c, 4), (const, 0x81, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x4aad40 | 67 |
| expr_135 | ExprNode | (ram, 0xa76830, 4) (ram, 0xa76830, 4), (const, 0x81, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x4aad40 | 68 |
| expr_137 | ExprNode | (ram, 0xa76834, 4) (ram, 0xa76834, 4), (const, 0x81, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x4aad40 | 69 |
| expr_139 | ExprNode | (ram, 0xa76838, 4) (ram, 0xa76838, 4), (const, 0x81, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x4aad40 | 70 |
| expr_141 | ExprNode | (ram, 0xa76844, 4) (ram, 0xa76844, 4), (const, 0x81, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x4aad40 | 71 |
| expr_143 | ExprNode | (ram, 0xa7684c, 1) (ram, 0xa7684c, 1), (const, 0x81, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x4aad40 | 72 |
| expr_145 | ExprNode | (ram, 0xa76860, 8) (ram, 0xa76860, 8), (const, 0x81, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x4aad40 | 73 |
| expr_147 | ExprNode | (ram, 0xa76868, 8) (ram, 0xa76868, 8), (const, 0x81, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x4aad40 | 74 |
| expr_149 | ExprNode | (unique, 0x100000a6, 8) (const, 0x0, 8), (const, 0xd91b14, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x4aad40 | 75 |
| expr_151 | ExprNode | (unique, 0x100000ae, 8) (unique, 0x100000a6, 8), (const, 0x3, 8), (const, 0x2... | — | — |
| stmt_152 | StmtNode | call | 0x4aad48 | 76 |
| expr_153 | ExprNode | None (ram, 0x32ac60, 8), (unique, 0x100000be, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x4aad48 | 77 |
| expr_155 | ExprNode | (ram, 0x95ebf4, 4) (ram, 0x95ebf4, 4), (const, 0x8a, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x4aad48 | 78 |
| expr_157 | ExprNode | (ram, 0x95ebfc, 1) (ram, 0x95ebfc, 1), (const, 0x8a, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x4aad48 | 79 |
| expr_159 | ExprNode | (ram, 0xa76820, 4) (ram, 0xa76820, 4), (const, 0x8a, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x4aad48 | 80 |
| expr_161 | ExprNode | (ram, 0xa76824, 4) (ram, 0xa76824, 4), (const, 0x8a, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x4aad48 | 81 |
| expr_163 | ExprNode | (ram, 0xa76828, 4) (ram, 0xa76828, 4), (const, 0x8a, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x4aad48 | 82 |
| expr_165 | ExprNode | (ram, 0xa7682c, 4) (ram, 0xa7682c, 4), (const, 0x8a, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x4aad48 | 83 |
| expr_167 | ExprNode | (ram, 0xa76830, 4) (ram, 0xa76830, 4), (const, 0x8a, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x4aad48 | 84 |
| expr_169 | ExprNode | (ram, 0xa76834, 4) (ram, 0xa76834, 4), (const, 0x8a, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x4aad48 | 85 |
| expr_171 | ExprNode | (ram, 0xa76838, 4) (ram, 0xa76838, 4), (const, 0x8a, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x4aad48 | 86 |
| expr_173 | ExprNode | (ram, 0xa76844, 4) (ram, 0xa76844, 4), (const, 0x8a, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x4aad48 | 87 |
| expr_175 | ExprNode | (ram, 0xa7684c, 1) (ram, 0xa7684c, 1), (const, 0x8a, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x4aad48 | 88 |
| expr_177 | ExprNode | (ram, 0xa76860, 8) (ram, 0xa76860, 8), (const, 0x8a, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x4aad48 | 89 |
| expr_179 | ExprNode | (ram, 0xa76868, 8) (ram, 0xa76868, 8), (const, 0x8a, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x4aad48 | 90 |
| expr_181 | ExprNode | (unique, 0x100000b6, 8) (const, 0x0, 8), (const, 0xd91b14, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x4aad48 | 91 |
| expr_183 | ExprNode | (unique, 0x100000be, 8) (unique, 0x100000b6, 8), (const, 0x4, 8), (const, 0x2... | — | — |
| stmt_184 | StmtNode | call | 0x4aad50 | 92 |
| expr_185 | ExprNode | None (ram, 0x32ac60, 8), (unique, 0x100000ce, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x4aad50 | 93 |
| expr_187 | ExprNode | (ram, 0x95ebf4, 4) (ram, 0x95ebf4, 4), (const, 0x93, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x4aad50 | 94 |
| expr_189 | ExprNode | (ram, 0x95ebfc, 1) (ram, 0x95ebfc, 1), (const, 0x93, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x4aad50 | 95 |
| expr_191 | ExprNode | (ram, 0xa76820, 4) (ram, 0xa76820, 4), (const, 0x93, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x4aad50 | 96 |
| expr_193 | ExprNode | (ram, 0xa76824, 4) (ram, 0xa76824, 4), (const, 0x93, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x4aad50 | 97 |
| expr_195 | ExprNode | (ram, 0xa76828, 4) (ram, 0xa76828, 4), (const, 0x93, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x4aad50 | 98 |
| expr_197 | ExprNode | (ram, 0xa7682c, 4) (ram, 0xa7682c, 4), (const, 0x93, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x4aad50 | 99 |
| expr_199 | ExprNode | (ram, 0xa76830, 4) (ram, 0xa76830, 4), (const, 0x93, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x4aad50 | 100 |
| expr_201 | ExprNode | (ram, 0xa76834, 4) (ram, 0xa76834, 4), (const, 0x93, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x4aad50 | 101 |
| expr_203 | ExprNode | (ram, 0xa76838, 4) (ram, 0xa76838, 4), (const, 0x93, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x4aad50 | 102 |
| expr_205 | ExprNode | (ram, 0xa76844, 4) (ram, 0xa76844, 4), (const, 0x93, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x4aad50 | 103 |
| expr_207 | ExprNode | (ram, 0xa7684c, 1) (ram, 0xa7684c, 1), (const, 0x93, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x4aad50 | 104 |
| expr_209 | ExprNode | (ram, 0xa76860, 8) (ram, 0xa76860, 8), (const, 0x93, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x4aad50 | 105 |
| expr_211 | ExprNode | (ram, 0xa76868, 8) (ram, 0xa76868, 8), (const, 0x93, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x4aad50 | 106 |
| expr_213 | ExprNode | (unique, 0x100000c6, 8) (const, 0x0, 8), (const, 0xd91b14, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x4aad50 | 107 |
| expr_215 | ExprNode | (unique, 0x100000ce, 8) (unique, 0x100000c6, 8), (const, 0x5, 8), (const, 0x2... | — | — |
| stmt_216 | StmtNode | call | 0x4aad58 | 108 |
| expr_217 | ExprNode | None (ram, 0x32ac60, 8), (unique, 0x100000de, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x4aad58 | 109 |
| expr_219 | ExprNode | (ram, 0x95ebf4, 4) (ram, 0x95ebf4, 4), (const, 0x9c, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x4aad58 | 110 |
| expr_221 | ExprNode | (ram, 0x95ebfc, 1) (ram, 0x95ebfc, 1), (const, 0x9c, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x4aad58 | 111 |
| expr_223 | ExprNode | (ram, 0xa76820, 4) (ram, 0xa76820, 4), (const, 0x9c, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x4aad58 | 112 |
| expr_225 | ExprNode | (ram, 0xa76824, 4) (ram, 0xa76824, 4), (const, 0x9c, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x4aad58 | 113 |
| expr_227 | ExprNode | (ram, 0xa76828, 4) (ram, 0xa76828, 4), (const, 0x9c, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x4aad58 | 114 |
| expr_229 | ExprNode | (ram, 0xa7682c, 4) (ram, 0xa7682c, 4), (const, 0x9c, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x4aad58 | 115 |
| expr_231 | ExprNode | (ram, 0xa76830, 4) (ram, 0xa76830, 4), (const, 0x9c, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x4aad58 | 116 |
| expr_233 | ExprNode | (ram, 0xa76834, 4) (ram, 0xa76834, 4), (const, 0x9c, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x4aad58 | 117 |
| expr_235 | ExprNode | (ram, 0xa76838, 4) (ram, 0xa76838, 4), (const, 0x9c, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x4aad58 | 118 |
| expr_237 | ExprNode | (ram, 0xa76844, 4) (ram, 0xa76844, 4), (const, 0x9c, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x4aad58 | 119 |
| expr_239 | ExprNode | (ram, 0xa7684c, 1) (ram, 0xa7684c, 1), (const, 0x9c, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x4aad58 | 120 |
| expr_241 | ExprNode | (ram, 0xa76860, 8) (ram, 0xa76860, 8), (const, 0x9c, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x4aad58 | 121 |
| expr_243 | ExprNode | (ram, 0xa76868, 8) (ram, 0xa76868, 8), (const, 0x9c, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x4aad58 | 122 |
| expr_245 | ExprNode | (unique, 0x100000d6, 8) (const, 0x0, 8), (const, 0xd91b14, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x4aad58 | 123 |
| expr_247 | ExprNode | (unique, 0x100000de, 8) (unique, 0x100000d6, 8), (const, 0x6, 8), (const, 0x2... | — | — |
| stmt_248 | StmtNode | call | 0x4aad60 | 124 |
| expr_249 | ExprNode | None (ram, 0x32ac60, 8), (unique, 0x100000ee, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x4aad60 | 125 |
| expr_251 | ExprNode | (ram, 0x95ebf4, 4) (ram, 0x95ebf4, 4), (const, 0xa5, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x4aad60 | 126 |
| expr_253 | ExprNode | (ram, 0x95ebfc, 1) (ram, 0x95ebfc, 1), (const, 0xa5, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x4aad60 | 127 |
| expr_255 | ExprNode | (ram, 0xa76820, 4) (ram, 0xa76820, 4), (const, 0xa5, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x4aad60 | 128 |
| expr_257 | ExprNode | (ram, 0xa76824, 4) (ram, 0xa76824, 4), (const, 0xa5, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x4aad60 | 129 |
| expr_259 | ExprNode | (ram, 0xa76828, 4) (ram, 0xa76828, 4), (const, 0xa5, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x4aad60 | 130 |
| expr_261 | ExprNode | (ram, 0xa7682c, 4) (ram, 0xa7682c, 4), (const, 0xa5, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x4aad60 | 131 |
| expr_263 | ExprNode | (ram, 0xa76830, 4) (ram, 0xa76830, 4), (const, 0xa5, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x4aad60 | 132 |
| expr_265 | ExprNode | (ram, 0xa76834, 4) (ram, 0xa76834, 4), (const, 0xa5, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x4aad60 | 133 |
| expr_267 | ExprNode | (ram, 0xa76838, 4) (ram, 0xa76838, 4), (const, 0xa5, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x4aad60 | 134 |
| expr_269 | ExprNode | (ram, 0xa76844, 4) (ram, 0xa76844, 4), (const, 0xa5, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x4aad60 | 135 |
| expr_271 | ExprNode | (ram, 0xa7684c, 1) (ram, 0xa7684c, 1), (const, 0xa5, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x4aad60 | 136 |
| expr_273 | ExprNode | (ram, 0xa76860, 8) (ram, 0xa76860, 8), (const, 0xa5, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x4aad60 | 137 |
| expr_275 | ExprNode | (ram, 0xa76868, 8) (ram, 0xa76868, 8), (const, 0xa5, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x4aad60 | 138 |
| expr_277 | ExprNode | (unique, 0x100000e6, 8) (const, 0x0, 8), (const, 0xd91b14, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x4aad60 | 139 |
| expr_279 | ExprNode | (unique, 0x100000ee, 8) (unique, 0x100000e6, 8), (const, 0x7, 8), (const, 0x2... | — | — |
| stmt_280 | StmtNode | call | 0x4aad68 | 140 |
| expr_281 | ExprNode | None (ram, 0x32ac60, 8), (unique, 0x100000fe, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x4aad68 | 141 |
| expr_283 | ExprNode | (ram, 0x95ebf4, 4) (ram, 0x95ebf4, 4), (const, 0xae, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x4aad68 | 142 |
| expr_285 | ExprNode | (ram, 0x95ebfc, 1) (ram, 0x95ebfc, 1), (const, 0xae, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x4aad68 | 143 |
| expr_287 | ExprNode | (ram, 0xa76820, 4) (ram, 0xa76820, 4), (const, 0xae, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x4aad68 | 144 |
| expr_289 | ExprNode | (ram, 0xa76824, 4) (ram, 0xa76824, 4), (const, 0xae, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x4aad68 | 145 |
| expr_291 | ExprNode | (ram, 0xa76828, 4) (ram, 0xa76828, 4), (const, 0xae, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x4aad68 | 146 |
| expr_293 | ExprNode | (ram, 0xa7682c, 4) (ram, 0xa7682c, 4), (const, 0xae, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x4aad68 | 147 |
| expr_295 | ExprNode | (ram, 0xa76830, 4) (ram, 0xa76830, 4), (const, 0xae, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x4aad68 | 148 |
| expr_297 | ExprNode | (ram, 0xa76834, 4) (ram, 0xa76834, 4), (const, 0xae, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x4aad68 | 149 |
| expr_299 | ExprNode | (ram, 0xa76838, 4) (ram, 0xa76838, 4), (const, 0xae, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x4aad68 | 150 |
| expr_301 | ExprNode | (ram, 0xa76844, 4) (ram, 0xa76844, 4), (const, 0xae, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x4aad68 | 151 |
| expr_303 | ExprNode | (ram, 0xa7684c, 1) (ram, 0xa7684c, 1), (const, 0xae, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x4aad68 | 152 |
| expr_305 | ExprNode | (ram, 0xa76860, 8) (ram, 0xa76860, 8), (const, 0xae, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x4aad68 | 153 |
| expr_307 | ExprNode | (ram, 0xa76868, 8) (ram, 0xa76868, 8), (const, 0xae, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x4aad68 | 154 |
| expr_309 | ExprNode | (unique, 0x100000f6, 8) (const, 0x0, 8), (const, 0xd91b14, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x4aad68 | 155 |
| expr_311 | ExprNode | (unique, 0x100000fe, 8) (unique, 0x100000f6, 8), (const, 0x8, 8), (const, 0x2... | — | — |
| stmt_312 | StmtNode | call | 0x4aad70 | 156 |
| expr_313 | ExprNode | None (ram, 0x32ac60, 8), (unique, 0x1000010e, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x4aad70 | 157 |
| expr_315 | ExprNode | (ram, 0x95ebf4, 4) (ram, 0x95ebf4, 4), (const, 0xb7, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x4aad70 | 158 |
| expr_317 | ExprNode | (ram, 0x95ebfc, 1) (ram, 0x95ebfc, 1), (const, 0xb7, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x4aad70 | 159 |
| expr_319 | ExprNode | (ram, 0xa76820, 4) (ram, 0xa76820, 4), (const, 0xb7, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x4aad70 | 160 |
| expr_321 | ExprNode | (ram, 0xa76824, 4) (ram, 0xa76824, 4), (const, 0xb7, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x4aad70 | 161 |
| expr_323 | ExprNode | (ram, 0xa76828, 4) (ram, 0xa76828, 4), (const, 0xb7, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x4aad70 | 162 |
| expr_325 | ExprNode | (ram, 0xa7682c, 4) (ram, 0xa7682c, 4), (const, 0xb7, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x4aad70 | 163 |
| expr_327 | ExprNode | (ram, 0xa76830, 4) (ram, 0xa76830, 4), (const, 0xb7, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x4aad70 | 164 |
| expr_329 | ExprNode | (ram, 0xa76834, 4) (ram, 0xa76834, 4), (const, 0xb7, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x4aad70 | 165 |
| expr_331 | ExprNode | (ram, 0xa76838, 4) (ram, 0xa76838, 4), (const, 0xb7, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x4aad70 | 166 |
| expr_333 | ExprNode | (ram, 0xa76844, 4) (ram, 0xa76844, 4), (const, 0xb7, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x4aad70 | 167 |
| expr_335 | ExprNode | (ram, 0xa7684c, 1) (ram, 0xa7684c, 1), (const, 0xb7, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x4aad70 | 168 |
| expr_337 | ExprNode | (ram, 0xa76860, 8) (ram, 0xa76860, 8), (const, 0xb7, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x4aad70 | 169 |
| expr_339 | ExprNode | (ram, 0xa76868, 8) (ram, 0xa76868, 8), (const, 0xb7, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x4aad70 | 170 |
| expr_341 | ExprNode | (unique, 0x10000106, 8) (const, 0x0, 8), (const, 0xd91b14, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x4aad70 | 171 |
| expr_343 | ExprNode | (unique, 0x1000010e, 8) (unique, 0x10000106, 8), (const, 0x9, 8), (const, 0x2... | — | — |
| stmt_344 | StmtNode | call | 0x4aad78 | 172 |
| expr_345 | ExprNode | None (ram, 0x32ac60, 8), (unique, 0x1000011e, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x4aad78 | 173 |
| expr_347 | ExprNode | (ram, 0x95ebf4, 4) (ram, 0x95ebf4, 4), (const, 0xc0, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x4aad78 | 174 |
| expr_349 | ExprNode | (ram, 0x95ebfc, 1) (ram, 0x95ebfc, 1), (const, 0xc0, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x4aad78 | 175 |
| expr_351 | ExprNode | (ram, 0xa76820, 4) (ram, 0xa76820, 4), (const, 0xc0, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x4aad78 | 176 |
| expr_353 | ExprNode | (ram, 0xa76824, 4) (ram, 0xa76824, 4), (const, 0xc0, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x4aad78 | 177 |
| expr_355 | ExprNode | (ram, 0xa76828, 4) (ram, 0xa76828, 4), (const, 0xc0, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x4aad78 | 178 |
| expr_357 | ExprNode | (ram, 0xa7682c, 4) (ram, 0xa7682c, 4), (const, 0xc0, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x4aad78 | 179 |
| expr_359 | ExprNode | (ram, 0xa76830, 4) (ram, 0xa76830, 4), (const, 0xc0, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x4aad78 | 180 |
| expr_361 | ExprNode | (ram, 0xa76834, 4) (ram, 0xa76834, 4), (const, 0xc0, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x4aad78 | 181 |
| expr_363 | ExprNode | (ram, 0xa76838, 4) (ram, 0xa76838, 4), (const, 0xc0, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x4aad78 | 182 |
| expr_365 | ExprNode | (ram, 0xa76844, 4) (ram, 0xa76844, 4), (const, 0xc0, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x4aad78 | 183 |
| expr_367 | ExprNode | (ram, 0xa7684c, 1) (ram, 0xa7684c, 1), (const, 0xc0, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x4aad78 | 184 |
| expr_369 | ExprNode | (ram, 0xa76860, 8) (ram, 0xa76860, 8), (const, 0xc0, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x4aad78 | 185 |
| expr_371 | ExprNode | (ram, 0xa76868, 8) (ram, 0xa76868, 8), (const, 0xc0, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x4aad78 | 186 |
| expr_373 | ExprNode | (unique, 0x10000116, 8) (const, 0x0, 8), (const, 0xd91b14, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x4aad78 | 187 |
| expr_375 | ExprNode | (unique, 0x1000011e, 8) (unique, 0x10000116, 8), (const, 0xa, 8), (const, 0x2... | — | — |
| stmt_376 | StmtNode | call | 0x4aad84 | 188 |
| expr_377 | ExprNode | None (ram, 0x32ac60, 8), (unique, 0x10000126, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x4aad84 | 189 |
| expr_379 | ExprNode | (ram, 0x95ebf4, 4) (ram, 0x95ebf4, 4), (const, 0xc5, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x4aad84 | 190 |
| expr_381 | ExprNode | (ram, 0x95ebfc, 1) (ram, 0x95ebfc, 1), (const, 0xc5, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x4aad84 | 191 |
| expr_383 | ExprNode | (ram, 0xa76820, 4) (ram, 0xa76820, 4), (const, 0xc5, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x4aad84 | 192 |
| expr_385 | ExprNode | (ram, 0xa76824, 4) (ram, 0xa76824, 4), (const, 0xc5, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x4aad84 | 193 |
| expr_387 | ExprNode | (ram, 0xa76828, 4) (ram, 0xa76828, 4), (const, 0xc5, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x4aad84 | 194 |
| expr_389 | ExprNode | (ram, 0xa7682c, 4) (ram, 0xa7682c, 4), (const, 0xc5, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x4aad84 | 195 |
| expr_391 | ExprNode | (ram, 0xa76830, 4) (ram, 0xa76830, 4), (const, 0xc5, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x4aad84 | 196 |
| expr_393 | ExprNode | (ram, 0xa76834, 4) (ram, 0xa76834, 4), (const, 0xc5, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x4aad84 | 197 |
| expr_395 | ExprNode | (ram, 0xa76838, 4) (ram, 0xa76838, 4), (const, 0xc5, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x4aad84 | 198 |
| expr_397 | ExprNode | (ram, 0xa76844, 4) (ram, 0xa76844, 4), (const, 0xc5, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x4aad84 | 199 |
| expr_399 | ExprNode | (ram, 0xa7684c, 1) (ram, 0xa7684c, 1), (const, 0xc5, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x4aad84 | 200 |
| expr_401 | ExprNode | (ram, 0xa76860, 8) (ram, 0xa76860, 8), (const, 0xc5, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x4aad84 | 201 |
| expr_403 | ExprNode | (ram, 0xa76868, 8) (ram, 0xa76868, 8), (const, 0xc5, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x4aad84 | 202 |
| expr_405 | ExprNode | (unique, 0x10000126, 8) (const, 0x0, 8), (const, 0xd91d0e, 8) | — | — |
| stmt_406 | StmtNode | call | 0x4aad90 | 203 |
| expr_407 | ExprNode | None (ram, 0x32ac60, 8), (unique, 0x1000012e, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x4aad90 | 204 |
| expr_409 | ExprNode | (ram, 0x95ebf4, 4) (ram, 0x95ebf4, 4), (const, 0xca, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x4aad90 | 205 |
| expr_411 | ExprNode | (ram, 0x95ebfc, 1) (ram, 0x95ebfc, 1), (const, 0xca, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x4aad90 | 206 |
| expr_413 | ExprNode | (ram, 0xa76820, 4) (ram, 0xa76820, 4), (const, 0xca, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x4aad90 | 207 |
| expr_415 | ExprNode | (ram, 0xa76824, 4) (ram, 0xa76824, 4), (const, 0xca, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x4aad90 | 208 |
| expr_417 | ExprNode | (ram, 0xa76828, 4) (ram, 0xa76828, 4), (const, 0xca, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x4aad90 | 209 |
| expr_419 | ExprNode | (ram, 0xa7682c, 4) (ram, 0xa7682c, 4), (const, 0xca, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x4aad90 | 210 |
| expr_421 | ExprNode | (ram, 0xa76830, 4) (ram, 0xa76830, 4), (const, 0xca, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x4aad90 | 211 |
| expr_423 | ExprNode | (ram, 0xa76834, 4) (ram, 0xa76834, 4), (const, 0xca, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x4aad90 | 212 |
| expr_425 | ExprNode | (ram, 0xa76838, 4) (ram, 0xa76838, 4), (const, 0xca, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x4aad90 | 213 |
| expr_427 | ExprNode | (ram, 0xa76844, 4) (ram, 0xa76844, 4), (const, 0xca, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x4aad90 | 214 |
| expr_429 | ExprNode | (ram, 0xa7684c, 1) (ram, 0xa7684c, 1), (const, 0xca, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x4aad90 | 215 |
| expr_431 | ExprNode | (ram, 0xa76860, 8) (ram, 0xa76860, 8), (const, 0xca, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x4aad90 | 216 |
| expr_433 | ExprNode | (ram, 0xa76868, 8) (ram, 0xa76868, 8), (const, 0xca, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x4aad90 | 217 |
| expr_435 | ExprNode | (unique, 0x1000012e, 8) (const, 0x0, 8), (const, 0xd91d3c, 8) | — | — |
| stmt_436 | StmtNode | call | 0x4aada4 | 218 |
| expr_437 | ExprNode | None (ram, 0x32ac60, 8), (unique, 0x10000136, 8) | — | — |
| stmt_438 | StmtNode | return | 0x4aada4 | 219 |
| expr_439 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x4aada4 | 220 |
| expr_441 | ExprNode | (ram, 0x95ebf4, 4) (ram, 0x95ebf4, 4), (const, 0xd7, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x4aada4 | 221 |
| expr_443 | ExprNode | (ram, 0x95ebf4, 4) (ram, 0x95ebf4, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x4aada4 | 222 |
| expr_445 | ExprNode | (ram, 0x95ebfc, 1) (ram, 0x95ebfc, 1), (const, 0xd7, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x4aada4 | 223 |
| expr_447 | ExprNode | (ram, 0x95ebfc, 1) (ram, 0x95ebfc, 1) | — | — |
| stmt_448 | StmtNode | assignment | 0x4aada4 | 224 |
| expr_449 | ExprNode | (ram, 0xa76820, 4) (ram, 0xa76820, 4), (const, 0xd7, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x4aada4 | 225 |
| expr_451 | ExprNode | (ram, 0xa76820, 4) (ram, 0xa76820, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x4aada4 | 226 |
| expr_453 | ExprNode | (ram, 0xa76824, 4) (ram, 0xa76824, 4), (const, 0xd7, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x4aada4 | 227 |
| expr_455 | ExprNode | (ram, 0xa76824, 4) (ram, 0xa76824, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x4aada4 | 228 |
| expr_457 | ExprNode | (ram, 0xa76828, 4) (ram, 0xa76828, 4), (const, 0xd7, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x4aada4 | 229 |
| expr_459 | ExprNode | (ram, 0xa76828, 4) (ram, 0xa76828, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x4aada4 | 230 |
| expr_461 | ExprNode | (ram, 0xa7682c, 4) (ram, 0xa7682c, 4), (const, 0xd7, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x4aada4 | 231 |
| expr_463 | ExprNode | (ram, 0xa7682c, 4) (ram, 0xa7682c, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x4aada4 | 232 |
| expr_465 | ExprNode | (ram, 0xa76830, 4) (ram, 0xa76830, 4), (const, 0xd7, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x4aada4 | 233 |
| expr_467 | ExprNode | (ram, 0xa76830, 4) (ram, 0xa76830, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x4aada4 | 234 |
| expr_469 | ExprNode | (ram, 0xa76834, 4) (ram, 0xa76834, 4), (const, 0xd7, 4) | — | — |
| stmt_470 | StmtNode | assignment | 0x4aada4 | 235 |
| expr_471 | ExprNode | (ram, 0xa76834, 4) (ram, 0xa76834, 4) | — | — |
| stmt_472 | StmtNode | assignment | 0x4aada4 | 236 |
| expr_473 | ExprNode | (ram, 0xa76838, 4) (ram, 0xa76838, 4), (const, 0xd7, 4) | — | — |
| stmt_474 | StmtNode | assignment | 0x4aada4 | 237 |
| expr_475 | ExprNode | (ram, 0xa76838, 4) (ram, 0xa76838, 4) | — | — |
| stmt_476 | StmtNode | assignment | 0x4aada4 | 238 |
| expr_477 | ExprNode | (ram, 0xa76844, 4) (ram, 0xa76844, 4), (const, 0xd7, 4) | — | — |
| stmt_478 | StmtNode | assignment | 0x4aada4 | 239 |
| expr_479 | ExprNode | (ram, 0xa76844, 4) (ram, 0xa76844, 4) | — | — |
| stmt_480 | StmtNode | assignment | 0x4aada4 | 240 |
| expr_481 | ExprNode | (ram, 0xa7684c, 1) (ram, 0xa7684c, 1), (const, 0xd7, 4) | — | — |
| stmt_482 | StmtNode | assignment | 0x4aada4 | 241 |
| expr_483 | ExprNode | (ram, 0xa7684c, 1) (ram, 0xa7684c, 1) | — | — |
| stmt_484 | StmtNode | assignment | 0x4aada4 | 242 |
| expr_485 | ExprNode | (ram, 0xa76860, 8) (ram, 0xa76860, 8), (const, 0xd7, 4) | — | — |
| stmt_486 | StmtNode | assignment | 0x4aada4 | 243 |
| expr_487 | ExprNode | (ram, 0xa76860, 8) (ram, 0xa76860, 8) | — | — |
| stmt_488 | StmtNode | assignment | 0x4aada4 | 244 |
| expr_489 | ExprNode | (ram, 0xa76868, 8) (ram, 0xa76868, 8), (const, 0xd7, 4) | — | — |
| stmt_490 | StmtNode | assignment | 0x4aada4 | 245 |
| expr_491 | ExprNode | (ram, 0xa76868, 8) (ram, 0xa76868, 8) | — | — |
| stmt_492 | StmtNode | assignment | 0x4aada4 | 246 |
| expr_493 | ExprNode | (unique, 0x10000136, 8) (const, 0x0, 8), (const, 0xd91d6a, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4aac90 | (ram, 0x95ebf4, 4) = copy((const, 0x3f800000, 4)) | (ram, 0x95ebf4, 4) | (const, 0x3f800000, 4) | inferred |
| 1 | 0x4aaca0 | (ram, 0x95ebfc, 1) = copy((const, 0x1, 1)) | (ram, 0x95ebfc, 1) | (const, 0x1, 1) | inferred |
| 2 | 0x4aacb0 | (ram, 0xa7684c, 1) = copy((const, 0x2, 1)) | (ram, 0xa7684c, 1) | (const, 0x2, 1) | inferred |
| 3 | 0x4aacc4 | (ram, 0xa76820, 4) = copy((const, 0x0, 4)) | (ram, 0xa76820, 4) | (const, 0x0, 4) | inferred |
| 4 | 0x4aacd0 | (ram, 0xa76824, 4) = copy((const, 0x0, 4)) | (ram, 0xa76824, 4) | (const, 0x0, 4) | inferred |
| 5 | 0x4aacdc | (ram, 0xa76828, 4) = copy((const, 0x0, 4)) | (ram, 0xa76828, 4) | (const, 0x0, 4) | inferred |
| 6 | 0x4aace8 | (ram, 0xa7682c, 4) = copy((const, 0x0, 4)) | (ram, 0xa7682c, 4) | (const, 0x0, 4) | inferred |
| 7 | 0x4aacf4 | (ram, 0xa76830, 4) = copy((const, 0x0, 4)) | (ram, 0xa76830, 4) | (const, 0x0, 4) | inferred |
| 8 | 0x4aad00 | (ram, 0xa76834, 4) = copy((const, 0x0, 4)) | (ram, 0xa76834, 4) | (const, 0x0, 4) | inferred |
| 9 | 0x4aad0c | (ram, 0xa76838, 4) = copy((const, 0x0, 4)) | (ram, 0xa76838, 4) | (const, 0x0, 4) | inferred |
| 10 | 0x4aad18 | (ram, 0xa76844, 4) = copy((const, 0x0, 4)) | (ram, 0xa76844, 4) | (const, 0x0, 4) | inferred |
| 11 | 0x4aad1c | (ram, 0xa76860, 8) = copy((const, 0x0, 8)) | (ram, 0xa76860, 8) | (const, 0x0, 8) | inferred |
| 12 | 0x4aad1c | (ram, 0xa76868, 8) = copy((const, 0x0, 8)) | (ram, 0xa76868, 8) | (const, 0x0, 8) | inferred |
| 13 | 0x4aad28 | (ram, 0x32ac60, 8)((unique, 0x1000007e, 8)) |  | (ram, 0x32ac60, 8), (unique, 0x1000007e, 8) | inferred |
| 14 | 0x4aad28 | (ram, 0x95ebf4, 4) = indirect((ram, 0x95ebf4, 4), (const, 0x66, 4)) | (ram, 0x95ebf4, 4) | (ram, 0x95ebf4, 4), (const, 0x66, 4) | inferred |
| 15 | 0x4aad28 | (ram, 0x95ebfc, 1) = indirect((ram, 0x95ebfc, 1), (const, 0x66, 4)) | (ram, 0x95ebfc, 1) | (ram, 0x95ebfc, 1), (const, 0x66, 4) | inferred |
| 16 | 0x4aad28 | (ram, 0xa76820, 4) = indirect((ram, 0xa76820, 4), (const, 0x66, 4)) | (ram, 0xa76820, 4) | (ram, 0xa76820, 4), (const, 0x66, 4) | inferred |
| 17 | 0x4aad28 | (ram, 0xa76824, 4) = indirect((ram, 0xa76824, 4), (const, 0x66, 4)) | (ram, 0xa76824, 4) | (ram, 0xa76824, 4), (const, 0x66, 4) | inferred |
| 18 | 0x4aad28 | (ram, 0xa76828, 4) = indirect((ram, 0xa76828, 4), (const, 0x66, 4)) | (ram, 0xa76828, 4) | (ram, 0xa76828, 4), (const, 0x66, 4) | inferred |
| 19 | 0x4aad28 | (ram, 0xa7682c, 4) = indirect((ram, 0xa7682c, 4), (const, 0x66, 4)) | (ram, 0xa7682c, 4) | (ram, 0xa7682c, 4), (const, 0x66, 4) | inferred |
| 20 | 0x4aad28 | (ram, 0xa76830, 4) = indirect((ram, 0xa76830, 4), (const, 0x66, 4)) | (ram, 0xa76830, 4) | (ram, 0xa76830, 4), (const, 0x66, 4) | inferred |
| 21 | 0x4aad28 | (ram, 0xa76834, 4) = indirect((ram, 0xa76834, 4), (const, 0x66, 4)) | (ram, 0xa76834, 4) | (ram, 0xa76834, 4), (const, 0x66, 4) | inferred |
| 22 | 0x4aad28 | (ram, 0xa76838, 4) = indirect((ram, 0xa76838, 4), (const, 0x66, 4)) | (ram, 0xa76838, 4) | (ram, 0xa76838, 4), (const, 0x66, 4) | inferred |
| 23 | 0x4aad28 | (ram, 0xa76844, 4) = indirect((ram, 0xa76844, 4), (const, 0x66, 4)) | (ram, 0xa76844, 4) | (ram, 0xa76844, 4), (const, 0x66, 4) | inferred |
| 24 | 0x4aad28 | (ram, 0xa7684c, 1) = indirect((ram, 0xa7684c, 1), (const, 0x66, 4)) | (ram, 0xa7684c, 1) | (ram, 0xa7684c, 1), (const, 0x66, 4) | inferred |
| 25 | 0x4aad28 | (ram, 0xa76860, 8) = indirect((ram, 0xa76860, 8), (const, 0x66, 4)) | (ram, 0xa76860, 8) | (ram, 0xa76860, 8), (const, 0x66, 4) | inferred |
| 26 | 0x4aad28 | (ram, 0xa76868, 8) = indirect((ram, 0xa76868, 8), (const, 0x66, 4)) | (ram, 0xa76868, 8) | (ram, 0xa76868, 8), (const, 0x66, 4) | inferred |
| 27 | 0x4aad28 | (unique, 0x1000007e, 8) = ptrsub((const, 0x0, 8), (const, 0xd91b14, 8)) | (unique, 0x1000007e, 8) | (const, 0x0, 8), (const, 0xd91b14, 8) | inferred |
| 28 | 0x4aad30 | (ram, 0x32ac60, 8)((unique, 0x1000008e, 8)) |  | (ram, 0x32ac60, 8), (unique, 0x1000008e, 8) | inferred |
| 29 | 0x4aad30 | (ram, 0x95ebf4, 4) = indirect((ram, 0x95ebf4, 4), (const, 0x6f, 4)) | (ram, 0x95ebf4, 4) | (ram, 0x95ebf4, 4), (const, 0x6f, 4) | inferred |
| 30 | 0x4aad30 | (ram, 0x95ebfc, 1) = indirect((ram, 0x95ebfc, 1), (const, 0x6f, 4)) | (ram, 0x95ebfc, 1) | (ram, 0x95ebfc, 1), (const, 0x6f, 4) | inferred |
| 31 | 0x4aad30 | (ram, 0xa76820, 4) = indirect((ram, 0xa76820, 4), (const, 0x6f, 4)) | (ram, 0xa76820, 4) | (ram, 0xa76820, 4), (const, 0x6f, 4) | inferred |
| 32 | 0x4aad30 | (ram, 0xa76824, 4) = indirect((ram, 0xa76824, 4), (const, 0x6f, 4)) | (ram, 0xa76824, 4) | (ram, 0xa76824, 4), (const, 0x6f, 4) | inferred |
| 33 | 0x4aad30 | (ram, 0xa76828, 4) = indirect((ram, 0xa76828, 4), (const, 0x6f, 4)) | (ram, 0xa76828, 4) | (ram, 0xa76828, 4), (const, 0x6f, 4) | inferred |
| 34 | 0x4aad30 | (ram, 0xa7682c, 4) = indirect((ram, 0xa7682c, 4), (const, 0x6f, 4)) | (ram, 0xa7682c, 4) | (ram, 0xa7682c, 4), (const, 0x6f, 4) | inferred |
| 35 | 0x4aad30 | (ram, 0xa76830, 4) = indirect((ram, 0xa76830, 4), (const, 0x6f, 4)) | (ram, 0xa76830, 4) | (ram, 0xa76830, 4), (const, 0x6f, 4) | inferred |
| 36 | 0x4aad30 | (ram, 0xa76834, 4) = indirect((ram, 0xa76834, 4), (const, 0x6f, 4)) | (ram, 0xa76834, 4) | (ram, 0xa76834, 4), (const, 0x6f, 4) | inferred |
| 37 | 0x4aad30 | (ram, 0xa76838, 4) = indirect((ram, 0xa76838, 4), (const, 0x6f, 4)) | (ram, 0xa76838, 4) | (ram, 0xa76838, 4), (const, 0x6f, 4) | inferred |
| 38 | 0x4aad30 | (ram, 0xa76844, 4) = indirect((ram, 0xa76844, 4), (const, 0x6f, 4)) | (ram, 0xa76844, 4) | (ram, 0xa76844, 4), (const, 0x6f, 4) | inferred |
| 39 | 0x4aad30 | (ram, 0xa7684c, 1) = indirect((ram, 0xa7684c, 1), (const, 0x6f, 4)) | (ram, 0xa7684c, 1) | (ram, 0xa7684c, 1), (const, 0x6f, 4) | inferred |
| 40 | 0x4aad30 | (ram, 0xa76860, 8) = indirect((ram, 0xa76860, 8), (const, 0x6f, 4)) | (ram, 0xa76860, 8) | (ram, 0xa76860, 8), (const, 0x6f, 4) | inferred |
| 41 | 0x4aad30 | (ram, 0xa76868, 8) = indirect((ram, 0xa76868, 8), (const, 0x6f, 4)) | (ram, 0xa76868, 8) | (ram, 0xa76868, 8), (const, 0x6f, 4) | inferred |
| 42 | 0x4aad30 | (unique, 0x10000086, 8) = ptrsub((const, 0x0, 8), (const, 0xd91b14, 8)) | (unique, 0x10000086, 8) | (const, 0x0, 8), (const, 0xd91b14, 8) | inferred |
| 43 | 0x4aad30 | (unique, 0x1000008e, 8) = ptradd((unique, 0x10000086, 8), (const, 0x1, 8), (const, 0x2e, 8)) | (unique, 0x1000008e, 8) | (unique, 0x10000086, 8), (const, 0x1, 8), (const, 0x2e, 8) | inferred |
| 44 | 0x4aad38 | (ram, 0x32ac60, 8)((unique, 0x1000009e, 8)) |  | (ram, 0x32ac60, 8), (unique, 0x1000009e, 8) | inferred |
| 45 | 0x4aad38 | (ram, 0x95ebf4, 4) = indirect((ram, 0x95ebf4, 4), (const, 0x78, 4)) | (ram, 0x95ebf4, 4) | (ram, 0x95ebf4, 4), (const, 0x78, 4) | inferred |
| 46 | 0x4aad38 | (ram, 0x95ebfc, 1) = indirect((ram, 0x95ebfc, 1), (const, 0x78, 4)) | (ram, 0x95ebfc, 1) | (ram, 0x95ebfc, 1), (const, 0x78, 4) | inferred |
| 47 | 0x4aad38 | (ram, 0xa76820, 4) = indirect((ram, 0xa76820, 4), (const, 0x78, 4)) | (ram, 0xa76820, 4) | (ram, 0xa76820, 4), (const, 0x78, 4) | inferred |
| 48 | 0x4aad38 | (ram, 0xa76824, 4) = indirect((ram, 0xa76824, 4), (const, 0x78, 4)) | (ram, 0xa76824, 4) | (ram, 0xa76824, 4), (const, 0x78, 4) | inferred |
| 49 | 0x4aad38 | (ram, 0xa76828, 4) = indirect((ram, 0xa76828, 4), (const, 0x78, 4)) | (ram, 0xa76828, 4) | (ram, 0xa76828, 4), (const, 0x78, 4) | inferred |
| 50 | 0x4aad38 | (ram, 0xa7682c, 4) = indirect((ram, 0xa7682c, 4), (const, 0x78, 4)) | (ram, 0xa7682c, 4) | (ram, 0xa7682c, 4), (const, 0x78, 4) | inferred |
| 51 | 0x4aad38 | (ram, 0xa76830, 4) = indirect((ram, 0xa76830, 4), (const, 0x78, 4)) | (ram, 0xa76830, 4) | (ram, 0xa76830, 4), (const, 0x78, 4) | inferred |
| 52 | 0x4aad38 | (ram, 0xa76834, 4) = indirect((ram, 0xa76834, 4), (const, 0x78, 4)) | (ram, 0xa76834, 4) | (ram, 0xa76834, 4), (const, 0x78, 4) | inferred |
| 53 | 0x4aad38 | (ram, 0xa76838, 4) = indirect((ram, 0xa76838, 4), (const, 0x78, 4)) | (ram, 0xa76838, 4) | (ram, 0xa76838, 4), (const, 0x78, 4) | inferred |
| 54 | 0x4aad38 | (ram, 0xa76844, 4) = indirect((ram, 0xa76844, 4), (const, 0x78, 4)) | (ram, 0xa76844, 4) | (ram, 0xa76844, 4), (const, 0x78, 4) | inferred |
| 55 | 0x4aad38 | (ram, 0xa7684c, 1) = indirect((ram, 0xa7684c, 1), (const, 0x78, 4)) | (ram, 0xa7684c, 1) | (ram, 0xa7684c, 1), (const, 0x78, 4) | inferred |
| 56 | 0x4aad38 | (ram, 0xa76860, 8) = indirect((ram, 0xa76860, 8), (const, 0x78, 4)) | (ram, 0xa76860, 8) | (ram, 0xa76860, 8), (const, 0x78, 4) | inferred |
| 57 | 0x4aad38 | (ram, 0xa76868, 8) = indirect((ram, 0xa76868, 8), (const, 0x78, 4)) | (ram, 0xa76868, 8) | (ram, 0xa76868, 8), (const, 0x78, 4) | inferred |
| 58 | 0x4aad38 | (unique, 0x10000096, 8) = ptrsub((const, 0x0, 8), (const, 0xd91b14, 8)) | (unique, 0x10000096, 8) | (const, 0x0, 8), (const, 0xd91b14, 8) | inferred |
| 59 | 0x4aad38 | (unique, 0x1000009e, 8) = ptradd((unique, 0x10000096, 8), (const, 0x2, 8), (const, 0x2e, 8)) | (unique, 0x1000009e, 8) | (unique, 0x10000096, 8), (const, 0x2, 8), (const, 0x2e, 8) | inferred |
| 60 | 0x4aad40 | (ram, 0x32ac60, 8)((unique, 0x100000ae, 8)) |  | (ram, 0x32ac60, 8), (unique, 0x100000ae, 8) | inferred |
| 61 | 0x4aad40 | (ram, 0x95ebf4, 4) = indirect((ram, 0x95ebf4, 4), (const, 0x81, 4)) | (ram, 0x95ebf4, 4) | (ram, 0x95ebf4, 4), (const, 0x81, 4) | inferred |
| 62 | 0x4aad40 | (ram, 0x95ebfc, 1) = indirect((ram, 0x95ebfc, 1), (const, 0x81, 4)) | (ram, 0x95ebfc, 1) | (ram, 0x95ebfc, 1), (const, 0x81, 4) | inferred |
| 63 | 0x4aad40 | (ram, 0xa76820, 4) = indirect((ram, 0xa76820, 4), (const, 0x81, 4)) | (ram, 0xa76820, 4) | (ram, 0xa76820, 4), (const, 0x81, 4) | inferred |
| 64 | 0x4aad40 | (ram, 0xa76824, 4) = indirect((ram, 0xa76824, 4), (const, 0x81, 4)) | (ram, 0xa76824, 4) | (ram, 0xa76824, 4), (const, 0x81, 4) | inferred |
| 65 | 0x4aad40 | (ram, 0xa76828, 4) = indirect((ram, 0xa76828, 4), (const, 0x81, 4)) | (ram, 0xa76828, 4) | (ram, 0xa76828, 4), (const, 0x81, 4) | inferred |
| 66 | 0x4aad40 | (ram, 0xa7682c, 4) = indirect((ram, 0xa7682c, 4), (const, 0x81, 4)) | (ram, 0xa7682c, 4) | (ram, 0xa7682c, 4), (const, 0x81, 4) | inferred |
| 67 | 0x4aad40 | (ram, 0xa76830, 4) = indirect((ram, 0xa76830, 4), (const, 0x81, 4)) | (ram, 0xa76830, 4) | (ram, 0xa76830, 4), (const, 0x81, 4) | inferred |
| 68 | 0x4aad40 | (ram, 0xa76834, 4) = indirect((ram, 0xa76834, 4), (const, 0x81, 4)) | (ram, 0xa76834, 4) | (ram, 0xa76834, 4), (const, 0x81, 4) | inferred |
| 69 | 0x4aad40 | (ram, 0xa76838, 4) = indirect((ram, 0xa76838, 4), (const, 0x81, 4)) | (ram, 0xa76838, 4) | (ram, 0xa76838, 4), (const, 0x81, 4) | inferred |
| 70 | 0x4aad40 | (ram, 0xa76844, 4) = indirect((ram, 0xa76844, 4), (const, 0x81, 4)) | (ram, 0xa76844, 4) | (ram, 0xa76844, 4), (const, 0x81, 4) | inferred |
| 71 | 0x4aad40 | (ram, 0xa7684c, 1) = indirect((ram, 0xa7684c, 1), (const, 0x81, 4)) | (ram, 0xa7684c, 1) | (ram, 0xa7684c, 1), (const, 0x81, 4) | inferred |
| 72 | 0x4aad40 | (ram, 0xa76860, 8) = indirect((ram, 0xa76860, 8), (const, 0x81, 4)) | (ram, 0xa76860, 8) | (ram, 0xa76860, 8), (const, 0x81, 4) | inferred |
| 73 | 0x4aad40 | (ram, 0xa76868, 8) = indirect((ram, 0xa76868, 8), (const, 0x81, 4)) | (ram, 0xa76868, 8) | (ram, 0xa76868, 8), (const, 0x81, 4) | inferred |
| 74 | 0x4aad40 | (unique, 0x100000a6, 8) = ptrsub((const, 0x0, 8), (const, 0xd91b14, 8)) | (unique, 0x100000a6, 8) | (const, 0x0, 8), (const, 0xd91b14, 8) | inferred |
| 75 | 0x4aad40 | (unique, 0x100000ae, 8) = ptradd((unique, 0x100000a6, 8), (const, 0x3, 8), (const, 0x2e, 8)) | (unique, 0x100000ae, 8) | (unique, 0x100000a6, 8), (const, 0x3, 8), (const, 0x2e, 8) | inferred |
| 76 | 0x4aad48 | (ram, 0x32ac60, 8)((unique, 0x100000be, 8)) |  | (ram, 0x32ac60, 8), (unique, 0x100000be, 8) | inferred |
| 77 | 0x4aad48 | (ram, 0x95ebf4, 4) = indirect((ram, 0x95ebf4, 4), (const, 0x8a, 4)) | (ram, 0x95ebf4, 4) | (ram, 0x95ebf4, 4), (const, 0x8a, 4) | inferred |
| 78 | 0x4aad48 | (ram, 0x95ebfc, 1) = indirect((ram, 0x95ebfc, 1), (const, 0x8a, 4)) | (ram, 0x95ebfc, 1) | (ram, 0x95ebfc, 1), (const, 0x8a, 4) | inferred |
| 79 | 0x4aad48 | (ram, 0xa76820, 4) = indirect((ram, 0xa76820, 4), (const, 0x8a, 4)) | (ram, 0xa76820, 4) | (ram, 0xa76820, 4), (const, 0x8a, 4) | inferred |
| 80 | 0x4aad48 | (ram, 0xa76824, 4) = indirect((ram, 0xa76824, 4), (const, 0x8a, 4)) | (ram, 0xa76824, 4) | (ram, 0xa76824, 4), (const, 0x8a, 4) | inferred |
| 81 | 0x4aad48 | (ram, 0xa76828, 4) = indirect((ram, 0xa76828, 4), (const, 0x8a, 4)) | (ram, 0xa76828, 4) | (ram, 0xa76828, 4), (const, 0x8a, 4) | inferred |
| 82 | 0x4aad48 | (ram, 0xa7682c, 4) = indirect((ram, 0xa7682c, 4), (const, 0x8a, 4)) | (ram, 0xa7682c, 4) | (ram, 0xa7682c, 4), (const, 0x8a, 4) | inferred |
| 83 | 0x4aad48 | (ram, 0xa76830, 4) = indirect((ram, 0xa76830, 4), (const, 0x8a, 4)) | (ram, 0xa76830, 4) | (ram, 0xa76830, 4), (const, 0x8a, 4) | inferred |
| 84 | 0x4aad48 | (ram, 0xa76834, 4) = indirect((ram, 0xa76834, 4), (const, 0x8a, 4)) | (ram, 0xa76834, 4) | (ram, 0xa76834, 4), (const, 0x8a, 4) | inferred |
| 85 | 0x4aad48 | (ram, 0xa76838, 4) = indirect((ram, 0xa76838, 4), (const, 0x8a, 4)) | (ram, 0xa76838, 4) | (ram, 0xa76838, 4), (const, 0x8a, 4) | inferred |
| 86 | 0x4aad48 | (ram, 0xa76844, 4) = indirect((ram, 0xa76844, 4), (const, 0x8a, 4)) | (ram, 0xa76844, 4) | (ram, 0xa76844, 4), (const, 0x8a, 4) | inferred |
| 87 | 0x4aad48 | (ram, 0xa7684c, 1) = indirect((ram, 0xa7684c, 1), (const, 0x8a, 4)) | (ram, 0xa7684c, 1) | (ram, 0xa7684c, 1), (const, 0x8a, 4) | inferred |
| 88 | 0x4aad48 | (ram, 0xa76860, 8) = indirect((ram, 0xa76860, 8), (const, 0x8a, 4)) | (ram, 0xa76860, 8) | (ram, 0xa76860, 8), (const, 0x8a, 4) | inferred |
| 89 | 0x4aad48 | (ram, 0xa76868, 8) = indirect((ram, 0xa76868, 8), (const, 0x8a, 4)) | (ram, 0xa76868, 8) | (ram, 0xa76868, 8), (const, 0x8a, 4) | inferred |
| 90 | 0x4aad48 | (unique, 0x100000b6, 8) = ptrsub((const, 0x0, 8), (const, 0xd91b14, 8)) | (unique, 0x100000b6, 8) | (const, 0x0, 8), (const, 0xd91b14, 8) | inferred |
| 91 | 0x4aad48 | (unique, 0x100000be, 8) = ptradd((unique, 0x100000b6, 8), (const, 0x4, 8), (const, 0x2e, 8)) | (unique, 0x100000be, 8) | (unique, 0x100000b6, 8), (const, 0x4, 8), (const, 0x2e, 8) | inferred |
| 92 | 0x4aad50 | (ram, 0x32ac60, 8)((unique, 0x100000ce, 8)) |  | (ram, 0x32ac60, 8), (unique, 0x100000ce, 8) | inferred |
| 93 | 0x4aad50 | (ram, 0x95ebf4, 4) = indirect((ram, 0x95ebf4, 4), (const, 0x93, 4)) | (ram, 0x95ebf4, 4) | (ram, 0x95ebf4, 4), (const, 0x93, 4) | inferred |
| 94 | 0x4aad50 | (ram, 0x95ebfc, 1) = indirect((ram, 0x95ebfc, 1), (const, 0x93, 4)) | (ram, 0x95ebfc, 1) | (ram, 0x95ebfc, 1), (const, 0x93, 4) | inferred |
| 95 | 0x4aad50 | (ram, 0xa76820, 4) = indirect((ram, 0xa76820, 4), (const, 0x93, 4)) | (ram, 0xa76820, 4) | (ram, 0xa76820, 4), (const, 0x93, 4) | inferred |
| 96 | 0x4aad50 | (ram, 0xa76824, 4) = indirect((ram, 0xa76824, 4), (const, 0x93, 4)) | (ram, 0xa76824, 4) | (ram, 0xa76824, 4), (const, 0x93, 4) | inferred |
| 97 | 0x4aad50 | (ram, 0xa76828, 4) = indirect((ram, 0xa76828, 4), (const, 0x93, 4)) | (ram, 0xa76828, 4) | (ram, 0xa76828, 4), (const, 0x93, 4) | inferred |
| 98 | 0x4aad50 | (ram, 0xa7682c, 4) = indirect((ram, 0xa7682c, 4), (const, 0x93, 4)) | (ram, 0xa7682c, 4) | (ram, 0xa7682c, 4), (const, 0x93, 4) | inferred |
| 99 | 0x4aad50 | (ram, 0xa76830, 4) = indirect((ram, 0xa76830, 4), (const, 0x93, 4)) | (ram, 0xa76830, 4) | (ram, 0xa76830, 4), (const, 0x93, 4) | inferred |
| 100 | 0x4aad50 | (ram, 0xa76834, 4) = indirect((ram, 0xa76834, 4), (const, 0x93, 4)) | (ram, 0xa76834, 4) | (ram, 0xa76834, 4), (const, 0x93, 4) | inferred |
| 101 | 0x4aad50 | (ram, 0xa76838, 4) = indirect((ram, 0xa76838, 4), (const, 0x93, 4)) | (ram, 0xa76838, 4) | (ram, 0xa76838, 4), (const, 0x93, 4) | inferred |
| 102 | 0x4aad50 | (ram, 0xa76844, 4) = indirect((ram, 0xa76844, 4), (const, 0x93, 4)) | (ram, 0xa76844, 4) | (ram, 0xa76844, 4), (const, 0x93, 4) | inferred |
| 103 | 0x4aad50 | (ram, 0xa7684c, 1) = indirect((ram, 0xa7684c, 1), (const, 0x93, 4)) | (ram, 0xa7684c, 1) | (ram, 0xa7684c, 1), (const, 0x93, 4) | inferred |
| 104 | 0x4aad50 | (ram, 0xa76860, 8) = indirect((ram, 0xa76860, 8), (const, 0x93, 4)) | (ram, 0xa76860, 8) | (ram, 0xa76860, 8), (const, 0x93, 4) | inferred |
| 105 | 0x4aad50 | (ram, 0xa76868, 8) = indirect((ram, 0xa76868, 8), (const, 0x93, 4)) | (ram, 0xa76868, 8) | (ram, 0xa76868, 8), (const, 0x93, 4) | inferred |
| 106 | 0x4aad50 | (unique, 0x100000c6, 8) = ptrsub((const, 0x0, 8), (const, 0xd91b14, 8)) | (unique, 0x100000c6, 8) | (const, 0x0, 8), (const, 0xd91b14, 8) | inferred |
| 107 | 0x4aad50 | (unique, 0x100000ce, 8) = ptradd((unique, 0x100000c6, 8), (const, 0x5, 8), (const, 0x2e, 8)) | (unique, 0x100000ce, 8) | (unique, 0x100000c6, 8), (const, 0x5, 8), (const, 0x2e, 8) | inferred |
| 108 | 0x4aad58 | (ram, 0x32ac60, 8)((unique, 0x100000de, 8)) |  | (ram, 0x32ac60, 8), (unique, 0x100000de, 8) | inferred |
| 109 | 0x4aad58 | (ram, 0x95ebf4, 4) = indirect((ram, 0x95ebf4, 4), (const, 0x9c, 4)) | (ram, 0x95ebf4, 4) | (ram, 0x95ebf4, 4), (const, 0x9c, 4) | inferred |
| 110 | 0x4aad58 | (ram, 0x95ebfc, 1) = indirect((ram, 0x95ebfc, 1), (const, 0x9c, 4)) | (ram, 0x95ebfc, 1) | (ram, 0x95ebfc, 1), (const, 0x9c, 4) | inferred |
| 111 | 0x4aad58 | (ram, 0xa76820, 4) = indirect((ram, 0xa76820, 4), (const, 0x9c, 4)) | (ram, 0xa76820, 4) | (ram, 0xa76820, 4), (const, 0x9c, 4) | inferred |
| 112 | 0x4aad58 | (ram, 0xa76824, 4) = indirect((ram, 0xa76824, 4), (const, 0x9c, 4)) | (ram, 0xa76824, 4) | (ram, 0xa76824, 4), (const, 0x9c, 4) | inferred |
| 113 | 0x4aad58 | (ram, 0xa76828, 4) = indirect((ram, 0xa76828, 4), (const, 0x9c, 4)) | (ram, 0xa76828, 4) | (ram, 0xa76828, 4), (const, 0x9c, 4) | inferred |
| 114 | 0x4aad58 | (ram, 0xa7682c, 4) = indirect((ram, 0xa7682c, 4), (const, 0x9c, 4)) | (ram, 0xa7682c, 4) | (ram, 0xa7682c, 4), (const, 0x9c, 4) | inferred |
| 115 | 0x4aad58 | (ram, 0xa76830, 4) = indirect((ram, 0xa76830, 4), (const, 0x9c, 4)) | (ram, 0xa76830, 4) | (ram, 0xa76830, 4), (const, 0x9c, 4) | inferred |
| 116 | 0x4aad58 | (ram, 0xa76834, 4) = indirect((ram, 0xa76834, 4), (const, 0x9c, 4)) | (ram, 0xa76834, 4) | (ram, 0xa76834, 4), (const, 0x9c, 4) | inferred |
| 117 | 0x4aad58 | (ram, 0xa76838, 4) = indirect((ram, 0xa76838, 4), (const, 0x9c, 4)) | (ram, 0xa76838, 4) | (ram, 0xa76838, 4), (const, 0x9c, 4) | inferred |
| 118 | 0x4aad58 | (ram, 0xa76844, 4) = indirect((ram, 0xa76844, 4), (const, 0x9c, 4)) | (ram, 0xa76844, 4) | (ram, 0xa76844, 4), (const, 0x9c, 4) | inferred |
| 119 | 0x4aad58 | (ram, 0xa7684c, 1) = indirect((ram, 0xa7684c, 1), (const, 0x9c, 4)) | (ram, 0xa7684c, 1) | (ram, 0xa7684c, 1), (const, 0x9c, 4) | inferred |
| 120 | 0x4aad58 | (ram, 0xa76860, 8) = indirect((ram, 0xa76860, 8), (const, 0x9c, 4)) | (ram, 0xa76860, 8) | (ram, 0xa76860, 8), (const, 0x9c, 4) | inferred |
| 121 | 0x4aad58 | (ram, 0xa76868, 8) = indirect((ram, 0xa76868, 8), (const, 0x9c, 4)) | (ram, 0xa76868, 8) | (ram, 0xa76868, 8), (const, 0x9c, 4) | inferred |
| 122 | 0x4aad58 | (unique, 0x100000d6, 8) = ptrsub((const, 0x0, 8), (const, 0xd91b14, 8)) | (unique, 0x100000d6, 8) | (const, 0x0, 8), (const, 0xd91b14, 8) | inferred |
| 123 | 0x4aad58 | (unique, 0x100000de, 8) = ptradd((unique, 0x100000d6, 8), (const, 0x6, 8), (const, 0x2e, 8)) | (unique, 0x100000de, 8) | (unique, 0x100000d6, 8), (const, 0x6, 8), (const, 0x2e, 8) | inferred |
| 124 | 0x4aad60 | (ram, 0x32ac60, 8)((unique, 0x100000ee, 8)) |  | (ram, 0x32ac60, 8), (unique, 0x100000ee, 8) | inferred |
| 125 | 0x4aad60 | (ram, 0x95ebf4, 4) = indirect((ram, 0x95ebf4, 4), (const, 0xa5, 4)) | (ram, 0x95ebf4, 4) | (ram, 0x95ebf4, 4), (const, 0xa5, 4) | inferred |
| 126 | 0x4aad60 | (ram, 0x95ebfc, 1) = indirect((ram, 0x95ebfc, 1), (const, 0xa5, 4)) | (ram, 0x95ebfc, 1) | (ram, 0x95ebfc, 1), (const, 0xa5, 4) | inferred |
| 127 | 0x4aad60 | (ram, 0xa76820, 4) = indirect((ram, 0xa76820, 4), (const, 0xa5, 4)) | (ram, 0xa76820, 4) | (ram, 0xa76820, 4), (const, 0xa5, 4) | inferred |
| 128 | 0x4aad60 | (ram, 0xa76824, 4) = indirect((ram, 0xa76824, 4), (const, 0xa5, 4)) | (ram, 0xa76824, 4) | (ram, 0xa76824, 4), (const, 0xa5, 4) | inferred |
| 129 | 0x4aad60 | (ram, 0xa76828, 4) = indirect((ram, 0xa76828, 4), (const, 0xa5, 4)) | (ram, 0xa76828, 4) | (ram, 0xa76828, 4), (const, 0xa5, 4) | inferred |
| 130 | 0x4aad60 | (ram, 0xa7682c, 4) = indirect((ram, 0xa7682c, 4), (const, 0xa5, 4)) | (ram, 0xa7682c, 4) | (ram, 0xa7682c, 4), (const, 0xa5, 4) | inferred |
| 131 | 0x4aad60 | (ram, 0xa76830, 4) = indirect((ram, 0xa76830, 4), (const, 0xa5, 4)) | (ram, 0xa76830, 4) | (ram, 0xa76830, 4), (const, 0xa5, 4) | inferred |
| 132 | 0x4aad60 | (ram, 0xa76834, 4) = indirect((ram, 0xa76834, 4), (const, 0xa5, 4)) | (ram, 0xa76834, 4) | (ram, 0xa76834, 4), (const, 0xa5, 4) | inferred |
| 133 | 0x4aad60 | (ram, 0xa76838, 4) = indirect((ram, 0xa76838, 4), (const, 0xa5, 4)) | (ram, 0xa76838, 4) | (ram, 0xa76838, 4), (const, 0xa5, 4) | inferred |
| 134 | 0x4aad60 | (ram, 0xa76844, 4) = indirect((ram, 0xa76844, 4), (const, 0xa5, 4)) | (ram, 0xa76844, 4) | (ram, 0xa76844, 4), (const, 0xa5, 4) | inferred |
| 135 | 0x4aad60 | (ram, 0xa7684c, 1) = indirect((ram, 0xa7684c, 1), (const, 0xa5, 4)) | (ram, 0xa7684c, 1) | (ram, 0xa7684c, 1), (const, 0xa5, 4) | inferred |
| 136 | 0x4aad60 | (ram, 0xa76860, 8) = indirect((ram, 0xa76860, 8), (const, 0xa5, 4)) | (ram, 0xa76860, 8) | (ram, 0xa76860, 8), (const, 0xa5, 4) | inferred |
| 137 | 0x4aad60 | (ram, 0xa76868, 8) = indirect((ram, 0xa76868, 8), (const, 0xa5, 4)) | (ram, 0xa76868, 8) | (ram, 0xa76868, 8), (const, 0xa5, 4) | inferred |
| 138 | 0x4aad60 | (unique, 0x100000e6, 8) = ptrsub((const, 0x0, 8), (const, 0xd91b14, 8)) | (unique, 0x100000e6, 8) | (const, 0x0, 8), (const, 0xd91b14, 8) | inferred |
| 139 | 0x4aad60 | (unique, 0x100000ee, 8) = ptradd((unique, 0x100000e6, 8), (const, 0x7, 8), (const, 0x2e, 8)) | (unique, 0x100000ee, 8) | (unique, 0x100000e6, 8), (const, 0x7, 8), (const, 0x2e, 8) | inferred |
| 140 | 0x4aad68 | (ram, 0x32ac60, 8)((unique, 0x100000fe, 8)) |  | (ram, 0x32ac60, 8), (unique, 0x100000fe, 8) | inferred |
| 141 | 0x4aad68 | (ram, 0x95ebf4, 4) = indirect((ram, 0x95ebf4, 4), (const, 0xae, 4)) | (ram, 0x95ebf4, 4) | (ram, 0x95ebf4, 4), (const, 0xae, 4) | inferred |
| 142 | 0x4aad68 | (ram, 0x95ebfc, 1) = indirect((ram, 0x95ebfc, 1), (const, 0xae, 4)) | (ram, 0x95ebfc, 1) | (ram, 0x95ebfc, 1), (const, 0xae, 4) | inferred |
| 143 | 0x4aad68 | (ram, 0xa76820, 4) = indirect((ram, 0xa76820, 4), (const, 0xae, 4)) | (ram, 0xa76820, 4) | (ram, 0xa76820, 4), (const, 0xae, 4) | inferred |
| 144 | 0x4aad68 | (ram, 0xa76824, 4) = indirect((ram, 0xa76824, 4), (const, 0xae, 4)) | (ram, 0xa76824, 4) | (ram, 0xa76824, 4), (const, 0xae, 4) | inferred |
| 145 | 0x4aad68 | (ram, 0xa76828, 4) = indirect((ram, 0xa76828, 4), (const, 0xae, 4)) | (ram, 0xa76828, 4) | (ram, 0xa76828, 4), (const, 0xae, 4) | inferred |
| 146 | 0x4aad68 | (ram, 0xa7682c, 4) = indirect((ram, 0xa7682c, 4), (const, 0xae, 4)) | (ram, 0xa7682c, 4) | (ram, 0xa7682c, 4), (const, 0xae, 4) | inferred |
| 147 | 0x4aad68 | (ram, 0xa76830, 4) = indirect((ram, 0xa76830, 4), (const, 0xae, 4)) | (ram, 0xa76830, 4) | (ram, 0xa76830, 4), (const, 0xae, 4) | inferred |
| 148 | 0x4aad68 | (ram, 0xa76834, 4) = indirect((ram, 0xa76834, 4), (const, 0xae, 4)) | (ram, 0xa76834, 4) | (ram, 0xa76834, 4), (const, 0xae, 4) | inferred |
| 149 | 0x4aad68 | (ram, 0xa76838, 4) = indirect((ram, 0xa76838, 4), (const, 0xae, 4)) | (ram, 0xa76838, 4) | (ram, 0xa76838, 4), (const, 0xae, 4) | inferred |
| 150 | 0x4aad68 | (ram, 0xa76844, 4) = indirect((ram, 0xa76844, 4), (const, 0xae, 4)) | (ram, 0xa76844, 4) | (ram, 0xa76844, 4), (const, 0xae, 4) | inferred |
| 151 | 0x4aad68 | (ram, 0xa7684c, 1) = indirect((ram, 0xa7684c, 1), (const, 0xae, 4)) | (ram, 0xa7684c, 1) | (ram, 0xa7684c, 1), (const, 0xae, 4) | inferred |
| 152 | 0x4aad68 | (ram, 0xa76860, 8) = indirect((ram, 0xa76860, 8), (const, 0xae, 4)) | (ram, 0xa76860, 8) | (ram, 0xa76860, 8), (const, 0xae, 4) | inferred |
| 153 | 0x4aad68 | (ram, 0xa76868, 8) = indirect((ram, 0xa76868, 8), (const, 0xae, 4)) | (ram, 0xa76868, 8) | (ram, 0xa76868, 8), (const, 0xae, 4) | inferred |
| 154 | 0x4aad68 | (unique, 0x100000f6, 8) = ptrsub((const, 0x0, 8), (const, 0xd91b14, 8)) | (unique, 0x100000f6, 8) | (const, 0x0, 8), (const, 0xd91b14, 8) | inferred |
| 155 | 0x4aad68 | (unique, 0x100000fe, 8) = ptradd((unique, 0x100000f6, 8), (const, 0x8, 8), (const, 0x2e, 8)) | (unique, 0x100000fe, 8) | (unique, 0x100000f6, 8), (const, 0x8, 8), (const, 0x2e, 8) | inferred |
| 156 | 0x4aad70 | (ram, 0x32ac60, 8)((unique, 0x1000010e, 8)) |  | (ram, 0x32ac60, 8), (unique, 0x1000010e, 8) | inferred |
| 157 | 0x4aad70 | (ram, 0x95ebf4, 4) = indirect((ram, 0x95ebf4, 4), (const, 0xb7, 4)) | (ram, 0x95ebf4, 4) | (ram, 0x95ebf4, 4), (const, 0xb7, 4) | inferred |
| 158 | 0x4aad70 | (ram, 0x95ebfc, 1) = indirect((ram, 0x95ebfc, 1), (const, 0xb7, 4)) | (ram, 0x95ebfc, 1) | (ram, 0x95ebfc, 1), (const, 0xb7, 4) | inferred |
| 159 | 0x4aad70 | (ram, 0xa76820, 4) = indirect((ram, 0xa76820, 4), (const, 0xb7, 4)) | (ram, 0xa76820, 4) | (ram, 0xa76820, 4), (const, 0xb7, 4) | inferred |
| 160 | 0x4aad70 | (ram, 0xa76824, 4) = indirect((ram, 0xa76824, 4), (const, 0xb7, 4)) | (ram, 0xa76824, 4) | (ram, 0xa76824, 4), (const, 0xb7, 4) | inferred |
| 161 | 0x4aad70 | (ram, 0xa76828, 4) = indirect((ram, 0xa76828, 4), (const, 0xb7, 4)) | (ram, 0xa76828, 4) | (ram, 0xa76828, 4), (const, 0xb7, 4) | inferred |
| 162 | 0x4aad70 | (ram, 0xa7682c, 4) = indirect((ram, 0xa7682c, 4), (const, 0xb7, 4)) | (ram, 0xa7682c, 4) | (ram, 0xa7682c, 4), (const, 0xb7, 4) | inferred |
| 163 | 0x4aad70 | (ram, 0xa76830, 4) = indirect((ram, 0xa76830, 4), (const, 0xb7, 4)) | (ram, 0xa76830, 4) | (ram, 0xa76830, 4), (const, 0xb7, 4) | inferred |
| 164 | 0x4aad70 | (ram, 0xa76834, 4) = indirect((ram, 0xa76834, 4), (const, 0xb7, 4)) | (ram, 0xa76834, 4) | (ram, 0xa76834, 4), (const, 0xb7, 4) | inferred |
| 165 | 0x4aad70 | (ram, 0xa76838, 4) = indirect((ram, 0xa76838, 4), (const, 0xb7, 4)) | (ram, 0xa76838, 4) | (ram, 0xa76838, 4), (const, 0xb7, 4) | inferred |
| 166 | 0x4aad70 | (ram, 0xa76844, 4) = indirect((ram, 0xa76844, 4), (const, 0xb7, 4)) | (ram, 0xa76844, 4) | (ram, 0xa76844, 4), (const, 0xb7, 4) | inferred |
| 167 | 0x4aad70 | (ram, 0xa7684c, 1) = indirect((ram, 0xa7684c, 1), (const, 0xb7, 4)) | (ram, 0xa7684c, 1) | (ram, 0xa7684c, 1), (const, 0xb7, 4) | inferred |
| 168 | 0x4aad70 | (ram, 0xa76860, 8) = indirect((ram, 0xa76860, 8), (const, 0xb7, 4)) | (ram, 0xa76860, 8) | (ram, 0xa76860, 8), (const, 0xb7, 4) | inferred |
| 169 | 0x4aad70 | (ram, 0xa76868, 8) = indirect((ram, 0xa76868, 8), (const, 0xb7, 4)) | (ram, 0xa76868, 8) | (ram, 0xa76868, 8), (const, 0xb7, 4) | inferred |
| 170 | 0x4aad70 | (unique, 0x10000106, 8) = ptrsub((const, 0x0, 8), (const, 0xd91b14, 8)) | (unique, 0x10000106, 8) | (const, 0x0, 8), (const, 0xd91b14, 8) | inferred |
| 171 | 0x4aad70 | (unique, 0x1000010e, 8) = ptradd((unique, 0x10000106, 8), (const, 0x9, 8), (const, 0x2e, 8)) | (unique, 0x1000010e, 8) | (unique, 0x10000106, 8), (const, 0x9, 8), (const, 0x2e, 8) | inferred |
| 172 | 0x4aad78 | (ram, 0x32ac60, 8)((unique, 0x1000011e, 8)) |  | (ram, 0x32ac60, 8), (unique, 0x1000011e, 8) | inferred |
| 173 | 0x4aad78 | (ram, 0x95ebf4, 4) = indirect((ram, 0x95ebf4, 4), (const, 0xc0, 4)) | (ram, 0x95ebf4, 4) | (ram, 0x95ebf4, 4), (const, 0xc0, 4) | inferred |
| 174 | 0x4aad78 | (ram, 0x95ebfc, 1) = indirect((ram, 0x95ebfc, 1), (const, 0xc0, 4)) | (ram, 0x95ebfc, 1) | (ram, 0x95ebfc, 1), (const, 0xc0, 4) | inferred |
| 175 | 0x4aad78 | (ram, 0xa76820, 4) = indirect((ram, 0xa76820, 4), (const, 0xc0, 4)) | (ram, 0xa76820, 4) | (ram, 0xa76820, 4), (const, 0xc0, 4) | inferred |
| 176 | 0x4aad78 | (ram, 0xa76824, 4) = indirect((ram, 0xa76824, 4), (const, 0xc0, 4)) | (ram, 0xa76824, 4) | (ram, 0xa76824, 4), (const, 0xc0, 4) | inferred |
| 177 | 0x4aad78 | (ram, 0xa76828, 4) = indirect((ram, 0xa76828, 4), (const, 0xc0, 4)) | (ram, 0xa76828, 4) | (ram, 0xa76828, 4), (const, 0xc0, 4) | inferred |
| 178 | 0x4aad78 | (ram, 0xa7682c, 4) = indirect((ram, 0xa7682c, 4), (const, 0xc0, 4)) | (ram, 0xa7682c, 4) | (ram, 0xa7682c, 4), (const, 0xc0, 4) | inferred |
| 179 | 0x4aad78 | (ram, 0xa76830, 4) = indirect((ram, 0xa76830, 4), (const, 0xc0, 4)) | (ram, 0xa76830, 4) | (ram, 0xa76830, 4), (const, 0xc0, 4) | inferred |
| 180 | 0x4aad78 | (ram, 0xa76834, 4) = indirect((ram, 0xa76834, 4), (const, 0xc0, 4)) | (ram, 0xa76834, 4) | (ram, 0xa76834, 4), (const, 0xc0, 4) | inferred |
| 181 | 0x4aad78 | (ram, 0xa76838, 4) = indirect((ram, 0xa76838, 4), (const, 0xc0, 4)) | (ram, 0xa76838, 4) | (ram, 0xa76838, 4), (const, 0xc0, 4) | inferred |
| 182 | 0x4aad78 | (ram, 0xa76844, 4) = indirect((ram, 0xa76844, 4), (const, 0xc0, 4)) | (ram, 0xa76844, 4) | (ram, 0xa76844, 4), (const, 0xc0, 4) | inferred |
| 183 | 0x4aad78 | (ram, 0xa7684c, 1) = indirect((ram, 0xa7684c, 1), (const, 0xc0, 4)) | (ram, 0xa7684c, 1) | (ram, 0xa7684c, 1), (const, 0xc0, 4) | inferred |
| 184 | 0x4aad78 | (ram, 0xa76860, 8) = indirect((ram, 0xa76860, 8), (const, 0xc0, 4)) | (ram, 0xa76860, 8) | (ram, 0xa76860, 8), (const, 0xc0, 4) | inferred |
| 185 | 0x4aad78 | (ram, 0xa76868, 8) = indirect((ram, 0xa76868, 8), (const, 0xc0, 4)) | (ram, 0xa76868, 8) | (ram, 0xa76868, 8), (const, 0xc0, 4) | inferred |
| 186 | 0x4aad78 | (unique, 0x10000116, 8) = ptrsub((const, 0x0, 8), (const, 0xd91b14, 8)) | (unique, 0x10000116, 8) | (const, 0x0, 8), (const, 0xd91b14, 8) | inferred |
| 187 | 0x4aad78 | (unique, 0x1000011e, 8) = ptradd((unique, 0x10000116, 8), (const, 0xa, 8), (const, 0x2e, 8)) | (unique, 0x1000011e, 8) | (unique, 0x10000116, 8), (const, 0xa, 8), (const, 0x2e, 8) | inferred |
| 188 | 0x4aad84 | (ram, 0x32ac60, 8)((unique, 0x10000126, 8)) |  | (ram, 0x32ac60, 8), (unique, 0x10000126, 8) | inferred |
| 189 | 0x4aad84 | (ram, 0x95ebf4, 4) = indirect((ram, 0x95ebf4, 4), (const, 0xc5, 4)) | (ram, 0x95ebf4, 4) | (ram, 0x95ebf4, 4), (const, 0xc5, 4) | inferred |
| 190 | 0x4aad84 | (ram, 0x95ebfc, 1) = indirect((ram, 0x95ebfc, 1), (const, 0xc5, 4)) | (ram, 0x95ebfc, 1) | (ram, 0x95ebfc, 1), (const, 0xc5, 4) | inferred |
| 191 | 0x4aad84 | (ram, 0xa76820, 4) = indirect((ram, 0xa76820, 4), (const, 0xc5, 4)) | (ram, 0xa76820, 4) | (ram, 0xa76820, 4), (const, 0xc5, 4) | inferred |
| 192 | 0x4aad84 | (ram, 0xa76824, 4) = indirect((ram, 0xa76824, 4), (const, 0xc5, 4)) | (ram, 0xa76824, 4) | (ram, 0xa76824, 4), (const, 0xc5, 4) | inferred |
| 193 | 0x4aad84 | (ram, 0xa76828, 4) = indirect((ram, 0xa76828, 4), (const, 0xc5, 4)) | (ram, 0xa76828, 4) | (ram, 0xa76828, 4), (const, 0xc5, 4) | inferred |
| 194 | 0x4aad84 | (ram, 0xa7682c, 4) = indirect((ram, 0xa7682c, 4), (const, 0xc5, 4)) | (ram, 0xa7682c, 4) | (ram, 0xa7682c, 4), (const, 0xc5, 4) | inferred |
| 195 | 0x4aad84 | (ram, 0xa76830, 4) = indirect((ram, 0xa76830, 4), (const, 0xc5, 4)) | (ram, 0xa76830, 4) | (ram, 0xa76830, 4), (const, 0xc5, 4) | inferred |
| 196 | 0x4aad84 | (ram, 0xa76834, 4) = indirect((ram, 0xa76834, 4), (const, 0xc5, 4)) | (ram, 0xa76834, 4) | (ram, 0xa76834, 4), (const, 0xc5, 4) | inferred |
| 197 | 0x4aad84 | (ram, 0xa76838, 4) = indirect((ram, 0xa76838, 4), (const, 0xc5, 4)) | (ram, 0xa76838, 4) | (ram, 0xa76838, 4), (const, 0xc5, 4) | inferred |
| 198 | 0x4aad84 | (ram, 0xa76844, 4) = indirect((ram, 0xa76844, 4), (const, 0xc5, 4)) | (ram, 0xa76844, 4) | (ram, 0xa76844, 4), (const, 0xc5, 4) | inferred |
| 199 | 0x4aad84 | (ram, 0xa7684c, 1) = indirect((ram, 0xa7684c, 1), (const, 0xc5, 4)) | (ram, 0xa7684c, 1) | (ram, 0xa7684c, 1), (const, 0xc5, 4) | inferred |
| 200 | 0x4aad84 | (ram, 0xa76860, 8) = indirect((ram, 0xa76860, 8), (const, 0xc5, 4)) | (ram, 0xa76860, 8) | (ram, 0xa76860, 8), (const, 0xc5, 4) | inferred |
| 201 | 0x4aad84 | (ram, 0xa76868, 8) = indirect((ram, 0xa76868, 8), (const, 0xc5, 4)) | (ram, 0xa76868, 8) | (ram, 0xa76868, 8), (const, 0xc5, 4) | inferred |
| 202 | 0x4aad84 | (unique, 0x10000126, 8) = ptrsub((const, 0x0, 8), (const, 0xd91d0e, 8)) | (unique, 0x10000126, 8) | (const, 0x0, 8), (const, 0xd91d0e, 8) | inferred |
| 203 | 0x4aad90 | (ram, 0x32ac60, 8)((unique, 0x1000012e, 8)) |  | (ram, 0x32ac60, 8), (unique, 0x1000012e, 8) | inferred |
| 204 | 0x4aad90 | (ram, 0x95ebf4, 4) = indirect((ram, 0x95ebf4, 4), (const, 0xca, 4)) | (ram, 0x95ebf4, 4) | (ram, 0x95ebf4, 4), (const, 0xca, 4) | inferred |
| 205 | 0x4aad90 | (ram, 0x95ebfc, 1) = indirect((ram, 0x95ebfc, 1), (const, 0xca, 4)) | (ram, 0x95ebfc, 1) | (ram, 0x95ebfc, 1), (const, 0xca, 4) | inferred |
| 206 | 0x4aad90 | (ram, 0xa76820, 4) = indirect((ram, 0xa76820, 4), (const, 0xca, 4)) | (ram, 0xa76820, 4) | (ram, 0xa76820, 4), (const, 0xca, 4) | inferred |
| 207 | 0x4aad90 | (ram, 0xa76824, 4) = indirect((ram, 0xa76824, 4), (const, 0xca, 4)) | (ram, 0xa76824, 4) | (ram, 0xa76824, 4), (const, 0xca, 4) | inferred |
| 208 | 0x4aad90 | (ram, 0xa76828, 4) = indirect((ram, 0xa76828, 4), (const, 0xca, 4)) | (ram, 0xa76828, 4) | (ram, 0xa76828, 4), (const, 0xca, 4) | inferred |
| 209 | 0x4aad90 | (ram, 0xa7682c, 4) = indirect((ram, 0xa7682c, 4), (const, 0xca, 4)) | (ram, 0xa7682c, 4) | (ram, 0xa7682c, 4), (const, 0xca, 4) | inferred |
| 210 | 0x4aad90 | (ram, 0xa76830, 4) = indirect((ram, 0xa76830, 4), (const, 0xca, 4)) | (ram, 0xa76830, 4) | (ram, 0xa76830, 4), (const, 0xca, 4) | inferred |
| 211 | 0x4aad90 | (ram, 0xa76834, 4) = indirect((ram, 0xa76834, 4), (const, 0xca, 4)) | (ram, 0xa76834, 4) | (ram, 0xa76834, 4), (const, 0xca, 4) | inferred |
| 212 | 0x4aad90 | (ram, 0xa76838, 4) = indirect((ram, 0xa76838, 4), (const, 0xca, 4)) | (ram, 0xa76838, 4) | (ram, 0xa76838, 4), (const, 0xca, 4) | inferred |
| 213 | 0x4aad90 | (ram, 0xa76844, 4) = indirect((ram, 0xa76844, 4), (const, 0xca, 4)) | (ram, 0xa76844, 4) | (ram, 0xa76844, 4), (const, 0xca, 4) | inferred |
| 214 | 0x4aad90 | (ram, 0xa7684c, 1) = indirect((ram, 0xa7684c, 1), (const, 0xca, 4)) | (ram, 0xa7684c, 1) | (ram, 0xa7684c, 1), (const, 0xca, 4) | inferred |
| 215 | 0x4aad90 | (ram, 0xa76860, 8) = indirect((ram, 0xa76860, 8), (const, 0xca, 4)) | (ram, 0xa76860, 8) | (ram, 0xa76860, 8), (const, 0xca, 4) | inferred |
| 216 | 0x4aad90 | (ram, 0xa76868, 8) = indirect((ram, 0xa76868, 8), (const, 0xca, 4)) | (ram, 0xa76868, 8) | (ram, 0xa76868, 8), (const, 0xca, 4) | inferred |
| 217 | 0x4aad90 | (unique, 0x1000012e, 8) = ptrsub((const, 0x0, 8), (const, 0xd91d3c, 8)) | (unique, 0x1000012e, 8) | (const, 0x0, 8), (const, 0xd91d3c, 8) | inferred |
| 218 | 0x4aada4 | (ram, 0x32ac60, 8)((unique, 0x10000136, 8)) |  | (ram, 0x32ac60, 8), (unique, 0x10000136, 8) | inferred |
| 219 | 0x4aada4 | return  |  | (const, 0x0, 8) | inferred |
| 220 | 0x4aada4 | (ram, 0x95ebf4, 4) = indirect((ram, 0x95ebf4, 4), (const, 0xd7, 4)) | (ram, 0x95ebf4, 4) | (ram, 0x95ebf4, 4), (const, 0xd7, 4) | inferred |
| 221 | 0x4aada4 | (ram, 0x95ebf4, 4) = copy((ram, 0x95ebf4, 4)) | (ram, 0x95ebf4, 4) | (ram, 0x95ebf4, 4) | inferred |
| 222 | 0x4aada4 | (ram, 0x95ebfc, 1) = indirect((ram, 0x95ebfc, 1), (const, 0xd7, 4)) | (ram, 0x95ebfc, 1) | (ram, 0x95ebfc, 1), (const, 0xd7, 4) | inferred |
| 223 | 0x4aada4 | (ram, 0x95ebfc, 1) = copy((ram, 0x95ebfc, 1)) | (ram, 0x95ebfc, 1) | (ram, 0x95ebfc, 1) | inferred |
| 224 | 0x4aada4 | (ram, 0xa76820, 4) = indirect((ram, 0xa76820, 4), (const, 0xd7, 4)) | (ram, 0xa76820, 4) | (ram, 0xa76820, 4), (const, 0xd7, 4) | inferred |
| 225 | 0x4aada4 | (ram, 0xa76820, 4) = copy((ram, 0xa76820, 4)) | (ram, 0xa76820, 4) | (ram, 0xa76820, 4) | inferred |
| 226 | 0x4aada4 | (ram, 0xa76824, 4) = indirect((ram, 0xa76824, 4), (const, 0xd7, 4)) | (ram, 0xa76824, 4) | (ram, 0xa76824, 4), (const, 0xd7, 4) | inferred |
| 227 | 0x4aada4 | (ram, 0xa76824, 4) = copy((ram, 0xa76824, 4)) | (ram, 0xa76824, 4) | (ram, 0xa76824, 4) | inferred |
| 228 | 0x4aada4 | (ram, 0xa76828, 4) = indirect((ram, 0xa76828, 4), (const, 0xd7, 4)) | (ram, 0xa76828, 4) | (ram, 0xa76828, 4), (const, 0xd7, 4) | inferred |
| 229 | 0x4aada4 | (ram, 0xa76828, 4) = copy((ram, 0xa76828, 4)) | (ram, 0xa76828, 4) | (ram, 0xa76828, 4) | inferred |
| 230 | 0x4aada4 | (ram, 0xa7682c, 4) = indirect((ram, 0xa7682c, 4), (const, 0xd7, 4)) | (ram, 0xa7682c, 4) | (ram, 0xa7682c, 4), (const, 0xd7, 4) | inferred |
| 231 | 0x4aada4 | (ram, 0xa7682c, 4) = copy((ram, 0xa7682c, 4)) | (ram, 0xa7682c, 4) | (ram, 0xa7682c, 4) | inferred |
| 232 | 0x4aada4 | (ram, 0xa76830, 4) = indirect((ram, 0xa76830, 4), (const, 0xd7, 4)) | (ram, 0xa76830, 4) | (ram, 0xa76830, 4), (const, 0xd7, 4) | inferred |
| 233 | 0x4aada4 | (ram, 0xa76830, 4) = copy((ram, 0xa76830, 4)) | (ram, 0xa76830, 4) | (ram, 0xa76830, 4) | inferred |
| 234 | 0x4aada4 | (ram, 0xa76834, 4) = indirect((ram, 0xa76834, 4), (const, 0xd7, 4)) | (ram, 0xa76834, 4) | (ram, 0xa76834, 4), (const, 0xd7, 4) | inferred |
| 235 | 0x4aada4 | (ram, 0xa76834, 4) = copy((ram, 0xa76834, 4)) | (ram, 0xa76834, 4) | (ram, 0xa76834, 4) | inferred |
| 236 | 0x4aada4 | (ram, 0xa76838, 4) = indirect((ram, 0xa76838, 4), (const, 0xd7, 4)) | (ram, 0xa76838, 4) | (ram, 0xa76838, 4), (const, 0xd7, 4) | inferred |
| 237 | 0x4aada4 | (ram, 0xa76838, 4) = copy((ram, 0xa76838, 4)) | (ram, 0xa76838, 4) | (ram, 0xa76838, 4) | inferred |
| 238 | 0x4aada4 | (ram, 0xa76844, 4) = indirect((ram, 0xa76844, 4), (const, 0xd7, 4)) | (ram, 0xa76844, 4) | (ram, 0xa76844, 4), (const, 0xd7, 4) | inferred |
| 239 | 0x4aada4 | (ram, 0xa76844, 4) = copy((ram, 0xa76844, 4)) | (ram, 0xa76844, 4) | (ram, 0xa76844, 4) | inferred |
| 240 | 0x4aada4 | (ram, 0xa7684c, 1) = indirect((ram, 0xa7684c, 1), (const, 0xd7, 4)) | (ram, 0xa7684c, 1) | (ram, 0xa7684c, 1), (const, 0xd7, 4) | inferred |
| 241 | 0x4aada4 | (ram, 0xa7684c, 1) = copy((ram, 0xa7684c, 1)) | (ram, 0xa7684c, 1) | (ram, 0xa7684c, 1) | inferred |
| 242 | 0x4aada4 | (ram, 0xa76860, 8) = indirect((ram, 0xa76860, 8), (const, 0xd7, 4)) | (ram, 0xa76860, 8) | (ram, 0xa76860, 8), (const, 0xd7, 4) | inferred |
| 243 | 0x4aada4 | (ram, 0xa76860, 8) = copy((ram, 0xa76860, 8)) | (ram, 0xa76860, 8) | (ram, 0xa76860, 8) | inferred |
| 244 | 0x4aada4 | (ram, 0xa76868, 8) = indirect((ram, 0xa76868, 8), (const, 0xd7, 4)) | (ram, 0xa76868, 8) | (ram, 0xa76868, 8), (const, 0xd7, 4) | inferred |
| 245 | 0x4aada4 | (ram, 0xa76868, 8) = copy((ram, 0xa76868, 8)) | (ram, 0xa76868, 8) | (ram, 0xa76868, 8) | inferred |
| 246 | 0x4aada4 | (unique, 0x10000136, 8) = ptrsub((const, 0x0, 8), (const, 0xd91d6a, 8)) | (unique, 0x10000136, 8) | (const, 0x0, 8), (const, 0xd91d6a, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4aac74\n0x4aada4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4aac74 | 0x4aada4 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4aac74\n0x4aada7"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4aac74 | 0x4aada7 | 77 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32ac60, 8) |
| call_arg | callee: (ram, 0x32ac60, 8) |
| call_arg | callee: (ram, 0x32ac60, 8) |
| call_arg | callee: (ram, 0x32ac60, 8) |
| call_arg | callee: (ram, 0x32ac60, 8) |
| call_arg | callee: (ram, 0x32ac60, 8) |
| call_arg | callee: (ram, 0x32ac60, 8) |
| call_arg | callee: (ram, 0x32ac60, 8) |
| call_arg | callee: (ram, 0x32ac60, 8) |
| call_arg | callee: (ram, 0x32ac60, 8) |
| call_arg | callee: (ram, 0x32ac60, 8) |
| call_arg | callee: (ram, 0x32ac60, 8) |
| call_arg | callee: (ram, 0x32ac60, 8) |
| call_arg | callee: (ram, 0x32ac60, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ReInit["ReInit"]
    ReInit_caller["ReInit"]
    ReInit_caller --> ReInit
    Clear_callee["Clear"]
    ReInit -->|"call"| Clear_callee
    Clear_callee["Clear"]
    ReInit -->|"call"| Clear_callee
    Clear_callee["Clear"]
    ReInit -->|"call"| Clear_callee
    Clear_callee["Clear"]
    ReInit -->|"call"| Clear_callee
    Clear_callee["Clear"]
    ReInit -->|"call"| Clear_callee
    Clear_callee["Clear"]
    ReInit -->|"call"| Clear_callee
    Clear_callee["Clear"]
    ReInit -->|"call"| Clear_callee
    Clear_callee["Clear"]
    ReInit -->|"call"| Clear_callee
    Clear_callee["Clear"]
    ReInit -->|"call"| Clear_callee
    Clear_callee["Clear"]
    ReInit -->|"call"| Clear_callee
    Clear_callee["Clear"]
    ReInit -->|"call"| Clear_callee
    Clear_callee["Clear"]
    ReInit -->|"call"| Clear_callee
    Clear_callee["Clear"]
    ReInit -->|"call"| Clear_callee
    Clear_callee["Clear"]
    ReInit -->|"call"| Clear_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ReInit` | `CCarCtrl` | `0x327360` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Clear` | `CLoadedCarGroup` | `0x32ac60` | `0x4aad28` | No | Yes | Clear |
| `Clear` | `CLoadedCarGroup` | `0x32ac60` | `0x4aad30` | No | Yes | Clear |
| `Clear` | `CLoadedCarGroup` | `0x32ac60` | `0x4aad38` | No | Yes | Clear |
| `Clear` | `CLoadedCarGroup` | `0x32ac60` | `0x4aad40` | No | Yes | Clear |
| `Clear` | `CLoadedCarGroup` | `0x32ac60` | `0x4aad48` | No | Yes | Clear |
| `Clear` | `CLoadedCarGroup` | `0x32ac60` | `0x4aad50` | No | Yes | Clear |
| `Clear` | `CLoadedCarGroup` | `0x32ac60` | `0x4aad58` | No | Yes | Clear |
| `Clear` | `CLoadedCarGroup` | `0x32ac60` | `0x4aad60` | No | Yes | Clear |
| `Clear` | `CLoadedCarGroup` | `0x32ac60` | `0x4aad68` | No | Yes | Clear |
| `Clear` | `CLoadedCarGroup` | `0x32ac60` | `0x4aad70` | No | Yes | Clear |
| `Clear` | `CLoadedCarGroup` | `0x32ac60` | `0x4aad78` | No | Yes | Clear |
| `Clear` | `CLoadedCarGroup` | `0x32ac60` | `0x4aad84` | No | Yes | Clear |
| `Clear` | `CLoadedCarGroup` | `0x32ac60` | `0x4aad90` | No | Yes | Clear |
| `Clear` | `CLoadedCarGroup` | `0x32ac60` | `0x4aada4` | No | Yes | Clear |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x944a60` | — | — | DATA | No | Yes |
| `0x32736c` | CCarCtrl::ReInit | CCarCtrl | COMPUTED_CALL | Yes | Yes |
| `0x871258` | — | — | INDIRECTION | No | Yes |
| `0x8b22d0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CCarCtrl::ReInit | CCarCtrl | WRITE | Yes | Yes |

## Class Context: `CCarCtrl`

```mermaid
classDiagram
    class CCarCtrl {
        undefined ?
        RemoveFromInterestingVehicleList()
        ScriptGenerateOneEmergencyServicesCar()
        PruneVehiclesOfInterest()
        CreateCarForScript()
        FindSpeedMultiplierWithSpeedFromNodes()
    }
    note "No inheritance relations found"
```

