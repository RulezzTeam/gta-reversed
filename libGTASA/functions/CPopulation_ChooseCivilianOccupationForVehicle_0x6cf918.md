# Function: `ChooseCivilianOccupationForVehicle`

> **Qualified Name:** `CPopulation::ChooseCivilianOccupationForVehicle`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6cf918` |
| **Signature** | `int32 ChooseCivilianOccupationForVehicle(bool bMustBeMale, CVehicle * pVeh)` |
| **Return Type** | `typedef int32 sdword` |
| **Namespace** | `CPopulation` |
| **Class** | `CPopulation` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 125 |
| **Body Range** | `0x6cf918` .. `0x6cfb0b` |

## Function Metadata

**Comment:**

Population.cpp:2587
DWARF DIE: e45636
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6cf918
 * Qualified namespace: CPopulation
 * Class / struct (namespace): CPopulation
 * Signature: int32 ChooseCivilianOccupationForVehicle(bool bMustBeMale, CVehicle * pVeh)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: PedIsAcceptableInCurrentZone @ 0x3231e0 | CPopCycle
 * TYPE: int | int
 * TYPE: bool | bool
 * TYPE: CVehicle * | CVehicle
 * TYPE: long | long
 * TYPE: uint | uint
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Population.cpp:2587
   DWARF DIE: e45636
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

int32 CPopulation::ChooseCivilianOccupationForVehicle(bool bMustBeMale,CVehicle *pVeh)

{
  int MI;
  bool bVar1;
  uint uVar2;
  long lVar3;
  int iVar4;
  int local_64;
  
                    /* Unresolved local var: Int32 Usage@[???]
                       Unresolved local var: CVehicleModelInfo * pModelInfo@[???]
                       Unresolved local var: Int32 VehicleList@[???]
                       Unresolved local var: Int32 i@[???]
                       Unresolved local var: Int32 MI@[???] */
                    /* Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
  uVar2 = (uint)*(char *)((long)&CModelInfo::ms_modelInfoPtrs
                                 [(pVeh->super_CPhysical).super_CEntity.m_nModelIndex][1].
                                 m_pColModel + 5);
  if (uVar2 != 0xffffffff) {
    local_64 = 0;
    do {
      iVar4 = 0;
      do {
        lVar3 = 0;
        do {
                    /* Begin: lexical_block_2
                       Unresolved local var: Int32 Pass@[???] */
          MI = CStreaming::ms_pedsLoaded[lVar3];
                    /* Begin: inline bool HasModelLoaded(int32 index)
                       Begin: inline int32 GetStatus(CStreamingInfo * this) */
                    /* Begin: inline bool8 IsPopulationCheatActive(void) */
                    /* Begin: inline bool CanPedDriveCars(CPedModelInfo * this, uint32 type) */
                    /* Begin: inline bool IsMale(Int32 iOccupation)
                       Unresolved local var: CPedModelInfo * pModelInfo@[???] */
          if (((((-1 < MI) && (CStreaming::ms_aInfoForModel[MI].m_status == '\x01')) &&
               ((iVar4 == 4 || (iVar4 == CModelInfo::ms_modelInfoPtrs[MI]->m_numRefs)))) &&
              ((((((((CCheat::m_aCheatsActive[0x30] != '\0' || CCheat::m_aCheatsActive[0x2f] != '\0'
                     ) || CCheat::m_aCheatsActive[0x31] != '\0') ||
                   CCheat::m_aCheatsActive[0x32] != '\0') || CCheat::m_aCheatsActive[0x34] != '\0')
                 || CCheat::m_aCheatsActive[0x35] != '\0') || CCheat::m_aCheatsActive[0x4e] != '\0')
                || CCheat::m_aCheatsActive[0x53] != '\0' ||
               ((bVar1 = CPopCycle::PedIsAcceptableInCurrentZone(MI), bVar1 &&
                ((1 << (ulong)(uVar2 & 0x1f) &
                 (uint)*(ushort *)(CModelInfo::ms_modelInfoPtrs[MI][1].m_modelName + 8)) != 0))))))
             && ((!bMustBeMale || (*(int *)CModelInfo::ms_modelInfoPtrs[MI][1].m_modelName == 4))))
          {
                    /* Begin: lexical_block_2_5
                       Unresolved local var: bool bIdenticalPedInCar@[???] */
            if (local_64 == 1) {
              return MI;
            }
            bVar1 = false;
            if (pVeh->pDriver != (CPed *)0x0) {
              bVar1 = MI == (pVeh->pDriver->super_CPhysical).super_CEntity.m_nModelIndex;
            }
                    /* Begin: lexical_block_2_5_1
                       Unresolved local var: Int32 P@[???] */
            if (pVeh->pPassengers[0] != (CPed *)0x0) {
                    /* Begin: inline uint32 GetModelIndex(CEntity * this) */
              bVar1 = (bool)(bVar1 | MI == (pVeh->pPassengers[0]->super_CPhysical).super_CEntity.
                                           m_nModelIndex);
            }
            if (pVeh->pPassengers[1] != (CPed *)0x0) {
              bVar1 = (bool)(bVar1 | MI == (pVeh->pPassengers[1]->super_CPhysical).super_CEntity.
                                           m_nModelIndex);
            }
            if (pVeh->pPassengers[2] != (CPed *)0x0) {
              bVar1 = (bool)(bVar1 | MI == (pVeh->pPassengers[2]->super_CPhysical).super_CEntity.
                                           m_nModelIndex);
            }
            if (!bVar1) {
              return MI;
            }
          }
          bVar1 = lVar3 < 7;
          lVar3 = lVar3 + 1;
        } while (bVar1);
        bVar1 = iVar4 < 4;
        iVar4 = iVar4 + 1;
      } while (bVar1);
      bVar1 = local_64 < 1;
      local_64 = local_64 + 1;
    } while (bVar1);
  }
  return 7;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6cf940` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1 | `0x6cf940` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 2 | `0x6cf940` | **PTRSUB** | `(unique, 0x100000ca, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6cf940` | **PTRSUB** | `(unique, 0x1000018a, 8)` | `(unique, 0x100000ca, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6cf940` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000018a, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6cf94c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 6 | `0x6cf94c` | **PTRSUB** | `(unique, 0x100000aa, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6cf94c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000aa, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x6cf950` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 9 | `0x6cf950` | **PTRADD** | `(unique, 0x1000019a, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 10 | `0x6cf950` | **PTRSUB** | `(unique, 0x100001a2, 8)` | `(unique, 0x1000019a, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x6cf950` | **INT_ADD** | `(unique, 0x10000283, 8)` | `(unique, 0x1000027b, 8), (const, 0x5, 8)` | Integer addition |
| 12 | `0x6cf950` | **CAST** | `(unique, 0x1000027b, 8)` | `(unique, 0x100001a2, 8)` | Type cast without changing bit representation |
| 13 | `0x6cf950` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000283, 8)` | Type cast without changing bit representation |
| 14 | `0x6cf954` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 15 | `0x6cf954` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 16 | `0x6cf958` | **CBRANCH** | `` | `(ram, 0x6cfae4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 17 | `0x6cf960` | **COPY** | `(stack, 0xffffffffffffff9c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 18 | `0x6cf96c` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(register, 0x4040, 4), (const, 0x1f, 4)` | Bitwise AND |
| 19 | `0x6cf96c` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 20 | `0x6cf96c` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 21 | `0x6cf984` | **COPY** | `(unique, 0x10000273, 4)` | `(stack, 0xffffffffffffff9c, 4)` | Direct copy/assignment of a value |
| 22 | `0x6cf988` | **COPY** | `(register, 0x40d8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 23 | `0x6cf988` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(unique, 0x10000273, 4), (unique, 0x10000277, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x6cf988` | **MULTIEQUAL** | `(ram, 0xa7690f, 1)` | `(ram, 0xa7690f, 1), (ram, 0xa7690f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x6cf988` | **MULTIEQUAL** | `(ram, 0xa76910, 1)` | `(ram, 0xa76910, 1), (ram, 0xa76910, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x6cf988` | **MULTIEQUAL** | `(ram, 0xa76911, 1)` | `(ram, 0xa76911, 1), (ram, 0xa76911, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x6cf988` | **MULTIEQUAL** | `(ram, 0xa76912, 1)` | `(ram, 0xa76912, 1), (ram, 0xa76912, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x6cf988` | **MULTIEQUAL** | `(ram, 0xa76914, 1)` | `(ram, 0xa76914, 1), (ram, 0xa76914, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x6cf988` | **MULTIEQUAL** | `(ram, 0xa76915, 1)` | `(ram, 0xa76915, 1), (ram, 0xa76915, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x6cf988` | **MULTIEQUAL** | `(ram, 0xa7692e, 1)` | `(ram, 0xa7692e, 1), (ram, 0xa7692e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x6cf988` | **MULTIEQUAL** | `(ram, 0xa76933, 1)` | `(ram, 0xa76933, 1), (ram, 0xa76933, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x6cf988` | **COPY** | `(unique, 0x1000026b, 4)` | `(register, 0x40d8, 4)` | Direct copy/assignment of a value |
| 33 | `0x6cf98c` | **COPY** | `(register, 0x40b8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 34 | `0x6cf98c` | **MULTIEQUAL** | `(register, 0x40d8, 4)` | `(unique, 0x1000026b, 4), (unique, 0x1000026f, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x6cf98c` | **MULTIEQUAL** | `(ram, 0xa7690f, 1)` | `(ram, 0xa7690f, 1), (ram, 0xa7690f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x6cf98c` | **MULTIEQUAL** | `(ram, 0xa76910, 1)` | `(ram, 0xa76910, 1), (ram, 0xa76910, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x6cf98c` | **MULTIEQUAL** | `(ram, 0xa76911, 1)` | `(ram, 0xa76911, 1), (ram, 0xa76911, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x6cf98c` | **MULTIEQUAL** | `(ram, 0xa76912, 1)` | `(ram, 0xa76912, 1), (ram, 0xa76912, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x6cf98c` | **MULTIEQUAL** | `(ram, 0xa76914, 1)` | `(ram, 0xa76914, 1), (ram, 0xa76914, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x6cf98c` | **MULTIEQUAL** | `(ram, 0xa76915, 1)` | `(ram, 0xa76915, 1), (ram, 0xa76915, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x6cf98c` | **MULTIEQUAL** | `(ram, 0xa7692e, 1)` | `(ram, 0xa7692e, 1), (ram, 0xa7692e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x6cf98c` | **MULTIEQUAL** | `(ram, 0xa76933, 1)` | `(ram, 0xa76933, 1), (ram, 0xa76933, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x6cf98c` | **COPY** | `(unique, 0x1000025b, 8)` | `(register, 0x40b8, 8)` | Direct copy/assignment of a value |
| 44 | `0x6cf990` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 45 | `0x6cf990` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(unique, 0x1000025b, 8), (unique, 0x10000263, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x6cf990` | **MULTIEQUAL** | `(ram, 0xa7690f, 1)` | `(ram, 0xa7690f, 1), (ram, 0xa7690f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x6cf990` | **MULTIEQUAL** | `(ram, 0xa76910, 1)` | `(ram, 0xa76910, 1), (ram, 0xa76910, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x6cf990` | **MULTIEQUAL** | `(ram, 0xa76911, 1)` | `(ram, 0xa76911, 1), (ram, 0xa76911, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x6cf990` | **MULTIEQUAL** | `(ram, 0xa76912, 1)` | `(ram, 0xa76912, 1), (ram, 0xa76912, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x6cf990` | **MULTIEQUAL** | `(ram, 0xa76914, 1)` | `(ram, 0xa76914, 1), (ram, 0xa76914, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x6cf990` | **MULTIEQUAL** | `(ram, 0xa76915, 1)` | `(ram, 0xa76915, 1), (ram, 0xa76915, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x6cf990` | **MULTIEQUAL** | `(ram, 0xa7692e, 1)` | `(ram, 0xa7692e, 1), (ram, 0xa7692e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x6cf990` | **MULTIEQUAL** | `(ram, 0xa76933, 1)` | `(ram, 0xa76933, 1), (ram, 0xa76933, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x6cf990` | **PTRSUB** | `(unique, 0x100000a2, 8)` | `(const, 0x0, 8), (const, 0xa72a14, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x6cf990` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000a2, 8), (register, 0x40b8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 56 | `0x6cf994` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (unique, 0x49a00, 4)` | Signed integer less-than (<) |
| 57 | `0x6cf994` | **CBRANCH** | `` | `(ram, 0x6cfab0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 58 | `0x6cf998` | **INT_SEXT** | `(register, 0x40b0, 8)` | `(unique, 0x49a00, 4)` | Sign-extend integer to a larger bit-width |
| 59 | `0x6cf998` | **INT_SEXT** | `(register, 0x40b0, 8)` | `(unique, 0x49a00, 4)` | Sign-extend integer to a larger bit-width |
| 60 | `0x6cf998` | **INT_SEXT** | `(register, 0x40b0, 8)` | `(unique, 0x49a00, 4)` | Sign-extend integer to a larger bit-width |
| 61 | `0x6cf998` | **INT_SEXT** | `(register, 0x40b0, 8)` | `(unique, 0x49a00, 4)` | Sign-extend integer to a larger bit-width |
| 62 | `0x6cf9a0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 63 | `0x6cf9a0` | **PTRSUB** | `(unique, 0x10000092, 8)` | `(const, 0x0, 8), (const, 0x9f2184, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x6cf9a0` | **PTRADD** | `(unique, 0x1000017a, 8)` | `(unique, 0x10000092, 8), (register, 0x40b0, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 65 | `0x6cf9a0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000017a, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x6cf9a4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 67 | `0x6cf9a8` | **CBRANCH** | `` | `(ram, 0x6cfab0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 68 | `0x6cf9ac` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40d8, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| 69 | `0x6cf9b0` | **CBRANCH** | `` | `(ram, 0x6cf9c4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 70 | `0x6cf9b4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 71 | `0x6cf9b4` | **PTRSUB** | `(unique, 0x100000b2, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x6cf9b4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000b2, 8), (register, 0x40b0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 73 | `0x6cf9b8` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 74 | `0x6cf9b8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x22, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x6cf9bc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40d8, 4), (register, 0x4040, 4)` | Integer equality comparison (==) |
| 76 | `0x6cf9bc` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 77 | `0x6cf9c0` | **CBRANCH** | `` | `(ram, 0x6cfab0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 78 | `0x6cfa04` | **CBRANCH** | `` | `(ram, 0x6cfa8c, 1), (unique, 0x10000072, 1)` | Conditional branch based on boolean condition |
| 79 | `0x6cfa04` | **INT_NOTEQUAL** | `(unique, 0x10000062, 1)` | `(ram, 0xa76933, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 80 | `0x6cfa04` | **INT_NOTEQUAL** | `(unique, 0x10000064, 1)` | `(ram, 0xa7692e, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 81 | `0x6cfa04` | **INT_NOTEQUAL** | `(unique, 0x10000066, 1)` | `(ram, 0xa76915, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 82 | `0x6cfa04` | **INT_NOTEQUAL** | `(unique, 0x10000068, 1)` | `(ram, 0xa76914, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 83 | `0x6cfa04` | **INT_NOTEQUAL** | `(unique, 0x1000006a, 1)` | `(ram, 0xa76912, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 84 | `0x6cfa04` | **INT_NOTEQUAL** | `(unique, 0x1000006c, 1)` | `(ram, 0xa76911, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 85 | `0x6cfa04` | **INT_NOTEQUAL** | `(unique, 0x1000006d, 1)` | `(ram, 0xa76910, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 86 | `0x6cfa04` | **INT_NOTEQUAL** | `(unique, 0x1000006e, 1)` | `(ram, 0xa7690f, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 87 | `0x6cfa04` | **BOOL_OR** | `(unique, 0x10000072, 1)` | `(unique, 0x10000073, 1), (unique, 0x10000062, 1)` | Boolean OR |
| 88 | `0x6cfa04` | **BOOL_OR** | `(unique, 0x10000073, 1)` | `(unique, 0x10000075, 1), (unique, 0x10000064, 1)` | Boolean OR |
| 89 | `0x6cfa04` | **BOOL_OR** | `(unique, 0x10000075, 1)` | `(unique, 0x10000077, 1), (unique, 0x10000066, 1)` | Boolean OR |
| 90 | `0x6cfa04` | **BOOL_OR** | `(unique, 0x10000077, 1)` | `(unique, 0x10000079, 1), (unique, 0x10000068, 1)` | Boolean OR |
| 91 | `0x6cfa04` | **BOOL_OR** | `(unique, 0x10000079, 1)` | `(unique, 0x1000007b, 1), (unique, 0x1000006a, 1)` | Boolean OR |
| 92 | `0x6cfa04` | **BOOL_OR** | `(unique, 0x1000007b, 1)` | `(unique, 0x1000007d, 1), (unique, 0x1000006c, 1)` | Boolean OR |
| 93 | `0x6cfa04` | **BOOL_OR** | `(unique, 0x1000007d, 1)` | `(unique, 0x1000006d, 1), (unique, 0x1000006e, 1)` | Boolean OR |
| 94 | `0x6cfa08` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 95 | `0x6cfa08` | **CBRANCH** | `` | `(ram, 0x6cfa1c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 96 | `0x6cfa08` | **MULTIEQUAL** | `(ram, 0xa7690f, 1)` | `(ram, 0xa7690f, 1), (ram, 0xa7690f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 97 | `0x6cfa08` | **MULTIEQUAL** | `(ram, 0xa76910, 1)` | `(ram, 0xa76910, 1), (ram, 0xa76910, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 98 | `0x6cfa08` | **MULTIEQUAL** | `(ram, 0xa76911, 1)` | `(ram, 0xa76911, 1), (ram, 0xa76911, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 99 | `0x6cfa08` | **MULTIEQUAL** | `(ram, 0xa76912, 1)` | `(ram, 0xa76912, 1), (ram, 0xa76912, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 100 | `0x6cfa08` | **MULTIEQUAL** | `(ram, 0xa76914, 1)` | `(ram, 0xa76914, 1), (ram, 0xa76914, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 101 | `0x6cfa08` | **MULTIEQUAL** | `(ram, 0xa76915, 1)` | `(ram, 0xa76915, 1), (ram, 0xa76915, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 102 | `0x6cfa08` | **MULTIEQUAL** | `(ram, 0xa7692e, 1)` | `(ram, 0xa7692e, 1), (ram, 0xa7692e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x6cfa08` | **MULTIEQUAL** | `(ram, 0xa76933, 1)` | `(ram, 0xa76933, 1), (ram, 0xa76933, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 104 | `0x6cfa0c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 105 | `0x6cfa0c` | **PTRSUB** | `(unique, 0x100000ba, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x6cfa0c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000ba, 8), (register, 0x40b0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 107 | `0x6cfa10` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000293, 8)` | Load value from memory address |
| 108 | `0x6cfa10` | **PTRADD** | `(unique, 0x100001ba, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 109 | `0x6cfa10` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001ba, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x6cfa10` | **CAST** | `(unique, 0x10000293, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 111 | `0x6cfa14` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| 112 | `0x6cfa18` | **CBRANCH** | `` | `(ram, 0x6cfab0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 113 | `0x6cfa20` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 114 | `0x6cfa24` | **CBRANCH** | `` | `(ram, 0x6cfae8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 115 | `0x6cfa28` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 116 | `0x6cfa28` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x6cfa2c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 118 | `0x6cfa2c` | **CBRANCH** | `` | `(ram, 0x6cfa3c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 119 | `0x6cfa2c` | **COPY** | `(unique, 0x10000088, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 120 | `0x6cfa30` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 121 | `0x6cfa30` | **PTRSUB** | `(unique, 0x1000010a, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x6cfa30` | **PTRSUB** | `(unique, 0x100001ca, 8)` | `(unique, 0x1000010a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x6cfa30` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100001ca, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x6cfa34` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (register, 0x4040, 4)` | Integer equality comparison (==) |
| 125 | `0x6cfa34` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 126 | `0x6cfa3c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 127 | `0x6cfa3c` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(unique, 0x10000088, 1), (register, 0x108, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 128 | `0x6cfa3c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x5a8, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x6cfa40` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 130 | `0x6cfa40` | **CBRANCH** | `` | `(ram, 0x6cfa54, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 131 | `0x6cfa44` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 132 | `0x6cfa44` | **PTRSUB** | `(unique, 0x10000122, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x6cfa44` | **PTRSUB** | `(unique, 0x100001da, 8)` | `(unique, 0x10000122, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x6cfa44` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100001da, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x6cfa48` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (register, 0x4048, 4)` | Integer equality comparison (==) |
| 136 | `0x6cfa48` | **INT_SEXT** | `(register, 0x4048, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 137 | `0x6cfa50` | **INT_OR** | `(unique, 0x1000029b, 1)` | `(register, 0x4040, 1), (register, 0x108, 1)` | Bitwise OR |
| 138 | `0x6cfa50` | **CAST** | `(unique, 0x5a100, 1)` | `(unique, 0x1000029b, 1)` | Type cast without changing bit representation |
| 139 | `0x6cfa54` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 140 | `0x6cfa54` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(register, 0x4040, 1), (unique, 0x5a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 141 | `0x6cfa54` | **PTRSUB** | `(unique, 0x10000132, 8)` | `(register, 0x4008, 8), (const, 0x5a8, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x6cfa54` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000132, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 143 | `0x6cfa58` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 144 | `0x6cfa58` | **CBRANCH** | `` | `(ram, 0x6cfa6c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 145 | `0x6cfa5c` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 146 | `0x6cfa5c` | **PTRSUB** | `(unique, 0x10000142, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x6cfa5c` | **PTRSUB** | `(unique, 0x100001f2, 8)` | `(unique, 0x10000142, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x6cfa5c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100001f2, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x6cfa60` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (register, 0x4048, 4)` | Integer equality comparison (==) |
| 150 | `0x6cfa60` | **INT_SEXT** | `(register, 0x4048, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 151 | `0x6cfa68` | **INT_OR** | `(unique, 0x1000029c, 1)` | `(register, 0x4040, 1), (register, 0x108, 1)` | Bitwise OR |
| 152 | `0x6cfa68` | **CAST** | `(unique, 0x5a100, 1)` | `(unique, 0x1000029c, 1)` | Type cast without changing bit representation |
| 153 | `0x6cfa6c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 154 | `0x6cfa6c` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(register, 0x4040, 1), (unique, 0x5a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 155 | `0x6cfa6c` | **PTRSUB** | `(unique, 0x10000152, 8)` | `(register, 0x4008, 8), (const, 0x5a8, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x6cfa6c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000152, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 157 | `0x6cfa70` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 158 | `0x6cfa70` | **CBRANCH** | `` | `(ram, 0x6cfa84, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 159 | `0x6cfa74` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 160 | `0x6cfa74` | **PTRSUB** | `(unique, 0x10000162, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x6cfa74` | **PTRSUB** | `(unique, 0x1000020a, 8)` | `(unique, 0x10000162, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x6cfa74` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000020a, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x6cfa78` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (register, 0x4048, 4)` | Integer equality comparison (==) |
| 164 | `0x6cfa78` | **INT_SEXT** | `(register, 0x4048, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 165 | `0x6cfa80` | **INT_OR** | `(unique, 0x1000029d, 1)` | `(register, 0x4040, 1), (register, 0x108, 1)` | Bitwise OR |
| 166 | `0x6cfa80` | **CAST** | `(unique, 0x5a100, 1)` | `(unique, 0x1000029d, 1)` | Type cast without changing bit representation |
| 167 | `0x6cfa84` | **CBRANCH** | `` | `(ram, 0x6cfab0, 1), (unique, 0x10000091, 1)` | Conditional branch based on boolean condition |
| 168 | `0x6cfa84` | **BOOL_NEGATE** | `(unique, 0x10000091, 1)` | `(register, 0x4040, 1)` | Boolean NOT (logical negation) |
| 169 | `0x6cfa84` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(register, 0x4040, 1), (unique, 0x5a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 170 | `0x6cfa90` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3231e0, 8), (unique, 0x49a00, 4)` | Direct function call |
| 171 | `0x6cfa90` | **INDIRECT** | `(ram, 0xa7690f, 1)` | `(ram, 0xa7690f, 1), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x6cfa90` | **INDIRECT** | `(ram, 0xa76910, 1)` | `(ram, 0xa76910, 1), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x6cfa90` | **INDIRECT** | `(ram, 0xa76911, 1)` | `(ram, 0xa76911, 1), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x6cfa90` | **INDIRECT** | `(ram, 0xa76912, 1)` | `(ram, 0xa76912, 1), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x6cfa90` | **INDIRECT** | `(ram, 0xa76914, 1)` | `(ram, 0xa76914, 1), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x6cfa90` | **INDIRECT** | `(ram, 0xa76915, 1)` | `(ram, 0xa76915, 1), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x6cfa90` | **INDIRECT** | `(ram, 0xa7692e, 1)` | `(ram, 0xa7692e, 1), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x6cfa90` | **INDIRECT** | `(ram, 0xa76933, 1)` | `(ram, 0xa76933, 1), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x6cfa98` | **CBRANCH** | `` | `(ram, 0x6cfab0, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 180 | `0x6cfa9c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 181 | `0x6cfa9c` | **PTRSUB** | `(unique, 0x100000c2, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x6cfa9c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000c2, 8), (register, 0x40b0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 183 | `0x6cfaa4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x1000028b, 8)` | Load value from memory address |
| 184 | `0x6cfaa4` | **PTRADD** | `(unique, 0x1000021a, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 185 | `0x6cfaa4` | **PTRSUB** | `(unique, 0x10000222, 8)` | `(unique, 0x1000021a, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x6cfaa4` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x10000222, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 187 | `0x6cfaa4` | **CAST** | `(unique, 0x1000028b, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 188 | `0x6cfaa8` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x4f200, 4), (register, 0x4040, 4)` | Bitwise AND |
| 189 | `0x6cfaa8` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 190 | `0x6cfaac` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 191 | `0x6cfaac` | **CBRANCH** | `` | `(ram, 0x6cfa08, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 192 | `0x6cfab0` | **MULTIEQUAL** | `(ram, 0xa7690f, 1)` | `(ram, 0xa7690f, 1), (ram, 0xa7690f, 1), (ram, 0xa7690f, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 193 | `0x6cfab0` | **MULTIEQUAL** | `(ram, 0xa76910, 1)` | `(ram, 0xa76910, 1), (ram, 0xa76910, 1), (ram, 0xa76910, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 194 | `0x6cfab0` | **MULTIEQUAL** | `(ram, 0xa76911, 1)` | `(ram, 0xa76911, 1), (ram, 0xa76911, 1), (ram, 0xa76911, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 195 | `0x6cfab0` | **MULTIEQUAL** | `(ram, 0xa76912, 1)` | `(ram, 0xa76912, 1), (ram, 0xa76912, 1), (ram, 0xa76912, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 196 | `0x6cfab0` | **MULTIEQUAL** | `(ram, 0xa76914, 1)` | `(ram, 0xa76914, 1), (ram, 0xa76914, 1), (ram, 0xa76914, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 197 | `0x6cfab0` | **MULTIEQUAL** | `(ram, 0xa76915, 1)` | `(ram, 0xa76915, 1), (ram, 0xa76915, 1), (ram, 0xa76915, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 198 | `0x6cfab0` | **MULTIEQUAL** | `(ram, 0xa7692e, 1)` | `(ram, 0xa7692e, 1), (ram, 0xa7692e, 1), (ram, 0xa7692e, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 199 | `0x6cfab0` | **MULTIEQUAL** | `(ram, 0xa76933, 1)` | `(ram, 0xa76933, 1), (ram, 0xa76933, 1), (ram, 0xa76933, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 200 | `0x6cfab4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x1, 8)` | Integer addition |
| 201 | `0x6cfab8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x40b8, 8), (const, 0x7, 8)` | Signed integer less-than (<) |
| 202 | `0x6cfab8` | **CBRANCH** | `` | `(ram, 0x6cf990, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 203 | `0x6cfab8` | **COPY** | `(unique, 0x10000263, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 204 | `0x6cfac0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40d8, 4), (const, 0x1, 4)` | Integer addition |
| 205 | `0x6cfac4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x40d8, 4), (const, 0x4, 4)` | Signed integer less-than (<) |
| 206 | `0x6cfac4` | **CBRANCH** | `` | `(ram, 0x6cf98c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 207 | `0x6cfac4` | **COPY** | `(unique, 0x1000026f, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 208 | `0x6cfad4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1, 4)` | Integer addition |
| 209 | `0x6cfadc` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 210 | `0x6cfadc` | **CBRANCH** | `` | `(ram, 0x6cf988, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 211 | `0x6cfadc` | **COPY** | `(unique, 0x10000277, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 212 | `0x6cfae8` | **MULTIEQUAL** | `(ram, 0xa7690f, 1)` | `(ram, 0xa7690f, 1), (ram, 0xa7690f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 213 | `0x6cfae8` | **MULTIEQUAL** | `(ram, 0xa76910, 1)` | `(ram, 0xa76910, 1), (ram, 0xa76910, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 214 | `0x6cfae8` | **MULTIEQUAL** | `(ram, 0xa76911, 1)` | `(ram, 0xa76911, 1), (ram, 0xa76911, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 215 | `0x6cfae8` | **MULTIEQUAL** | `(ram, 0xa76912, 1)` | `(ram, 0xa76912, 1), (ram, 0xa76912, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 216 | `0x6cfae8` | **MULTIEQUAL** | `(ram, 0xa76914, 1)` | `(ram, 0xa76914, 1), (ram, 0xa76914, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 217 | `0x6cfae8` | **MULTIEQUAL** | `(ram, 0xa76915, 1)` | `(ram, 0xa76915, 1), (ram, 0xa76915, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 218 | `0x6cfae8` | **MULTIEQUAL** | `(ram, 0xa7692e, 1)` | `(ram, 0xa7692e, 1), (ram, 0xa7692e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 219 | `0x6cfae8` | **MULTIEQUAL** | `(ram, 0xa76933, 1)` | `(ram, 0xa76933, 1), (ram, 0xa76933, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 220 | `0x6cfb08` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 221 | `0x6cfb08` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| 222 | `0x6cfb08` | **COPY** | `(ram, 0xa7690f, 1)` | `(ram, 0xa7690f, 1)` | Direct copy/assignment of a value |
| 223 | `0x6cfb08` | **COPY** | `(ram, 0xa76910, 1)` | `(ram, 0xa76910, 1)` | Direct copy/assignment of a value |
| 224 | `0x6cfb08` | **COPY** | `(ram, 0xa76911, 1)` | `(ram, 0xa76911, 1)` | Direct copy/assignment of a value |
| 225 | `0x6cfb08` | **COPY** | `(ram, 0xa76912, 1)` | `(ram, 0xa76912, 1)` | Direct copy/assignment of a value |
| 226 | `0x6cfb08` | **COPY** | `(ram, 0xa76914, 1)` | `(ram, 0xa76914, 1)` | Direct copy/assignment of a value |
| 227 | `0x6cfb08` | **COPY** | `(ram, 0xa76915, 1)` | `(ram, 0xa76915, 1)` | Direct copy/assignment of a value |
| 228 | `0x6cfb08` | **COPY** | `(ram, 0xa7692e, 1)` | `(ram, 0xa7692e, 1)` | Direct copy/assignment of a value |
| 229 | `0x6cfb08` | **COPY** | `(ram, 0xa76933, 1)` | `(ram, 0xa76933, 1)` | Direct copy/assignment of a value |
| 230 | `0x6cfb08` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x49a00, 4)` | Direct copy/assignment of a value |
| 231 | `0x6cfb08` | **COPY** | `(ram, 0xa7690f, 1)` | `(ram, 0xa7690f, 1)` | Direct copy/assignment of a value |
| 232 | `0x6cfb08` | **COPY** | `(ram, 0xa76910, 1)` | `(ram, 0xa76910, 1)` | Direct copy/assignment of a value |
| 233 | `0x6cfb08` | **COPY** | `(ram, 0xa76911, 1)` | `(ram, 0xa76911, 1)` | Direct copy/assignment of a value |
| 234 | `0x6cfb08` | **COPY** | `(ram, 0xa76912, 1)` | `(ram, 0xa76912, 1)` | Direct copy/assignment of a value |
| 235 | `0x6cfb08` | **COPY** | `(ram, 0xa76914, 1)` | `(ram, 0xa76914, 1)` | Direct copy/assignment of a value |
| 236 | `0x6cfb08` | **COPY** | `(ram, 0xa76915, 1)` | `(ram, 0xa76915, 1)` | Direct copy/assignment of a value |
| 237 | `0x6cfb08` | **COPY** | `(ram, 0xa7692e, 1)` | `(ram, 0xa7692e, 1)` | Direct copy/assignment of a value |
| 238 | `0x6cfb08` | **COPY** | `(ram, 0xa76933, 1)` | `(ram, 0xa76933, 1)` | Direct copy/assignment of a value |
| 239 | `0x6cfb08` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 240 | `0x6cfb08` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x49a00, 4)` | Direct copy/assignment of a value |
| 241 | `0x6cfb08` | **COPY** | `(ram, 0xa7690f, 1)` | `(ram, 0xa7690f, 1)` | Direct copy/assignment of a value |
| 242 | `0x6cfb08` | **COPY** | `(ram, 0xa76910, 1)` | `(ram, 0xa76910, 1)` | Direct copy/assignment of a value |
| 243 | `0x6cfb08` | **COPY** | `(ram, 0xa76911, 1)` | `(ram, 0xa76911, 1)` | Direct copy/assignment of a value |
| 244 | `0x6cfb08` | **COPY** | `(ram, 0xa76912, 1)` | `(ram, 0xa76912, 1)` | Direct copy/assignment of a value |
| 245 | `0x6cfb08` | **COPY** | `(ram, 0xa76914, 1)` | `(ram, 0xa76914, 1)` | Direct copy/assignment of a value |
| 246 | `0x6cfb08` | **COPY** | `(ram, 0xa76915, 1)` | `(ram, 0xa76915, 1)` | Direct copy/assignment of a value |
| 247 | `0x6cfb08` | **COPY** | `(ram, 0xa7692e, 1)` | `(ram, 0xa7692e, 1)` | Direct copy/assignment of a value |
| 248 | `0x6cfb08` | **COPY** | `(ram, 0xa76933, 1)` | `(ram, 0xa76933, 1)` | Direct copy/assignment of a value |
| 249 | `0x6cfb08` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| INT_AND | Bitwise AND |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LEFT | Left bit shift |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SLESS | Signed integer less-than (<) |
| INT_EQUAL | Integer equality comparison (==) |
| BOOL_OR | Boolean OR |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| INT_OR | Bitwise OR |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| MI | (unique, 0x49a00, 4) | ? | — | 98 | 1356 | 1258 |
| bMustBeMale | (register, 0x4000, 1) | ? | — | 197 | 197 | 0 |
| local_64 | (unique, 0x10000273, 4) | ? | — | 1041 | 1361 | 320 |
| local_64 | (unique, 0x10000277, 4) | ? | — | 1041 | 1362 | 321 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 74 | 1361 | 1287 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 228 | 1041 | 813 |
| pVeh | (register, 0x4008, 8) | ? | — | 1264 | 1281 | 17 |
| lVar3 | (unique, 0x1000025b, 8) | ? | — | 942 | 1357 | 415 |
| lVar3 | (unique, 0x10000263, 8) | ? | — | 942 | 1358 | 416 |
| lVar3 | (register, 0x40b8, 8) | ? | — | 373 | 1267 | 894 |
| iVar4 | (unique, 0x1000026b, 4) | ? | — | 974 | 1359 | 385 |
| iVar4 | (unique, 0x1000026f, 4) | ? | — | 974 | 1360 | 386 |
| iVar4 | (register, 0x40d8, 4) | ? | — | 128 | 974 | 846 |
| bVar1 | (unique, 0x2400, 1) | ? | — | 377 | 378 | 1 |
| bVar1 | (unique, 0x2400, 1) | ? | — | 396 | 397 | 1 |
| bVar1 | (unique, 0x2400, 1) | ? | — | 423 | 424 | 1 |
| bVar1 | (unique, 0x5a100, 1) | ? | — | 1249 | 1369 | 120 |
| bVar1 | (unique, 0x5a100, 1) | ? | — | 1251 | 1368 | 117 |
| bVar1 | (unique, 0x5a100, 1) | ? | — | 1253 | 1367 | 114 |
| bVar1 | (unique, 0x10000088, 1) | ? | — | 1255 | 1256 | 1 |
| bVar1 | (register, 0x108, 1) | ? | — | 245 | 1255 | 1010 |
| bVar1 | (register, 0x4000, 1) | ? | — | 428 | 434 | 6 |
| bVar1 | (register, 0x4040, 1) | ? | — | 1248 | 1249 | 1 |
| bVar1 | (register, 0x4040, 1) | ? | — | 1249 | 1251 | 2 |
| bVar1 | (register, 0x4040, 1) | ? | — | 1251 | 1253 | 2 |
| bVar1 | (register, 0x4040, 1) | ? | — | 1253 | 1255 | 2 |
| uVar2 | (register, 0x4040, 4) | ? | — | 65 | 805 | 740 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bMustBeMale | bool | 1 |
| pVeh | CVehicle * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_64 | (stack, 0xffffffffffffff9c, 4) | 0x6cf988 | INT_EQUAL@0x6cfa20, INT_ADD@0x6cfad4, INT_SLESS@0x6cfadc |
| lVar3 | (register, 0x40b8, 8) | 0x6cf990 | PTRADD@0x6cf990, INT_ADD@0x6cfab4, INT_SLESS@0x6cfab8 |
| iVar4 | (register, 0x40d8, 4) | 0x6cf98c | INT_EQUAL@0x6cf9ac, INT_EQUAL@0x6cf9bc, INT_ADD@0x6cfac0, INT_SLESS@0x6cfac4 |
| bVar1 | (register, 0x4040, 1) | 0x6cfa84 | BOOL_NEGATE@0x6cfa84 |
| bVar1 | (register, 0x4040, 1) | 0x6cfa6c | INT_OR@0x6cfa80, MULTIEQUAL@0x6cfa84 |
| bVar1 | (register, 0x4040, 1) | 0x6cfa54 | INT_OR@0x6cfa68, MULTIEQUAL@0x6cfa6c |
| bVar1 | (register, 0x4040, 1) | 0x6cfa3c | INT_OR@0x6cfa50, MULTIEQUAL@0x6cfa54 |

### SSA Def-Use Graph

Nodes: 27 | Edges: 78

## Decompiler AST

Nodes: 530 | Edges: 529

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6cf918 | — |
| block_1 | BlockNode | B1 | 0x6cf95c | — |
| block_2 | BlockNode | B2 | 0x6cf988 | — |
| block_3 | BlockNode | B3 | 0x6cf98c | — |
| block_4 | BlockNode | B4 | 0x6cf990 | — |
| block_5 | BlockNode | B5 | 0x6cf998 | — |
| block_6 | BlockNode | B6 | 0x6cf9ac | — |
| block_7 | BlockNode | B7 | 0x6cf9b4 | — |
| block_8 | BlockNode | B8 | 0x6cf9c4 | — |
| block_9 | BlockNode | B9 | 0x6cfa8c | — |
| block_10 | BlockNode | B10 | 0x6cfa9c | — |
| block_11 | BlockNode | B11 | 0x6cfa08 | — |
| block_12 | BlockNode | B12 | 0x6cfa0c | — |
| block_13 | BlockNode | B13 | 0x6cfa1c | — |
| block_14 | BlockNode | B14 | 0x6cfae8 | — |
| block_15 | BlockNode | B15 | 0x6cfa28 | — |
| block_16 | BlockNode | B16 | 0x6cfa30 | — |
| block_17 | BlockNode | B17 | 0x6cfa3c | — |
| block_18 | BlockNode | B18 | 0x6cfa44 | — |
| block_19 | BlockNode | B19 | 0x6cfa54 | — |
| block_20 | BlockNode | B20 | 0x6cfa5c | — |
| block_21 | BlockNode | B21 | 0x6cfa6c | — |
| block_22 | BlockNode | B22 | 0x6cfa74 | — |
| block_23 | BlockNode | B23 | 0x6cfa84 | — |
| block_24 | BlockNode | B24 | 0x6cfae8 | — |
| block_25 | BlockNode | B25 | 0x6cfab0 | — |
| block_26 | BlockNode | B26 | 0x6cfabc | — |
| block_27 | BlockNode | B27 | 0x6cfac8 | — |
| block_28 | BlockNode | B28 | 0x6cfae8 | — |
| stmt_0 | StmtNode | load | 0x6cf940 | 0 |
| expr_1 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6cf940 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_4 | StmtNode | assignment | 0x6cf940 | 2 |
| expr_5 | ExprNode | (unique, 0x100000ca, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6cf940 | 3 |
| expr_7 | ExprNode | (unique, 0x1000018a, 8) (unique, 0x100000ca, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6cf940 | 4 |
| expr_9 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000018a, 8), (const, 0x32, 8) | — | — |
| stmt_10 | StmtNode | load | 0x6cf94c | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6cf94c | 6 |
| expr_13 | ExprNode | (unique, 0x100000aa, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6cf94c | 7 |
| expr_15 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000aa, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_16 | StmtNode | load | 0x6cf950 | 8 |
| expr_17 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6cf950 | 9 |
| expr_19 | ExprNode | (unique, 0x1000019a, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6cf950 | 10 |
| expr_21 | ExprNode | (unique, 0x100001a2, 8) (unique, 0x1000019a, 8), (const, 0x30, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6cf950 | 11 |
| expr_23 | ExprNode | (unique, 0x10000283, 8) (unique, 0x1000027b, 8), (const, 0x5, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6cf950 | 12 |
| expr_25 | ExprNode | (unique, 0x1000027b, 8) (unique, 0x100001a2, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6cf950 | 13 |
| expr_27 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000283, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6cf954 | 14 |
| expr_29 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (const, 0xffffffff, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x6cf954 | 15 |
| expr_31 | ExprNode | (register, 0x4040, 4) (unique, 0x4ab00, 1) | — | — |
| stmt_32 | StmtNode | branch | 0x6cf958 | 16 |
| expr_33 | ExprNode | None (ram, 0x6cfae4, 1), (register, 0x108, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x6cf960 | 17 |
| expr_35 | ExprNode | (stack, 0xffffffffffffff9c, 4) (const, 0x0, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x6cf96c | 18 |
| expr_37 | ExprNode | (unique, 0x4ee00, 4) (register, 0x4040, 4), (const, 0x1f, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x6cf96c | 19 |
| expr_39 | ExprNode | (unique, 0x4f000, 8) (unique, 0x4ee00, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x6cf96c | 20 |
| expr_41 | ExprNode | (unique, 0x4f200, 4) (const, 0x1, 4), (unique, 0x4f000, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6cf984 | 21 |
| expr_43 | ExprNode | (unique, 0x10000273, 4) (stack, 0xffffffffffffff9c, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x6cf988 | 22 |
| expr_45 | ExprNode | (register, 0x40d8, 4) (const, 0x0, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x6cf988 | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffff9c, 4) (unique, 0x10000273, 4), (unique, 0x10000277, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x6cf988 | 24 |
| expr_49 | ExprNode | (ram, 0xa7690f, 1) (ram, 0xa7690f, 1), (ram, 0xa7690f, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x6cf988 | 25 |
| expr_51 | ExprNode | (ram, 0xa76910, 1) (ram, 0xa76910, 1), (ram, 0xa76910, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x6cf988 | 26 |
| expr_53 | ExprNode | (ram, 0xa76911, 1) (ram, 0xa76911, 1), (ram, 0xa76911, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x6cf988 | 27 |
| expr_55 | ExprNode | (ram, 0xa76912, 1) (ram, 0xa76912, 1), (ram, 0xa76912, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x6cf988 | 28 |
| expr_57 | ExprNode | (ram, 0xa76914, 1) (ram, 0xa76914, 1), (ram, 0xa76914, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x6cf988 | 29 |
| expr_59 | ExprNode | (ram, 0xa76915, 1) (ram, 0xa76915, 1), (ram, 0xa76915, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x6cf988 | 30 |
| expr_61 | ExprNode | (ram, 0xa7692e, 1) (ram, 0xa7692e, 1), (ram, 0xa7692e, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x6cf988 | 31 |
| expr_63 | ExprNode | (ram, 0xa76933, 1) (ram, 0xa76933, 1), (ram, 0xa76933, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x6cf988 | 32 |
| expr_65 | ExprNode | (unique, 0x1000026b, 4) (register, 0x40d8, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x6cf98c | 33 |
| expr_67 | ExprNode | (register, 0x40b8, 8) (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6cf98c | 34 |
| expr_69 | ExprNode | (register, 0x40d8, 4) (unique, 0x1000026b, 4), (unique, 0x1000026f, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x6cf98c | 35 |
| expr_71 | ExprNode | (ram, 0xa7690f, 1) (ram, 0xa7690f, 1), (ram, 0xa7690f, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x6cf98c | 36 |
| expr_73 | ExprNode | (ram, 0xa76910, 1) (ram, 0xa76910, 1), (ram, 0xa76910, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x6cf98c | 37 |
| expr_75 | ExprNode | (ram, 0xa76911, 1) (ram, 0xa76911, 1), (ram, 0xa76911, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x6cf98c | 38 |
| expr_77 | ExprNode | (ram, 0xa76912, 1) (ram, 0xa76912, 1), (ram, 0xa76912, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x6cf98c | 39 |
| expr_79 | ExprNode | (ram, 0xa76914, 1) (ram, 0xa76914, 1), (ram, 0xa76914, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x6cf98c | 40 |
| expr_81 | ExprNode | (ram, 0xa76915, 1) (ram, 0xa76915, 1), (ram, 0xa76915, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x6cf98c | 41 |
| expr_83 | ExprNode | (ram, 0xa7692e, 1) (ram, 0xa7692e, 1), (ram, 0xa7692e, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x6cf98c | 42 |
| expr_85 | ExprNode | (ram, 0xa76933, 1) (ram, 0xa76933, 1), (ram, 0xa76933, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x6cf98c | 43 |
| expr_87 | ExprNode | (unique, 0x1000025b, 8) (register, 0x40b8, 8) | — | — |
| stmt_88 | StmtNode | load | 0x6cf990 | 44 |
| expr_89 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x6cf990 | 45 |
| expr_91 | ExprNode | (register, 0x40b8, 8) (unique, 0x1000025b, 8), (unique, 0x10000263, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x6cf990 | 46 |
| expr_93 | ExprNode | (ram, 0xa7690f, 1) (ram, 0xa7690f, 1), (ram, 0xa7690f, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x6cf990 | 47 |
| expr_95 | ExprNode | (ram, 0xa76910, 1) (ram, 0xa76910, 1), (ram, 0xa76910, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x6cf990 | 48 |
| expr_97 | ExprNode | (ram, 0xa76911, 1) (ram, 0xa76911, 1), (ram, 0xa76911, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x6cf990 | 49 |
| expr_99 | ExprNode | (ram, 0xa76912, 1) (ram, 0xa76912, 1), (ram, 0xa76912, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x6cf990 | 50 |
| expr_101 | ExprNode | (ram, 0xa76914, 1) (ram, 0xa76914, 1), (ram, 0xa76914, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x6cf990 | 51 |
| expr_103 | ExprNode | (ram, 0xa76915, 1) (ram, 0xa76915, 1), (ram, 0xa76915, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x6cf990 | 52 |
| expr_105 | ExprNode | (ram, 0xa7692e, 1) (ram, 0xa7692e, 1), (ram, 0xa7692e, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x6cf990 | 53 |
| expr_107 | ExprNode | (ram, 0xa76933, 1) (ram, 0xa76933, 1), (ram, 0xa76933, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x6cf990 | 54 |
| expr_109 | ExprNode | (unique, 0x100000a2, 8) (const, 0x0, 8), (const, 0xa72a14, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x6cf990 | 55 |
| expr_111 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000a2, 8), (register, 0x40b8, 8), (const, 0... | — | — |
| stmt_112 | StmtNode | assignment | 0x6cf994 | 56 |
| expr_113 | ExprNode | (unique, 0x30c00, 1) (const, 0xffffffff, 4), (unique, 0x49a00, 4) | — | — |
| stmt_114 | StmtNode | branch | 0x6cf994 | 57 |
| expr_115 | ExprNode | None (ram, 0x6cfab0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x6cf998 | 58 |
| expr_117 | ExprNode | (register, 0x40b0, 8) (unique, 0x49a00, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x6cf998 | 59 |
| expr_119 | ExprNode | (register, 0x40b0, 8) (unique, 0x49a00, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x6cf998 | 60 |
| expr_121 | ExprNode | (register, 0x40b0, 8) (unique, 0x49a00, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x6cf998 | 61 |
| expr_123 | ExprNode | (register, 0x40b0, 8) (unique, 0x49a00, 4) | — | — |
| stmt_124 | StmtNode | load | 0x6cf9a0 | 62 |
| expr_125 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x6cf9a0 | 63 |
| expr_127 | ExprNode | (unique, 0x10000092, 8) (const, 0x0, 8), (const, 0x9f2184, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x6cf9a0 | 64 |
| expr_129 | ExprNode | (unique, 0x1000017a, 8) (unique, 0x10000092, 8), (register, 0x40b0, 8), (cons... | — | — |
| stmt_130 | StmtNode | assignment | 0x6cf9a0 | 65 |
| expr_131 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000017a, 8), (const, 0x10, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x6cf9a4 | 66 |
| expr_133 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_134 | StmtNode | branch | 0x6cf9a8 | 67 |
| expr_135 | ExprNode | None (ram, 0x6cfab0, 1), (register, 0x108, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x6cf9ac | 68 |
| expr_137 | ExprNode | (register, 0x108, 1) (register, 0x40d8, 4), (const, 0x4, 4) | — | — |
| stmt_138 | StmtNode | branch | 0x6cf9b0 | 69 |
| expr_139 | ExprNode | None (ram, 0x6cf9c4, 1), (register, 0x108, 1) | — | — |
| stmt_140 | StmtNode | load | 0x6cf9b4 | 70 |
| expr_141 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x6cf9b4 | 71 |
| expr_143 | ExprNode | (unique, 0x100000b2, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x6cf9b4 | 72 |
| expr_145 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000b2, 8), (register, 0x40b0, 8), (const, 0... | — | — |
| stmt_146 | StmtNode | load | 0x6cf9b8 | 73 |
| expr_147 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x6cf9b8 | 74 |
| expr_149 | ExprNode | (unique, 0xbe00, 8) (register, 0x4040, 8), (const, 0x22, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x6cf9bc | 75 |
| expr_151 | ExprNode | (register, 0x108, 1) (register, 0x40d8, 4), (register, 0x4040, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x6cf9bc | 76 |
| expr_153 | ExprNode | (register, 0x4040, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_154 | StmtNode | branch | 0x6cf9c0 | 77 |
| expr_155 | ExprNode | None (ram, 0x6cfab0, 1), (register, 0x108, 1) | — | — |
| stmt_156 | StmtNode | branch | 0x6cfa04 | 78 |
| expr_157 | ExprNode | None (ram, 0x6cfa8c, 1), (unique, 0x10000072, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x6cfa04 | 79 |
| expr_159 | ExprNode | (unique, 0x10000062, 1) (ram, 0xa76933, 1), (const, 0x0, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x6cfa04 | 80 |
| expr_161 | ExprNode | (unique, 0x10000064, 1) (ram, 0xa7692e, 1), (const, 0x0, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x6cfa04 | 81 |
| expr_163 | ExprNode | (unique, 0x10000066, 1) (ram, 0xa76915, 1), (const, 0x0, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x6cfa04 | 82 |
| expr_165 | ExprNode | (unique, 0x10000068, 1) (ram, 0xa76914, 1), (const, 0x0, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x6cfa04 | 83 |
| expr_167 | ExprNode | (unique, 0x1000006a, 1) (ram, 0xa76912, 1), (const, 0x0, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x6cfa04 | 84 |
| expr_169 | ExprNode | (unique, 0x1000006c, 1) (ram, 0xa76911, 1), (const, 0x0, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x6cfa04 | 85 |
| expr_171 | ExprNode | (unique, 0x1000006d, 1) (ram, 0xa76910, 1), (const, 0x0, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x6cfa04 | 86 |
| expr_173 | ExprNode | (unique, 0x1000006e, 1) (ram, 0xa7690f, 1), (const, 0x0, 1) | — | — |
| stmt_174 | StmtNode | assignment | 0x6cfa04 | 87 |
| expr_175 | ExprNode | (unique, 0x10000072, 1) (unique, 0x10000073, 1), (unique, 0x10000062, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x6cfa04 | 88 |
| expr_177 | ExprNode | (unique, 0x10000073, 1) (unique, 0x10000075, 1), (unique, 0x10000064, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x6cfa04 | 89 |
| expr_179 | ExprNode | (unique, 0x10000075, 1) (unique, 0x10000077, 1), (unique, 0x10000066, 1) | — | — |
| stmt_180 | StmtNode | assignment | 0x6cfa04 | 90 |
| expr_181 | ExprNode | (unique, 0x10000077, 1) (unique, 0x10000079, 1), (unique, 0x10000068, 1) | — | — |
| stmt_182 | StmtNode | assignment | 0x6cfa04 | 91 |
| expr_183 | ExprNode | (unique, 0x10000079, 1) (unique, 0x1000007b, 1), (unique, 0x1000006a, 1) | — | — |
| stmt_184 | StmtNode | assignment | 0x6cfa04 | 92 |
| expr_185 | ExprNode | (unique, 0x1000007b, 1) (unique, 0x1000007d, 1), (unique, 0x1000006c, 1) | — | — |
| stmt_186 | StmtNode | assignment | 0x6cfa04 | 93 |
| expr_187 | ExprNode | (unique, 0x1000007d, 1) (unique, 0x1000006d, 1), (unique, 0x1000006e, 1) | — | — |
| stmt_188 | StmtNode | assignment | 0x6cfa08 | 94 |
| expr_189 | ExprNode | (unique, 0x30c00, 1) (register, 0x4000, 1) | — | — |
| stmt_190 | StmtNode | branch | 0x6cfa08 | 95 |
| expr_191 | ExprNode | None (ram, 0x6cfa1c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_192 | StmtNode | assignment | 0x6cfa08 | 96 |
| expr_193 | ExprNode | (ram, 0xa7690f, 1) (ram, 0xa7690f, 1), (ram, 0xa7690f, 1) | — | — |
| stmt_194 | StmtNode | assignment | 0x6cfa08 | 97 |
| expr_195 | ExprNode | (ram, 0xa76910, 1) (ram, 0xa76910, 1), (ram, 0xa76910, 1) | — | — |
| stmt_196 | StmtNode | assignment | 0x6cfa08 | 98 |
| expr_197 | ExprNode | (ram, 0xa76911, 1) (ram, 0xa76911, 1), (ram, 0xa76911, 1) | — | — |
| stmt_198 | StmtNode | assignment | 0x6cfa08 | 99 |
| expr_199 | ExprNode | (ram, 0xa76912, 1) (ram, 0xa76912, 1), (ram, 0xa76912, 1) | — | — |
| stmt_200 | StmtNode | assignment | 0x6cfa08 | 100 |
| expr_201 | ExprNode | (ram, 0xa76914, 1) (ram, 0xa76914, 1), (ram, 0xa76914, 1) | — | — |
| stmt_202 | StmtNode | assignment | 0x6cfa08 | 101 |
| expr_203 | ExprNode | (ram, 0xa76915, 1) (ram, 0xa76915, 1), (ram, 0xa76915, 1) | — | — |
| stmt_204 | StmtNode | assignment | 0x6cfa08 | 102 |
| expr_205 | ExprNode | (ram, 0xa7692e, 1) (ram, 0xa7692e, 1), (ram, 0xa7692e, 1) | — | — |
| stmt_206 | StmtNode | assignment | 0x6cfa08 | 103 |
| expr_207 | ExprNode | (ram, 0xa76933, 1) (ram, 0xa76933, 1), (ram, 0xa76933, 1) | — | — |
| stmt_208 | StmtNode | load | 0x6cfa0c | 104 |
| expr_209 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x6cfa0c | 105 |
| expr_211 | ExprNode | (unique, 0x100000ba, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x6cfa0c | 106 |
| expr_213 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000ba, 8), (register, 0x40b0, 8), (const, 0... | — | — |
| stmt_214 | StmtNode | load | 0x6cfa10 | 107 |
| expr_215 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000293, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x6cfa10 | 108 |
| expr_217 | ExprNode | (unique, 0x100001ba, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x6cfa10 | 109 |
| expr_219 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001ba, 8), (const, 0xc, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x6cfa10 | 110 |
| expr_221 | ExprNode | (unique, 0x10000293, 8) (unique, 0xc000, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x6cfa14 | 111 |
| expr_223 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x4, 4) | — | — |
| stmt_224 | StmtNode | branch | 0x6cfa18 | 112 |
| expr_225 | ExprNode | None (ram, 0x6cfab0, 1), (register, 0x108, 1) | — | — |
| stmt_226 | StmtNode | assignment | 0x6cfa20 | 113 |
| expr_227 | ExprNode | (register, 0x108, 1) (stack, 0xffffffffffffff9c, 4), (const, 0x1, 4) | — | — |
| stmt_228 | StmtNode | branch | 0x6cfa24 | 114 |
| expr_229 | ExprNode | None (ram, 0x6cfae8, 1), (register, 0x108, 1) | — | — |
| stmt_230 | StmtNode | load | 0x6cfa28 | 115 |
| expr_231 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x6cfa28 | 116 |
| expr_233 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x5a0, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x6cfa2c | 117 |
| expr_235 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_236 | StmtNode | branch | 0x6cfa2c | 118 |
| expr_237 | ExprNode | None (ram, 0x6cfa3c, 1), (unique, 0x31600, 1) | — | — |
| stmt_238 | StmtNode | assignment | 0x6cfa2c | 119 |
| expr_239 | ExprNode | (unique, 0x10000088, 1) (const, 0x0, 1) | — | — |
| stmt_240 | StmtNode | load | 0x6cfa30 | 120 |
| expr_241 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x6cfa30 | 121 |
| expr_243 | ExprNode | (unique, 0x1000010a, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x6cfa30 | 122 |
| expr_245 | ExprNode | (unique, 0x100001ca, 8) (unique, 0x1000010a, 8), (const, 0x0, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x6cfa30 | 123 |
| expr_247 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100001ca, 8), (const, 0x32, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x6cfa34 | 124 |
| expr_249 | ExprNode | (register, 0x108, 1) (unique, 0x49a00, 4), (register, 0x4040, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x6cfa34 | 125 |
| expr_251 | ExprNode | (register, 0x4040, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_252 | StmtNode | load | 0x6cfa3c | 126 |
| expr_253 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x6cfa3c | 127 |
| expr_255 | ExprNode | (register, 0x4040, 1) (unique, 0x10000088, 1), (register, 0x108, 1) | — | — |
| stmt_256 | StmtNode | assignment | 0x6cfa3c | 128 |
| expr_257 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x5a8, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x6cfa40 | 129 |
| expr_259 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_260 | StmtNode | branch | 0x6cfa40 | 130 |
| expr_261 | ExprNode | None (ram, 0x6cfa54, 1), (unique, 0x31600, 1) | — | — |
| stmt_262 | StmtNode | load | 0x6cfa44 | 131 |
| expr_263 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x6cfa44 | 132 |
| expr_265 | ExprNode | (unique, 0x10000122, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x6cfa44 | 133 |
| expr_267 | ExprNode | (unique, 0x100001da, 8) (unique, 0x10000122, 8), (const, 0x0, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x6cfa44 | 134 |
| expr_269 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100001da, 8), (const, 0x32, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x6cfa48 | 135 |
| expr_271 | ExprNode | (register, 0x108, 1) (unique, 0x49a00, 4), (register, 0x4048, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x6cfa48 | 136 |
| expr_273 | ExprNode | (register, 0x4048, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_274 | StmtNode | assignment | 0x6cfa50 | 137 |
| expr_275 | ExprNode | (unique, 0x1000029b, 1) (register, 0x4040, 1), (register, 0x108, 1) | — | — |
| stmt_276 | StmtNode | assignment | 0x6cfa50 | 138 |
| expr_277 | ExprNode | (unique, 0x5a100, 1) (unique, 0x1000029b, 1) | — | — |
| stmt_278 | StmtNode | load | 0x6cfa54 | 139 |
| expr_279 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x6cfa54 | 140 |
| expr_281 | ExprNode | (register, 0x4040, 1) (register, 0x4040, 1), (unique, 0x5a100, 1) | — | — |
| stmt_282 | StmtNode | assignment | 0x6cfa54 | 141 |
| expr_283 | ExprNode | (unique, 0x10000132, 8) (register, 0x4008, 8), (const, 0x5a8, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x6cfa54 | 142 |
| expr_285 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000132, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x6cfa58 | 143 |
| expr_287 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_288 | StmtNode | branch | 0x6cfa58 | 144 |
| expr_289 | ExprNode | None (ram, 0x6cfa6c, 1), (unique, 0x31600, 1) | — | — |
| stmt_290 | StmtNode | load | 0x6cfa5c | 145 |
| expr_291 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x6cfa5c | 146 |
| expr_293 | ExprNode | (unique, 0x10000142, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x6cfa5c | 147 |
| expr_295 | ExprNode | (unique, 0x100001f2, 8) (unique, 0x10000142, 8), (const, 0x0, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x6cfa5c | 148 |
| expr_297 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100001f2, 8), (const, 0x32, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x6cfa60 | 149 |
| expr_299 | ExprNode | (register, 0x108, 1) (unique, 0x49a00, 4), (register, 0x4048, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x6cfa60 | 150 |
| expr_301 | ExprNode | (register, 0x4048, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_302 | StmtNode | assignment | 0x6cfa68 | 151 |
| expr_303 | ExprNode | (unique, 0x1000029c, 1) (register, 0x4040, 1), (register, 0x108, 1) | — | — |
| stmt_304 | StmtNode | assignment | 0x6cfa68 | 152 |
| expr_305 | ExprNode | (unique, 0x5a100, 1) (unique, 0x1000029c, 1) | — | — |
| stmt_306 | StmtNode | load | 0x6cfa6c | 153 |
| expr_307 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x6cfa6c | 154 |
| expr_309 | ExprNode | (register, 0x4040, 1) (register, 0x4040, 1), (unique, 0x5a100, 1) | — | — |
| stmt_310 | StmtNode | assignment | 0x6cfa6c | 155 |
| expr_311 | ExprNode | (unique, 0x10000152, 8) (register, 0x4008, 8), (const, 0x5a8, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x6cfa6c | 156 |
| expr_313 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000152, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x6cfa70 | 157 |
| expr_315 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_316 | StmtNode | branch | 0x6cfa70 | 158 |
| expr_317 | ExprNode | None (ram, 0x6cfa84, 1), (unique, 0x31600, 1) | — | — |
| stmt_318 | StmtNode | load | 0x6cfa74 | 159 |
| expr_319 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x6cfa74 | 160 |
| expr_321 | ExprNode | (unique, 0x10000162, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x6cfa74 | 161 |
| expr_323 | ExprNode | (unique, 0x1000020a, 8) (unique, 0x10000162, 8), (const, 0x0, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x6cfa74 | 162 |
| expr_325 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000020a, 8), (const, 0x32, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x6cfa78 | 163 |
| expr_327 | ExprNode | (register, 0x108, 1) (unique, 0x49a00, 4), (register, 0x4048, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x6cfa78 | 164 |
| expr_329 | ExprNode | (register, 0x4048, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_330 | StmtNode | assignment | 0x6cfa80 | 165 |
| expr_331 | ExprNode | (unique, 0x1000029d, 1) (register, 0x4040, 1), (register, 0x108, 1) | — | — |
| stmt_332 | StmtNode | assignment | 0x6cfa80 | 166 |
| expr_333 | ExprNode | (unique, 0x5a100, 1) (unique, 0x1000029d, 1) | — | — |
| stmt_334 | StmtNode | branch | 0x6cfa84 | 167 |
| expr_335 | ExprNode | None (ram, 0x6cfab0, 1), (unique, 0x10000091, 1) | — | — |
| stmt_336 | StmtNode | assignment | 0x6cfa84 | 168 |
| expr_337 | ExprNode | (unique, 0x10000091, 1) (register, 0x4040, 1) | — | — |
| stmt_338 | StmtNode | assignment | 0x6cfa84 | 169 |
| expr_339 | ExprNode | (register, 0x4040, 1) (register, 0x4040, 1), (unique, 0x5a100, 1) | — | — |
| stmt_340 | StmtNode | call | 0x6cfa90 | 170 |
| expr_341 | ExprNode | (register, 0x4000, 1) (ram, 0x3231e0, 8), (unique, 0x49a00, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x6cfa90 | 171 |
| expr_343 | ExprNode | (ram, 0xa7690f, 1) (ram, 0xa7690f, 1), (const, 0x1ac, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x6cfa90 | 172 |
| expr_345 | ExprNode | (ram, 0xa76910, 1) (ram, 0xa76910, 1), (const, 0x1ac, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x6cfa90 | 173 |
| expr_347 | ExprNode | (ram, 0xa76911, 1) (ram, 0xa76911, 1), (const, 0x1ac, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x6cfa90 | 174 |
| expr_349 | ExprNode | (ram, 0xa76912, 1) (ram, 0xa76912, 1), (const, 0x1ac, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x6cfa90 | 175 |
| expr_351 | ExprNode | (ram, 0xa76914, 1) (ram, 0xa76914, 1), (const, 0x1ac, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x6cfa90 | 176 |
| expr_353 | ExprNode | (ram, 0xa76915, 1) (ram, 0xa76915, 1), (const, 0x1ac, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x6cfa90 | 177 |
| expr_355 | ExprNode | (ram, 0xa7692e, 1) (ram, 0xa7692e, 1), (const, 0x1ac, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x6cfa90 | 178 |
| expr_357 | ExprNode | (ram, 0xa76933, 1) (ram, 0xa76933, 1), (const, 0x1ac, 4) | — | — |
| stmt_358 | StmtNode | branch | 0x6cfa98 | 179 |
| expr_359 | ExprNode | None (ram, 0x6cfab0, 1), (register, 0x4000, 1) | — | — |
| stmt_360 | StmtNode | load | 0x6cfa9c | 180 |
| expr_361 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x6cfa9c | 181 |
| expr_363 | ExprNode | (unique, 0x100000c2, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x6cfa9c | 182 |
| expr_365 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000c2, 8), (register, 0x40b0, 8), (const, 0... | — | — |
| stmt_366 | StmtNode | load | 0x6cfaa4 | 183 |
| expr_367 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x1000028b, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x6cfaa4 | 184 |
| expr_369 | ExprNode | (unique, 0x1000021a, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x6cfaa4 | 185 |
| expr_371 | ExprNode | (unique, 0x10000222, 8) (unique, 0x1000021a, 8), (const, 0xc, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x6cfaa4 | 186 |
| expr_373 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000222, 8), (const, 0x8, 8), (const, 0x1, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x6cfaa4 | 187 |
| expr_375 | ExprNode | (unique, 0x1000028b, 8) (unique, 0xbe00, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x6cfaa8 | 188 |
| expr_377 | ExprNode | (unique, 0x24900, 4) (unique, 0x4f200, 4), (register, 0x4040, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x6cfaa8 | 189 |
| expr_379 | ExprNode | (register, 0x4040, 4) (unique, 0x4a500, 2) | — | — |
| stmt_380 | StmtNode | assignment | 0x6cfaac | 190 |
| expr_381 | ExprNode | (unique, 0x31300, 1) (unique, 0x24900, 4), (const, 0x0, 4) | — | — |
| stmt_382 | StmtNode | branch | 0x6cfaac | 191 |
| expr_383 | ExprNode | None (ram, 0x6cfa08, 1), (unique, 0x31300, 1) | — | — |
| stmt_384 | StmtNode | assignment | 0x6cfab0 | 192 |
| expr_385 | ExprNode | (ram, 0xa7690f, 1) (ram, 0xa7690f, 1), (ram, 0xa7690f, 1), (ram, 0xa7690f, 1)... | — | — |
| stmt_386 | StmtNode | assignment | 0x6cfab0 | 193 |
| expr_387 | ExprNode | (ram, 0xa76910, 1) (ram, 0xa76910, 1), (ram, 0xa76910, 1), (ram, 0xa76910, 1)... | — | — |
| stmt_388 | StmtNode | assignment | 0x6cfab0 | 194 |
| expr_389 | ExprNode | (ram, 0xa76911, 1) (ram, 0xa76911, 1), (ram, 0xa76911, 1), (ram, 0xa76911, 1)... | — | — |
| stmt_390 | StmtNode | assignment | 0x6cfab0 | 195 |
| expr_391 | ExprNode | (ram, 0xa76912, 1) (ram, 0xa76912, 1), (ram, 0xa76912, 1), (ram, 0xa76912, 1)... | — | — |
| stmt_392 | StmtNode | assignment | 0x6cfab0 | 196 |
| expr_393 | ExprNode | (ram, 0xa76914, 1) (ram, 0xa76914, 1), (ram, 0xa76914, 1), (ram, 0xa76914, 1)... | — | — |
| stmt_394 | StmtNode | assignment | 0x6cfab0 | 197 |
| expr_395 | ExprNode | (ram, 0xa76915, 1) (ram, 0xa76915, 1), (ram, 0xa76915, 1), (ram, 0xa76915, 1)... | — | — |
| stmt_396 | StmtNode | assignment | 0x6cfab0 | 198 |
| expr_397 | ExprNode | (ram, 0xa7692e, 1) (ram, 0xa7692e, 1), (ram, 0xa7692e, 1), (ram, 0xa7692e, 1)... | — | — |
| stmt_398 | StmtNode | assignment | 0x6cfab0 | 199 |
| expr_399 | ExprNode | (ram, 0xa76933, 1) (ram, 0xa76933, 1), (ram, 0xa76933, 1), (ram, 0xa76933, 1)... | — | — |
| stmt_400 | StmtNode | assignment | 0x6cfab4 | 200 |
| expr_401 | ExprNode | (unique, 0x23700, 8) (register, 0x40b8, 8), (const, 0x1, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x6cfab8 | 201 |
| expr_403 | ExprNode | (unique, 0x2400, 1) (register, 0x40b8, 8), (const, 0x7, 8) | — | — |
| stmt_404 | StmtNode | branch | 0x6cfab8 | 202 |
| expr_405 | ExprNode | None (ram, 0x6cf990, 1), (unique, 0x2400, 1) | — | — |
| stmt_406 | StmtNode | assignment | 0x6cfab8 | 203 |
| expr_407 | ExprNode | (unique, 0x10000263, 8) (unique, 0x23700, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x6cfac0 | 204 |
| expr_409 | ExprNode | (unique, 0x22f00, 4) (register, 0x40d8, 4), (const, 0x1, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x6cfac4 | 205 |
| expr_411 | ExprNode | (unique, 0x2400, 1) (register, 0x40d8, 4), (const, 0x4, 4) | — | — |
| stmt_412 | StmtNode | branch | 0x6cfac4 | 206 |
| expr_413 | ExprNode | None (ram, 0x6cf98c, 1), (unique, 0x2400, 1) | — | — |
| stmt_414 | StmtNode | assignment | 0x6cfac4 | 207 |
| expr_415 | ExprNode | (unique, 0x1000026f, 4) (unique, 0x22f00, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x6cfad4 | 208 |
| expr_417 | ExprNode | (unique, 0x22f00, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x1, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x6cfadc | 209 |
| expr_419 | ExprNode | (unique, 0x2400, 1) (stack, 0xffffffffffffff9c, 4), (const, 0x1, 4) | — | — |
| stmt_420 | StmtNode | branch | 0x6cfadc | 210 |
| expr_421 | ExprNode | None (ram, 0x6cf988, 1), (unique, 0x2400, 1) | — | — |
| stmt_422 | StmtNode | assignment | 0x6cfadc | 211 |
| expr_423 | ExprNode | (unique, 0x10000277, 4) (unique, 0x22f00, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x6cfae8 | 212 |
| expr_425 | ExprNode | (ram, 0xa7690f, 1) (ram, 0xa7690f, 1), (ram, 0xa7690f, 1) | — | — |
| stmt_426 | StmtNode | assignment | 0x6cfae8 | 213 |
| expr_427 | ExprNode | (ram, 0xa76910, 1) (ram, 0xa76910, 1), (ram, 0xa76910, 1) | — | — |
| stmt_428 | StmtNode | assignment | 0x6cfae8 | 214 |
| expr_429 | ExprNode | (ram, 0xa76911, 1) (ram, 0xa76911, 1), (ram, 0xa76911, 1) | — | — |
| stmt_430 | StmtNode | assignment | 0x6cfae8 | 215 |
| expr_431 | ExprNode | (ram, 0xa76912, 1) (ram, 0xa76912, 1), (ram, 0xa76912, 1) | — | — |
| stmt_432 | StmtNode | assignment | 0x6cfae8 | 216 |
| expr_433 | ExprNode | (ram, 0xa76914, 1) (ram, 0xa76914, 1), (ram, 0xa76914, 1) | — | — |
| stmt_434 | StmtNode | assignment | 0x6cfae8 | 217 |
| expr_435 | ExprNode | (ram, 0xa76915, 1) (ram, 0xa76915, 1), (ram, 0xa76915, 1) | — | — |
| stmt_436 | StmtNode | assignment | 0x6cfae8 | 218 |
| expr_437 | ExprNode | (ram, 0xa7692e, 1) (ram, 0xa7692e, 1), (ram, 0xa7692e, 1) | — | — |
| stmt_438 | StmtNode | assignment | 0x6cfae8 | 219 |
| expr_439 | ExprNode | (ram, 0xa76933, 1) (ram, 0xa76933, 1), (ram, 0xa76933, 1) | — | — |
| stmt_440 | StmtNode | return | 0x6cfb08 | 220 |
| expr_441 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x6cfb08 | 221 |
| expr_443 | ExprNode | (register, 0x4000, 4) (const, 0x7, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x6cfb08 | 222 |
| expr_445 | ExprNode | (ram, 0xa7690f, 1) (ram, 0xa7690f, 1) | — | — |
| stmt_446 | StmtNode | assignment | 0x6cfb08 | 223 |
| expr_447 | ExprNode | (ram, 0xa76910, 1) (ram, 0xa76910, 1) | — | — |
| stmt_448 | StmtNode | assignment | 0x6cfb08 | 224 |
| expr_449 | ExprNode | (ram, 0xa76911, 1) (ram, 0xa76911, 1) | — | — |
| stmt_450 | StmtNode | assignment | 0x6cfb08 | 225 |
| expr_451 | ExprNode | (ram, 0xa76912, 1) (ram, 0xa76912, 1) | — | — |
| stmt_452 | StmtNode | assignment | 0x6cfb08 | 226 |
| expr_453 | ExprNode | (ram, 0xa76914, 1) (ram, 0xa76914, 1) | — | — |
| stmt_454 | StmtNode | assignment | 0x6cfb08 | 227 |
| expr_455 | ExprNode | (ram, 0xa76915, 1) (ram, 0xa76915, 1) | — | — |
| stmt_456 | StmtNode | assignment | 0x6cfb08 | 228 |
| expr_457 | ExprNode | (ram, 0xa7692e, 1) (ram, 0xa7692e, 1) | — | — |
| stmt_458 | StmtNode | assignment | 0x6cfb08 | 229 |
| expr_459 | ExprNode | (ram, 0xa76933, 1) (ram, 0xa76933, 1) | — | — |
| stmt_460 | StmtNode | assignment | 0x6cfb08 | 230 |
| expr_461 | ExprNode | (register, 0x4000, 4) (unique, 0x49a00, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x6cfb08 | 231 |
| expr_463 | ExprNode | (ram, 0xa7690f, 1) (ram, 0xa7690f, 1) | — | — |
| stmt_464 | StmtNode | assignment | 0x6cfb08 | 232 |
| expr_465 | ExprNode | (ram, 0xa76910, 1) (ram, 0xa76910, 1) | — | — |
| stmt_466 | StmtNode | assignment | 0x6cfb08 | 233 |
| expr_467 | ExprNode | (ram, 0xa76911, 1) (ram, 0xa76911, 1) | — | — |
| stmt_468 | StmtNode | assignment | 0x6cfb08 | 234 |
| expr_469 | ExprNode | (ram, 0xa76912, 1) (ram, 0xa76912, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6cf940 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 1 | 0x6cf940 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 2 | 0x6cf940 | (unique, 0x100000ca, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000ca, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 3 | 0x6cf940 | (unique, 0x1000018a, 8) = ptrsub((unique, 0x100000ca, 8), (const, 0x0, 8)) | (unique, 0x1000018a, 8) | (unique, 0x100000ca, 8), (const, 0x0, 8) | inferred |
| 4 | 0x6cf940 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000018a, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000018a, 8), (const, 0x32, 8) | inferred |
| 5 | 0x6cf94c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 6 | 0x6cf94c | (unique, 0x100000aa, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x100000aa, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 7 | 0x6cf94c | (unique, 0xe300, 8) = ptradd((unique, 0x100000aa, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100000aa, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 8 | 0x6cf950 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 9 | 0x6cf950 | (unique, 0x1000019a, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8)) | (unique, 0x1000019a, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8) | inferred |
| 10 | 0x6cf950 | (unique, 0x100001a2, 8) = ptrsub((unique, 0x1000019a, 8), (const, 0x30, 8)) | (unique, 0x100001a2, 8) | (unique, 0x1000019a, 8), (const, 0x30, 8) | inferred |
| 11 | 0x6cf950 | (unique, 0x10000283, 8) = (unique, 0x1000027b, 8) + (const, 0x5, 8) | (unique, 0x10000283, 8) | (unique, 0x1000027b, 8), (const, 0x5, 8) | exact |
| 12 | 0x6cf950 | (unique, 0x1000027b, 8) = cast((unique, 0x100001a2, 8)) | (unique, 0x1000027b, 8) | (unique, 0x100001a2, 8) | inferred |
| 13 | 0x6cf950 | (unique, 0xbc00, 8) = cast((unique, 0x10000283, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000283, 8) | inferred |
| 14 | 0x6cf954 | (register, 0x108, 1) = int_notequal((register, 0x4040, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (const, 0xffffffff, 4) | inferred |
| 15 | 0x6cf954 | (register, 0x4040, 4) = int_sext((unique, 0x4ab00, 1)) | (register, 0x4040, 4) | (unique, 0x4ab00, 1) | inferred |
| 16 | 0x6cf958 | if ((register, 0x108, 1)) goto (ram, 0x6cfae4, 1) |  | (ram, 0x6cfae4, 1), (register, 0x108, 1) | inferred |
| 17 | 0x6cf960 | (stack, 0xffffffffffffff9c, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff9c, 4) | (const, 0x0, 4) | inferred |
| 18 | 0x6cf96c | (unique, 0x4ee00, 4) = int_and((register, 0x4040, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (register, 0x4040, 4), (const, 0x1f, 4) | inferred |
| 19 | 0x6cf96c | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 20 | 0x6cf96c | (unique, 0x4f200, 4) = int_left((const, 0x1, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (const, 0x1, 4), (unique, 0x4f000, 8) | inferred |
| 21 | 0x6cf984 | (unique, 0x10000273, 4) = copy((stack, 0xffffffffffffff9c, 4)) | (unique, 0x10000273, 4) | (stack, 0xffffffffffffff9c, 4) | inferred |
| 22 | 0x6cf988 | (register, 0x40d8, 4) = copy((const, 0x0, 4)) | (register, 0x40d8, 4) | (const, 0x0, 4) | inferred |
| 23 | 0x6cf988 | (stack, 0xffffffffffffff9c, 4) = phi((unique, 0x10000273, 4), (unique, 0x10000277, 4)) | (stack, 0xffffffffffffff9c, 4) | (unique, 0x10000273, 4), (unique, 0x10000277, 4) | inferred |
| 24 | 0x6cf988 | (ram, 0xa7690f, 1) = phi((ram, 0xa7690f, 1), (ram, 0xa7690f, 1)) | (ram, 0xa7690f, 1) | (ram, 0xa7690f, 1), (ram, 0xa7690f, 1) | inferred |
| 25 | 0x6cf988 | (ram, 0xa76910, 1) = phi((ram, 0xa76910, 1), (ram, 0xa76910, 1)) | (ram, 0xa76910, 1) | (ram, 0xa76910, 1), (ram, 0xa76910, 1) | inferred |
| 26 | 0x6cf988 | (ram, 0xa76911, 1) = phi((ram, 0xa76911, 1), (ram, 0xa76911, 1)) | (ram, 0xa76911, 1) | (ram, 0xa76911, 1), (ram, 0xa76911, 1) | inferred |
| 27 | 0x6cf988 | (ram, 0xa76912, 1) = phi((ram, 0xa76912, 1), (ram, 0xa76912, 1)) | (ram, 0xa76912, 1) | (ram, 0xa76912, 1), (ram, 0xa76912, 1) | inferred |
| 28 | 0x6cf988 | (ram, 0xa76914, 1) = phi((ram, 0xa76914, 1), (ram, 0xa76914, 1)) | (ram, 0xa76914, 1) | (ram, 0xa76914, 1), (ram, 0xa76914, 1) | inferred |
| 29 | 0x6cf988 | (ram, 0xa76915, 1) = phi((ram, 0xa76915, 1), (ram, 0xa76915, 1)) | (ram, 0xa76915, 1) | (ram, 0xa76915, 1), (ram, 0xa76915, 1) | inferred |
| 30 | 0x6cf988 | (ram, 0xa7692e, 1) = phi((ram, 0xa7692e, 1), (ram, 0xa7692e, 1)) | (ram, 0xa7692e, 1) | (ram, 0xa7692e, 1), (ram, 0xa7692e, 1) | inferred |
| 31 | 0x6cf988 | (ram, 0xa76933, 1) = phi((ram, 0xa76933, 1), (ram, 0xa76933, 1)) | (ram, 0xa76933, 1) | (ram, 0xa76933, 1), (ram, 0xa76933, 1) | inferred |
| 32 | 0x6cf988 | (unique, 0x1000026b, 4) = copy((register, 0x40d8, 4)) | (unique, 0x1000026b, 4) | (register, 0x40d8, 4) | inferred |
| 33 | 0x6cf98c | (register, 0x40b8, 8) = copy((const, 0x0, 8)) | (register, 0x40b8, 8) | (const, 0x0, 8) | inferred |
| 34 | 0x6cf98c | (register, 0x40d8, 4) = phi((unique, 0x1000026b, 4), (unique, 0x1000026f, 4)) | (register, 0x40d8, 4) | (unique, 0x1000026b, 4), (unique, 0x1000026f, 4) | inferred |
| 35 | 0x6cf98c | (ram, 0xa7690f, 1) = phi((ram, 0xa7690f, 1), (ram, 0xa7690f, 1)) | (ram, 0xa7690f, 1) | (ram, 0xa7690f, 1), (ram, 0xa7690f, 1) | inferred |
| 36 | 0x6cf98c | (ram, 0xa76910, 1) = phi((ram, 0xa76910, 1), (ram, 0xa76910, 1)) | (ram, 0xa76910, 1) | (ram, 0xa76910, 1), (ram, 0xa76910, 1) | inferred |
| 37 | 0x6cf98c | (ram, 0xa76911, 1) = phi((ram, 0xa76911, 1), (ram, 0xa76911, 1)) | (ram, 0xa76911, 1) | (ram, 0xa76911, 1), (ram, 0xa76911, 1) | inferred |
| 38 | 0x6cf98c | (ram, 0xa76912, 1) = phi((ram, 0xa76912, 1), (ram, 0xa76912, 1)) | (ram, 0xa76912, 1) | (ram, 0xa76912, 1), (ram, 0xa76912, 1) | inferred |
| 39 | 0x6cf98c | (ram, 0xa76914, 1) = phi((ram, 0xa76914, 1), (ram, 0xa76914, 1)) | (ram, 0xa76914, 1) | (ram, 0xa76914, 1), (ram, 0xa76914, 1) | inferred |
| 40 | 0x6cf98c | (ram, 0xa76915, 1) = phi((ram, 0xa76915, 1), (ram, 0xa76915, 1)) | (ram, 0xa76915, 1) | (ram, 0xa76915, 1), (ram, 0xa76915, 1) | inferred |
| 41 | 0x6cf98c | (ram, 0xa7692e, 1) = phi((ram, 0xa7692e, 1), (ram, 0xa7692e, 1)) | (ram, 0xa7692e, 1) | (ram, 0xa7692e, 1), (ram, 0xa7692e, 1) | inferred |
| 42 | 0x6cf98c | (ram, 0xa76933, 1) = phi((ram, 0xa76933, 1), (ram, 0xa76933, 1)) | (ram, 0xa76933, 1) | (ram, 0xa76933, 1), (ram, 0xa76933, 1) | inferred |
| 43 | 0x6cf98c | (unique, 0x1000025b, 8) = copy((register, 0x40b8, 8)) | (unique, 0x1000025b, 8) | (register, 0x40b8, 8) | inferred |
| 44 | 0x6cf990 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 45 | 0x6cf990 | (register, 0x40b8, 8) = phi((unique, 0x1000025b, 8), (unique, 0x10000263, 8)) | (register, 0x40b8, 8) | (unique, 0x1000025b, 8), (unique, 0x10000263, 8) | inferred |
| 46 | 0x6cf990 | (ram, 0xa7690f, 1) = phi((ram, 0xa7690f, 1), (ram, 0xa7690f, 1)) | (ram, 0xa7690f, 1) | (ram, 0xa7690f, 1), (ram, 0xa7690f, 1) | inferred |
| 47 | 0x6cf990 | (ram, 0xa76910, 1) = phi((ram, 0xa76910, 1), (ram, 0xa76910, 1)) | (ram, 0xa76910, 1) | (ram, 0xa76910, 1), (ram, 0xa76910, 1) | inferred |
| 48 | 0x6cf990 | (ram, 0xa76911, 1) = phi((ram, 0xa76911, 1), (ram, 0xa76911, 1)) | (ram, 0xa76911, 1) | (ram, 0xa76911, 1), (ram, 0xa76911, 1) | inferred |
| 49 | 0x6cf990 | (ram, 0xa76912, 1) = phi((ram, 0xa76912, 1), (ram, 0xa76912, 1)) | (ram, 0xa76912, 1) | (ram, 0xa76912, 1), (ram, 0xa76912, 1) | inferred |
| 50 | 0x6cf990 | (ram, 0xa76914, 1) = phi((ram, 0xa76914, 1), (ram, 0xa76914, 1)) | (ram, 0xa76914, 1) | (ram, 0xa76914, 1), (ram, 0xa76914, 1) | inferred |
| 51 | 0x6cf990 | (ram, 0xa76915, 1) = phi((ram, 0xa76915, 1), (ram, 0xa76915, 1)) | (ram, 0xa76915, 1) | (ram, 0xa76915, 1), (ram, 0xa76915, 1) | inferred |
| 52 | 0x6cf990 | (ram, 0xa7692e, 1) = phi((ram, 0xa7692e, 1), (ram, 0xa7692e, 1)) | (ram, 0xa7692e, 1) | (ram, 0xa7692e, 1), (ram, 0xa7692e, 1) | inferred |
| 53 | 0x6cf990 | (ram, 0xa76933, 1) = phi((ram, 0xa76933, 1), (ram, 0xa76933, 1)) | (ram, 0xa76933, 1) | (ram, 0xa76933, 1), (ram, 0xa76933, 1) | inferred |
| 54 | 0x6cf990 | (unique, 0x100000a2, 8) = ptrsub((const, 0x0, 8), (const, 0xa72a14, 8)) | (unique, 0x100000a2, 8) | (const, 0x0, 8), (const, 0xa72a14, 8) | inferred |
| 55 | 0x6cf990 | (unique, 0xe300, 8) = ptradd((unique, 0x100000a2, 8), (register, 0x40b8, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x100000a2, 8), (register, 0x40b8, 8), (const, 0x4, 8) | inferred |
| 56 | 0x6cf994 | (unique, 0x30c00, 1) = int_sless((const, 0xffffffff, 4), (unique, 0x49a00, 4)) | (unique, 0x30c00, 1) | (const, 0xffffffff, 4), (unique, 0x49a00, 4) | inferred |
| 57 | 0x6cf994 | if ((unique, 0x30c00, 1)) goto (ram, 0x6cfab0, 1) |  | (ram, 0x6cfab0, 1), (unique, 0x30c00, 1) | inferred |
| 58 | 0x6cf998 | (register, 0x40b0, 8) = int_sext((unique, 0x49a00, 4)) | (register, 0x40b0, 8) | (unique, 0x49a00, 4) | inferred |
| 59 | 0x6cf998 | (register, 0x40b0, 8) = int_sext((unique, 0x49a00, 4)) | (register, 0x40b0, 8) | (unique, 0x49a00, 4) | inferred |
| 60 | 0x6cf998 | (register, 0x40b0, 8) = int_sext((unique, 0x49a00, 4)) | (register, 0x40b0, 8) | (unique, 0x49a00, 4) | inferred |
| 61 | 0x6cf998 | (register, 0x40b0, 8) = int_sext((unique, 0x49a00, 4)) | (register, 0x40b0, 8) | (unique, 0x49a00, 4) | inferred |
| 62 | 0x6cf9a0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 63 | 0x6cf9a0 | (unique, 0x10000092, 8) = ptrsub((const, 0x0, 8), (const, 0x9f2184, 8)) | (unique, 0x10000092, 8) | (const, 0x0, 8), (const, 0x9f2184, 8) | inferred |
| 64 | 0x6cf9a0 | (unique, 0x1000017a, 8) = ptradd((unique, 0x10000092, 8), (register, 0x40b0, 8), (const, 0x14, 8)) | (unique, 0x1000017a, 8) | (unique, 0x10000092, 8), (register, 0x40b0, 8), (const, 0x14, 8) | inferred |
| 65 | 0x6cf9a0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000017a, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000017a, 8), (const, 0x10, 8) | inferred |
| 66 | 0x6cf9a4 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 67 | 0x6cf9a8 | if ((register, 0x108, 1)) goto (ram, 0x6cfab0, 1) |  | (ram, 0x6cfab0, 1), (register, 0x108, 1) | inferred |
| 68 | 0x6cf9ac | (register, 0x108, 1) = int_equal((register, 0x40d8, 4), (const, 0x4, 4)) | (register, 0x108, 1) | (register, 0x40d8, 4), (const, 0x4, 4) | inferred |
| 69 | 0x6cf9b0 | if ((register, 0x108, 1)) goto (ram, 0x6cf9c4, 1) |  | (ram, 0x6cf9c4, 1), (register, 0x108, 1) | inferred |
| 70 | 0x6cf9b4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 71 | 0x6cf9b4 | (unique, 0x100000b2, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x100000b2, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 72 | 0x6cf9b4 | (unique, 0xe300, 8) = ptradd((unique, 0x100000b2, 8), (register, 0x40b0, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100000b2, 8), (register, 0x40b0, 8), (const, 0x8, 8) | inferred |
| 73 | 0x6cf9b8 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 74 | 0x6cf9b8 | (unique, 0xbe00, 8) = ptrsub((register, 0x4040, 8), (const, 0x22, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (const, 0x22, 8) | inferred |
| 75 | 0x6cf9bc | (register, 0x108, 1) = int_equal((register, 0x40d8, 4), (register, 0x4040, 4)) | (register, 0x108, 1) | (register, 0x40d8, 4), (register, 0x4040, 4) | inferred |
| 76 | 0x6cf9bc | (register, 0x4040, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4040, 4) | (unique, 0x4bb00, 2) | inferred |
| 77 | 0x6cf9c0 | if ((register, 0x108, 1)) goto (ram, 0x6cfab0, 1) |  | (ram, 0x6cfab0, 1), (register, 0x108, 1) | inferred |
| 78 | 0x6cfa04 | if ((unique, 0x10000072, 1)) goto (ram, 0x6cfa8c, 1) |  | (ram, 0x6cfa8c, 1), (unique, 0x10000072, 1) | inferred |
| 79 | 0x6cfa04 | (unique, 0x10000062, 1) = int_notequal((ram, 0xa76933, 1), (const, 0x0, 1)) | (unique, 0x10000062, 1) | (ram, 0xa76933, 1), (const, 0x0, 1) | inferred |
| 80 | 0x6cfa04 | (unique, 0x10000064, 1) = int_notequal((ram, 0xa7692e, 1), (const, 0x0, 1)) | (unique, 0x10000064, 1) | (ram, 0xa7692e, 1), (const, 0x0, 1) | inferred |
| 81 | 0x6cfa04 | (unique, 0x10000066, 1) = int_notequal((ram, 0xa76915, 1), (const, 0x0, 1)) | (unique, 0x10000066, 1) | (ram, 0xa76915, 1), (const, 0x0, 1) | inferred |
| 82 | 0x6cfa04 | (unique, 0x10000068, 1) = int_notequal((ram, 0xa76914, 1), (const, 0x0, 1)) | (unique, 0x10000068, 1) | (ram, 0xa76914, 1), (const, 0x0, 1) | inferred |
| 83 | 0x6cfa04 | (unique, 0x1000006a, 1) = int_notequal((ram, 0xa76912, 1), (const, 0x0, 1)) | (unique, 0x1000006a, 1) | (ram, 0xa76912, 1), (const, 0x0, 1) | inferred |
| 84 | 0x6cfa04 | (unique, 0x1000006c, 1) = int_notequal((ram, 0xa76911, 1), (const, 0x0, 1)) | (unique, 0x1000006c, 1) | (ram, 0xa76911, 1), (const, 0x0, 1) | inferred |
| 85 | 0x6cfa04 | (unique, 0x1000006d, 1) = int_notequal((ram, 0xa76910, 1), (const, 0x0, 1)) | (unique, 0x1000006d, 1) | (ram, 0xa76910, 1), (const, 0x0, 1) | inferred |
| 86 | 0x6cfa04 | (unique, 0x1000006e, 1) = int_notequal((ram, 0xa7690f, 1), (const, 0x0, 1)) | (unique, 0x1000006e, 1) | (ram, 0xa7690f, 1), (const, 0x0, 1) | inferred |
| 87 | 0x6cfa04 | (unique, 0x10000072, 1) = bool_or((unique, 0x10000073, 1), (unique, 0x10000062, 1)) | (unique, 0x10000072, 1) | (unique, 0x10000073, 1), (unique, 0x10000062, 1) | inferred |
| 88 | 0x6cfa04 | (unique, 0x10000073, 1) = bool_or((unique, 0x10000075, 1), (unique, 0x10000064, 1)) | (unique, 0x10000073, 1) | (unique, 0x10000075, 1), (unique, 0x10000064, 1) | inferred |
| 89 | 0x6cfa04 | (unique, 0x10000075, 1) = bool_or((unique, 0x10000077, 1), (unique, 0x10000066, 1)) | (unique, 0x10000075, 1) | (unique, 0x10000077, 1), (unique, 0x10000066, 1) | inferred |
| 90 | 0x6cfa04 | (unique, 0x10000077, 1) = bool_or((unique, 0x10000079, 1), (unique, 0x10000068, 1)) | (unique, 0x10000077, 1) | (unique, 0x10000079, 1), (unique, 0x10000068, 1) | inferred |
| 91 | 0x6cfa04 | (unique, 0x10000079, 1) = bool_or((unique, 0x1000007b, 1), (unique, 0x1000006a, 1)) | (unique, 0x10000079, 1) | (unique, 0x1000007b, 1), (unique, 0x1000006a, 1) | inferred |
| 92 | 0x6cfa04 | (unique, 0x1000007b, 1) = bool_or((unique, 0x1000007d, 1), (unique, 0x1000006c, 1)) | (unique, 0x1000007b, 1) | (unique, 0x1000007d, 1), (unique, 0x1000006c, 1) | inferred |
| 93 | 0x6cfa04 | (unique, 0x1000007d, 1) = bool_or((unique, 0x1000006d, 1), (unique, 0x1000006e, 1)) | (unique, 0x1000007d, 1) | (unique, 0x1000006d, 1), (unique, 0x1000006e, 1) | inferred |
| 94 | 0x6cfa08 | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 95 | 0x6cfa08 | if ((unique, 0x30c00, 1)) goto (ram, 0x6cfa1c, 1) |  | (ram, 0x6cfa1c, 1), (unique, 0x30c00, 1) | inferred |
| 96 | 0x6cfa08 | (ram, 0xa7690f, 1) = phi((ram, 0xa7690f, 1), (ram, 0xa7690f, 1)) | (ram, 0xa7690f, 1) | (ram, 0xa7690f, 1), (ram, 0xa7690f, 1) | inferred |
| 97 | 0x6cfa08 | (ram, 0xa76910, 1) = phi((ram, 0xa76910, 1), (ram, 0xa76910, 1)) | (ram, 0xa76910, 1) | (ram, 0xa76910, 1), (ram, 0xa76910, 1) | inferred |
| 98 | 0x6cfa08 | (ram, 0xa76911, 1) = phi((ram, 0xa76911, 1), (ram, 0xa76911, 1)) | (ram, 0xa76911, 1) | (ram, 0xa76911, 1), (ram, 0xa76911, 1) | inferred |
| 99 | 0x6cfa08 | (ram, 0xa76912, 1) = phi((ram, 0xa76912, 1), (ram, 0xa76912, 1)) | (ram, 0xa76912, 1) | (ram, 0xa76912, 1), (ram, 0xa76912, 1) | inferred |
| 100 | 0x6cfa08 | (ram, 0xa76914, 1) = phi((ram, 0xa76914, 1), (ram, 0xa76914, 1)) | (ram, 0xa76914, 1) | (ram, 0xa76914, 1), (ram, 0xa76914, 1) | inferred |
| 101 | 0x6cfa08 | (ram, 0xa76915, 1) = phi((ram, 0xa76915, 1), (ram, 0xa76915, 1)) | (ram, 0xa76915, 1) | (ram, 0xa76915, 1), (ram, 0xa76915, 1) | inferred |
| 102 | 0x6cfa08 | (ram, 0xa7692e, 1) = phi((ram, 0xa7692e, 1), (ram, 0xa7692e, 1)) | (ram, 0xa7692e, 1) | (ram, 0xa7692e, 1), (ram, 0xa7692e, 1) | inferred |
| 103 | 0x6cfa08 | (ram, 0xa76933, 1) = phi((ram, 0xa76933, 1), (ram, 0xa76933, 1)) | (ram, 0xa76933, 1) | (ram, 0xa76933, 1), (ram, 0xa76933, 1) | inferred |
| 104 | 0x6cfa0c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 105 | 0x6cfa0c | (unique, 0x100000ba, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x100000ba, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 106 | 0x6cfa0c | (unique, 0xe300, 8) = ptradd((unique, 0x100000ba, 8), (register, 0x40b0, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100000ba, 8), (register, 0x40b0, 8), (const, 0x8, 8) | inferred |
| 107 | 0x6cfa10 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000293, 8) | exact |
| 108 | 0x6cfa10 | (unique, 0x100001ba, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8)) | (unique, 0x100001ba, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8) | inferred |
| 109 | 0x6cfa10 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001ba, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x100001ba, 8), (const, 0xc, 8) | inferred |
| 110 | 0x6cfa10 | (unique, 0x10000293, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000293, 8) | (unique, 0xc000, 8) | inferred |
| 111 | 0x6cfa14 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x4, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x4, 4) | inferred |
| 112 | 0x6cfa18 | if ((register, 0x108, 1)) goto (ram, 0x6cfab0, 1) |  | (ram, 0x6cfab0, 1), (register, 0x108, 1) | inferred |
| 113 | 0x6cfa20 | (register, 0x108, 1) = int_equal((stack, 0xffffffffffffff9c, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (stack, 0xffffffffffffff9c, 4), (const, 0x1, 4) | inferred |
| 114 | 0x6cfa24 | if ((register, 0x108, 1)) goto (ram, 0x6cfae8, 1) |  | (ram, 0x6cfae8, 1), (register, 0x108, 1) | inferred |
| 115 | 0x6cfa28 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 116 | 0x6cfa28 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x5a0, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x5a0, 8) | inferred |
| 117 | 0x6cfa2c | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 118 | 0x6cfa2c | if ((unique, 0x31600, 1)) goto (ram, 0x6cfa3c, 1) |  | (ram, 0x6cfa3c, 1), (unique, 0x31600, 1) | inferred |
| 119 | 0x6cfa2c | (unique, 0x10000088, 1) = copy((const, 0x0, 1)) | (unique, 0x10000088, 1) | (const, 0x0, 1) | inferred |
| 120 | 0x6cfa30 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 121 | 0x6cfa30 | (unique, 0x1000010a, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000010a, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 122 | 0x6cfa30 | (unique, 0x100001ca, 8) = ptrsub((unique, 0x1000010a, 8), (const, 0x0, 8)) | (unique, 0x100001ca, 8) | (unique, 0x1000010a, 8), (const, 0x0, 8) | inferred |
| 123 | 0x6cfa30 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100001ca, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x100001ca, 8), (const, 0x32, 8) | inferred |
| 124 | 0x6cfa34 | (register, 0x108, 1) = int_equal((unique, 0x49a00, 4), (register, 0x4040, 4)) | (register, 0x108, 1) | (unique, 0x49a00, 4), (register, 0x4040, 4) | inferred |
| 125 | 0x6cfa34 | (register, 0x4040, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4040, 4) | (unique, 0x4bb00, 2) | inferred |
| 126 | 0x6cfa3c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 127 | 0x6cfa3c | (register, 0x4040, 1) = phi((unique, 0x10000088, 1), (register, 0x108, 1)) | (register, 0x4040, 1) | (unique, 0x10000088, 1), (register, 0x108, 1) | inferred |
| 128 | 0x6cfa3c | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x5a8, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x5a8, 8) | inferred |
| 129 | 0x6cfa40 | (unique, 0x31600, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 130 | 0x6cfa40 | if ((unique, 0x31600, 1)) goto (ram, 0x6cfa54, 1) |  | (ram, 0x6cfa54, 1), (unique, 0x31600, 1) | inferred |
| 131 | 0x6cfa44 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 132 | 0x6cfa44 | (unique, 0x10000122, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x10000122, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 133 | 0x6cfa44 | (unique, 0x100001da, 8) = ptrsub((unique, 0x10000122, 8), (const, 0x0, 8)) | (unique, 0x100001da, 8) | (unique, 0x10000122, 8), (const, 0x0, 8) | inferred |
| 134 | 0x6cfa44 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100001da, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x100001da, 8), (const, 0x32, 8) | inferred |
| 135 | 0x6cfa48 | (register, 0x108, 1) = int_equal((unique, 0x49a00, 4), (register, 0x4048, 4)) | (register, 0x108, 1) | (unique, 0x49a00, 4), (register, 0x4048, 4) | inferred |
| 136 | 0x6cfa48 | (register, 0x4048, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4048, 4) | (unique, 0x4bb00, 2) | inferred |
| 137 | 0x6cfa50 | (unique, 0x1000029b, 1) = int_or((register, 0x4040, 1), (register, 0x108, 1)) | (unique, 0x1000029b, 1) | (register, 0x4040, 1), (register, 0x108, 1) | inferred |
| 138 | 0x6cfa50 | (unique, 0x5a100, 1) = cast((unique, 0x1000029b, 1)) | (unique, 0x5a100, 1) | (unique, 0x1000029b, 1) | inferred |
| 139 | 0x6cfa54 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 140 | 0x6cfa54 | (register, 0x4040, 1) = phi((register, 0x4040, 1), (unique, 0x5a100, 1)) | (register, 0x4040, 1) | (register, 0x4040, 1), (unique, 0x5a100, 1) | inferred |
| 141 | 0x6cfa54 | (unique, 0x10000132, 8) = ptrsub((register, 0x4008, 8), (const, 0x5a8, 8)) | (unique, 0x10000132, 8) | (register, 0x4008, 8), (const, 0x5a8, 8) | inferred |
| 142 | 0x6cfa54 | (unique, 0xc200, 8) = ptradd((unique, 0x10000132, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000132, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 143 | 0x6cfa58 | (unique, 0x31600, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 144 | 0x6cfa58 | if ((unique, 0x31600, 1)) goto (ram, 0x6cfa6c, 1) |  | (ram, 0x6cfa6c, 1), (unique, 0x31600, 1) | inferred |
| 145 | 0x6cfa5c | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 146 | 0x6cfa5c | (unique, 0x10000142, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x10000142, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 147 | 0x6cfa5c | (unique, 0x100001f2, 8) = ptrsub((unique, 0x10000142, 8), (const, 0x0, 8)) | (unique, 0x100001f2, 8) | (unique, 0x10000142, 8), (const, 0x0, 8) | inferred |
| 148 | 0x6cfa5c | (unique, 0xbe00, 8) = ptrsub((unique, 0x100001f2, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x100001f2, 8), (const, 0x32, 8) | inferred |
| 149 | 0x6cfa60 | (register, 0x108, 1) = int_equal((unique, 0x49a00, 4), (register, 0x4048, 4)) | (register, 0x108, 1) | (unique, 0x49a00, 4), (register, 0x4048, 4) | inferred |
| 150 | 0x6cfa60 | (register, 0x4048, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4048, 4) | (unique, 0x4bb00, 2) | inferred |
| 151 | 0x6cfa68 | (unique, 0x1000029c, 1) = int_or((register, 0x4040, 1), (register, 0x108, 1)) | (unique, 0x1000029c, 1) | (register, 0x4040, 1), (register, 0x108, 1) | inferred |
| 152 | 0x6cfa68 | (unique, 0x5a100, 1) = cast((unique, 0x1000029c, 1)) | (unique, 0x5a100, 1) | (unique, 0x1000029c, 1) | inferred |
| 153 | 0x6cfa6c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 154 | 0x6cfa6c | (register, 0x4040, 1) = phi((register, 0x4040, 1), (unique, 0x5a100, 1)) | (register, 0x4040, 1) | (register, 0x4040, 1), (unique, 0x5a100, 1) | inferred |
| 155 | 0x6cfa6c | (unique, 0x10000152, 8) = ptrsub((register, 0x4008, 8), (const, 0x5a8, 8)) | (unique, 0x10000152, 8) | (register, 0x4008, 8), (const, 0x5a8, 8) | inferred |
| 156 | 0x6cfa6c | (unique, 0xc200, 8) = ptradd((unique, 0x10000152, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000152, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 157 | 0x6cfa70 | (unique, 0x31600, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 158 | 0x6cfa70 | if ((unique, 0x31600, 1)) goto (ram, 0x6cfa84, 1) |  | (ram, 0x6cfa84, 1), (unique, 0x31600, 1) | inferred |
| 159 | 0x6cfa74 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 160 | 0x6cfa74 | (unique, 0x10000162, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x10000162, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 161 | 0x6cfa74 | (unique, 0x1000020a, 8) = ptrsub((unique, 0x10000162, 8), (const, 0x0, 8)) | (unique, 0x1000020a, 8) | (unique, 0x10000162, 8), (const, 0x0, 8) | inferred |
| 162 | 0x6cfa74 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000020a, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000020a, 8), (const, 0x32, 8) | inferred |
| 163 | 0x6cfa78 | (register, 0x108, 1) = int_equal((unique, 0x49a00, 4), (register, 0x4048, 4)) | (register, 0x108, 1) | (unique, 0x49a00, 4), (register, 0x4048, 4) | inferred |
| 164 | 0x6cfa78 | (register, 0x4048, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4048, 4) | (unique, 0x4bb00, 2) | inferred |
| 165 | 0x6cfa80 | (unique, 0x1000029d, 1) = int_or((register, 0x4040, 1), (register, 0x108, 1)) | (unique, 0x1000029d, 1) | (register, 0x4040, 1), (register, 0x108, 1) | inferred |
| 166 | 0x6cfa80 | (unique, 0x5a100, 1) = cast((unique, 0x1000029d, 1)) | (unique, 0x5a100, 1) | (unique, 0x1000029d, 1) | inferred |
| 167 | 0x6cfa84 | if ((unique, 0x10000091, 1)) goto (ram, 0x6cfab0, 1) |  | (ram, 0x6cfab0, 1), (unique, 0x10000091, 1) | inferred |
| 168 | 0x6cfa84 | (unique, 0x10000091, 1) = bool_negate((register, 0x4040, 1)) | (unique, 0x10000091, 1) | (register, 0x4040, 1) | inferred |
| 169 | 0x6cfa84 | (register, 0x4040, 1) = phi((register, 0x4040, 1), (unique, 0x5a100, 1)) | (register, 0x4040, 1) | (register, 0x4040, 1), (unique, 0x5a100, 1) | inferred |
| 170 | 0x6cfa90 | (register, 0x4000, 1) = (ram, 0x3231e0, 8)((unique, 0x49a00, 4)) | (register, 0x4000, 1) | (ram, 0x3231e0, 8), (unique, 0x49a00, 4) | inferred |
| 171 | 0x6cfa90 | (ram, 0xa7690f, 1) = indirect((ram, 0xa7690f, 1), (const, 0x1ac, 4)) | (ram, 0xa7690f, 1) | (ram, 0xa7690f, 1), (const, 0x1ac, 4) | inferred |
| 172 | 0x6cfa90 | (ram, 0xa76910, 1) = indirect((ram, 0xa76910, 1), (const, 0x1ac, 4)) | (ram, 0xa76910, 1) | (ram, 0xa76910, 1), (const, 0x1ac, 4) | inferred |
| 173 | 0x6cfa90 | (ram, 0xa76911, 1) = indirect((ram, 0xa76911, 1), (const, 0x1ac, 4)) | (ram, 0xa76911, 1) | (ram, 0xa76911, 1), (const, 0x1ac, 4) | inferred |
| 174 | 0x6cfa90 | (ram, 0xa76912, 1) = indirect((ram, 0xa76912, 1), (const, 0x1ac, 4)) | (ram, 0xa76912, 1) | (ram, 0xa76912, 1), (const, 0x1ac, 4) | inferred |
| 175 | 0x6cfa90 | (ram, 0xa76914, 1) = indirect((ram, 0xa76914, 1), (const, 0x1ac, 4)) | (ram, 0xa76914, 1) | (ram, 0xa76914, 1), (const, 0x1ac, 4) | inferred |
| 176 | 0x6cfa90 | (ram, 0xa76915, 1) = indirect((ram, 0xa76915, 1), (const, 0x1ac, 4)) | (ram, 0xa76915, 1) | (ram, 0xa76915, 1), (const, 0x1ac, 4) | inferred |
| 177 | 0x6cfa90 | (ram, 0xa7692e, 1) = indirect((ram, 0xa7692e, 1), (const, 0x1ac, 4)) | (ram, 0xa7692e, 1) | (ram, 0xa7692e, 1), (const, 0x1ac, 4) | inferred |
| 178 | 0x6cfa90 | (ram, 0xa76933, 1) = indirect((ram, 0xa76933, 1), (const, 0x1ac, 4)) | (ram, 0xa76933, 1) | (ram, 0xa76933, 1), (const, 0x1ac, 4) | inferred |
| 179 | 0x6cfa98 | if ((register, 0x4000, 1)) goto (ram, 0x6cfab0, 1) |  | (ram, 0x6cfab0, 1), (register, 0x4000, 1) | inferred |
| 180 | 0x6cfa9c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 181 | 0x6cfa9c | (unique, 0x100000c2, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x100000c2, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 182 | 0x6cfa9c | (unique, 0xe300, 8) = ptradd((unique, 0x100000c2, 8), (register, 0x40b0, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100000c2, 8), (register, 0x40b0, 8), (const, 0x8, 8) | inferred |
| 183 | 0x6cfaa4 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x1000028b, 8) | exact |
| 184 | 0x6cfaa4 | (unique, 0x1000021a, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8)) | (unique, 0x1000021a, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8) | inferred |
| 185 | 0x6cfaa4 | (unique, 0x10000222, 8) = ptrsub((unique, 0x1000021a, 8), (const, 0xc, 8)) | (unique, 0x10000222, 8) | (unique, 0x1000021a, 8), (const, 0xc, 8) | inferred |
| 186 | 0x6cfaa4 | (unique, 0xbe00, 8) = ptradd((unique, 0x10000222, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000222, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 187 | 0x6cfaa4 | (unique, 0x1000028b, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x1000028b, 8) | (unique, 0xbe00, 8) | inferred |
| 188 | 0x6cfaa8 | (unique, 0x24900, 4) = int_and((unique, 0x4f200, 4), (register, 0x4040, 4)) | (unique, 0x24900, 4) | (unique, 0x4f200, 4), (register, 0x4040, 4) | inferred |
| 189 | 0x6cfaa8 | (register, 0x4040, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4040, 4) | (unique, 0x4a500, 2) | inferred |
| 190 | 0x6cfaac | (unique, 0x31300, 1) = int_notequal((unique, 0x24900, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x24900, 4), (const, 0x0, 4) | inferred |
| 191 | 0x6cfaac | if ((unique, 0x31300, 1)) goto (ram, 0x6cfa08, 1) |  | (ram, 0x6cfa08, 1), (unique, 0x31300, 1) | inferred |
| 192 | 0x6cfab0 | (ram, 0xa7690f, 1) = phi((ram, 0xa7690f, 1), (ram, 0xa7690f, 1), (ram, 0xa7690f, 1), (ram, 0xa7690f, 1), (ram, 0xa7690f, 1), (ram, 0xa7690f, 1), (ram, 0xa7690f, 1)) | (ram, 0xa7690f, 1) | (ram, 0xa7690f, 1), (ram, 0xa7690f, 1), (ram, 0xa7690f, 1), (ram, 0... | inferred |
| 193 | 0x6cfab0 | (ram, 0xa76910, 1) = phi((ram, 0xa76910, 1), (ram, 0xa76910, 1), (ram, 0xa76910, 1), (ram, 0xa76910, 1), (ram, 0xa76910, 1), (ram, 0xa76910, 1), (ram, 0xa76910, 1)) | (ram, 0xa76910, 1) | (ram, 0xa76910, 1), (ram, 0xa76910, 1), (ram, 0xa76910, 1), (ram, 0... | inferred |
| 194 | 0x6cfab0 | (ram, 0xa76911, 1) = phi((ram, 0xa76911, 1), (ram, 0xa76911, 1), (ram, 0xa76911, 1), (ram, 0xa76911, 1), (ram, 0xa76911, 1), (ram, 0xa76911, 1), (ram, 0xa76911, 1)) | (ram, 0xa76911, 1) | (ram, 0xa76911, 1), (ram, 0xa76911, 1), (ram, 0xa76911, 1), (ram, 0... | inferred |
| 195 | 0x6cfab0 | (ram, 0xa76912, 1) = phi((ram, 0xa76912, 1), (ram, 0xa76912, 1), (ram, 0xa76912, 1), (ram, 0xa76912, 1), (ram, 0xa76912, 1), (ram, 0xa76912, 1), (ram, 0xa76912, 1)) | (ram, 0xa76912, 1) | (ram, 0xa76912, 1), (ram, 0xa76912, 1), (ram, 0xa76912, 1), (ram, 0... | inferred |
| 196 | 0x6cfab0 | (ram, 0xa76914, 1) = phi((ram, 0xa76914, 1), (ram, 0xa76914, 1), (ram, 0xa76914, 1), (ram, 0xa76914, 1), (ram, 0xa76914, 1), (ram, 0xa76914, 1), (ram, 0xa76914, 1)) | (ram, 0xa76914, 1) | (ram, 0xa76914, 1), (ram, 0xa76914, 1), (ram, 0xa76914, 1), (ram, 0... | inferred |
| 197 | 0x6cfab0 | (ram, 0xa76915, 1) = phi((ram, 0xa76915, 1), (ram, 0xa76915, 1), (ram, 0xa76915, 1), (ram, 0xa76915, 1), (ram, 0xa76915, 1), (ram, 0xa76915, 1), (ram, 0xa76915, 1)) | (ram, 0xa76915, 1) | (ram, 0xa76915, 1), (ram, 0xa76915, 1), (ram, 0xa76915, 1), (ram, 0... | inferred |
| 198 | 0x6cfab0 | (ram, 0xa7692e, 1) = phi((ram, 0xa7692e, 1), (ram, 0xa7692e, 1), (ram, 0xa7692e, 1), (ram, 0xa7692e, 1), (ram, 0xa7692e, 1), (ram, 0xa7692e, 1), (ram, 0xa7692e, 1)) | (ram, 0xa7692e, 1) | (ram, 0xa7692e, 1), (ram, 0xa7692e, 1), (ram, 0xa7692e, 1), (ram, 0... | inferred |
| 199 | 0x6cfab0 | (ram, 0xa76933, 1) = phi((ram, 0xa76933, 1), (ram, 0xa76933, 1), (ram, 0xa76933, 1), (ram, 0xa76933, 1), (ram, 0xa76933, 1), (ram, 0xa76933, 1), (ram, 0xa76933, 1)) | (ram, 0xa76933, 1) | (ram, 0xa76933, 1), (ram, 0xa76933, 1), (ram, 0xa76933, 1), (ram, 0... | inferred |
| 200 | 0x6cfab4 | (unique, 0x23700, 8) = (register, 0x40b8, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40b8, 8), (const, 0x1, 8) | exact |
| 201 | 0x6cfab8 | (unique, 0x2400, 1) = int_sless((register, 0x40b8, 8), (const, 0x7, 8)) | (unique, 0x2400, 1) | (register, 0x40b8, 8), (const, 0x7, 8) | inferred |
| 202 | 0x6cfab8 | if ((unique, 0x2400, 1)) goto (ram, 0x6cf990, 1) |  | (ram, 0x6cf990, 1), (unique, 0x2400, 1) | inferred |
| 203 | 0x6cfab8 | (unique, 0x10000263, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000263, 8) | (unique, 0x23700, 8) | inferred |
| 204 | 0x6cfac0 | (unique, 0x22f00, 4) = (register, 0x40d8, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40d8, 4), (const, 0x1, 4) | exact |
| 205 | 0x6cfac4 | (unique, 0x2400, 1) = int_sless((register, 0x40d8, 4), (const, 0x4, 4)) | (unique, 0x2400, 1) | (register, 0x40d8, 4), (const, 0x4, 4) | inferred |
| 206 | 0x6cfac4 | if ((unique, 0x2400, 1)) goto (ram, 0x6cf98c, 1) |  | (ram, 0x6cf98c, 1), (unique, 0x2400, 1) | inferred |
| 207 | 0x6cfac4 | (unique, 0x1000026f, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x1000026f, 4) | (unique, 0x22f00, 4) | inferred |
| 208 | 0x6cfad4 | (unique, 0x22f00, 4) = (stack, 0xffffffffffffff9c, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x1, 4) | exact |
| 209 | 0x6cfadc | (unique, 0x2400, 1) = int_sless((stack, 0xffffffffffffff9c, 4), (const, 0x1, 4)) | (unique, 0x2400, 1) | (stack, 0xffffffffffffff9c, 4), (const, 0x1, 4) | inferred |
| 210 | 0x6cfadc | if ((unique, 0x2400, 1)) goto (ram, 0x6cf988, 1) |  | (ram, 0x6cf988, 1), (unique, 0x2400, 1) | inferred |
| 211 | 0x6cfadc | (unique, 0x10000277, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x10000277, 4) | (unique, 0x22f00, 4) | inferred |
| 212 | 0x6cfae8 | (ram, 0xa7690f, 1) = phi((ram, 0xa7690f, 1), (ram, 0xa7690f, 1)) | (ram, 0xa7690f, 1) | (ram, 0xa7690f, 1), (ram, 0xa7690f, 1) | inferred |
| 213 | 0x6cfae8 | (ram, 0xa76910, 1) = phi((ram, 0xa76910, 1), (ram, 0xa76910, 1)) | (ram, 0xa76910, 1) | (ram, 0xa76910, 1), (ram, 0xa76910, 1) | inferred |
| 214 | 0x6cfae8 | (ram, 0xa76911, 1) = phi((ram, 0xa76911, 1), (ram, 0xa76911, 1)) | (ram, 0xa76911, 1) | (ram, 0xa76911, 1), (ram, 0xa76911, 1) | inferred |
| 215 | 0x6cfae8 | (ram, 0xa76912, 1) = phi((ram, 0xa76912, 1), (ram, 0xa76912, 1)) | (ram, 0xa76912, 1) | (ram, 0xa76912, 1), (ram, 0xa76912, 1) | inferred |
| 216 | 0x6cfae8 | (ram, 0xa76914, 1) = phi((ram, 0xa76914, 1), (ram, 0xa76914, 1)) | (ram, 0xa76914, 1) | (ram, 0xa76914, 1), (ram, 0xa76914, 1) | inferred |
| 217 | 0x6cfae8 | (ram, 0xa76915, 1) = phi((ram, 0xa76915, 1), (ram, 0xa76915, 1)) | (ram, 0xa76915, 1) | (ram, 0xa76915, 1), (ram, 0xa76915, 1) | inferred |
| 218 | 0x6cfae8 | (ram, 0xa7692e, 1) = phi((ram, 0xa7692e, 1), (ram, 0xa7692e, 1)) | (ram, 0xa7692e, 1) | (ram, 0xa7692e, 1), (ram, 0xa7692e, 1) | inferred |
| 219 | 0x6cfae8 | (ram, 0xa76933, 1) = phi((ram, 0xa76933, 1), (ram, 0xa76933, 1)) | (ram, 0xa76933, 1) | (ram, 0xa76933, 1), (ram, 0xa76933, 1) | inferred |
| 220 | 0x6cfb08 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 221 | 0x6cfb08 | (register, 0x4000, 4) = copy((const, 0x7, 4)) | (register, 0x4000, 4) | (const, 0x7, 4) | inferred |
| 222 | 0x6cfb08 | (ram, 0xa7690f, 1) = copy((ram, 0xa7690f, 1)) | (ram, 0xa7690f, 1) | (ram, 0xa7690f, 1) | inferred |
| 223 | 0x6cfb08 | (ram, 0xa76910, 1) = copy((ram, 0xa76910, 1)) | (ram, 0xa76910, 1) | (ram, 0xa76910, 1) | inferred |
| 224 | 0x6cfb08 | (ram, 0xa76911, 1) = copy((ram, 0xa76911, 1)) | (ram, 0xa76911, 1) | (ram, 0xa76911, 1) | inferred |
| 225 | 0x6cfb08 | (ram, 0xa76912, 1) = copy((ram, 0xa76912, 1)) | (ram, 0xa76912, 1) | (ram, 0xa76912, 1) | inferred |
| 226 | 0x6cfb08 | (ram, 0xa76914, 1) = copy((ram, 0xa76914, 1)) | (ram, 0xa76914, 1) | (ram, 0xa76914, 1) | inferred |
| 227 | 0x6cfb08 | (ram, 0xa76915, 1) = copy((ram, 0xa76915, 1)) | (ram, 0xa76915, 1) | (ram, 0xa76915, 1) | inferred |
| 228 | 0x6cfb08 | (ram, 0xa7692e, 1) = copy((ram, 0xa7692e, 1)) | (ram, 0xa7692e, 1) | (ram, 0xa7692e, 1) | inferred |
| 229 | 0x6cfb08 | (ram, 0xa76933, 1) = copy((ram, 0xa76933, 1)) | (ram, 0xa76933, 1) | (ram, 0xa76933, 1) | inferred |
| 230 | 0x6cfb08 | (register, 0x4000, 4) = copy((unique, 0x49a00, 4)) | (register, 0x4000, 4) | (unique, 0x49a00, 4) | inferred |
| 231 | 0x6cfb08 | (ram, 0xa7690f, 1) = copy((ram, 0xa7690f, 1)) | (ram, 0xa7690f, 1) | (ram, 0xa7690f, 1) | inferred |
| 232 | 0x6cfb08 | (ram, 0xa76910, 1) = copy((ram, 0xa76910, 1)) | (ram, 0xa76910, 1) | (ram, 0xa76910, 1) | inferred |
| 233 | 0x6cfb08 | (ram, 0xa76911, 1) = copy((ram, 0xa76911, 1)) | (ram, 0xa76911, 1) | (ram, 0xa76911, 1) | inferred |
| 234 | 0x6cfb08 | (ram, 0xa76912, 1) = copy((ram, 0xa76912, 1)) | (ram, 0xa76912, 1) | (ram, 0xa76912, 1) | inferred |
| 235 | 0x6cfb08 | (ram, 0xa76914, 1) = copy((ram, 0xa76914, 1)) | (ram, 0xa76914, 1) | (ram, 0xa76914, 1) | inferred |
| 236 | 0x6cfb08 | (ram, 0xa76915, 1) = copy((ram, 0xa76915, 1)) | (ram, 0xa76915, 1) | (ram, 0xa76915, 1) | inferred |
| 237 | 0x6cfb08 | (ram, 0xa7692e, 1) = copy((ram, 0xa7692e, 1)) | (ram, 0xa7692e, 1) | (ram, 0xa7692e, 1) | inferred |
| 238 | 0x6cfb08 | (ram, 0xa76933, 1) = copy((ram, 0xa76933, 1)) | (ram, 0xa76933, 1) | (ram, 0xa76933, 1) | inferred |
| 239 | 0x6cfb08 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 240 | 0x6cfb08 | (register, 0x4000, 4) = copy((unique, 0x49a00, 4)) | (register, 0x4000, 4) | (unique, 0x49a00, 4) | inferred |
| 241 | 0x6cfb08 | (ram, 0xa7690f, 1) = copy((ram, 0xa7690f, 1)) | (ram, 0xa7690f, 1) | (ram, 0xa7690f, 1) | inferred |
| 242 | 0x6cfb08 | (ram, 0xa76910, 1) = copy((ram, 0xa76910, 1)) | (ram, 0xa76910, 1) | (ram, 0xa76910, 1) | inferred |
| 243 | 0x6cfb08 | (ram, 0xa76911, 1) = copy((ram, 0xa76911, 1)) | (ram, 0xa76911, 1) | (ram, 0xa76911, 1) | inferred |
| 244 | 0x6cfb08 | (ram, 0xa76912, 1) = copy((ram, 0xa76912, 1)) | (ram, 0xa76912, 1) | (ram, 0xa76912, 1) | inferred |
| 245 | 0x6cfb08 | (ram, 0xa76914, 1) = copy((ram, 0xa76914, 1)) | (ram, 0xa76914, 1) | (ram, 0xa76914, 1) | inferred |
| 246 | 0x6cfb08 | (ram, 0xa76915, 1) = copy((ram, 0xa76915, 1)) | (ram, 0xa76915, 1) | (ram, 0xa76915, 1) | inferred |
| 247 | 0x6cfb08 | (ram, 0xa7692e, 1) = copy((ram, 0xa7692e, 1)) | (ram, 0xa7692e, 1) | (ram, 0xa7692e, 1) | inferred |
| 248 | 0x6cfb08 | (ram, 0xa76933, 1) = copy((ram, 0xa76933, 1)) | (ram, 0xa76933, 1) | (ram, 0xa76933, 1) | inferred |
| 249 | 0x6cfb08 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -104 | local_68 | undefined4 | local | 0 | 0 | 0 |
| -100 | local_64 | undefined4 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 29 | **Edges:** 45

```mermaid
flowchart TD
    BB0["Block 0\n0x6cf918\n0x6cf958"]
    BB1["Block 1\n0x6cf95c\n0x6cf984"]
    BB2["Block 2\n0x6cf988\n0x6cf988"]
    BB3["Block 3\n0x6cf98c\n0x6cf98c"]
    BB4["Block 4\n0x6cf990\n0x6cf994"]
    BB5["Block 5\n0x6cf998\n0x6cf9a8"]
    BB6["Block 6\n0x6cf9ac\n0x6cf9b0"]
    BB7["Block 7\n0x6cf9b4\n0x6cf9c0"]
    BB8["Block 8\n0x6cf9c4\n0x6cfa04"]
    BB9["Block 9\n0x6cfa8c\n0x6cfa98"]
    BB10["Block 10\n0x6cfa9c\n0x6cfaac"]
    BB11["Block 11\n0x6cfa08\n0x6cfa08"]
    BB12["Block 12\n0x6cfa0c\n0x6cfa18"]
    BB13["Block 13\n0x6cfa1c\n0x6cfa24"]
    BB14["Block 14\n0x6cfae8\n0x6cfb08"]
    BB15["Block 15\n0x6cfa28\n0x6cfa2c"]
    BB16["Block 16\n0x6cfa30\n0x6cfa38"]
    BB17["Block 17\n0x6cfa3c\n0x6cfa40"]
    BB18["Block 18\n0x6cfa44\n0x6cfa50"]
    BB19["Block 19\n0x6cfa54\n0x6cfa58"]
    BB20["Block 20\n0x6cfa5c\n0x6cfa68"]
    BB21["Block 21\n0x6cfa6c\n0x6cfa70"]
    BB22["Block 22\n0x6cfa74\n0x6cfa80"]
    BB23["Block 23\n0x6cfa84\n0x6cfa84"]
    BB24["Block 24\n0x6cfae8\n0x6cfb08"]
    BB25["Block 25\n0x6cfab0\n0x6cfab8"]
    BB26["Block 26\n0x6cfabc\n0x6cfac4"]
    BB27["Block 27\n0x6cfac8\n0x6cfadc"]
    BB28["Block 28\n0x6cfae8\n0x6cfb08"]
    BB0 -->|"branch false"| BB28
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB25
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB25
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"branch false"| BB25
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB11
    BB9 -->|"branch false"| BB25
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB25
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB13
    BB12 -->|"branch false"| BB25
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB28
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB28
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB4
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB3
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6cf918 | 0x6cf958 | 0 | 2 |
| 1 | 0x6cf95c | 0x6cf984 | 1 | 1 |
| 2 | 0x6cf988 | 0x6cf988 | 2 | 1 |
| 3 | 0x6cf98c | 0x6cf98c | 2 | 1 |
| 4 | 0x6cf990 | 0x6cf994 | 2 | 2 |
| 5 | 0x6cf998 | 0x6cf9a8 | 1 | 2 |
| 6 | 0x6cf9ac | 0x6cf9b0 | 1 | 2 |
| 7 | 0x6cf9b4 | 0x6cf9c0 | 1 | 2 |
| 8 | 0x6cf9c4 | 0x6cfa04 | 2 | 2 |
| 9 | 0x6cfa8c | 0x6cfa98 | 1 | 2 |
| 10 | 0x6cfa9c | 0x6cfaac | 1 | 2 |
| 11 | 0x6cfa08 | 0x6cfa08 | 2 | 2 |
| 12 | 0x6cfa0c | 0x6cfa18 | 1 | 2 |
| 13 | 0x6cfa1c | 0x6cfa24 | 2 | 2 |
| 14 | 0x6cfae8 | 0x6cfb08 | 1 | 0 |
| 15 | 0x6cfa28 | 0x6cfa2c | 1 | 2 |
| 16 | 0x6cfa30 | 0x6cfa38 | 1 | 1 |
| 17 | 0x6cfa3c | 0x6cfa40 | 2 | 2 |
| 18 | 0x6cfa44 | 0x6cfa50 | 1 | 1 |
| 19 | 0x6cfa54 | 0x6cfa58 | 2 | 2 |
| 20 | 0x6cfa5c | 0x6cfa68 | 1 | 1 |
| 21 | 0x6cfa6c | 0x6cfa70 | 2 | 2 |
| 22 | 0x6cfa74 | 0x6cfa80 | 1 | 1 |
| 23 | 0x6cfa84 | 0x6cfa84 | 2 | 2 |
| 24 | 0x6cfae8 | 0x6cfb08 | 1 | 0 |
| 25 | 0x6cfab0 | 0x6cfab8 | 7 | 2 |
| 26 | 0x6cfabc | 0x6cfac4 | 1 | 2 |
| 27 | 0x6cfac8 | 0x6cfadc | 1 | 2 |
| 28 | 0x6cfae8 | 0x6cfb08 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 30 | **Edges:** 48

```mermaid
flowchart TD
    BB0["Block 0\n0x6cf918\n0x6cf95b"]
    BB1["Block 1\n0x6cf95c\n0x6cf987"]
    BB2["Block 2\n0x6cf988\n0x6cf98b"]
    BB3["Block 3\n0x6cf98c\n0x6cf98f"]
    BB4["Block 4\n0x6cf990\n0x6cf997"]
    BB5["Block 5\n0x6cf998\n0x6cf9ab"]
    BB6["Block 6\n0x6cf9ac\n0x6cf9b3"]
    BB7["Block 7\n0x6cf9b4\n0x6cf9c3"]
    BB8["Block 8\n0x6cf9c4\n0x6cfa07"]
    BB9["Block 9\n0x6cfa08\n0x6cfa0b"]
    BB10["Block 10\n0x6cfa0c\n0x6cfa1b"]
    BB11["Block 11\n0x6cfa1c\n0x6cfa27"]
    BB12["Block 12\n0x6cfa28\n0x6cfa2f"]
    BB13["Block 13\n0x6cfa30\n0x6cfa3b"]
    BB14["Block 14\n0x6cfa3c\n0x6cfa43"]
    BB15["Block 15\n0x6cfa44\n0x6cfa53"]
    BB16["Block 16\n0x6cfa54\n0x6cfa5b"]
    BB17["Block 17\n0x6cfa5c\n0x6cfa6b"]
    BB18["Block 18\n0x6cfa6c\n0x6cfa73"]
    BB19["Block 19\n0x6cfa74\n0x6cfa83"]
    BB20["Block 20\n0x6cfa84\n0x6cfa87"]
    BB21["Block 21\n0x6cfa88\n0x6cfa8b"]
    BB22["Block 22\n0x6cfa8c\n0x6cfa9b"]
    BB23["Block 23\n0x6cfa9c\n0x6cfaaf"]
    BB24["Block 24\n0x6cfab0\n0x6cfabb"]
    BB25["Block 25\n0x6cfabc\n0x6cfac7"]
    BB26["Block 26\n0x6cfac8\n0x6cfadf"]
    BB27["Block 27\n0x6cfae0\n0x6cfae3"]
    BB28["Block 28\n0x6cfae4\n0x6cfae7"]
    BB29["Block 29\n0x6cfae8\n0x6cfb0b"]
    BB0 -->|"CONDITIONAL JUMP"| BB28
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB24
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB24
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB24
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB22
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB24
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB29
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB24
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"UNCONDITIONAL JUMP"| BB29
    BB22 -->|"CONDITIONAL JUMP"| BB24
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB9
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB4
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB3
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB2
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"UNCONDITIONAL JUMP"| BB29
    BB28 -->|"FALL THROUGH"| BB29
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6cf918 | 0x6cf95b | 17 |
| 1 | 0x6cf95c | 0x6cf987 | 11 |
| 2 | 0x6cf988 | 0x6cf98b | 1 |
| 3 | 0x6cf98c | 0x6cf98f | 1 |
| 4 | 0x6cf990 | 0x6cf997 | 2 |
| 5 | 0x6cf998 | 0x6cf9ab | 5 |
| 6 | 0x6cf9ac | 0x6cf9b3 | 2 |
| 7 | 0x6cf9b4 | 0x6cf9c3 | 4 |
| 8 | 0x6cf9c4 | 0x6cfa07 | 17 |
| 9 | 0x6cfa08 | 0x6cfa0b | 1 |
| 10 | 0x6cfa0c | 0x6cfa1b | 4 |
| 11 | 0x6cfa1c | 0x6cfa27 | 3 |
| 12 | 0x6cfa28 | 0x6cfa2f | 2 |
| 13 | 0x6cfa30 | 0x6cfa3b | 3 |
| 14 | 0x6cfa3c | 0x6cfa43 | 2 |
| 15 | 0x6cfa44 | 0x6cfa53 | 4 |
| 16 | 0x6cfa54 | 0x6cfa5b | 2 |
| 17 | 0x6cfa5c | 0x6cfa6b | 4 |
| 18 | 0x6cfa6c | 0x6cfa73 | 2 |
| 19 | 0x6cfa74 | 0x6cfa83 | 4 |
| 20 | 0x6cfa84 | 0x6cfa87 | 1 |
| 21 | 0x6cfa88 | 0x6cfa8b | 1 |
| 22 | 0x6cfa8c | 0x6cfa9b | 4 |
| 23 | 0x6cfa9c | 0x6cfaaf | 5 |
| 24 | 0x6cfab0 | 0x6cfabb | 3 |
| 25 | 0x6cfabc | 0x6cfac7 | 3 |
| 26 | 0x6cfac8 | 0x6cfadf | 6 |
| 27 | 0x6cfae0 | 0x6cfae3 | 1 |
| 28 | 0x6cfae4 | 0x6cfae7 | 1 |
| 29 | 0x6cfae8 | 0x6cfb0b | 9 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 9 | 10 |
| 8 | 11 |
| 11 | 12 |
| 11 | 13 |
| 13 | 15 |
| 15 | 16 |
| 15 | 17 |
| 17 | 18 |
| 17 | 19 |
| 19 | 20 |
| 19 | 21 |
| 21 | 22 |
| 21 | 23 |
| 4 | 25 |
| 25 | 26 |
| 26 | 27 |
| 0 | 28 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bMustBeMale | bool |
| parameter | pVeh | CVehicle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3231e0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ChooseCivilianOccupationForVehicle["ChooseCivilianOccupationForVehicle"]
    AddPedInCar_caller["AddPedInCar"]
    AddPedInCar_caller --> ChooseCivilianOccupationForVehicle
    PedIsAcceptableInCurrentZone_callee["PedIsAcceptableInCurrentZone"]
    ChooseCivilianOccupationForVehicle -->|"call"| PedIsAcceptableInCurrentZone_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AddPedInCar` | `CPopulation` | `0x6d008c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `PedIsAcceptableInCurrentZone` | `CPopCycle` | `0x3231e0` | `0x6cfa90` | No | Yes | PedIsAcceptableInCurrentZone |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87e498` | — | — | INDIRECTION | No | Yes |
| `0x8e8aa8` | — | — | DATA | No | Yes |
| `0x6d0480` | CPopulation::AddPedInCar | CPopulation | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CPopulation`

```mermaid
classDiagram
    class CPopulation {
        undefined ?
        ManageAllPopulation()
        UpdatePedCount()
        AddPedInCar()
        ChooseGangOccupation()
        LoadPedGroups()
    }
    note "No inheritance relations found"
```

