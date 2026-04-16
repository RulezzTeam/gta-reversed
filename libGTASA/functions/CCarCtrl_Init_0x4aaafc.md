# Function: `Init`

> **Qualified Name:** `CCarCtrl::Init`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4aaafc` |
| **Signature** | `void Init(void)` |
| **Return Type** | `void` |
| **Namespace** | `CCarCtrl` |
| **Class** | `CCarCtrl` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 94 |
| **Body Range** | `0x4aaafc` .. `0x4aac73` |

## Function Metadata

**Comment:**

carctrl.cpp:157
DWARF DIE: 4e52f2
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4aaafc
 * Qualified namespace: CCarCtrl
 * Class / struct (namespace): CCarCtrl
 * Signature: void Init(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: Clear @ 0x32ac60 | CLoadedCarGroup
 * TYPE: int | int
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* carctrl.cpp:157
   DWARF DIE: 4e52f2
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CCarCtrl::Init(void)

{
  int iVar1;
  
                    /* Unresolved local var: Int32 C@[???] */
  CarDensityMultiplier = 1.0;
  NumRandomCars = 0;
  NumLawEnforcerCars = 0;
  NumMissionCars = 0;
  NumParkedCars = 0;
  NumPermanentVehicles = 0;
  NumAmbulancesOnDuty = 0;
  NumFireTrucksOnDuty = 0;
  LastTimeAmbulanceCreated = 0;
  LastTimeFireTruckCreated = 0;
                    /* Begin: inline float GetRandomNumberInRange(float min, float max)
                       Unresolved local var: float num@[???] */
  iVar1 = rand();
  bAllowEmergencyServicesToBeCreated = true;
  CountDownToCarsAtStart = '\x02';
  TimeNextMadDriverChaseCreated = (float)iVar1 * 4.656613e-10 * 600.0 + 600.0;
  bCarsGeneratedAroundCamera = false;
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
| 0 | `0x4aab14` | **COPY** | `(ram, 0x95ebf4, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 1 | `0x4aab28` | **COPY** | `(ram, 0xa76820, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2 | `0x4aab34` | **COPY** | `(ram, 0xa76824, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 3 | `0x4aab40` | **COPY** | `(ram, 0xa76828, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 4 | `0x4aab4c` | **COPY** | `(ram, 0xa7682c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 5 | `0x4aab58` | **COPY** | `(ram, 0xa76830, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 6 | `0x4aab64` | **COPY** | `(ram, 0xa76834, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 7 | `0x4aab70` | **COPY** | `(ram, 0xa76838, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 8 | `0x4aab7c` | **COPY** | `(ram, 0xa7683c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 9 | `0x4aab80` | **COPY** | `(ram, 0xa76840, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 10 | `0x4aab84` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 11 | `0x4aab84` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x4aab84` | **INDIRECT** | `(ram, 0x95ebfc, 1)` | `(ram, 0x95ebfc, 1), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x4aab84` | **INDIRECT** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x4aab84` | **INDIRECT** | `(ram, 0xa76824, 4)` | `(ram, 0xa76824, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x4aab84` | **INDIRECT** | `(ram, 0xa76828, 4)` | `(ram, 0xa76828, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x4aab84` | **INDIRECT** | `(ram, 0xa7682c, 4)` | `(ram, 0xa7682c, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x4aab84` | **INDIRECT** | `(ram, 0xa76830, 4)` | `(ram, 0xa76830, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x4aab84` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x4aab84` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x4aab84` | **INDIRECT** | `(ram, 0xa7683c, 4)` | `(ram, 0xa7683c, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x4aab84` | **INDIRECT** | `(ram, 0xa76840, 4)` | `(ram, 0xa76840, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x4aab84` | **INDIRECT** | `(ram, 0xa76848, 4)` | `(ram, 0xa76848, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x4aab84` | **INDIRECT** | `(ram, 0xa7684c, 1)` | `(ram, 0xa7684c, 1), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x4aab84` | **INDIRECT** | `(ram, 0xa7684d, 1)` | `(ram, 0xa7684d, 1), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x4aab84` | **INDIRECT** | `(ram, 0xa76860, 8)` | `(ram, 0xa76860, 8), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x4aab84` | **INDIRECT** | `(ram, 0xa76868, 8)` | `(ram, 0xa76868, 8), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x4aab94` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 28 | `0x4aab9c` | **COPY** | `(ram, 0x95ebfc, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 29 | `0x4aabb4` | **COPY** | `(ram, 0xa7684c, 1)` | `(const, 0x2, 1)` | Direct copy/assignment of a value |
| 30 | `0x4aabc0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 31 | `0x4aabd4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x44160000, 4)` | Floating-point multiplication |
| 32 | `0x4aabd4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x44160000, 4)` | Floating-point addition |
| 33 | `0x4aabd8` | **COPY** | `(ram, 0xa7684d, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 34 | `0x4aabe8` | **COPY** | `(ram, 0xa76860, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 35 | `0x4aabe8` | **COPY** | `(ram, 0xa76868, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 36 | `0x4aabf4` | **CALL** | `` | `(ram, 0x32ac60, 8), (unique, 0x10000087, 8)` | Direct function call |
| 37 | `0x4aabf4` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x4aabf4` | **INDIRECT** | `(ram, 0x95ebfc, 1)` | `(ram, 0x95ebfc, 1), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x4aabf4` | **INDIRECT** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x4aabf4` | **INDIRECT** | `(ram, 0xa76824, 4)` | `(ram, 0xa76824, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x4aabf4` | **INDIRECT** | `(ram, 0xa76828, 4)` | `(ram, 0xa76828, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x4aabf4` | **INDIRECT** | `(ram, 0xa7682c, 4)` | `(ram, 0xa7682c, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x4aabf4` | **INDIRECT** | `(ram, 0xa76830, 4)` | `(ram, 0xa76830, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x4aabf4` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x4aabf4` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x4aabf4` | **INDIRECT** | `(ram, 0xa7683c, 4)` | `(ram, 0xa7683c, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x4aabf4` | **INDIRECT** | `(ram, 0xa76840, 4)` | `(ram, 0xa76840, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x4aabf4` | **INDIRECT** | `(ram, 0xa76848, 4)` | `(register, 0x5000, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x4aabf4` | **INDIRECT** | `(ram, 0xa7684c, 1)` | `(ram, 0xa7684c, 1), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x4aabf4` | **INDIRECT** | `(ram, 0xa7684d, 1)` | `(ram, 0xa7684d, 1), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x4aabf4` | **INDIRECT** | `(ram, 0xa76860, 8)` | `(ram, 0xa76860, 8), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x4aabf4` | **INDIRECT** | `(ram, 0xa76868, 8)` | `(ram, 0xa76868, 8), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x4aabf4` | **PTRSUB** | `(unique, 0x10000087, 8)` | `(const, 0x0, 8), (const, 0xd91b14, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x4aabfc` | **CALL** | `` | `(ram, 0x32ac60, 8), (unique, 0x10000097, 8)` | Direct function call |
| 55 | `0x4aabfc` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x4aabfc` | **INDIRECT** | `(ram, 0x95ebfc, 1)` | `(ram, 0x95ebfc, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x4aabfc` | **INDIRECT** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x4aabfc` | **INDIRECT** | `(ram, 0xa76824, 4)` | `(ram, 0xa76824, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x4aabfc` | **INDIRECT** | `(ram, 0xa76828, 4)` | `(ram, 0xa76828, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x4aabfc` | **INDIRECT** | `(ram, 0xa7682c, 4)` | `(ram, 0xa7682c, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x4aabfc` | **INDIRECT** | `(ram, 0xa76830, 4)` | `(ram, 0xa76830, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x4aabfc` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x4aabfc` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x4aabfc` | **INDIRECT** | `(ram, 0xa7683c, 4)` | `(ram, 0xa7683c, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x4aabfc` | **INDIRECT** | `(ram, 0xa76840, 4)` | `(ram, 0xa76840, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x4aabfc` | **INDIRECT** | `(ram, 0xa76848, 4)` | `(ram, 0xa76848, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x4aabfc` | **INDIRECT** | `(ram, 0xa7684c, 1)` | `(ram, 0xa7684c, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x4aabfc` | **INDIRECT** | `(ram, 0xa7684d, 1)` | `(ram, 0xa7684d, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x4aabfc` | **INDIRECT** | `(ram, 0xa76860, 8)` | `(ram, 0xa76860, 8), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x4aabfc` | **INDIRECT** | `(ram, 0xa76868, 8)` | `(ram, 0xa76868, 8), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x4aabfc` | **PTRSUB** | `(unique, 0x1000008f, 8)` | `(const, 0x0, 8), (const, 0xd91b14, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x4aabfc` | **PTRADD** | `(unique, 0x10000097, 8)` | `(unique, 0x1000008f, 8), (const, 0x1, 8), (const, 0x2e, 8)` | Pointer arithmetic with element-size scaling |
| 73 | `0x4aac04` | **CALL** | `` | `(ram, 0x32ac60, 8), (unique, 0x100000a7, 8)` | Direct function call |
| 74 | `0x4aac04` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x4aac04` | **INDIRECT** | `(ram, 0x95ebfc, 1)` | `(ram, 0x95ebfc, 1), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x4aac04` | **INDIRECT** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x4aac04` | **INDIRECT** | `(ram, 0xa76824, 4)` | `(ram, 0xa76824, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x4aac04` | **INDIRECT** | `(ram, 0xa76828, 4)` | `(ram, 0xa76828, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x4aac04` | **INDIRECT** | `(ram, 0xa7682c, 4)` | `(ram, 0xa7682c, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x4aac04` | **INDIRECT** | `(ram, 0xa76830, 4)` | `(ram, 0xa76830, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x4aac04` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x4aac04` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x4aac04` | **INDIRECT** | `(ram, 0xa7683c, 4)` | `(ram, 0xa7683c, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x4aac04` | **INDIRECT** | `(ram, 0xa76840, 4)` | `(ram, 0xa76840, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x4aac04` | **INDIRECT** | `(ram, 0xa76848, 4)` | `(ram, 0xa76848, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x4aac04` | **INDIRECT** | `(ram, 0xa7684c, 1)` | `(ram, 0xa7684c, 1), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x4aac04` | **INDIRECT** | `(ram, 0xa7684d, 1)` | `(ram, 0xa7684d, 1), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x4aac04` | **INDIRECT** | `(ram, 0xa76860, 8)` | `(ram, 0xa76860, 8), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x4aac04` | **INDIRECT** | `(ram, 0xa76868, 8)` | `(ram, 0xa76868, 8), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x4aac04` | **PTRSUB** | `(unique, 0x1000009f, 8)` | `(const, 0x0, 8), (const, 0xd91b14, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x4aac04` | **PTRADD** | `(unique, 0x100000a7, 8)` | `(unique, 0x1000009f, 8), (const, 0x2, 8), (const, 0x2e, 8)` | Pointer arithmetic with element-size scaling |
| 92 | `0x4aac0c` | **CALL** | `` | `(ram, 0x32ac60, 8), (unique, 0x100000b7, 8)` | Direct function call |
| 93 | `0x4aac0c` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x4aac0c` | **INDIRECT** | `(ram, 0x95ebfc, 1)` | `(ram, 0x95ebfc, 1), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x4aac0c` | **INDIRECT** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x4aac0c` | **INDIRECT** | `(ram, 0xa76824, 4)` | `(ram, 0xa76824, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x4aac0c` | **INDIRECT** | `(ram, 0xa76828, 4)` | `(ram, 0xa76828, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x4aac0c` | **INDIRECT** | `(ram, 0xa7682c, 4)` | `(ram, 0xa7682c, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x4aac0c` | **INDIRECT** | `(ram, 0xa76830, 4)` | `(ram, 0xa76830, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x4aac0c` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x4aac0c` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x4aac0c` | **INDIRECT** | `(ram, 0xa7683c, 4)` | `(ram, 0xa7683c, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x4aac0c` | **INDIRECT** | `(ram, 0xa76840, 4)` | `(ram, 0xa76840, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x4aac0c` | **INDIRECT** | `(ram, 0xa76848, 4)` | `(ram, 0xa76848, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x4aac0c` | **INDIRECT** | `(ram, 0xa7684c, 1)` | `(ram, 0xa7684c, 1), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x4aac0c` | **INDIRECT** | `(ram, 0xa7684d, 1)` | `(ram, 0xa7684d, 1), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x4aac0c` | **INDIRECT** | `(ram, 0xa76860, 8)` | `(ram, 0xa76860, 8), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x4aac0c` | **INDIRECT** | `(ram, 0xa76868, 8)` | `(ram, 0xa76868, 8), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x4aac0c` | **PTRSUB** | `(unique, 0x100000af, 8)` | `(const, 0x0, 8), (const, 0xd91b14, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x4aac0c` | **PTRADD** | `(unique, 0x100000b7, 8)` | `(unique, 0x100000af, 8), (const, 0x3, 8), (const, 0x2e, 8)` | Pointer arithmetic with element-size scaling |
| 111 | `0x4aac14` | **CALL** | `` | `(ram, 0x32ac60, 8), (unique, 0x100000c7, 8)` | Direct function call |
| 112 | `0x4aac14` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x4aac14` | **INDIRECT** | `(ram, 0x95ebfc, 1)` | `(ram, 0x95ebfc, 1), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x4aac14` | **INDIRECT** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x4aac14` | **INDIRECT** | `(ram, 0xa76824, 4)` | `(ram, 0xa76824, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x4aac14` | **INDIRECT** | `(ram, 0xa76828, 4)` | `(ram, 0xa76828, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x4aac14` | **INDIRECT** | `(ram, 0xa7682c, 4)` | `(ram, 0xa7682c, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x4aac14` | **INDIRECT** | `(ram, 0xa76830, 4)` | `(ram, 0xa76830, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x4aac14` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x4aac14` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x4aac14` | **INDIRECT** | `(ram, 0xa7683c, 4)` | `(ram, 0xa7683c, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x4aac14` | **INDIRECT** | `(ram, 0xa76840, 4)` | `(ram, 0xa76840, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x4aac14` | **INDIRECT** | `(ram, 0xa76848, 4)` | `(ram, 0xa76848, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x4aac14` | **INDIRECT** | `(ram, 0xa7684c, 1)` | `(ram, 0xa7684c, 1), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x4aac14` | **INDIRECT** | `(ram, 0xa7684d, 1)` | `(ram, 0xa7684d, 1), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x4aac14` | **INDIRECT** | `(ram, 0xa76860, 8)` | `(ram, 0xa76860, 8), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x4aac14` | **INDIRECT** | `(ram, 0xa76868, 8)` | `(ram, 0xa76868, 8), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x4aac14` | **PTRSUB** | `(unique, 0x100000bf, 8)` | `(const, 0x0, 8), (const, 0xd91b14, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x4aac14` | **PTRADD** | `(unique, 0x100000c7, 8)` | `(unique, 0x100000bf, 8), (const, 0x4, 8), (const, 0x2e, 8)` | Pointer arithmetic with element-size scaling |
| 130 | `0x4aac1c` | **CALL** | `` | `(ram, 0x32ac60, 8), (unique, 0x100000d7, 8)` | Direct function call |
| 131 | `0x4aac1c` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x4aac1c` | **INDIRECT** | `(ram, 0x95ebfc, 1)` | `(ram, 0x95ebfc, 1), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x4aac1c` | **INDIRECT** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x4aac1c` | **INDIRECT** | `(ram, 0xa76824, 4)` | `(ram, 0xa76824, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x4aac1c` | **INDIRECT** | `(ram, 0xa76828, 4)` | `(ram, 0xa76828, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x4aac1c` | **INDIRECT** | `(ram, 0xa7682c, 4)` | `(ram, 0xa7682c, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x4aac1c` | **INDIRECT** | `(ram, 0xa76830, 4)` | `(ram, 0xa76830, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x4aac1c` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x4aac1c` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x4aac1c` | **INDIRECT** | `(ram, 0xa7683c, 4)` | `(ram, 0xa7683c, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x4aac1c` | **INDIRECT** | `(ram, 0xa76840, 4)` | `(ram, 0xa76840, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x4aac1c` | **INDIRECT** | `(ram, 0xa76848, 4)` | `(ram, 0xa76848, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x4aac1c` | **INDIRECT** | `(ram, 0xa7684c, 1)` | `(ram, 0xa7684c, 1), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x4aac1c` | **INDIRECT** | `(ram, 0xa7684d, 1)` | `(ram, 0xa7684d, 1), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x4aac1c` | **INDIRECT** | `(ram, 0xa76860, 8)` | `(ram, 0xa76860, 8), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x4aac1c` | **INDIRECT** | `(ram, 0xa76868, 8)` | `(ram, 0xa76868, 8), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x4aac1c` | **PTRSUB** | `(unique, 0x100000cf, 8)` | `(const, 0x0, 8), (const, 0xd91b14, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x4aac1c` | **PTRADD** | `(unique, 0x100000d7, 8)` | `(unique, 0x100000cf, 8), (const, 0x5, 8), (const, 0x2e, 8)` | Pointer arithmetic with element-size scaling |
| 149 | `0x4aac24` | **CALL** | `` | `(ram, 0x32ac60, 8), (unique, 0x100000e7, 8)` | Direct function call |
| 150 | `0x4aac24` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x4aac24` | **INDIRECT** | `(ram, 0x95ebfc, 1)` | `(ram, 0x95ebfc, 1), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x4aac24` | **INDIRECT** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x4aac24` | **INDIRECT** | `(ram, 0xa76824, 4)` | `(ram, 0xa76824, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x4aac24` | **INDIRECT** | `(ram, 0xa76828, 4)` | `(ram, 0xa76828, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x4aac24` | **INDIRECT** | `(ram, 0xa7682c, 4)` | `(ram, 0xa7682c, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x4aac24` | **INDIRECT** | `(ram, 0xa76830, 4)` | `(ram, 0xa76830, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x4aac24` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x4aac24` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x4aac24` | **INDIRECT** | `(ram, 0xa7683c, 4)` | `(ram, 0xa7683c, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x4aac24` | **INDIRECT** | `(ram, 0xa76840, 4)` | `(ram, 0xa76840, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x4aac24` | **INDIRECT** | `(ram, 0xa76848, 4)` | `(ram, 0xa76848, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x4aac24` | **INDIRECT** | `(ram, 0xa7684c, 1)` | `(ram, 0xa7684c, 1), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x4aac24` | **INDIRECT** | `(ram, 0xa7684d, 1)` | `(ram, 0xa7684d, 1), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x4aac24` | **INDIRECT** | `(ram, 0xa76860, 8)` | `(ram, 0xa76860, 8), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x4aac24` | **INDIRECT** | `(ram, 0xa76868, 8)` | `(ram, 0xa76868, 8), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x4aac24` | **PTRSUB** | `(unique, 0x100000df, 8)` | `(const, 0x0, 8), (const, 0xd91b14, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x4aac24` | **PTRADD** | `(unique, 0x100000e7, 8)` | `(unique, 0x100000df, 8), (const, 0x6, 8), (const, 0x2e, 8)` | Pointer arithmetic with element-size scaling |
| 168 | `0x4aac2c` | **CALL** | `` | `(ram, 0x32ac60, 8), (unique, 0x100000f7, 8)` | Direct function call |
| 169 | `0x4aac2c` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x4aac2c` | **INDIRECT** | `(ram, 0x95ebfc, 1)` | `(ram, 0x95ebfc, 1), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x4aac2c` | **INDIRECT** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x4aac2c` | **INDIRECT** | `(ram, 0xa76824, 4)` | `(ram, 0xa76824, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x4aac2c` | **INDIRECT** | `(ram, 0xa76828, 4)` | `(ram, 0xa76828, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x4aac2c` | **INDIRECT** | `(ram, 0xa7682c, 4)` | `(ram, 0xa7682c, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x4aac2c` | **INDIRECT** | `(ram, 0xa76830, 4)` | `(ram, 0xa76830, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x4aac2c` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x4aac2c` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x4aac2c` | **INDIRECT** | `(ram, 0xa7683c, 4)` | `(ram, 0xa7683c, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x4aac2c` | **INDIRECT** | `(ram, 0xa76840, 4)` | `(ram, 0xa76840, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x4aac2c` | **INDIRECT** | `(ram, 0xa76848, 4)` | `(ram, 0xa76848, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x4aac2c` | **INDIRECT** | `(ram, 0xa7684c, 1)` | `(ram, 0xa7684c, 1), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x4aac2c` | **INDIRECT** | `(ram, 0xa7684d, 1)` | `(ram, 0xa7684d, 1), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x4aac2c` | **INDIRECT** | `(ram, 0xa76860, 8)` | `(ram, 0xa76860, 8), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x4aac2c` | **INDIRECT** | `(ram, 0xa76868, 8)` | `(ram, 0xa76868, 8), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x4aac2c` | **PTRSUB** | `(unique, 0x100000ef, 8)` | `(const, 0x0, 8), (const, 0xd91b14, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x4aac2c` | **PTRADD** | `(unique, 0x100000f7, 8)` | `(unique, 0x100000ef, 8), (const, 0x7, 8), (const, 0x2e, 8)` | Pointer arithmetic with element-size scaling |
| 187 | `0x4aac34` | **CALL** | `` | `(ram, 0x32ac60, 8), (unique, 0x10000107, 8)` | Direct function call |
| 188 | `0x4aac34` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x4aac34` | **INDIRECT** | `(ram, 0x95ebfc, 1)` | `(ram, 0x95ebfc, 1), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x4aac34` | **INDIRECT** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x4aac34` | **INDIRECT** | `(ram, 0xa76824, 4)` | `(ram, 0xa76824, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x4aac34` | **INDIRECT** | `(ram, 0xa76828, 4)` | `(ram, 0xa76828, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x4aac34` | **INDIRECT** | `(ram, 0xa7682c, 4)` | `(ram, 0xa7682c, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x4aac34` | **INDIRECT** | `(ram, 0xa76830, 4)` | `(ram, 0xa76830, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x4aac34` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x4aac34` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x4aac34` | **INDIRECT** | `(ram, 0xa7683c, 4)` | `(ram, 0xa7683c, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x4aac34` | **INDIRECT** | `(ram, 0xa76840, 4)` | `(ram, 0xa76840, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x4aac34` | **INDIRECT** | `(ram, 0xa76848, 4)` | `(ram, 0xa76848, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x4aac34` | **INDIRECT** | `(ram, 0xa7684c, 1)` | `(ram, 0xa7684c, 1), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x4aac34` | **INDIRECT** | `(ram, 0xa7684d, 1)` | `(ram, 0xa7684d, 1), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x4aac34` | **INDIRECT** | `(ram, 0xa76860, 8)` | `(ram, 0xa76860, 8), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x4aac34` | **INDIRECT** | `(ram, 0xa76868, 8)` | `(ram, 0xa76868, 8), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x4aac34` | **PTRSUB** | `(unique, 0x100000ff, 8)` | `(const, 0x0, 8), (const, 0xd91b14, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x4aac34` | **PTRADD** | `(unique, 0x10000107, 8)` | `(unique, 0x100000ff, 8), (const, 0x8, 8), (const, 0x2e, 8)` | Pointer arithmetic with element-size scaling |
| 206 | `0x4aac3c` | **CALL** | `` | `(ram, 0x32ac60, 8), (unique, 0x10000117, 8)` | Direct function call |
| 207 | `0x4aac3c` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x4aac3c` | **INDIRECT** | `(ram, 0x95ebfc, 1)` | `(ram, 0x95ebfc, 1), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x4aac3c` | **INDIRECT** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x4aac3c` | **INDIRECT** | `(ram, 0xa76824, 4)` | `(ram, 0xa76824, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x4aac3c` | **INDIRECT** | `(ram, 0xa76828, 4)` | `(ram, 0xa76828, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x4aac3c` | **INDIRECT** | `(ram, 0xa7682c, 4)` | `(ram, 0xa7682c, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x4aac3c` | **INDIRECT** | `(ram, 0xa76830, 4)` | `(ram, 0xa76830, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x4aac3c` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x4aac3c` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x4aac3c` | **INDIRECT** | `(ram, 0xa7683c, 4)` | `(ram, 0xa7683c, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x4aac3c` | **INDIRECT** | `(ram, 0xa76840, 4)` | `(ram, 0xa76840, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x4aac3c` | **INDIRECT** | `(ram, 0xa76848, 4)` | `(ram, 0xa76848, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x4aac3c` | **INDIRECT** | `(ram, 0xa7684c, 1)` | `(ram, 0xa7684c, 1), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x4aac3c` | **INDIRECT** | `(ram, 0xa7684d, 1)` | `(ram, 0xa7684d, 1), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x4aac3c` | **INDIRECT** | `(ram, 0xa76860, 8)` | `(ram, 0xa76860, 8), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x4aac3c` | **INDIRECT** | `(ram, 0xa76868, 8)` | `(ram, 0xa76868, 8), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x4aac3c` | **PTRSUB** | `(unique, 0x1000010f, 8)` | `(const, 0x0, 8), (const, 0xd91b14, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x4aac3c` | **PTRADD** | `(unique, 0x10000117, 8)` | `(unique, 0x1000010f, 8), (const, 0x9, 8), (const, 0x2e, 8)` | Pointer arithmetic with element-size scaling |
| 225 | `0x4aac44` | **CALL** | `` | `(ram, 0x32ac60, 8), (unique, 0x10000127, 8)` | Direct function call |
| 226 | `0x4aac44` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x4aac44` | **INDIRECT** | `(ram, 0x95ebfc, 1)` | `(ram, 0x95ebfc, 1), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x4aac44` | **INDIRECT** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x4aac44` | **INDIRECT** | `(ram, 0xa76824, 4)` | `(ram, 0xa76824, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x4aac44` | **INDIRECT** | `(ram, 0xa76828, 4)` | `(ram, 0xa76828, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x4aac44` | **INDIRECT** | `(ram, 0xa7682c, 4)` | `(ram, 0xa7682c, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x4aac44` | **INDIRECT** | `(ram, 0xa76830, 4)` | `(ram, 0xa76830, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x4aac44` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x4aac44` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x4aac44` | **INDIRECT** | `(ram, 0xa7683c, 4)` | `(ram, 0xa7683c, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x4aac44` | **INDIRECT** | `(ram, 0xa76840, 4)` | `(ram, 0xa76840, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x4aac44` | **INDIRECT** | `(ram, 0xa76848, 4)` | `(ram, 0xa76848, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x4aac44` | **INDIRECT** | `(ram, 0xa7684c, 1)` | `(ram, 0xa7684c, 1), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x4aac44` | **INDIRECT** | `(ram, 0xa7684d, 1)` | `(ram, 0xa7684d, 1), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x4aac44` | **INDIRECT** | `(ram, 0xa76860, 8)` | `(ram, 0xa76860, 8), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x4aac44` | **INDIRECT** | `(ram, 0xa76868, 8)` | `(ram, 0xa76868, 8), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x4aac44` | **PTRSUB** | `(unique, 0x1000011f, 8)` | `(const, 0x0, 8), (const, 0xd91b14, 8)` | Pointer subtraction or struct field offset access |
| 243 | `0x4aac44` | **PTRADD** | `(unique, 0x10000127, 8)` | `(unique, 0x1000011f, 8), (const, 0xa, 8), (const, 0x2e, 8)` | Pointer arithmetic with element-size scaling |
| 244 | `0x4aac50` | **CALL** | `` | `(ram, 0x32ac60, 8), (unique, 0x1000012f, 8)` | Direct function call |
| 245 | `0x4aac50` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x4aac50` | **INDIRECT** | `(ram, 0x95ebfc, 1)` | `(ram, 0x95ebfc, 1), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x4aac50` | **INDIRECT** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x4aac50` | **INDIRECT** | `(ram, 0xa76824, 4)` | `(ram, 0xa76824, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x4aac50` | **INDIRECT** | `(ram, 0xa76828, 4)` | `(ram, 0xa76828, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x4aac50` | **INDIRECT** | `(ram, 0xa7682c, 4)` | `(ram, 0xa7682c, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x4aac50` | **INDIRECT** | `(ram, 0xa76830, 4)` | `(ram, 0xa76830, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x4aac50` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x4aac50` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x4aac50` | **INDIRECT** | `(ram, 0xa7683c, 4)` | `(ram, 0xa7683c, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x4aac50` | **INDIRECT** | `(ram, 0xa76840, 4)` | `(ram, 0xa76840, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x4aac50` | **INDIRECT** | `(ram, 0xa76848, 4)` | `(ram, 0xa76848, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x4aac50` | **INDIRECT** | `(ram, 0xa7684c, 1)` | `(ram, 0xa7684c, 1), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x4aac50` | **INDIRECT** | `(ram, 0xa7684d, 1)` | `(ram, 0xa7684d, 1), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x4aac50` | **INDIRECT** | `(ram, 0xa76860, 8)` | `(ram, 0xa76860, 8), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x4aac50` | **INDIRECT** | `(ram, 0xa76868, 8)` | `(ram, 0xa76868, 8), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x4aac50` | **PTRSUB** | `(unique, 0x1000012f, 8)` | `(const, 0x0, 8), (const, 0xd91d0e, 8)` | Pointer subtraction or struct field offset access |
| 262 | `0x4aac5c` | **CALL** | `` | `(ram, 0x32ac60, 8), (unique, 0x10000137, 8)` | Direct function call |
| 263 | `0x4aac5c` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x4aac5c` | **INDIRECT** | `(ram, 0x95ebfc, 1)` | `(ram, 0x95ebfc, 1), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x4aac5c` | **INDIRECT** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x4aac5c` | **INDIRECT** | `(ram, 0xa76824, 4)` | `(ram, 0xa76824, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x4aac5c` | **INDIRECT** | `(ram, 0xa76828, 4)` | `(ram, 0xa76828, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x4aac5c` | **INDIRECT** | `(ram, 0xa7682c, 4)` | `(ram, 0xa7682c, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x4aac5c` | **INDIRECT** | `(ram, 0xa76830, 4)` | `(ram, 0xa76830, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x4aac5c` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x4aac5c` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x4aac5c` | **INDIRECT** | `(ram, 0xa7683c, 4)` | `(ram, 0xa7683c, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x4aac5c` | **INDIRECT** | `(ram, 0xa76840, 4)` | `(ram, 0xa76840, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x4aac5c` | **INDIRECT** | `(ram, 0xa76848, 4)` | `(ram, 0xa76848, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x4aac5c` | **INDIRECT** | `(ram, 0xa7684c, 1)` | `(ram, 0xa7684c, 1), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x4aac5c` | **INDIRECT** | `(ram, 0xa7684d, 1)` | `(ram, 0xa7684d, 1), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x4aac5c` | **INDIRECT** | `(ram, 0xa76860, 8)` | `(ram, 0xa76860, 8), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x4aac5c` | **INDIRECT** | `(ram, 0xa76868, 8)` | `(ram, 0xa76868, 8), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x4aac5c` | **PTRSUB** | `(unique, 0x10000137, 8)` | `(const, 0x0, 8), (const, 0xd91d3c, 8)` | Pointer subtraction or struct field offset access |
| 280 | `0x4aac70` | **CALL** | `` | `(ram, 0x32ac60, 8), (unique, 0x1000013f, 8)` | Direct function call |
| 281 | `0x4aac70` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 282 | `0x4aac70` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x4aac70` | **COPY** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4)` | Direct copy/assignment of a value |
| 284 | `0x4aac70` | **INDIRECT** | `(ram, 0x95ebfc, 1)` | `(ram, 0x95ebfc, 1), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x4aac70` | **COPY** | `(ram, 0x95ebfc, 1)` | `(ram, 0x95ebfc, 1)` | Direct copy/assignment of a value |
| 286 | `0x4aac70` | **INDIRECT** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x4aac70` | **COPY** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4)` | Direct copy/assignment of a value |
| 288 | `0x4aac70` | **INDIRECT** | `(ram, 0xa76824, 4)` | `(ram, 0xa76824, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x4aac70` | **COPY** | `(ram, 0xa76824, 4)` | `(ram, 0xa76824, 4)` | Direct copy/assignment of a value |
| 290 | `0x4aac70` | **INDIRECT** | `(ram, 0xa76828, 4)` | `(ram, 0xa76828, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x4aac70` | **COPY** | `(ram, 0xa76828, 4)` | `(ram, 0xa76828, 4)` | Direct copy/assignment of a value |
| 292 | `0x4aac70` | **INDIRECT** | `(ram, 0xa7682c, 4)` | `(ram, 0xa7682c, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x4aac70` | **COPY** | `(ram, 0xa7682c, 4)` | `(ram, 0xa7682c, 4)` | Direct copy/assignment of a value |
| 294 | `0x4aac70` | **INDIRECT** | `(ram, 0xa76830, 4)` | `(ram, 0xa76830, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x4aac70` | **COPY** | `(ram, 0xa76830, 4)` | `(ram, 0xa76830, 4)` | Direct copy/assignment of a value |
| 296 | `0x4aac70` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x4aac70` | **COPY** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4)` | Direct copy/assignment of a value |
| 298 | `0x4aac70` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x4aac70` | **COPY** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4)` | Direct copy/assignment of a value |
| 300 | `0x4aac70` | **INDIRECT** | `(ram, 0xa7683c, 4)` | `(ram, 0xa7683c, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x4aac70` | **COPY** | `(ram, 0xa7683c, 4)` | `(ram, 0xa7683c, 4)` | Direct copy/assignment of a value |
| 302 | `0x4aac70` | **INDIRECT** | `(ram, 0xa76840, 4)` | `(ram, 0xa76840, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x4aac70` | **COPY** | `(ram, 0xa76840, 4)` | `(ram, 0xa76840, 4)` | Direct copy/assignment of a value |
| 304 | `0x4aac70` | **INDIRECT** | `(ram, 0xa76848, 4)` | `(ram, 0xa76848, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x4aac70` | **COPY** | `(ram, 0xa76848, 4)` | `(ram, 0xa76848, 4)` | Direct copy/assignment of a value |
| 306 | `0x4aac70` | **INDIRECT** | `(ram, 0xa7684c, 1)` | `(ram, 0xa7684c, 1), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x4aac70` | **COPY** | `(ram, 0xa7684c, 1)` | `(ram, 0xa7684c, 1)` | Direct copy/assignment of a value |
| 308 | `0x4aac70` | **INDIRECT** | `(ram, 0xa7684d, 1)` | `(ram, 0xa7684d, 1), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x4aac70` | **COPY** | `(ram, 0xa7684d, 1)` | `(ram, 0xa7684d, 1)` | Direct copy/assignment of a value |
| 310 | `0x4aac70` | **INDIRECT** | `(ram, 0xa76860, 8)` | `(ram, 0xa76860, 8), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x4aac70` | **COPY** | `(ram, 0xa76860, 8)` | `(ram, 0xa76860, 8)` | Direct copy/assignment of a value |
| 312 | `0x4aac70` | **INDIRECT** | `(ram, 0xa76868, 8)` | `(ram, 0xa76868, 8), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x4aac70` | **COPY** | `(ram, 0xa76868, 8)` | `(ram, 0xa76868, 8)` | Direct copy/assignment of a value |
| 314 | `0x4aac70` | **PTRSUB** | `(unique, 0x1000013f, 8)` | `(const, 0x0, 8), (const, 0xd91d6a, 8)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar1 | (register, 0x4000, 4) | ? | — | 79 | 84 | 5 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 632 | Edges: 631

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4aaafc | — |
| stmt_0 | StmtNode | assignment | 0x4aab14 | 0 |
| expr_1 | ExprNode | (ram, 0x95ebf4, 4) (const, 0x3f800000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x4aab28 | 1 |
| expr_3 | ExprNode | (ram, 0xa76820, 4) (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x4aab34 | 2 |
| expr_5 | ExprNode | (ram, 0xa76824, 4) (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x4aab40 | 3 |
| expr_7 | ExprNode | (ram, 0xa76828, 4) (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x4aab4c | 4 |
| expr_9 | ExprNode | (ram, 0xa7682c, 4) (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x4aab58 | 5 |
| expr_11 | ExprNode | (ram, 0xa76830, 4) (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x4aab64 | 6 |
| expr_13 | ExprNode | (ram, 0xa76834, 4) (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x4aab70 | 7 |
| expr_15 | ExprNode | (ram, 0xa76838, 4) (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x4aab7c | 8 |
| expr_17 | ExprNode | (ram, 0xa7683c, 4) (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x4aab80 | 9 |
| expr_19 | ExprNode | (ram, 0xa76840, 4) (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | call | 0x4aab84 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x4aab84 | 11 |
| expr_23 | ExprNode | (ram, 0x95ebf4, 4) (ram, 0x95ebf4, 4), (const, 0x4f, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x4aab84 | 12 |
| expr_25 | ExprNode | (ram, 0x95ebfc, 1) (ram, 0x95ebfc, 1), (const, 0x4f, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x4aab84 | 13 |
| expr_27 | ExprNode | (ram, 0xa76820, 4) (ram, 0xa76820, 4), (const, 0x4f, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x4aab84 | 14 |
| expr_29 | ExprNode | (ram, 0xa76824, 4) (ram, 0xa76824, 4), (const, 0x4f, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x4aab84 | 15 |
| expr_31 | ExprNode | (ram, 0xa76828, 4) (ram, 0xa76828, 4), (const, 0x4f, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x4aab84 | 16 |
| expr_33 | ExprNode | (ram, 0xa7682c, 4) (ram, 0xa7682c, 4), (const, 0x4f, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x4aab84 | 17 |
| expr_35 | ExprNode | (ram, 0xa76830, 4) (ram, 0xa76830, 4), (const, 0x4f, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x4aab84 | 18 |
| expr_37 | ExprNode | (ram, 0xa76834, 4) (ram, 0xa76834, 4), (const, 0x4f, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x4aab84 | 19 |
| expr_39 | ExprNode | (ram, 0xa76838, 4) (ram, 0xa76838, 4), (const, 0x4f, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x4aab84 | 20 |
| expr_41 | ExprNode | (ram, 0xa7683c, 4) (ram, 0xa7683c, 4), (const, 0x4f, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x4aab84 | 21 |
| expr_43 | ExprNode | (ram, 0xa76840, 4) (ram, 0xa76840, 4), (const, 0x4f, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x4aab84 | 22 |
| expr_45 | ExprNode | (ram, 0xa76848, 4) (ram, 0xa76848, 4), (const, 0x4f, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x4aab84 | 23 |
| expr_47 | ExprNode | (ram, 0xa7684c, 1) (ram, 0xa7684c, 1), (const, 0x4f, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x4aab84 | 24 |
| expr_49 | ExprNode | (ram, 0xa7684d, 1) (ram, 0xa7684d, 1), (const, 0x4f, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x4aab84 | 25 |
| expr_51 | ExprNode | (ram, 0xa76860, 8) (ram, 0xa76860, 8), (const, 0x4f, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x4aab84 | 26 |
| expr_53 | ExprNode | (ram, 0xa76868, 8) (ram, 0xa76868, 8), (const, 0x4f, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x4aab94 | 27 |
| expr_55 | ExprNode | (register, 0x5000, 4) (register, 0x4000, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x4aab9c | 28 |
| expr_57 | ExprNode | (ram, 0x95ebfc, 1) (const, 0x1, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x4aabb4 | 29 |
| expr_59 | ExprNode | (ram, 0xa7684c, 1) (const, 0x2, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x4aabc0 | 30 |
| expr_61 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x30000000, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x4aabd4 | 31 |
| expr_63 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x44160000, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x4aabd4 | 32 |
| expr_65 | ExprNode | (register, 0x5000, 4) (unique, 0x176400, 4), (const, 0x44160000, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x4aabd8 | 33 |
| expr_67 | ExprNode | (ram, 0xa7684d, 1) (const, 0x0, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x4aabe8 | 34 |
| expr_69 | ExprNode | (ram, 0xa76860, 8) (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x4aabe8 | 35 |
| expr_71 | ExprNode | (ram, 0xa76868, 8) (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | call | 0x4aabf4 | 36 |
| expr_73 | ExprNode | None (ram, 0x32ac60, 8), (unique, 0x10000087, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x4aabf4 | 37 |
| expr_75 | ExprNode | (ram, 0x95ebf4, 4) (ram, 0x95ebf4, 4), (const, 0x94, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x4aabf4 | 38 |
| expr_77 | ExprNode | (ram, 0x95ebfc, 1) (ram, 0x95ebfc, 1), (const, 0x94, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x4aabf4 | 39 |
| expr_79 | ExprNode | (ram, 0xa76820, 4) (ram, 0xa76820, 4), (const, 0x94, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x4aabf4 | 40 |
| expr_81 | ExprNode | (ram, 0xa76824, 4) (ram, 0xa76824, 4), (const, 0x94, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x4aabf4 | 41 |
| expr_83 | ExprNode | (ram, 0xa76828, 4) (ram, 0xa76828, 4), (const, 0x94, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x4aabf4 | 42 |
| expr_85 | ExprNode | (ram, 0xa7682c, 4) (ram, 0xa7682c, 4), (const, 0x94, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x4aabf4 | 43 |
| expr_87 | ExprNode | (ram, 0xa76830, 4) (ram, 0xa76830, 4), (const, 0x94, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x4aabf4 | 44 |
| expr_89 | ExprNode | (ram, 0xa76834, 4) (ram, 0xa76834, 4), (const, 0x94, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x4aabf4 | 45 |
| expr_91 | ExprNode | (ram, 0xa76838, 4) (ram, 0xa76838, 4), (const, 0x94, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x4aabf4 | 46 |
| expr_93 | ExprNode | (ram, 0xa7683c, 4) (ram, 0xa7683c, 4), (const, 0x94, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x4aabf4 | 47 |
| expr_95 | ExprNode | (ram, 0xa76840, 4) (ram, 0xa76840, 4), (const, 0x94, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x4aabf4 | 48 |
| expr_97 | ExprNode | (ram, 0xa76848, 4) (register, 0x5000, 4), (const, 0x94, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x4aabf4 | 49 |
| expr_99 | ExprNode | (ram, 0xa7684c, 1) (ram, 0xa7684c, 1), (const, 0x94, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x4aabf4 | 50 |
| expr_101 | ExprNode | (ram, 0xa7684d, 1) (ram, 0xa7684d, 1), (const, 0x94, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x4aabf4 | 51 |
| expr_103 | ExprNode | (ram, 0xa76860, 8) (ram, 0xa76860, 8), (const, 0x94, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x4aabf4 | 52 |
| expr_105 | ExprNode | (ram, 0xa76868, 8) (ram, 0xa76868, 8), (const, 0x94, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x4aabf4 | 53 |
| expr_107 | ExprNode | (unique, 0x10000087, 8) (const, 0x0, 8), (const, 0xd91b14, 8) | — | — |
| stmt_108 | StmtNode | call | 0x4aabfc | 54 |
| expr_109 | ExprNode | None (ram, 0x32ac60, 8), (unique, 0x10000097, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x4aabfc | 55 |
| expr_111 | ExprNode | (ram, 0x95ebf4, 4) (ram, 0x95ebf4, 4), (const, 0x9d, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x4aabfc | 56 |
| expr_113 | ExprNode | (ram, 0x95ebfc, 1) (ram, 0x95ebfc, 1), (const, 0x9d, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x4aabfc | 57 |
| expr_115 | ExprNode | (ram, 0xa76820, 4) (ram, 0xa76820, 4), (const, 0x9d, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x4aabfc | 58 |
| expr_117 | ExprNode | (ram, 0xa76824, 4) (ram, 0xa76824, 4), (const, 0x9d, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x4aabfc | 59 |
| expr_119 | ExprNode | (ram, 0xa76828, 4) (ram, 0xa76828, 4), (const, 0x9d, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x4aabfc | 60 |
| expr_121 | ExprNode | (ram, 0xa7682c, 4) (ram, 0xa7682c, 4), (const, 0x9d, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x4aabfc | 61 |
| expr_123 | ExprNode | (ram, 0xa76830, 4) (ram, 0xa76830, 4), (const, 0x9d, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x4aabfc | 62 |
| expr_125 | ExprNode | (ram, 0xa76834, 4) (ram, 0xa76834, 4), (const, 0x9d, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x4aabfc | 63 |
| expr_127 | ExprNode | (ram, 0xa76838, 4) (ram, 0xa76838, 4), (const, 0x9d, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x4aabfc | 64 |
| expr_129 | ExprNode | (ram, 0xa7683c, 4) (ram, 0xa7683c, 4), (const, 0x9d, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x4aabfc | 65 |
| expr_131 | ExprNode | (ram, 0xa76840, 4) (ram, 0xa76840, 4), (const, 0x9d, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x4aabfc | 66 |
| expr_133 | ExprNode | (ram, 0xa76848, 4) (ram, 0xa76848, 4), (const, 0x9d, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x4aabfc | 67 |
| expr_135 | ExprNode | (ram, 0xa7684c, 1) (ram, 0xa7684c, 1), (const, 0x9d, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x4aabfc | 68 |
| expr_137 | ExprNode | (ram, 0xa7684d, 1) (ram, 0xa7684d, 1), (const, 0x9d, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x4aabfc | 69 |
| expr_139 | ExprNode | (ram, 0xa76860, 8) (ram, 0xa76860, 8), (const, 0x9d, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x4aabfc | 70 |
| expr_141 | ExprNode | (ram, 0xa76868, 8) (ram, 0xa76868, 8), (const, 0x9d, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x4aabfc | 71 |
| expr_143 | ExprNode | (unique, 0x1000008f, 8) (const, 0x0, 8), (const, 0xd91b14, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x4aabfc | 72 |
| expr_145 | ExprNode | (unique, 0x10000097, 8) (unique, 0x1000008f, 8), (const, 0x1, 8), (const, 0x2... | — | — |
| stmt_146 | StmtNode | call | 0x4aac04 | 73 |
| expr_147 | ExprNode | None (ram, 0x32ac60, 8), (unique, 0x100000a7, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x4aac04 | 74 |
| expr_149 | ExprNode | (ram, 0x95ebf4, 4) (ram, 0x95ebf4, 4), (const, 0xa6, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x4aac04 | 75 |
| expr_151 | ExprNode | (ram, 0x95ebfc, 1) (ram, 0x95ebfc, 1), (const, 0xa6, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x4aac04 | 76 |
| expr_153 | ExprNode | (ram, 0xa76820, 4) (ram, 0xa76820, 4), (const, 0xa6, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x4aac04 | 77 |
| expr_155 | ExprNode | (ram, 0xa76824, 4) (ram, 0xa76824, 4), (const, 0xa6, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x4aac04 | 78 |
| expr_157 | ExprNode | (ram, 0xa76828, 4) (ram, 0xa76828, 4), (const, 0xa6, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x4aac04 | 79 |
| expr_159 | ExprNode | (ram, 0xa7682c, 4) (ram, 0xa7682c, 4), (const, 0xa6, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x4aac04 | 80 |
| expr_161 | ExprNode | (ram, 0xa76830, 4) (ram, 0xa76830, 4), (const, 0xa6, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x4aac04 | 81 |
| expr_163 | ExprNode | (ram, 0xa76834, 4) (ram, 0xa76834, 4), (const, 0xa6, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x4aac04 | 82 |
| expr_165 | ExprNode | (ram, 0xa76838, 4) (ram, 0xa76838, 4), (const, 0xa6, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x4aac04 | 83 |
| expr_167 | ExprNode | (ram, 0xa7683c, 4) (ram, 0xa7683c, 4), (const, 0xa6, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x4aac04 | 84 |
| expr_169 | ExprNode | (ram, 0xa76840, 4) (ram, 0xa76840, 4), (const, 0xa6, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x4aac04 | 85 |
| expr_171 | ExprNode | (ram, 0xa76848, 4) (ram, 0xa76848, 4), (const, 0xa6, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x4aac04 | 86 |
| expr_173 | ExprNode | (ram, 0xa7684c, 1) (ram, 0xa7684c, 1), (const, 0xa6, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x4aac04 | 87 |
| expr_175 | ExprNode | (ram, 0xa7684d, 1) (ram, 0xa7684d, 1), (const, 0xa6, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x4aac04 | 88 |
| expr_177 | ExprNode | (ram, 0xa76860, 8) (ram, 0xa76860, 8), (const, 0xa6, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x4aac04 | 89 |
| expr_179 | ExprNode | (ram, 0xa76868, 8) (ram, 0xa76868, 8), (const, 0xa6, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x4aac04 | 90 |
| expr_181 | ExprNode | (unique, 0x1000009f, 8) (const, 0x0, 8), (const, 0xd91b14, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x4aac04 | 91 |
| expr_183 | ExprNode | (unique, 0x100000a7, 8) (unique, 0x1000009f, 8), (const, 0x2, 8), (const, 0x2... | — | — |
| stmt_184 | StmtNode | call | 0x4aac0c | 92 |
| expr_185 | ExprNode | None (ram, 0x32ac60, 8), (unique, 0x100000b7, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x4aac0c | 93 |
| expr_187 | ExprNode | (ram, 0x95ebf4, 4) (ram, 0x95ebf4, 4), (const, 0xaf, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x4aac0c | 94 |
| expr_189 | ExprNode | (ram, 0x95ebfc, 1) (ram, 0x95ebfc, 1), (const, 0xaf, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x4aac0c | 95 |
| expr_191 | ExprNode | (ram, 0xa76820, 4) (ram, 0xa76820, 4), (const, 0xaf, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x4aac0c | 96 |
| expr_193 | ExprNode | (ram, 0xa76824, 4) (ram, 0xa76824, 4), (const, 0xaf, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x4aac0c | 97 |
| expr_195 | ExprNode | (ram, 0xa76828, 4) (ram, 0xa76828, 4), (const, 0xaf, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x4aac0c | 98 |
| expr_197 | ExprNode | (ram, 0xa7682c, 4) (ram, 0xa7682c, 4), (const, 0xaf, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x4aac0c | 99 |
| expr_199 | ExprNode | (ram, 0xa76830, 4) (ram, 0xa76830, 4), (const, 0xaf, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x4aac0c | 100 |
| expr_201 | ExprNode | (ram, 0xa76834, 4) (ram, 0xa76834, 4), (const, 0xaf, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x4aac0c | 101 |
| expr_203 | ExprNode | (ram, 0xa76838, 4) (ram, 0xa76838, 4), (const, 0xaf, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x4aac0c | 102 |
| expr_205 | ExprNode | (ram, 0xa7683c, 4) (ram, 0xa7683c, 4), (const, 0xaf, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x4aac0c | 103 |
| expr_207 | ExprNode | (ram, 0xa76840, 4) (ram, 0xa76840, 4), (const, 0xaf, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x4aac0c | 104 |
| expr_209 | ExprNode | (ram, 0xa76848, 4) (ram, 0xa76848, 4), (const, 0xaf, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x4aac0c | 105 |
| expr_211 | ExprNode | (ram, 0xa7684c, 1) (ram, 0xa7684c, 1), (const, 0xaf, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x4aac0c | 106 |
| expr_213 | ExprNode | (ram, 0xa7684d, 1) (ram, 0xa7684d, 1), (const, 0xaf, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x4aac0c | 107 |
| expr_215 | ExprNode | (ram, 0xa76860, 8) (ram, 0xa76860, 8), (const, 0xaf, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x4aac0c | 108 |
| expr_217 | ExprNode | (ram, 0xa76868, 8) (ram, 0xa76868, 8), (const, 0xaf, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x4aac0c | 109 |
| expr_219 | ExprNode | (unique, 0x100000af, 8) (const, 0x0, 8), (const, 0xd91b14, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x4aac0c | 110 |
| expr_221 | ExprNode | (unique, 0x100000b7, 8) (unique, 0x100000af, 8), (const, 0x3, 8), (const, 0x2... | — | — |
| stmt_222 | StmtNode | call | 0x4aac14 | 111 |
| expr_223 | ExprNode | None (ram, 0x32ac60, 8), (unique, 0x100000c7, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x4aac14 | 112 |
| expr_225 | ExprNode | (ram, 0x95ebf4, 4) (ram, 0x95ebf4, 4), (const, 0xb8, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x4aac14 | 113 |
| expr_227 | ExprNode | (ram, 0x95ebfc, 1) (ram, 0x95ebfc, 1), (const, 0xb8, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x4aac14 | 114 |
| expr_229 | ExprNode | (ram, 0xa76820, 4) (ram, 0xa76820, 4), (const, 0xb8, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x4aac14 | 115 |
| expr_231 | ExprNode | (ram, 0xa76824, 4) (ram, 0xa76824, 4), (const, 0xb8, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x4aac14 | 116 |
| expr_233 | ExprNode | (ram, 0xa76828, 4) (ram, 0xa76828, 4), (const, 0xb8, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x4aac14 | 117 |
| expr_235 | ExprNode | (ram, 0xa7682c, 4) (ram, 0xa7682c, 4), (const, 0xb8, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x4aac14 | 118 |
| expr_237 | ExprNode | (ram, 0xa76830, 4) (ram, 0xa76830, 4), (const, 0xb8, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x4aac14 | 119 |
| expr_239 | ExprNode | (ram, 0xa76834, 4) (ram, 0xa76834, 4), (const, 0xb8, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x4aac14 | 120 |
| expr_241 | ExprNode | (ram, 0xa76838, 4) (ram, 0xa76838, 4), (const, 0xb8, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x4aac14 | 121 |
| expr_243 | ExprNode | (ram, 0xa7683c, 4) (ram, 0xa7683c, 4), (const, 0xb8, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x4aac14 | 122 |
| expr_245 | ExprNode | (ram, 0xa76840, 4) (ram, 0xa76840, 4), (const, 0xb8, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x4aac14 | 123 |
| expr_247 | ExprNode | (ram, 0xa76848, 4) (ram, 0xa76848, 4), (const, 0xb8, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x4aac14 | 124 |
| expr_249 | ExprNode | (ram, 0xa7684c, 1) (ram, 0xa7684c, 1), (const, 0xb8, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x4aac14 | 125 |
| expr_251 | ExprNode | (ram, 0xa7684d, 1) (ram, 0xa7684d, 1), (const, 0xb8, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x4aac14 | 126 |
| expr_253 | ExprNode | (ram, 0xa76860, 8) (ram, 0xa76860, 8), (const, 0xb8, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x4aac14 | 127 |
| expr_255 | ExprNode | (ram, 0xa76868, 8) (ram, 0xa76868, 8), (const, 0xb8, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x4aac14 | 128 |
| expr_257 | ExprNode | (unique, 0x100000bf, 8) (const, 0x0, 8), (const, 0xd91b14, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x4aac14 | 129 |
| expr_259 | ExprNode | (unique, 0x100000c7, 8) (unique, 0x100000bf, 8), (const, 0x4, 8), (const, 0x2... | — | — |
| stmt_260 | StmtNode | call | 0x4aac1c | 130 |
| expr_261 | ExprNode | None (ram, 0x32ac60, 8), (unique, 0x100000d7, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x4aac1c | 131 |
| expr_263 | ExprNode | (ram, 0x95ebf4, 4) (ram, 0x95ebf4, 4), (const, 0xc1, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x4aac1c | 132 |
| expr_265 | ExprNode | (ram, 0x95ebfc, 1) (ram, 0x95ebfc, 1), (const, 0xc1, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x4aac1c | 133 |
| expr_267 | ExprNode | (ram, 0xa76820, 4) (ram, 0xa76820, 4), (const, 0xc1, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x4aac1c | 134 |
| expr_269 | ExprNode | (ram, 0xa76824, 4) (ram, 0xa76824, 4), (const, 0xc1, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x4aac1c | 135 |
| expr_271 | ExprNode | (ram, 0xa76828, 4) (ram, 0xa76828, 4), (const, 0xc1, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x4aac1c | 136 |
| expr_273 | ExprNode | (ram, 0xa7682c, 4) (ram, 0xa7682c, 4), (const, 0xc1, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x4aac1c | 137 |
| expr_275 | ExprNode | (ram, 0xa76830, 4) (ram, 0xa76830, 4), (const, 0xc1, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x4aac1c | 138 |
| expr_277 | ExprNode | (ram, 0xa76834, 4) (ram, 0xa76834, 4), (const, 0xc1, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x4aac1c | 139 |
| expr_279 | ExprNode | (ram, 0xa76838, 4) (ram, 0xa76838, 4), (const, 0xc1, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x4aac1c | 140 |
| expr_281 | ExprNode | (ram, 0xa7683c, 4) (ram, 0xa7683c, 4), (const, 0xc1, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x4aac1c | 141 |
| expr_283 | ExprNode | (ram, 0xa76840, 4) (ram, 0xa76840, 4), (const, 0xc1, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x4aac1c | 142 |
| expr_285 | ExprNode | (ram, 0xa76848, 4) (ram, 0xa76848, 4), (const, 0xc1, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x4aac1c | 143 |
| expr_287 | ExprNode | (ram, 0xa7684c, 1) (ram, 0xa7684c, 1), (const, 0xc1, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x4aac1c | 144 |
| expr_289 | ExprNode | (ram, 0xa7684d, 1) (ram, 0xa7684d, 1), (const, 0xc1, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x4aac1c | 145 |
| expr_291 | ExprNode | (ram, 0xa76860, 8) (ram, 0xa76860, 8), (const, 0xc1, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x4aac1c | 146 |
| expr_293 | ExprNode | (ram, 0xa76868, 8) (ram, 0xa76868, 8), (const, 0xc1, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x4aac1c | 147 |
| expr_295 | ExprNode | (unique, 0x100000cf, 8) (const, 0x0, 8), (const, 0xd91b14, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x4aac1c | 148 |
| expr_297 | ExprNode | (unique, 0x100000d7, 8) (unique, 0x100000cf, 8), (const, 0x5, 8), (const, 0x2... | — | — |
| stmt_298 | StmtNode | call | 0x4aac24 | 149 |
| expr_299 | ExprNode | None (ram, 0x32ac60, 8), (unique, 0x100000e7, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x4aac24 | 150 |
| expr_301 | ExprNode | (ram, 0x95ebf4, 4) (ram, 0x95ebf4, 4), (const, 0xca, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x4aac24 | 151 |
| expr_303 | ExprNode | (ram, 0x95ebfc, 1) (ram, 0x95ebfc, 1), (const, 0xca, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x4aac24 | 152 |
| expr_305 | ExprNode | (ram, 0xa76820, 4) (ram, 0xa76820, 4), (const, 0xca, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x4aac24 | 153 |
| expr_307 | ExprNode | (ram, 0xa76824, 4) (ram, 0xa76824, 4), (const, 0xca, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x4aac24 | 154 |
| expr_309 | ExprNode | (ram, 0xa76828, 4) (ram, 0xa76828, 4), (const, 0xca, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x4aac24 | 155 |
| expr_311 | ExprNode | (ram, 0xa7682c, 4) (ram, 0xa7682c, 4), (const, 0xca, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x4aac24 | 156 |
| expr_313 | ExprNode | (ram, 0xa76830, 4) (ram, 0xa76830, 4), (const, 0xca, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x4aac24 | 157 |
| expr_315 | ExprNode | (ram, 0xa76834, 4) (ram, 0xa76834, 4), (const, 0xca, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x4aac24 | 158 |
| expr_317 | ExprNode | (ram, 0xa76838, 4) (ram, 0xa76838, 4), (const, 0xca, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x4aac24 | 159 |
| expr_319 | ExprNode | (ram, 0xa7683c, 4) (ram, 0xa7683c, 4), (const, 0xca, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x4aac24 | 160 |
| expr_321 | ExprNode | (ram, 0xa76840, 4) (ram, 0xa76840, 4), (const, 0xca, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x4aac24 | 161 |
| expr_323 | ExprNode | (ram, 0xa76848, 4) (ram, 0xa76848, 4), (const, 0xca, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x4aac24 | 162 |
| expr_325 | ExprNode | (ram, 0xa7684c, 1) (ram, 0xa7684c, 1), (const, 0xca, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x4aac24 | 163 |
| expr_327 | ExprNode | (ram, 0xa7684d, 1) (ram, 0xa7684d, 1), (const, 0xca, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x4aac24 | 164 |
| expr_329 | ExprNode | (ram, 0xa76860, 8) (ram, 0xa76860, 8), (const, 0xca, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x4aac24 | 165 |
| expr_331 | ExprNode | (ram, 0xa76868, 8) (ram, 0xa76868, 8), (const, 0xca, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x4aac24 | 166 |
| expr_333 | ExprNode | (unique, 0x100000df, 8) (const, 0x0, 8), (const, 0xd91b14, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x4aac24 | 167 |
| expr_335 | ExprNode | (unique, 0x100000e7, 8) (unique, 0x100000df, 8), (const, 0x6, 8), (const, 0x2... | — | — |
| stmt_336 | StmtNode | call | 0x4aac2c | 168 |
| expr_337 | ExprNode | None (ram, 0x32ac60, 8), (unique, 0x100000f7, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x4aac2c | 169 |
| expr_339 | ExprNode | (ram, 0x95ebf4, 4) (ram, 0x95ebf4, 4), (const, 0xd3, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x4aac2c | 170 |
| expr_341 | ExprNode | (ram, 0x95ebfc, 1) (ram, 0x95ebfc, 1), (const, 0xd3, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x4aac2c | 171 |
| expr_343 | ExprNode | (ram, 0xa76820, 4) (ram, 0xa76820, 4), (const, 0xd3, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x4aac2c | 172 |
| expr_345 | ExprNode | (ram, 0xa76824, 4) (ram, 0xa76824, 4), (const, 0xd3, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x4aac2c | 173 |
| expr_347 | ExprNode | (ram, 0xa76828, 4) (ram, 0xa76828, 4), (const, 0xd3, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x4aac2c | 174 |
| expr_349 | ExprNode | (ram, 0xa7682c, 4) (ram, 0xa7682c, 4), (const, 0xd3, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x4aac2c | 175 |
| expr_351 | ExprNode | (ram, 0xa76830, 4) (ram, 0xa76830, 4), (const, 0xd3, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x4aac2c | 176 |
| expr_353 | ExprNode | (ram, 0xa76834, 4) (ram, 0xa76834, 4), (const, 0xd3, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x4aac2c | 177 |
| expr_355 | ExprNode | (ram, 0xa76838, 4) (ram, 0xa76838, 4), (const, 0xd3, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x4aac2c | 178 |
| expr_357 | ExprNode | (ram, 0xa7683c, 4) (ram, 0xa7683c, 4), (const, 0xd3, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x4aac2c | 179 |
| expr_359 | ExprNode | (ram, 0xa76840, 4) (ram, 0xa76840, 4), (const, 0xd3, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x4aac2c | 180 |
| expr_361 | ExprNode | (ram, 0xa76848, 4) (ram, 0xa76848, 4), (const, 0xd3, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x4aac2c | 181 |
| expr_363 | ExprNode | (ram, 0xa7684c, 1) (ram, 0xa7684c, 1), (const, 0xd3, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x4aac2c | 182 |
| expr_365 | ExprNode | (ram, 0xa7684d, 1) (ram, 0xa7684d, 1), (const, 0xd3, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x4aac2c | 183 |
| expr_367 | ExprNode | (ram, 0xa76860, 8) (ram, 0xa76860, 8), (const, 0xd3, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x4aac2c | 184 |
| expr_369 | ExprNode | (ram, 0xa76868, 8) (ram, 0xa76868, 8), (const, 0xd3, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x4aac2c | 185 |
| expr_371 | ExprNode | (unique, 0x100000ef, 8) (const, 0x0, 8), (const, 0xd91b14, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x4aac2c | 186 |
| expr_373 | ExprNode | (unique, 0x100000f7, 8) (unique, 0x100000ef, 8), (const, 0x7, 8), (const, 0x2... | — | — |
| stmt_374 | StmtNode | call | 0x4aac34 | 187 |
| expr_375 | ExprNode | None (ram, 0x32ac60, 8), (unique, 0x10000107, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x4aac34 | 188 |
| expr_377 | ExprNode | (ram, 0x95ebf4, 4) (ram, 0x95ebf4, 4), (const, 0xdc, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x4aac34 | 189 |
| expr_379 | ExprNode | (ram, 0x95ebfc, 1) (ram, 0x95ebfc, 1), (const, 0xdc, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x4aac34 | 190 |
| expr_381 | ExprNode | (ram, 0xa76820, 4) (ram, 0xa76820, 4), (const, 0xdc, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x4aac34 | 191 |
| expr_383 | ExprNode | (ram, 0xa76824, 4) (ram, 0xa76824, 4), (const, 0xdc, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x4aac34 | 192 |
| expr_385 | ExprNode | (ram, 0xa76828, 4) (ram, 0xa76828, 4), (const, 0xdc, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x4aac34 | 193 |
| expr_387 | ExprNode | (ram, 0xa7682c, 4) (ram, 0xa7682c, 4), (const, 0xdc, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x4aac34 | 194 |
| expr_389 | ExprNode | (ram, 0xa76830, 4) (ram, 0xa76830, 4), (const, 0xdc, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x4aac34 | 195 |
| expr_391 | ExprNode | (ram, 0xa76834, 4) (ram, 0xa76834, 4), (const, 0xdc, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x4aac34 | 196 |
| expr_393 | ExprNode | (ram, 0xa76838, 4) (ram, 0xa76838, 4), (const, 0xdc, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x4aac34 | 197 |
| expr_395 | ExprNode | (ram, 0xa7683c, 4) (ram, 0xa7683c, 4), (const, 0xdc, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x4aac34 | 198 |
| expr_397 | ExprNode | (ram, 0xa76840, 4) (ram, 0xa76840, 4), (const, 0xdc, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x4aac34 | 199 |
| expr_399 | ExprNode | (ram, 0xa76848, 4) (ram, 0xa76848, 4), (const, 0xdc, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x4aac34 | 200 |
| expr_401 | ExprNode | (ram, 0xa7684c, 1) (ram, 0xa7684c, 1), (const, 0xdc, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x4aac34 | 201 |
| expr_403 | ExprNode | (ram, 0xa7684d, 1) (ram, 0xa7684d, 1), (const, 0xdc, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x4aac34 | 202 |
| expr_405 | ExprNode | (ram, 0xa76860, 8) (ram, 0xa76860, 8), (const, 0xdc, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x4aac34 | 203 |
| expr_407 | ExprNode | (ram, 0xa76868, 8) (ram, 0xa76868, 8), (const, 0xdc, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x4aac34 | 204 |
| expr_409 | ExprNode | (unique, 0x100000ff, 8) (const, 0x0, 8), (const, 0xd91b14, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x4aac34 | 205 |
| expr_411 | ExprNode | (unique, 0x10000107, 8) (unique, 0x100000ff, 8), (const, 0x8, 8), (const, 0x2... | — | — |
| stmt_412 | StmtNode | call | 0x4aac3c | 206 |
| expr_413 | ExprNode | None (ram, 0x32ac60, 8), (unique, 0x10000117, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x4aac3c | 207 |
| expr_415 | ExprNode | (ram, 0x95ebf4, 4) (ram, 0x95ebf4, 4), (const, 0xe5, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x4aac3c | 208 |
| expr_417 | ExprNode | (ram, 0x95ebfc, 1) (ram, 0x95ebfc, 1), (const, 0xe5, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x4aac3c | 209 |
| expr_419 | ExprNode | (ram, 0xa76820, 4) (ram, 0xa76820, 4), (const, 0xe5, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x4aac3c | 210 |
| expr_421 | ExprNode | (ram, 0xa76824, 4) (ram, 0xa76824, 4), (const, 0xe5, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x4aac3c | 211 |
| expr_423 | ExprNode | (ram, 0xa76828, 4) (ram, 0xa76828, 4), (const, 0xe5, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x4aac3c | 212 |
| expr_425 | ExprNode | (ram, 0xa7682c, 4) (ram, 0xa7682c, 4), (const, 0xe5, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x4aac3c | 213 |
| expr_427 | ExprNode | (ram, 0xa76830, 4) (ram, 0xa76830, 4), (const, 0xe5, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x4aac3c | 214 |
| expr_429 | ExprNode | (ram, 0xa76834, 4) (ram, 0xa76834, 4), (const, 0xe5, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x4aac3c | 215 |
| expr_431 | ExprNode | (ram, 0xa76838, 4) (ram, 0xa76838, 4), (const, 0xe5, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x4aac3c | 216 |
| expr_433 | ExprNode | (ram, 0xa7683c, 4) (ram, 0xa7683c, 4), (const, 0xe5, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x4aac3c | 217 |
| expr_435 | ExprNode | (ram, 0xa76840, 4) (ram, 0xa76840, 4), (const, 0xe5, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x4aac3c | 218 |
| expr_437 | ExprNode | (ram, 0xa76848, 4) (ram, 0xa76848, 4), (const, 0xe5, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x4aac3c | 219 |
| expr_439 | ExprNode | (ram, 0xa7684c, 1) (ram, 0xa7684c, 1), (const, 0xe5, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x4aac3c | 220 |
| expr_441 | ExprNode | (ram, 0xa7684d, 1) (ram, 0xa7684d, 1), (const, 0xe5, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x4aac3c | 221 |
| expr_443 | ExprNode | (ram, 0xa76860, 8) (ram, 0xa76860, 8), (const, 0xe5, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x4aac3c | 222 |
| expr_445 | ExprNode | (ram, 0xa76868, 8) (ram, 0xa76868, 8), (const, 0xe5, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x4aac3c | 223 |
| expr_447 | ExprNode | (unique, 0x1000010f, 8) (const, 0x0, 8), (const, 0xd91b14, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x4aac3c | 224 |
| expr_449 | ExprNode | (unique, 0x10000117, 8) (unique, 0x1000010f, 8), (const, 0x9, 8), (const, 0x2... | — | — |
| stmt_450 | StmtNode | call | 0x4aac44 | 225 |
| expr_451 | ExprNode | None (ram, 0x32ac60, 8), (unique, 0x10000127, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x4aac44 | 226 |
| expr_453 | ExprNode | (ram, 0x95ebf4, 4) (ram, 0x95ebf4, 4), (const, 0xee, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x4aac44 | 227 |
| expr_455 | ExprNode | (ram, 0x95ebfc, 1) (ram, 0x95ebfc, 1), (const, 0xee, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x4aac44 | 228 |
| expr_457 | ExprNode | (ram, 0xa76820, 4) (ram, 0xa76820, 4), (const, 0xee, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x4aac44 | 229 |
| expr_459 | ExprNode | (ram, 0xa76824, 4) (ram, 0xa76824, 4), (const, 0xee, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x4aac44 | 230 |
| expr_461 | ExprNode | (ram, 0xa76828, 4) (ram, 0xa76828, 4), (const, 0xee, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x4aac44 | 231 |
| expr_463 | ExprNode | (ram, 0xa7682c, 4) (ram, 0xa7682c, 4), (const, 0xee, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x4aac44 | 232 |
| expr_465 | ExprNode | (ram, 0xa76830, 4) (ram, 0xa76830, 4), (const, 0xee, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x4aac44 | 233 |
| expr_467 | ExprNode | (ram, 0xa76834, 4) (ram, 0xa76834, 4), (const, 0xee, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x4aac44 | 234 |
| expr_469 | ExprNode | (ram, 0xa76838, 4) (ram, 0xa76838, 4), (const, 0xee, 4) | — | — |
| stmt_470 | StmtNode | assignment | 0x4aac44 | 235 |
| expr_471 | ExprNode | (ram, 0xa7683c, 4) (ram, 0xa7683c, 4), (const, 0xee, 4) | — | — |
| stmt_472 | StmtNode | assignment | 0x4aac44 | 236 |
| expr_473 | ExprNode | (ram, 0xa76840, 4) (ram, 0xa76840, 4), (const, 0xee, 4) | — | — |
| stmt_474 | StmtNode | assignment | 0x4aac44 | 237 |
| expr_475 | ExprNode | (ram, 0xa76848, 4) (ram, 0xa76848, 4), (const, 0xee, 4) | — | — |
| stmt_476 | StmtNode | assignment | 0x4aac44 | 238 |
| expr_477 | ExprNode | (ram, 0xa7684c, 1) (ram, 0xa7684c, 1), (const, 0xee, 4) | — | — |
| stmt_478 | StmtNode | assignment | 0x4aac44 | 239 |
| expr_479 | ExprNode | (ram, 0xa7684d, 1) (ram, 0xa7684d, 1), (const, 0xee, 4) | — | — |
| stmt_480 | StmtNode | assignment | 0x4aac44 | 240 |
| expr_481 | ExprNode | (ram, 0xa76860, 8) (ram, 0xa76860, 8), (const, 0xee, 4) | — | — |
| stmt_482 | StmtNode | assignment | 0x4aac44 | 241 |
| expr_483 | ExprNode | (ram, 0xa76868, 8) (ram, 0xa76868, 8), (const, 0xee, 4) | — | — |
| stmt_484 | StmtNode | assignment | 0x4aac44 | 242 |
| expr_485 | ExprNode | (unique, 0x1000011f, 8) (const, 0x0, 8), (const, 0xd91b14, 8) | — | — |
| stmt_486 | StmtNode | assignment | 0x4aac44 | 243 |
| expr_487 | ExprNode | (unique, 0x10000127, 8) (unique, 0x1000011f, 8), (const, 0xa, 8), (const, 0x2... | — | — |
| stmt_488 | StmtNode | call | 0x4aac50 | 244 |
| expr_489 | ExprNode | None (ram, 0x32ac60, 8), (unique, 0x1000012f, 8) | — | — |
| stmt_490 | StmtNode | assignment | 0x4aac50 | 245 |
| expr_491 | ExprNode | (ram, 0x95ebf4, 4) (ram, 0x95ebf4, 4), (const, 0xf3, 4) | — | — |
| stmt_492 | StmtNode | assignment | 0x4aac50 | 246 |
| expr_493 | ExprNode | (ram, 0x95ebfc, 1) (ram, 0x95ebfc, 1), (const, 0xf3, 4) | — | — |
| stmt_494 | StmtNode | assignment | 0x4aac50 | 247 |
| expr_495 | ExprNode | (ram, 0xa76820, 4) (ram, 0xa76820, 4), (const, 0xf3, 4) | — | — |
| stmt_496 | StmtNode | assignment | 0x4aac50 | 248 |
| expr_497 | ExprNode | (ram, 0xa76824, 4) (ram, 0xa76824, 4), (const, 0xf3, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4aab14 | (ram, 0x95ebf4, 4) = copy((const, 0x3f800000, 4)) | (ram, 0x95ebf4, 4) | (const, 0x3f800000, 4) | inferred |
| 1 | 0x4aab28 | (ram, 0xa76820, 4) = copy((const, 0x0, 4)) | (ram, 0xa76820, 4) | (const, 0x0, 4) | inferred |
| 2 | 0x4aab34 | (ram, 0xa76824, 4) = copy((const, 0x0, 4)) | (ram, 0xa76824, 4) | (const, 0x0, 4) | inferred |
| 3 | 0x4aab40 | (ram, 0xa76828, 4) = copy((const, 0x0, 4)) | (ram, 0xa76828, 4) | (const, 0x0, 4) | inferred |
| 4 | 0x4aab4c | (ram, 0xa7682c, 4) = copy((const, 0x0, 4)) | (ram, 0xa7682c, 4) | (const, 0x0, 4) | inferred |
| 5 | 0x4aab58 | (ram, 0xa76830, 4) = copy((const, 0x0, 4)) | (ram, 0xa76830, 4) | (const, 0x0, 4) | inferred |
| 6 | 0x4aab64 | (ram, 0xa76834, 4) = copy((const, 0x0, 4)) | (ram, 0xa76834, 4) | (const, 0x0, 4) | inferred |
| 7 | 0x4aab70 | (ram, 0xa76838, 4) = copy((const, 0x0, 4)) | (ram, 0xa76838, 4) | (const, 0x0, 4) | inferred |
| 8 | 0x4aab7c | (ram, 0xa7683c, 4) = copy((const, 0x0, 4)) | (ram, 0xa7683c, 4) | (const, 0x0, 4) | inferred |
| 9 | 0x4aab80 | (ram, 0xa76840, 4) = copy((const, 0x0, 4)) | (ram, 0xa76840, 4) | (const, 0x0, 4) | inferred |
| 10 | 0x4aab84 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 11 | 0x4aab84 | (ram, 0x95ebf4, 4) = indirect((ram, 0x95ebf4, 4), (const, 0x4f, 4)) | (ram, 0x95ebf4, 4) | (ram, 0x95ebf4, 4), (const, 0x4f, 4) | inferred |
| 12 | 0x4aab84 | (ram, 0x95ebfc, 1) = indirect((ram, 0x95ebfc, 1), (const, 0x4f, 4)) | (ram, 0x95ebfc, 1) | (ram, 0x95ebfc, 1), (const, 0x4f, 4) | inferred |
| 13 | 0x4aab84 | (ram, 0xa76820, 4) = indirect((ram, 0xa76820, 4), (const, 0x4f, 4)) | (ram, 0xa76820, 4) | (ram, 0xa76820, 4), (const, 0x4f, 4) | inferred |
| 14 | 0x4aab84 | (ram, 0xa76824, 4) = indirect((ram, 0xa76824, 4), (const, 0x4f, 4)) | (ram, 0xa76824, 4) | (ram, 0xa76824, 4), (const, 0x4f, 4) | inferred |
| 15 | 0x4aab84 | (ram, 0xa76828, 4) = indirect((ram, 0xa76828, 4), (const, 0x4f, 4)) | (ram, 0xa76828, 4) | (ram, 0xa76828, 4), (const, 0x4f, 4) | inferred |
| 16 | 0x4aab84 | (ram, 0xa7682c, 4) = indirect((ram, 0xa7682c, 4), (const, 0x4f, 4)) | (ram, 0xa7682c, 4) | (ram, 0xa7682c, 4), (const, 0x4f, 4) | inferred |
| 17 | 0x4aab84 | (ram, 0xa76830, 4) = indirect((ram, 0xa76830, 4), (const, 0x4f, 4)) | (ram, 0xa76830, 4) | (ram, 0xa76830, 4), (const, 0x4f, 4) | inferred |
| 18 | 0x4aab84 | (ram, 0xa76834, 4) = indirect((ram, 0xa76834, 4), (const, 0x4f, 4)) | (ram, 0xa76834, 4) | (ram, 0xa76834, 4), (const, 0x4f, 4) | inferred |
| 19 | 0x4aab84 | (ram, 0xa76838, 4) = indirect((ram, 0xa76838, 4), (const, 0x4f, 4)) | (ram, 0xa76838, 4) | (ram, 0xa76838, 4), (const, 0x4f, 4) | inferred |
| 20 | 0x4aab84 | (ram, 0xa7683c, 4) = indirect((ram, 0xa7683c, 4), (const, 0x4f, 4)) | (ram, 0xa7683c, 4) | (ram, 0xa7683c, 4), (const, 0x4f, 4) | inferred |
| 21 | 0x4aab84 | (ram, 0xa76840, 4) = indirect((ram, 0xa76840, 4), (const, 0x4f, 4)) | (ram, 0xa76840, 4) | (ram, 0xa76840, 4), (const, 0x4f, 4) | inferred |
| 22 | 0x4aab84 | (ram, 0xa76848, 4) = indirect((ram, 0xa76848, 4), (const, 0x4f, 4)) | (ram, 0xa76848, 4) | (ram, 0xa76848, 4), (const, 0x4f, 4) | inferred |
| 23 | 0x4aab84 | (ram, 0xa7684c, 1) = indirect((ram, 0xa7684c, 1), (const, 0x4f, 4)) | (ram, 0xa7684c, 1) | (ram, 0xa7684c, 1), (const, 0x4f, 4) | inferred |
| 24 | 0x4aab84 | (ram, 0xa7684d, 1) = indirect((ram, 0xa7684d, 1), (const, 0x4f, 4)) | (ram, 0xa7684d, 1) | (ram, 0xa7684d, 1), (const, 0x4f, 4) | inferred |
| 25 | 0x4aab84 | (ram, 0xa76860, 8) = indirect((ram, 0xa76860, 8), (const, 0x4f, 4)) | (ram, 0xa76860, 8) | (ram, 0xa76860, 8), (const, 0x4f, 4) | inferred |
| 26 | 0x4aab84 | (ram, 0xa76868, 8) = indirect((ram, 0xa76868, 8), (const, 0x4f, 4)) | (ram, 0xa76868, 8) | (ram, 0xa76868, 8), (const, 0x4f, 4) | inferred |
| 27 | 0x4aab94 | (register, 0x5000, 4) = int2float((register, 0x4000, 4)) | (register, 0x5000, 4) | (register, 0x4000, 4) | inferred |
| 28 | 0x4aab9c | (ram, 0x95ebfc, 1) = copy((const, 0x1, 1)) | (ram, 0x95ebfc, 1) | (const, 0x1, 1) | inferred |
| 29 | 0x4aabb4 | (ram, 0xa7684c, 1) = copy((const, 0x2, 1)) | (ram, 0xa7684c, 1) | (const, 0x2, 1) | inferred |
| 30 | 0x4aabc0 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x30000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x30000000, 4) | inferred |
| 31 | 0x4aabd4 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x44160000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x44160000, 4) | inferred |
| 32 | 0x4aabd4 | (register, 0x5000, 4) = float_add((unique, 0x176400, 4), (const, 0x44160000, 4)) | (register, 0x5000, 4) | (unique, 0x176400, 4), (const, 0x44160000, 4) | inferred |
| 33 | 0x4aabd8 | (ram, 0xa7684d, 1) = copy((const, 0x0, 1)) | (ram, 0xa7684d, 1) | (const, 0x0, 1) | inferred |
| 34 | 0x4aabe8 | (ram, 0xa76860, 8) = copy((const, 0x0, 8)) | (ram, 0xa76860, 8) | (const, 0x0, 8) | inferred |
| 35 | 0x4aabe8 | (ram, 0xa76868, 8) = copy((const, 0x0, 8)) | (ram, 0xa76868, 8) | (const, 0x0, 8) | inferred |
| 36 | 0x4aabf4 | (ram, 0x32ac60, 8)((unique, 0x10000087, 8)) |  | (ram, 0x32ac60, 8), (unique, 0x10000087, 8) | inferred |
| 37 | 0x4aabf4 | (ram, 0x95ebf4, 4) = indirect((ram, 0x95ebf4, 4), (const, 0x94, 4)) | (ram, 0x95ebf4, 4) | (ram, 0x95ebf4, 4), (const, 0x94, 4) | inferred |
| 38 | 0x4aabf4 | (ram, 0x95ebfc, 1) = indirect((ram, 0x95ebfc, 1), (const, 0x94, 4)) | (ram, 0x95ebfc, 1) | (ram, 0x95ebfc, 1), (const, 0x94, 4) | inferred |
| 39 | 0x4aabf4 | (ram, 0xa76820, 4) = indirect((ram, 0xa76820, 4), (const, 0x94, 4)) | (ram, 0xa76820, 4) | (ram, 0xa76820, 4), (const, 0x94, 4) | inferred |
| 40 | 0x4aabf4 | (ram, 0xa76824, 4) = indirect((ram, 0xa76824, 4), (const, 0x94, 4)) | (ram, 0xa76824, 4) | (ram, 0xa76824, 4), (const, 0x94, 4) | inferred |
| 41 | 0x4aabf4 | (ram, 0xa76828, 4) = indirect((ram, 0xa76828, 4), (const, 0x94, 4)) | (ram, 0xa76828, 4) | (ram, 0xa76828, 4), (const, 0x94, 4) | inferred |
| 42 | 0x4aabf4 | (ram, 0xa7682c, 4) = indirect((ram, 0xa7682c, 4), (const, 0x94, 4)) | (ram, 0xa7682c, 4) | (ram, 0xa7682c, 4), (const, 0x94, 4) | inferred |
| 43 | 0x4aabf4 | (ram, 0xa76830, 4) = indirect((ram, 0xa76830, 4), (const, 0x94, 4)) | (ram, 0xa76830, 4) | (ram, 0xa76830, 4), (const, 0x94, 4) | inferred |
| 44 | 0x4aabf4 | (ram, 0xa76834, 4) = indirect((ram, 0xa76834, 4), (const, 0x94, 4)) | (ram, 0xa76834, 4) | (ram, 0xa76834, 4), (const, 0x94, 4) | inferred |
| 45 | 0x4aabf4 | (ram, 0xa76838, 4) = indirect((ram, 0xa76838, 4), (const, 0x94, 4)) | (ram, 0xa76838, 4) | (ram, 0xa76838, 4), (const, 0x94, 4) | inferred |
| 46 | 0x4aabf4 | (ram, 0xa7683c, 4) = indirect((ram, 0xa7683c, 4), (const, 0x94, 4)) | (ram, 0xa7683c, 4) | (ram, 0xa7683c, 4), (const, 0x94, 4) | inferred |
| 47 | 0x4aabf4 | (ram, 0xa76840, 4) = indirect((ram, 0xa76840, 4), (const, 0x94, 4)) | (ram, 0xa76840, 4) | (ram, 0xa76840, 4), (const, 0x94, 4) | inferred |
| 48 | 0x4aabf4 | (ram, 0xa76848, 4) = indirect((register, 0x5000, 4), (const, 0x94, 4)) | (ram, 0xa76848, 4) | (register, 0x5000, 4), (const, 0x94, 4) | inferred |
| 49 | 0x4aabf4 | (ram, 0xa7684c, 1) = indirect((ram, 0xa7684c, 1), (const, 0x94, 4)) | (ram, 0xa7684c, 1) | (ram, 0xa7684c, 1), (const, 0x94, 4) | inferred |
| 50 | 0x4aabf4 | (ram, 0xa7684d, 1) = indirect((ram, 0xa7684d, 1), (const, 0x94, 4)) | (ram, 0xa7684d, 1) | (ram, 0xa7684d, 1), (const, 0x94, 4) | inferred |
| 51 | 0x4aabf4 | (ram, 0xa76860, 8) = indirect((ram, 0xa76860, 8), (const, 0x94, 4)) | (ram, 0xa76860, 8) | (ram, 0xa76860, 8), (const, 0x94, 4) | inferred |
| 52 | 0x4aabf4 | (ram, 0xa76868, 8) = indirect((ram, 0xa76868, 8), (const, 0x94, 4)) | (ram, 0xa76868, 8) | (ram, 0xa76868, 8), (const, 0x94, 4) | inferred |
| 53 | 0x4aabf4 | (unique, 0x10000087, 8) = ptrsub((const, 0x0, 8), (const, 0xd91b14, 8)) | (unique, 0x10000087, 8) | (const, 0x0, 8), (const, 0xd91b14, 8) | inferred |
| 54 | 0x4aabfc | (ram, 0x32ac60, 8)((unique, 0x10000097, 8)) |  | (ram, 0x32ac60, 8), (unique, 0x10000097, 8) | inferred |
| 55 | 0x4aabfc | (ram, 0x95ebf4, 4) = indirect((ram, 0x95ebf4, 4), (const, 0x9d, 4)) | (ram, 0x95ebf4, 4) | (ram, 0x95ebf4, 4), (const, 0x9d, 4) | inferred |
| 56 | 0x4aabfc | (ram, 0x95ebfc, 1) = indirect((ram, 0x95ebfc, 1), (const, 0x9d, 4)) | (ram, 0x95ebfc, 1) | (ram, 0x95ebfc, 1), (const, 0x9d, 4) | inferred |
| 57 | 0x4aabfc | (ram, 0xa76820, 4) = indirect((ram, 0xa76820, 4), (const, 0x9d, 4)) | (ram, 0xa76820, 4) | (ram, 0xa76820, 4), (const, 0x9d, 4) | inferred |
| 58 | 0x4aabfc | (ram, 0xa76824, 4) = indirect((ram, 0xa76824, 4), (const, 0x9d, 4)) | (ram, 0xa76824, 4) | (ram, 0xa76824, 4), (const, 0x9d, 4) | inferred |
| 59 | 0x4aabfc | (ram, 0xa76828, 4) = indirect((ram, 0xa76828, 4), (const, 0x9d, 4)) | (ram, 0xa76828, 4) | (ram, 0xa76828, 4), (const, 0x9d, 4) | inferred |
| 60 | 0x4aabfc | (ram, 0xa7682c, 4) = indirect((ram, 0xa7682c, 4), (const, 0x9d, 4)) | (ram, 0xa7682c, 4) | (ram, 0xa7682c, 4), (const, 0x9d, 4) | inferred |
| 61 | 0x4aabfc | (ram, 0xa76830, 4) = indirect((ram, 0xa76830, 4), (const, 0x9d, 4)) | (ram, 0xa76830, 4) | (ram, 0xa76830, 4), (const, 0x9d, 4) | inferred |
| 62 | 0x4aabfc | (ram, 0xa76834, 4) = indirect((ram, 0xa76834, 4), (const, 0x9d, 4)) | (ram, 0xa76834, 4) | (ram, 0xa76834, 4), (const, 0x9d, 4) | inferred |
| 63 | 0x4aabfc | (ram, 0xa76838, 4) = indirect((ram, 0xa76838, 4), (const, 0x9d, 4)) | (ram, 0xa76838, 4) | (ram, 0xa76838, 4), (const, 0x9d, 4) | inferred |
| 64 | 0x4aabfc | (ram, 0xa7683c, 4) = indirect((ram, 0xa7683c, 4), (const, 0x9d, 4)) | (ram, 0xa7683c, 4) | (ram, 0xa7683c, 4), (const, 0x9d, 4) | inferred |
| 65 | 0x4aabfc | (ram, 0xa76840, 4) = indirect((ram, 0xa76840, 4), (const, 0x9d, 4)) | (ram, 0xa76840, 4) | (ram, 0xa76840, 4), (const, 0x9d, 4) | inferred |
| 66 | 0x4aabfc | (ram, 0xa76848, 4) = indirect((ram, 0xa76848, 4), (const, 0x9d, 4)) | (ram, 0xa76848, 4) | (ram, 0xa76848, 4), (const, 0x9d, 4) | inferred |
| 67 | 0x4aabfc | (ram, 0xa7684c, 1) = indirect((ram, 0xa7684c, 1), (const, 0x9d, 4)) | (ram, 0xa7684c, 1) | (ram, 0xa7684c, 1), (const, 0x9d, 4) | inferred |
| 68 | 0x4aabfc | (ram, 0xa7684d, 1) = indirect((ram, 0xa7684d, 1), (const, 0x9d, 4)) | (ram, 0xa7684d, 1) | (ram, 0xa7684d, 1), (const, 0x9d, 4) | inferred |
| 69 | 0x4aabfc | (ram, 0xa76860, 8) = indirect((ram, 0xa76860, 8), (const, 0x9d, 4)) | (ram, 0xa76860, 8) | (ram, 0xa76860, 8), (const, 0x9d, 4) | inferred |
| 70 | 0x4aabfc | (ram, 0xa76868, 8) = indirect((ram, 0xa76868, 8), (const, 0x9d, 4)) | (ram, 0xa76868, 8) | (ram, 0xa76868, 8), (const, 0x9d, 4) | inferred |
| 71 | 0x4aabfc | (unique, 0x1000008f, 8) = ptrsub((const, 0x0, 8), (const, 0xd91b14, 8)) | (unique, 0x1000008f, 8) | (const, 0x0, 8), (const, 0xd91b14, 8) | inferred |
| 72 | 0x4aabfc | (unique, 0x10000097, 8) = ptradd((unique, 0x1000008f, 8), (const, 0x1, 8), (const, 0x2e, 8)) | (unique, 0x10000097, 8) | (unique, 0x1000008f, 8), (const, 0x1, 8), (const, 0x2e, 8) | inferred |
| 73 | 0x4aac04 | (ram, 0x32ac60, 8)((unique, 0x100000a7, 8)) |  | (ram, 0x32ac60, 8), (unique, 0x100000a7, 8) | inferred |
| 74 | 0x4aac04 | (ram, 0x95ebf4, 4) = indirect((ram, 0x95ebf4, 4), (const, 0xa6, 4)) | (ram, 0x95ebf4, 4) | (ram, 0x95ebf4, 4), (const, 0xa6, 4) | inferred |
| 75 | 0x4aac04 | (ram, 0x95ebfc, 1) = indirect((ram, 0x95ebfc, 1), (const, 0xa6, 4)) | (ram, 0x95ebfc, 1) | (ram, 0x95ebfc, 1), (const, 0xa6, 4) | inferred |
| 76 | 0x4aac04 | (ram, 0xa76820, 4) = indirect((ram, 0xa76820, 4), (const, 0xa6, 4)) | (ram, 0xa76820, 4) | (ram, 0xa76820, 4), (const, 0xa6, 4) | inferred |
| 77 | 0x4aac04 | (ram, 0xa76824, 4) = indirect((ram, 0xa76824, 4), (const, 0xa6, 4)) | (ram, 0xa76824, 4) | (ram, 0xa76824, 4), (const, 0xa6, 4) | inferred |
| 78 | 0x4aac04 | (ram, 0xa76828, 4) = indirect((ram, 0xa76828, 4), (const, 0xa6, 4)) | (ram, 0xa76828, 4) | (ram, 0xa76828, 4), (const, 0xa6, 4) | inferred |
| 79 | 0x4aac04 | (ram, 0xa7682c, 4) = indirect((ram, 0xa7682c, 4), (const, 0xa6, 4)) | (ram, 0xa7682c, 4) | (ram, 0xa7682c, 4), (const, 0xa6, 4) | inferred |
| 80 | 0x4aac04 | (ram, 0xa76830, 4) = indirect((ram, 0xa76830, 4), (const, 0xa6, 4)) | (ram, 0xa76830, 4) | (ram, 0xa76830, 4), (const, 0xa6, 4) | inferred |
| 81 | 0x4aac04 | (ram, 0xa76834, 4) = indirect((ram, 0xa76834, 4), (const, 0xa6, 4)) | (ram, 0xa76834, 4) | (ram, 0xa76834, 4), (const, 0xa6, 4) | inferred |
| 82 | 0x4aac04 | (ram, 0xa76838, 4) = indirect((ram, 0xa76838, 4), (const, 0xa6, 4)) | (ram, 0xa76838, 4) | (ram, 0xa76838, 4), (const, 0xa6, 4) | inferred |
| 83 | 0x4aac04 | (ram, 0xa7683c, 4) = indirect((ram, 0xa7683c, 4), (const, 0xa6, 4)) | (ram, 0xa7683c, 4) | (ram, 0xa7683c, 4), (const, 0xa6, 4) | inferred |
| 84 | 0x4aac04 | (ram, 0xa76840, 4) = indirect((ram, 0xa76840, 4), (const, 0xa6, 4)) | (ram, 0xa76840, 4) | (ram, 0xa76840, 4), (const, 0xa6, 4) | inferred |
| 85 | 0x4aac04 | (ram, 0xa76848, 4) = indirect((ram, 0xa76848, 4), (const, 0xa6, 4)) | (ram, 0xa76848, 4) | (ram, 0xa76848, 4), (const, 0xa6, 4) | inferred |
| 86 | 0x4aac04 | (ram, 0xa7684c, 1) = indirect((ram, 0xa7684c, 1), (const, 0xa6, 4)) | (ram, 0xa7684c, 1) | (ram, 0xa7684c, 1), (const, 0xa6, 4) | inferred |
| 87 | 0x4aac04 | (ram, 0xa7684d, 1) = indirect((ram, 0xa7684d, 1), (const, 0xa6, 4)) | (ram, 0xa7684d, 1) | (ram, 0xa7684d, 1), (const, 0xa6, 4) | inferred |
| 88 | 0x4aac04 | (ram, 0xa76860, 8) = indirect((ram, 0xa76860, 8), (const, 0xa6, 4)) | (ram, 0xa76860, 8) | (ram, 0xa76860, 8), (const, 0xa6, 4) | inferred |
| 89 | 0x4aac04 | (ram, 0xa76868, 8) = indirect((ram, 0xa76868, 8), (const, 0xa6, 4)) | (ram, 0xa76868, 8) | (ram, 0xa76868, 8), (const, 0xa6, 4) | inferred |
| 90 | 0x4aac04 | (unique, 0x1000009f, 8) = ptrsub((const, 0x0, 8), (const, 0xd91b14, 8)) | (unique, 0x1000009f, 8) | (const, 0x0, 8), (const, 0xd91b14, 8) | inferred |
| 91 | 0x4aac04 | (unique, 0x100000a7, 8) = ptradd((unique, 0x1000009f, 8), (const, 0x2, 8), (const, 0x2e, 8)) | (unique, 0x100000a7, 8) | (unique, 0x1000009f, 8), (const, 0x2, 8), (const, 0x2e, 8) | inferred |
| 92 | 0x4aac0c | (ram, 0x32ac60, 8)((unique, 0x100000b7, 8)) |  | (ram, 0x32ac60, 8), (unique, 0x100000b7, 8) | inferred |
| 93 | 0x4aac0c | (ram, 0x95ebf4, 4) = indirect((ram, 0x95ebf4, 4), (const, 0xaf, 4)) | (ram, 0x95ebf4, 4) | (ram, 0x95ebf4, 4), (const, 0xaf, 4) | inferred |
| 94 | 0x4aac0c | (ram, 0x95ebfc, 1) = indirect((ram, 0x95ebfc, 1), (const, 0xaf, 4)) | (ram, 0x95ebfc, 1) | (ram, 0x95ebfc, 1), (const, 0xaf, 4) | inferred |
| 95 | 0x4aac0c | (ram, 0xa76820, 4) = indirect((ram, 0xa76820, 4), (const, 0xaf, 4)) | (ram, 0xa76820, 4) | (ram, 0xa76820, 4), (const, 0xaf, 4) | inferred |
| 96 | 0x4aac0c | (ram, 0xa76824, 4) = indirect((ram, 0xa76824, 4), (const, 0xaf, 4)) | (ram, 0xa76824, 4) | (ram, 0xa76824, 4), (const, 0xaf, 4) | inferred |
| 97 | 0x4aac0c | (ram, 0xa76828, 4) = indirect((ram, 0xa76828, 4), (const, 0xaf, 4)) | (ram, 0xa76828, 4) | (ram, 0xa76828, 4), (const, 0xaf, 4) | inferred |
| 98 | 0x4aac0c | (ram, 0xa7682c, 4) = indirect((ram, 0xa7682c, 4), (const, 0xaf, 4)) | (ram, 0xa7682c, 4) | (ram, 0xa7682c, 4), (const, 0xaf, 4) | inferred |
| 99 | 0x4aac0c | (ram, 0xa76830, 4) = indirect((ram, 0xa76830, 4), (const, 0xaf, 4)) | (ram, 0xa76830, 4) | (ram, 0xa76830, 4), (const, 0xaf, 4) | inferred |
| 100 | 0x4aac0c | (ram, 0xa76834, 4) = indirect((ram, 0xa76834, 4), (const, 0xaf, 4)) | (ram, 0xa76834, 4) | (ram, 0xa76834, 4), (const, 0xaf, 4) | inferred |
| 101 | 0x4aac0c | (ram, 0xa76838, 4) = indirect((ram, 0xa76838, 4), (const, 0xaf, 4)) | (ram, 0xa76838, 4) | (ram, 0xa76838, 4), (const, 0xaf, 4) | inferred |
| 102 | 0x4aac0c | (ram, 0xa7683c, 4) = indirect((ram, 0xa7683c, 4), (const, 0xaf, 4)) | (ram, 0xa7683c, 4) | (ram, 0xa7683c, 4), (const, 0xaf, 4) | inferred |
| 103 | 0x4aac0c | (ram, 0xa76840, 4) = indirect((ram, 0xa76840, 4), (const, 0xaf, 4)) | (ram, 0xa76840, 4) | (ram, 0xa76840, 4), (const, 0xaf, 4) | inferred |
| 104 | 0x4aac0c | (ram, 0xa76848, 4) = indirect((ram, 0xa76848, 4), (const, 0xaf, 4)) | (ram, 0xa76848, 4) | (ram, 0xa76848, 4), (const, 0xaf, 4) | inferred |
| 105 | 0x4aac0c | (ram, 0xa7684c, 1) = indirect((ram, 0xa7684c, 1), (const, 0xaf, 4)) | (ram, 0xa7684c, 1) | (ram, 0xa7684c, 1), (const, 0xaf, 4) | inferred |
| 106 | 0x4aac0c | (ram, 0xa7684d, 1) = indirect((ram, 0xa7684d, 1), (const, 0xaf, 4)) | (ram, 0xa7684d, 1) | (ram, 0xa7684d, 1), (const, 0xaf, 4) | inferred |
| 107 | 0x4aac0c | (ram, 0xa76860, 8) = indirect((ram, 0xa76860, 8), (const, 0xaf, 4)) | (ram, 0xa76860, 8) | (ram, 0xa76860, 8), (const, 0xaf, 4) | inferred |
| 108 | 0x4aac0c | (ram, 0xa76868, 8) = indirect((ram, 0xa76868, 8), (const, 0xaf, 4)) | (ram, 0xa76868, 8) | (ram, 0xa76868, 8), (const, 0xaf, 4) | inferred |
| 109 | 0x4aac0c | (unique, 0x100000af, 8) = ptrsub((const, 0x0, 8), (const, 0xd91b14, 8)) | (unique, 0x100000af, 8) | (const, 0x0, 8), (const, 0xd91b14, 8) | inferred |
| 110 | 0x4aac0c | (unique, 0x100000b7, 8) = ptradd((unique, 0x100000af, 8), (const, 0x3, 8), (const, 0x2e, 8)) | (unique, 0x100000b7, 8) | (unique, 0x100000af, 8), (const, 0x3, 8), (const, 0x2e, 8) | inferred |
| 111 | 0x4aac14 | (ram, 0x32ac60, 8)((unique, 0x100000c7, 8)) |  | (ram, 0x32ac60, 8), (unique, 0x100000c7, 8) | inferred |
| 112 | 0x4aac14 | (ram, 0x95ebf4, 4) = indirect((ram, 0x95ebf4, 4), (const, 0xb8, 4)) | (ram, 0x95ebf4, 4) | (ram, 0x95ebf4, 4), (const, 0xb8, 4) | inferred |
| 113 | 0x4aac14 | (ram, 0x95ebfc, 1) = indirect((ram, 0x95ebfc, 1), (const, 0xb8, 4)) | (ram, 0x95ebfc, 1) | (ram, 0x95ebfc, 1), (const, 0xb8, 4) | inferred |
| 114 | 0x4aac14 | (ram, 0xa76820, 4) = indirect((ram, 0xa76820, 4), (const, 0xb8, 4)) | (ram, 0xa76820, 4) | (ram, 0xa76820, 4), (const, 0xb8, 4) | inferred |
| 115 | 0x4aac14 | (ram, 0xa76824, 4) = indirect((ram, 0xa76824, 4), (const, 0xb8, 4)) | (ram, 0xa76824, 4) | (ram, 0xa76824, 4), (const, 0xb8, 4) | inferred |
| 116 | 0x4aac14 | (ram, 0xa76828, 4) = indirect((ram, 0xa76828, 4), (const, 0xb8, 4)) | (ram, 0xa76828, 4) | (ram, 0xa76828, 4), (const, 0xb8, 4) | inferred |
| 117 | 0x4aac14 | (ram, 0xa7682c, 4) = indirect((ram, 0xa7682c, 4), (const, 0xb8, 4)) | (ram, 0xa7682c, 4) | (ram, 0xa7682c, 4), (const, 0xb8, 4) | inferred |
| 118 | 0x4aac14 | (ram, 0xa76830, 4) = indirect((ram, 0xa76830, 4), (const, 0xb8, 4)) | (ram, 0xa76830, 4) | (ram, 0xa76830, 4), (const, 0xb8, 4) | inferred |
| 119 | 0x4aac14 | (ram, 0xa76834, 4) = indirect((ram, 0xa76834, 4), (const, 0xb8, 4)) | (ram, 0xa76834, 4) | (ram, 0xa76834, 4), (const, 0xb8, 4) | inferred |
| 120 | 0x4aac14 | (ram, 0xa76838, 4) = indirect((ram, 0xa76838, 4), (const, 0xb8, 4)) | (ram, 0xa76838, 4) | (ram, 0xa76838, 4), (const, 0xb8, 4) | inferred |
| 121 | 0x4aac14 | (ram, 0xa7683c, 4) = indirect((ram, 0xa7683c, 4), (const, 0xb8, 4)) | (ram, 0xa7683c, 4) | (ram, 0xa7683c, 4), (const, 0xb8, 4) | inferred |
| 122 | 0x4aac14 | (ram, 0xa76840, 4) = indirect((ram, 0xa76840, 4), (const, 0xb8, 4)) | (ram, 0xa76840, 4) | (ram, 0xa76840, 4), (const, 0xb8, 4) | inferred |
| 123 | 0x4aac14 | (ram, 0xa76848, 4) = indirect((ram, 0xa76848, 4), (const, 0xb8, 4)) | (ram, 0xa76848, 4) | (ram, 0xa76848, 4), (const, 0xb8, 4) | inferred |
| 124 | 0x4aac14 | (ram, 0xa7684c, 1) = indirect((ram, 0xa7684c, 1), (const, 0xb8, 4)) | (ram, 0xa7684c, 1) | (ram, 0xa7684c, 1), (const, 0xb8, 4) | inferred |
| 125 | 0x4aac14 | (ram, 0xa7684d, 1) = indirect((ram, 0xa7684d, 1), (const, 0xb8, 4)) | (ram, 0xa7684d, 1) | (ram, 0xa7684d, 1), (const, 0xb8, 4) | inferred |
| 126 | 0x4aac14 | (ram, 0xa76860, 8) = indirect((ram, 0xa76860, 8), (const, 0xb8, 4)) | (ram, 0xa76860, 8) | (ram, 0xa76860, 8), (const, 0xb8, 4) | inferred |
| 127 | 0x4aac14 | (ram, 0xa76868, 8) = indirect((ram, 0xa76868, 8), (const, 0xb8, 4)) | (ram, 0xa76868, 8) | (ram, 0xa76868, 8), (const, 0xb8, 4) | inferred |
| 128 | 0x4aac14 | (unique, 0x100000bf, 8) = ptrsub((const, 0x0, 8), (const, 0xd91b14, 8)) | (unique, 0x100000bf, 8) | (const, 0x0, 8), (const, 0xd91b14, 8) | inferred |
| 129 | 0x4aac14 | (unique, 0x100000c7, 8) = ptradd((unique, 0x100000bf, 8), (const, 0x4, 8), (const, 0x2e, 8)) | (unique, 0x100000c7, 8) | (unique, 0x100000bf, 8), (const, 0x4, 8), (const, 0x2e, 8) | inferred |
| 130 | 0x4aac1c | (ram, 0x32ac60, 8)((unique, 0x100000d7, 8)) |  | (ram, 0x32ac60, 8), (unique, 0x100000d7, 8) | inferred |
| 131 | 0x4aac1c | (ram, 0x95ebf4, 4) = indirect((ram, 0x95ebf4, 4), (const, 0xc1, 4)) | (ram, 0x95ebf4, 4) | (ram, 0x95ebf4, 4), (const, 0xc1, 4) | inferred |
| 132 | 0x4aac1c | (ram, 0x95ebfc, 1) = indirect((ram, 0x95ebfc, 1), (const, 0xc1, 4)) | (ram, 0x95ebfc, 1) | (ram, 0x95ebfc, 1), (const, 0xc1, 4) | inferred |
| 133 | 0x4aac1c | (ram, 0xa76820, 4) = indirect((ram, 0xa76820, 4), (const, 0xc1, 4)) | (ram, 0xa76820, 4) | (ram, 0xa76820, 4), (const, 0xc1, 4) | inferred |
| 134 | 0x4aac1c | (ram, 0xa76824, 4) = indirect((ram, 0xa76824, 4), (const, 0xc1, 4)) | (ram, 0xa76824, 4) | (ram, 0xa76824, 4), (const, 0xc1, 4) | inferred |
| 135 | 0x4aac1c | (ram, 0xa76828, 4) = indirect((ram, 0xa76828, 4), (const, 0xc1, 4)) | (ram, 0xa76828, 4) | (ram, 0xa76828, 4), (const, 0xc1, 4) | inferred |
| 136 | 0x4aac1c | (ram, 0xa7682c, 4) = indirect((ram, 0xa7682c, 4), (const, 0xc1, 4)) | (ram, 0xa7682c, 4) | (ram, 0xa7682c, 4), (const, 0xc1, 4) | inferred |
| 137 | 0x4aac1c | (ram, 0xa76830, 4) = indirect((ram, 0xa76830, 4), (const, 0xc1, 4)) | (ram, 0xa76830, 4) | (ram, 0xa76830, 4), (const, 0xc1, 4) | inferred |
| 138 | 0x4aac1c | (ram, 0xa76834, 4) = indirect((ram, 0xa76834, 4), (const, 0xc1, 4)) | (ram, 0xa76834, 4) | (ram, 0xa76834, 4), (const, 0xc1, 4) | inferred |
| 139 | 0x4aac1c | (ram, 0xa76838, 4) = indirect((ram, 0xa76838, 4), (const, 0xc1, 4)) | (ram, 0xa76838, 4) | (ram, 0xa76838, 4), (const, 0xc1, 4) | inferred |
| 140 | 0x4aac1c | (ram, 0xa7683c, 4) = indirect((ram, 0xa7683c, 4), (const, 0xc1, 4)) | (ram, 0xa7683c, 4) | (ram, 0xa7683c, 4), (const, 0xc1, 4) | inferred |
| 141 | 0x4aac1c | (ram, 0xa76840, 4) = indirect((ram, 0xa76840, 4), (const, 0xc1, 4)) | (ram, 0xa76840, 4) | (ram, 0xa76840, 4), (const, 0xc1, 4) | inferred |
| 142 | 0x4aac1c | (ram, 0xa76848, 4) = indirect((ram, 0xa76848, 4), (const, 0xc1, 4)) | (ram, 0xa76848, 4) | (ram, 0xa76848, 4), (const, 0xc1, 4) | inferred |
| 143 | 0x4aac1c | (ram, 0xa7684c, 1) = indirect((ram, 0xa7684c, 1), (const, 0xc1, 4)) | (ram, 0xa7684c, 1) | (ram, 0xa7684c, 1), (const, 0xc1, 4) | inferred |
| 144 | 0x4aac1c | (ram, 0xa7684d, 1) = indirect((ram, 0xa7684d, 1), (const, 0xc1, 4)) | (ram, 0xa7684d, 1) | (ram, 0xa7684d, 1), (const, 0xc1, 4) | inferred |
| 145 | 0x4aac1c | (ram, 0xa76860, 8) = indirect((ram, 0xa76860, 8), (const, 0xc1, 4)) | (ram, 0xa76860, 8) | (ram, 0xa76860, 8), (const, 0xc1, 4) | inferred |
| 146 | 0x4aac1c | (ram, 0xa76868, 8) = indirect((ram, 0xa76868, 8), (const, 0xc1, 4)) | (ram, 0xa76868, 8) | (ram, 0xa76868, 8), (const, 0xc1, 4) | inferred |
| 147 | 0x4aac1c | (unique, 0x100000cf, 8) = ptrsub((const, 0x0, 8), (const, 0xd91b14, 8)) | (unique, 0x100000cf, 8) | (const, 0x0, 8), (const, 0xd91b14, 8) | inferred |
| 148 | 0x4aac1c | (unique, 0x100000d7, 8) = ptradd((unique, 0x100000cf, 8), (const, 0x5, 8), (const, 0x2e, 8)) | (unique, 0x100000d7, 8) | (unique, 0x100000cf, 8), (const, 0x5, 8), (const, 0x2e, 8) | inferred |
| 149 | 0x4aac24 | (ram, 0x32ac60, 8)((unique, 0x100000e7, 8)) |  | (ram, 0x32ac60, 8), (unique, 0x100000e7, 8) | inferred |
| 150 | 0x4aac24 | (ram, 0x95ebf4, 4) = indirect((ram, 0x95ebf4, 4), (const, 0xca, 4)) | (ram, 0x95ebf4, 4) | (ram, 0x95ebf4, 4), (const, 0xca, 4) | inferred |
| 151 | 0x4aac24 | (ram, 0x95ebfc, 1) = indirect((ram, 0x95ebfc, 1), (const, 0xca, 4)) | (ram, 0x95ebfc, 1) | (ram, 0x95ebfc, 1), (const, 0xca, 4) | inferred |
| 152 | 0x4aac24 | (ram, 0xa76820, 4) = indirect((ram, 0xa76820, 4), (const, 0xca, 4)) | (ram, 0xa76820, 4) | (ram, 0xa76820, 4), (const, 0xca, 4) | inferred |
| 153 | 0x4aac24 | (ram, 0xa76824, 4) = indirect((ram, 0xa76824, 4), (const, 0xca, 4)) | (ram, 0xa76824, 4) | (ram, 0xa76824, 4), (const, 0xca, 4) | inferred |
| 154 | 0x4aac24 | (ram, 0xa76828, 4) = indirect((ram, 0xa76828, 4), (const, 0xca, 4)) | (ram, 0xa76828, 4) | (ram, 0xa76828, 4), (const, 0xca, 4) | inferred |
| 155 | 0x4aac24 | (ram, 0xa7682c, 4) = indirect((ram, 0xa7682c, 4), (const, 0xca, 4)) | (ram, 0xa7682c, 4) | (ram, 0xa7682c, 4), (const, 0xca, 4) | inferred |
| 156 | 0x4aac24 | (ram, 0xa76830, 4) = indirect((ram, 0xa76830, 4), (const, 0xca, 4)) | (ram, 0xa76830, 4) | (ram, 0xa76830, 4), (const, 0xca, 4) | inferred |
| 157 | 0x4aac24 | (ram, 0xa76834, 4) = indirect((ram, 0xa76834, 4), (const, 0xca, 4)) | (ram, 0xa76834, 4) | (ram, 0xa76834, 4), (const, 0xca, 4) | inferred |
| 158 | 0x4aac24 | (ram, 0xa76838, 4) = indirect((ram, 0xa76838, 4), (const, 0xca, 4)) | (ram, 0xa76838, 4) | (ram, 0xa76838, 4), (const, 0xca, 4) | inferred |
| 159 | 0x4aac24 | (ram, 0xa7683c, 4) = indirect((ram, 0xa7683c, 4), (const, 0xca, 4)) | (ram, 0xa7683c, 4) | (ram, 0xa7683c, 4), (const, 0xca, 4) | inferred |
| 160 | 0x4aac24 | (ram, 0xa76840, 4) = indirect((ram, 0xa76840, 4), (const, 0xca, 4)) | (ram, 0xa76840, 4) | (ram, 0xa76840, 4), (const, 0xca, 4) | inferred |
| 161 | 0x4aac24 | (ram, 0xa76848, 4) = indirect((ram, 0xa76848, 4), (const, 0xca, 4)) | (ram, 0xa76848, 4) | (ram, 0xa76848, 4), (const, 0xca, 4) | inferred |
| 162 | 0x4aac24 | (ram, 0xa7684c, 1) = indirect((ram, 0xa7684c, 1), (const, 0xca, 4)) | (ram, 0xa7684c, 1) | (ram, 0xa7684c, 1), (const, 0xca, 4) | inferred |
| 163 | 0x4aac24 | (ram, 0xa7684d, 1) = indirect((ram, 0xa7684d, 1), (const, 0xca, 4)) | (ram, 0xa7684d, 1) | (ram, 0xa7684d, 1), (const, 0xca, 4) | inferred |
| 164 | 0x4aac24 | (ram, 0xa76860, 8) = indirect((ram, 0xa76860, 8), (const, 0xca, 4)) | (ram, 0xa76860, 8) | (ram, 0xa76860, 8), (const, 0xca, 4) | inferred |
| 165 | 0x4aac24 | (ram, 0xa76868, 8) = indirect((ram, 0xa76868, 8), (const, 0xca, 4)) | (ram, 0xa76868, 8) | (ram, 0xa76868, 8), (const, 0xca, 4) | inferred |
| 166 | 0x4aac24 | (unique, 0x100000df, 8) = ptrsub((const, 0x0, 8), (const, 0xd91b14, 8)) | (unique, 0x100000df, 8) | (const, 0x0, 8), (const, 0xd91b14, 8) | inferred |
| 167 | 0x4aac24 | (unique, 0x100000e7, 8) = ptradd((unique, 0x100000df, 8), (const, 0x6, 8), (const, 0x2e, 8)) | (unique, 0x100000e7, 8) | (unique, 0x100000df, 8), (const, 0x6, 8), (const, 0x2e, 8) | inferred |
| 168 | 0x4aac2c | (ram, 0x32ac60, 8)((unique, 0x100000f7, 8)) |  | (ram, 0x32ac60, 8), (unique, 0x100000f7, 8) | inferred |
| 169 | 0x4aac2c | (ram, 0x95ebf4, 4) = indirect((ram, 0x95ebf4, 4), (const, 0xd3, 4)) | (ram, 0x95ebf4, 4) | (ram, 0x95ebf4, 4), (const, 0xd3, 4) | inferred |
| 170 | 0x4aac2c | (ram, 0x95ebfc, 1) = indirect((ram, 0x95ebfc, 1), (const, 0xd3, 4)) | (ram, 0x95ebfc, 1) | (ram, 0x95ebfc, 1), (const, 0xd3, 4) | inferred |
| 171 | 0x4aac2c | (ram, 0xa76820, 4) = indirect((ram, 0xa76820, 4), (const, 0xd3, 4)) | (ram, 0xa76820, 4) | (ram, 0xa76820, 4), (const, 0xd3, 4) | inferred |
| 172 | 0x4aac2c | (ram, 0xa76824, 4) = indirect((ram, 0xa76824, 4), (const, 0xd3, 4)) | (ram, 0xa76824, 4) | (ram, 0xa76824, 4), (const, 0xd3, 4) | inferred |
| 173 | 0x4aac2c | (ram, 0xa76828, 4) = indirect((ram, 0xa76828, 4), (const, 0xd3, 4)) | (ram, 0xa76828, 4) | (ram, 0xa76828, 4), (const, 0xd3, 4) | inferred |
| 174 | 0x4aac2c | (ram, 0xa7682c, 4) = indirect((ram, 0xa7682c, 4), (const, 0xd3, 4)) | (ram, 0xa7682c, 4) | (ram, 0xa7682c, 4), (const, 0xd3, 4) | inferred |
| 175 | 0x4aac2c | (ram, 0xa76830, 4) = indirect((ram, 0xa76830, 4), (const, 0xd3, 4)) | (ram, 0xa76830, 4) | (ram, 0xa76830, 4), (const, 0xd3, 4) | inferred |
| 176 | 0x4aac2c | (ram, 0xa76834, 4) = indirect((ram, 0xa76834, 4), (const, 0xd3, 4)) | (ram, 0xa76834, 4) | (ram, 0xa76834, 4), (const, 0xd3, 4) | inferred |
| 177 | 0x4aac2c | (ram, 0xa76838, 4) = indirect((ram, 0xa76838, 4), (const, 0xd3, 4)) | (ram, 0xa76838, 4) | (ram, 0xa76838, 4), (const, 0xd3, 4) | inferred |
| 178 | 0x4aac2c | (ram, 0xa7683c, 4) = indirect((ram, 0xa7683c, 4), (const, 0xd3, 4)) | (ram, 0xa7683c, 4) | (ram, 0xa7683c, 4), (const, 0xd3, 4) | inferred |
| 179 | 0x4aac2c | (ram, 0xa76840, 4) = indirect((ram, 0xa76840, 4), (const, 0xd3, 4)) | (ram, 0xa76840, 4) | (ram, 0xa76840, 4), (const, 0xd3, 4) | inferred |
| 180 | 0x4aac2c | (ram, 0xa76848, 4) = indirect((ram, 0xa76848, 4), (const, 0xd3, 4)) | (ram, 0xa76848, 4) | (ram, 0xa76848, 4), (const, 0xd3, 4) | inferred |
| 181 | 0x4aac2c | (ram, 0xa7684c, 1) = indirect((ram, 0xa7684c, 1), (const, 0xd3, 4)) | (ram, 0xa7684c, 1) | (ram, 0xa7684c, 1), (const, 0xd3, 4) | inferred |
| 182 | 0x4aac2c | (ram, 0xa7684d, 1) = indirect((ram, 0xa7684d, 1), (const, 0xd3, 4)) | (ram, 0xa7684d, 1) | (ram, 0xa7684d, 1), (const, 0xd3, 4) | inferred |
| 183 | 0x4aac2c | (ram, 0xa76860, 8) = indirect((ram, 0xa76860, 8), (const, 0xd3, 4)) | (ram, 0xa76860, 8) | (ram, 0xa76860, 8), (const, 0xd3, 4) | inferred |
| 184 | 0x4aac2c | (ram, 0xa76868, 8) = indirect((ram, 0xa76868, 8), (const, 0xd3, 4)) | (ram, 0xa76868, 8) | (ram, 0xa76868, 8), (const, 0xd3, 4) | inferred |
| 185 | 0x4aac2c | (unique, 0x100000ef, 8) = ptrsub((const, 0x0, 8), (const, 0xd91b14, 8)) | (unique, 0x100000ef, 8) | (const, 0x0, 8), (const, 0xd91b14, 8) | inferred |
| 186 | 0x4aac2c | (unique, 0x100000f7, 8) = ptradd((unique, 0x100000ef, 8), (const, 0x7, 8), (const, 0x2e, 8)) | (unique, 0x100000f7, 8) | (unique, 0x100000ef, 8), (const, 0x7, 8), (const, 0x2e, 8) | inferred |
| 187 | 0x4aac34 | (ram, 0x32ac60, 8)((unique, 0x10000107, 8)) |  | (ram, 0x32ac60, 8), (unique, 0x10000107, 8) | inferred |
| 188 | 0x4aac34 | (ram, 0x95ebf4, 4) = indirect((ram, 0x95ebf4, 4), (const, 0xdc, 4)) | (ram, 0x95ebf4, 4) | (ram, 0x95ebf4, 4), (const, 0xdc, 4) | inferred |
| 189 | 0x4aac34 | (ram, 0x95ebfc, 1) = indirect((ram, 0x95ebfc, 1), (const, 0xdc, 4)) | (ram, 0x95ebfc, 1) | (ram, 0x95ebfc, 1), (const, 0xdc, 4) | inferred |
| 190 | 0x4aac34 | (ram, 0xa76820, 4) = indirect((ram, 0xa76820, 4), (const, 0xdc, 4)) | (ram, 0xa76820, 4) | (ram, 0xa76820, 4), (const, 0xdc, 4) | inferred |
| 191 | 0x4aac34 | (ram, 0xa76824, 4) = indirect((ram, 0xa76824, 4), (const, 0xdc, 4)) | (ram, 0xa76824, 4) | (ram, 0xa76824, 4), (const, 0xdc, 4) | inferred |
| 192 | 0x4aac34 | (ram, 0xa76828, 4) = indirect((ram, 0xa76828, 4), (const, 0xdc, 4)) | (ram, 0xa76828, 4) | (ram, 0xa76828, 4), (const, 0xdc, 4) | inferred |
| 193 | 0x4aac34 | (ram, 0xa7682c, 4) = indirect((ram, 0xa7682c, 4), (const, 0xdc, 4)) | (ram, 0xa7682c, 4) | (ram, 0xa7682c, 4), (const, 0xdc, 4) | inferred |
| 194 | 0x4aac34 | (ram, 0xa76830, 4) = indirect((ram, 0xa76830, 4), (const, 0xdc, 4)) | (ram, 0xa76830, 4) | (ram, 0xa76830, 4), (const, 0xdc, 4) | inferred |
| 195 | 0x4aac34 | (ram, 0xa76834, 4) = indirect((ram, 0xa76834, 4), (const, 0xdc, 4)) | (ram, 0xa76834, 4) | (ram, 0xa76834, 4), (const, 0xdc, 4) | inferred |
| 196 | 0x4aac34 | (ram, 0xa76838, 4) = indirect((ram, 0xa76838, 4), (const, 0xdc, 4)) | (ram, 0xa76838, 4) | (ram, 0xa76838, 4), (const, 0xdc, 4) | inferred |
| 197 | 0x4aac34 | (ram, 0xa7683c, 4) = indirect((ram, 0xa7683c, 4), (const, 0xdc, 4)) | (ram, 0xa7683c, 4) | (ram, 0xa7683c, 4), (const, 0xdc, 4) | inferred |
| 198 | 0x4aac34 | (ram, 0xa76840, 4) = indirect((ram, 0xa76840, 4), (const, 0xdc, 4)) | (ram, 0xa76840, 4) | (ram, 0xa76840, 4), (const, 0xdc, 4) | inferred |
| 199 | 0x4aac34 | (ram, 0xa76848, 4) = indirect((ram, 0xa76848, 4), (const, 0xdc, 4)) | (ram, 0xa76848, 4) | (ram, 0xa76848, 4), (const, 0xdc, 4) | inferred |
| 200 | 0x4aac34 | (ram, 0xa7684c, 1) = indirect((ram, 0xa7684c, 1), (const, 0xdc, 4)) | (ram, 0xa7684c, 1) | (ram, 0xa7684c, 1), (const, 0xdc, 4) | inferred |
| 201 | 0x4aac34 | (ram, 0xa7684d, 1) = indirect((ram, 0xa7684d, 1), (const, 0xdc, 4)) | (ram, 0xa7684d, 1) | (ram, 0xa7684d, 1), (const, 0xdc, 4) | inferred |
| 202 | 0x4aac34 | (ram, 0xa76860, 8) = indirect((ram, 0xa76860, 8), (const, 0xdc, 4)) | (ram, 0xa76860, 8) | (ram, 0xa76860, 8), (const, 0xdc, 4) | inferred |
| 203 | 0x4aac34 | (ram, 0xa76868, 8) = indirect((ram, 0xa76868, 8), (const, 0xdc, 4)) | (ram, 0xa76868, 8) | (ram, 0xa76868, 8), (const, 0xdc, 4) | inferred |
| 204 | 0x4aac34 | (unique, 0x100000ff, 8) = ptrsub((const, 0x0, 8), (const, 0xd91b14, 8)) | (unique, 0x100000ff, 8) | (const, 0x0, 8), (const, 0xd91b14, 8) | inferred |
| 205 | 0x4aac34 | (unique, 0x10000107, 8) = ptradd((unique, 0x100000ff, 8), (const, 0x8, 8), (const, 0x2e, 8)) | (unique, 0x10000107, 8) | (unique, 0x100000ff, 8), (const, 0x8, 8), (const, 0x2e, 8) | inferred |
| 206 | 0x4aac3c | (ram, 0x32ac60, 8)((unique, 0x10000117, 8)) |  | (ram, 0x32ac60, 8), (unique, 0x10000117, 8) | inferred |
| 207 | 0x4aac3c | (ram, 0x95ebf4, 4) = indirect((ram, 0x95ebf4, 4), (const, 0xe5, 4)) | (ram, 0x95ebf4, 4) | (ram, 0x95ebf4, 4), (const, 0xe5, 4) | inferred |
| 208 | 0x4aac3c | (ram, 0x95ebfc, 1) = indirect((ram, 0x95ebfc, 1), (const, 0xe5, 4)) | (ram, 0x95ebfc, 1) | (ram, 0x95ebfc, 1), (const, 0xe5, 4) | inferred |
| 209 | 0x4aac3c | (ram, 0xa76820, 4) = indirect((ram, 0xa76820, 4), (const, 0xe5, 4)) | (ram, 0xa76820, 4) | (ram, 0xa76820, 4), (const, 0xe5, 4) | inferred |
| 210 | 0x4aac3c | (ram, 0xa76824, 4) = indirect((ram, 0xa76824, 4), (const, 0xe5, 4)) | (ram, 0xa76824, 4) | (ram, 0xa76824, 4), (const, 0xe5, 4) | inferred |
| 211 | 0x4aac3c | (ram, 0xa76828, 4) = indirect((ram, 0xa76828, 4), (const, 0xe5, 4)) | (ram, 0xa76828, 4) | (ram, 0xa76828, 4), (const, 0xe5, 4) | inferred |
| 212 | 0x4aac3c | (ram, 0xa7682c, 4) = indirect((ram, 0xa7682c, 4), (const, 0xe5, 4)) | (ram, 0xa7682c, 4) | (ram, 0xa7682c, 4), (const, 0xe5, 4) | inferred |
| 213 | 0x4aac3c | (ram, 0xa76830, 4) = indirect((ram, 0xa76830, 4), (const, 0xe5, 4)) | (ram, 0xa76830, 4) | (ram, 0xa76830, 4), (const, 0xe5, 4) | inferred |
| 214 | 0x4aac3c | (ram, 0xa76834, 4) = indirect((ram, 0xa76834, 4), (const, 0xe5, 4)) | (ram, 0xa76834, 4) | (ram, 0xa76834, 4), (const, 0xe5, 4) | inferred |
| 215 | 0x4aac3c | (ram, 0xa76838, 4) = indirect((ram, 0xa76838, 4), (const, 0xe5, 4)) | (ram, 0xa76838, 4) | (ram, 0xa76838, 4), (const, 0xe5, 4) | inferred |
| 216 | 0x4aac3c | (ram, 0xa7683c, 4) = indirect((ram, 0xa7683c, 4), (const, 0xe5, 4)) | (ram, 0xa7683c, 4) | (ram, 0xa7683c, 4), (const, 0xe5, 4) | inferred |
| 217 | 0x4aac3c | (ram, 0xa76840, 4) = indirect((ram, 0xa76840, 4), (const, 0xe5, 4)) | (ram, 0xa76840, 4) | (ram, 0xa76840, 4), (const, 0xe5, 4) | inferred |
| 218 | 0x4aac3c | (ram, 0xa76848, 4) = indirect((ram, 0xa76848, 4), (const, 0xe5, 4)) | (ram, 0xa76848, 4) | (ram, 0xa76848, 4), (const, 0xe5, 4) | inferred |
| 219 | 0x4aac3c | (ram, 0xa7684c, 1) = indirect((ram, 0xa7684c, 1), (const, 0xe5, 4)) | (ram, 0xa7684c, 1) | (ram, 0xa7684c, 1), (const, 0xe5, 4) | inferred |
| 220 | 0x4aac3c | (ram, 0xa7684d, 1) = indirect((ram, 0xa7684d, 1), (const, 0xe5, 4)) | (ram, 0xa7684d, 1) | (ram, 0xa7684d, 1), (const, 0xe5, 4) | inferred |
| 221 | 0x4aac3c | (ram, 0xa76860, 8) = indirect((ram, 0xa76860, 8), (const, 0xe5, 4)) | (ram, 0xa76860, 8) | (ram, 0xa76860, 8), (const, 0xe5, 4) | inferred |
| 222 | 0x4aac3c | (ram, 0xa76868, 8) = indirect((ram, 0xa76868, 8), (const, 0xe5, 4)) | (ram, 0xa76868, 8) | (ram, 0xa76868, 8), (const, 0xe5, 4) | inferred |
| 223 | 0x4aac3c | (unique, 0x1000010f, 8) = ptrsub((const, 0x0, 8), (const, 0xd91b14, 8)) | (unique, 0x1000010f, 8) | (const, 0x0, 8), (const, 0xd91b14, 8) | inferred |
| 224 | 0x4aac3c | (unique, 0x10000117, 8) = ptradd((unique, 0x1000010f, 8), (const, 0x9, 8), (const, 0x2e, 8)) | (unique, 0x10000117, 8) | (unique, 0x1000010f, 8), (const, 0x9, 8), (const, 0x2e, 8) | inferred |
| 225 | 0x4aac44 | (ram, 0x32ac60, 8)((unique, 0x10000127, 8)) |  | (ram, 0x32ac60, 8), (unique, 0x10000127, 8) | inferred |
| 226 | 0x4aac44 | (ram, 0x95ebf4, 4) = indirect((ram, 0x95ebf4, 4), (const, 0xee, 4)) | (ram, 0x95ebf4, 4) | (ram, 0x95ebf4, 4), (const, 0xee, 4) | inferred |
| 227 | 0x4aac44 | (ram, 0x95ebfc, 1) = indirect((ram, 0x95ebfc, 1), (const, 0xee, 4)) | (ram, 0x95ebfc, 1) | (ram, 0x95ebfc, 1), (const, 0xee, 4) | inferred |
| 228 | 0x4aac44 | (ram, 0xa76820, 4) = indirect((ram, 0xa76820, 4), (const, 0xee, 4)) | (ram, 0xa76820, 4) | (ram, 0xa76820, 4), (const, 0xee, 4) | inferred |
| 229 | 0x4aac44 | (ram, 0xa76824, 4) = indirect((ram, 0xa76824, 4), (const, 0xee, 4)) | (ram, 0xa76824, 4) | (ram, 0xa76824, 4), (const, 0xee, 4) | inferred |
| 230 | 0x4aac44 | (ram, 0xa76828, 4) = indirect((ram, 0xa76828, 4), (const, 0xee, 4)) | (ram, 0xa76828, 4) | (ram, 0xa76828, 4), (const, 0xee, 4) | inferred |
| 231 | 0x4aac44 | (ram, 0xa7682c, 4) = indirect((ram, 0xa7682c, 4), (const, 0xee, 4)) | (ram, 0xa7682c, 4) | (ram, 0xa7682c, 4), (const, 0xee, 4) | inferred |
| 232 | 0x4aac44 | (ram, 0xa76830, 4) = indirect((ram, 0xa76830, 4), (const, 0xee, 4)) | (ram, 0xa76830, 4) | (ram, 0xa76830, 4), (const, 0xee, 4) | inferred |
| 233 | 0x4aac44 | (ram, 0xa76834, 4) = indirect((ram, 0xa76834, 4), (const, 0xee, 4)) | (ram, 0xa76834, 4) | (ram, 0xa76834, 4), (const, 0xee, 4) | inferred |
| 234 | 0x4aac44 | (ram, 0xa76838, 4) = indirect((ram, 0xa76838, 4), (const, 0xee, 4)) | (ram, 0xa76838, 4) | (ram, 0xa76838, 4), (const, 0xee, 4) | inferred |
| 235 | 0x4aac44 | (ram, 0xa7683c, 4) = indirect((ram, 0xa7683c, 4), (const, 0xee, 4)) | (ram, 0xa7683c, 4) | (ram, 0xa7683c, 4), (const, 0xee, 4) | inferred |
| 236 | 0x4aac44 | (ram, 0xa76840, 4) = indirect((ram, 0xa76840, 4), (const, 0xee, 4)) | (ram, 0xa76840, 4) | (ram, 0xa76840, 4), (const, 0xee, 4) | inferred |
| 237 | 0x4aac44 | (ram, 0xa76848, 4) = indirect((ram, 0xa76848, 4), (const, 0xee, 4)) | (ram, 0xa76848, 4) | (ram, 0xa76848, 4), (const, 0xee, 4) | inferred |
| 238 | 0x4aac44 | (ram, 0xa7684c, 1) = indirect((ram, 0xa7684c, 1), (const, 0xee, 4)) | (ram, 0xa7684c, 1) | (ram, 0xa7684c, 1), (const, 0xee, 4) | inferred |
| 239 | 0x4aac44 | (ram, 0xa7684d, 1) = indirect((ram, 0xa7684d, 1), (const, 0xee, 4)) | (ram, 0xa7684d, 1) | (ram, 0xa7684d, 1), (const, 0xee, 4) | inferred |
| 240 | 0x4aac44 | (ram, 0xa76860, 8) = indirect((ram, 0xa76860, 8), (const, 0xee, 4)) | (ram, 0xa76860, 8) | (ram, 0xa76860, 8), (const, 0xee, 4) | inferred |
| 241 | 0x4aac44 | (ram, 0xa76868, 8) = indirect((ram, 0xa76868, 8), (const, 0xee, 4)) | (ram, 0xa76868, 8) | (ram, 0xa76868, 8), (const, 0xee, 4) | inferred |
| 242 | 0x4aac44 | (unique, 0x1000011f, 8) = ptrsub((const, 0x0, 8), (const, 0xd91b14, 8)) | (unique, 0x1000011f, 8) | (const, 0x0, 8), (const, 0xd91b14, 8) | inferred |
| 243 | 0x4aac44 | (unique, 0x10000127, 8) = ptradd((unique, 0x1000011f, 8), (const, 0xa, 8), (const, 0x2e, 8)) | (unique, 0x10000127, 8) | (unique, 0x1000011f, 8), (const, 0xa, 8), (const, 0x2e, 8) | inferred |
| 244 | 0x4aac50 | (ram, 0x32ac60, 8)((unique, 0x1000012f, 8)) |  | (ram, 0x32ac60, 8), (unique, 0x1000012f, 8) | inferred |
| 245 | 0x4aac50 | (ram, 0x95ebf4, 4) = indirect((ram, 0x95ebf4, 4), (const, 0xf3, 4)) | (ram, 0x95ebf4, 4) | (ram, 0x95ebf4, 4), (const, 0xf3, 4) | inferred |
| 246 | 0x4aac50 | (ram, 0x95ebfc, 1) = indirect((ram, 0x95ebfc, 1), (const, 0xf3, 4)) | (ram, 0x95ebfc, 1) | (ram, 0x95ebfc, 1), (const, 0xf3, 4) | inferred |
| 247 | 0x4aac50 | (ram, 0xa76820, 4) = indirect((ram, 0xa76820, 4), (const, 0xf3, 4)) | (ram, 0xa76820, 4) | (ram, 0xa76820, 4), (const, 0xf3, 4) | inferred |
| 248 | 0x4aac50 | (ram, 0xa76824, 4) = indirect((ram, 0xa76824, 4), (const, 0xf3, 4)) | (ram, 0xa76824, 4) | (ram, 0xa76824, 4), (const, 0xf3, 4) | inferred |
| 249 | 0x4aac50 | (ram, 0xa76828, 4) = indirect((ram, 0xa76828, 4), (const, 0xf3, 4)) | (ram, 0xa76828, 4) | (ram, 0xa76828, 4), (const, 0xf3, 4) | inferred |
| 250 | 0x4aac50 | (ram, 0xa7682c, 4) = indirect((ram, 0xa7682c, 4), (const, 0xf3, 4)) | (ram, 0xa7682c, 4) | (ram, 0xa7682c, 4), (const, 0xf3, 4) | inferred |
| 251 | 0x4aac50 | (ram, 0xa76830, 4) = indirect((ram, 0xa76830, 4), (const, 0xf3, 4)) | (ram, 0xa76830, 4) | (ram, 0xa76830, 4), (const, 0xf3, 4) | inferred |
| 252 | 0x4aac50 | (ram, 0xa76834, 4) = indirect((ram, 0xa76834, 4), (const, 0xf3, 4)) | (ram, 0xa76834, 4) | (ram, 0xa76834, 4), (const, 0xf3, 4) | inferred |
| 253 | 0x4aac50 | (ram, 0xa76838, 4) = indirect((ram, 0xa76838, 4), (const, 0xf3, 4)) | (ram, 0xa76838, 4) | (ram, 0xa76838, 4), (const, 0xf3, 4) | inferred |
| 254 | 0x4aac50 | (ram, 0xa7683c, 4) = indirect((ram, 0xa7683c, 4), (const, 0xf3, 4)) | (ram, 0xa7683c, 4) | (ram, 0xa7683c, 4), (const, 0xf3, 4) | inferred |
| 255 | 0x4aac50 | (ram, 0xa76840, 4) = indirect((ram, 0xa76840, 4), (const, 0xf3, 4)) | (ram, 0xa76840, 4) | (ram, 0xa76840, 4), (const, 0xf3, 4) | inferred |
| 256 | 0x4aac50 | (ram, 0xa76848, 4) = indirect((ram, 0xa76848, 4), (const, 0xf3, 4)) | (ram, 0xa76848, 4) | (ram, 0xa76848, 4), (const, 0xf3, 4) | inferred |
| 257 | 0x4aac50 | (ram, 0xa7684c, 1) = indirect((ram, 0xa7684c, 1), (const, 0xf3, 4)) | (ram, 0xa7684c, 1) | (ram, 0xa7684c, 1), (const, 0xf3, 4) | inferred |
| 258 | 0x4aac50 | (ram, 0xa7684d, 1) = indirect((ram, 0xa7684d, 1), (const, 0xf3, 4)) | (ram, 0xa7684d, 1) | (ram, 0xa7684d, 1), (const, 0xf3, 4) | inferred |
| 259 | 0x4aac50 | (ram, 0xa76860, 8) = indirect((ram, 0xa76860, 8), (const, 0xf3, 4)) | (ram, 0xa76860, 8) | (ram, 0xa76860, 8), (const, 0xf3, 4) | inferred |
| 260 | 0x4aac50 | (ram, 0xa76868, 8) = indirect((ram, 0xa76868, 8), (const, 0xf3, 4)) | (ram, 0xa76868, 8) | (ram, 0xa76868, 8), (const, 0xf3, 4) | inferred |
| 261 | 0x4aac50 | (unique, 0x1000012f, 8) = ptrsub((const, 0x0, 8), (const, 0xd91d0e, 8)) | (unique, 0x1000012f, 8) | (const, 0x0, 8), (const, 0xd91d0e, 8) | inferred |
| 262 | 0x4aac5c | (ram, 0x32ac60, 8)((unique, 0x10000137, 8)) |  | (ram, 0x32ac60, 8), (unique, 0x10000137, 8) | inferred |
| 263 | 0x4aac5c | (ram, 0x95ebf4, 4) = indirect((ram, 0x95ebf4, 4), (const, 0xf8, 4)) | (ram, 0x95ebf4, 4) | (ram, 0x95ebf4, 4), (const, 0xf8, 4) | inferred |
| 264 | 0x4aac5c | (ram, 0x95ebfc, 1) = indirect((ram, 0x95ebfc, 1), (const, 0xf8, 4)) | (ram, 0x95ebfc, 1) | (ram, 0x95ebfc, 1), (const, 0xf8, 4) | inferred |
| 265 | 0x4aac5c | (ram, 0xa76820, 4) = indirect((ram, 0xa76820, 4), (const, 0xf8, 4)) | (ram, 0xa76820, 4) | (ram, 0xa76820, 4), (const, 0xf8, 4) | inferred |
| 266 | 0x4aac5c | (ram, 0xa76824, 4) = indirect((ram, 0xa76824, 4), (const, 0xf8, 4)) | (ram, 0xa76824, 4) | (ram, 0xa76824, 4), (const, 0xf8, 4) | inferred |
| 267 | 0x4aac5c | (ram, 0xa76828, 4) = indirect((ram, 0xa76828, 4), (const, 0xf8, 4)) | (ram, 0xa76828, 4) | (ram, 0xa76828, 4), (const, 0xf8, 4) | inferred |
| 268 | 0x4aac5c | (ram, 0xa7682c, 4) = indirect((ram, 0xa7682c, 4), (const, 0xf8, 4)) | (ram, 0xa7682c, 4) | (ram, 0xa7682c, 4), (const, 0xf8, 4) | inferred |
| 269 | 0x4aac5c | (ram, 0xa76830, 4) = indirect((ram, 0xa76830, 4), (const, 0xf8, 4)) | (ram, 0xa76830, 4) | (ram, 0xa76830, 4), (const, 0xf8, 4) | inferred |
| 270 | 0x4aac5c | (ram, 0xa76834, 4) = indirect((ram, 0xa76834, 4), (const, 0xf8, 4)) | (ram, 0xa76834, 4) | (ram, 0xa76834, 4), (const, 0xf8, 4) | inferred |
| 271 | 0x4aac5c | (ram, 0xa76838, 4) = indirect((ram, 0xa76838, 4), (const, 0xf8, 4)) | (ram, 0xa76838, 4) | (ram, 0xa76838, 4), (const, 0xf8, 4) | inferred |
| 272 | 0x4aac5c | (ram, 0xa7683c, 4) = indirect((ram, 0xa7683c, 4), (const, 0xf8, 4)) | (ram, 0xa7683c, 4) | (ram, 0xa7683c, 4), (const, 0xf8, 4) | inferred |
| 273 | 0x4aac5c | (ram, 0xa76840, 4) = indirect((ram, 0xa76840, 4), (const, 0xf8, 4)) | (ram, 0xa76840, 4) | (ram, 0xa76840, 4), (const, 0xf8, 4) | inferred |
| 274 | 0x4aac5c | (ram, 0xa76848, 4) = indirect((ram, 0xa76848, 4), (const, 0xf8, 4)) | (ram, 0xa76848, 4) | (ram, 0xa76848, 4), (const, 0xf8, 4) | inferred |
| 275 | 0x4aac5c | (ram, 0xa7684c, 1) = indirect((ram, 0xa7684c, 1), (const, 0xf8, 4)) | (ram, 0xa7684c, 1) | (ram, 0xa7684c, 1), (const, 0xf8, 4) | inferred |
| 276 | 0x4aac5c | (ram, 0xa7684d, 1) = indirect((ram, 0xa7684d, 1), (const, 0xf8, 4)) | (ram, 0xa7684d, 1) | (ram, 0xa7684d, 1), (const, 0xf8, 4) | inferred |
| 277 | 0x4aac5c | (ram, 0xa76860, 8) = indirect((ram, 0xa76860, 8), (const, 0xf8, 4)) | (ram, 0xa76860, 8) | (ram, 0xa76860, 8), (const, 0xf8, 4) | inferred |
| 278 | 0x4aac5c | (ram, 0xa76868, 8) = indirect((ram, 0xa76868, 8), (const, 0xf8, 4)) | (ram, 0xa76868, 8) | (ram, 0xa76868, 8), (const, 0xf8, 4) | inferred |
| 279 | 0x4aac5c | (unique, 0x10000137, 8) = ptrsub((const, 0x0, 8), (const, 0xd91d3c, 8)) | (unique, 0x10000137, 8) | (const, 0x0, 8), (const, 0xd91d3c, 8) | inferred |
| 280 | 0x4aac70 | (ram, 0x32ac60, 8)((unique, 0x1000013f, 8)) |  | (ram, 0x32ac60, 8), (unique, 0x1000013f, 8) | inferred |
| 281 | 0x4aac70 | return  |  | (const, 0x0, 8) | inferred |
| 282 | 0x4aac70 | (ram, 0x95ebf4, 4) = indirect((ram, 0x95ebf4, 4), (const, 0x105, 4)) | (ram, 0x95ebf4, 4) | (ram, 0x95ebf4, 4), (const, 0x105, 4) | inferred |
| 283 | 0x4aac70 | (ram, 0x95ebf4, 4) = copy((ram, 0x95ebf4, 4)) | (ram, 0x95ebf4, 4) | (ram, 0x95ebf4, 4) | inferred |
| 284 | 0x4aac70 | (ram, 0x95ebfc, 1) = indirect((ram, 0x95ebfc, 1), (const, 0x105, 4)) | (ram, 0x95ebfc, 1) | (ram, 0x95ebfc, 1), (const, 0x105, 4) | inferred |
| 285 | 0x4aac70 | (ram, 0x95ebfc, 1) = copy((ram, 0x95ebfc, 1)) | (ram, 0x95ebfc, 1) | (ram, 0x95ebfc, 1) | inferred |
| 286 | 0x4aac70 | (ram, 0xa76820, 4) = indirect((ram, 0xa76820, 4), (const, 0x105, 4)) | (ram, 0xa76820, 4) | (ram, 0xa76820, 4), (const, 0x105, 4) | inferred |
| 287 | 0x4aac70 | (ram, 0xa76820, 4) = copy((ram, 0xa76820, 4)) | (ram, 0xa76820, 4) | (ram, 0xa76820, 4) | inferred |
| 288 | 0x4aac70 | (ram, 0xa76824, 4) = indirect((ram, 0xa76824, 4), (const, 0x105, 4)) | (ram, 0xa76824, 4) | (ram, 0xa76824, 4), (const, 0x105, 4) | inferred |
| 289 | 0x4aac70 | (ram, 0xa76824, 4) = copy((ram, 0xa76824, 4)) | (ram, 0xa76824, 4) | (ram, 0xa76824, 4) | inferred |
| 290 | 0x4aac70 | (ram, 0xa76828, 4) = indirect((ram, 0xa76828, 4), (const, 0x105, 4)) | (ram, 0xa76828, 4) | (ram, 0xa76828, 4), (const, 0x105, 4) | inferred |
| 291 | 0x4aac70 | (ram, 0xa76828, 4) = copy((ram, 0xa76828, 4)) | (ram, 0xa76828, 4) | (ram, 0xa76828, 4) | inferred |
| 292 | 0x4aac70 | (ram, 0xa7682c, 4) = indirect((ram, 0xa7682c, 4), (const, 0x105, 4)) | (ram, 0xa7682c, 4) | (ram, 0xa7682c, 4), (const, 0x105, 4) | inferred |
| 293 | 0x4aac70 | (ram, 0xa7682c, 4) = copy((ram, 0xa7682c, 4)) | (ram, 0xa7682c, 4) | (ram, 0xa7682c, 4) | inferred |
| 294 | 0x4aac70 | (ram, 0xa76830, 4) = indirect((ram, 0xa76830, 4), (const, 0x105, 4)) | (ram, 0xa76830, 4) | (ram, 0xa76830, 4), (const, 0x105, 4) | inferred |
| 295 | 0x4aac70 | (ram, 0xa76830, 4) = copy((ram, 0xa76830, 4)) | (ram, 0xa76830, 4) | (ram, 0xa76830, 4) | inferred |
| 296 | 0x4aac70 | (ram, 0xa76834, 4) = indirect((ram, 0xa76834, 4), (const, 0x105, 4)) | (ram, 0xa76834, 4) | (ram, 0xa76834, 4), (const, 0x105, 4) | inferred |
| 297 | 0x4aac70 | (ram, 0xa76834, 4) = copy((ram, 0xa76834, 4)) | (ram, 0xa76834, 4) | (ram, 0xa76834, 4) | inferred |
| 298 | 0x4aac70 | (ram, 0xa76838, 4) = indirect((ram, 0xa76838, 4), (const, 0x105, 4)) | (ram, 0xa76838, 4) | (ram, 0xa76838, 4), (const, 0x105, 4) | inferred |
| 299 | 0x4aac70 | (ram, 0xa76838, 4) = copy((ram, 0xa76838, 4)) | (ram, 0xa76838, 4) | (ram, 0xa76838, 4) | inferred |
| 300 | 0x4aac70 | (ram, 0xa7683c, 4) = indirect((ram, 0xa7683c, 4), (const, 0x105, 4)) | (ram, 0xa7683c, 4) | (ram, 0xa7683c, 4), (const, 0x105, 4) | inferred |
| 301 | 0x4aac70 | (ram, 0xa7683c, 4) = copy((ram, 0xa7683c, 4)) | (ram, 0xa7683c, 4) | (ram, 0xa7683c, 4) | inferred |
| 302 | 0x4aac70 | (ram, 0xa76840, 4) = indirect((ram, 0xa76840, 4), (const, 0x105, 4)) | (ram, 0xa76840, 4) | (ram, 0xa76840, 4), (const, 0x105, 4) | inferred |
| 303 | 0x4aac70 | (ram, 0xa76840, 4) = copy((ram, 0xa76840, 4)) | (ram, 0xa76840, 4) | (ram, 0xa76840, 4) | inferred |
| 304 | 0x4aac70 | (ram, 0xa76848, 4) = indirect((ram, 0xa76848, 4), (const, 0x105, 4)) | (ram, 0xa76848, 4) | (ram, 0xa76848, 4), (const, 0x105, 4) | inferred |
| 305 | 0x4aac70 | (ram, 0xa76848, 4) = copy((ram, 0xa76848, 4)) | (ram, 0xa76848, 4) | (ram, 0xa76848, 4) | inferred |
| 306 | 0x4aac70 | (ram, 0xa7684c, 1) = indirect((ram, 0xa7684c, 1), (const, 0x105, 4)) | (ram, 0xa7684c, 1) | (ram, 0xa7684c, 1), (const, 0x105, 4) | inferred |
| 307 | 0x4aac70 | (ram, 0xa7684c, 1) = copy((ram, 0xa7684c, 1)) | (ram, 0xa7684c, 1) | (ram, 0xa7684c, 1) | inferred |
| 308 | 0x4aac70 | (ram, 0xa7684d, 1) = indirect((ram, 0xa7684d, 1), (const, 0x105, 4)) | (ram, 0xa7684d, 1) | (ram, 0xa7684d, 1), (const, 0x105, 4) | inferred |
| 309 | 0x4aac70 | (ram, 0xa7684d, 1) = copy((ram, 0xa7684d, 1)) | (ram, 0xa7684d, 1) | (ram, 0xa7684d, 1) | inferred |
| 310 | 0x4aac70 | (ram, 0xa76860, 8) = indirect((ram, 0xa76860, 8), (const, 0x105, 4)) | (ram, 0xa76860, 8) | (ram, 0xa76860, 8), (const, 0x105, 4) | inferred |
| 311 | 0x4aac70 | (ram, 0xa76860, 8) = copy((ram, 0xa76860, 8)) | (ram, 0xa76860, 8) | (ram, 0xa76860, 8) | inferred |
| 312 | 0x4aac70 | (ram, 0xa76868, 8) = indirect((ram, 0xa76868, 8), (const, 0x105, 4)) | (ram, 0xa76868, 8) | (ram, 0xa76868, 8), (const, 0x105, 4) | inferred |
| 313 | 0x4aac70 | (ram, 0xa76868, 8) = copy((ram, 0xa76868, 8)) | (ram, 0xa76868, 8) | (ram, 0xa76868, 8) | inferred |
| 314 | 0x4aac70 | (unique, 0x1000013f, 8) = ptrsub((const, 0x0, 8), (const, 0xd91d6a, 8)) | (unique, 0x1000013f, 8) | (const, 0x0, 8), (const, 0xd91d6a, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4aaafc\n0x4aac70"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4aaafc | 0x4aac70 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4aaafc\n0x4aac73"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4aaafc | 0x4aac73 | 94 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x329460, 8) |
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
    Init["Init"]
    Init_caller["Init"]
    Init_caller --> Init
    rand_callee["rand"]
    Init -->|"call"| rand_callee
    Clear_callee["Clear"]
    Init -->|"call"| Clear_callee
    Clear_callee["Clear"]
    Init -->|"call"| Clear_callee
    Clear_callee["Clear"]
    Init -->|"call"| Clear_callee
    Clear_callee["Clear"]
    Init -->|"call"| Clear_callee
    Clear_callee["Clear"]
    Init -->|"call"| Clear_callee
    Clear_callee["Clear"]
    Init -->|"call"| Clear_callee
    Clear_callee["Clear"]
    Init -->|"call"| Clear_callee
    Clear_callee["Clear"]
    Init -->|"call"| Clear_callee
    Clear_callee["Clear"]
    Init -->|"call"| Clear_callee
    Clear_callee["Clear"]
    Init -->|"call"| Clear_callee
    Clear_callee["Clear"]
    Init -->|"call"| Clear_callee
    Clear_callee["Clear"]
    Init -->|"call"| Clear_callee
    Clear_callee["Clear"]
    Init -->|"call"| Clear_callee
    Clear_callee["Clear"]
    Init -->|"call"| Clear_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Init` | `CCarCtrl` | `0x32d9d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x4aab84` | No | Yes | rand |
| `Clear` | `CLoadedCarGroup` | `0x32ac60` | `0x4aabf4` | No | Yes | Clear |
| `Clear` | `CLoadedCarGroup` | `0x32ac60` | `0x4aabfc` | No | Yes | Clear |
| `Clear` | `CLoadedCarGroup` | `0x32ac60` | `0x4aac04` | No | Yes | Clear |
| `Clear` | `CLoadedCarGroup` | `0x32ac60` | `0x4aac0c` | No | Yes | Clear |
| `Clear` | `CLoadedCarGroup` | `0x32ac60` | `0x4aac14` | No | Yes | Clear |
| `Clear` | `CLoadedCarGroup` | `0x32ac60` | `0x4aac1c` | No | Yes | Clear |
| `Clear` | `CLoadedCarGroup` | `0x32ac60` | `0x4aac24` | No | Yes | Clear |
| `Clear` | `CLoadedCarGroup` | `0x32ac60` | `0x4aac2c` | No | Yes | Clear |
| `Clear` | `CLoadedCarGroup` | `0x32ac60` | `0x4aac34` | No | Yes | Clear |
| `Clear` | `CLoadedCarGroup` | `0x32ac60` | `0x4aac3c` | No | Yes | Clear |
| `Clear` | `CLoadedCarGroup` | `0x32ac60` | `0x4aac44` | No | Yes | Clear |
| `Clear` | `CLoadedCarGroup` | `0x32ac60` | `0x4aac50` | No | Yes | Clear |
| `Clear` | `CLoadedCarGroup` | `0x32ac60` | `0x4aac5c` | No | Yes | Clear |
| `Clear` | `CLoadedCarGroup` | `0x32ac60` | `0x4aac70` | No | Yes | Clear |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x947d98` | — | — | DATA | No | Yes |
| `0x32d9dc` | CCarCtrl::Init | CCarCtrl | COMPUTED_CALL | Yes | Yes |
| `0x871250` | — | — | INDIRECTION | No | Yes |
| `0x8b22b0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CCarCtrl::Init | CCarCtrl | WRITE | Yes | Yes |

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

