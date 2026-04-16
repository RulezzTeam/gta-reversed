# Function: `StoreAndRemoveCarsForThisImpoundingGarage`

> **Qualified Name:** `CGarage::StoreAndRemoveCarsForThisImpoundingGarage`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4d87fc` |
| **Signature** | `void StoreAndRemoveCarsForThisImpoundingGarage(CGarage * this, CStoredCar * aStoredCars, Int32 MaxNumStored)` |
| **Return Type** | `void` |
| **Namespace** | `CGarage` |
| **Class** | `CGarage` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 151 |
| **Body Range** | `0x4d87fc` .. `0x4d8a57` |

## Function Metadata

**Comment:**

garages.cpp:4602
DWARF DIE: 58869e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void StoreAndRemoveCarsForThisImpoundingGarage(CGarage * this, CStoredCar * aStoredCars, Int32 MaxNumStored)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4d87fc
 * Qualified namespace: CGarage
 * Class / struct (namespace): CGarage
 * Signature: void StoreAndRemoveCarsForThisImpoundingGarage(CGarage * this, CStoredCar * aStoredCars, Int32 MaxNumStored)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: EntityHasASphereWayOutsideGarage @ 0x4d8ff4 | CGarage
 * CALLEE: StoreCar @ 0x4d9914 | CStoredCar
 * CALLEE: CancelPlayerEnteringCars @ 0x32c7e0 | CPlayerInfo
 * CALLEE: Remove @ 0x32e6a0 | CWorld
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: CGarage * | CGarage
 * TYPE: CStoredCar * | CStoredCar
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: CVehiclePool * | CVehiclePool
 * TYPE: CVehicle * | CVehicle
 * TYPE: CEntity * | CEntity
 * TYPE: long | long
 * TYPE: CMatrix * | CMatrix
 * TYPE: bool | bool
 * TYPE: UInt16 * | UInt16
 * TYPE: ulong | ulong
 * TYPE: StorageType * | StorageType
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* garages.cpp:4602
   DWARF DIE: 58869e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void StoreAndRemoveCarsForThisImpoundingGarage(CGarage * this,
   CStoredCar * aStoredCars, Int32 MaxNumStored) */

void __thiscall
CGarage::StoreAndRemoveCarsForThisImpoundingGarage
          (CGarage *this,CStoredCar *aStoredCars,Int32 MaxNumStored)

{
  CVehicle *pCar;
  CEntity *pEntity;
  CSimpleTransform *pCVar1;
  CVehiclePool *pCVar2;
  bool bVar3;
  long lVar4;
  long lVar5;
  CMatrix *pCVar6;
  ulong uVar7;
  ulong uVar8;
  UInt16 *pUVar9;
  ulong uVar10;
  int iVar11;
  int iVar12;
  StorageType *pauVar13;
  float fVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  undefined4 uVar22;
  
                    /* Unresolved local var: CVehiclePool * pool@[???]
                       Unresolved local var: int32 i@[???]
                       Unresolved local var: Int32 C@[???]
                       Unresolved local var: CVehicle * pVehicle@[???] */
  aStoredCars->ModelIndex = 0;
  aStoredCars[1].ModelIndex = 0;
  aStoredCars[2].ModelIndex = 0;
  aStoredCars[3].ModelIndex = 0;
  pCVar2 = CPools::ms_pVehiclePool;
                    /* Begin: inline CVehiclePool * GetVehiclePool(void) */
  iVar11 = 0;
                    /* Begin: inline int32 GetSize(CPool<CVehicle,_CPlane> * this) */
  iVar12 = CPools::ms_pVehiclePool->m_nSize;
  if (iVar12 != 0) {
    lVar4 = (long)iVar12;
    lVar5 = lVar4 * 0xc68;
    if (3 < MaxNumStored) {
      MaxNumStored = 4;
    }
    do {
      lVar4 = lVar4 + -1;
                    /* Begin: inline CVehicle * GetSlot(CPool<CVehicle,_CPlane> * this, int32 index)
                        */
      if (-1 < (char)pCVar2->m_aFlags[lVar4]) {
        pauVar13 = pCVar2->m_aStorage;
        pCar = (CVehicle *)(pauVar13[-1] + lVar5);
        if (pCar != (CVehicle *)0x0) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
          pCVar6 = (pCar->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline bool IsPointInsideGarage(CGarage * this, CVector Point)
                       Unresolved local var: float DotProd@[???] */
          pCVar1 = &(pCar->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
          if (pCVar6 != (CMatrix *)0x0) {
            pCVar1 = (CSimpleTransform *)&pCVar6->tx;
          }
          fVar14 = (pCVar1->m_translate).super_RwV3d.z;
          if ((this->BaseZ <= fVar14) && (fVar14 <= this->CeilingZ)) {
            uVar15 = (pCVar1->m_translate).super_RwV3d.x;
            uVar16 = (pCVar1->m_translate).super_RwV3d.y;
            uVar17 = this->BaseX;
            uVar19 = this->BaseY;
            uVar21 = this->Delta1X;
            uVar22 = this->Delta1Y;
            fVar14 = ((float)uVar15 - (float)uVar17) * (float)uVar21 +
                     ((float)uVar16 - (float)uVar19) * (float)uVar22;
                    /* Begin: inline Int32 GetVehicleCreatedBy(CVehicle * this) */
            if ((0.0 <= fVar14) &&
               ((((fVar14 <= this->Delta1Length &&
                  (uVar18 = this->Delta2X, uVar20 = this->Delta2Y,
                  fVar14 = ((float)uVar15 - (float)uVar17) * (float)uVar18 +
                           ((float)uVar16 - (float)uVar19) * (float)uVar20, 0.0 <= fVar14)) &&
                 (fVar14 <= this->Delta2Length)) &&
                (pEntity = (CEntity *)(pauVar13[-1] + lVar5),
                *(char *)&pEntity[0x10].super_CPlaceable.m_transform.m_translate.super_RwV3d.z !=
                '\x02')))) {
              if ((iVar11 < MaxNumStored) &&
                 (bVar3 = EntityHasASphereWayOutsideGarage(this,pEntity,1.0), !bVar3)) {
                CStoredCar::StoreCar(aStoredCars + iVar11,pCar);
                iVar11 = iVar11 + 1;
              }
              CPlayerInfo::CancelPlayerEnteringCars(CWorld::Players + CWorld::PlayerInFocus,pCar);
              CWorld::Remove(pEntity);
              (**(code **)(*(long *)(pauVar13[-1] + lVar5) + 8))(pCar);
            }
          }
        }
      }
      iVar12 = iVar12 + -1;
      lVar5 = lVar5 + -0xc68;
    } while (iVar12 != 0);
    if (3 < iVar11) {
      return;
    }
  }
  lVar5 = (long)iVar11;
  lVar4 = lVar5;
  if (lVar5 < 4) {
    lVar4 = 3;
  }
  uVar7 = (lVar4 + 1) - lVar5;
  lVar4 = lVar5;
  if ((1 < uVar7) && (uVar8 = uVar7 & 0xfffffffffffffffe, uVar8 != 0)) {
    lVar4 = uVar8 + lVar5;
    pUVar9 = &aStoredCars[lVar5 + 1].ModelIndex;
    uVar10 = uVar8;
    do {
      pUVar9[-0x20] = 0;
      *pUVar9 = 0;
      uVar10 = uVar10 - 2;
      pUVar9 = pUVar9 + 0x40;
    } while (uVar10 != 0);
    if (uVar7 == uVar8) {
      return;
    }
  }
  lVar5 = lVar4 + -1;
  pUVar9 = &aStoredCars[lVar4].ModelIndex;
  do {
    lVar5 = lVar5 + 1;
    *pUVar9 = 0;
    pUVar9 = pUVar9 + 0x20;
  } while (lVar5 < 3);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4d8820` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 1 | `0x4d8820` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x4d8820` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x4d8820` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x4d8824` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 5 | `0x4d8824` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x4d8824` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x4d8824` | **PTRADD** | `(unique, 0x1000010b, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x4d8824` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000010b, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x4d8828` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 10 | `0x4d8828` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x4d8828` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x4d8828` | **PTRADD** | `(unique, 0x1000011b, 8)` | `(register, 0x4008, 8), (const, 0x2, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x4d8828` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000011b, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x4d882c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 15 | `0x4d882c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x4d882c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x4d882c` | **PTRADD** | `(unique, 0x1000012b, 8)` | `(register, 0x4008, 8), (const, 0x3, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x4d882c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000012b, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x4d882c` | **COPY** | `(unique, 0x1000038b, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 20 | `0x4d883c` | **COPY** | `(register, 0x40b8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 21 | `0x4d8844` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 22 | `0x4d8844` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x4d8848` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 24 | `0x4d8848` | **CBRANCH** | `` | `(ram, 0x4d89c8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 25 | `0x4d885c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Sign-extend integer to a larger bit-width |
| 26 | `0x4d886c` | **INT_ADD** | `(register, 0x40d0, 8)` | `(unique, 0x100000cc, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 27 | `0x4d8870` | **INT_MULT** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0xc68, 8)` | Integer multiplication |
| 28 | `0x4d887c` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x3, 4), (register, 0x4010, 4)` | Signed integer less-than (<) |
| 29 | `0x4d887c` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 30 | `0x4d887c` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 31 | `0x4d8880` | **INT_ADD** | `(register, 0x40d8, 8)` | `(unique, 0x100000d4, 8), (const, 0xfffffffffffff398, 8)` | Integer addition |
| 32 | `0x4d8884` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 33 | `0x4d8884` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(register, 0x40b8, 4), (register, 0x40b8, 4), (register, 0x40b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x4d8884` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(unique, 0x78c00, 4), (unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x4d8884` | **MULTIEQUAL** | `(unique, 0x100000cc, 8)` | `(register, 0x40d0, 8), (register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x4d8884` | **MULTIEQUAL** | `(unique, 0x100000d4, 8)` | `(unique, 0x100003e3, 8), (register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x4d8884` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x4d8884` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x4d8884` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x3b200, 4), (register, 0x4010, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x4d8884` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000038b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x4d8888` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (register, 0x40d0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 42 | `0x4d8888` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 43 | `0x4d888c` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x100003eb, 1)` | Signed integer less-than (<) |
| 44 | `0x4d888c` | **CBRANCH** | `` | `(ram, 0x4d89b0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 45 | `0x4d888c` | **CAST** | `(unique, 0x100003eb, 1)` | `(unique, 0x4b700, 1)` | Type cast without changing bit representation |
| 46 | `0x4d8890` | **LOAD** | `(register, 0x40e0, 8)` | `(const, 0x1b1, 4), (unique, 0x1000014b, 8)` | Load value from memory address |
| 47 | `0x4d8890` | **PTRSUB** | `(unique, 0x1000014b, 8)` | `(unique, 0x1000038b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x4d8894` | **PTRADD** | `(unique, 0x1000023b, 8)` | `(register, 0x40e0, 8), (const, 0xffffffffffffffff, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 49 | `0x4d8894` | **PTRSUB** | `(unique, 0x10000243, 8)` | `(unique, 0x1000023b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x4d8894` | **PTRADD** | `(unique, 0x100003ec, 8)` | `(unique, 0x10000243, 8), (unique, 0x100000d4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 51 | `0x4d8894` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100003ec, 8)` | Type cast without changing bit representation |
| 52 | `0x4d8898` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 53 | `0x4d8898` | **CBRANCH** | `` | `(ram, 0x4d89b0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 54 | `0x4d889c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 55 | `0x4d889c` | **PTRSUB** | `(unique, 0x10000153, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x4d889c` | **PTRSUB** | `(unique, 0x10000253, 8)` | `(unique, 0x10000153, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x4d889c` | **PTRSUB** | `(unique, 0x100002cb, 8)` | `(unique, 0x10000253, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x4d889c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002cb, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x4d88a0` | **PTRSUB** | `(unique, 0x10000163, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x4d88a0` | **PTRSUB** | `(unique, 0x10000263, 8)` | `(unique, 0x10000163, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x4d88a0` | **PTRSUB** | `(unique, 0x100002db, 8)` | `(unique, 0x10000263, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x4d88a0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100002db, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x4d88a4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 64 | `0x4d88a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x4d88a8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x4d88ac` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 67 | `0x4d88b0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 68 | `0x4d88b0` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000393, 8), (unique, 0x1000039b, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x4d88b0` | **COPY** | `(unique, 0x10000393, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 70 | `0x4d88b0` | **COPY** | `(unique, 0x1000039b, 8)` | `(unique, 0x100003f4, 8)` | Direct copy/assignment of a value |
| 71 | `0x4d88b0` | **CAST** | `(unique, 0x100003f4, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 72 | `0x4d88b4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 73 | `0x4d88b4` | **PTRSUB** | `(unique, 0x10000183, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x4d88b4` | **PTRSUB** | `(unique, 0x10000273, 8)` | `(unique, 0x10000183, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x4d88b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000273, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x4d88b8` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 77 | `0x4d88bc` | **CBRANCH** | `` | `(ram, 0x4d89b0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 78 | `0x4d88c0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 79 | `0x4d88c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x4d88c8` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 81 | `0x4d88c8` | **CBRANCH** | `` | `(ram, 0x4d89b0, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 82 | `0x4d88cc` | **PTRSUB** | `(unique, 0x1000032b, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x4d88cc` | **PTRSUB** | `(unique, 0x10000333, 8)` | `(unique, 0x1000032b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x4d88cc` | **PTRSUB** | `(unique, 0x1000033b, 8)` | `(unique, 0x10000333, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x4d88cc` | **PTRSUB** | `(unique, 0x10000343, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x4d88cc` | **PTRSUB** | `(unique, 0x1000034b, 8)` | `(unique, 0x10000343, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x4d88cc` | **PTRSUB** | `(unique, 0x10000353, 8)` | `(unique, 0x1000034b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x4d88cc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000033b, 8)` | Load value from memory address |
| 89 | `0x4d88cc` | **LOAD** | `(register, 0x5004, 4)` | `(const, 0x1b1, 4), (unique, 0x10000353, 8)` | Load value from memory address |
| 90 | `0x4d88d0` | **PTRSUB** | `(unique, 0x1000035b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x4d88d0` | **PTRSUB** | `(unique, 0x10000363, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x4d88d0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1000035b, 8)` | Load value from memory address |
| 93 | `0x4d88d0` | **LOAD** | `(register, 0x5024, 4)` | `(const, 0x1b1, 4), (unique, 0x10000363, 8)` | Load value from memory address |
| 94 | `0x4d88d4` | **PTRSUB** | `(unique, 0x1000036b, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x4d88d4` | **PTRSUB** | `(unique, 0x10000373, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x4d88d4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1000036b, 8)` | Load value from memory address |
| 97 | `0x4d88d4` | **LOAD** | `(register, 0x5044, 4)` | `(const, 0x1b1, 4), (unique, 0x10000373, 8)` | Load value from memory address |
| 98 | `0x4d88d8` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x100003fc, 4), (unique, 0x10000400, 4)` | Floating-point subtraction |
| 99 | `0x4d88d8` | **FLOAT_SUB** | `(register, 0x5004, 4)` | `(unique, 0x10000404, 4), (unique, 0x10000408, 4)` | Floating-point subtraction |
| 100 | `0x4d88d8` | **CAST** | `(unique, 0x100003fc, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 101 | `0x4d88d8` | **CAST** | `(unique, 0x10000400, 4)` | `(register, 0x5020, 4)` | Type cast without changing bit representation |
| 102 | `0x4d88d8` | **CAST** | `(unique, 0x10000404, 4)` | `(register, 0x5004, 4)` | Type cast without changing bit representation |
| 103 | `0x4d88d8` | **CAST** | `(unique, 0x10000408, 4)` | `(register, 0x5024, 4)` | Type cast without changing bit representation |
| 104 | `0x4d88dc` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (unique, 0x1000040c, 4)` | Floating-point multiplication |
| 105 | `0x4d88dc` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(register, 0x5004, 4), (unique, 0x10000410, 4)` | Floating-point multiplication |
| 106 | `0x4d88dc` | **CAST** | `(unique, 0x1000040c, 4)` | `(register, 0x5040, 4)` | Type cast without changing bit representation |
| 107 | `0x4d88dc` | **CAST** | `(unique, 0x10000410, 4)` | `(register, 0x5044, 4)` | Type cast without changing bit representation |
| 108 | `0x4d88e0` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5024, 4)` | Floating-point addition |
| 109 | `0x4d88e4` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 110 | `0x4d88e8` | **CBRANCH** | `` | `(ram, 0x4d89b0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 111 | `0x4d88ec` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 112 | `0x4d88ec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x4d88f4` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 114 | `0x4d88f4` | **CBRANCH** | `` | `(ram, 0x4d89b0, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 115 | `0x4d88f8` | **PTRSUB** | `(unique, 0x1000037b, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x4d88f8` | **PTRSUB** | `(unique, 0x10000383, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x4d88f8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1000037b, 8)` | Load value from memory address |
| 118 | `0x4d88f8` | **LOAD** | `(register, 0x5024, 4)` | `(const, 0x1b1, 4), (unique, 0x10000383, 8)` | Load value from memory address |
| 119 | `0x4d88fc` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x10000414, 4)` | Floating-point multiplication |
| 120 | `0x4d88fc` | **FLOAT_MULT** | `(register, 0x5004, 4)` | `(register, 0x5004, 4), (unique, 0x10000418, 4)` | Floating-point multiplication |
| 121 | `0x4d88fc` | **CAST** | `(unique, 0x10000414, 4)` | `(register, 0x5020, 4)` | Type cast without changing bit representation |
| 122 | `0x4d88fc` | **CAST** | `(unique, 0x10000418, 4)` | `(register, 0x5024, 4)` | Type cast without changing bit representation |
| 123 | `0x4d8900` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5004, 4)` | Floating-point addition |
| 124 | `0x4d8904` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 125 | `0x4d8908` | **CBRANCH** | `` | `(ram, 0x4d89b0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 126 | `0x4d890c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 127 | `0x4d890c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x4d8914` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 129 | `0x4d8914` | **CBRANCH** | `` | `(ram, 0x4d89b0, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 130 | `0x4d8918` | **PTRADD** | `(unique, 0x1000028b, 8)` | `(register, 0x40e0, 8), (const, 0xffffffffffffffff, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 131 | `0x4d8918` | **PTRSUB** | `(unique, 0x10000293, 8)` | `(unique, 0x1000028b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x4d8918` | **PTRADD** | `(unique, 0x1000041c, 8)` | `(unique, 0x10000293, 8), (unique, 0x100000d4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 133 | `0x4d8918` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x1000041c, 8)` | Type cast without changing bit representation |
| 134 | `0x4d891c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000424, 8)` | Load value from memory address |
| 135 | `0x4d891c` | **PTRADD** | `(unique, 0x100001c3, 8)` | `(unique, 0x24100, 8), (const, 0x10, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 136 | `0x4d891c` | **PTRSUB** | `(unique, 0x100001cb, 8)` | `(unique, 0x100001c3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x4d891c` | **PTRSUB** | `(unique, 0x100002a3, 8)` | `(unique, 0x100001cb, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x4d891c` | **PTRSUB** | `(unique, 0x100002f3, 8)` | `(unique, 0x100002a3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x4d891c` | **PTRSUB** | `(unique, 0x10000313, 8)` | `(unique, 0x100002f3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x4d891c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000313, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x4d891c` | **CAST** | `(unique, 0x10000424, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 142 | `0x4d8920` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| 143 | `0x4d8924` | **CBRANCH** | `` | `(ram, 0x4d89b0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 144 | `0x4d8930` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(register, 0x40b8, 4), (unique, 0x3b200, 4)` | Signed integer less-than (<) |
| 145 | `0x4d8930` | **CBRANCH** | `` | `(ram, 0x4d8970, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 146 | `0x4d8940` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x4d8ff4, 8), (register, 0x4000, 8), (unique, 0x24100, 8), (con...` | Direct function call |
| 147 | `0x4d8940` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x4d8940` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x4d8944` | **CBRANCH** | `` | `(ram, 0x4d895c, 1), (unique, 0x100000f7, 1)` | Conditional branch based on boolean condition |
| 150 | `0x4d8944` | **BOOL_NEGATE** | `(unique, 0x100000f7, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 151 | `0x4d8948` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x40b8, 4)` | Sign-extend integer to a larger bit-width |
| 152 | `0x4d894c` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4008, 8), (register, 0x4040, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 153 | `0x4d8954` | **CALL** | `` | `(ram, 0x4d9914, 8), (unique, 0x24100, 8), (unique, 0x24100, 8)` | Direct function call |
| 154 | `0x4d8954` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x4d8954` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x4d8958` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40b8, 4), (const, 0x1, 4)` | Integer addition |
| 157 | `0x4d8970` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(ram, 0xcdcae8, 1)` | Zero-extend integer to a larger bit-width |
| 158 | `0x4d8970` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(register, 0x40b8, 4), (register, 0x40b8, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 159 | `0x4d8970` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 160 | `0x4d8970` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 161 | `0x4d8978` | **PTRSUB** | `(unique, 0x100000fb, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x4d8978` | **PTRADD** | `(register, 0x4000, 8)` | `(unique, 0x100000fb, 8), (register, 0x4040, 8), (const, 0x1d8, 8)` | Pointer arithmetic with element-size scaling |
| 163 | `0x4d897c` | **CALL** | `` | `(ram, 0x32c7e0, 8), (register, 0x4000, 8), (unique, 0x24100, 8)` | Direct function call |
| 164 | `0x4d897c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x4d897c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x4d8984` | **CALL** | `` | `(ram, 0x32e6a0, 8), (unique, 0x24100, 8)` | Direct function call |
| 167 | `0x4d8984` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x4d8984` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x4d8988` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000042c, 8)` | Load value from memory address |
| 170 | `0x4d8988` | **PTRADD** | `(unique, 0x100002b3, 8)` | `(register, 0x40e0, 8), (const, 0xffffffffffffffff, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 171 | `0x4d8988` | **PTRSUB** | `(unique, 0x100002bb, 8)` | `(unique, 0x100002b3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x4d8988` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100002bb, 8), (unique, 0x100000d4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 173 | `0x4d8988` | **CAST** | `(unique, 0x1000042c, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 174 | `0x4d8990` | **INT_ADD** | `(unique, 0x10000434, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Integer addition |
| 175 | `0x4d8990` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 176 | `0x4d8990` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000434, 8)` | Type cast without changing bit representation |
| 177 | `0x4d8994` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x24100, 8)` | Indirect (virtual/computed) function call |
| 178 | `0x4d8994` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x4d8994` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x4d89b0` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(register, 0x40b8, 4), (register, 0x40b8, 4), (register, 0x40b8, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 181 | `0x4d89b0` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 182 | `0x4d89b0` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 183 | `0x4d89b4` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x40c8, 4), (const, 0xffffffff, 4)` | Integer addition |
| 184 | `0x4d89bc` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 185 | `0x4d89bc` | **CBRANCH** | `` | `(ram, 0x4d8884, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 186 | `0x4d89bc` | **COPY** | `(unique, 0x100003e3, 8)` | `(register, 0x40d8, 8)` | Direct copy/assignment of a value |
| 187 | `0x4d89c4` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(const, 0x3, 4), (register, 0x40b8, 4)` | Signed integer less-than (<) |
| 188 | `0x4d89c4` | **CBRANCH** | `` | `(ram, 0x4d8a38, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 189 | `0x4d89c8` | **INT_SEXT** | `(register, 0x4050, 8)` | `(register, 0x40b8, 4)` | Sign-extend integer to a larger bit-width |
| 190 | `0x4d89c8` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(register, 0x40b8, 4), (register, 0x40b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 191 | `0x4d89c8` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 192 | `0x4d89c8` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 193 | `0x4d89d4` | **INT_SLESS** | `(unique, 0x4100, 1)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Signed integer less-than (<) |
| 194 | `0x4d89d4` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 195 | `0x4d89d4` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x3, 8)` | Direct copy/assignment of a value |
| 196 | `0x4d89d4` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100003a3, 8), (unique, 0x3b500, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 197 | `0x4d89d4` | **COPY** | `(unique, 0x100003a3, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 198 | `0x4d89d8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(unique, 0x3b500, 8), (const, 0x1, 8)` | Integer addition |
| 199 | `0x4d89dc` | **INT_SUB** | `(register, 0x4040, 8)` | `(unique, 0x23700, 8), (register, 0x4050, 8)` | Integer subtraction |
| 200 | `0x4d89e4` | **INT_LESS** | `(unique, 0x2000, 1)` | `(const, 0x1, 8), (register, 0x4040, 8)` | Unsigned integer less-than (<) |
| 201 | `0x4d89e4` | **CBRANCH** | `` | `(ram, 0x4d8a1c, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 202 | `0x4d89e4` | **COPY** | `(unique, 0x100003bb, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 203 | `0x4d89e8` | **INT_AND** | `(register, 0x4048, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffffe, 8)` | Bitwise AND |
| 204 | `0x4d89ec` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 205 | `0x4d89ec` | **CBRANCH** | `` | `(ram, 0x4d8a1c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 206 | `0x4d89f0` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4048, 8), (register, 0x4050, 8)` | Integer addition |
| 207 | `0x4d89f8` | **INT_ADD** | `(unique, 0x100001f3, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer addition |
| 208 | `0x4d89f8` | **PTRADD** | `(unique, 0x100001fb, 8)` | `(register, 0x4008, 8), (unique, 0x100001f3, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 209 | `0x4d89f8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100001fb, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x4d89fc` | **COPY** | `(unique, 0x100003cb, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 211 | `0x4d89fc` | **COPY** | `(unique, 0x100003db, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 212 | `0x4d8a00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 2)` | Store value to memory address |
| 213 | `0x4d8a00` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x100003cb, 8), (unique, 0x100003d3, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 214 | `0x4d8a00` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x100003db, 8), (register, 0x4060, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 215 | `0x4d8a00` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x20c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x4d8a00` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 217 | `0x4d8a00` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x20c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x4d8a00` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 219 | `0x4d8a00` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffe0, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 220 | `0x4d8a04` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4050, 8), (const, 0x0, 2)` | Store value to memory address |
| 221 | `0x4d8a04` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x211, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x4d8a04` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x211, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x4d8a04` | **PTRADD** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0x40, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 224 | `0x4d8a08` | **INT_SUB** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (const, 0x2, 8)` | Integer subtraction |
| 225 | `0x4d8a0c` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 226 | `0x4d8a0c` | **CBRANCH** | `` | `(ram, 0x4d8a00, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 227 | `0x4d8a0c` | **COPY** | `(unique, 0x100003d3, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 228 | `0x4d8a10` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4048, 8)` | Integer equality comparison (==) |
| 229 | `0x4d8a18` | **CBRANCH** | `` | `(ram, 0x4d8a38, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 230 | `0x4d8a1c` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x100003bb, 8), (unique, 0x100003bb, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 231 | `0x4d8a1c` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 232 | `0x4d8a1c` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 233 | `0x4d8a20` | **INT_ADD** | `(register, 0x4040, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 234 | `0x4d8a24` | **PTRADD** | `(unique, 0x10000223, 8)` | `(register, 0x4008, 8), (register, 0x4050, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 235 | `0x4d8a24` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000223, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x4d8a24` | **COPY** | `(unique, 0x100003ab, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 237 | `0x4d8a28` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 238 | `0x4d8a28` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 239 | `0x4d8a28` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x100003ab, 8), (unique, 0x100003b3, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 240 | `0x4d8a28` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 241 | `0x4d8a28` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 242 | `0x4d8a30` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4048, 8), (const, 0x0, 2)` | Store value to memory address |
| 243 | `0x4d8a30` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x245, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x4d8a30` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x245, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x4d8a30` | **PTRADD** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x20, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 246 | `0x4d8a34` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (const, 0x3, 8)` | Signed integer less-than (<) |
| 247 | `0x4d8a34` | **CBRANCH** | `` | `(ram, 0x4d8a28, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 248 | `0x4d8a34` | **COPY** | `(unique, 0x100003b3, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 249 | `0x4d8a38` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 250 | `0x4d8a38` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 251 | `0x4d8a54` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 252 | `0x4d8a54` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 253 | `0x4d8a54` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 254 | `0x4d8a54` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 255 | `0x4d8a54` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 256 | `0x4d8a54` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 257 | `0x4d8a54` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 258 | `0x4d8a54` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 259 | `0x4d8a54` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| INT_MULT | Integer multiplication |
| INT_SLESS | Signed integer less-than (<) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CAST | Type cast without changing bit representation |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| CALL | Direct function call |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CALLIND | Indirect (virtual/computed) function call |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| INT_AND | Bitwise AND |
| INT_EQUAL | Integer equality comparison (==) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 369 | 1906 | 1537 |
| aStoredCars | (register, 0x4008, 8) | ? | — | 1807 | 1843 | 36 |
| MaxNumStored | (unique, 0x3b200, 4) | ? | — | 361 | 1805 | 1444 |
| MaxNumStored | (unique, 0x3b200, 4) | ? | — | 105 | 1805 | 1700 |
| MaxNumStored | (register, 0x4010, 4) | ? | — | 102 | 1805 | 1703 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 832 | 1889 | 1057 |
| pCVar1 | (unique, 0x10000393, 8) | ? | — | 832 | 1911 | 1079 |
| pCVar1 | (unique, 0x1000039b, 8) | ? | — | 832 | 1912 | 1080 |
| pCVar2 | (unique, 0x1000038b, 8) | ? | — | 1815 | 1910 | 95 |
| pCar | (unique, 0x24100, 8) | ? | — | 130 | 1923 | 1793 |
| pEntity | (unique, 0x24100, 8) | ? | — | 369 | 1933 | 1564 |
| lVar5 | (unique, 0x23700, 8) | ? | — | 563 | 1072 | 509 |
| lVar5 | (unique, 0x100000d4, 8) | ? | — | 107 | 1863 | 1756 |
| lVar5 | (unique, 0x100003e3, 8) | ? | — | 1573 | 1921 | 348 |
| lVar5 | (register, 0x4040, 8) | ? | — | 95 | 1573 | 1478 |
| lVar5 | (register, 0x4040, 8) | ? | — | 563 | 1072 | 509 |
| lVar5 | (register, 0x4040, 8) | ? | — | 552 | 1072 | 520 |
| lVar5 | (register, 0x4050, 8) | ? | — | 453 | 1916 | 1463 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 133 | 1822 | 1689 |
| bVar3 | (register, 0x4000, 1) | ? | — | 369 | 1757 | 1388 |
| lVar4 | (unique, 0x24100, 8) | ? | — | 501 | 1096 | 595 |
| lVar4 | (unique, 0x3b500, 8) | ? | — | 477 | 837 | 360 |
| lVar4 | (unique, 0x3b500, 8) | ? | — | 472 | 837 | 365 |
| lVar4 | (unique, 0x100000cc, 8) | ? | — | 94 | 1572 | 1478 |
| lVar4 | (unique, 0x100003a3, 8) | ? | — | 837 | 1913 | 1076 |
| lVar4 | (unique, 0x100003bb, 8) | ? | — | 1096 | 1916 | 820 |
| lVar4 | (register, 0x4040, 8) | ? | — | 81 | 1572 | 1491 |
| lVar4 | (register, 0x4050, 8) | ? | — | 552 | 1843 | 1291 |
| lVar4 | (register, 0x40d0, 8) | ? | — | 94 | 1572 | 1478 |
| pUVar9 | (unique, 0x100003ab, 8) | ? | — | 1085 | 1914 | 829 |
| pUVar9 | (unique, 0x100003b3, 8) | ? | — | 1085 | 1915 | 830 |
| pUVar9 | (unique, 0x100003cb, 8) | ? | — | 1097 | 1918 | 821 |
| pUVar9 | (unique, 0x100003d3, 8) | ? | — | 1097 | 1919 | 822 |
| pUVar9 | (register, 0x4048, 8) | ? | — | 581 | 1845 | 1264 |
| pUVar9 | (register, 0x4050, 8) | ? | — | 529 | 1841 | 1312 |
| uVar10 | (unique, 0x100003db, 8) | ? | — | 1120 | 1920 | 800 |
| uVar10 | (register, 0x4060, 8) | ? | — | 530 | 1120 | 590 |
| uVar10 | (register, 0x4060, 8) | ? | — | 530 | 1120 | 590 |
| uVar7 | (register, 0x4040, 8) | ? | — | 481 | 537 | 56 |
| uVar8 | (register, 0x4048, 8) | ? | — | 495 | 1920 | 1425 |
| pauVar13 | (register, 0x40e0, 8) | ? | — | 122 | 1861 | 1739 |
| fVar14 | (register, 0x5000, 4) | ? | — | 169 | 1494 | 1325 |
| fVar14 | (register, 0x5000, 4) | ? | — | 287 | 1531 | 1244 |
| fVar14 | (register, 0x5020, 4) | ? | — | 235 | 1513 | 1278 |
| iVar11 | (unique, 0x22f00, 4) | ? | — | 390 | 1471 | 1081 |
| iVar11 | (register, 0x40b8, 4) | ? | — | 1471 | 1474 | 3 |
| iVar11 | (register, 0x40b8, 4) | ? | — | 361 | 1474 | 1113 |
| iVar11 | (register, 0x40b8, 4) | ? | — | 453 | 1469 | 1016 |
| iVar11 | (register, 0x40b8, 4) | ? | — | 1468 | 1470 | 2 |
| iVar11 | (register, 0x40b8, 4) | ? | — | 451 | 1474 | 1023 |
| iVar12 | (unique, 0x48f00, 4) | ? | — | 71 | 1476 | 1405 |
| iVar12 | (unique, 0x78c00, 4) | ? | — | 434 | 1476 | 1042 |
| iVar12 | (register, 0x40c8, 4) | ? | — | 434 | 1476 | 1042 |
| uVar17 | (register, 0x5020, 4) | ? | — | 1898 | 1926 | 28 |
| uVar18 | (register, 0x5020, 4) | ? | — | 1908 | 1931 | 23 |
| uVar15 | (register, 0x5000, 4) | ? | — | 1893 | 1925 | 32 |
| uVar16 | (register, 0x5004, 4) | ? | — | 1894 | 1927 | 33 |
| uVar21 | (register, 0x5040, 4) | ? | — | 1903 | 1929 | 26 |
| uVar22 | (register, 0x5044, 4) | ? | — | 1904 | 1930 | 26 |
| uVar19 | (register, 0x5024, 4) | ? | — | 1899 | 1928 | 29 |
| uVar20 | (register, 0x5024, 4) | ? | — | 1909 | 1932 | 23 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CGarage * | 1 |
| aStoredCars | CStoredCar * | 1 |
| MaxNumStored | typedef Int32 sdword | 3 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| MaxNumStored | (unique, 0x3b200, 4) | 0x4d8884 | MULTIEQUAL@0x4d8884, INT_SLESS@0x4d8930 |
| pCVar1 | (unique, 0x3b500, 8) | 0x4d88b0 | PTRSUB@0x4d88b4, PTRSUB@0x4d88cc, PTRSUB@0x4d88cc |
| lVar5 | (unique, 0x100000d4, 8) | 0x4d8884 | INT_ADD@0x4d8880, PTRADD@0x4d8894, PTRADD@0x4d8918, PTRADD@0x4d8988 |
| lVar5 | (register, 0x4040, 8) | 0x4d8a28 | INT_ADD@0x4d8a28 |
| lVar4 | (unique, 0x3b500, 8) | 0x4d89d4 | INT_ADD@0x4d89d8 |
| lVar4 | (unique, 0x100000cc, 8) | 0x4d8884 | INT_ADD@0x4d886c |
| lVar4 | (register, 0x4050, 8) | 0x4d8a1c | INT_ADD@0x4d8a20, PTRADD@0x4d8a24 |
| pUVar9 | (register, 0x4048, 8) | 0x4d8a28 | PTRADD@0x4d8a30, STORE@0x4d8a30 |
| pUVar9 | (register, 0x4050, 8) | 0x4d8a00 | PTRADD@0x4d8a00, PTRADD@0x4d8a04, STORE@0x4d8a04 |
| uVar10 | (register, 0x4060, 8) | 0x4d8a00 | INT_SUB@0x4d8a08 |
| iVar11 | (register, 0x40b8, 4) | 0x4d8970 | MULTIEQUAL@0x4d89b0 |
| iVar11 | (register, 0x40b8, 4) | 0x4d8884 | INT_SLESS@0x4d8930, INT_SEXT@0x4d8948, INT_ADD@0x4d8958, MULTIEQUAL@0x4d8970, MULTIEQUA... |
| iVar11 | (register, 0x40b8, 4) | 0x4d89c8 | INT_SEXT@0x4d89c8 |
| iVar11 | (register, 0x40b8, 4) | 0x4d89b0 | MULTIEQUAL@0x4d8884, INT_SLESS@0x4d89c4, MULTIEQUAL@0x4d89c8 |
| iVar12 | (register, 0x40c8, 4) | 0x4d8884 | INT_ADD@0x4d89b4 |

### SSA Def-Use Graph

Nodes: 61 | Edges: 198

## Decompiler AST

Nodes: 553 | Edges: 552

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4d87fc | — |
| block_1 | BlockNode | B1 | 0x4d884c | — |
| block_2 | BlockNode | B2 | 0x4d887c | — |
| block_3 | BlockNode | B3 | 0x4d8884 | — |
| block_4 | BlockNode | B4 | 0x4d8890 | — |
| block_5 | BlockNode | B5 | 0x4d889c | — |
| block_6 | BlockNode | B6 | 0x4d88b0 | — |
| block_7 | BlockNode | B7 | 0x4d88b0 | — |
| block_8 | BlockNode | B8 | 0x4d88c0 | — |
| block_9 | BlockNode | B9 | 0x4d88cc | — |
| block_10 | BlockNode | B10 | 0x4d88ec | — |
| block_11 | BlockNode | B11 | 0x4d88f8 | — |
| block_12 | BlockNode | B12 | 0x4d890c | — |
| block_13 | BlockNode | B13 | 0x4d8918 | — |
| block_14 | BlockNode | B14 | 0x4d8928 | — |
| block_15 | BlockNode | B15 | 0x4d8934 | — |
| block_16 | BlockNode | B16 | 0x4d8948 | — |
| block_17 | BlockNode | B17 | 0x4d8970 | — |
| block_18 | BlockNode | B18 | 0x4d89b0 | — |
| block_19 | BlockNode | B19 | 0x4d89c0 | — |
| block_20 | BlockNode | B20 | 0x4d8a38 | — |
| block_21 | BlockNode | B21 | 0x4d89c8 | — |
| block_22 | BlockNode | B22 | 0x4d89d4 | — |
| block_23 | BlockNode | B23 | 0x4d89d4 | — |
| block_24 | BlockNode | B24 | 0x4d89e8 | — |
| block_25 | BlockNode | B25 | 0x4d89f0 | — |
| block_26 | BlockNode | B26 | 0x4d8a00 | — |
| block_27 | BlockNode | B27 | 0x4d8a10 | — |
| block_28 | BlockNode | B28 | 0x4d8a38 | — |
| block_29 | BlockNode | B29 | 0x4d8a1c | — |
| block_30 | BlockNode | B30 | 0x4d8a28 | — |
| block_31 | BlockNode | B31 | 0x4d8a38 | — |
| stmt_0 | StmtNode | store | 0x4d8820 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | — | — |
| stmt_2 | StmtNode | assignment | 0x4d8820 | 1 |
| expr_3 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x31, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x4d8820 | 2 |
| expr_5 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x31, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x4d8820 | 3 |
| expr_7 | ExprNode | (unique, 0xbe00, 8) (register, 0x4008, 8), (const, 0x12, 8) | — | — |
| stmt_8 | StmtNode | store | 0x4d8824 | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | — | — |
| stmt_10 | StmtNode | assignment | 0x4d8824 | 5 |
| expr_11 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x35, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x4d8824 | 6 |
| expr_13 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x35, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x4d8824 | 7 |
| expr_15 | ExprNode | (unique, 0x1000010b, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0x40, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4d8824 | 8 |
| expr_17 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000010b, 8), (const, 0x12, 8) | — | — |
| stmt_18 | StmtNode | store | 0x4d8828 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | — | — |
| stmt_20 | StmtNode | assignment | 0x4d8828 | 10 |
| expr_21 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x39, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x4d8828 | 11 |
| expr_23 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x39, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x4d8828 | 12 |
| expr_25 | ExprNode | (unique, 0x1000011b, 8) (register, 0x4008, 8), (const, 0x2, 8), (const, 0x40, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x4d8828 | 13 |
| expr_27 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000011b, 8), (const, 0x12, 8) | — | — |
| stmt_28 | StmtNode | store | 0x4d882c | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | — | — |
| stmt_30 | StmtNode | assignment | 0x4d882c | 15 |
| expr_31 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x3d, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x4d882c | 16 |
| expr_33 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x3d, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x4d882c | 17 |
| expr_35 | ExprNode | (unique, 0x1000012b, 8) (register, 0x4008, 8), (const, 0x3, 8), (const, 0x40, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x4d882c | 18 |
| expr_37 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000012b, 8), (const, 0x12, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x4d882c | 19 |
| expr_39 | ExprNode | (unique, 0x1000038b, 8) (ram, 0xcc3bc0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x4d883c | 20 |
| expr_41 | ExprNode | (register, 0x40b8, 4) (const, 0x0, 4) | — | — |
| stmt_42 | StmtNode | load | 0x4d8844 | 21 |
| expr_43 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x4d8844 | 22 |
| expr_45 | ExprNode | (unique, 0xc000, 8) (ram, 0xcc3bc0, 8), (const, 0x10, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x4d8848 | 23 |
| expr_47 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_48 | StmtNode | branch | 0x4d8848 | 24 |
| expr_49 | ExprNode | None (ram, 0x4d89c8, 1), (unique, 0x31500, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x4d885c | 25 |
| expr_51 | ExprNode | (register, 0x4040, 8) (unique, 0x48f00, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x4d886c | 26 |
| expr_53 | ExprNode | (register, 0x40d0, 8) (unique, 0x100000cc, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x4d8870 | 27 |
| expr_55 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0xc68, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x4d887c | 28 |
| expr_57 | ExprNode | (unique, 0x3d00, 1) (const, 0x3, 4), (register, 0x4010, 4) | — | — |
| stmt_58 | StmtNode | branch | 0x4d887c | 29 |
| expr_59 | ExprNode | None (const, 0x2, 1), (unique, 0x3d00, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x4d887c | 30 |
| expr_61 | ExprNode | (unique, 0x3b200, 4) (const, 0x4, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x4d8880 | 31 |
| expr_63 | ExprNode | (register, 0x40d8, 8) (unique, 0x100000d4, 8), (const, 0xfffffffffffff398, 8) | — | — |
| stmt_64 | StmtNode | load | 0x4d8884 | 32 |
| expr_65 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x4d8884 | 33 |
| expr_67 | ExprNode | (register, 0x40b8, 4) (register, 0x40b8, 4), (register, 0x40b8, 4), (register... | — | — |
| stmt_68 | StmtNode | assignment | 0x4d8884 | 34 |
| expr_69 | ExprNode | (register, 0x40c8, 4) (unique, 0x78c00, 4), (unique, 0x48f00, 4), (unique, 0x... | — | — |
| stmt_70 | StmtNode | assignment | 0x4d8884 | 35 |
| expr_71 | ExprNode | (unique, 0x100000cc, 8) (register, 0x40d0, 8), (register, 0x4040, 8), (regist... | — | — |
| stmt_72 | StmtNode | assignment | 0x4d8884 | 36 |
| expr_73 | ExprNode | (unique, 0x100000d4, 8) (unique, 0x100003e3, 8), (register, 0x4040, 8), (regi... | — | — |
| stmt_74 | StmtNode | assignment | 0x4d8884 | 37 |
| expr_75 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x4d8884 | 38 |
| expr_77 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x4d8884 | 39 |
| expr_79 | ExprNode | (unique, 0x3b200, 4) (unique, 0x3b200, 4), (register, 0x4010, 4), (unique, 0x... | — | — |
| stmt_80 | StmtNode | assignment | 0x4d8884 | 40 |
| expr_81 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000038b, 8), (const, 0x8, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x4d8888 | 41 |
| expr_83 | ExprNode | (unique, 0xe300, 8) (register, 0x4040, 8), (register, 0x40d0, 8), (const, 0x1... | — | — |
| stmt_84 | StmtNode | load | 0x4d8888 | 42 |
| expr_85 | ExprNode | (unique, 0x4b700, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x4d888c | 43 |
| expr_87 | ExprNode | (unique, 0x30c00, 1) (const, 0xff, 1), (unique, 0x100003eb, 1) | — | — |
| stmt_88 | StmtNode | branch | 0x4d888c | 44 |
| expr_89 | ExprNode | None (ram, 0x4d89b0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x4d888c | 45 |
| expr_91 | ExprNode | (unique, 0x100003eb, 1) (unique, 0x4b700, 1) | — | — |
| stmt_92 | StmtNode | load | 0x4d8890 | 46 |
| expr_93 | ExprNode | (register, 0x40e0, 8) (const, 0x1b1, 4), (unique, 0x1000014b, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x4d8890 | 47 |
| expr_95 | ExprNode | (unique, 0x1000014b, 8) (unique, 0x1000038b, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x4d8894 | 48 |
| expr_97 | ExprNode | (unique, 0x1000023b, 8) (register, 0x40e0, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_98 | StmtNode | assignment | 0x4d8894 | 49 |
| expr_99 | ExprNode | (unique, 0x10000243, 8) (unique, 0x1000023b, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x4d8894 | 50 |
| expr_101 | ExprNode | (unique, 0x100003ec, 8) (unique, 0x10000243, 8), (unique, 0x100000d4, 8), (co... | — | — |
| stmt_102 | StmtNode | assignment | 0x4d8894 | 51 |
| expr_103 | ExprNode | (unique, 0x24100, 8) (unique, 0x100003ec, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x4d8898 | 52 |
| expr_105 | ExprNode | (unique, 0x31600, 1) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | branch | 0x4d8898 | 53 |
| expr_107 | ExprNode | None (ram, 0x4d89b0, 1), (unique, 0x31600, 1) | — | — |
| stmt_108 | StmtNode | load | 0x4d889c | 54 |
| expr_109 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x4d889c | 55 |
| expr_111 | ExprNode | (unique, 0x10000153, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x4d889c | 56 |
| expr_113 | ExprNode | (unique, 0x10000253, 8) (unique, 0x10000153, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x4d889c | 57 |
| expr_115 | ExprNode | (unique, 0x100002cb, 8) (unique, 0x10000253, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x4d889c | 58 |
| expr_117 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002cb, 8), (const, 0x18, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x4d88a0 | 59 |
| expr_119 | ExprNode | (unique, 0x10000163, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x4d88a0 | 60 |
| expr_121 | ExprNode | (unique, 0x10000263, 8) (unique, 0x10000163, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x4d88a0 | 61 |
| expr_123 | ExprNode | (unique, 0x100002db, 8) (unique, 0x10000263, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x4d88a0 | 62 |
| expr_125 | ExprNode | (unique, 0x23700, 8) (unique, 0x100002db, 8), (const, 0x8, 8) | — | — |
| stmt_126 | StmtNode | load | 0x4d88a4 | 63 |
| expr_127 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x4d88a4 | 64 |
| expr_129 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x4d88a8 | 65 |
| expr_131 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x4d88ac | 66 |
| expr_133 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | branch | 0x4d88b0 | 67 |
| expr_135 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x4d88b0 | 68 |
| expr_137 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000393, 8), (unique, 0x1000039b, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x4d88b0 | 69 |
| expr_139 | ExprNode | (unique, 0x10000393, 8) (unique, 0x23700, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x4d88b0 | 70 |
| expr_141 | ExprNode | (unique, 0x1000039b, 8) (unique, 0x100003f4, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x4d88b0 | 71 |
| expr_143 | ExprNode | (unique, 0x100003f4, 8) (unique, 0x23700, 8) | — | — |
| stmt_144 | StmtNode | load | 0x4d88b4 | 72 |
| expr_145 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x4d88b4 | 73 |
| expr_147 | ExprNode | (unique, 0x10000183, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x4d88b4 | 74 |
| expr_149 | ExprNode | (unique, 0x10000273, 8) (unique, 0x10000183, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x4d88b4 | 75 |
| expr_151 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000273, 8), (const, 0x8, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x4d88b8 | 76 |
| expr_153 | ExprNode | (register, 0x100, 1) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_154 | StmtNode | branch | 0x4d88bc | 77 |
| expr_155 | ExprNode | None (ram, 0x4d89b0, 1), (register, 0x100, 1) | — | — |
| stmt_156 | StmtNode | load | 0x4d88c0 | 78 |
| expr_157 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x4d88c0 | 79 |
| expr_159 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x4d88c8 | 80 |
| expr_161 | ExprNode | (unique, 0x2800, 1) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_162 | StmtNode | branch | 0x4d88c8 | 81 |
| expr_163 | ExprNode | None (ram, 0x4d89b0, 1), (unique, 0x2800, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x4d88cc | 82 |
| expr_165 | ExprNode | (unique, 0x1000032b, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x4d88cc | 83 |
| expr_167 | ExprNode | (unique, 0x10000333, 8) (unique, 0x1000032b, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x4d88cc | 84 |
| expr_169 | ExprNode | (unique, 0x1000033b, 8) (unique, 0x10000333, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x4d88cc | 85 |
| expr_171 | ExprNode | (unique, 0x10000343, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x4d88cc | 86 |
| expr_173 | ExprNode | (unique, 0x1000034b, 8) (unique, 0x10000343, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x4d88cc | 87 |
| expr_175 | ExprNode | (unique, 0x10000353, 8) (unique, 0x1000034b, 8), (const, 0x4, 8) | — | — |
| stmt_176 | StmtNode | load | 0x4d88cc | 88 |
| expr_177 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1000033b, 8) | — | — |
| stmt_178 | StmtNode | load | 0x4d88cc | 89 |
| expr_179 | ExprNode | (register, 0x5004, 4) (const, 0x1b1, 4), (unique, 0x10000353, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x4d88d0 | 90 |
| expr_181 | ExprNode | (unique, 0x1000035b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x4d88d0 | 91 |
| expr_183 | ExprNode | (unique, 0x10000363, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_184 | StmtNode | load | 0x4d88d0 | 92 |
| expr_185 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1000035b, 8) | — | — |
| stmt_186 | StmtNode | load | 0x4d88d0 | 93 |
| expr_187 | ExprNode | (register, 0x5024, 4) (const, 0x1b1, 4), (unique, 0x10000363, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x4d88d4 | 94 |
| expr_189 | ExprNode | (unique, 0x1000036b, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x4d88d4 | 95 |
| expr_191 | ExprNode | (unique, 0x10000373, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_192 | StmtNode | load | 0x4d88d4 | 96 |
| expr_193 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1000036b, 8) | — | — |
| stmt_194 | StmtNode | load | 0x4d88d4 | 97 |
| expr_195 | ExprNode | (register, 0x5044, 4) (const, 0x1b1, 4), (unique, 0x10000373, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x4d88d8 | 98 |
| expr_197 | ExprNode | (register, 0x5000, 4) (unique, 0x100003fc, 4), (unique, 0x10000400, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x4d88d8 | 99 |
| expr_199 | ExprNode | (register, 0x5004, 4) (unique, 0x10000404, 4), (unique, 0x10000408, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x4d88d8 | 100 |
| expr_201 | ExprNode | (unique, 0x100003fc, 4) (register, 0x5000, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x4d88d8 | 101 |
| expr_203 | ExprNode | (unique, 0x10000400, 4) (register, 0x5020, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x4d88d8 | 102 |
| expr_205 | ExprNode | (unique, 0x10000404, 4) (register, 0x5004, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x4d88d8 | 103 |
| expr_207 | ExprNode | (unique, 0x10000408, 4) (register, 0x5024, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x4d88dc | 104 |
| expr_209 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4), (unique, 0x1000040c, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x4d88dc | 105 |
| expr_211 | ExprNode | (register, 0x5024, 4) (register, 0x5004, 4), (unique, 0x10000410, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x4d88dc | 106 |
| expr_213 | ExprNode | (unique, 0x1000040c, 4) (register, 0x5040, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x4d88dc | 107 |
| expr_215 | ExprNode | (unique, 0x10000410, 4) (register, 0x5044, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x4d88e0 | 108 |
| expr_217 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5024, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x4d88e4 | 109 |
| expr_219 | ExprNode | (register, 0x100, 1) (const, 0x0, 4), (register, 0x5020, 4) | — | — |
| stmt_220 | StmtNode | branch | 0x4d88e8 | 110 |
| expr_221 | ExprNode | None (ram, 0x4d89b0, 1), (register, 0x100, 1) | — | — |
| stmt_222 | StmtNode | load | 0x4d88ec | 111 |
| expr_223 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x4d88ec | 112 |
| expr_225 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x4d88f4 | 113 |
| expr_227 | ExprNode | (unique, 0x2800, 1) (register, 0x5020, 4), (register, 0x5040, 4) | — | — |
| stmt_228 | StmtNode | branch | 0x4d88f4 | 114 |
| expr_229 | ExprNode | None (ram, 0x4d89b0, 1), (unique, 0x2800, 1) | — | — |
| stmt_230 | StmtNode | assignment | 0x4d88f8 | 115 |
| expr_231 | ExprNode | (unique, 0x1000037b, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x4d88f8 | 116 |
| expr_233 | ExprNode | (unique, 0x10000383, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_234 | StmtNode | load | 0x4d88f8 | 117 |
| expr_235 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1000037b, 8) | — | — |
| stmt_236 | StmtNode | load | 0x4d88f8 | 118 |
| expr_237 | ExprNode | (register, 0x5024, 4) (const, 0x1b1, 4), (unique, 0x10000383, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x4d88fc | 119 |
| expr_239 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x10000414, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x4d88fc | 120 |
| expr_241 | ExprNode | (register, 0x5004, 4) (register, 0x5004, 4), (unique, 0x10000418, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x4d88fc | 121 |
| expr_243 | ExprNode | (unique, 0x10000414, 4) (register, 0x5020, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x4d88fc | 122 |
| expr_245 | ExprNode | (unique, 0x10000418, 4) (register, 0x5024, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x4d8900 | 123 |
| expr_247 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5004, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x4d8904 | 124 |
| expr_249 | ExprNode | (register, 0x100, 1) (const, 0x0, 4), (register, 0x5000, 4) | — | — |
| stmt_250 | StmtNode | branch | 0x4d8908 | 125 |
| expr_251 | ExprNode | None (ram, 0x4d89b0, 1), (register, 0x100, 1) | — | — |
| stmt_252 | StmtNode | load | 0x4d890c | 126 |
| expr_253 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x4d890c | 127 |
| expr_255 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x4d8914 | 128 |
| expr_257 | ExprNode | (unique, 0x2800, 1) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_258 | StmtNode | branch | 0x4d8914 | 129 |
| expr_259 | ExprNode | None (ram, 0x4d89b0, 1), (unique, 0x2800, 1) | — | — |
| stmt_260 | StmtNode | assignment | 0x4d8918 | 130 |
| expr_261 | ExprNode | (unique, 0x1000028b, 8) (register, 0x40e0, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_262 | StmtNode | assignment | 0x4d8918 | 131 |
| expr_263 | ExprNode | (unique, 0x10000293, 8) (unique, 0x1000028b, 8), (const, 0x0, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x4d8918 | 132 |
| expr_265 | ExprNode | (unique, 0x1000041c, 8) (unique, 0x10000293, 8), (unique, 0x100000d4, 8), (co... | — | — |
| stmt_266 | StmtNode | assignment | 0x4d8918 | 133 |
| expr_267 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000041c, 8) | — | — |
| stmt_268 | StmtNode | load | 0x4d891c | 134 |
| expr_269 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x10000424, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x4d891c | 135 |
| expr_271 | ExprNode | (unique, 0x100001c3, 8) (unique, 0x24100, 8), (const, 0x10, 8), (const, 0x60, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x4d891c | 136 |
| expr_273 | ExprNode | (unique, 0x100001cb, 8) (unique, 0x100001c3, 8), (const, 0x0, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x4d891c | 137 |
| expr_275 | ExprNode | (unique, 0x100002a3, 8) (unique, 0x100001cb, 8), (const, 0x8, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x4d891c | 138 |
| expr_277 | ExprNode | (unique, 0x100002f3, 8) (unique, 0x100002a3, 8), (const, 0x0, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x4d891c | 139 |
| expr_279 | ExprNode | (unique, 0x10000313, 8) (unique, 0x100002f3, 8), (const, 0x0, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x4d891c | 140 |
| expr_281 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000313, 8), (const, 0x8, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x4d891c | 141 |
| expr_283 | ExprNode | (unique, 0x10000424, 8) (unique, 0xbc00, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x4d8920 | 142 |
| expr_285 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x2, 1) | — | — |
| stmt_286 | StmtNode | branch | 0x4d8924 | 143 |
| expr_287 | ExprNode | None (ram, 0x4d89b0, 1), (register, 0x108, 1) | — | — |
| stmt_288 | StmtNode | assignment | 0x4d8930 | 144 |
| expr_289 | ExprNode | (unique, 0x2200, 1) (register, 0x40b8, 4), (unique, 0x3b200, 4) | — | — |
| stmt_290 | StmtNode | branch | 0x4d8930 | 145 |
| expr_291 | ExprNode | None (ram, 0x4d8970, 1), (unique, 0x2200, 1) | — | — |
| stmt_292 | StmtNode | call | 0x4d8940 | 146 |
| expr_293 | ExprNode | (register, 0x4000, 1) (ram, 0x4d8ff4, 8), (register, 0x4000, 8), (unique, 0x2... | — | — |
| stmt_294 | StmtNode | assignment | 0x4d8940 | 147 |
| expr_295 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x171, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x4d8940 | 148 |
| expr_297 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x171, 4) | — | — |
| stmt_298 | StmtNode | branch | 0x4d8944 | 149 |
| expr_299 | ExprNode | None (ram, 0x4d895c, 1), (unique, 0x100000f7, 1) | — | — |
| stmt_300 | StmtNode | assignment | 0x4d8944 | 150 |
| expr_301 | ExprNode | (unique, 0x100000f7, 1) (register, 0x4000, 1) | — | — |
| stmt_302 | StmtNode | assignment | 0x4d8948 | 151 |
| expr_303 | ExprNode | (register, 0x4040, 8) (register, 0x40b8, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x4d894c | 152 |
| expr_305 | ExprNode | (unique, 0x24100, 8) (register, 0x4008, 8), (register, 0x4040, 8), (const, 0x... | — | — |
| stmt_306 | StmtNode | call | 0x4d8954 | 153 |
| expr_307 | ExprNode | None (ram, 0x4d9914, 8), (unique, 0x24100, 8), (unique, 0x24100, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x4d8954 | 154 |
| expr_309 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x182, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x4d8954 | 155 |
| expr_311 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x182, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x4d8958 | 156 |
| expr_313 | ExprNode | (unique, 0x22f00, 4) (register, 0x40b8, 4), (const, 0x1, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x4d8970 | 157 |
| expr_315 | ExprNode | (register, 0x4040, 8) (ram, 0xcdcae8, 1) | — | — |
| stmt_316 | StmtNode | assignment | 0x4d8970 | 158 |
| expr_317 | ExprNode | (register, 0x40b8, 4) (register, 0x40b8, 4), (register, 0x40b8, 4), (unique, ... | — | — |
| stmt_318 | StmtNode | assignment | 0x4d8970 | 159 |
| expr_319 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x4d8970 | 160 |
| expr_321 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | — | — |
| stmt_322 | StmtNode | assignment | 0x4d8978 | 161 |
| expr_323 | ExprNode | (unique, 0x100000fb, 8) (const, 0x0, 8), (const, 0xcdc738, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x4d8978 | 162 |
| expr_325 | ExprNode | (register, 0x4000, 8) (unique, 0x100000fb, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_326 | StmtNode | call | 0x4d897c | 163 |
| expr_327 | ExprNode | None (ram, 0x32c7e0, 8), (register, 0x4000, 8), (unique, 0x24100, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x4d897c | 164 |
| expr_329 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x198, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x4d897c | 165 |
| expr_331 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x198, 4) | — | — |
| stmt_332 | StmtNode | call | 0x4d8984 | 166 |
| expr_333 | ExprNode | None (ram, 0x32e6a0, 8), (unique, 0x24100, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x4d8984 | 167 |
| expr_335 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x19b, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x4d8984 | 168 |
| expr_337 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x19b, 4) | — | — |
| stmt_338 | StmtNode | load | 0x4d8988 | 169 |
| expr_339 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000042c, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x4d8988 | 170 |
| expr_341 | ExprNode | (unique, 0x100002b3, 8) (register, 0x40e0, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_342 | StmtNode | assignment | 0x4d8988 | 171 |
| expr_343 | ExprNode | (unique, 0x100002bb, 8) (unique, 0x100002b3, 8), (const, 0x0, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x4d8988 | 172 |
| expr_345 | ExprNode | (unique, 0xe300, 8) (unique, 0x100002bb, 8), (unique, 0x100000d4, 8), (const,... | — | — |
| stmt_346 | StmtNode | assignment | 0x4d8988 | 173 |
| expr_347 | ExprNode | (unique, 0x1000042c, 8) (unique, 0xe300, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x4d8990 | 174 |
| expr_349 | ExprNode | (unique, 0x10000434, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_350 | StmtNode | load | 0x4d8990 | 175 |
| expr_351 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x4d8990 | 176 |
| expr_353 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000434, 8) | — | — |
| stmt_354 | StmtNode | call | 0x4d8994 | 177 |
| expr_355 | ExprNode | None (register, 0x4040, 8), (unique, 0x24100, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x4d8994 | 178 |
| expr_357 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x1a6, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x4d8994 | 179 |
| expr_359 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x1a6, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x4d89b0 | 180 |
| expr_361 | ExprNode | (register, 0x40b8, 4) (register, 0x40b8, 4), (register, 0x40b8, 4), (register... | — | — |
| stmt_362 | StmtNode | assignment | 0x4d89b0 | 181 |
| expr_363 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)... | — | — |
| stmt_364 | StmtNode | assignment | 0x4d89b0 | 182 |
| expr_365 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)... | — | — |
| stmt_366 | StmtNode | assignment | 0x4d89b4 | 183 |
| expr_367 | ExprNode | (unique, 0x78c00, 4) (register, 0x40c8, 4), (const, 0xffffffff, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x4d89bc | 184 |
| expr_369 | ExprNode | (unique, 0x31300, 1) (unique, 0x78c00, 4), (const, 0x0, 4) | — | — |
| stmt_370 | StmtNode | branch | 0x4d89bc | 185 |
| expr_371 | ExprNode | None (ram, 0x4d8884, 1), (unique, 0x31300, 1) | — | — |
| stmt_372 | StmtNode | assignment | 0x4d89bc | 186 |
| expr_373 | ExprNode | (unique, 0x100003e3, 8) (register, 0x40d8, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x4d89c4 | 187 |
| expr_375 | ExprNode | (unique, 0x2800, 1) (const, 0x3, 4), (register, 0x40b8, 4) | — | — |
| stmt_376 | StmtNode | branch | 0x4d89c4 | 188 |
| expr_377 | ExprNode | None (ram, 0x4d8a38, 1), (unique, 0x2800, 1) | — | — |
| stmt_378 | StmtNode | assignment | 0x4d89c8 | 189 |
| expr_379 | ExprNode | (register, 0x4050, 8) (register, 0x40b8, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x4d89c8 | 190 |
| expr_381 | ExprNode | (register, 0x40b8, 4) (register, 0x40b8, 4), (register, 0x40b8, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x4d89c8 | 191 |
| expr_383 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x4d89c8 | 192 |
| expr_385 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | — | — |
| stmt_386 | StmtNode | assignment | 0x4d89d4 | 193 |
| expr_387 | ExprNode | (unique, 0x4100, 1) (register, 0x4050, 8), (const, 0x4, 8) | — | — |
| stmt_388 | StmtNode | branch | 0x4d89d4 | 194 |
| expr_389 | ExprNode | None (const, 0x2, 1), (unique, 0x4100, 1) | — | — |
| stmt_390 | StmtNode | assignment | 0x4d89d4 | 195 |
| expr_391 | ExprNode | (unique, 0x3b500, 8) (const, 0x3, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x4d89d4 | 196 |
| expr_393 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100003a3, 8), (unique, 0x3b500, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x4d89d4 | 197 |
| expr_395 | ExprNode | (unique, 0x100003a3, 8) (register, 0x4050, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x4d89d8 | 198 |
| expr_397 | ExprNode | (unique, 0x23700, 8) (unique, 0x3b500, 8), (const, 0x1, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x4d89dc | 199 |
| expr_399 | ExprNode | (register, 0x4040, 8) (unique, 0x23700, 8), (register, 0x4050, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x4d89e4 | 200 |
| expr_401 | ExprNode | (unique, 0x2000, 1) (const, 0x1, 8), (register, 0x4040, 8) | — | — |
| stmt_402 | StmtNode | branch | 0x4d89e4 | 201 |
| expr_403 | ExprNode | None (ram, 0x4d8a1c, 1), (unique, 0x2000, 1) | — | — |
| stmt_404 | StmtNode | assignment | 0x4d89e4 | 202 |
| expr_405 | ExprNode | (unique, 0x100003bb, 8) (register, 0x4050, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x4d89e8 | 203 |
| expr_407 | ExprNode | (register, 0x4048, 8) (register, 0x4040, 8), (const, 0xfffffffffffffffe, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x4d89ec | 204 |
| expr_409 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_410 | StmtNode | branch | 0x4d89ec | 205 |
| expr_411 | ExprNode | None (ram, 0x4d8a1c, 1), (unique, 0x31600, 1) | — | — |
| stmt_412 | StmtNode | assignment | 0x4d89f0 | 206 |
| expr_413 | ExprNode | (unique, 0x24100, 8) (register, 0x4048, 8), (register, 0x4050, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x4d89f8 | 207 |
| expr_415 | ExprNode | (unique, 0x100001f3, 8) (register, 0x4050, 8), (const, 0x1, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x4d89f8 | 208 |
| expr_417 | ExprNode | (unique, 0x100001fb, 8) (register, 0x4008, 8), (unique, 0x100001f3, 8), (cons... | — | — |
| stmt_418 | StmtNode | assignment | 0x4d89f8 | 209 |
| expr_419 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001fb, 8), (const, 0x12, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x4d89fc | 210 |
| expr_421 | ExprNode | (unique, 0x100003cb, 8) (unique, 0x23700, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x4d89fc | 211 |
| expr_423 | ExprNode | (unique, 0x100003db, 8) (register, 0x4048, 8) | — | — |
| stmt_424 | StmtNode | store | 0x4d8a00 | 212 |
| expr_425 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 2) | — | — |
| stmt_426 | StmtNode | assignment | 0x4d8a00 | 213 |
| expr_427 | ExprNode | (register, 0x4050, 8) (unique, 0x100003cb, 8), (unique, 0x100003d3, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x4d8a00 | 214 |
| expr_429 | ExprNode | (register, 0x4060, 8) (unique, 0x100003db, 8), (register, 0x4060, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x4d8a00 | 215 |
| expr_431 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x20c, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x4d8a00 | 216 |
| expr_433 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x4d8a00 | 217 |
| expr_435 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x20c, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x4d8a00 | 218 |
| expr_437 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | — | — |
| stmt_438 | StmtNode | assignment | 0x4d8a00 | 219 |
| expr_439 | ExprNode | (unique, 0xcb00, 8) (register, 0x4050, 8), (const, 0xffffffffffffffe0, 8), (c... | — | — |
| stmt_440 | StmtNode | store | 0x4d8a04 | 220 |
| expr_441 | ExprNode | None (const, 0x1b1, 4), (register, 0x4050, 8), (const, 0x0, 2) | — | — |
| stmt_442 | StmtNode | assignment | 0x4d8a04 | 221 |
| expr_443 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x211, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x4d8a04 | 222 |
| expr_445 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x211, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x4d8a04 | 223 |
| expr_447 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (const, 0x40, 8), (const, 0x2, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x4d8a08 | 224 |
| expr_449 | ExprNode | (register, 0x4060, 8) (register, 0x4060, 8), (const, 0x2, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x4d8a0c | 225 |
| expr_451 | ExprNode | (unique, 0x31400, 1) (register, 0x4060, 8), (const, 0x0, 8) | — | — |
| stmt_452 | StmtNode | branch | 0x4d8a0c | 226 |
| expr_453 | ExprNode | None (ram, 0x4d8a00, 1), (unique, 0x31400, 1) | — | — |
| stmt_454 | StmtNode | assignment | 0x4d8a0c | 227 |
| expr_455 | ExprNode | (unique, 0x100003d3, 8) (register, 0x4050, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x4d8a10 | 228 |
| expr_457 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4048, 8) | — | — |
| stmt_458 | StmtNode | branch | 0x4d8a18 | 229 |
| expr_459 | ExprNode | None (ram, 0x4d8a38, 1), (register, 0x108, 1) | — | — |
| stmt_460 | StmtNode | assignment | 0x4d8a1c | 230 |
| expr_461 | ExprNode | (register, 0x4050, 8) (unique, 0x100003bb, 8), (unique, 0x100003bb, 8), (uniq... | — | — |
| stmt_462 | StmtNode | assignment | 0x4d8a1c | 231 |
| expr_463 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | — | — |
| stmt_464 | StmtNode | assignment | 0x4d8a1c | 232 |
| expr_465 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | — | — |
| stmt_466 | StmtNode | assignment | 0x4d8a20 | 233 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4d8820 | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 1 | 0x4d8820 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x31, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x31, 4) | inferred |
| 2 | 0x4d8820 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x31, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x31, 4) | inferred |
| 3 | 0x4d8820 | (unique, 0xbe00, 8) = ptrsub((register, 0x4008, 8), (const, 0x12, 8)) | (unique, 0xbe00, 8) | (register, 0x4008, 8), (const, 0x12, 8) | inferred |
| 4 | 0x4d8824 | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 5 | 0x4d8824 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x35, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x35, 4) | inferred |
| 6 | 0x4d8824 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x35, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x35, 4) | inferred |
| 7 | 0x4d8824 | (unique, 0x1000010b, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x40, 8)) | (unique, 0x1000010b, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x40, 8) | inferred |
| 8 | 0x4d8824 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000010b, 8), (const, 0x12, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000010b, 8), (const, 0x12, 8) | inferred |
| 9 | 0x4d8828 | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 10 | 0x4d8828 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x39, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x39, 4) | inferred |
| 11 | 0x4d8828 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x39, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x39, 4) | inferred |
| 12 | 0x4d8828 | (unique, 0x1000011b, 8) = ptradd((register, 0x4008, 8), (const, 0x2, 8), (const, 0x40, 8)) | (unique, 0x1000011b, 8) | (register, 0x4008, 8), (const, 0x2, 8), (const, 0x40, 8) | inferred |
| 13 | 0x4d8828 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000011b, 8), (const, 0x12, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000011b, 8), (const, 0x12, 8) | inferred |
| 14 | 0x4d882c | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 15 | 0x4d882c | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x3d, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x3d, 4) | inferred |
| 16 | 0x4d882c | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x3d, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x3d, 4) | inferred |
| 17 | 0x4d882c | (unique, 0x1000012b, 8) = ptradd((register, 0x4008, 8), (const, 0x3, 8), (const, 0x40, 8)) | (unique, 0x1000012b, 8) | (register, 0x4008, 8), (const, 0x3, 8), (const, 0x40, 8) | inferred |
| 18 | 0x4d882c | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000012b, 8), (const, 0x12, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000012b, 8), (const, 0x12, 8) | inferred |
| 19 | 0x4d882c | (unique, 0x1000038b, 8) = copy((ram, 0xcc3bc0, 8)) | (unique, 0x1000038b, 8) | (ram, 0xcc3bc0, 8) | inferred |
| 20 | 0x4d883c | (register, 0x40b8, 4) = copy((const, 0x0, 4)) | (register, 0x40b8, 4) | (const, 0x0, 4) | inferred |
| 21 | 0x4d8844 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 22 | 0x4d8844 | (unique, 0xc000, 8) = ptrsub((ram, 0xcc3bc0, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (ram, 0xcc3bc0, 8), (const, 0x10, 8) | inferred |
| 23 | 0x4d8848 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 24 | 0x4d8848 | if ((unique, 0x31500, 1)) goto (ram, 0x4d89c8, 1) |  | (ram, 0x4d89c8, 1), (unique, 0x31500, 1) | inferred |
| 25 | 0x4d885c | (register, 0x4040, 8) = int_sext((unique, 0x48f00, 4)) | (register, 0x4040, 8) | (unique, 0x48f00, 4) | inferred |
| 26 | 0x4d886c | (register, 0x40d0, 8) = (unique, 0x100000cc, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x40d0, 8) | (unique, 0x100000cc, 8), (const, 0xffffffffffffffff, 8) | exact |
| 27 | 0x4d8870 | (register, 0x4040, 8) = int_mult((register, 0x4040, 8), (const, 0xc68, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0xc68, 8) | inferred |
| 28 | 0x4d887c | (unique, 0x3d00, 1) = int_sless((const, 0x3, 4), (register, 0x4010, 4)) | (unique, 0x3d00, 1) | (const, 0x3, 4), (register, 0x4010, 4) | inferred |
| 29 | 0x4d887c | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 30 | 0x4d887c | (unique, 0x3b200, 4) = copy((const, 0x4, 4)) | (unique, 0x3b200, 4) | (const, 0x4, 4) | inferred |
| 31 | 0x4d8880 | (register, 0x40d8, 8) = (unique, 0x100000d4, 8) + (const, 0xfffffffffffff398, 8) | (register, 0x40d8, 8) | (unique, 0x100000d4, 8), (const, 0xfffffffffffff398, 8) | exact |
| 32 | 0x4d8884 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 33 | 0x4d8884 | (register, 0x40b8, 4) = phi((register, 0x40b8, 4), (register, 0x40b8, 4), (register, 0x40b8, 4)) | (register, 0x40b8, 4) | (register, 0x40b8, 4), (register, 0x40b8, 4), (register, 0x40b8, 4) | inferred |
| 34 | 0x4d8884 | (register, 0x40c8, 4) = phi((unique, 0x78c00, 4), (unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x40c8, 4) | (unique, 0x78c00, 4), (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 35 | 0x4d8884 | (unique, 0x100000cc, 8) = phi((register, 0x40d0, 8), (register, 0x4040, 8), (register, 0x4040, 8)) | (unique, 0x100000cc, 8) | (register, 0x40d0, 8), (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 36 | 0x4d8884 | (unique, 0x100000d4, 8) = phi((unique, 0x100003e3, 8), (register, 0x4040, 8), (register, 0x4040, 8)) | (unique, 0x100000d4, 8) | (unique, 0x100003e3, 8), (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 37 | 0x4d8884 | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | inferred |
| 38 | 0x4d8884 | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | inferred |
| 39 | 0x4d8884 | (unique, 0x3b200, 4) = phi((unique, 0x3b200, 4), (register, 0x4010, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (unique, 0x3b200, 4), (register, 0x4010, 4), (unique, 0x3b200, 4) | inferred |
| 40 | 0x4d8884 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000038b, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000038b, 8), (const, 0x8, 8) | inferred |
| 41 | 0x4d8888 | (unique, 0xe300, 8) = ptradd((register, 0x4040, 8), (register, 0x40d0, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4040, 8), (register, 0x40d0, 8), (const, 0x1, 8) | inferred |
| 42 | 0x4d8888 | (unique, 0x4b700, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b700, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 43 | 0x4d888c | (unique, 0x30c00, 1) = int_sless((const, 0xff, 1), (unique, 0x100003eb, 1)) | (unique, 0x30c00, 1) | (const, 0xff, 1), (unique, 0x100003eb, 1) | inferred |
| 44 | 0x4d888c | if ((unique, 0x30c00, 1)) goto (ram, 0x4d89b0, 1) |  | (ram, 0x4d89b0, 1), (unique, 0x30c00, 1) | inferred |
| 45 | 0x4d888c | (unique, 0x100003eb, 1) = cast((unique, 0x4b700, 1)) | (unique, 0x100003eb, 1) | (unique, 0x4b700, 1) | inferred |
| 46 | 0x4d8890 | (register, 0x40e0, 8) = *((const, 0x1b1, 4)) | (register, 0x40e0, 8) | (const, 0x1b1, 4), (unique, 0x1000014b, 8) | exact |
| 47 | 0x4d8890 | (unique, 0x1000014b, 8) = ptrsub((unique, 0x1000038b, 8), (const, 0x0, 8)) | (unique, 0x1000014b, 8) | (unique, 0x1000038b, 8), (const, 0x0, 8) | inferred |
| 48 | 0x4d8894 | (unique, 0x1000023b, 8) = ptradd((register, 0x40e0, 8), (const, 0xffffffffffffffff, 8), (const, 0xc68, 8)) | (unique, 0x1000023b, 8) | (register, 0x40e0, 8), (const, 0xffffffffffffffff, 8), (const, 0xc6... | inferred |
| 49 | 0x4d8894 | (unique, 0x10000243, 8) = ptrsub((unique, 0x1000023b, 8), (const, 0x0, 8)) | (unique, 0x10000243, 8) | (unique, 0x1000023b, 8), (const, 0x0, 8) | inferred |
| 50 | 0x4d8894 | (unique, 0x100003ec, 8) = ptradd((unique, 0x10000243, 8), (unique, 0x100000d4, 8), (const, 0x1, 8)) | (unique, 0x100003ec, 8) | (unique, 0x10000243, 8), (unique, 0x100000d4, 8), (const, 0x1, 8) | inferred |
| 51 | 0x4d8894 | (unique, 0x24100, 8) = cast((unique, 0x100003ec, 8)) | (unique, 0x24100, 8) | (unique, 0x100003ec, 8) | inferred |
| 52 | 0x4d8898 | (unique, 0x31600, 1) = int_notequal((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 53 | 0x4d8898 | if ((unique, 0x31600, 1)) goto (ram, 0x4d89b0, 1) |  | (ram, 0x4d89b0, 1), (unique, 0x31600, 1) | inferred |
| 54 | 0x4d889c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 55 | 0x4d889c | (unique, 0x10000153, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x10000153, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 56 | 0x4d889c | (unique, 0x10000253, 8) = ptrsub((unique, 0x10000153, 8), (const, 0x0, 8)) | (unique, 0x10000253, 8) | (unique, 0x10000153, 8), (const, 0x0, 8) | inferred |
| 57 | 0x4d889c | (unique, 0x100002cb, 8) = ptrsub((unique, 0x10000253, 8), (const, 0x0, 8)) | (unique, 0x100002cb, 8) | (unique, 0x10000253, 8), (const, 0x0, 8) | inferred |
| 58 | 0x4d889c | (unique, 0xc200, 8) = ptrsub((unique, 0x100002cb, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100002cb, 8), (const, 0x18, 8) | inferred |
| 59 | 0x4d88a0 | (unique, 0x10000163, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x10000163, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 60 | 0x4d88a0 | (unique, 0x10000263, 8) = ptrsub((unique, 0x10000163, 8), (const, 0x0, 8)) | (unique, 0x10000263, 8) | (unique, 0x10000163, 8), (const, 0x0, 8) | inferred |
| 61 | 0x4d88a0 | (unique, 0x100002db, 8) = ptrsub((unique, 0x10000263, 8), (const, 0x0, 8)) | (unique, 0x100002db, 8) | (unique, 0x10000263, 8), (const, 0x0, 8) | inferred |
| 62 | 0x4d88a0 | (unique, 0x23700, 8) = ptrsub((unique, 0x100002db, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100002db, 8), (const, 0x8, 8) | inferred |
| 63 | 0x4d88a4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 64 | 0x4d88a4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 65 | 0x4d88a8 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 66 | 0x4d88ac | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 67 | 0x4d88b0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 68 | 0x4d88b0 | (unique, 0x3b500, 8) = phi((unique, 0x10000393, 8), (unique, 0x1000039b, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000393, 8), (unique, 0x1000039b, 8) | inferred |
| 69 | 0x4d88b0 | (unique, 0x10000393, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000393, 8) | (unique, 0x23700, 8) | inferred |
| 70 | 0x4d88b0 | (unique, 0x1000039b, 8) = copy((unique, 0x100003f4, 8)) | (unique, 0x1000039b, 8) | (unique, 0x100003f4, 8) | inferred |
| 71 | 0x4d88b0 | (unique, 0x100003f4, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100003f4, 8) | (unique, 0x23700, 8) | inferred |
| 72 | 0x4d88b4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 73 | 0x4d88b4 | (unique, 0x10000183, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000183, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 74 | 0x4d88b4 | (unique, 0x10000273, 8) = ptrsub((unique, 0x10000183, 8), (const, 0x0, 8)) | (unique, 0x10000273, 8) | (unique, 0x10000183, 8), (const, 0x0, 8) | inferred |
| 75 | 0x4d88b4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000273, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000273, 8), (const, 0x8, 8) | inferred |
| 76 | 0x4d88b8 | (register, 0x100, 1) = float_lessequal((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 77 | 0x4d88bc | if ((register, 0x100, 1)) goto (ram, 0x4d89b0, 1) |  | (ram, 0x4d89b0, 1), (register, 0x100, 1) | inferred |
| 78 | 0x4d88c0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 79 | 0x4d88c0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 80 | 0x4d88c8 | (unique, 0x2800, 1) = float_lessequal((register, 0x5000, 4), (register, 0x5020, 4)) | (unique, 0x2800, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 81 | 0x4d88c8 | if ((unique, 0x2800, 1)) goto (ram, 0x4d89b0, 1) |  | (ram, 0x4d89b0, 1), (unique, 0x2800, 1) | inferred |
| 82 | 0x4d88cc | (unique, 0x1000032b, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000032b, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 83 | 0x4d88cc | (unique, 0x10000333, 8) = ptrsub((unique, 0x1000032b, 8), (const, 0x0, 8)) | (unique, 0x10000333, 8) | (unique, 0x1000032b, 8), (const, 0x0, 8) | inferred |
| 84 | 0x4d88cc | (unique, 0x1000033b, 8) = ptrsub((unique, 0x10000333, 8), (const, 0x0, 8)) | (unique, 0x1000033b, 8) | (unique, 0x10000333, 8), (const, 0x0, 8) | inferred |
| 85 | 0x4d88cc | (unique, 0x10000343, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000343, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 86 | 0x4d88cc | (unique, 0x1000034b, 8) = ptrsub((unique, 0x10000343, 8), (const, 0x0, 8)) | (unique, 0x1000034b, 8) | (unique, 0x10000343, 8), (const, 0x0, 8) | inferred |
| 87 | 0x4d88cc | (unique, 0x10000353, 8) = ptrsub((unique, 0x1000034b, 8), (const, 0x4, 8)) | (unique, 0x10000353, 8) | (unique, 0x1000034b, 8), (const, 0x4, 8) | inferred |
| 88 | 0x4d88cc | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1000033b, 8) | exact |
| 89 | 0x4d88cc | (register, 0x5004, 4) = *((const, 0x1b1, 4)) | (register, 0x5004, 4) | (const, 0x1b1, 4), (unique, 0x10000353, 8) | exact |
| 90 | 0x4d88d0 | (unique, 0x1000035b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000035b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 91 | 0x4d88d0 | (unique, 0x10000363, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x10000363, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 92 | 0x4d88d0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1000035b, 8) | exact |
| 93 | 0x4d88d0 | (register, 0x5024, 4) = *((const, 0x1b1, 4)) | (register, 0x5024, 4) | (const, 0x1b1, 4), (unique, 0x10000363, 8) | exact |
| 94 | 0x4d88d4 | (unique, 0x1000036b, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0x1000036b, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 95 | 0x4d88d4 | (unique, 0x10000373, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x10000373, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 96 | 0x4d88d4 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1000036b, 8) | exact |
| 97 | 0x4d88d4 | (register, 0x5044, 4) = *((const, 0x1b1, 4)) | (register, 0x5044, 4) | (const, 0x1b1, 4), (unique, 0x10000373, 8) | exact |
| 98 | 0x4d88d8 | (register, 0x5000, 4) = float_sub((unique, 0x100003fc, 4), (unique, 0x10000400, 4)) | (register, 0x5000, 4) | (unique, 0x100003fc, 4), (unique, 0x10000400, 4) | inferred |
| 99 | 0x4d88d8 | (register, 0x5004, 4) = float_sub((unique, 0x10000404, 4), (unique, 0x10000408, 4)) | (register, 0x5004, 4) | (unique, 0x10000404, 4), (unique, 0x10000408, 4) | inferred |
| 100 | 0x4d88d8 | (unique, 0x100003fc, 4) = cast((register, 0x5000, 4)) | (unique, 0x100003fc, 4) | (register, 0x5000, 4) | inferred |
| 101 | 0x4d88d8 | (unique, 0x10000400, 4) = cast((register, 0x5020, 4)) | (unique, 0x10000400, 4) | (register, 0x5020, 4) | inferred |
| 102 | 0x4d88d8 | (unique, 0x10000404, 4) = cast((register, 0x5004, 4)) | (unique, 0x10000404, 4) | (register, 0x5004, 4) | inferred |
| 103 | 0x4d88d8 | (unique, 0x10000408, 4) = cast((register, 0x5024, 4)) | (unique, 0x10000408, 4) | (register, 0x5024, 4) | inferred |
| 104 | 0x4d88dc | (register, 0x5020, 4) = float_mult((register, 0x5000, 4), (unique, 0x1000040c, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (unique, 0x1000040c, 4) | inferred |
| 105 | 0x4d88dc | (register, 0x5024, 4) = float_mult((register, 0x5004, 4), (unique, 0x10000410, 4)) | (register, 0x5024, 4) | (register, 0x5004, 4), (unique, 0x10000410, 4) | inferred |
| 106 | 0x4d88dc | (unique, 0x1000040c, 4) = cast((register, 0x5040, 4)) | (unique, 0x1000040c, 4) | (register, 0x5040, 4) | inferred |
| 107 | 0x4d88dc | (unique, 0x10000410, 4) = cast((register, 0x5044, 4)) | (unique, 0x10000410, 4) | (register, 0x5044, 4) | inferred |
| 108 | 0x4d88e0 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (register, 0x5024, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5024, 4) | inferred |
| 109 | 0x4d88e4 | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x5020, 4) | inferred |
| 110 | 0x4d88e8 | if ((register, 0x100, 1)) goto (ram, 0x4d89b0, 1) |  | (ram, 0x4d89b0, 1), (register, 0x100, 1) | inferred |
| 111 | 0x4d88ec | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 112 | 0x4d88ec | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 113 | 0x4d88f4 | (unique, 0x2800, 1) = float_lessequal((register, 0x5020, 4), (register, 0x5040, 4)) | (unique, 0x2800, 1) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 114 | 0x4d88f4 | if ((unique, 0x2800, 1)) goto (ram, 0x4d89b0, 1) |  | (ram, 0x4d89b0, 1), (unique, 0x2800, 1) | inferred |
| 115 | 0x4d88f8 | (unique, 0x1000037b, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0x1000037b, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 116 | 0x4d88f8 | (unique, 0x10000383, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x10000383, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 117 | 0x4d88f8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1000037b, 8) | exact |
| 118 | 0x4d88f8 | (register, 0x5024, 4) = *((const, 0x1b1, 4)) | (register, 0x5024, 4) | (const, 0x1b1, 4), (unique, 0x10000383, 8) | exact |
| 119 | 0x4d88fc | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (unique, 0x10000414, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x10000414, 4) | inferred |
| 120 | 0x4d88fc | (register, 0x5004, 4) = float_mult((register, 0x5004, 4), (unique, 0x10000418, 4)) | (register, 0x5004, 4) | (register, 0x5004, 4), (unique, 0x10000418, 4) | inferred |
| 121 | 0x4d88fc | (unique, 0x10000414, 4) = cast((register, 0x5020, 4)) | (unique, 0x10000414, 4) | (register, 0x5020, 4) | inferred |
| 122 | 0x4d88fc | (unique, 0x10000418, 4) = cast((register, 0x5024, 4)) | (unique, 0x10000418, 4) | (register, 0x5024, 4) | inferred |
| 123 | 0x4d8900 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5004, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5004, 4) | inferred |
| 124 | 0x4d8904 | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x5000, 4) | inferred |
| 125 | 0x4d8908 | if ((register, 0x100, 1)) goto (ram, 0x4d89b0, 1) |  | (ram, 0x4d89b0, 1), (register, 0x100, 1) | inferred |
| 126 | 0x4d890c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 127 | 0x4d890c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 128 | 0x4d8914 | (unique, 0x2800, 1) = float_lessequal((register, 0x5000, 4), (register, 0x5020, 4)) | (unique, 0x2800, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 129 | 0x4d8914 | if ((unique, 0x2800, 1)) goto (ram, 0x4d89b0, 1) |  | (ram, 0x4d89b0, 1), (unique, 0x2800, 1) | inferred |
| 130 | 0x4d8918 | (unique, 0x1000028b, 8) = ptradd((register, 0x40e0, 8), (const, 0xffffffffffffffff, 8), (const, 0xc68, 8)) | (unique, 0x1000028b, 8) | (register, 0x40e0, 8), (const, 0xffffffffffffffff, 8), (const, 0xc6... | inferred |
| 131 | 0x4d8918 | (unique, 0x10000293, 8) = ptrsub((unique, 0x1000028b, 8), (const, 0x0, 8)) | (unique, 0x10000293, 8) | (unique, 0x1000028b, 8), (const, 0x0, 8) | inferred |
| 132 | 0x4d8918 | (unique, 0x1000041c, 8) = ptradd((unique, 0x10000293, 8), (unique, 0x100000d4, 8), (const, 0x1, 8)) | (unique, 0x1000041c, 8) | (unique, 0x10000293, 8), (unique, 0x100000d4, 8), (const, 0x1, 8) | inferred |
| 133 | 0x4d8918 | (unique, 0x24100, 8) = cast((unique, 0x1000041c, 8)) | (unique, 0x24100, 8) | (unique, 0x1000041c, 8) | inferred |
| 134 | 0x4d891c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000424, 8) | exact |
| 135 | 0x4d891c | (unique, 0x100001c3, 8) = ptradd((unique, 0x24100, 8), (const, 0x10, 8), (const, 0x60, 8)) | (unique, 0x100001c3, 8) | (unique, 0x24100, 8), (const, 0x10, 8), (const, 0x60, 8) | inferred |
| 136 | 0x4d891c | (unique, 0x100001cb, 8) = ptrsub((unique, 0x100001c3, 8), (const, 0x0, 8)) | (unique, 0x100001cb, 8) | (unique, 0x100001c3, 8), (const, 0x0, 8) | inferred |
| 137 | 0x4d891c | (unique, 0x100002a3, 8) = ptrsub((unique, 0x100001cb, 8), (const, 0x8, 8)) | (unique, 0x100002a3, 8) | (unique, 0x100001cb, 8), (const, 0x8, 8) | inferred |
| 138 | 0x4d891c | (unique, 0x100002f3, 8) = ptrsub((unique, 0x100002a3, 8), (const, 0x0, 8)) | (unique, 0x100002f3, 8) | (unique, 0x100002a3, 8), (const, 0x0, 8) | inferred |
| 139 | 0x4d891c | (unique, 0x10000313, 8) = ptrsub((unique, 0x100002f3, 8), (const, 0x0, 8)) | (unique, 0x10000313, 8) | (unique, 0x100002f3, 8), (const, 0x0, 8) | inferred |
| 140 | 0x4d891c | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000313, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000313, 8), (const, 0x8, 8) | inferred |
| 141 | 0x4d891c | (unique, 0x10000424, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x10000424, 8) | (unique, 0xbc00, 8) | inferred |
| 142 | 0x4d8920 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x2, 1) | inferred |
| 143 | 0x4d8924 | if ((register, 0x108, 1)) goto (ram, 0x4d89b0, 1) |  | (ram, 0x4d89b0, 1), (register, 0x108, 1) | inferred |
| 144 | 0x4d8930 | (unique, 0x2200, 1) = int_sless((register, 0x40b8, 4), (unique, 0x3b200, 4)) | (unique, 0x2200, 1) | (register, 0x40b8, 4), (unique, 0x3b200, 4) | inferred |
| 145 | 0x4d8930 | if ((unique, 0x2200, 1)) goto (ram, 0x4d8970, 1) |  | (ram, 0x4d8970, 1), (unique, 0x2200, 1) | inferred |
| 146 | 0x4d8940 | (register, 0x4000, 1) = (ram, 0x4d8ff4, 8)((register, 0x4000, 8), (unique, 0x24100, 8), (const, 0x3f800000, 4)) | (register, 0x4000, 1) | (ram, 0x4d8ff4, 8), (register, 0x4000, 8), (unique, 0x24100, 8), (c... | inferred |
| 147 | 0x4d8940 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x171, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x171, 4) | inferred |
| 148 | 0x4d8940 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x171, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x171, 4) | inferred |
| 149 | 0x4d8944 | if ((unique, 0x100000f7, 1)) goto (ram, 0x4d895c, 1) |  | (ram, 0x4d895c, 1), (unique, 0x100000f7, 1) | inferred |
| 150 | 0x4d8944 | (unique, 0x100000f7, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x100000f7, 1) | (register, 0x4000, 1) | inferred |
| 151 | 0x4d8948 | (register, 0x4040, 8) = int_sext((register, 0x40b8, 4)) | (register, 0x4040, 8) | (register, 0x40b8, 4) | inferred |
| 152 | 0x4d894c | (unique, 0x24100, 8) = ptradd((register, 0x4008, 8), (register, 0x4040, 8), (const, 0x40, 8)) | (unique, 0x24100, 8) | (register, 0x4008, 8), (register, 0x4040, 8), (const, 0x40, 8) | inferred |
| 153 | 0x4d8954 | (ram, 0x4d9914, 8)((unique, 0x24100, 8), (unique, 0x24100, 8)) |  | (ram, 0x4d9914, 8), (unique, 0x24100, 8), (unique, 0x24100, 8) | inferred |
| 154 | 0x4d8954 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x182, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x182, 4) | inferred |
| 155 | 0x4d8954 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x182, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x182, 4) | inferred |
| 156 | 0x4d8958 | (unique, 0x22f00, 4) = (register, 0x40b8, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40b8, 4), (const, 0x1, 4) | exact |
| 157 | 0x4d8970 | (register, 0x4040, 8) = int_zext((ram, 0xcdcae8, 1)) | (register, 0x4040, 8) | (ram, 0xcdcae8, 1) | inferred |
| 158 | 0x4d8970 | (register, 0x40b8, 4) = phi((register, 0x40b8, 4), (register, 0x40b8, 4), (unique, 0x22f00, 4)) | (register, 0x40b8, 4) | (register, 0x40b8, 4), (register, 0x40b8, 4), (unique, 0x22f00, 4) | inferred |
| 159 | 0x4d8970 | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | inferred |
| 160 | 0x4d8970 | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | inferred |
| 161 | 0x4d8978 | (unique, 0x100000fb, 8) = ptrsub((const, 0x0, 8), (const, 0xcdc738, 8)) | (unique, 0x100000fb, 8) | (const, 0x0, 8), (const, 0xcdc738, 8) | inferred |
| 162 | 0x4d8978 | (register, 0x4000, 8) = ptradd((unique, 0x100000fb, 8), (register, 0x4040, 8), (const, 0x1d8, 8)) | (register, 0x4000, 8) | (unique, 0x100000fb, 8), (register, 0x4040, 8), (const, 0x1d8, 8) | inferred |
| 163 | 0x4d897c | (ram, 0x32c7e0, 8)((register, 0x4000, 8), (unique, 0x24100, 8)) |  | (ram, 0x32c7e0, 8), (register, 0x4000, 8), (unique, 0x24100, 8) | inferred |
| 164 | 0x4d897c | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x198, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x198, 4) | inferred |
| 165 | 0x4d897c | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x198, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x198, 4) | inferred |
| 166 | 0x4d8984 | (ram, 0x32e6a0, 8)((unique, 0x24100, 8)) |  | (ram, 0x32e6a0, 8), (unique, 0x24100, 8) | inferred |
| 167 | 0x4d8984 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x19b, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x19b, 4) | inferred |
| 168 | 0x4d8984 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x19b, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x19b, 4) | inferred |
| 169 | 0x4d8988 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000042c, 8) | exact |
| 170 | 0x4d8988 | (unique, 0x100002b3, 8) = ptradd((register, 0x40e0, 8), (const, 0xffffffffffffffff, 8), (const, 0xc68, 8)) | (unique, 0x100002b3, 8) | (register, 0x40e0, 8), (const, 0xffffffffffffffff, 8), (const, 0xc6... | inferred |
| 171 | 0x4d8988 | (unique, 0x100002bb, 8) = ptrsub((unique, 0x100002b3, 8), (const, 0x0, 8)) | (unique, 0x100002bb, 8) | (unique, 0x100002b3, 8), (const, 0x0, 8) | inferred |
| 172 | 0x4d8988 | (unique, 0xe300, 8) = ptradd((unique, 0x100002bb, 8), (unique, 0x100000d4, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x100002bb, 8), (unique, 0x100000d4, 8), (const, 0x1, 8) | inferred |
| 173 | 0x4d8988 | (unique, 0x1000042c, 8) = cast((unique, 0xe300, 8)) | (unique, 0x1000042c, 8) | (unique, 0xe300, 8) | inferred |
| 174 | 0x4d8990 | (unique, 0x10000434, 8) = (register, 0x4040, 8) + (const, 0x8, 8) | (unique, 0x10000434, 8) | (register, 0x4040, 8), (const, 0x8, 8) | exact |
| 175 | 0x4d8990 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 176 | 0x4d8990 | (unique, 0xc200, 8) = cast((unique, 0x10000434, 8)) | (unique, 0xc200, 8) | (unique, 0x10000434, 8) | inferred |
| 177 | 0x4d8994 | (register, 0x4040, 8)((unique, 0x24100, 8)) |  | (register, 0x4040, 8), (unique, 0x24100, 8) | inferred |
| 178 | 0x4d8994 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x1a6, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x1a6, 4) | inferred |
| 179 | 0x4d8994 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x1a6, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x1a6, 4) | inferred |
| 180 | 0x4d89b0 | (register, 0x40b8, 4) = phi((register, 0x40b8, 4), (register, 0x40b8, 4), (register, 0x40b8, 4), (register, 0x40b8, 4), (register, 0x40b8, 4), (register, 0x40b8, 4), (register, 0x40b8, 4), (register, 0x40b8, 4), (register, 0x40b8, 4), (register, 0x40b8, 4)) | (register, 0x40b8, 4) | (register, 0x40b8, 4), (register, 0x40b8, 4), (register, 0x40b8, 4)... | inferred |
| 181 | 0x4d89b0 | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0... | inferred |
| 182 | 0x4d89b0 | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0... | inferred |
| 183 | 0x4d89b4 | (unique, 0x78c00, 4) = (register, 0x40c8, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (register, 0x40c8, 4), (const, 0xffffffff, 4) | exact |
| 184 | 0x4d89bc | (unique, 0x31300, 1) = int_notequal((unique, 0x78c00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x78c00, 4), (const, 0x0, 4) | inferred |
| 185 | 0x4d89bc | if ((unique, 0x31300, 1)) goto (ram, 0x4d8884, 1) |  | (ram, 0x4d8884, 1), (unique, 0x31300, 1) | inferred |
| 186 | 0x4d89bc | (unique, 0x100003e3, 8) = copy((register, 0x40d8, 8)) | (unique, 0x100003e3, 8) | (register, 0x40d8, 8) | inferred |
| 187 | 0x4d89c4 | (unique, 0x2800, 1) = int_sless((const, 0x3, 4), (register, 0x40b8, 4)) | (unique, 0x2800, 1) | (const, 0x3, 4), (register, 0x40b8, 4) | inferred |
| 188 | 0x4d89c4 | if ((unique, 0x2800, 1)) goto (ram, 0x4d8a38, 1) |  | (ram, 0x4d8a38, 1), (unique, 0x2800, 1) | inferred |
| 189 | 0x4d89c8 | (register, 0x4050, 8) = int_sext((register, 0x40b8, 4)) | (register, 0x4050, 8) | (register, 0x40b8, 4) | inferred |
| 190 | 0x4d89c8 | (register, 0x40b8, 4) = phi((register, 0x40b8, 4), (register, 0x40b8, 4)) | (register, 0x40b8, 4) | (register, 0x40b8, 4), (register, 0x40b8, 4) | inferred |
| 191 | 0x4d89c8 | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | inferred |
| 192 | 0x4d89c8 | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | inferred |
| 193 | 0x4d89d4 | (unique, 0x4100, 1) = int_sless((register, 0x4050, 8), (const, 0x4, 8)) | (unique, 0x4100, 1) | (register, 0x4050, 8), (const, 0x4, 8) | inferred |
| 194 | 0x4d89d4 | if ((unique, 0x4100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4100, 1) | inferred |
| 195 | 0x4d89d4 | (unique, 0x3b500, 8) = copy((const, 0x3, 8)) | (unique, 0x3b500, 8) | (const, 0x3, 8) | inferred |
| 196 | 0x4d89d4 | (unique, 0x3b500, 8) = phi((unique, 0x100003a3, 8), (unique, 0x3b500, 8)) | (unique, 0x3b500, 8) | (unique, 0x100003a3, 8), (unique, 0x3b500, 8) | inferred |
| 197 | 0x4d89d4 | (unique, 0x100003a3, 8) = copy((register, 0x4050, 8)) | (unique, 0x100003a3, 8) | (register, 0x4050, 8) | inferred |
| 198 | 0x4d89d8 | (unique, 0x23700, 8) = (unique, 0x3b500, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (unique, 0x3b500, 8), (const, 0x1, 8) | exact |
| 199 | 0x4d89dc | (register, 0x4040, 8) = (unique, 0x23700, 8) - (register, 0x4050, 8) | (register, 0x4040, 8) | (unique, 0x23700, 8), (register, 0x4050, 8) | exact |
| 200 | 0x4d89e4 | (unique, 0x2000, 1) = int_less((const, 0x1, 8), (register, 0x4040, 8)) | (unique, 0x2000, 1) | (const, 0x1, 8), (register, 0x4040, 8) | inferred |
| 201 | 0x4d89e4 | if ((unique, 0x2000, 1)) goto (ram, 0x4d8a1c, 1) |  | (ram, 0x4d8a1c, 1), (unique, 0x2000, 1) | inferred |
| 202 | 0x4d89e4 | (unique, 0x100003bb, 8) = copy((register, 0x4050, 8)) | (unique, 0x100003bb, 8) | (register, 0x4050, 8) | inferred |
| 203 | 0x4d89e8 | (register, 0x4048, 8) = int_and((register, 0x4040, 8), (const, 0xfffffffffffffffe, 8)) | (register, 0x4048, 8) | (register, 0x4040, 8), (const, 0xfffffffffffffffe, 8) | inferred |
| 204 | 0x4d89ec | (unique, 0x31600, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 205 | 0x4d89ec | if ((unique, 0x31600, 1)) goto (ram, 0x4d8a1c, 1) |  | (ram, 0x4d8a1c, 1), (unique, 0x31600, 1) | inferred |
| 206 | 0x4d89f0 | (unique, 0x24100, 8) = (register, 0x4048, 8) + (register, 0x4050, 8) | (unique, 0x24100, 8) | (register, 0x4048, 8), (register, 0x4050, 8) | exact |
| 207 | 0x4d89f8 | (unique, 0x100001f3, 8) = (register, 0x4050, 8) + (const, 0x1, 8) | (unique, 0x100001f3, 8) | (register, 0x4050, 8), (const, 0x1, 8) | exact |
| 208 | 0x4d89f8 | (unique, 0x100001fb, 8) = ptradd((register, 0x4008, 8), (unique, 0x100001f3, 8), (const, 0x40, 8)) | (unique, 0x100001fb, 8) | (register, 0x4008, 8), (unique, 0x100001f3, 8), (const, 0x40, 8) | inferred |
| 209 | 0x4d89f8 | (unique, 0x23700, 8) = ptrsub((unique, 0x100001fb, 8), (const, 0x12, 8)) | (unique, 0x23700, 8) | (unique, 0x100001fb, 8), (const, 0x12, 8) | inferred |
| 210 | 0x4d89fc | (unique, 0x100003cb, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100003cb, 8) | (unique, 0x23700, 8) | inferred |
| 211 | 0x4d89fc | (unique, 0x100003db, 8) = copy((register, 0x4048, 8)) | (unique, 0x100003db, 8) | (register, 0x4048, 8) | inferred |
| 212 | 0x4d8a00 | *((unique, 0xcb00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 2) | exact |
| 213 | 0x4d8a00 | (register, 0x4050, 8) = phi((unique, 0x100003cb, 8), (unique, 0x100003d3, 8)) | (register, 0x4050, 8) | (unique, 0x100003cb, 8), (unique, 0x100003d3, 8) | inferred |
| 214 | 0x4d8a00 | (register, 0x4060, 8) = phi((unique, 0x100003db, 8), (register, 0x4060, 8)) | (register, 0x4060, 8) | (unique, 0x100003db, 8), (register, 0x4060, 8) | inferred |
| 215 | 0x4d8a00 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x20c, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x20c, 4) | inferred |
| 216 | 0x4d8a00 | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | inferred |
| 217 | 0x4d8a00 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x20c, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x20c, 4) | inferred |
| 218 | 0x4d8a00 | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | inferred |
| 219 | 0x4d8a00 | (unique, 0xcb00, 8) = ptradd((register, 0x4050, 8), (const, 0xffffffffffffffe0, 8), (const, 0x2, 8)) | (unique, 0xcb00, 8) | (register, 0x4050, 8), (const, 0xffffffffffffffe0, 8), (const, 0x2, 8) | inferred |
| 220 | 0x4d8a04 | *((register, 0x4050, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (register, 0x4050, 8), (const, 0x0, 2) | exact |
| 221 | 0x4d8a04 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x211, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x211, 4) | inferred |
| 222 | 0x4d8a04 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x211, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x211, 4) | inferred |
| 223 | 0x4d8a04 | (register, 0x4050, 8) = ptradd((register, 0x4050, 8), (const, 0x40, 8), (const, 0x2, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (const, 0x40, 8), (const, 0x2, 8) | inferred |
| 224 | 0x4d8a08 | (register, 0x4060, 8) = (register, 0x4060, 8) - (const, 0x2, 8) | (register, 0x4060, 8) | (register, 0x4060, 8), (const, 0x2, 8) | exact |
| 225 | 0x4d8a0c | (unique, 0x31400, 1) = int_notequal((register, 0x4060, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4060, 8), (const, 0x0, 8) | inferred |
| 226 | 0x4d8a0c | if ((unique, 0x31400, 1)) goto (ram, 0x4d8a00, 1) |  | (ram, 0x4d8a00, 1), (unique, 0x31400, 1) | inferred |
| 227 | 0x4d8a0c | (unique, 0x100003d3, 8) = copy((register, 0x4050, 8)) | (unique, 0x100003d3, 8) | (register, 0x4050, 8) | inferred |
| 228 | 0x4d8a10 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4048, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4048, 8) | inferred |
| 229 | 0x4d8a18 | if ((register, 0x108, 1)) goto (ram, 0x4d8a38, 1) |  | (ram, 0x4d8a38, 1), (register, 0x108, 1) | inferred |
| 230 | 0x4d8a1c | (register, 0x4050, 8) = phi((unique, 0x100003bb, 8), (unique, 0x100003bb, 8), (unique, 0x24100, 8)) | (register, 0x4050, 8) | (unique, 0x100003bb, 8), (unique, 0x100003bb, 8), (unique, 0x24100, 8) | inferred |
| 231 | 0x4d8a1c | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | inferred |
| 232 | 0x4d8a1c | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | inferred |
| 233 | 0x4d8a20 | (register, 0x4040, 8) = (register, 0x4050, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x4040, 8) | (register, 0x4050, 8), (const, 0xffffffffffffffff, 8) | exact |
| 234 | 0x4d8a24 | (unique, 0x10000223, 8) = ptradd((register, 0x4008, 8), (register, 0x4050, 8), (const, 0x40, 8)) | (unique, 0x10000223, 8) | (register, 0x4008, 8), (register, 0x4050, 8), (const, 0x40, 8) | inferred |
| 235 | 0x4d8a24 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000223, 8), (const, 0x12, 8)) | (unique, 0x23700, 8) | (unique, 0x10000223, 8), (const, 0x12, 8) | inferred |
| 236 | 0x4d8a24 | (unique, 0x100003ab, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100003ab, 8) | (unique, 0x23700, 8) | inferred |
| 237 | 0x4d8a28 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 238 | 0x4d8a28 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 239 | 0x4d8a28 | (register, 0x4048, 8) = phi((unique, 0x100003ab, 8), (unique, 0x100003b3, 8)) | (register, 0x4048, 8) | (unique, 0x100003ab, 8), (unique, 0x100003b3, 8) | inferred |
| 240 | 0x4d8a28 | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | inferred |
| 241 | 0x4d8a28 | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | inferred |
| 242 | 0x4d8a30 | *((register, 0x4048, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (register, 0x4048, 8), (const, 0x0, 2) | exact |
| 243 | 0x4d8a30 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x245, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x245, 4) | inferred |
| 244 | 0x4d8a30 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x245, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x245, 4) | inferred |
| 245 | 0x4d8a30 | (register, 0x4048, 8) = ptradd((register, 0x4048, 8), (const, 0x20, 8), (const, 0x2, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x20, 8), (const, 0x2, 8) | inferred |
| 246 | 0x4d8a34 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (const, 0x3, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (const, 0x3, 8) | inferred |
| 247 | 0x4d8a34 | if ((unique, 0x2400, 1)) goto (ram, 0x4d8a28, 1) |  | (ram, 0x4d8a28, 1), (unique, 0x2400, 1) | inferred |
| 248 | 0x4d8a34 | (unique, 0x100003b3, 8) = copy((register, 0x4048, 8)) | (unique, 0x100003b3, 8) | (register, 0x4048, 8) | inferred |
| 249 | 0x4d8a38 | (ram, 0xcc3bc0, 8) = copy((ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8) | inferred |
| 250 | 0x4d8a38 | (ram, 0xcdcae8, 1) = copy((ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1) | inferred |
| 251 | 0x4d8a54 | return  |  | (const, 0x0, 8) | inferred |
| 252 | 0x4d8a54 | (ram, 0xcc3bc0, 8) = copy((ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8) | inferred |
| 253 | 0x4d8a54 | (ram, 0xcdcae8, 1) = copy((ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1) | inferred |
| 254 | 0x4d8a54 | (ram, 0xcc3bc0, 8) = copy((ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8) | inferred |
| 255 | 0x4d8a54 | (ram, 0xcdcae8, 1) = copy((ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1) | inferred |
| 256 | 0x4d8a54 | return  |  | (const, 0x0, 8) | inferred |
| 257 | 0x4d8a54 | (ram, 0xcc3bc0, 8) = copy((ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8) | inferred |
| 258 | 0x4d8a54 | (ram, 0xcdcae8, 1) = copy((ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1) | inferred |
| 259 | 0x4d8a54 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -100 | local_64 | undefined4 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 32 | **Edges:** 51

```mermaid
flowchart TD
    BB0["Block 0\n0x4d87fc\n0x4d8848"]
    BB1["Block 1\n0x4d884c\n0x4d887c"]
    BB2["Block 2\n0x4d887c\n0x4d887c"]
    BB3["Block 3\n0x4d8884\n0x4d888c"]
    BB4["Block 4\n0x4d8890\n0x4d8898"]
    BB5["Block 5\n0x4d889c\n0x4d88b0"]
    BB6["Block 6\n0x4d88b0\n0x4d88b0"]
    BB7["Block 7\n0x4d88b0\n0x4d88bc"]
    BB8["Block 8\n0x4d88c0\n0x4d88c8"]
    BB9["Block 9\n0x4d88cc\n0x4d88e8"]
    BB10["Block 10\n0x4d88ec\n0x4d88f4"]
    BB11["Block 11\n0x4d88f8\n0x4d8908"]
    BB12["Block 12\n0x4d890c\n0x4d8914"]
    BB13["Block 13\n0x4d8918\n0x4d8924"]
    BB14["Block 14\n0x4d8928\n0x4d8930"]
    BB15["Block 15\n0x4d8934\n0x4d8944"]
    BB16["Block 16\n0x4d8948\n0x4d8958"]
    BB17["Block 17\n0x4d8970\n0x4d89ac"]
    BB18["Block 18\n0x4d89b0\n0x4d89bc"]
    BB19["Block 19\n0x4d89c0\n0x4d89c4"]
    BB20["Block 20\n0x4d8a38\n0x4d8a54"]
    BB21["Block 21\n0x4d89c8\n0x4d89d4"]
    BB22["Block 22\n0x4d89d4\n0x4d89d4"]
    BB23["Block 23\n0x4d89d4\n0x4d89e4"]
    BB24["Block 24\n0x4d89e8\n0x4d89ec"]
    BB25["Block 25\n0x4d89f0\n0x4d89fc"]
    BB26["Block 26\n0x4d8a00\n0x4d8a0c"]
    BB27["Block 27\n0x4d8a10\n0x4d8a18"]
    BB28["Block 28\n0x4d8a38\n0x4d8a54"]
    BB29["Block 29\n0x4d8a1c\n0x4d8a24"]
    BB30["Block 30\n0x4d8a28\n0x4d8a34"]
    BB31["Block 31\n0x4d8a38\n0x4d8a54"]
    BB0 -->|"branch false"| BB21
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB18
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB18
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB18
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB18
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB18
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB18
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB18
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB18
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB18
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB17
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB3
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB31
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB23
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB29
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB29
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB26
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB31
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB30
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4d87fc | 0x4d8848 | 0 | 2 |
| 1 | 0x4d884c | 0x4d887c | 1 | 2 |
| 2 | 0x4d887c | 0x4d887c | 1 | 1 |
| 3 | 0x4d8884 | 0x4d888c | 3 | 2 |
| 4 | 0x4d8890 | 0x4d8898 | 1 | 2 |
| 5 | 0x4d889c | 0x4d88b0 | 1 | 2 |
| 6 | 0x4d88b0 | 0x4d88b0 | 1 | 1 |
| 7 | 0x4d88b0 | 0x4d88bc | 2 | 2 |
| 8 | 0x4d88c0 | 0x4d88c8 | 1 | 2 |
| 9 | 0x4d88cc | 0x4d88e8 | 1 | 2 |
| 10 | 0x4d88ec | 0x4d88f4 | 1 | 2 |
| 11 | 0x4d88f8 | 0x4d8908 | 1 | 2 |
| 12 | 0x4d890c | 0x4d8914 | 1 | 2 |
| 13 | 0x4d8918 | 0x4d8924 | 1 | 2 |
| 14 | 0x4d8928 | 0x4d8930 | 1 | 2 |
| 15 | 0x4d8934 | 0x4d8944 | 1 | 2 |
| 16 | 0x4d8948 | 0x4d8958 | 1 | 1 |
| 17 | 0x4d8970 | 0x4d89ac | 3 | 1 |
| 18 | 0x4d89b0 | 0x4d89bc | 10 | 2 |
| 19 | 0x4d89c0 | 0x4d89c4 | 1 | 2 |
| 20 | 0x4d8a38 | 0x4d8a54 | 1 | 0 |
| 21 | 0x4d89c8 | 0x4d89d4 | 2 | 2 |
| 22 | 0x4d89d4 | 0x4d89d4 | 1 | 1 |
| 23 | 0x4d89d4 | 0x4d89e4 | 2 | 2 |
| 24 | 0x4d89e8 | 0x4d89ec | 1 | 2 |
| 25 | 0x4d89f0 | 0x4d89fc | 1 | 1 |
| 26 | 0x4d8a00 | 0x4d8a0c | 2 | 2 |
| 27 | 0x4d8a10 | 0x4d8a18 | 1 | 2 |
| 28 | 0x4d8a38 | 0x4d8a54 | 1 | 0 |
| 29 | 0x4d8a1c | 0x4d8a24 | 3 | 1 |
| 30 | 0x4d8a28 | 0x4d8a34 | 2 | 2 |
| 31 | 0x4d8a38 | 0x4d8a54 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 26 | **Edges:** 44

```mermaid
flowchart TD
    BB0["Block 0\n0x4d87fc\n0x4d884b"]
    BB1["Block 1\n0x4d884c\n0x4d8883"]
    BB2["Block 2\n0x4d8884\n0x4d888f"]
    BB3["Block 3\n0x4d8890\n0x4d889b"]
    BB4["Block 4\n0x4d889c\n0x4d88bf"]
    BB5["Block 5\n0x4d88c0\n0x4d88cb"]
    BB6["Block 6\n0x4d88cc\n0x4d88eb"]
    BB7["Block 7\n0x4d88ec\n0x4d88f7"]
    BB8["Block 8\n0x4d88f8\n0x4d890b"]
    BB9["Block 9\n0x4d890c\n0x4d8917"]
    BB10["Block 10\n0x4d8918\n0x4d8927"]
    BB11["Block 11\n0x4d8928\n0x4d8933"]
    BB12["Block 12\n0x4d8934\n0x4d8947"]
    BB13["Block 13\n0x4d8948\n0x4d895b"]
    BB14["Block 14\n0x4d895c\n0x4d896f"]
    BB15["Block 15\n0x4d8970\n0x4d89af"]
    BB16["Block 16\n0x4d89b0\n0x4d89bf"]
    BB17["Block 17\n0x4d89c0\n0x4d89c7"]
    BB18["Block 18\n0x4d89c8\n0x4d89e7"]
    BB19["Block 19\n0x4d89e8\n0x4d89ef"]
    BB20["Block 20\n0x4d89f0\n0x4d89ff"]
    BB21["Block 21\n0x4d8a00\n0x4d8a0f"]
    BB22["Block 22\n0x4d8a10\n0x4d8a1b"]
    BB23["Block 23\n0x4d8a1c\n0x4d8a27"]
    BB24["Block 24\n0x4d8a28\n0x4d8a37"]
    BB25["Block 25\n0x4d8a38\n0x4d8a57"]
    BB0 -->|"CONDITIONAL JUMP"| BB18
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB16
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB16
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB16
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB16
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB16
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB16
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB16
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB16
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB16
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB15
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB2
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB25
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB23
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB23
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB25
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB24
    BB24 -->|"FALL THROUGH"| BB25
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4d87fc | 0x4d884b | 20 |
| 1 | 0x4d884c | 0x4d8883 | 14 |
| 2 | 0x4d8884 | 0x4d888f | 3 |
| 3 | 0x4d8890 | 0x4d889b | 3 |
| 4 | 0x4d889c | 0x4d88bf | 9 |
| 5 | 0x4d88c0 | 0x4d88cb | 3 |
| 6 | 0x4d88cc | 0x4d88eb | 8 |
| 7 | 0x4d88ec | 0x4d88f7 | 3 |
| 8 | 0x4d88f8 | 0x4d890b | 5 |
| 9 | 0x4d890c | 0x4d8917 | 3 |
| 10 | 0x4d8918 | 0x4d8927 | 4 |
| 11 | 0x4d8928 | 0x4d8933 | 3 |
| 12 | 0x4d8934 | 0x4d8947 | 5 |
| 13 | 0x4d8948 | 0x4d895b | 5 |
| 14 | 0x4d895c | 0x4d896f | 5 |
| 15 | 0x4d8970 | 0x4d89af | 16 |
| 16 | 0x4d89b0 | 0x4d89bf | 4 |
| 17 | 0x4d89c0 | 0x4d89c7 | 2 |
| 18 | 0x4d89c8 | 0x4d89e7 | 8 |
| 19 | 0x4d89e8 | 0x4d89ef | 2 |
| 20 | 0x4d89f0 | 0x4d89ff | 4 |
| 21 | 0x4d8a00 | 0x4d8a0f | 4 |
| 22 | 0x4d8a10 | 0x4d8a1b | 3 |
| 23 | 0x4d8a1c | 0x4d8a27 | 3 |
| 24 | 0x4d8a28 | 0x4d8a37 | 4 |
| 25 | 0x4d8a38 | 0x4d8a57 | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 3 | 4 |
| 4 | 5 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 14 | 15 |
| 15 | 16 |
| 14 | 17 |
| 18 | 19 |
| 23 | 24 |
| 24 | 25 |
| 25 | 26 |
| 26 | 27 |
| 23 | 29 |
| 29 | 30 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CGarage * |
| parameter | aStoredCars | CStoredCar * |
| parameter | MaxNumStored | typedef Int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x4d8ff4, 8) |
| call_arg | callee: (ram, 0x4d9914, 8) |
| call_arg | callee: (ram, 0x32c7e0, 8) |
| call_arg | callee: (ram, 0x32e6a0, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (register, 0x4050, 8) |
| global_write | addr: (register, 0x4048, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    StoreAndRemoveCarsForThisImpoundingGarage["StoreAndRemoveCarsForThisImpoundingGarage"]
    Update_caller["Update"]
    Update_caller --> StoreAndRemoveCarsForThisImpoundingGarage
    EntityHasASphereWayOutsideGarage_callee["EntityHasASphereWayOutsideGarage"]
    StoreAndRemoveCarsForThisImpoundingGarage -->|"call"| EntityHasASphereWayOutsideGarage_callee
    StoreCar_callee["StoreCar"]
    StoreAndRemoveCarsForThisImpoundingGarage -->|"call"| StoreCar_callee
    CancelPlayerEnteringCars_callee["CancelPlayerEnteringCars"]
    StoreAndRemoveCarsForThisImpoundingGarage -->|"call"| CancelPlayerEnteringCars_callee
    Remove_callee["Remove"]
    StoreAndRemoveCarsForThisImpoundingGarage -->|"call"| Remove_callee
    None_callee[""]
    StoreAndRemoveCarsForThisImpoundingGarage --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Update` | `CGarage` | `0x4d4288` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `EntityHasASphereWayOutsideGarage` | `CGarage` | `0x4d8ff4` | `0x4d8940` | No | No |  |
| `StoreCar` | `CStoredCar` | `0x4d9914` | `0x4d8954` | No | No |  |
| `CancelPlayerEnteringCars` | `CPlayerInfo` | `0x32c7e0` | `0x4d897c` | No | Yes | CancelPlayerEnteringCars |
| `Remove` | `CWorld` | `0x32e6a0` | `0x4d8984` | No | Yes | Remove |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x4d8994` | Yes | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x871fe8` | — | — | INDIRECTION | No | Yes |
| `0x8b6030` | — | — | DATA | No | Yes |
| `0x4d4ef0` | CGarage::Update | CGarage | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffff90` | — | CGarage::StoreAndRemoveCarsForThisImpoundingGarage | CGarage | WRITE | Yes | Yes |

## Class Context: `CGarage`

```mermaid
classDiagram
    class CGarage {
        float BaseX
        float BaseY
        float BaseZ
        float Delta1X
        float Delta1Y
        FindDoorsWithGarage()
        OpenThisGarage()
        CloseThisGarage()
        InitDoorsAtStart()
        Update()
    }
    note "No inheritance relations found"
```

