# Function: `CreateFirstSubTask`

> **Qualified Name:** `CTaskComplexHitPedWithCar::CreateFirstSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x71c2d8` |
| **Signature** | `CTask * CreateFirstSubTask(CTaskComplexHitPedWithCar * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexHitPedWithCar` |
| **Class** | `CTaskComplexHitPedWithCar` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 80 |
| **Body Range** | `0x71c2d8` .. `0x71c417` |

## Function Metadata

**Comment:**

TaskCollisionResponse.cpp:663
DWARF DIE: f51847
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * CreateFirstSubTask(CTaskComplexHitPedWithCar * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x71c2d8
 * Qualified namespace: CTaskComplexHitPedWithCar
 * Class / struct (namespace): CTaskComplexHitPedWithCar
 * Signature: CTask * CreateFirstSubTask(CTaskComplexHitPedWithCar * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ComputePedHitSide @ 0x32a800 | CPedGeometryAnalyser
 * CALLEE: IsPlayer @ 0x328750 | CPed
 * CALLEE: ComputeEntityHitSide @ 0x328d60 | CPedGeometryAnalyser
 * CALLEE: CreateSubTask @ 0x71c108 | CTaskComplexHitPedWithCar
 * TYPE: CTaskComplexHitPedWithCar * | CTaskComplexHitPedWithCar
 * TYPE: int | int
 * TYPE: bool | bool
 * TYPE: float | float
 * TYPE: CVehicle * | CVehicle
 * TYPE: CMatrix * | CMatrix
 * TYPE: CPed * | CPed
 * TYPE: CTask * | CTask
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCollisionResponse.cpp:663
   DWARF DIE: f51847
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * CreateFirstSubTask(CTaskComplexHitPedWithCar * this, CPed *
   pPed) */

CTask * __thiscall
CTaskComplexHitPedWithCar::CreateFirstSubTask(CTaskComplexHitPedWithCar *this,CPed *pPed)

{
  bool bVar1;
  int iVar2;
  CTask *pCVar3;
  CMatrix *pCVar4;
  CVehicle *entity;
  float extraout_s0;
  float fVar5;
  float fVar6;
  float fVar7;
  
                    /* Unresolved local var: CTask * pFirstSubTask@[???] */
  iVar2 = CPedGeometryAnalyser::ComputePedHitSide(pPed,&this->m_pVehicle->super_CPhysical);
  this->m_iPedHitSide = iVar2;
                    /* Begin: inline bool HitKillsPed(CTaskComplexHitPedWithCar * this, CPed * pPed)
                       Unresolved local var: float fMinDieDamageImpulse@[???] */
  bVar1 = CPed::IsPlayer(pPed);
  fVar6 = 20.0;
  if (!bVar1) {
    fVar6 = 12.0;
  }
  if (fVar6 < this->m_fImpulseMagnitude) {
    iVar2 = 0x1fa;
    goto LAB_0071c404;
  }
                    /* Begin: inline bool HitHurtsPed(CTaskComplexHitPedWithCar * this, CPed * pPed)
                       Unresolved local var: float fMinDamageImpulse@[???]
                       Unresolved local var: bool bReturnValue@[???] */
  bVar1 = CPed::IsPlayer(pPed);
  fVar7 = 10.0;
  fVar6 = 10.0;
  if (!bVar1) {
    fVar6 = 6.0;
  }
  if (fVar6 < this->m_fImpulseMagnitude) {
LAB_0071c374:
    iVar2 = 0x1fb;
    goto LAB_0071c404;
  }
  fVar6 = 3.0;
  if (3.0 < this->m_fImpulseMagnitude) {
    fVar6 = -0.8;
    if ((pPed->super_CPhysical).m_vecDamageNormal.super_RwV3d.z < -0.8) goto LAB_0071c374;
  }
  entity = this->m_pVehicle;
                    /* Begin: inline CVector ComputeEvasiveStepMoveDir(CPed * ped, CVehicle *
                       pVehicle)
                       Unresolved local var: int iVehicleHitSide@[???] */
  iVar2 = CPedGeometryAnalyser::ComputeEntityHitSide(pPed,(CEntity *)entity);
  fVar5 = extraout_s0;
  switch(iVar2) {
  case 0:
    pCVar4 = (entity->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    fVar5 = pCVar4->xy;
    fVar6 = pCVar4->yy;
    fVar7 = pCVar4->zy;
    break;
  case 1:
    pCVar4 = (entity->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    fVar5 = pCVar4->xx;
    fVar6 = pCVar4->yx;
    fVar7 = pCVar4->zx;
    goto LAB_0071c3dc;
  case 2:
    pCVar4 = (entity->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    fVar5 = pCVar4->xy;
    fVar6 = pCVar4->yy;
    fVar7 = pCVar4->zy;
LAB_0071c3dc:
                    /* Begin: inline CVector * operator*=(CVector * this, float f) */
    fVar5 = -fVar5;
    fVar6 = -fVar6;
    fVar7 = -fVar7;
    break;
  case 3:
    pCVar4 = (entity->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    fVar5 = pCVar4->xx;
    fVar6 = pCVar4->yx;
    fVar7 = pCVar4->zx;
  }
  iVar2 = 0x1f6;
  (this->m_vMoveDir).super_RwV3d.x = fVar5;
  (this->m_vMoveDir).super_RwV3d.y = fVar6;
  (this->m_vMoveDir).super_RwV3d.z = fVar7;
LAB_0071c404:
  pCVar3 = CreateSubTask(this,iVar2);
  return pCVar3;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x71c2ec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x71c2ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x71c2fc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32a800, 8), (register, 0x4008, 8), (unique, 0x10000261, 8)` | Direct function call |
| 3 | `0x71c2fc` | **PTRSUB** | `(unique, 0x10000261, 8)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 4 | `0x71c300` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4)` | Store value to memory address |
| 5 | `0x71c300` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x71c308` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4008, 8)` | Direct function call |
| 7 | `0x71c30c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 8 | `0x71c30c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x71c31c` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x41a00000, 4)` | Direct copy/assignment of a value |
| 10 | `0x71c31c` | **CBRANCH** | `` | `(ram, 0x71c320, 1), (unique, 0x10000046, 1)` | Conditional branch based on boolean condition |
| 11 | `0x71c31c` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x41400000, 4)` | Direct copy/assignment of a value |
| 12 | `0x71c31c` | **BOOL_NEGATE** | `(unique, 0x10000046, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 13 | `0x71c320` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x71c324` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 15 | `0x71c324` | **CBRANCH** | `` | `(ram, 0x71c330, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 16 | `0x71c328` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x1fa, 4)` | Direct copy/assignment of a value |
| 17 | `0x71c32c` | **BRANCH** | `` | `(ram, 0x71c404, 1)` | Unconditional jump to target address |
| 18 | `0x71c334` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4008, 8)` | Direct function call |
| 19 | `0x71c338` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 20 | `0x71c338` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x71c344` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x41200000, 4)` | Direct copy/assignment of a value |
| 22 | `0x71c348` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x41200000, 4)` | Direct copy/assignment of a value |
| 23 | `0x71c348` | **CBRANCH** | `` | `(ram, 0x71c34c, 1), (unique, 0x1000004b, 1)` | Conditional branch based on boolean condition |
| 24 | `0x71c348` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x40c00000, 4)` | Direct copy/assignment of a value |
| 25 | `0x71c348` | **BOOL_NEGATE** | `(unique, 0x1000004b, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 26 | `0x71c34c` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x71c350` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 28 | `0x71c350` | **CBRANCH** | `` | `(ram, 0x71c374, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 29 | `0x71c354` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x40400000, 4)` | Direct copy/assignment of a value |
| 30 | `0x71c35c` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x40400000, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 31 | `0x71c35c` | **CBRANCH** | `` | `(ram, 0x71c37c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 32 | `0x71c364` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 33 | `0x71c364` | **PTRSUB** | `(unique, 0x10000075, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x71c364` | **PTRSUB** | `(unique, 0x1000015d, 8)` | `(unique, 0x10000075, 8), (const, 0x130, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x71c364` | **PTRSUB** | `(unique, 0x100001d5, 8)` | `(unique, 0x1000015d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x71c364` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001d5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x71c368` | **COPY** | `(register, 0x5020, 4)` | `(const, 0xbf4ccccd, 4)` | Direct copy/assignment of a value |
| 38 | `0x71c36c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0xbf4ccccd, 4)` | Floating-point less-than |
| 39 | `0x71c370` | **CBRANCH** | `` | `(ram, 0x71c37c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 40 | `0x71c374` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x1fb, 4)` | Direct copy/assignment of a value |
| 41 | `0x71c378` | **BRANCH** | `` | `(ram, 0x71c404, 1)` | Unconditional jump to target address |
| 42 | `0x71c37c` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 43 | `0x71c37c` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x71c37c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x71c388` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328d60, 8), (register, 0x4008, 8), (unique, 0x10000269, 8)` | Direct function call |
| 46 | `0x71c388` | **INDIRECT** | `(register, 0x5000, 4)` | `(const, 0x0, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x71c388` | **INDIRECT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x71c388` | **INDIRECT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x71c388` | **CAST** | `(unique, 0x10000269, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 50 | `0x71c3a8` | **BRANCHIND** | `` | `(register, 0x4000, 4)` | Indirect (computed) branch; target from register/memory |
| 51 | `0x71c3a8` | **COPY** | `(unique, 0x1000025d, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 52 | `0x71c3ac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 53 | `0x71c3ac` | **PTRSUB** | `(unique, 0x1000008d, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x71c3ac` | **PTRSUB** | `(unique, 0x1000016d, 8)` | `(unique, 0x1000008d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x71c3ac` | **PTRSUB** | `(unique, 0x100001e5, 8)` | `(unique, 0x1000016d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x71c3ac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001e5, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x71c3b0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 58 | `0x71c3b0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 59 | `0x71c3b0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x71c3b0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x71c3b4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 62 | `0x71c3b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x71c3b8` | **BRANCH** | `` | `(ram, 0x71c3f8, 1)` | Unconditional jump to target address |
| 64 | `0x71c3c0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 65 | `0x71c3c0` | **PTRSUB** | `(unique, 0x100000b5, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x71c3c0` | **PTRSUB** | `(unique, 0x1000017d, 8)` | `(unique, 0x100000b5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x71c3c0` | **PTRSUB** | `(unique, 0x100001f5, 8)` | `(unique, 0x1000017d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x71c3c0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001f5, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x71c3c4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100000c5, 8)` | Load value from memory address |
| 70 | `0x71c3c4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 71 | `0x71c3c4` | **PTRSUB** | `(unique, 0x100000c5, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x71c3c4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x71c3c8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 74 | `0x71c3c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x71c3cc` | **BRANCH** | `` | `(ram, 0x71c3dc, 1)` | Unconditional jump to target address |
| 76 | `0x71c3d0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 77 | `0x71c3d0` | **PTRSUB** | `(unique, 0x100000dd, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x71c3d0` | **PTRSUB** | `(unique, 0x1000018d, 8)` | `(unique, 0x100000dd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x71c3d0` | **PTRSUB** | `(unique, 0x10000205, 8)` | `(unique, 0x1000018d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x71c3d0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000205, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x71c3d4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 82 | `0x71c3d4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 83 | `0x71c3d4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x71c3d4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x71c3d8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 86 | `0x71c3d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x71c3dc` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 88 | `0x71c3dc` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x71c3dc` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x71c3dc` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 91 | `0x71c3e0` | **FLOAT_NEG** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point negation (unary minus) |
| 92 | `0x71c3e4` | **FLOAT_NEG** | `(register, 0x5040, 4)` | `(register, 0x5040, 4)` | Floating-point negation (unary minus) |
| 93 | `0x71c3e8` | **BRANCH** | `` | `(ram, 0x71c3f8, 1)` | Unconditional jump to target address |
| 94 | `0x71c3ec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 95 | `0x71c3ec` | **PTRSUB** | `(unique, 0x10000105, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x71c3ec` | **PTRSUB** | `(unique, 0x1000019d, 8)` | `(unique, 0x10000105, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x71c3ec` | **PTRSUB** | `(unique, 0x10000215, 8)` | `(unique, 0x1000019d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x71c3ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000215, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x71c3f0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000115, 8)` | Load value from memory address |
| 100 | `0x71c3f0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 101 | `0x71c3f0` | **PTRSUB** | `(unique, 0x10000115, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x71c3f0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x71c3f4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 104 | `0x71c3f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x71c3f8` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 106 | `0x71c3f8` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 107 | `0x71c3f8` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4), (register, 0x5040, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x71c3f8` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x1f6, 4)` | Direct copy/assignment of a value |
| 109 | `0x71c3fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001ad, 8), (register, 0x5000, 4)` | Store value to memory address |
| 110 | `0x71c3fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 111 | `0x71c3fc` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x71c3fc` | **PTRSUB** | `(unique, 0x10000135, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x71c3fc` | **PTRSUB** | `(unique, 0x1000013d, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x71c3fc` | **PTRSUB** | `(unique, 0x100001ad, 8)` | `(unique, 0x10000135, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x71c3fc` | **PTRSUB** | `(unique, 0x100001b5, 8)` | `(unique, 0x1000013d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x71c3fc` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x100001b5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x71c400` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 118 | `0x71c400` | **PTRSUB** | `(unique, 0x1000014d, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x71c400` | **PTRSUB** | `(unique, 0x100001c5, 8)` | `(unique, 0x1000014d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x71c400` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001c5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x71c404` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(register, 0x4008, 4), (register, 0x4008, 4), (register, 0x4008, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 122 | `0x71c414` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x71c108, 8), (register, 0x4000, 8), (register, 0x4008, 4)` | Direct function call |
| 123 | `0x71c414` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| STORE | Store value to memory address |
| COPY | Direct copy/assignment of a value |
| CBRANCH | Conditional branch based on boolean condition |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_LESS | Floating-point less-than |
| BRANCH | Unconditional jump to target address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CAST | Type cast without changing bit representation |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| FLOAT_NEG | Floating-point negation (unary minus) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 104 | 829 | 725 |
| iVar2 | (register, 0x4000, 4) | ? | — | 29 | 31 | 2 |
| iVar2 | (register, 0x4000, 4) | ? | — | 215 | 252 | 37 |
| iVar2 | (register, 0x4008, 4) | ? | — | 104 | 752 | 648 |
| iVar2 | (register, 0x4008, 4) | ? | — | 749 | 752 | 3 |
| iVar2 | (register, 0x4008, 4) | ? | — | 750 | 752 | 2 |
| iVar2 | (register, 0x4008, 4) | ? | — | 751 | 752 | 1 |
| bVar1 | (register, 0x4000, 1) | ? | — | 34 | 783 | 749 |
| bVar1 | (register, 0x4000, 1) | ? | — | 108 | 788 | 680 |
| extraout_s0 | (register, 0x5000, 4) | ? | — | 569 | 863 | 294 |
| entity | (register, 0x40a8, 8) | ? | — | 211 | 865 | 654 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 262 | 824 | 562 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 282 | 819 | 537 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 318 | 814 | 496 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 339 | 809 | 470 |
| pPed | (register, 0x4008, 8) | ? | — | 29 | 802 | 773 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 104 | 105 | 1 |
| fVar7 | (register, 0x5040, 4) | ? | — | 260 | 681 | 421 |
| fVar7 | (register, 0x5040, 4) | ? | — | 276 | 681 | 405 |
| fVar7 | (register, 0x5040, 4) | ? | — | 311 | 681 | 370 |
| fVar7 | (register, 0x5040, 4) | ? | — | 353 | 681 | 328 |
| fVar7 | (register, 0x5040, 4) | ? | — | 679 | 681 | 2 |
| fVar7 | (register, 0x5040, 4) | ? | — | 127 | 679 | 552 |
| fVar7 | (register, 0x5040, 4) | ? | — | 311 | 682 | 371 |
| fVar7 | (register, 0x5040, 4) | ? | — | 296 | 682 | 386 |
| fVar7 | (register, 0x5040, 4) | ? | — | 332 | 682 | 350 |
| fVar6 | (register, 0x5020, 4) | ? | — | 84 | 627 | 543 |
| fVar6 | (register, 0x5020, 4) | ? | — | 60 | 627 | 567 |
| fVar6 | (register, 0x5020, 4) | ? | — | 66 | 627 | 561 |
| fVar6 | (register, 0x5020, 4) | ? | — | 159 | 626 | 467 |
| fVar6 | (register, 0x5020, 4) | ? | — | 134 | 626 | 492 |
| fVar6 | (register, 0x5020, 4) | ? | — | 140 | 626 | 486 |
| fVar6 | (register, 0x5020, 4) | ? | — | 258 | 621 | 363 |
| fVar6 | (register, 0x5020, 4) | ? | — | 270 | 621 | 351 |
| fVar6 | (register, 0x5020, 4) | ? | — | 306 | 621 | 315 |
| fVar6 | (register, 0x5020, 4) | ? | — | 347 | 621 | 274 |
| fVar6 | (register, 0x5020, 4) | ? | — | 619 | 621 | 2 |
| fVar6 | (register, 0x5020, 4) | ? | — | 619 | 625 | 6 |
| fVar6 | (register, 0x5020, 4) | ? | — | 161 | 625 | 464 |
| fVar6 | (register, 0x5020, 4) | ? | — | 189 | 625 | 436 |
| fVar6 | (register, 0x5020, 4) | ? | — | 306 | 622 | 316 |
| fVar6 | (register, 0x5020, 4) | ? | — | 290 | 622 | 332 |
| fVar6 | (register, 0x5020, 4) | ? | — | 326 | 622 | 296 |
| fVar5 | (unique, 0x1000025d, 4) | ? | — | 571 | 863 | 292 |
| fVar5 | (register, 0x5000, 4) | ? | — | 256 | 571 | 315 |
| fVar5 | (register, 0x5000, 4) | ? | — | 264 | 571 | 307 |
| fVar5 | (register, 0x5000, 4) | ? | — | 301 | 571 | 270 |
| fVar5 | (register, 0x5000, 4) | ? | — | 341 | 571 | 230 |
| fVar5 | (register, 0x5000, 4) | ? | — | 301 | 572 | 271 |
| fVar5 | (register, 0x5000, 4) | ? | — | 284 | 572 | 288 |
| fVar5 | (register, 0x5000, 4) | ? | — | 320 | 572 | 252 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexHitPedWithCar * | 1 |
| pPed | CPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CTaskComplexHitPedWithCar * | (register, 0x4000, 8) |
| pCVar3 | CTask * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar2 | (register, 0x4008, 4) | 0x71c404 | CALL@0x71c414 |
| fVar7 | (register, 0x5040, 4) | 0x71c3f8 | STORE@0x71c400 |
| fVar7 | (register, 0x5040, 4) | 0x71c3dc | FLOAT_NEG@0x71c3e4 |
| fVar6 | (register, 0x5020, 4) | 0x71c320 | FLOAT_LESS@0x71c324 |
| fVar6 | (register, 0x5020, 4) | 0x71c34c | FLOAT_LESS@0x71c350 |
| fVar6 | (register, 0x5020, 4) | 0x71c3f8 | STORE@0x71c3fc |
| fVar6 | (register, 0x5020, 4) | 0x71c37c | INDIRECT@0x71c388 |
| fVar6 | (register, 0x5020, 4) | 0x71c3dc | FLOAT_NEG@0x71c3e0 |
| fVar5 | (register, 0x5000, 4) | 0x71c3f8 | STORE@0x71c3fc |
| fVar5 | (register, 0x5000, 4) | 0x71c3dc | FLOAT_NEG@0x71c3dc |

### SSA Def-Use Graph

Nodes: 51 | Edges: 124

## Decompiler AST

Nodes: 267 | Edges: 266

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x71c2d8 | — |
| block_1 | BlockNode | B1 | 0x71c31c | — |
| block_2 | BlockNode | B2 | 0x71c320 | — |
| block_3 | BlockNode | B3 | 0x71c328 | — |
| block_4 | BlockNode | B4 | 0x71c330 | — |
| block_5 | BlockNode | B5 | 0x71c348 | — |
| block_6 | BlockNode | B6 | 0x71c34c | — |
| block_7 | BlockNode | B7 | 0x71c354 | — |
| block_8 | BlockNode | B8 | 0x71c360 | — |
| block_9 | BlockNode | B9 | 0x71c374 | — |
| block_10 | BlockNode | B10 | 0x71c37c | — |
| block_11 | BlockNode | B11 | 0x71c3ec | — |
| block_12 | BlockNode | B12 | 0x71c3d0 | — |
| block_13 | BlockNode | B13 | 0x71c3c0 | — |
| block_14 | BlockNode | B14 | 0x71c3dc | — |
| block_15 | BlockNode | B15 | 0x71c3ac | — |
| block_16 | BlockNode | B16 | 0x71c3f8 | — |
| block_17 | BlockNode | B17 | 0x71c404 | — |
| stmt_0 | StmtNode | load | 0x71c2ec | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x71c2ec | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_4 | StmtNode | call | 0x71c2fc | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (ram, 0x32a800, 8), (register, 0x4008, 8), (unique, 0x1... | — | — |
| stmt_6 | StmtNode | assignment | 0x71c2fc | 3 |
| expr_7 | ExprNode | (unique, 0x10000261, 8) (register, 0x4040, 8), (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | store | 0x71c300 | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x71c300 | 5 |
| expr_11 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_12 | StmtNode | call | 0x71c308 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 1) (ram, 0x328750, 8), (register, 0x4008, 8) | — | — |
| stmt_14 | StmtNode | load | 0x71c30c | 7 |
| expr_15 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x71c30c | 8 |
| expr_17 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x71c31c | 9 |
| expr_19 | ExprNode | (register, 0x5020, 4) (const, 0x41a00000, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x71c31c | 10 |
| expr_21 | ExprNode | None (ram, 0x71c320, 1), (unique, 0x10000046, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x71c31c | 11 |
| expr_23 | ExprNode | (register, 0x5020, 4) (const, 0x41400000, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x71c31c | 12 |
| expr_25 | ExprNode | (unique, 0x10000046, 1) (register, 0x4000, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x71c320 | 13 |
| expr_27 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x71c324 | 14 |
| expr_29 | ExprNode | (unique, 0x2b00, 1) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x71c324 | 15 |
| expr_31 | ExprNode | None (ram, 0x71c330, 1), (unique, 0x2b00, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x71c328 | 16 |
| expr_33 | ExprNode | (register, 0x4008, 4) (const, 0x1fa, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x71c32c | 17 |
| expr_35 | ExprNode | None (ram, 0x71c404, 1) | — | — |
| stmt_36 | StmtNode | call | 0x71c334 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 1) (ram, 0x328750, 8), (register, 0x4008, 8) | — | — |
| stmt_38 | StmtNode | load | 0x71c338 | 19 |
| expr_39 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x71c338 | 20 |
| expr_41 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x71c344 | 21 |
| expr_43 | ExprNode | (register, 0x5040, 4) (const, 0x41200000, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x71c348 | 22 |
| expr_45 | ExprNode | (register, 0x5020, 4) (const, 0x41200000, 4) | — | — |
| stmt_46 | StmtNode | branch | 0x71c348 | 23 |
| expr_47 | ExprNode | None (ram, 0x71c34c, 1), (unique, 0x1000004b, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x71c348 | 24 |
| expr_49 | ExprNode | (register, 0x5020, 4) (const, 0x40c00000, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x71c348 | 25 |
| expr_51 | ExprNode | (unique, 0x1000004b, 1) (register, 0x4000, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x71c34c | 26 |
| expr_53 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x71c350 | 27 |
| expr_55 | ExprNode | (unique, 0x2800, 1) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_56 | StmtNode | branch | 0x71c350 | 28 |
| expr_57 | ExprNode | None (ram, 0x71c374, 1), (unique, 0x2800, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x71c354 | 29 |
| expr_59 | ExprNode | (register, 0x5020, 4) (const, 0x40400000, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x71c35c | 30 |
| expr_61 | ExprNode | (unique, 0x2b00, 1) (const, 0x40400000, 4), (register, 0x5000, 4) | — | — |
| stmt_62 | StmtNode | branch | 0x71c35c | 31 |
| expr_63 | ExprNode | None (ram, 0x71c37c, 1), (unique, 0x2b00, 1) | — | — |
| stmt_64 | StmtNode | load | 0x71c364 | 32 |
| expr_65 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x71c364 | 33 |
| expr_67 | ExprNode | (unique, 0x10000075, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x71c364 | 34 |
| expr_69 | ExprNode | (unique, 0x1000015d, 8) (unique, 0x10000075, 8), (const, 0x130, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x71c364 | 35 |
| expr_71 | ExprNode | (unique, 0x100001d5, 8) (unique, 0x1000015d, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x71c364 | 36 |
| expr_73 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001d5, 8), (const, 0x8, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x71c368 | 37 |
| expr_75 | ExprNode | (register, 0x5020, 4) (const, 0xbf4ccccd, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x71c36c | 38 |
| expr_77 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0xbf4ccccd, 4) | — | — |
| stmt_78 | StmtNode | branch | 0x71c370 | 39 |
| expr_79 | ExprNode | None (ram, 0x71c37c, 1), (register, 0x100, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x71c374 | 40 |
| expr_81 | ExprNode | (register, 0x4008, 4) (const, 0x1fb, 4) | — | — |
| stmt_82 | StmtNode | branch | 0x71c378 | 41 |
| expr_83 | ExprNode | None (ram, 0x71c404, 1) | — | — |
| stmt_84 | StmtNode | load | 0x71c37c | 42 |
| expr_85 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x71c37c | 43 |
| expr_87 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x71c37c | 44 |
| expr_89 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_90 | StmtNode | call | 0x71c388 | 45 |
| expr_91 | ExprNode | (register, 0x4000, 4) (ram, 0x328d60, 8), (register, 0x4008, 8), (unique, 0x1... | — | — |
| stmt_92 | StmtNode | assignment | 0x71c388 | 46 |
| expr_93 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4), (const, 0xd7, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x71c388 | 47 |
| expr_95 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0xd7, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x71c388 | 48 |
| expr_97 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (const, 0xd7, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x71c388 | 49 |
| expr_99 | ExprNode | (unique, 0x10000269, 8) (register, 0x40a8, 8) | — | — |
| stmt_100 | StmtNode | branch | 0x71c3a8 | 50 |
| expr_101 | ExprNode | None (register, 0x4000, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x71c3a8 | 51 |
| expr_103 | ExprNode | (unique, 0x1000025d, 4) (register, 0x5000, 4) | — | — |
| stmt_104 | StmtNode | load | 0x71c3ac | 52 |
| expr_105 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x71c3ac | 53 |
| expr_107 | ExprNode | (unique, 0x1000008d, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x71c3ac | 54 |
| expr_109 | ExprNode | (unique, 0x1000016d, 8) (unique, 0x1000008d, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x71c3ac | 55 |
| expr_111 | ExprNode | (unique, 0x100001e5, 8) (unique, 0x1000016d, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x71c3ac | 56 |
| expr_113 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001e5, 8), (const, 0x18, 8) | — | — |
| stmt_114 | StmtNode | load | 0x71c3b0 | 57 |
| expr_115 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_116 | StmtNode | load | 0x71c3b0 | 58 |
| expr_117 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x71c3b0 | 59 |
| expr_119 | ExprNode | (unique, 0xef00, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x71c3b0 | 60 |
| expr_121 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4040, 8), (const, 0x14, 8) | — | — |
| stmt_122 | StmtNode | load | 0x71c3b4 | 61 |
| expr_123 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x71c3b4 | 62 |
| expr_125 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_126 | StmtNode | branch | 0x71c3b8 | 63 |
| expr_127 | ExprNode | None (ram, 0x71c3f8, 1) | — | — |
| stmt_128 | StmtNode | load | 0x71c3c0 | 64 |
| expr_129 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x71c3c0 | 65 |
| expr_131 | ExprNode | (unique, 0x100000b5, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x71c3c0 | 66 |
| expr_133 | ExprNode | (unique, 0x1000017d, 8) (unique, 0x100000b5, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x71c3c0 | 67 |
| expr_135 | ExprNode | (unique, 0x100001f5, 8) (unique, 0x1000017d, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x71c3c0 | 68 |
| expr_137 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001f5, 8), (const, 0x18, 8) | — | — |
| stmt_138 | StmtNode | load | 0x71c3c4 | 69 |
| expr_139 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100000c5, 8) | — | — |
| stmt_140 | StmtNode | load | 0x71c3c4 | 70 |
| expr_141 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x71c3c4 | 71 |
| expr_143 | ExprNode | (unique, 0x100000c5, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x71c3c4 | 72 |
| expr_145 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_146 | StmtNode | load | 0x71c3c8 | 73 |
| expr_147 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x71c3c8 | 74 |
| expr_149 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_150 | StmtNode | branch | 0x71c3cc | 75 |
| expr_151 | ExprNode | None (ram, 0x71c3dc, 1) | — | — |
| stmt_152 | StmtNode | load | 0x71c3d0 | 76 |
| expr_153 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x71c3d0 | 77 |
| expr_155 | ExprNode | (unique, 0x100000dd, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x71c3d0 | 78 |
| expr_157 | ExprNode | (unique, 0x1000018d, 8) (unique, 0x100000dd, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x71c3d0 | 79 |
| expr_159 | ExprNode | (unique, 0x10000205, 8) (unique, 0x1000018d, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x71c3d0 | 80 |
| expr_161 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000205, 8), (const, 0x18, 8) | — | — |
| stmt_162 | StmtNode | load | 0x71c3d4 | 81 |
| expr_163 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_164 | StmtNode | load | 0x71c3d4 | 82 |
| expr_165 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x71c3d4 | 83 |
| expr_167 | ExprNode | (unique, 0xef00, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x71c3d4 | 84 |
| expr_169 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4040, 8), (const, 0x14, 8) | — | — |
| stmt_170 | StmtNode | load | 0x71c3d8 | 85 |
| expr_171 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x71c3d8 | 86 |
| expr_173 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x71c3dc | 87 |
| expr_175 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x71c3dc | 88 |
| expr_177 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x71c3dc | 89 |
| expr_179 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x71c3dc | 90 |
| expr_181 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x71c3e0 | 91 |
| expr_183 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x71c3e4 | 92 |
| expr_185 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4) | — | — |
| stmt_186 | StmtNode | branch | 0x71c3e8 | 93 |
| expr_187 | ExprNode | None (ram, 0x71c3f8, 1) | — | — |
| stmt_188 | StmtNode | load | 0x71c3ec | 94 |
| expr_189 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x71c3ec | 95 |
| expr_191 | ExprNode | (unique, 0x10000105, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x71c3ec | 96 |
| expr_193 | ExprNode | (unique, 0x1000019d, 8) (unique, 0x10000105, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x71c3ec | 97 |
| expr_195 | ExprNode | (unique, 0x10000215, 8) (unique, 0x1000019d, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x71c3ec | 98 |
| expr_197 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000215, 8), (const, 0x18, 8) | — | — |
| stmt_198 | StmtNode | load | 0x71c3f0 | 99 |
| expr_199 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000115, 8) | — | — |
| stmt_200 | StmtNode | load | 0x71c3f0 | 100 |
| expr_201 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x71c3f0 | 101 |
| expr_203 | ExprNode | (unique, 0x10000115, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x71c3f0 | 102 |
| expr_205 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_206 | StmtNode | load | 0x71c3f4 | 103 |
| expr_207 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x71c3f4 | 104 |
| expr_209 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x71c3f8 | 105 |
| expr_211 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4), (register... | — | — |
| stmt_212 | StmtNode | assignment | 0x71c3f8 | 106 |
| expr_213 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4), (register... | — | — |
| stmt_214 | StmtNode | assignment | 0x71c3f8 | 107 |
| expr_215 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5040, 4), (register... | — | — |
| stmt_216 | StmtNode | assignment | 0x71c3f8 | 108 |
| expr_217 | ExprNode | (register, 0x4008, 4) (const, 0x1f6, 4) | — | — |
| stmt_218 | StmtNode | store | 0x71c3fc | 109 |
| expr_219 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001ad, 8), (register, 0x5000, 4) | — | — |
| stmt_220 | StmtNode | store | 0x71c3fc | 110 |
| expr_221 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x71c3fc | 111 |
| expr_223 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x71c3fc | 112 |
| expr_225 | ExprNode | (unique, 0x10000135, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x71c3fc | 113 |
| expr_227 | ExprNode | (unique, 0x1000013d, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x71c3fc | 114 |
| expr_229 | ExprNode | (unique, 0x100001ad, 8) (unique, 0x10000135, 8), (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x71c3fc | 115 |
| expr_231 | ExprNode | (unique, 0x100001b5, 8) (unique, 0x1000013d, 8), (const, 0x0, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x71c3fc | 116 |
| expr_233 | ExprNode | (unique, 0x282500, 8) (unique, 0x100001b5, 8), (const, 0x4, 8) | — | — |
| stmt_234 | StmtNode | store | 0x71c400 | 117 |
| expr_235 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x71c400 | 118 |
| expr_237 | ExprNode | (unique, 0x1000014d, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x71c400 | 119 |
| expr_239 | ExprNode | (unique, 0x100001c5, 8) (unique, 0x1000014d, 8), (const, 0x0, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x71c400 | 120 |
| expr_241 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001c5, 8), (const, 0x8, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x71c404 | 121 |
| expr_243 | ExprNode | (register, 0x4008, 4) (register, 0x4008, 4), (register, 0x4008, 4), (register... | — | — |
| stmt_244 | StmtNode | call | 0x71c414 | 122 |
| expr_245 | ExprNode | (register, 0x4000, 8) (ram, 0x71c108, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_246 | StmtNode | return | 0x71c414 | 123 |
| expr_247 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x71c2ec | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x71c2ec | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 2 | 0x71c2fc | (register, 0x4000, 4) = (ram, 0x32a800, 8)((register, 0x4008, 8), (unique, 0x10000261, 8)) | (register, 0x4000, 4) | (ram, 0x32a800, 8), (register, 0x4008, 8), (unique, 0x10000261, 8) | inferred |
| 3 | 0x71c2fc | (unique, 0x10000261, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 4)) | (unique, 0x10000261, 8) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 4 | 0x71c300 | *((unique, 0xc000, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4) | exact |
| 5 | 0x71c300 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 6 | 0x71c308 | (register, 0x4000, 1) = (ram, 0x328750, 8)((register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (register, 0x4008, 8) | inferred |
| 7 | 0x71c30c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 8 | 0x71c30c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 9 | 0x71c31c | (register, 0x5020, 4) = copy((const, 0x41a00000, 4)) | (register, 0x5020, 4) | (const, 0x41a00000, 4) | inferred |
| 10 | 0x71c31c | if ((unique, 0x10000046, 1)) goto (ram, 0x71c320, 1) |  | (ram, 0x71c320, 1), (unique, 0x10000046, 1) | inferred |
| 11 | 0x71c31c | (register, 0x5020, 4) = copy((const, 0x41400000, 4)) | (register, 0x5020, 4) | (const, 0x41400000, 4) | inferred |
| 12 | 0x71c31c | (unique, 0x10000046, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x10000046, 1) | (register, 0x4000, 1) | inferred |
| 13 | 0x71c320 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 14 | 0x71c324 | (unique, 0x2b00, 1) = float_less((register, 0x5020, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 15 | 0x71c324 | if ((unique, 0x2b00, 1)) goto (ram, 0x71c330, 1) |  | (ram, 0x71c330, 1), (unique, 0x2b00, 1) | inferred |
| 16 | 0x71c328 | (register, 0x4008, 4) = copy((const, 0x1fa, 4)) | (register, 0x4008, 4) | (const, 0x1fa, 4) | inferred |
| 17 | 0x71c32c | branch((ram, 0x71c404, 1)) |  | (ram, 0x71c404, 1) | inferred |
| 18 | 0x71c334 | (register, 0x4000, 1) = (ram, 0x328750, 8)((register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (register, 0x4008, 8) | inferred |
| 19 | 0x71c338 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 20 | 0x71c338 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 21 | 0x71c344 | (register, 0x5040, 4) = copy((const, 0x41200000, 4)) | (register, 0x5040, 4) | (const, 0x41200000, 4) | inferred |
| 22 | 0x71c348 | (register, 0x5020, 4) = copy((const, 0x41200000, 4)) | (register, 0x5020, 4) | (const, 0x41200000, 4) | inferred |
| 23 | 0x71c348 | if ((unique, 0x1000004b, 1)) goto (ram, 0x71c34c, 1) |  | (ram, 0x71c34c, 1), (unique, 0x1000004b, 1) | inferred |
| 24 | 0x71c348 | (register, 0x5020, 4) = copy((const, 0x40c00000, 4)) | (register, 0x5020, 4) | (const, 0x40c00000, 4) | inferred |
| 25 | 0x71c348 | (unique, 0x1000004b, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x1000004b, 1) | (register, 0x4000, 1) | inferred |
| 26 | 0x71c34c | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 27 | 0x71c350 | (unique, 0x2800, 1) = float_less((register, 0x5020, 4), (register, 0x5000, 4)) | (unique, 0x2800, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 28 | 0x71c350 | if ((unique, 0x2800, 1)) goto (ram, 0x71c374, 1) |  | (ram, 0x71c374, 1), (unique, 0x2800, 1) | inferred |
| 29 | 0x71c354 | (register, 0x5020, 4) = copy((const, 0x40400000, 4)) | (register, 0x5020, 4) | (const, 0x40400000, 4) | inferred |
| 30 | 0x71c35c | (unique, 0x2b00, 1) = float_less((const, 0x40400000, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (const, 0x40400000, 4), (register, 0x5000, 4) | inferred |
| 31 | 0x71c35c | if ((unique, 0x2b00, 1)) goto (ram, 0x71c37c, 1) |  | (ram, 0x71c37c, 1), (unique, 0x2b00, 1) | inferred |
| 32 | 0x71c364 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 33 | 0x71c364 | (unique, 0x10000075, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000075, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 34 | 0x71c364 | (unique, 0x1000015d, 8) = ptrsub((unique, 0x10000075, 8), (const, 0x130, 8)) | (unique, 0x1000015d, 8) | (unique, 0x10000075, 8), (const, 0x130, 8) | inferred |
| 35 | 0x71c364 | (unique, 0x100001d5, 8) = ptrsub((unique, 0x1000015d, 8), (const, 0x0, 8)) | (unique, 0x100001d5, 8) | (unique, 0x1000015d, 8), (const, 0x0, 8) | inferred |
| 36 | 0x71c364 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001d5, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001d5, 8), (const, 0x8, 8) | inferred |
| 37 | 0x71c368 | (register, 0x5020, 4) = copy((const, 0xbf4ccccd, 4)) | (register, 0x5020, 4) | (const, 0xbf4ccccd, 4) | inferred |
| 38 | 0x71c36c | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0xbf4ccccd, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0xbf4ccccd, 4) | inferred |
| 39 | 0x71c370 | if ((register, 0x100, 1)) goto (ram, 0x71c37c, 1) |  | (ram, 0x71c37c, 1), (register, 0x100, 1) | inferred |
| 40 | 0x71c374 | (register, 0x4008, 4) = copy((const, 0x1fb, 4)) | (register, 0x4008, 4) | (const, 0x1fb, 4) | inferred |
| 41 | 0x71c378 | branch((ram, 0x71c404, 1)) |  | (ram, 0x71c404, 1) | inferred |
| 42 | 0x71c37c | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 43 | 0x71c37c | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 44 | 0x71c37c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 45 | 0x71c388 | (register, 0x4000, 4) = (ram, 0x328d60, 8)((register, 0x4008, 8), (unique, 0x10000269, 8)) | (register, 0x4000, 4) | (ram, 0x328d60, 8), (register, 0x4008, 8), (unique, 0x10000269, 8) | inferred |
| 46 | 0x71c388 | (register, 0x5000, 4) = indirect((const, 0x0, 4), (const, 0xd7, 4)) | (register, 0x5000, 4) | (const, 0x0, 4), (const, 0xd7, 4) | inferred |
| 47 | 0x71c388 | (register, 0x5020, 4) = indirect((register, 0x5020, 4), (const, 0xd7, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0xd7, 4) | inferred |
| 48 | 0x71c388 | (register, 0x5040, 4) = indirect((register, 0x5040, 4), (const, 0xd7, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0xd7, 4) | inferred |
| 49 | 0x71c388 | (unique, 0x10000269, 8) = cast((register, 0x40a8, 8)) | (unique, 0x10000269, 8) | (register, 0x40a8, 8) | inferred |
| 50 | 0x71c3a8 | goto *((register, 0x4000, 4)) |  | (register, 0x4000, 4) | inferred |
| 51 | 0x71c3a8 | (unique, 0x1000025d, 4) = copy((register, 0x5000, 4)) | (unique, 0x1000025d, 4) | (register, 0x5000, 4) | inferred |
| 52 | 0x71c3ac | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 53 | 0x71c3ac | (unique, 0x1000008d, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x1000008d, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 54 | 0x71c3ac | (unique, 0x1000016d, 8) = ptrsub((unique, 0x1000008d, 8), (const, 0x0, 8)) | (unique, 0x1000016d, 8) | (unique, 0x1000008d, 8), (const, 0x0, 8) | inferred |
| 55 | 0x71c3ac | (unique, 0x100001e5, 8) = ptrsub((unique, 0x1000016d, 8), (const, 0x0, 8)) | (unique, 0x100001e5, 8) | (unique, 0x1000016d, 8), (const, 0x0, 8) | inferred |
| 56 | 0x71c3ac | (unique, 0xc200, 8) = ptrsub((unique, 0x100001e5, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100001e5, 8), (const, 0x18, 8) | inferred |
| 57 | 0x71c3b0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 58 | 0x71c3b0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 59 | 0x71c3b0 | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 60 | 0x71c3b0 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0x1a2300, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 61 | 0x71c3b4 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 62 | 0x71c3b4 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 63 | 0x71c3b8 | branch((ram, 0x71c3f8, 1)) |  | (ram, 0x71c3f8, 1) | inferred |
| 64 | 0x71c3c0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 65 | 0x71c3c0 | (unique, 0x100000b5, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x100000b5, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 66 | 0x71c3c0 | (unique, 0x1000017d, 8) = ptrsub((unique, 0x100000b5, 8), (const, 0x0, 8)) | (unique, 0x1000017d, 8) | (unique, 0x100000b5, 8), (const, 0x0, 8) | inferred |
| 67 | 0x71c3c0 | (unique, 0x100001f5, 8) = ptrsub((unique, 0x1000017d, 8), (const, 0x0, 8)) | (unique, 0x100001f5, 8) | (unique, 0x1000017d, 8), (const, 0x0, 8) | inferred |
| 68 | 0x71c3c0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001f5, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100001f5, 8), (const, 0x18, 8) | inferred |
| 69 | 0x71c3c4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100000c5, 8) | exact |
| 70 | 0x71c3c4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 71 | 0x71c3c4 | (unique, 0x100000c5, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000c5, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 72 | 0x71c3c4 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 73 | 0x71c3c8 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 74 | 0x71c3c8 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 75 | 0x71c3cc | branch((ram, 0x71c3dc, 1)) |  | (ram, 0x71c3dc, 1) | inferred |
| 76 | 0x71c3d0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 77 | 0x71c3d0 | (unique, 0x100000dd, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x100000dd, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 78 | 0x71c3d0 | (unique, 0x1000018d, 8) = ptrsub((unique, 0x100000dd, 8), (const, 0x0, 8)) | (unique, 0x1000018d, 8) | (unique, 0x100000dd, 8), (const, 0x0, 8) | inferred |
| 79 | 0x71c3d0 | (unique, 0x10000205, 8) = ptrsub((unique, 0x1000018d, 8), (const, 0x0, 8)) | (unique, 0x10000205, 8) | (unique, 0x1000018d, 8), (const, 0x0, 8) | inferred |
| 80 | 0x71c3d0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000205, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000205, 8), (const, 0x18, 8) | inferred |
| 81 | 0x71c3d4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 82 | 0x71c3d4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 83 | 0x71c3d4 | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 84 | 0x71c3d4 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0x1a2300, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 85 | 0x71c3d8 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 86 | 0x71c3d8 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 87 | 0x71c3dc | (register, 0x5000, 4) = float_neg((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 88 | 0x71c3dc | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 89 | 0x71c3dc | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 90 | 0x71c3dc | (register, 0x5040, 4) = phi((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 91 | 0x71c3e0 | (register, 0x5020, 4) = float_neg((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 92 | 0x71c3e4 | (register, 0x5040, 4) = float_neg((register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4) | inferred |
| 93 | 0x71c3e8 | branch((ram, 0x71c3f8, 1)) |  | (ram, 0x71c3f8, 1) | inferred |
| 94 | 0x71c3ec | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 95 | 0x71c3ec | (unique, 0x10000105, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x10000105, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 96 | 0x71c3ec | (unique, 0x1000019d, 8) = ptrsub((unique, 0x10000105, 8), (const, 0x0, 8)) | (unique, 0x1000019d, 8) | (unique, 0x10000105, 8), (const, 0x0, 8) | inferred |
| 97 | 0x71c3ec | (unique, 0x10000215, 8) = ptrsub((unique, 0x1000019d, 8), (const, 0x0, 8)) | (unique, 0x10000215, 8) | (unique, 0x1000019d, 8), (const, 0x0, 8) | inferred |
| 98 | 0x71c3ec | (unique, 0xc200, 8) = ptrsub((unique, 0x10000215, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000215, 8), (const, 0x18, 8) | inferred |
| 99 | 0x71c3f0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000115, 8) | exact |
| 100 | 0x71c3f0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 101 | 0x71c3f0 | (unique, 0x10000115, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000115, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 102 | 0x71c3f0 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 103 | 0x71c3f4 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 104 | 0x71c3f4 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 105 | 0x71c3f8 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4), (unique, 0x1000025d, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)... | inferred |
| 106 | 0x71c3f8 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4)... | inferred |
| 107 | 0x71c3f8 | (register, 0x5040, 4) = phi((register, 0x5040, 4), (register, 0x5040, 4), (register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4), (register, 0x5040, 4)... | inferred |
| 108 | 0x71c3f8 | (register, 0x4008, 4) = copy((const, 0x1f6, 4)) | (register, 0x4008, 4) | (const, 0x1f6, 4) | inferred |
| 109 | 0x71c3fc | *((unique, 0x100001ad, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x100001ad, 8), (register, 0x5000, 4) | exact |
| 110 | 0x71c3fc | *((unique, 0x282500, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | exact |
| 111 | 0x71c3fc | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 112 | 0x71c3fc | (unique, 0x10000135, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000135, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 113 | 0x71c3fc | (unique, 0x1000013d, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0x1000013d, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 114 | 0x71c3fc | (unique, 0x100001ad, 8) = ptrsub((unique, 0x10000135, 8), (const, 0x0, 8)) | (unique, 0x100001ad, 8) | (unique, 0x10000135, 8), (const, 0x0, 8) | inferred |
| 115 | 0x71c3fc | (unique, 0x100001b5, 8) = ptrsub((unique, 0x1000013d, 8), (const, 0x0, 8)) | (unique, 0x100001b5, 8) | (unique, 0x1000013d, 8), (const, 0x0, 8) | inferred |
| 116 | 0x71c3fc | (unique, 0x282500, 8) = ptrsub((unique, 0x100001b5, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x100001b5, 8), (const, 0x4, 8) | inferred |
| 117 | 0x71c400 | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 118 | 0x71c400 | (unique, 0x1000014d, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0x1000014d, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 119 | 0x71c400 | (unique, 0x100001c5, 8) = ptrsub((unique, 0x1000014d, 8), (const, 0x0, 8)) | (unique, 0x100001c5, 8) | (unique, 0x1000014d, 8), (const, 0x0, 8) | inferred |
| 120 | 0x71c400 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001c5, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001c5, 8), (const, 0x8, 8) | inferred |
| 121 | 0x71c404 | (register, 0x4008, 4) = phi((register, 0x4008, 4), (register, 0x4008, 4), (register, 0x4008, 4)) | (register, 0x4008, 4) | (register, 0x4008, 4), (register, 0x4008, 4), (register, 0x4008, 4) | inferred |
| 122 | 0x71c414 | (register, 0x4000, 8) = (ram, 0x71c108, 8)((register, 0x4000, 8), (register, 0x4008, 4)) | (register, 0x4000, 8) | (ram, 0x71c108, 8), (register, 0x4000, 8), (register, 0x4008, 4) | inferred |
| 123 | 0x71c414 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 18 | **Edges:** 27

```mermaid
flowchart TD
    BB0["Block 0\n0x71c2d8\n0x71c31c"]
    BB1["Block 1\n0x71c31c\n0x71c31c"]
    BB2["Block 2\n0x71c320\n0x71c324"]
    BB3["Block 3\n0x71c328\n0x71c32c"]
    BB4["Block 4\n0x71c330\n0x71c348"]
    BB5["Block 5\n0x71c348\n0x71c348"]
    BB6["Block 6\n0x71c34c\n0x71c350"]
    BB7["Block 7\n0x71c354\n0x71c35c"]
    BB8["Block 8\n0x71c360\n0x71c370"]
    BB9["Block 9\n0x71c374\n0x71c378"]
    BB10["Block 10\n0x71c37c\n0x71c3a8"]
    BB11["Block 11\n0x71c3ec\n0x71c3f4"]
    BB12["Block 12\n0x71c3d0\n0x71c3d8"]
    BB13["Block 13\n0x71c3c0\n0x71c3cc"]
    BB14["Block 14\n0x71c3dc\n0x71c3e8"]
    BB15["Block 15\n0x71c3ac\n0x71c3b8"]
    BB16["Block 16\n0x71c3f8\n0x71c400"]
    BB17["Block 17\n0x71c404\n0x71c414"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB17
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB9
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB17
    BB10 -->|"switch case"| BB15
    BB10 -->|"switch case"| BB13
    BB10 -->|"switch case"| BB12
    BB10 -->|"switch case"| BB11
    BB10 -->|"switch case"| BB16
    BB11 -->|"fallthrough"| BB16
    BB12 -->|"fallthrough"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"fallthrough"| BB16
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"fallthrough"| BB17
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x71c2d8 | 0x71c31c | 0 | 2 |
| 1 | 0x71c31c | 0x71c31c | 1 | 1 |
| 2 | 0x71c320 | 0x71c324 | 2 | 2 |
| 3 | 0x71c328 | 0x71c32c | 1 | 1 |
| 4 | 0x71c330 | 0x71c348 | 1 | 2 |
| 5 | 0x71c348 | 0x71c348 | 1 | 1 |
| 6 | 0x71c34c | 0x71c350 | 2 | 2 |
| 7 | 0x71c354 | 0x71c35c | 1 | 2 |
| 8 | 0x71c360 | 0x71c370 | 1 | 2 |
| 9 | 0x71c374 | 0x71c378 | 2 | 1 |
| 10 | 0x71c37c | 0x71c3a8 | 2 | 5 |
| 11 | 0x71c3ec | 0x71c3f4 | 1 | 1 |
| 12 | 0x71c3d0 | 0x71c3d8 | 1 | 1 |
| 13 | 0x71c3c0 | 0x71c3cc | 1 | 1 |
| 14 | 0x71c3dc | 0x71c3e8 | 2 | 1 |
| 15 | 0x71c3ac | 0x71c3b8 | 1 | 1 |
| 16 | 0x71c3f8 | 0x71c400 | 4 | 1 |
| 17 | 0x71c404 | 0x71c414 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 17 | **Edges:** 24

```mermaid
flowchart TD
    BB0["Block 0\n0x71c2d8\n0x71c327"]
    BB1["Block 1\n0x71c328\n0x71c32f"]
    BB2["Block 2\n0x71c330\n0x71c353"]
    BB3["Block 3\n0x71c354\n0x71c35f"]
    BB4["Block 4\n0x71c360\n0x71c373"]
    BB5["Block 5\n0x71c374\n0x71c37b"]
    BB6["Block 6\n0x71c37c\n0x71c393"]
    BB7["Block 7\n0x71c394\n0x71c3a7"]
    BB8["Block 8\n0x71c3a8\n0x71c3ab"]
    BB9["Block 9\n0x71c3ac\n0x71c3bb"]
    BB10["Block 10\n0x71c3bc\n0x71c3bf"]
    BB11["Block 11\n0x71c3c0\n0x71c3cf"]
    BB12["Block 12\n0x71c3d0\n0x71c3db"]
    BB13["Block 13\n0x71c3dc\n0x71c3eb"]
    BB14["Block 14\n0x71c3ec\n0x71c3f7"]
    BB15["Block 15\n0x71c3f8\n0x71c403"]
    BB16["Block 16\n0x71c404\n0x71c417"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB16
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB16
    BB6 -->|"CONDITIONAL JUMP"| BB10
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"COMPUTED JUMP"| BB9
    BB8 -->|"COMPUTED JUMP"| BB11
    BB8 -->|"COMPUTED JUMP"| BB12
    BB8 -->|"COMPUTED JUMP"| BB14
    BB9 -->|"UNCONDITIONAL JUMP"| BB15
    BB10 -->|"UNCONDITIONAL JUMP"| BB15
    BB11 -->|"UNCONDITIONAL JUMP"| BB13
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB15
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x71c2d8 | 0x71c327 | 20 |
| 1 | 0x71c328 | 0x71c32f | 2 |
| 2 | 0x71c330 | 0x71c353 | 9 |
| 3 | 0x71c354 | 0x71c35f | 3 |
| 4 | 0x71c360 | 0x71c373 | 5 |
| 5 | 0x71c374 | 0x71c37b | 2 |
| 6 | 0x71c37c | 0x71c393 | 6 |
| 7 | 0x71c394 | 0x71c3a7 | 5 |
| 8 | 0x71c3a8 | 0x71c3ab | 1 |
| 9 | 0x71c3ac | 0x71c3bb | 4 |
| 10 | 0x71c3bc | 0x71c3bf | 1 |
| 11 | 0x71c3c0 | 0x71c3cf | 4 |
| 12 | 0x71c3d0 | 0x71c3db | 3 |
| 13 | 0x71c3dc | 0x71c3eb | 4 |
| 14 | 0x71c3ec | 0x71c3f7 | 3 |
| 15 | 0x71c3f8 | 0x71c403 | 3 |
| 16 | 0x71c404 | 0x71c417 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 7 | 8 |
| 6 | 9 |
| 7 | 10 |
| 10 | 11 |
| 10 | 12 |
| 10 | 13 |
| 10 | 14 |
| 10 | 15 |
| 10 | 16 |
| 2 | 17 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 10 | — | 5 | 0..4 | 15, 13, 12, 11, 16 | out_edges=5 |
| jump_table_candidate | 10 | 0x71c3a8 | None | unknown |  | LOAD |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexHitPedWithCar * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32a800, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x328750, 8) |
| call_arg | callee: (ram, 0x328750, 8) |
| call_arg | callee: (ram, 0x328d60, 8) |
| global_write | addr: (unique, 0x100001ad, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x71c108, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    CreateFirstSubTask["CreateFirstSubTask"]
    ComputePedHitSide_callee["ComputePedHitSide"]
    CreateFirstSubTask -->|"call"| ComputePedHitSide_callee
    IsPlayer_callee["IsPlayer"]
    CreateFirstSubTask -->|"call"| IsPlayer_callee
    IsPlayer_callee["IsPlayer"]
    CreateFirstSubTask -->|"call"| IsPlayer_callee
    ComputeEntityHitSide_callee["ComputeEntityHitSide"]
    CreateFirstSubTask -->|"call"| ComputeEntityHitSide_callee
    CreateSubTask_callee["CreateSubTask"]
    CreateFirstSubTask -->|"call"| CreateSubTask_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ComputePedHitSide` | `CPedGeometryAnalyser` | `0x32a800` | `0x71c2fc` | No | Yes | ComputePedHitSide |
| `IsPlayer` | `CPed` | `0x328750` | `0x71c308` | No | Yes | IsPlayer |
| `IsPlayer` | `CPed` | `0x328750` | `0x71c334` | No | Yes | IsPlayer |
| `ComputeEntityHitSide` | `CPedGeometryAnalyser` | `0x328d60` | `0x71c388` | No | Yes | ComputeEntityHitSide |
| `CreateSubTask` | `CTaskComplexHitPedWithCar` | `0x71c108` | `0x71c414` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x881a18` | — | — | INDIRECTION | No | Yes |
| `0x8f6360` | — | — | DATA | No | Yes |
| `0x937b88` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskComplexHitPedWithCar::CreateFirstSubTask | CTaskComplexHitPedWithCar | WRITE | Yes | Yes |

## Class Context: `CTaskComplexHitPedWithCar`

```mermaid
classDiagram
    class CTaskComplexHitPedWithCar {
        CTaskComplex super_CTaskComplex
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CreateTask()
        ComputeEvasiveStepMoveDir()
        CTaskComplexHitPedWithCar()
        CreateTask()
        CTaskComplexHitPedWithCar()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x937b20`
