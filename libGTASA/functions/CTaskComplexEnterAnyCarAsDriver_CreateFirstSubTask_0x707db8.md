# Function: `CreateFirstSubTask`

> **Qualified Name:** `CTaskComplexEnterAnyCarAsDriver::CreateFirstSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x707db8` |
| **Signature** | `CTask * CreateFirstSubTask(CTaskComplexEnterAnyCarAsDriver * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexEnterAnyCarAsDriver` |
| **Class** | `CTaskComplexEnterAnyCarAsDriver` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 101 |
| **Body Range** | `0x707db8` .. `0x707f4b` |

## Function Metadata

**Comment:**

TaskCar.cpp:8357
DWARF DIE: f095d0
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * CreateFirstSubTask(CTaskComplexEnterAnyCarAsDriver * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x707db8
 * Qualified namespace: CTaskComplexEnterAnyCarAsDriver
 * Class / struct (namespace): CTaskComplexEnterAnyCarAsDriver
 * Signature: CTask * CreateFirstSubTask(CTaskComplexEnterAnyCarAsDriver * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetClosestVehicleInRange @ 0x32d270 | CVehicleScanner
 * CALLEE: IsVehicleStealable @ 0x326b10 | CCarEnterExit
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * CALLEE: CTaskSimple @ 0x32b7f0 | CTaskSimple
 * TYPE: CVehicle * | CVehicle
 * TYPE: CTaskComplex * | CTaskComplex
 * TYPE: CPedIntelligence * | CPedIntelligence
 * TYPE: CMatrix * | CMatrix
 * TYPE: undefined1 * | undefined1
 * TYPE: long | long
 * TYPE: float | float
 * TYPE: undefined4 | undefined4
 * TYPE: undefined8 | undefined8
 * TYPE: CPed * | CPed
 * TYPE: CTaskComplexEnterAnyCarAsDriver * | CTaskComplexEnterAnyCarAsDriver
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: byte | byte
 * TYPE: bool | bool
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCar.cpp:8357
   DWARF DIE: f095d0
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * CreateFirstSubTask(CTaskComplexEnterAnyCarAsDriver * this, CPed
   * pPed) */

CTask * __thiscall
CTaskComplexEnterAnyCarAsDriver::CreateFirstSubTask
          (CTaskComplexEnterAnyCarAsDriver *this,CPed *pPed)

{
  CSimpleTransform *pCVar1;
  CSimpleTransform *pCVar2;
  byte bVar3;
  float fVar4;
  bool bVar5;
  CVehicle *vehicleToSteal;
  CTaskComplex *this_00;
  CPedIntelligence *pCVar6;
  CMatrix *pCVar7;
  undefined1 *puVar8;
  CMatrix *pCVar9;
  CVehicle *pCVar10;
  CVehicle *vehicleToSteal_00;
  long lVar11;
  float fVar12;
  undefined4 uVar13;
  float fVar14;
  undefined4 uVar15;
  float fVar16;
  undefined8 uVar17;
  float fVar18;
  
                    /* Unresolved local var: CVehicle * pNearestVehicle@[???] */
                    /* Begin: inline CVehicle * GetClosestVehicleInRange(CPedIntelligence * this) */
  vehicleToSteal =
       CVehicleScanner::GetClosestVehicleInRange(&pPed->m_pPedIntelligence->m_vehicleScanner);
  if ((vehicleToSteal == (CVehicle *)0x0) ||
     (bVar5 = CCarEnterExit::IsVehicleStealable(vehicleToSteal,pPed), !bVar5)) {
                    /* Begin: lexical_block_2 - Disjoint
                       Unresolved local var: int i@[???]
                       Unresolved local var: int N@[???]
                       Unresolved local var: float fDist2@[???]
                       Unresolved local var: CEntity * * ppVehicles@[???]
                       Begin: inline CPedIntelligence * GetPedIntelligence(CPed * this) */
    pCVar6 = pPed->m_pPedIntelligence;
    fVar18 = 3.4028235e+38;
    lVar11 = 0;
    pCVar10 = (CVehicle *)0x0;
    do {
                    /* Begin: lexical_block_2_1
                       Unresolved local var: CEntity * p@[???] */
      vehicleToSteal_00 =
           *(CVehicle **)((long)(pCVar6->m_vehicleScanner).super_CEntityScanner.m_entities + lVar11)
      ;
      vehicleToSteal = pCVar10;
      fVar4 = fVar18;
      if (vehicleToSteal_00 != (CVehicle *)0x0) {
                    /* Begin: lexical_block_2_1_0
                       Unresolved local var: float f2@[???]
                       Unresolved local var: CVehicle * pVehicle@[???]
                       Unresolved local var: CVector vDiff@[???]
                       Begin: inline CVector * GetPosition(CPlaceable * this) */
        pCVar7 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
        pCVar9 = (vehicleToSteal_00->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
        pCVar1 = &(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
        if (pCVar7 != (CMatrix *)0x0) {
          pCVar1 = (CSimpleTransform *)&pCVar7->tx;
        }
        pCVar2 = &(vehicleToSteal_00->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
        if (pCVar9 != (CMatrix *)0x0) {
          pCVar2 = (CSimpleTransform *)&pCVar9->tx;
        }
                    /* Begin: inline void FromSubtract(CVector * this, CVector * a, CVector * b) */
        uVar13 = (pCVar1->m_translate).super_RwV3d.y;
        uVar15 = (pCVar1->m_translate).super_RwV3d.z;
        uVar17 = *(undefined8 *)&(pCVar2->m_translate).super_RwV3d.y;
        fVar14 = (float)uVar13 - (float)uVar17;
        fVar16 = (float)uVar15 - (float)((ulong)uVar17 >> 0x20);
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
        fVar12 = (pCVar1->m_translate).super_RwV3d.x - (pCVar2->m_translate).super_RwV3d.x;
        fVar12 = fVar14 * fVar14 + fVar12 * fVar12 + fVar16 * fVar16;
        if ((fVar12 < fVar18) &&
           (bVar5 = CCarEnterExit::IsVehicleStealable(vehicleToSteal_00,pPed),
           vehicleToSteal = vehicleToSteal_00, fVar4 = fVar12, !bVar5)) {
          vehicleToSteal = pCVar10;
          fVar4 = fVar18;
        }
      }
      fVar18 = fVar4;
      lVar11 = lVar11 + 8;
      pCVar10 = vehicleToSteal;
    } while (lVar11 != 0x80);
    if (vehicleToSteal == (CVehicle *)0x0) {
      this_00 = CTask::operator_new(0x10);
                    /* Begin: inline void CTaskSimpleNone(CTaskSimpleNone * this) */
      CTaskSimple::CTaskSimple((CTaskSimple *)this_00);
      puVar8 = &CTaskSimpleNone::vtable;
      goto LAB_00707f28;
    }
  }
  this_00 = CTask::operator_new(0x70);
                    /* Begin: inline void CTaskComplexEnterCarAsDriver(CTaskComplexEnterCarAsDriver
                       * this, CVehicle * pTargetVehicle)
                       Begin: inline void CTaskComplexEnterCar(CTaskComplexEnterCar * this, CVehicle
                       * pTargetVehicle, bool bAsDriver, bool bQuitAfterOpeningDoor, bool
                       bQuitAfterDraggingPedOut, bool bCarryOnAfterFallingOff) */
  CTaskComplex::CTaskComplex(this_00);
  (this_00->super_CTask)._vptr_CTask = (_func_int **)&PTR__CTaskComplexEnterCar_00935df8;
  this_00[1].super_CTask._vptr_CTask = (_func_int **)vehicleToSteal;
  bVar3 = *(byte *)&this_00[1].super_CTask.m_pParent;
  *(undefined4 *)((long)&this_00[2].super_CTask._vptr_CTask + 4) = 6;
  *(undefined8 *)((long)&this_00[1].m_pSubTask + 4) = 0;
  *(undefined8 *)((long)&this_00[1].super_CTask.m_pParent + 4) = 0;
  *(byte *)&this_00[1].super_CTask.m_pParent = bVar3 & 0xf0 | 1;
  *(undefined2 *)&this_00[2].super_CTask.m_pParent = 0;
  this_00[3].super_CTask._vptr_CTask = (_func_int **)0x0;
  *(undefined1 *)&this_00[3].super_CTask.m_pParent = 0;
  this_00[3].m_pSubTask = (CTask *)0x0;
  *(undefined1 *)&this_00[4].super_CTask._vptr_CTask = 0;
  *(undefined4 *)((long)&this_00[4].super_CTask._vptr_CTask + 4) = 0xbf800000;
  CEntity::RegisterReference((CEntity *)vehicleToSteal,(CEntity **)(this_00 + 1));
  puVar8 = &CTaskComplexEnterCarAsDriver::vtable;
LAB_00707f28:
  (this_00->super_CTask)._vptr_CTask = (_func_int **)(puVar8 + 0x10);
  return &this_00->super_CTask;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x707dd4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x707dd4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x707dd8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x180, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x707ddc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d270, 8), (unique, 0x23700, 8)` | Direct function call |
| 4 | `0x707de4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 5 | `0x707de4` | **CBRANCH** | `` | `(ram, 0x707df8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 6 | `0x707df0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326b10, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 7 | `0x707df4` | **CBRANCH** | `` | `(ram, 0x707e98, 1), (unique, 0x10000067, 1)` | Conditional branch based on boolean condition |
| 8 | `0x707df4` | **BOOL_NEGATE** | `(unique, 0x10000067, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 9 | `0x707df8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 10 | `0x707df8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x707e00` | **COPY** | `(register, 0x5100, 4)` | `(const, 0x7f7fffff, 4)` | Direct copy/assignment of a value |
| 12 | `0x707e04` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 13 | `0x707e08` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 14 | `0x707e0c` | **PTRSUB** | `(unique, 0x10000095, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x707e0c` | **PTRSUB** | `(unique, 0x10000245, 8)` | `(unique, 0x10000095, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x707e0c` | **PTRSUB** | `(unique, 0x1000033d, 8)` | `(unique, 0x10000245, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x707e0c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000033d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x707e10` | **COPY** | `(unique, 0x1000044d, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 19 | `0x707e14` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 20 | `0x707e14` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(unique, 0x1000044d, 8), (unique, 0x10000455, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x707e14` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x707e14` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x707e14` | **PTRSUB** | `(unique, 0x100000b5, 8)` | `(register, 0x4040, 8), (const, 0x180, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x707e14` | **PTRSUB** | `(unique, 0x10000255, 8)` | `(unique, 0x100000b5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x707e14` | **PTRSUB** | `(unique, 0x10000355, 8)` | `(unique, 0x10000255, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x707e14` | **INT_ADD** | `(unique, 0x10000479, 8)` | `(unique, 0x10000471, 8), (register, 0x40b0, 8)` | Integer addition |
| 27 | `0x707e14` | **CAST** | `(unique, 0x10000471, 8)` | `(unique, 0x10000355, 8)` | Type cast without changing bit representation |
| 28 | `0x707e14` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000479, 8)` | Type cast without changing bit representation |
| 29 | `0x707e18` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 30 | `0x707e18` | **CBRANCH** | `` | `(ram, 0x707e88, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 31 | `0x707e18` | **COPY** | `(unique, 0x1000042d, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 32 | `0x707e18` | **COPY** | `(unique, 0x1000045d, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 33 | `0x707e1c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 34 | `0x707e1c` | **PTRSUB** | `(unique, 0x100000c5, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x707e1c` | **PTRSUB** | `(unique, 0x10000265, 8)` | `(unique, 0x100000c5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x707e1c` | **PTRSUB** | `(unique, 0x10000365, 8)` | `(unique, 0x10000265, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x707e1c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000365, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x707e20` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 39 | `0x707e20` | **PTRSUB** | `(unique, 0x100000d5, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x707e20` | **PTRSUB** | `(unique, 0x10000275, 8)` | `(unique, 0x100000d5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x707e20` | **PTRSUB** | `(unique, 0x10000375, 8)` | `(unique, 0x10000275, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x707e20` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000375, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x707e24` | **PTRSUB** | `(unique, 0x100000e5, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x707e24` | **PTRSUB** | `(unique, 0x10000285, 8)` | `(unique, 0x100000e5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x707e24` | **PTRSUB** | `(unique, 0x10000385, 8)` | `(unique, 0x10000285, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x707e24` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000385, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x707e28` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x707e2c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 49 | `0x707e30` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x707e34` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 51 | `0x707e34` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000041d, 8), (unique, 0x10000425, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x707e34` | **COPY** | `(unique, 0x1000041d, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 53 | `0x707e34` | **COPY** | `(unique, 0x10000425, 8)` | `(unique, 0x10000481, 8)` | Direct copy/assignment of a value |
| 54 | `0x707e34` | **CAST** | `(unique, 0x10000481, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 55 | `0x707e38` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 56 | `0x707e3c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 57 | `0x707e3c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000040d, 8), (unique, 0x10000415, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x707e3c` | **COPY** | `(unique, 0x1000040d, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 59 | `0x707e3c` | **COPY** | `(unique, 0x10000415, 8)` | `(unique, 0x10000489, 8)` | Direct copy/assignment of a value |
| 60 | `0x707e3c` | **CAST** | `(unique, 0x10000489, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 61 | `0x707e40` | **PTRSUB** | `(unique, 0x100003d5, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x707e40` | **PTRSUB** | `(unique, 0x100003dd, 8)` | `(unique, 0x100003d5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x707e40` | **PTRSUB** | `(unique, 0x100003e5, 8)` | `(unique, 0x100003dd, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x707e40` | **PTRSUB** | `(unique, 0x100003ed, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x707e40` | **PTRSUB** | `(unique, 0x100003f5, 8)` | `(unique, 0x100003ed, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x707e40` | **PTRSUB** | `(unique, 0x100003fd, 8)` | `(unique, 0x100003f5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x707e40` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100003e5, 8)` | Load value from memory address |
| 68 | `0x707e40` | **LOAD** | `(register, 0x5024, 4)` | `(const, 0x1b1, 4), (unique, 0x100003fd, 8)` | Load value from memory address |
| 69 | `0x707e44` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0x10000491, 8)` | Load value from memory address |
| 70 | `0x707e44` | **PTRSUB** | `(unique, 0x10000115, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x707e44` | **PTRSUB** | `(unique, 0x100002a5, 8)` | `(unique, 0x10000115, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x707e44` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x100002a5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x707e44` | **CAST** | `(unique, 0x10000491, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 74 | `0x707e48` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100003a5, 8)` | Load value from memory address |
| 75 | `0x707e48` | **PTRSUB** | `(unique, 0x10000125, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x707e48` | **PTRSUB** | `(unique, 0x100002b5, 8)` | `(unique, 0x10000125, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x707e48` | **PTRSUB** | `(unique, 0x100003a5, 8)` | `(unique, 0x100002b5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x707e4c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100003ad, 8)` | Load value from memory address |
| 79 | `0x707e4c` | **PTRSUB** | `(unique, 0x1000012d, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x707e4c` | **PTRSUB** | `(unique, 0x100002bd, 8)` | `(unique, 0x1000012d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x707e4c` | **PTRSUB** | `(unique, 0x100003ad, 8)` | `(unique, 0x100002bd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x707e50` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(unique, 0x10000499, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 83 | `0x707e50` | **FLOAT_SUB** | `(register, 0x5024, 4)` | `(unique, 0x100004a5, 4), (register, 0x5064, 4)` | Floating-point subtraction |
| 84 | `0x707e50` | **SUBPIECE** | `(register, 0x5060, 4)` | `(register, 0x5060, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 85 | `0x707e50` | **SUBPIECE** | `(register, 0x5064, 4)` | `(unique, 0x10000405, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 86 | `0x707e50` | **INT_RIGHT** | `(unique, 0x10000405, 8)` | `(unique, 0x1000049d, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 87 | `0x707e50` | **CAST** | `(unique, 0x10000499, 4)` | `(register, 0x5020, 4)` | Type cast without changing bit representation |
| 88 | `0x707e50` | **CAST** | `(unique, 0x1000049d, 8)` | `(register, 0x5060, 8)` | Type cast without changing bit representation |
| 89 | `0x707e50` | **CAST** | `(unique, 0x100004a5, 4)` | `(register, 0x5024, 4)` | Type cast without changing bit representation |
| 90 | `0x707e54` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 91 | `0x707e54` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(register, 0x5024, 4), (register, 0x5024, 4)` | Floating-point multiplication |
| 92 | `0x707e58` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 93 | `0x707e5c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 94 | `0x707e5c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 95 | `0x707e64` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x5000, 4), (register, 0x5024, 4)` | Floating-point addition |
| 96 | `0x707e68` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5120, 4), (register, 0x5100, 4)` | Floating-point less-than |
| 97 | `0x707e6c` | **CBRANCH** | `` | `(ram, 0x707e88, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 98 | `0x707e78` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326b10, 8), (register, 0x40a8, 8), (register, 0x4008, 8)` | Direct function call |
| 99 | `0x707e80` | **CBRANCH** | `` | `(ram, 0x707e84, 1), (unique, 0x1000006f, 1)` | Conditional branch based on boolean condition |
| 100 | `0x707e80` | **BOOL_NEGATE** | `(unique, 0x1000006f, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 101 | `0x707e80` | **COPY** | `(unique, 0x1000043d, 8)` | `(register, 0x40a8, 8)` | Direct copy/assignment of a value |
| 102 | `0x707e80` | **COPY** | `(unique, 0x10000465, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 103 | `0x707e84` | **COPY** | `(unique, 0x10000445, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 104 | `0x707e84` | **COPY** | `(unique, 0x10000469, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 105 | `0x707e88` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x8, 8)` | Integer addition |
| 106 | `0x707e88` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(unique, 0x1000042d, 8), (unique, 0x1000042d, 8), (unique, 0x1000043d...` | SSA phi-node: merge values from multiple control-flow paths |
| 107 | `0x707e88` | **MULTIEQUAL** | `(unique, 0x1000046d, 4)` | `(unique, 0x1000045d, 4), (unique, 0x1000045d, 4), (unique, 0x10000465...` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x707e88` | **COPY** | `(register, 0x5100, 4)` | `(unique, 0x1000046d, 4)` | Direct copy/assignment of a value |
| 109 | `0x707e8c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x80, 8)` | Integer inequality comparison (!=) |
| 110 | `0x707e90` | **CBRANCH** | `` | `(ram, 0x707e14, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 111 | `0x707e90` | **COPY** | `(unique, 0x10000455, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 112 | `0x707e94` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 113 | `0x707e94` | **CBRANCH** | `` | `(ram, 0x707f10, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 114 | `0x707e98` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4000, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 115 | `0x707e9c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x70, 8)` | Direct function call |
| 116 | `0x707ea4` | **CALL** | `` | `(ram, 0x329ba0, 8), (register, 0x4000, 8)` | Direct function call |
| 117 | `0x707ec0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002c5, 8), (unique, 0x100004b1, 8)` | Store value to memory address |
| 118 | `0x707ec0` | **PTRSUB** | `(unique, 0x10000075, 8)` | `(const, 0x0, 8), (const, 0x935df8, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x707ec0` | **PTRSUB** | `(unique, 0x10000135, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x707ec0` | **PTRSUB** | `(unique, 0x100002c5, 8)` | `(unique, 0x10000135, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x707ec0` | **CAST** | `(unique, 0x100004b1, 8)` | `(unique, 0x10000075, 8)` | Type cast without changing bit representation |
| 122 | `0x707ec4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002cd, 8), (unique, 0x100004b9, 8)` | Store value to memory address |
| 123 | `0x707ec4` | **PTRADD** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 124 | `0x707ec4` | **PTRSUB** | `(unique, 0x10000145, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x707ec4` | **PTRSUB** | `(unique, 0x100002cd, 8)` | `(unique, 0x10000145, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x707ec4` | **CAST** | `(unique, 0x100004b9, 8)` | `(register, 0x4098, 8)` | Type cast without changing bit representation |
| 127 | `0x707ec8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x100004c1, 8)` | Load value from memory address |
| 128 | `0x707ec8` | **PTRADD** | `(unique, 0x1000014d, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 129 | `0x707ec8` | **PTRSUB** | `(unique, 0x10000155, 8)` | `(unique, 0x1000014d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x707ec8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000155, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x707ec8` | **CAST** | `(unique, 0x100004c1, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 132 | `0x707ecc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x6, 4)` | Store value to memory address |
| 133 | `0x707ecc` | **PTRADD** | `(unique, 0x10000165, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 134 | `0x707ecc` | **PTRSUB** | `(unique, 0x1000016d, 8)` | `(unique, 0x10000165, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x707ecc` | **PTRSUB** | `(unique, 0x100002dd, 8)` | `(unique, 0x1000016d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x707ecc` | **INT_ADD** | `(unique, 0x100004d1, 8)` | `(unique, 0x100004c9, 8), (const, 0x4, 8)` | Integer addition |
| 137 | `0x707ecc` | **CAST** | `(unique, 0x100004c9, 8)` | `(unique, 0x100002dd, 8)` | Type cast without changing bit representation |
| 138 | `0x707ecc` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100004d1, 8)` | Type cast without changing bit representation |
| 139 | `0x707ed0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8)` | Store value to memory address |
| 140 | `0x707ed0` | **PTRADD** | `(unique, 0x1000017d, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 141 | `0x707ed0` | **PTRSUB** | `(unique, 0x10000185, 8)` | `(unique, 0x1000017d, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x707ed0` | **INT_ADD** | `(unique, 0x100004e1, 8)` | `(unique, 0x100004d9, 8), (const, 0x4, 8)` | Integer addition |
| 143 | `0x707ed0` | **CAST** | `(unique, 0x100004d9, 8)` | `(unique, 0x10000185, 8)` | Type cast without changing bit representation |
| 144 | `0x707ed0` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100004e1, 8)` | Type cast without changing bit representation |
| 145 | `0x707ed4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8)` | Store value to memory address |
| 146 | `0x707ed4` | **PTRADD** | `(unique, 0x10000195, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 147 | `0x707ed4` | **PTRSUB** | `(unique, 0x1000019d, 8)` | `(unique, 0x10000195, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x707ed4` | **PTRSUB** | `(unique, 0x100002ed, 8)` | `(unique, 0x1000019d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x707ed4` | **INT_ADD** | `(unique, 0x100004f1, 8)` | `(unique, 0x100004e9, 8), (const, 0x4, 8)` | Integer addition |
| 150 | `0x707ed4` | **CAST** | `(unique, 0x100004e9, 8)` | `(unique, 0x100002ed, 8)` | Type cast without changing bit representation |
| 151 | `0x707ed4` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100004f1, 8)` | Type cast without changing bit representation |
| 152 | `0x707ed8` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0xf0, 1)` | Bitwise AND |
| 153 | `0x707edc` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x24300, 1), (const, 0x1, 1)` | Bitwise OR |
| 154 | `0x707ee0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004f9, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 155 | `0x707ee0` | **PTRADD** | `(unique, 0x100001ad, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 156 | `0x707ee0` | **PTRSUB** | `(unique, 0x100001b5, 8)` | `(unique, 0x100001ad, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x707ee0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001b5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x707ee0` | **CAST** | `(unique, 0x100004f9, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 159 | `0x707ee8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000501, 8), (const, 0x0, 2)` | Store value to memory address |
| 160 | `0x707ee8` | **PTRADD** | `(unique, 0x100001c5, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 161 | `0x707ee8` | **PTRSUB** | `(unique, 0x100001cd, 8)` | `(unique, 0x100001c5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x707ee8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100001cd, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x707ee8` | **CAST** | `(unique, 0x10000501, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 164 | `0x707eec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000030d, 8), (const, 0x0, 8)` | Store value to memory address |
| 165 | `0x707eec` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 166 | `0x707eec` | **PTRSUB** | `(unique, 0x100001e5, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x707eec` | **PTRSUB** | `(unique, 0x1000030d, 8)` | `(unique, 0x100001e5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x707ef0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000509, 8), (const, 0x0, 1)` | Store value to memory address |
| 169 | `0x707ef0` | **PTRADD** | `(unique, 0x100001ed, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 170 | `0x707ef0` | **PTRSUB** | `(unique, 0x100001f5, 8)` | `(unique, 0x100001ed, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x707ef0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001f5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x707ef0` | **CAST** | `(unique, 0x10000509, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 173 | `0x707ef4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 174 | `0x707ef4` | **PTRADD** | `(unique, 0x10000205, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 175 | `0x707ef4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000205, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x707ef8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000511, 8), (const, 0x0, 1)` | Store value to memory address |
| 177 | `0x707ef8` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 178 | `0x707ef8` | **PTRSUB** | `(unique, 0x1000021d, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x707ef8` | **PTRSUB** | `(unique, 0x1000031d, 8)` | `(unique, 0x1000021d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x707ef8` | **CAST** | `(unique, 0x10000511, 8)` | `(unique, 0x1000031d, 8)` | Type cast without changing bit representation |
| 181 | `0x707efc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xbf800000, 4)` | Store value to memory address |
| 182 | `0x707efc` | **PTRADD** | `(unique, 0x10000225, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 183 | `0x707efc` | **PTRSUB** | `(unique, 0x1000022d, 8)` | `(unique, 0x10000225, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x707efc` | **PTRSUB** | `(unique, 0x10000325, 8)` | `(unique, 0x1000022d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x707efc` | **INT_ADD** | `(unique, 0x10000521, 8)` | `(unique, 0x10000519, 8), (const, 0x4, 8)` | Integer addition |
| 186 | `0x707efc` | **CAST** | `(unique, 0x10000519, 8)` | `(unique, 0x10000325, 8)` | Type cast without changing bit representation |
| 187 | `0x707efc` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000521, 8)` | Type cast without changing bit representation |
| 188 | `0x707f00` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x10000529, 8), (unique, 0x10000531, 8)` | Direct function call |
| 189 | `0x707f00` | **CAST** | `(unique, 0x10000529, 8)` | `(register, 0x4098, 8)` | Type cast without changing bit representation |
| 190 | `0x707f00` | **CAST** | `(unique, 0x10000531, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 191 | `0x707f08` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0x935e68, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x707f0c` | **BRANCH** | `` | `(ram, 0x707f28, 1)` | Unconditional jump to target address |
| 193 | `0x707f14` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x10, 8)` | Direct function call |
| 194 | `0x707f1c` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x100004a9, 8)` | Direct function call |
| 195 | `0x707f1c` | **CAST** | `(unique, 0x100004a9, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 196 | `0x707f24` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0x932820, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x707f28` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 198 | `0x707f28` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 199 | `0x707f28` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 200 | `0x707f2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000335, 8), (unique, 0x10000539, 8)` | Store value to memory address |
| 201 | `0x707f2c` | **PTRSUB** | `(unique, 0x1000023d, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x707f2c` | **PTRSUB** | `(unique, 0x10000335, 8)` | `(unique, 0x1000023d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x707f2c` | **CAST** | `(unique, 0x10000539, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 204 | `0x707f30` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 205 | `0x707f48` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000541, 8)` | Return from current function |
| 206 | `0x707f48` | **PTRSUB** | `(unique, 0x10000541, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| FLOAT_SUB | Floating-point subtraction |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESS | Floating-point less-than |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_AND | Bitwise AND |
| INT_OR | Bitwise OR |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| vehicleToSteal | (unique, 0x1000042d, 8) | ? | — | 728 | 1417 | 689 |
| vehicleToSteal | (unique, 0x1000043d, 8) | ? | — | 728 | 1419 | 691 |
| vehicleToSteal | (unique, 0x10000445, 8) | ? | — | 728 | 1420 | 692 |
| vehicleToSteal | (register, 0x4000, 8) | ? | — | 46 | 730 | 684 |
| vehicleToSteal | (register, 0x4098, 8) | ? | — | 730 | 1452 | 722 |
| vehicleToSteal | (register, 0x4098, 8) | ? | — | 255 | 1422 | 1167 |
| this_00 | (register, 0x4000, 8) | ? | — | 261 | 1349 | 1088 |
| this_00 | (register, 0x4000, 8) | ? | — | 381 | 1436 | 1055 |
| this_00 | (register, 0x40a0, 8) | ? | — | 341 | 1352 | 1011 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 60 | 1303 | 1243 |
| pCVar7 | (register, 0x4040, 8) | ? | — | 92 | 1311 | 1219 |
| puVar8 | (register, 0x4040, 8) | ? | — | 335 | 684 | 349 |
| puVar8 | (register, 0x4040, 8) | ? | — | 330 | 684 | 354 |
| puVar8 | (register, 0x4040, 8) | ? | — | 387 | 684 | 297 |
| pCVar9 | (register, 0x4048, 8) | ? | — | 94 | 1312 | 1218 |
| pCVar10 | (unique, 0x1000044d, 8) | ? | — | 729 | 1421 | 692 |
| pCVar10 | (unique, 0x10000455, 8) | ? | — | 729 | 1422 | 693 |
| pCVar10 | (register, 0x4098, 8) | ? | — | 729 | 1420 | 691 |
| vehicleToSteal_00 | (register, 0x40a8, 8) | ? | — | 88 | 1419 | 1331 |
| lVar11 | (unique, 0x23700, 8) | ? | — | 239 | 736 | 497 |
| lVar11 | (register, 0x40b0, 8) | ? | — | 239 | 1388 | 1149 |
| lVar11 | (register, 0x40b0, 8) | ? | — | 68 | 736 | 668 |
| fVar12 | (register, 0x5000, 4) | ? | — | 176 | 181 | 5 |
| fVar12 | (register, 0x5120, 4) | ? | — | 188 | 1425 | 1237 |
| uVar13 | (register, 0x5020, 4) | ? | — | 1410 | 1433 | 23 |
| fVar14 | (register, 0x5020, 4) | ? | — | 166 | 171 | 5 |
| uVar15 | (register, 0x5024, 4) | ? | — | 1411 | 1435 | 24 |
| fVar16 | (register, 0x5024, 4) | ? | — | 167 | 172 | 5 |
| uVar17 | (register, 0x5060, 8) | ? | — | 150 | 1434 | 1284 |
| fVar18 | (register, 0x5100, 4) | ? | — | 1123 | 1426 | 303 |
| fVar18 | (register, 0x5100, 4) | ? | — | 63 | 1123 | 1060 |
| fVar18 | (register, 0x5100, 4) | ? | — | 1123 | 1427 | 304 |
| pPed | (register, 0x4008, 8) | ? | — | 53 | 1305 | 1252 |
| this | (register, 0x4000, 8) | ? | — | — | — | — |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 490 | 1406 | 916 |
| pCVar1 | (unique, 0x1000041d, 8) | ? | — | 490 | 1415 | 925 |
| pCVar1 | (unique, 0x10000425, 8) | ? | — | 490 | 1416 | 926 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 489 | 1318 | 829 |
| pCVar2 | (unique, 0x1000040d, 8) | ? | — | 489 | 1413 | 924 |
| pCVar2 | (unique, 0x10000415, 8) | ? | — | 489 | 1414 | 925 |
| bVar3 | (unique, 0x4a100, 1) | ? | — | 286 | 1145 | 859 |
| fVar4 | (unique, 0x1000045d, 4) | ? | — | 1124 | 1423 | 299 |
| fVar4 | (unique, 0x10000465, 4) | ? | — | 1124 | 1425 | 301 |
| fVar4 | (unique, 0x10000469, 4) | ? | — | 1124 | 1426 | 302 |
| fVar4 | (unique, 0x1000046d, 4) | ? | — | 1124 | 1427 | 303 |
| bVar5 | (register, 0x4000, 1) | ? | — | 53 | 1284 | 1231 |
| bVar5 | (register, 0x4000, 1) | ? | — | 210 | 1292 | 1082 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CTaskComplexEnterAnyCarAsDriver * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| vehicleToSteal | (register, 0x4098, 8) | 0x707e98 | CAST@0x707ec4, CAST@0x707f00 |
| vehicleToSteal | (register, 0x4098, 8) | 0x707e88 | COPY@0x707e90, INT_EQUAL@0x707e94, MULTIEQUAL@0x707e98 |
| this_00 | (register, 0x40a0, 8) | 0x707f28 | PTRSUB@0x707f2c, COPY@0x707f30 |
| puVar8 | (register, 0x4040, 8) | 0x707f28 | PTRADD@0x707f28 |
| pCVar10 | (register, 0x4098, 8) | 0x707e14 | COPY@0x707e18, COPY@0x707e84 |
| lVar11 | (register, 0x40b0, 8) | 0x707e14 | INT_ADD@0x707e14, INT_ADD@0x707e88 |
| fVar18 | (register, 0x5100, 4) | 0x707e14 | COPY@0x707e18, FLOAT_LESS@0x707e68, COPY@0x707e84 |
| pCVar1 | (unique, 0x3b500, 8) | 0x707e34 | PTRSUB@0x707e40, PTRSUB@0x707e40, PTRSUB@0x707e48 |
| pCVar2 | (unique, 0x3b500, 8) | 0x707e3c | PTRSUB@0x707e44, PTRSUB@0x707e4c |
| fVar4 | (unique, 0x1000046d, 4) | 0x707e88 | COPY@0x707e88 |

### SSA Def-Use Graph

Nodes: 47 | Edges: 138

## Decompiler AST

Nodes: 431 | Edges: 430

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x707db8 | — |
| block_1 | BlockNode | B1 | 0x707de8 | — |
| block_2 | BlockNode | B2 | 0x707df8 | — |
| block_3 | BlockNode | B3 | 0x707e14 | — |
| block_4 | BlockNode | B4 | 0x707e1c | — |
| block_5 | BlockNode | B5 | 0x707e34 | — |
| block_6 | BlockNode | B6 | 0x707e34 | — |
| block_7 | BlockNode | B7 | 0x707e3c | — |
| block_8 | BlockNode | B8 | 0x707e3c | — |
| block_9 | BlockNode | B9 | 0x707e70 | — |
| block_10 | BlockNode | B10 | 0x707e80 | — |
| block_11 | BlockNode | B11 | 0x707e88 | — |
| block_12 | BlockNode | B12 | 0x707e94 | — |
| block_13 | BlockNode | B13 | 0x707f10 | — |
| block_14 | BlockNode | B14 | 0x707e98 | — |
| block_15 | BlockNode | B15 | 0x707f28 | — |
| stmt_0 | StmtNode | load | 0x707dd4 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x707dd4 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x707dd8 | 2 |
| expr_5 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x180, 8) | — | — |
| stmt_6 | StmtNode | call | 0x707ddc | 3 |
| expr_7 | ExprNode | (register, 0x4000, 8) (ram, 0x32d270, 8), (unique, 0x23700, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x707de4 | 4 |
| expr_9 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x707de4 | 5 |
| expr_11 | ExprNode | None (ram, 0x707df8, 1), (unique, 0x31600, 1) | — | — |
| stmt_12 | StmtNode | call | 0x707df0 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 1) (ram, 0x326b10, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_14 | StmtNode | branch | 0x707df4 | 7 |
| expr_15 | ExprNode | None (ram, 0x707e98, 1), (unique, 0x10000067, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x707df4 | 8 |
| expr_17 | ExprNode | (unique, 0x10000067, 1) (register, 0x4000, 1) | — | — |
| stmt_18 | StmtNode | load | 0x707df8 | 9 |
| expr_19 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x707df8 | 10 |
| expr_21 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x707e00 | 11 |
| expr_23 | ExprNode | (register, 0x5100, 4) (const, 0x7f7fffff, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x707e04 | 12 |
| expr_25 | ExprNode | (register, 0x40b0, 8) (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x707e08 | 13 |
| expr_27 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x707e0c | 14 |
| expr_29 | ExprNode | (unique, 0x10000095, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x707e0c | 15 |
| expr_31 | ExprNode | (unique, 0x10000245, 8) (unique, 0x10000095, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x707e0c | 16 |
| expr_33 | ExprNode | (unique, 0x1000033d, 8) (unique, 0x10000245, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x707e0c | 17 |
| expr_35 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000033d, 8), (const, 0x8, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x707e10 | 18 |
| expr_37 | ExprNode | (unique, 0x1000044d, 8) (register, 0x4098, 8) | — | — |
| stmt_38 | StmtNode | load | 0x707e14 | 19 |
| expr_39 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x707e14 | 20 |
| expr_41 | ExprNode | (register, 0x4098, 8) (unique, 0x1000044d, 8), (unique, 0x10000455, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x707e14 | 21 |
| expr_43 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x707e14 | 22 |
| expr_45 | ExprNode | (register, 0x5100, 4) (register, 0x5100, 4), (register, 0x5100, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x707e14 | 23 |
| expr_47 | ExprNode | (unique, 0x100000b5, 8) (register, 0x4040, 8), (const, 0x180, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x707e14 | 24 |
| expr_49 | ExprNode | (unique, 0x10000255, 8) (unique, 0x100000b5, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x707e14 | 25 |
| expr_51 | ExprNode | (unique, 0x10000355, 8) (unique, 0x10000255, 8), (const, 0x10, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x707e14 | 26 |
| expr_53 | ExprNode | (unique, 0x10000479, 8) (unique, 0x10000471, 8), (register, 0x40b0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x707e14 | 27 |
| expr_55 | ExprNode | (unique, 0x10000471, 8) (unique, 0x10000355, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x707e14 | 28 |
| expr_57 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000479, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x707e18 | 29 |
| expr_59 | ExprNode | (unique, 0x31600, 1) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | branch | 0x707e18 | 30 |
| expr_61 | ExprNode | None (ram, 0x707e88, 1), (unique, 0x31600, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x707e18 | 31 |
| expr_63 | ExprNode | (unique, 0x1000042d, 8) (register, 0x4098, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x707e18 | 32 |
| expr_65 | ExprNode | (unique, 0x1000045d, 4) (register, 0x5100, 4) | — | — |
| stmt_66 | StmtNode | load | 0x707e1c | 33 |
| expr_67 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x707e1c | 34 |
| expr_69 | ExprNode | (unique, 0x100000c5, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x707e1c | 35 |
| expr_71 | ExprNode | (unique, 0x10000265, 8) (unique, 0x100000c5, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x707e1c | 36 |
| expr_73 | ExprNode | (unique, 0x10000365, 8) (unique, 0x10000265, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x707e1c | 37 |
| expr_75 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000365, 8), (const, 0x18, 8) | — | — |
| stmt_76 | StmtNode | load | 0x707e20 | 38 |
| expr_77 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x707e20 | 39 |
| expr_79 | ExprNode | (unique, 0x100000d5, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x707e20 | 40 |
| expr_81 | ExprNode | (unique, 0x10000275, 8) (unique, 0x100000d5, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x707e20 | 41 |
| expr_83 | ExprNode | (unique, 0x10000375, 8) (unique, 0x10000275, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x707e20 | 42 |
| expr_85 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000375, 8), (const, 0x18, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x707e24 | 43 |
| expr_87 | ExprNode | (unique, 0x100000e5, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x707e24 | 44 |
| expr_89 | ExprNode | (unique, 0x10000285, 8) (unique, 0x100000e5, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x707e24 | 45 |
| expr_91 | ExprNode | (unique, 0x10000385, 8) (unique, 0x10000285, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x707e24 | 46 |
| expr_93 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000385, 8), (const, 0x8, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x707e28 | 47 |
| expr_95 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x707e2c | 48 |
| expr_97 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x707e30 | 49 |
| expr_99 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_100 | StmtNode | branch | 0x707e34 | 50 |
| expr_101 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x707e34 | 51 |
| expr_103 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000041d, 8), (unique, 0x10000425, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x707e34 | 52 |
| expr_105 | ExprNode | (unique, 0x1000041d, 8) (unique, 0x23700, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x707e34 | 53 |
| expr_107 | ExprNode | (unique, 0x10000425, 8) (unique, 0x10000481, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x707e34 | 54 |
| expr_109 | ExprNode | (unique, 0x10000481, 8) (unique, 0x23700, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x707e38 | 55 |
| expr_111 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | branch | 0x707e3c | 56 |
| expr_113 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x707e3c | 57 |
| expr_115 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000040d, 8), (unique, 0x10000415, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x707e3c | 58 |
| expr_117 | ExprNode | (unique, 0x1000040d, 8) (unique, 0x23700, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x707e3c | 59 |
| expr_119 | ExprNode | (unique, 0x10000415, 8) (unique, 0x10000489, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x707e3c | 60 |
| expr_121 | ExprNode | (unique, 0x10000489, 8) (unique, 0x23700, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x707e40 | 61 |
| expr_123 | ExprNode | (unique, 0x100003d5, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x707e40 | 62 |
| expr_125 | ExprNode | (unique, 0x100003dd, 8) (unique, 0x100003d5, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x707e40 | 63 |
| expr_127 | ExprNode | (unique, 0x100003e5, 8) (unique, 0x100003dd, 8), (const, 0x4, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x707e40 | 64 |
| expr_129 | ExprNode | (unique, 0x100003ed, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x707e40 | 65 |
| expr_131 | ExprNode | (unique, 0x100003f5, 8) (unique, 0x100003ed, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x707e40 | 66 |
| expr_133 | ExprNode | (unique, 0x100003fd, 8) (unique, 0x100003f5, 8), (const, 0x8, 8) | — | — |
| stmt_134 | StmtNode | load | 0x707e40 | 67 |
| expr_135 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x100003e5, 8) | — | — |
| stmt_136 | StmtNode | load | 0x707e40 | 68 |
| expr_137 | ExprNode | (register, 0x5024, 4) (const, 0x1b1, 4), (unique, 0x100003fd, 8) | — | — |
| stmt_138 | StmtNode | load | 0x707e44 | 69 |
| expr_139 | ExprNode | (register, 0x5060, 8) (const, 0x1b1, 4), (unique, 0x10000491, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x707e44 | 70 |
| expr_141 | ExprNode | (unique, 0x10000115, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x707e44 | 71 |
| expr_143 | ExprNode | (unique, 0x100002a5, 8) (unique, 0x10000115, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x707e44 | 72 |
| expr_145 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100002a5, 8), (const, 0x4, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x707e44 | 73 |
| expr_147 | ExprNode | (unique, 0x10000491, 8) (unique, 0xcb00, 8) | — | — |
| stmt_148 | StmtNode | load | 0x707e48 | 74 |
| expr_149 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100003a5, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x707e48 | 75 |
| expr_151 | ExprNode | (unique, 0x10000125, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x707e48 | 76 |
| expr_153 | ExprNode | (unique, 0x100002b5, 8) (unique, 0x10000125, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x707e48 | 77 |
| expr_155 | ExprNode | (unique, 0x100003a5, 8) (unique, 0x100002b5, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | load | 0x707e4c | 78 |
| expr_157 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x100003ad, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x707e4c | 79 |
| expr_159 | ExprNode | (unique, 0x1000012d, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x707e4c | 80 |
| expr_161 | ExprNode | (unique, 0x100002bd, 8) (unique, 0x1000012d, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x707e4c | 81 |
| expr_163 | ExprNode | (unique, 0x100003ad, 8) (unique, 0x100002bd, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x707e50 | 82 |
| expr_165 | ExprNode | (register, 0x5020, 4) (unique, 0x10000499, 4), (register, 0x5060, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x707e50 | 83 |
| expr_167 | ExprNode | (register, 0x5024, 4) (unique, 0x100004a5, 4), (register, 0x5064, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x707e50 | 84 |
| expr_169 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 8), (const, 0x0, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x707e50 | 85 |
| expr_171 | ExprNode | (register, 0x5064, 4) (unique, 0x10000405, 8), (const, 0x0, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x707e50 | 86 |
| expr_173 | ExprNode | (unique, 0x10000405, 8) (unique, 0x1000049d, 8), (const, 0x20, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x707e50 | 87 |
| expr_175 | ExprNode | (unique, 0x10000499, 4) (register, 0x5020, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x707e50 | 88 |
| expr_177 | ExprNode | (unique, 0x1000049d, 8) (register, 0x5060, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x707e50 | 89 |
| expr_179 | ExprNode | (unique, 0x100004a5, 4) (register, 0x5024, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x707e54 | 90 |
| expr_181 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x707e54 | 91 |
| expr_183 | ExprNode | (register, 0x5024, 4) (register, 0x5024, 4), (register, 0x5024, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x707e58 | 92 |
| expr_185 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x707e5c | 93 |
| expr_187 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x707e5c | 94 |
| expr_189 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x707e64 | 95 |
| expr_191 | ExprNode | (register, 0x5120, 4) (register, 0x5000, 4), (register, 0x5024, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x707e68 | 96 |
| expr_193 | ExprNode | (register, 0x100, 1) (register, 0x5120, 4), (register, 0x5100, 4) | — | — |
| stmt_194 | StmtNode | branch | 0x707e6c | 97 |
| expr_195 | ExprNode | None (ram, 0x707e88, 1), (register, 0x100, 1) | — | — |
| stmt_196 | StmtNode | call | 0x707e78 | 98 |
| expr_197 | ExprNode | (register, 0x4000, 1) (ram, 0x326b10, 8), (register, 0x40a8, 8), (register, 0... | — | — |
| stmt_198 | StmtNode | branch | 0x707e80 | 99 |
| expr_199 | ExprNode | None (ram, 0x707e84, 1), (unique, 0x1000006f, 1) | — | — |
| stmt_200 | StmtNode | assignment | 0x707e80 | 100 |
| expr_201 | ExprNode | (unique, 0x1000006f, 1) (register, 0x4000, 1) | — | — |
| stmt_202 | StmtNode | assignment | 0x707e80 | 101 |
| expr_203 | ExprNode | (unique, 0x1000043d, 8) (register, 0x40a8, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x707e80 | 102 |
| expr_205 | ExprNode | (unique, 0x10000465, 4) (register, 0x5120, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x707e84 | 103 |
| expr_207 | ExprNode | (unique, 0x10000445, 8) (register, 0x4098, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x707e84 | 104 |
| expr_209 | ExprNode | (unique, 0x10000469, 4) (register, 0x5100, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x707e88 | 105 |
| expr_211 | ExprNode | (unique, 0x23700, 8) (register, 0x40b0, 8), (const, 0x8, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x707e88 | 106 |
| expr_213 | ExprNode | (register, 0x4098, 8) (unique, 0x1000042d, 8), (unique, 0x1000042d, 8), (uniq... | — | — |
| stmt_214 | StmtNode | assignment | 0x707e88 | 107 |
| expr_215 | ExprNode | (unique, 0x1000046d, 4) (unique, 0x1000045d, 4), (unique, 0x1000045d, 4), (un... | — | — |
| stmt_216 | StmtNode | assignment | 0x707e88 | 108 |
| expr_217 | ExprNode | (register, 0x5100, 4) (unique, 0x1000046d, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x707e8c | 109 |
| expr_219 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x80, 8) | — | — |
| stmt_220 | StmtNode | branch | 0x707e90 | 110 |
| expr_221 | ExprNode | None (ram, 0x707e14, 1), (register, 0x108, 1) | — | — |
| stmt_222 | StmtNode | assignment | 0x707e90 | 111 |
| expr_223 | ExprNode | (unique, 0x10000455, 8) (register, 0x4098, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x707e94 | 112 |
| expr_225 | ExprNode | (unique, 0x31600, 1) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | branch | 0x707e94 | 113 |
| expr_227 | ExprNode | None (ram, 0x707f10, 1), (unique, 0x31600, 1) | — | — |
| stmt_228 | StmtNode | assignment | 0x707e98 | 114 |
| expr_229 | ExprNode | (register, 0x4098, 8) (register, 0x4000, 8), (register, 0x4098, 8) | — | — |
| stmt_230 | StmtNode | call | 0x707e9c | 115 |
| expr_231 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x70, 8) | — | — |
| stmt_232 | StmtNode | call | 0x707ea4 | 116 |
| expr_233 | ExprNode | None (ram, 0x329ba0, 8), (register, 0x4000, 8) | — | — |
| stmt_234 | StmtNode | store | 0x707ec0 | 117 |
| expr_235 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002c5, 8), (unique, 0x100004b1, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x707ec0 | 118 |
| expr_237 | ExprNode | (unique, 0x10000075, 8) (const, 0x0, 8), (const, 0x935df8, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x707ec0 | 119 |
| expr_239 | ExprNode | (unique, 0x10000135, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x707ec0 | 120 |
| expr_241 | ExprNode | (unique, 0x100002c5, 8) (unique, 0x10000135, 8), (const, 0x0, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x707ec0 | 121 |
| expr_243 | ExprNode | (unique, 0x100004b1, 8) (unique, 0x10000075, 8) | — | — |
| stmt_244 | StmtNode | store | 0x707ec4 | 122 |
| expr_245 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002cd, 8), (unique, 0x100004b9, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x707ec4 | 123 |
| expr_247 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x707ec4 | 124 |
| expr_249 | ExprNode | (unique, 0x10000145, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x707ec4 | 125 |
| expr_251 | ExprNode | (unique, 0x100002cd, 8) (unique, 0x10000145, 8), (const, 0x0, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x707ec4 | 126 |
| expr_253 | ExprNode | (unique, 0x100004b9, 8) (register, 0x4098, 8) | — | — |
| stmt_254 | StmtNode | load | 0x707ec8 | 127 |
| expr_255 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x100004c1, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x707ec8 | 128 |
| expr_257 | ExprNode | (unique, 0x1000014d, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x707ec8 | 129 |
| expr_259 | ExprNode | (unique, 0x10000155, 8) (unique, 0x1000014d, 8), (const, 0x0, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x707ec8 | 130 |
| expr_261 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000155, 8), (const, 0x8, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x707ec8 | 131 |
| expr_263 | ExprNode | (unique, 0x100004c1, 8) (unique, 0xbc00, 8) | — | — |
| stmt_264 | StmtNode | store | 0x707ecc | 132 |
| expr_265 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x6, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x707ecc | 133 |
| expr_267 | ExprNode | (unique, 0x10000165, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x707ecc | 134 |
| expr_269 | ExprNode | (unique, 0x1000016d, 8) (unique, 0x10000165, 8), (const, 0x0, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x707ecc | 135 |
| expr_271 | ExprNode | (unique, 0x100002dd, 8) (unique, 0x1000016d, 8), (const, 0x0, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x707ecc | 136 |
| expr_273 | ExprNode | (unique, 0x100004d1, 8) (unique, 0x100004c9, 8), (const, 0x4, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x707ecc | 137 |
| expr_275 | ExprNode | (unique, 0x100004c9, 8) (unique, 0x100002dd, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x707ecc | 138 |
| expr_277 | ExprNode | (unique, 0xc000, 8) (unique, 0x100004d1, 8) | — | — |
| stmt_278 | StmtNode | store | 0x707ed0 | 139 |
| expr_279 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x707ed0 | 140 |
| expr_281 | ExprNode | (unique, 0x1000017d, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x707ed0 | 141 |
| expr_283 | ExprNode | (unique, 0x10000185, 8) (unique, 0x1000017d, 8), (const, 0x10, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x707ed0 | 142 |
| expr_285 | ExprNode | (unique, 0x100004e1, 8) (unique, 0x100004d9, 8), (const, 0x4, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x707ed0 | 143 |
| expr_287 | ExprNode | (unique, 0x100004d9, 8) (unique, 0x10000185, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x707ed0 | 144 |
| expr_289 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100004e1, 8) | — | — |
| stmt_290 | StmtNode | store | 0x707ed4 | 145 |
| expr_291 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x707ed4 | 146 |
| expr_293 | ExprNode | (unique, 0x10000195, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x707ed4 | 147 |
| expr_295 | ExprNode | (unique, 0x1000019d, 8) (unique, 0x10000195, 8), (const, 0x0, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x707ed4 | 148 |
| expr_297 | ExprNode | (unique, 0x100002ed, 8) (unique, 0x1000019d, 8), (const, 0x8, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x707ed4 | 149 |
| expr_299 | ExprNode | (unique, 0x100004f1, 8) (unique, 0x100004e9, 8), (const, 0x4, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x707ed4 | 150 |
| expr_301 | ExprNode | (unique, 0x100004e9, 8) (unique, 0x100002ed, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x707ed4 | 151 |
| expr_303 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100004f1, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x707ed8 | 152 |
| expr_305 | ExprNode | (unique, 0x24300, 1) (unique, 0x4a100, 1), (const, 0xf0, 1) | — | — |
| stmt_306 | StmtNode | assignment | 0x707edc | 153 |
| expr_307 | ExprNode | (unique, 0x59b00, 1) (unique, 0x24300, 1), (const, 0x1, 1) | — | — |
| stmt_308 | StmtNode | store | 0x707ee0 | 154 |
| expr_309 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004f9, 8), (unique, 0x59b00, 1) | — | — |
| stmt_310 | StmtNode | assignment | 0x707ee0 | 155 |
| expr_311 | ExprNode | (unique, 0x100001ad, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x707ee0 | 156 |
| expr_313 | ExprNode | (unique, 0x100001b5, 8) (unique, 0x100001ad, 8), (const, 0x0, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x707ee0 | 157 |
| expr_315 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001b5, 8), (const, 0x8, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x707ee0 | 158 |
| expr_317 | ExprNode | (unique, 0x100004f9, 8) (unique, 0xbc00, 8) | — | — |
| stmt_318 | StmtNode | store | 0x707ee8 | 159 |
| expr_319 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000501, 8), (const, 0x0, 2) | — | — |
| stmt_320 | StmtNode | assignment | 0x707ee8 | 160 |
| expr_321 | ExprNode | (unique, 0x100001c5, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x707ee8 | 161 |
| expr_323 | ExprNode | (unique, 0x100001cd, 8) (unique, 0x100001c5, 8), (const, 0x0, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x707ee8 | 162 |
| expr_325 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100001cd, 8), (const, 0x8, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x707ee8 | 163 |
| expr_327 | ExprNode | (unique, 0x10000501, 8) (unique, 0xbe00, 8) | — | — |
| stmt_328 | StmtNode | store | 0x707eec | 164 |
| expr_329 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000030d, 8), (const, 0x0, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x707eec | 165 |
| expr_331 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x707eec | 166 |
| expr_333 | ExprNode | (unique, 0x100001e5, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x707eec | 167 |
| expr_335 | ExprNode | (unique, 0x1000030d, 8) (unique, 0x100001e5, 8), (const, 0x0, 8) | — | — |
| stmt_336 | StmtNode | store | 0x707ef0 | 168 |
| expr_337 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000509, 8), (const, 0x0, 1) | — | — |
| stmt_338 | StmtNode | assignment | 0x707ef0 | 169 |
| expr_339 | ExprNode | (unique, 0x100001ed, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x707ef0 | 170 |
| expr_341 | ExprNode | (unique, 0x100001f5, 8) (unique, 0x100001ed, 8), (const, 0x0, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x707ef0 | 171 |
| expr_343 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001f5, 8), (const, 0x8, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x707ef0 | 172 |
| expr_345 | ExprNode | (unique, 0x10000509, 8) (unique, 0xbc00, 8) | — | — |
| stmt_346 | StmtNode | store | 0x707ef4 | 173 |
| expr_347 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x707ef4 | 174 |
| expr_349 | ExprNode | (unique, 0x10000205, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x707ef4 | 175 |
| expr_351 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000205, 8), (const, 0x10, 8) | — | — |
| stmt_352 | StmtNode | store | 0x707ef8 | 176 |
| expr_353 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000511, 8), (const, 0x0, 1) | — | — |
| stmt_354 | StmtNode | assignment | 0x707ef8 | 177 |
| expr_355 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x707ef8 | 178 |
| expr_357 | ExprNode | (unique, 0x1000021d, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x707ef8 | 179 |
| expr_359 | ExprNode | (unique, 0x1000031d, 8) (unique, 0x1000021d, 8), (const, 0x0, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x707ef8 | 180 |
| expr_361 | ExprNode | (unique, 0x10000511, 8) (unique, 0x1000031d, 8) | — | — |
| stmt_362 | StmtNode | store | 0x707efc | 181 |
| expr_363 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xbf800000, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x707efc | 182 |
| expr_365 | ExprNode | (unique, 0x10000225, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x707efc | 183 |
| expr_367 | ExprNode | (unique, 0x1000022d, 8) (unique, 0x10000225, 8), (const, 0x0, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x707efc | 184 |
| expr_369 | ExprNode | (unique, 0x10000325, 8) (unique, 0x1000022d, 8), (const, 0x0, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x707efc | 185 |
| expr_371 | ExprNode | (unique, 0x10000521, 8) (unique, 0x10000519, 8), (const, 0x4, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x707efc | 186 |
| expr_373 | ExprNode | (unique, 0x10000519, 8) (unique, 0x10000325, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x707efc | 187 |
| expr_375 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000521, 8) | — | — |
| stmt_376 | StmtNode | call | 0x707f00 | 188 |
| expr_377 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x10000529, 8), (unique, 0x10000531, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x707f00 | 189 |
| expr_379 | ExprNode | (unique, 0x10000529, 8) (register, 0x4098, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x707f00 | 190 |
| expr_381 | ExprNode | (unique, 0x10000531, 8) (register, 0x4008, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x707f08 | 191 |
| expr_383 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8), (const, 0x935e68, 8) | — | — |
| stmt_384 | StmtNode | branch | 0x707f0c | 192 |
| expr_385 | ExprNode | None (ram, 0x707f28, 1) | — | — |
| stmt_386 | StmtNode | call | 0x707f14 | 193 |
| expr_387 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x10, 8) | — | — |
| stmt_388 | StmtNode | call | 0x707f1c | 194 |
| expr_389 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x100004a9, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x707f1c | 195 |
| expr_391 | ExprNode | (unique, 0x100004a9, 8) (register, 0x4000, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x707f24 | 196 |
| expr_393 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8), (const, 0x932820, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x707f28 | 197 |
| expr_395 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x10, 8), (const, 0x1, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x707f28 | 198 |
| expr_397 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x707f28 | 199 |
| expr_399 | ExprNode | (register, 0x40a0, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_400 | StmtNode | store | 0x707f2c | 200 |
| expr_401 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000335, 8), (unique, 0x10000539, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x707f2c | 201 |
| expr_403 | ExprNode | (unique, 0x1000023d, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x707f2c | 202 |
| expr_405 | ExprNode | (unique, 0x10000335, 8) (unique, 0x1000023d, 8), (const, 0x0, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x707f2c | 203 |
| expr_407 | ExprNode | (unique, 0x10000539, 8) (unique, 0x23700, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x707f30 | 204 |
| expr_409 | ExprNode | (register, 0x4000, 8) (register, 0x40a0, 8) | — | — |
| stmt_410 | StmtNode | return | 0x707f48 | 205 |
| expr_411 | ExprNode | None (const, 0x0, 8), (unique, 0x10000541, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x707f48 | 206 |
| expr_413 | ExprNode | (unique, 0x10000541, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x707dd4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x707dd4 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 2 | 0x707dd8 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x180, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x180, 8) | inferred |
| 3 | 0x707ddc | (register, 0x4000, 8) = (ram, 0x32d270, 8)((unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x32d270, 8), (unique, 0x23700, 8) | inferred |
| 4 | 0x707de4 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x707de4 | if ((unique, 0x31600, 1)) goto (ram, 0x707df8, 1) |  | (ram, 0x707df8, 1), (unique, 0x31600, 1) | inferred |
| 6 | 0x707df0 | (register, 0x4000, 1) = (ram, 0x326b10, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x326b10, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 7 | 0x707df4 | if ((unique, 0x10000067, 1)) goto (ram, 0x707e98, 1) |  | (ram, 0x707e98, 1), (unique, 0x10000067, 1) | inferred |
| 8 | 0x707df4 | (unique, 0x10000067, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x10000067, 1) | (register, 0x4000, 1) | inferred |
| 9 | 0x707df8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 10 | 0x707df8 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 11 | 0x707e00 | (register, 0x5100, 4) = copy((const, 0x7f7fffff, 4)) | (register, 0x5100, 4) | (const, 0x7f7fffff, 4) | inferred |
| 12 | 0x707e04 | (register, 0x40b0, 8) = copy((const, 0x0, 8)) | (register, 0x40b0, 8) | (const, 0x0, 8) | inferred |
| 13 | 0x707e08 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 14 | 0x707e0c | (unique, 0x10000095, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000095, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 15 | 0x707e0c | (unique, 0x10000245, 8) = ptrsub((unique, 0x10000095, 8), (const, 0x0, 8)) | (unique, 0x10000245, 8) | (unique, 0x10000095, 8), (const, 0x0, 8) | inferred |
| 16 | 0x707e0c | (unique, 0x1000033d, 8) = ptrsub((unique, 0x10000245, 8), (const, 0x0, 8)) | (unique, 0x1000033d, 8) | (unique, 0x10000245, 8), (const, 0x0, 8) | inferred |
| 17 | 0x707e0c | (unique, 0x23700, 8) = ptrsub((unique, 0x1000033d, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000033d, 8), (const, 0x8, 8) | inferred |
| 18 | 0x707e10 | (unique, 0x1000044d, 8) = copy((register, 0x4098, 8)) | (unique, 0x1000044d, 8) | (register, 0x4098, 8) | inferred |
| 19 | 0x707e14 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 20 | 0x707e14 | (register, 0x4098, 8) = phi((unique, 0x1000044d, 8), (unique, 0x10000455, 8)) | (register, 0x4098, 8) | (unique, 0x1000044d, 8), (unique, 0x10000455, 8) | inferred |
| 21 | 0x707e14 | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (unique, 0x23700, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (unique, 0x23700, 8) | inferred |
| 22 | 0x707e14 | (register, 0x5100, 4) = phi((register, 0x5100, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5100, 4) | inferred |
| 23 | 0x707e14 | (unique, 0x100000b5, 8) = ptrsub((register, 0x4040, 8), (const, 0x180, 8)) | (unique, 0x100000b5, 8) | (register, 0x4040, 8), (const, 0x180, 8) | inferred |
| 24 | 0x707e14 | (unique, 0x10000255, 8) = ptrsub((unique, 0x100000b5, 8), (const, 0x0, 8)) | (unique, 0x10000255, 8) | (unique, 0x100000b5, 8), (const, 0x0, 8) | inferred |
| 25 | 0x707e14 | (unique, 0x10000355, 8) = ptrsub((unique, 0x10000255, 8), (const, 0x10, 8)) | (unique, 0x10000355, 8) | (unique, 0x10000255, 8), (const, 0x10, 8) | inferred |
| 26 | 0x707e14 | (unique, 0x10000479, 8) = (unique, 0x10000471, 8) + (register, 0x40b0, 8) | (unique, 0x10000479, 8) | (unique, 0x10000471, 8), (register, 0x40b0, 8) | exact |
| 27 | 0x707e14 | (unique, 0x10000471, 8) = cast((unique, 0x10000355, 8)) | (unique, 0x10000471, 8) | (unique, 0x10000355, 8) | inferred |
| 28 | 0x707e14 | (unique, 0xe300, 8) = cast((unique, 0x10000479, 8)) | (unique, 0xe300, 8) | (unique, 0x10000479, 8) | inferred |
| 29 | 0x707e18 | (unique, 0x31600, 1) = int_notequal((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 30 | 0x707e18 | if ((unique, 0x31600, 1)) goto (ram, 0x707e88, 1) |  | (ram, 0x707e88, 1), (unique, 0x31600, 1) | inferred |
| 31 | 0x707e18 | (unique, 0x1000042d, 8) = copy((register, 0x4098, 8)) | (unique, 0x1000042d, 8) | (register, 0x4098, 8) | inferred |
| 32 | 0x707e18 | (unique, 0x1000045d, 4) = copy((register, 0x5100, 4)) | (unique, 0x1000045d, 4) | (register, 0x5100, 4) | inferred |
| 33 | 0x707e1c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 34 | 0x707e1c | (unique, 0x100000c5, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000c5, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 35 | 0x707e1c | (unique, 0x10000265, 8) = ptrsub((unique, 0x100000c5, 8), (const, 0x0, 8)) | (unique, 0x10000265, 8) | (unique, 0x100000c5, 8), (const, 0x0, 8) | inferred |
| 36 | 0x707e1c | (unique, 0x10000365, 8) = ptrsub((unique, 0x10000265, 8), (const, 0x0, 8)) | (unique, 0x10000365, 8) | (unique, 0x10000265, 8), (const, 0x0, 8) | inferred |
| 37 | 0x707e1c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000365, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000365, 8), (const, 0x18, 8) | inferred |
| 38 | 0x707e20 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 39 | 0x707e20 | (unique, 0x100000d5, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x100000d5, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 40 | 0x707e20 | (unique, 0x10000275, 8) = ptrsub((unique, 0x100000d5, 8), (const, 0x0, 8)) | (unique, 0x10000275, 8) | (unique, 0x100000d5, 8), (const, 0x0, 8) | inferred |
| 41 | 0x707e20 | (unique, 0x10000375, 8) = ptrsub((unique, 0x10000275, 8), (const, 0x0, 8)) | (unique, 0x10000375, 8) | (unique, 0x10000275, 8), (const, 0x0, 8) | inferred |
| 42 | 0x707e20 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000375, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000375, 8), (const, 0x18, 8) | inferred |
| 43 | 0x707e24 | (unique, 0x100000e5, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x100000e5, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 44 | 0x707e24 | (unique, 0x10000285, 8) = ptrsub((unique, 0x100000e5, 8), (const, 0x0, 8)) | (unique, 0x10000285, 8) | (unique, 0x100000e5, 8), (const, 0x0, 8) | inferred |
| 45 | 0x707e24 | (unique, 0x10000385, 8) = ptrsub((unique, 0x10000285, 8), (const, 0x0, 8)) | (unique, 0x10000385, 8) | (unique, 0x10000285, 8), (const, 0x0, 8) | inferred |
| 46 | 0x707e24 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000385, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000385, 8), (const, 0x8, 8) | inferred |
| 47 | 0x707e28 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 48 | 0x707e2c | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 49 | 0x707e30 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 50 | 0x707e34 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 51 | 0x707e34 | (unique, 0x3b500, 8) = phi((unique, 0x1000041d, 8), (unique, 0x10000425, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000041d, 8), (unique, 0x10000425, 8) | inferred |
| 52 | 0x707e34 | (unique, 0x1000041d, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000041d, 8) | (unique, 0x23700, 8) | inferred |
| 53 | 0x707e34 | (unique, 0x10000425, 8) = copy((unique, 0x10000481, 8)) | (unique, 0x10000425, 8) | (unique, 0x10000481, 8) | inferred |
| 54 | 0x707e34 | (unique, 0x10000481, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000481, 8) | (unique, 0x23700, 8) | inferred |
| 55 | 0x707e38 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 56 | 0x707e3c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 57 | 0x707e3c | (unique, 0x3b500, 8) = phi((unique, 0x1000040d, 8), (unique, 0x10000415, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000040d, 8), (unique, 0x10000415, 8) | inferred |
| 58 | 0x707e3c | (unique, 0x1000040d, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000040d, 8) | (unique, 0x23700, 8) | inferred |
| 59 | 0x707e3c | (unique, 0x10000415, 8) = copy((unique, 0x10000489, 8)) | (unique, 0x10000415, 8) | (unique, 0x10000489, 8) | inferred |
| 60 | 0x707e3c | (unique, 0x10000489, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000489, 8) | (unique, 0x23700, 8) | inferred |
| 61 | 0x707e40 | (unique, 0x100003d5, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100003d5, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 62 | 0x707e40 | (unique, 0x100003dd, 8) = ptrsub((unique, 0x100003d5, 8), (const, 0x0, 8)) | (unique, 0x100003dd, 8) | (unique, 0x100003d5, 8), (const, 0x0, 8) | inferred |
| 63 | 0x707e40 | (unique, 0x100003e5, 8) = ptrsub((unique, 0x100003dd, 8), (const, 0x4, 8)) | (unique, 0x100003e5, 8) | (unique, 0x100003dd, 8), (const, 0x4, 8) | inferred |
| 64 | 0x707e40 | (unique, 0x100003ed, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100003ed, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 65 | 0x707e40 | (unique, 0x100003f5, 8) = ptrsub((unique, 0x100003ed, 8), (const, 0x0, 8)) | (unique, 0x100003f5, 8) | (unique, 0x100003ed, 8), (const, 0x0, 8) | inferred |
| 66 | 0x707e40 | (unique, 0x100003fd, 8) = ptrsub((unique, 0x100003f5, 8), (const, 0x8, 8)) | (unique, 0x100003fd, 8) | (unique, 0x100003f5, 8), (const, 0x8, 8) | inferred |
| 67 | 0x707e40 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100003e5, 8) | exact |
| 68 | 0x707e40 | (register, 0x5024, 4) = *((const, 0x1b1, 4)) | (register, 0x5024, 4) | (const, 0x1b1, 4), (unique, 0x100003fd, 8) | exact |
| 69 | 0x707e44 | (register, 0x5060, 8) = *((const, 0x1b1, 4)) | (register, 0x5060, 8) | (const, 0x1b1, 4), (unique, 0x10000491, 8) | exact |
| 70 | 0x707e44 | (unique, 0x10000115, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000115, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 71 | 0x707e44 | (unique, 0x100002a5, 8) = ptrsub((unique, 0x10000115, 8), (const, 0x0, 8)) | (unique, 0x100002a5, 8) | (unique, 0x10000115, 8), (const, 0x0, 8) | inferred |
| 72 | 0x707e44 | (unique, 0xcb00, 8) = ptrsub((unique, 0x100002a5, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (unique, 0x100002a5, 8), (const, 0x4, 8) | inferred |
| 73 | 0x707e44 | (unique, 0x10000491, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000491, 8) | (unique, 0xcb00, 8) | inferred |
| 74 | 0x707e48 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100003a5, 8) | exact |
| 75 | 0x707e48 | (unique, 0x10000125, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000125, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 76 | 0x707e48 | (unique, 0x100002b5, 8) = ptrsub((unique, 0x10000125, 8), (const, 0x0, 8)) | (unique, 0x100002b5, 8) | (unique, 0x10000125, 8), (const, 0x0, 8) | inferred |
| 77 | 0x707e48 | (unique, 0x100003a5, 8) = ptrsub((unique, 0x100002b5, 8), (const, 0x0, 8)) | (unique, 0x100003a5, 8) | (unique, 0x100002b5, 8), (const, 0x0, 8) | inferred |
| 78 | 0x707e4c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x100003ad, 8) | exact |
| 79 | 0x707e4c | (unique, 0x1000012d, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000012d, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 80 | 0x707e4c | (unique, 0x100002bd, 8) = ptrsub((unique, 0x1000012d, 8), (const, 0x0, 8)) | (unique, 0x100002bd, 8) | (unique, 0x1000012d, 8), (const, 0x0, 8) | inferred |
| 81 | 0x707e4c | (unique, 0x100003ad, 8) = ptrsub((unique, 0x100002bd, 8), (const, 0x0, 8)) | (unique, 0x100003ad, 8) | (unique, 0x100002bd, 8), (const, 0x0, 8) | inferred |
| 82 | 0x707e50 | (register, 0x5020, 4) = float_sub((unique, 0x10000499, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (unique, 0x10000499, 4), (register, 0x5060, 4) | inferred |
| 83 | 0x707e50 | (register, 0x5024, 4) = float_sub((unique, 0x100004a5, 4), (register, 0x5064, 4)) | (register, 0x5024, 4) | (unique, 0x100004a5, 4), (register, 0x5064, 4) | inferred |
| 84 | 0x707e50 | (register, 0x5060, 4) = subpiece((register, 0x5060, 8), (const, 0x0, 4)) | (register, 0x5060, 4) | (register, 0x5060, 8), (const, 0x0, 4) | inferred |
| 85 | 0x707e50 | (register, 0x5064, 4) = subpiece((unique, 0x10000405, 8), (const, 0x0, 4)) | (register, 0x5064, 4) | (unique, 0x10000405, 8), (const, 0x0, 4) | inferred |
| 86 | 0x707e50 | (unique, 0x10000405, 8) = int_right((unique, 0x1000049d, 8), (const, 0x20, 4)) | (unique, 0x10000405, 8) | (unique, 0x1000049d, 8), (const, 0x20, 4) | inferred |
| 87 | 0x707e50 | (unique, 0x10000499, 4) = cast((register, 0x5020, 4)) | (unique, 0x10000499, 4) | (register, 0x5020, 4) | inferred |
| 88 | 0x707e50 | (unique, 0x1000049d, 8) = cast((register, 0x5060, 8)) | (unique, 0x1000049d, 8) | (register, 0x5060, 8) | inferred |
| 89 | 0x707e50 | (unique, 0x100004a5, 4) = cast((register, 0x5024, 4)) | (unique, 0x100004a5, 4) | (register, 0x5024, 4) | inferred |
| 90 | 0x707e54 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 91 | 0x707e54 | (register, 0x5024, 4) = float_mult((register, 0x5024, 4), (register, 0x5024, 4)) | (register, 0x5024, 4) | (register, 0x5024, 4), (register, 0x5024, 4) | inferred |
| 92 | 0x707e58 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 93 | 0x707e5c | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 94 | 0x707e5c | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 95 | 0x707e64 | (register, 0x5120, 4) = float_add((register, 0x5000, 4), (register, 0x5024, 4)) | (register, 0x5120, 4) | (register, 0x5000, 4), (register, 0x5024, 4) | inferred |
| 96 | 0x707e68 | (register, 0x100, 1) = float_less((register, 0x5120, 4), (register, 0x5100, 4)) | (register, 0x100, 1) | (register, 0x5120, 4), (register, 0x5100, 4) | inferred |
| 97 | 0x707e6c | if ((register, 0x100, 1)) goto (ram, 0x707e88, 1) |  | (ram, 0x707e88, 1), (register, 0x100, 1) | inferred |
| 98 | 0x707e78 | (register, 0x4000, 1) = (ram, 0x326b10, 8)((register, 0x40a8, 8), (register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x326b10, 8), (register, 0x40a8, 8), (register, 0x4008, 8) | inferred |
| 99 | 0x707e80 | if ((unique, 0x1000006f, 1)) goto (ram, 0x707e84, 1) |  | (ram, 0x707e84, 1), (unique, 0x1000006f, 1) | inferred |
| 100 | 0x707e80 | (unique, 0x1000006f, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x1000006f, 1) | (register, 0x4000, 1) | inferred |
| 101 | 0x707e80 | (unique, 0x1000043d, 8) = copy((register, 0x40a8, 8)) | (unique, 0x1000043d, 8) | (register, 0x40a8, 8) | inferred |
| 102 | 0x707e80 | (unique, 0x10000465, 4) = copy((register, 0x5120, 4)) | (unique, 0x10000465, 4) | (register, 0x5120, 4) | inferred |
| 103 | 0x707e84 | (unique, 0x10000445, 8) = copy((register, 0x4098, 8)) | (unique, 0x10000445, 8) | (register, 0x4098, 8) | inferred |
| 104 | 0x707e84 | (unique, 0x10000469, 4) = copy((register, 0x5100, 4)) | (unique, 0x10000469, 4) | (register, 0x5100, 4) | inferred |
| 105 | 0x707e88 | (unique, 0x23700, 8) = (register, 0x40b0, 8) + (const, 0x8, 8) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x8, 8) | exact |
| 106 | 0x707e88 | (register, 0x4098, 8) = phi((unique, 0x1000042d, 8), (unique, 0x1000042d, 8), (unique, 0x1000043d, 8), (unique, 0x10000445, 8)) | (register, 0x4098, 8) | (unique, 0x1000042d, 8), (unique, 0x1000042d, 8), (unique, 0x100004... | inferred |
| 107 | 0x707e88 | (unique, 0x1000046d, 4) = phi((unique, 0x1000045d, 4), (unique, 0x1000045d, 4), (unique, 0x10000465, 4), (unique, 0x10000469, 4)) | (unique, 0x1000046d, 4) | (unique, 0x1000045d, 4), (unique, 0x1000045d, 4), (unique, 0x100004... | inferred |
| 108 | 0x707e88 | (register, 0x5100, 4) = copy((unique, 0x1000046d, 4)) | (register, 0x5100, 4) | (unique, 0x1000046d, 4) | inferred |
| 109 | 0x707e8c | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x80, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x80, 8) | inferred |
| 110 | 0x707e90 | if ((register, 0x108, 1)) goto (ram, 0x707e14, 1) |  | (ram, 0x707e14, 1), (register, 0x108, 1) | inferred |
| 111 | 0x707e90 | (unique, 0x10000455, 8) = copy((register, 0x4098, 8)) | (unique, 0x10000455, 8) | (register, 0x4098, 8) | inferred |
| 112 | 0x707e94 | (unique, 0x31600, 1) = int_equal((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 113 | 0x707e94 | if ((unique, 0x31600, 1)) goto (ram, 0x707f10, 1) |  | (ram, 0x707f10, 1), (unique, 0x31600, 1) | inferred |
| 114 | 0x707e98 | (register, 0x4098, 8) = phi((register, 0x4000, 8), (register, 0x4098, 8)) | (register, 0x4098, 8) | (register, 0x4000, 8), (register, 0x4098, 8) | inferred |
| 115 | 0x707e9c | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x70, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x70, 8) | inferred |
| 116 | 0x707ea4 | (ram, 0x329ba0, 8)((register, 0x4000, 8)) |  | (ram, 0x329ba0, 8), (register, 0x4000, 8) | inferred |
| 117 | 0x707ec0 | *((unique, 0x100002c5, 8)) = (unique, 0x100004b1, 8) |  | (const, 0x1b1, 4), (unique, 0x100002c5, 8), (unique, 0x100004b1, 8) | exact |
| 118 | 0x707ec0 | (unique, 0x10000075, 8) = ptrsub((const, 0x0, 8), (const, 0x935df8, 8)) | (unique, 0x10000075, 8) | (const, 0x0, 8), (const, 0x935df8, 8) | inferred |
| 119 | 0x707ec0 | (unique, 0x10000135, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000135, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 120 | 0x707ec0 | (unique, 0x100002c5, 8) = ptrsub((unique, 0x10000135, 8), (const, 0x0, 8)) | (unique, 0x100002c5, 8) | (unique, 0x10000135, 8), (const, 0x0, 8) | inferred |
| 121 | 0x707ec0 | (unique, 0x100004b1, 8) = cast((unique, 0x10000075, 8)) | (unique, 0x100004b1, 8) | (unique, 0x10000075, 8) | inferred |
| 122 | 0x707ec4 | *((unique, 0x100002cd, 8)) = (unique, 0x100004b9, 8) |  | (const, 0x1b1, 4), (unique, 0x100002cd, 8), (unique, 0x100004b9, 8) | exact |
| 123 | 0x707ec4 | (register, 0x4008, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 124 | 0x707ec4 | (unique, 0x10000145, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000145, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 125 | 0x707ec4 | (unique, 0x100002cd, 8) = ptrsub((unique, 0x10000145, 8), (const, 0x0, 8)) | (unique, 0x100002cd, 8) | (unique, 0x10000145, 8), (const, 0x0, 8) | inferred |
| 126 | 0x707ec4 | (unique, 0x100004b9, 8) = cast((register, 0x4098, 8)) | (unique, 0x100004b9, 8) | (register, 0x4098, 8) | inferred |
| 127 | 0x707ec8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x100004c1, 8) | exact |
| 128 | 0x707ec8 | (unique, 0x1000014d, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x1000014d, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 129 | 0x707ec8 | (unique, 0x10000155, 8) = ptrsub((unique, 0x1000014d, 8), (const, 0x0, 8)) | (unique, 0x10000155, 8) | (unique, 0x1000014d, 8), (const, 0x0, 8) | inferred |
| 130 | 0x707ec8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000155, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000155, 8), (const, 0x8, 8) | inferred |
| 131 | 0x707ec8 | (unique, 0x100004c1, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x100004c1, 8) | (unique, 0xbc00, 8) | inferred |
| 132 | 0x707ecc | *((unique, 0xc000, 8)) = (const, 0x6, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x6, 4) | exact |
| 133 | 0x707ecc | (unique, 0x10000165, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x10000165, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 134 | 0x707ecc | (unique, 0x1000016d, 8) = ptrsub((unique, 0x10000165, 8), (const, 0x0, 8)) | (unique, 0x1000016d, 8) | (unique, 0x10000165, 8), (const, 0x0, 8) | inferred |
| 135 | 0x707ecc | (unique, 0x100002dd, 8) = ptrsub((unique, 0x1000016d, 8), (const, 0x0, 8)) | (unique, 0x100002dd, 8) | (unique, 0x1000016d, 8), (const, 0x0, 8) | inferred |
| 136 | 0x707ecc | (unique, 0x100004d1, 8) = (unique, 0x100004c9, 8) + (const, 0x4, 8) | (unique, 0x100004d1, 8) | (unique, 0x100004c9, 8), (const, 0x4, 8) | exact |
| 137 | 0x707ecc | (unique, 0x100004c9, 8) = cast((unique, 0x100002dd, 8)) | (unique, 0x100004c9, 8) | (unique, 0x100002dd, 8) | inferred |
| 138 | 0x707ecc | (unique, 0xc000, 8) = cast((unique, 0x100004d1, 8)) | (unique, 0xc000, 8) | (unique, 0x100004d1, 8) | inferred |
| 139 | 0x707ed0 | *((unique, 0xcb00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | exact |
| 140 | 0x707ed0 | (unique, 0x1000017d, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x1000017d, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 141 | 0x707ed0 | (unique, 0x10000185, 8) = ptrsub((unique, 0x1000017d, 8), (const, 0x10, 8)) | (unique, 0x10000185, 8) | (unique, 0x1000017d, 8), (const, 0x10, 8) | inferred |
| 142 | 0x707ed0 | (unique, 0x100004e1, 8) = (unique, 0x100004d9, 8) + (const, 0x4, 8) | (unique, 0x100004e1, 8) | (unique, 0x100004d9, 8), (const, 0x4, 8) | exact |
| 143 | 0x707ed0 | (unique, 0x100004d9, 8) = cast((unique, 0x10000185, 8)) | (unique, 0x100004d9, 8) | (unique, 0x10000185, 8) | inferred |
| 144 | 0x707ed0 | (unique, 0xcb00, 8) = cast((unique, 0x100004e1, 8)) | (unique, 0xcb00, 8) | (unique, 0x100004e1, 8) | inferred |
| 145 | 0x707ed4 | *((unique, 0xcb00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | exact |
| 146 | 0x707ed4 | (unique, 0x10000195, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x10000195, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 147 | 0x707ed4 | (unique, 0x1000019d, 8) = ptrsub((unique, 0x10000195, 8), (const, 0x0, 8)) | (unique, 0x1000019d, 8) | (unique, 0x10000195, 8), (const, 0x0, 8) | inferred |
| 148 | 0x707ed4 | (unique, 0x100002ed, 8) = ptrsub((unique, 0x1000019d, 8), (const, 0x8, 8)) | (unique, 0x100002ed, 8) | (unique, 0x1000019d, 8), (const, 0x8, 8) | inferred |
| 149 | 0x707ed4 | (unique, 0x100004f1, 8) = (unique, 0x100004e9, 8) + (const, 0x4, 8) | (unique, 0x100004f1, 8) | (unique, 0x100004e9, 8), (const, 0x4, 8) | exact |
| 150 | 0x707ed4 | (unique, 0x100004e9, 8) = cast((unique, 0x100002ed, 8)) | (unique, 0x100004e9, 8) | (unique, 0x100002ed, 8) | inferred |
| 151 | 0x707ed4 | (unique, 0xcb00, 8) = cast((unique, 0x100004f1, 8)) | (unique, 0xcb00, 8) | (unique, 0x100004f1, 8) | inferred |
| 152 | 0x707ed8 | (unique, 0x24300, 1) = int_and((unique, 0x4a100, 1), (const, 0xf0, 1)) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0xf0, 1) | inferred |
| 153 | 0x707edc | (unique, 0x59b00, 1) = int_or((unique, 0x24300, 1), (const, 0x1, 1)) | (unique, 0x59b00, 1) | (unique, 0x24300, 1), (const, 0x1, 1) | inferred |
| 154 | 0x707ee0 | *((unique, 0x100004f9, 8)) = (unique, 0x59b00, 1) |  | (const, 0x1b1, 4), (unique, 0x100004f9, 8), (unique, 0x59b00, 1) | exact |
| 155 | 0x707ee0 | (unique, 0x100001ad, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x100001ad, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 156 | 0x707ee0 | (unique, 0x100001b5, 8) = ptrsub((unique, 0x100001ad, 8), (const, 0x0, 8)) | (unique, 0x100001b5, 8) | (unique, 0x100001ad, 8), (const, 0x0, 8) | inferred |
| 157 | 0x707ee0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001b5, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001b5, 8), (const, 0x8, 8) | inferred |
| 158 | 0x707ee0 | (unique, 0x100004f9, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x100004f9, 8) | (unique, 0xbc00, 8) | inferred |
| 159 | 0x707ee8 | *((unique, 0x10000501, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x10000501, 8), (const, 0x0, 2) | exact |
| 160 | 0x707ee8 | (unique, 0x100001c5, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x100001c5, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 161 | 0x707ee8 | (unique, 0x100001cd, 8) = ptrsub((unique, 0x100001c5, 8), (const, 0x0, 8)) | (unique, 0x100001cd, 8) | (unique, 0x100001c5, 8), (const, 0x0, 8) | inferred |
| 162 | 0x707ee8 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100001cd, 8), (const, 0x8, 8)) | (unique, 0xbe00, 8) | (unique, 0x100001cd, 8), (const, 0x8, 8) | inferred |
| 163 | 0x707ee8 | (unique, 0x10000501, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10000501, 8) | (unique, 0xbe00, 8) | inferred |
| 164 | 0x707eec | *((unique, 0x1000030d, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x1000030d, 8), (const, 0x0, 8) | exact |
| 165 | 0x707eec | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | inferred |
| 166 | 0x707eec | (unique, 0x100001e5, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100001e5, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 167 | 0x707eec | (unique, 0x1000030d, 8) = ptrsub((unique, 0x100001e5, 8), (const, 0x0, 8)) | (unique, 0x1000030d, 8) | (unique, 0x100001e5, 8), (const, 0x0, 8) | inferred |
| 168 | 0x707ef0 | *((unique, 0x10000509, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000509, 8), (const, 0x0, 1) | exact |
| 169 | 0x707ef0 | (unique, 0x100001ed, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)) | (unique, 0x100001ed, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | inferred |
| 170 | 0x707ef0 | (unique, 0x100001f5, 8) = ptrsub((unique, 0x100001ed, 8), (const, 0x0, 8)) | (unique, 0x100001f5, 8) | (unique, 0x100001ed, 8), (const, 0x0, 8) | inferred |
| 171 | 0x707ef0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001f5, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001f5, 8), (const, 0x8, 8) | inferred |
| 172 | 0x707ef0 | (unique, 0x10000509, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x10000509, 8) | (unique, 0xbc00, 8) | inferred |
| 173 | 0x707ef4 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 174 | 0x707ef4 | (unique, 0x10000205, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)) | (unique, 0x10000205, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | inferred |
| 175 | 0x707ef4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000205, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000205, 8), (const, 0x10, 8) | inferred |
| 176 | 0x707ef8 | *((unique, 0x10000511, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000511, 8), (const, 0x0, 1) | exact |
| 177 | 0x707ef8 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8) | inferred |
| 178 | 0x707ef8 | (unique, 0x1000021d, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x1000021d, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 179 | 0x707ef8 | (unique, 0x1000031d, 8) = ptrsub((unique, 0x1000021d, 8), (const, 0x0, 8)) | (unique, 0x1000031d, 8) | (unique, 0x1000021d, 8), (const, 0x0, 8) | inferred |
| 180 | 0x707ef8 | (unique, 0x10000511, 8) = cast((unique, 0x1000031d, 8)) | (unique, 0x10000511, 8) | (unique, 0x1000031d, 8) | inferred |
| 181 | 0x707efc | *((unique, 0xc000, 8)) = (const, 0xbf800000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xbf800000, 4) | exact |
| 182 | 0x707efc | (unique, 0x10000225, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)) | (unique, 0x10000225, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8) | inferred |
| 183 | 0x707efc | (unique, 0x1000022d, 8) = ptrsub((unique, 0x10000225, 8), (const, 0x0, 8)) | (unique, 0x1000022d, 8) | (unique, 0x10000225, 8), (const, 0x0, 8) | inferred |
| 184 | 0x707efc | (unique, 0x10000325, 8) = ptrsub((unique, 0x1000022d, 8), (const, 0x0, 8)) | (unique, 0x10000325, 8) | (unique, 0x1000022d, 8), (const, 0x0, 8) | inferred |
| 185 | 0x707efc | (unique, 0x10000521, 8) = (unique, 0x10000519, 8) + (const, 0x4, 8) | (unique, 0x10000521, 8) | (unique, 0x10000519, 8), (const, 0x4, 8) | exact |
| 186 | 0x707efc | (unique, 0x10000519, 8) = cast((unique, 0x10000325, 8)) | (unique, 0x10000519, 8) | (unique, 0x10000325, 8) | inferred |
| 187 | 0x707efc | (unique, 0xc000, 8) = cast((unique, 0x10000521, 8)) | (unique, 0xc000, 8) | (unique, 0x10000521, 8) | inferred |
| 188 | 0x707f00 | (ram, 0x325aa0, 8)((unique, 0x10000529, 8), (unique, 0x10000531, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x10000529, 8), (unique, 0x10000531, 8) | inferred |
| 189 | 0x707f00 | (unique, 0x10000529, 8) = cast((register, 0x4098, 8)) | (unique, 0x10000529, 8) | (register, 0x4098, 8) | inferred |
| 190 | 0x707f00 | (unique, 0x10000531, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000531, 8) | (register, 0x4008, 8) | inferred |
| 191 | 0x707f08 | (register, 0x4040, 8) = ptrsub((const, 0x0, 8), (const, 0x935e68, 8)) | (register, 0x4040, 8) | (const, 0x0, 8), (const, 0x935e68, 8) | inferred |
| 192 | 0x707f0c | branch((ram, 0x707f28, 1)) |  | (ram, 0x707f28, 1) | inferred |
| 193 | 0x707f14 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x10, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x10, 8) | inferred |
| 194 | 0x707f1c | (ram, 0x32b7f0, 8)((unique, 0x100004a9, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x100004a9, 8) | inferred |
| 195 | 0x707f1c | (unique, 0x100004a9, 8) = cast((register, 0x4000, 8)) | (unique, 0x100004a9, 8) | (register, 0x4000, 8) | inferred |
| 196 | 0x707f24 | (register, 0x4040, 8) = ptrsub((const, 0x0, 8), (const, 0x932820, 8)) | (register, 0x4040, 8) | (const, 0x0, 8), (const, 0x932820, 8) | inferred |
| 197 | 0x707f28 | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (const, 0x10, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x10, 8), (const, 0x1, 8) | inferred |
| 198 | 0x707f28 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 199 | 0x707f28 | (register, 0x40a0, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x40a0, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 200 | 0x707f2c | *((unique, 0x10000335, 8)) = (unique, 0x10000539, 8) |  | (const, 0x1b1, 4), (unique, 0x10000335, 8), (unique, 0x10000539, 8) | exact |
| 201 | 0x707f2c | (unique, 0x1000023d, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x1000023d, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 202 | 0x707f2c | (unique, 0x10000335, 8) = ptrsub((unique, 0x1000023d, 8), (const, 0x0, 8)) | (unique, 0x10000335, 8) | (unique, 0x1000023d, 8), (const, 0x0, 8) | inferred |
| 203 | 0x707f2c | (unique, 0x10000539, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000539, 8) | (unique, 0x23700, 8) | inferred |
| 204 | 0x707f30 | (register, 0x4000, 8) = copy((register, 0x40a0, 8)) | (register, 0x4000, 8) | (register, 0x40a0, 8) | inferred |
| 205 | 0x707f48 | return (unique, 0x10000541, 8) |  | (const, 0x0, 8), (unique, 0x10000541, 8) | inferred |
| 206 | 0x707f48 | (unique, 0x10000541, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000541, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 16 | **Edges:** 24

```mermaid
flowchart TD
    BB0["Block 0\n0x707db8\n0x707de4"]
    BB1["Block 1\n0x707de8\n0x707df4"]
    BB2["Block 2\n0x707df8\n0x707e10"]
    BB3["Block 3\n0x707e14\n0x707e18"]
    BB4["Block 4\n0x707e1c\n0x707e34"]
    BB5["Block 5\n0x707e34\n0x707e34"]
    BB6["Block 6\n0x707e34\n0x707e3c"]
    BB7["Block 7\n0x707e3c\n0x707e3c"]
    BB8["Block 8\n0x707e3c\n0x707e6c"]
    BB9["Block 9\n0x707e70\n0x707e80"]
    BB10["Block 10\n0x707e80\n0x707e84"]
    BB11["Block 11\n0x707e88\n0x707e90"]
    BB12["Block 12\n0x707e94\n0x707e94"]
    BB13["Block 13\n0x707f10\n0x707f24"]
    BB14["Block 14\n0x707e98\n0x707f0c"]
    BB15["Block 15\n0x707f28\n0x707f48"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB14
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB11
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB3
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB15
    BB14 -->|"fallthrough"| BB15
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x707db8 | 0x707de4 | 0 | 2 |
| 1 | 0x707de8 | 0x707df4 | 1 | 2 |
| 2 | 0x707df8 | 0x707e10 | 2 | 1 |
| 3 | 0x707e14 | 0x707e18 | 2 | 2 |
| 4 | 0x707e1c | 0x707e34 | 1 | 2 |
| 5 | 0x707e34 | 0x707e34 | 1 | 1 |
| 6 | 0x707e34 | 0x707e3c | 2 | 2 |
| 7 | 0x707e3c | 0x707e3c | 1 | 1 |
| 8 | 0x707e3c | 0x707e6c | 2 | 2 |
| 9 | 0x707e70 | 0x707e80 | 1 | 2 |
| 10 | 0x707e80 | 0x707e84 | 1 | 1 |
| 11 | 0x707e88 | 0x707e90 | 4 | 2 |
| 12 | 0x707e94 | 0x707e94 | 1 | 2 |
| 13 | 0x707f10 | 0x707f24 | 1 | 1 |
| 14 | 0x707e98 | 0x707f0c | 2 | 1 |
| 15 | 0x707f28 | 0x707f48 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 11 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x707db8\n0x707de7"]
    BB1["Block 1\n0x707de8\n0x707df7"]
    BB2["Block 2\n0x707df8\n0x707e13"]
    BB3["Block 3\n0x707e14\n0x707e1b"]
    BB4["Block 4\n0x707e1c\n0x707e6f"]
    BB5["Block 5\n0x707e70\n0x707e87"]
    BB6["Block 6\n0x707e88\n0x707e93"]
    BB7["Block 7\n0x707e94\n0x707e97"]
    BB8["Block 8\n0x707e98\n0x707f0f"]
    BB9["Block 9\n0x707f10\n0x707f27"]
    BB10["Block 10\n0x707f28\n0x707f4b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB8
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB3
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB10
    BB9 -->|"FALL THROUGH"| BB10
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x707db8 | 0x707de7 | 12 |
| 1 | 0x707de8 | 0x707df7 | 4 |
| 2 | 0x707df8 | 0x707e13 | 7 |
| 3 | 0x707e14 | 0x707e1b | 2 |
| 4 | 0x707e1c | 0x707e6f | 21 |
| 5 | 0x707e70 | 0x707e87 | 6 |
| 6 | 0x707e88 | 0x707e93 | 3 |
| 7 | 0x707e94 | 0x707e97 | 1 |
| 8 | 0x707e98 | 0x707f0f | 30 |
| 9 | 0x707f10 | 0x707f27 | 6 |
| 10 | 0x707f28 | 0x707f4b | 9 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 3 | 4 |
| 8 | 9 |
| 9 | 10 |
| 11 | 12 |
| 12 | 13 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CTaskComplexEnterAnyCarAsDriver * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32d270, 8) |
| call_arg | callee: (ram, 0x326b10, 8) |
| call_arg | callee: (ram, 0x326b10, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0x100002c5, 8) |
| global_write | addr: (unique, 0x100002cd, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0x100004f9, 8) |
| global_write | addr: (unique, 0x10000501, 8) |
| global_write | addr: (unique, 0x1000030d, 8) |
| global_write | addr: (unique, 0x10000509, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000511, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| global_write | addr: (unique, 0x10000335, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x10000541 |

## Call Graph

```mermaid
flowchart LR
    CreateFirstSubTask["CreateFirstSubTask"]
    GetClosestVehicleInRange_callee["GetClosestVehicleInRange"]
    CreateFirstSubTask -->|"call"| GetClosestVehicleInRange_callee
    IsVehicleStealable_callee["IsVehicleStealable"]
    CreateFirstSubTask -->|"call"| IsVehicleStealable_callee
    IsVehicleStealable_callee["IsVehicleStealable"]
    CreateFirstSubTask -->|"call"| IsVehicleStealable_callee
    operator_new_callee["operator_new"]
    CreateFirstSubTask -->|"call"| operator_new_callee
    CTaskComplex_callee["CTaskComplex"]
    CreateFirstSubTask -->|"call"| CTaskComplex_callee
    RegisterReference_callee["RegisterReference"]
    CreateFirstSubTask -->|"call"| RegisterReference_callee
    operator_new_callee["operator_new"]
    CreateFirstSubTask -->|"call"| operator_new_callee
    CTaskSimple_callee["CTaskSimple"]
    CreateFirstSubTask -->|"call"| CTaskSimple_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetClosestVehicleInRange` | `CVehicleScanner` | `0x32d270` | `0x707ddc` | No | Yes | GetClosestVehicleInRange |
| `IsVehicleStealable` | `CCarEnterExit` | `0x326b10` | `0x707df0` | No | Yes | IsVehicleStealable |
| `IsVehicleStealable` | `CCarEnterExit` | `0x326b10` | `0x707e78` | No | Yes | IsVehicleStealable |
| `operator_new` | `CTask` | `0x32c460` | `0x707e9c` | No | Yes | operator_new |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x707ea4` | No | Yes | CTaskComplex |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x707f00` | No | Yes | RegisterReference |
| `operator_new` | `CTask` | `0x32c460` | `0x707f14` | No | Yes | operator_new |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x707f1c` | No | Yes | CTaskSimple |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x880af0` | — | — | INDIRECTION | No | Yes |
| `0x8f2608` | — | — | DATA | No | Yes |
| `0x936998` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | CTaskComplexEnterAnyCarAsDriver::CreateFirstSubTask | CTaskComplexEnterAnyCarAsDriver | WRITE | Yes | Yes |

## Class Context: `CTaskComplexEnterAnyCarAsDriver`

```mermaid
classDiagram
    class CTaskComplexEnterAnyCarAsDriver {
        CTaskComplex super_CTaskComplex
        CTaskComplexEnterAnyCarAsDriver()
        CTaskComplexEnterAnyCarAsDriver()
        virtual ~CTaskComplexEnterAnyCarAsDriver()
        virtual ~CTaskComplexEnterAnyCarAsDriver()
        virtual CreateNextSubTask()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x936930`
