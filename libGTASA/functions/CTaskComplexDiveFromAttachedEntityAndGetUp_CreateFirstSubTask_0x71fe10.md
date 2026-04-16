# Function: `CreateFirstSubTask`

> **Qualified Name:** `CTaskComplexDiveFromAttachedEntityAndGetUp::CreateFirstSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x71fe10` |
| **Signature** | `CTask * CreateFirstSubTask(CTaskComplexDiveFromAttachedEntityAndGetUp * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexDiveFromAttachedEntityAndGetUp` |
| **Class** | `CTaskComplexDiveFromAttachedEntityAndGetUp` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 108 |
| **Body Range** | `0x71fe10` .. `0x71ffbf` |

## Function Metadata

**Comment:**

TaskCollisionResponse.cpp:2663
DWARF DIE: f5a29b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * CreateFirstSubTask(CTaskComplexDiveFromAttachedEntityAndGetUp * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x71fe10
 * Qualified namespace: CTaskComplexDiveFromAttachedEntityAndGetUp
 * Class / struct (namespace): CTaskComplexDiveFromAttachedEntityAndGetUp
 * Signature: CTask * CreateFirstSubTask(CTaskComplexDiveFromAttachedEntityAndGetUp * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ComputeEntityHitSide @ 0x328d60 | CPedGeometryAnalyser
 * CALLEE: ComputeEntityDirs @ 0x31e0d0 | CPedGeometryAnalyser
 * CALLEE: ComputeEntityBoundingBoxPlanes @ 0x323590 | CPedGeometryAnalyser
 * CALLEE: CreateSubTask @ 0x71be5c | CTaskComplexEvasiveDiveAndGetUp
 * TYPE: undefined4 | undefined4
 * TYPE: float | float
 * TYPE: CVector * | CVector
 * TYPE: CMatrix * | CMatrix
 * TYPE: int | int
 * TYPE: CEntity * | CEntity
 * TYPE: CTask * | CTask
 * TYPE: uint | uint
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: CPed * | CPed
 * TYPE: CTaskComplexDiveFromAttachedEntityAndGetUp * | CTaskComplexDiveFromAttachedEntityAndGetUp
 * TYPE: undefined8 | undefined8
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCollisionResponse.cpp:2663
   DWARF DIE: f5a29b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * CreateFirstSubTask(CTaskComplexDiveFromAttachedEntityAndGetUp *
   this, CPed * pPed) */

CTask * __thiscall
CTaskComplexDiveFromAttachedEntityAndGetUp::CreateFirstSubTask
          (CTaskComplexDiveFromAttachedEntityAndGetUp *this,CPed *pPed)

{
  CSimpleTransform *pCVar1;
  CSimpleTransform *pCVar2;
  RwReal RVar3;
  uint uVar4;
  CTask *pCVar5;
  CEntity *pCVar6;
  int iSubTaskType;
  CMatrix *pCVar7;
  CVector *pCVar8;
  undefined4 uVar9;
  float fVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  float fVar13;
  undefined4 uVar14;
  float fVar15;
  float fStack_a0;
  float local_9c;
  float local_94;
  CVector CStack_90;
  float local_84;
  float fStack_80;
  float local_7c;
  float local_6c;
  float fStack_68;
  float local_64;
  RwV3d RStack_60;
  ulonglong local_54;
  RwReal local_4c;
  ulonglong local_3c;
  RwReal local_34;
  
  pCVar6 = (pPed->super_CPhysical).m_pAttachToEntity;
  if (pCVar6 == (CEntity *)0x0) {
    pCVar7 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    (this->super_CTaskComplexEvasiveDiveAndGetUp).m_vDiveDir.super_RwV3d.z = pCVar7->zy;
    fVar10 = pCVar7->yy;
    (this->super_CTaskComplexEvasiveDiveAndGetUp).m_vDiveDir.super_RwV3d.x = pCVar7->xy;
    (this->super_CTaskComplexEvasiveDiveAndGetUp).m_vDiveDir.super_RwV3d.y = fVar10;
  }
  else {
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: CVector[4] dirs@[DW_OP_breg31(sp): +64]
                       Unresolved local var: int iEntitySide@[???] */
    uVar4 = CPedGeometryAnalyser::ComputeEntityHitSide(pPed,pCVar6);
    CPedGeometryAnalyser::ComputeEntityDirs
              ((pPed->super_CPhysical).m_pAttachToEntity,(CVector *)&RStack_60);
    RVar3 = (&RStack_60)[(int)uVar4].y;
    pCVar8 = &(this->super_CTaskComplexEvasiveDiveAndGetUp).m_vDiveDir;
    (pCVar8->super_RwV3d).x = (&RStack_60)[(int)uVar4].x;
    (pCVar8->super_RwV3d).y = RVar3;
    (this->super_CTaskComplexEvasiveDiveAndGetUp).m_vDiveDir.super_RwV3d.z =
         (&RStack_60)[(int)uVar4].z;
                    /* Begin: inline int32 GetType(CEntity * this) */
                    /* Begin: lexical_block_0_1 - Disjoint
                       Unresolved local var: CVehicle * pVehicle@[???]
                       Begin: inline float DotProduct(CVector * v1, CVector * v2) */
    if ((((uVar4 | 2) == 2) &&
        (pCVar6 = (pPed->super_CPhysical).m_pAttachToEntity, ((byte)pCVar6->m_info & 7) == 2)) &&
       (uVar9 = pCVar6[1].super_CPlaceable.m_transform.m_translate.super_RwV3d.y,
       uVar11 = pCVar6[1].super_CPlaceable.m_transform.m_translate.super_RwV3d.z,
       uVar12 = (this->super_CTaskComplexEvasiveDiveAndGetUp).m_vDiveDir.super_RwV3d.y,
       uVar14 = (this->super_CTaskComplexEvasiveDiveAndGetUp).m_vDiveDir.super_RwV3d.z,
       0.0 < (float)uVar9 * (float)uVar12 +
             (this->super_CTaskComplexEvasiveDiveAndGetUp).m_vDiveDir.super_RwV3d.x *
             pCVar6[1].super_CPlaceable.m_transform.m_translate.super_RwV3d.x +
             (float)uVar11 * (float)uVar14)) {
                    /* Begin: lexical_block_0_1_1 - Disjoint
                       Unresolved local var: CVector[4] normals@[DW_OP_breg31(sp): +16]
                       Unresolved local var: float[4] ds@[DW_OP_breg31(sp): 0]
                       Unresolved local var: float fDistLeft@[???]
                       Unresolved local var: float fDistRight@[???]
                       Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar7 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
      pCVar2 = &(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
      pCVar1 = pCVar2;
      if (pCVar7 != (CMatrix *)0x0) {
        pCVar1 = (CSimpleTransform *)&pCVar7->tx;
      }
      CPedGeometryAnalyser::ComputeEntityBoundingBoxPlanes
                ((pCVar1->m_translate).super_RwV3d.z,pCVar6,&CStack_90,&fStack_a0);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar7 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
      if (pCVar7 != (CMatrix *)0x0) {
        pCVar2 = (CSimpleTransform *)&pCVar7->tx;
      }
      fVar13 = (pCVar2->m_translate).super_RwV3d.x;
      fVar15 = (pCVar2->m_translate).super_RwV3d.y;
      fVar10 = (pCVar2->m_translate).super_RwV3d.z;
      if (ABS(local_94 + fVar15 * fStack_68 + local_6c * fVar13 + local_64 * fVar10) <=
          ABS(local_9c + fStack_80 * fVar15 + fVar13 * local_84 + fVar10 * local_7c)) {
        (this->super_CTaskComplexEvasiveDiveAndGetUp).m_vDiveDir.super_RwV3d.z = local_34;
        local_54 = local_3c;
      }
      else {
        (this->super_CTaskComplexEvasiveDiveAndGetUp).m_vDiveDir.super_RwV3d.z = local_4c;
      }
      (pCVar8->super_RwV3d).x = (RwReal)(int)local_54;
      (pCVar8->super_RwV3d).y = (RwReal)(int)((ulong)local_54 >> 0x20);
      pCVar6 = (pPed->super_CPhysical).m_pAttachToEntity;
      goto joined_r0x0071ff64;
    }
  }
  pCVar6 = (pPed->super_CPhysical).m_pAttachToEntity;
joined_r0x0071ff64:
  if (pCVar6 != (CEntity *)0x0) {
    pPed->m_fAttachHeadingLimit = 6.2831855;
  }
                    /* Begin: inline CTask * CreateFirstSubTask(CTaskComplexEvasiveDiveAndGetUp *
                       this, CPed * pPed) */
  iSubTaskType = 0x1f7;
  if ((this->super_CTaskComplexEvasiveDiveAndGetUp).m_bAchieveHeadingFirst != false) {
    iSubTaskType = 0x386;
  }
  pCVar5 = CTaskComplexEvasiveDiveAndGetUp::CreateSubTask
                     (&this->super_CTaskComplexEvasiveDiveAndGetUp,iSubTaskType);
  return pCVar5;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x71fe10` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x71fe28` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2 | `0x71fe28` | **PTRSUB** | `(unique, 0x10000069, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x71fe28` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000069, 8), (const, 0x150, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x71fe30` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 5 | `0x71fe30` | **CBRANCH** | `` | `(ram, 0x71ff4c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 6 | `0x71fe38` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328d60, 8), (register, 0x4008, 8), (register, 0x4008, 8)` | Direct function call |
| 7 | `0x71fe38` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x71fe38` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x71fe38` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x71fe38` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x71fe38` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x71fe38` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x71fe38` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x71fe38` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x71fe38` | **INDIRECT** | `(stack, 0xffffffffffffffac, 8)` | `(stack, 0xffffffffffffffac, 8), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x71fe38` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x71fe38` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 8)` | `(stack, 0xffffffffffffffc4, 8), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x71fe38` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x71fe3c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 20 | `0x71fe3c` | **PTRSUB** | `(unique, 0x10000079, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x71fe3c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000079, 8), (const, 0x150, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x71fe44` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x71fe50` | **CALL** | `` | `(ram, 0x31e0d0, 8), (register, 0x4040, 8), (unique, 0x100006c6, 8)` | Direct function call |
| 24 | `0x71fe50` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x71fe50` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x71fe50` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x71fe50` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x71fe50` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x71fe50` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x71fe50` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x71fe50` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x71fe50` | **INDIRECT** | `(stack, 0xffffffffffffffac, 8)` | `(stack, 0xffffffffffffffac, 8), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x71fe50` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x71fe50` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 8)` | `(stack, 0xffffffffffffffc4, 8), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x71fe50` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x71fe50` | **CAST** | `(unique, 0x100006c6, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 37 | `0x71fe58` | **PTRSUB** | `(unique, 0x100000a1, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x71fe58` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x100000a1, 8), (unique, 0x10000556, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 39 | `0x71fe58` | **INT_SEXT** | `(unique, 0x10000556, 8)` | `(unique, 0x100006ce, 4)` | Sign-extend integer to a larger bit-width |
| 40 | `0x71fe58` | **INT_SEXT** | `(unique, 0x1000055e, 8)` | `(unique, 0x100006d2, 4)` | Sign-extend integer to a larger bit-width |
| 41 | `0x71fe58` | **CAST** | `(unique, 0x100006ce, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 42 | `0x71fe58` | **CAST** | `(unique, 0x100006d2, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 43 | `0x71fe5c` | **PTRSUB** | `(unique, 0x10000566, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x71fe5c` | **PTRSUB** | `(unique, 0x1000056e, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x71fe5c` | **LOAD** | `(unique, 0x10000576, 4)` | `(const, 0x1b1, 4), (unique, 0x10000566, 8)` | Load value from memory address |
| 46 | `0x71fe5c` | **LOAD** | `(unique, 0x1000057a, 4)` | `(const, 0x1b1, 4), (unique, 0x1000056e, 8)` | Load value from memory address |
| 47 | `0x71fe64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000586, 8), (unique, 0x10000576, 4)` | Store value to memory address |
| 48 | `0x71fe64` | **PTRSUB** | `(unique, 0x100000b1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x71fe64` | **PTRSUB** | `(register, 0x40b0, 8)` | `(unique, 0x100000b1, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x71fe64` | **PTRSUB** | `(unique, 0x1000057e, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x71fe64` | **PTRSUB** | `(unique, 0x10000586, 8)` | `(unique, 0x1000057e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x71fe64` | **PTRSUB** | `(unique, 0x1000058e, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x71fe64` | **PTRSUB** | `(unique, 0x10000596, 8)` | `(unique, 0x1000058e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x71fe64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000596, 8), (unique, 0x1000057a, 4)` | Store value to memory address |
| 55 | `0x71fe68` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000040e, 8)` | Load value from memory address |
| 56 | `0x71fe68` | **PTRSUB** | `(unique, 0x100002ca, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x71fe68` | **PTRADD** | `(unique, 0x10000406, 8)` | `(unique, 0x100002ca, 8), (unique, 0x1000055e, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 58 | `0x71fe68` | **PTRSUB** | `(unique, 0x1000040e, 8)` | `(unique, 0x10000406, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x71fe6c` | **INT_OR** | `(unique, 0x59b00, 4)` | `(register, 0x4000, 4), (const, 0x2, 4)` | Bitwise OR |
| 60 | `0x71fe70` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x59b00, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 61 | `0x71fe74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 62 | `0x71fe74` | **PTRSUB** | `(unique, 0x100000d1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x71fe74` | **PTRSUB** | `(unique, 0x100002da, 8)` | `(unique, 0x100000d1, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x71fe74` | **PTRSUB** | `(unique, 0x1000041e, 8)` | `(unique, 0x100002da, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x71fe74` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000041e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x71fe78` | **CBRANCH** | `` | `(ram, 0x71ff60, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 67 | `0x71fe7c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 68 | `0x71fe7c` | **PTRSUB** | `(unique, 0x100000e1, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x71fe7c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000e1, 8), (const, 0x150, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x71fe80` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 71 | `0x71fe80` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x71fe84` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x100006d6, 1), (const, 0x7, 1)` | Bitwise AND |
| 73 | `0x71fe84` | **CAST** | `(unique, 0x100006d6, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 74 | `0x71fe88` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 75 | `0x71fe8c` | **CBRANCH** | `` | `(ram, 0x71ff60, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 76 | `0x71fe90` | **PTRADD** | `(unique, 0x100000f9, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 77 | `0x71fe90` | **PTRSUB** | `(unique, 0x10000101, 8)` | `(unique, 0x100000f9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x71fe90` | **PTRSUB** | `(unique, 0x1000059e, 8)` | `(unique, 0x10000101, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x71fe90` | **PTRSUB** | `(unique, 0x100005a6, 8)` | `(unique, 0x1000059e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x71fe90` | **PTRSUB** | `(unique, 0x100005ae, 8)` | `(unique, 0x100005a6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x71fe90` | **PTRSUB** | `(unique, 0x100005b6, 8)` | `(unique, 0x100005ae, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x71fe90` | **PTRSUB** | `(unique, 0x100005be, 8)` | `(unique, 0x10000101, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x71fe90` | **PTRSUB** | `(unique, 0x100005c6, 8)` | `(unique, 0x100005be, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x71fe90` | **PTRSUB** | `(unique, 0x100005ce, 8)` | `(unique, 0x100005c6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x71fe90` | **PTRSUB** | `(unique, 0x100005d6, 8)` | `(unique, 0x100005ce, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x71fe90` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100005b6, 8)` | Load value from memory address |
| 87 | `0x71fe90` | **LOAD** | `(register, 0x5024, 4)` | `(const, 0x1b1, 4), (unique, 0x100005d6, 8)` | Load value from memory address |
| 88 | `0x71fe94` | **PTRSUB** | `(unique, 0x100005de, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x71fe94` | **PTRSUB** | `(unique, 0x100005e6, 8)` | `(unique, 0x100005de, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x71fe94` | **PTRSUB** | `(unique, 0x100005ee, 8)` | `(unique, 0x100005e6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x71fe94` | **PTRSUB** | `(unique, 0x100005f6, 8)` | `(unique, 0x100005ee, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x71fe94` | **PTRSUB** | `(unique, 0x100005fe, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x71fe94` | **PTRSUB** | `(unique, 0x10000606, 8)` | `(unique, 0x100005fe, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x71fe94` | **PTRSUB** | `(unique, 0x1000060e, 8)` | `(unique, 0x10000606, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x71fe94` | **PTRSUB** | `(unique, 0x10000616, 8)` | `(unique, 0x1000060e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x71fe94` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100005f6, 8)` | Load value from memory address |
| 97 | `0x71fe94` | **LOAD** | `(register, 0x5044, 4)` | `(const, 0x1b1, 4), (unique, 0x10000616, 8)` | Load value from memory address |
| 98 | `0x71fe98` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000044e, 8)` | Load value from memory address |
| 99 | `0x71fe98` | **PTRADD** | `(unique, 0x10000121, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 100 | `0x71fe98` | **PTRSUB** | `(unique, 0x10000129, 8)` | `(unique, 0x10000121, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x71fe98` | **PTRSUB** | `(unique, 0x10000139, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x71fe98` | **PTRSUB** | `(unique, 0x10000312, 8)` | `(unique, 0x10000139, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x71fe98` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000129, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x71fe98` | **PTRSUB** | `(unique, 0x1000044e, 8)` | `(unique, 0x10000312, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x71fe9c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000322, 8)` | Load value from memory address |
| 106 | `0x71fe9c` | **PTRSUB** | `(unique, 0x10000141, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x71fe9c` | **PTRSUB** | `(unique, 0x10000151, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x71fe9c` | **PTRSUB** | `(unique, 0x10000322, 8)` | `(unique, 0x10000151, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x71fe9c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000141, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x71fea0` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(unique, 0x100006d7, 4), (unique, 0x100006db, 4)` | Floating-point multiplication |
| 111 | `0x71fea0` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(unique, 0x100006df, 4), (unique, 0x100006e3, 4)` | Floating-point multiplication |
| 112 | `0x71fea0` | **CAST** | `(unique, 0x100006d7, 4)` | `(register, 0x5020, 4)` | Type cast without changing bit representation |
| 113 | `0x71fea0` | **CAST** | `(unique, 0x100006db, 4)` | `(register, 0x5040, 4)` | Type cast without changing bit representation |
| 114 | `0x71fea0` | **CAST** | `(unique, 0x100006df, 4)` | `(register, 0x5024, 4)` | Type cast without changing bit representation |
| 115 | `0x71fea0` | **CAST** | `(unique, 0x100006e3, 4)` | `(register, 0x5044, 4)` | Type cast without changing bit representation |
| 116 | `0x71fea4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 117 | `0x71fea4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 118 | `0x71feac` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5024, 4)` | Floating-point addition |
| 119 | `0x71feb4` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 120 | `0x71feb4` | **CBRANCH** | `` | `(ram, 0x71ff60, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 121 | `0x71feb8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 122 | `0x71feb8` | **PTRSUB** | `(unique, 0x10000159, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x71feb8` | **PTRSUB** | `(unique, 0x10000332, 8)` | `(unique, 0x10000159, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x71feb8` | **PTRSUB** | `(unique, 0x10000456, 8)` | `(unique, 0x10000332, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x71feb8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000456, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x71febc` | **PTRSUB** | `(unique, 0x10000169, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x71febc` | **PTRSUB** | `(unique, 0x10000342, 8)` | `(unique, 0x10000169, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x71febc` | **PTRSUB** | `(unique, 0x10000466, 8)` | `(unique, 0x10000342, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x71febc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000466, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x71fec0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x71fec8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x71fecc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 133 | `0x71fed0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 134 | `0x71fed0` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100006ae, 8), (unique, 0x100006b6, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 135 | `0x71fed0` | **COPY** | `(unique, 0x100006ae, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 136 | `0x71fed0` | **COPY** | `(unique, 0x100006b6, 8)` | `(unique, 0x100006e7, 8)` | Direct copy/assignment of a value |
| 137 | `0x71fed0` | **CAST** | `(unique, 0x100006e7, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 138 | `0x71fed4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 139 | `0x71fed4` | **PTRSUB** | `(unique, 0x10000189, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x71fed4` | **PTRSUB** | `(unique, 0x10000352, 8)` | `(unique, 0x10000189, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x71fed4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000352, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x71fed8` | **CALL** | `` | `(ram, 0x323590, 8), (register, 0x5000, 4), (register, 0x4000, 8), (un...` | Direct function call |
| 143 | `0x71fed8` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x71fed8` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x71fed8` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x71fed8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x71fed8` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x71fed8` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x71fed8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x71fed8` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x71fed8` | **INDIRECT** | `(stack, 0xffffffffffffffac, 8)` | `(stack, 0xffffffffffffffac, 8), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x71fed8` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x71fed8` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 8)` | `(stack, 0xffffffffffffffc4, 8), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x71fed8` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x71fedc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 156 | `0x71fedc` | **PTRSUB** | `(unique, 0x10000199, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x71fedc` | **PTRSUB** | `(unique, 0x10000362, 8)` | `(unique, 0x10000199, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x71fedc` | **PTRSUB** | `(unique, 0x1000047e, 8)` | `(unique, 0x10000362, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x71fedc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000047e, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x71feec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x71fef0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 162 | `0x71fef4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 163 | `0x71fef4` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000069e, 8), (unique, 0x100006a6, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 164 | `0x71fef4` | **COPY** | `(unique, 0x1000069e, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 165 | `0x71fef4` | **COPY** | `(unique, 0x100006a6, 8)` | `(unique, 0x100006ef, 8)` | Direct copy/assignment of a value |
| 166 | `0x71fef4` | **CAST** | `(unique, 0x100006ef, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 167 | `0x71fef8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1000048e, 8)` | Load value from memory address |
| 168 | `0x71fef8` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 169 | `0x71fef8` | **PTRSUB** | `(unique, 0x100001b1, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x71fef8` | **PTRSUB** | `(unique, 0x100001b9, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x71fef8` | **PTRSUB** | `(unique, 0x10000372, 8)` | `(unique, 0x100001b1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x71fef8` | **PTRSUB** | `(unique, 0x1000037a, 8)` | `(unique, 0x100001b9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x71fef8` | **PTRSUB** | `(unique, 0x1000048e, 8)` | `(unique, 0x10000372, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x71fef8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000037a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x71fefc` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffff80, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 176 | `0x71ff00` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (stack, 0xffffffffffffff98, 4)` | Floating-point multiplication |
| 177 | `0x71ff08` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (stack, 0xffffffffffffff7c, 4)` | Floating-point multiplication |
| 178 | `0x71ff08` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 179 | `0x71ff0c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 180 | `0x71ff0c` | **PTRSUB** | `(unique, 0x100001c9, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x71ff0c` | **PTRSUB** | `(unique, 0x1000038a, 8)` | `(unique, 0x100001c9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x71ff0c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000038a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x71ff10` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff94, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 184 | `0x71ff10` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 185 | `0x71ff1c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (stack, 0xffffffffffffff84, 4)` | Floating-point multiplication |
| 186 | `0x71ff1c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 187 | `0x71ff20` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff9c, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 188 | `0x71ff20` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 189 | `0x71ff24` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff64, 4), (register, 0x5000, 4)` | Floating-point addition |
| 190 | `0x71ff28` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffff6c, 4), (register, 0x5020, 4)` | Floating-point addition |
| 191 | `0x71ff2c` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 192 | `0x71ff30` | **FLOAT_ABS** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point absolute value |
| 193 | `0x71ff34` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 194 | `0x71ff38` | **CBRANCH** | `` | `(ram, 0x71ffa4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 195 | `0x71ff40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffb4, 4)` | Store value to memory address |
| 196 | `0x71ff40` | **PTRSUB** | `(unique, 0x100001d9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x71ff40` | **PTRSUB** | `(unique, 0x1000039a, 8)` | `(unique, 0x100001d9, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x71ff40` | **PTRSUB** | `(unique, 0x100004a6, 8)` | `(unique, 0x1000039a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x71ff40` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004a6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x71ff48` | **BRANCH** | `` | `(ram, 0x71ffb0, 1)` | Unconditional jump to target address |
| 201 | `0x71ff4c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 202 | `0x71ff4c` | **PTRSUB** | `(unique, 0x100001e9, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x71ff4c` | **PTRSUB** | `(unique, 0x100003aa, 8)` | `(unique, 0x100001e9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x71ff4c` | **PTRSUB** | `(unique, 0x100004b6, 8)` | `(unique, 0x100003aa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x71ff4c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100004b6, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x71ff50` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 207 | `0x71ff50` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x71ff54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 209 | `0x71ff54` | **PTRSUB** | `(unique, 0x10000201, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x71ff54` | **PTRSUB** | `(unique, 0x100003ba, 8)` | `(unique, 0x10000201, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x71ff54` | **PTRSUB** | `(unique, 0x100004c6, 8)` | `(unique, 0x100003ba, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x71ff54` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004c6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x71ff58` | **PTRSUB** | `(unique, 0x1000061e, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x71ff58` | **PTRSUB** | `(unique, 0x10000626, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x71ff58` | **LOAD** | `(unique, 0x1000062e, 4)` | `(const, 0x1b1, 4), (unique, 0x1000061e, 8)` | Load value from memory address |
| 216 | `0x71ff58` | **LOAD** | `(unique, 0x10000632, 4)` | `(const, 0x1b1, 4), (unique, 0x10000626, 8)` | Load value from memory address |
| 217 | `0x71ff5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000064e, 8), (unique, 0x1000062e, 4)` | Store value to memory address |
| 218 | `0x71ff5c` | **PTRSUB** | `(unique, 0x10000636, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x71ff5c` | **PTRSUB** | `(unique, 0x1000063e, 8)` | `(unique, 0x10000636, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x71ff5c` | **PTRSUB** | `(unique, 0x10000646, 8)` | `(unique, 0x1000063e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x71ff5c` | **PTRSUB** | `(unique, 0x1000064e, 8)` | `(unique, 0x10000646, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x71ff5c` | **PTRSUB** | `(unique, 0x10000656, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x71ff5c` | **PTRSUB** | `(unique, 0x1000065e, 8)` | `(unique, 0x10000656, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x71ff5c` | **PTRSUB** | `(unique, 0x10000666, 8)` | `(unique, 0x1000065e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x71ff5c` | **PTRSUB** | `(unique, 0x1000066e, 8)` | `(unique, 0x10000666, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x71ff5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000066e, 8), (unique, 0x10000632, 4)` | Store value to memory address |
| 227 | `0x71ff60` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 228 | `0x71ff60` | **PTRSUB** | `(unique, 0x10000231, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 229 | `0x71ff60` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000231, 8), (const, 0x150, 8)` | Pointer subtraction or struct field offset access |
| 230 | `0x71ff64` | **INT_NOTEQUAL** | `(unique, 0x10000299, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 231 | `0x71ff64` | **CBRANCH** | `` | `(ram, 0x71ff74, 1), (unique, 0x10000299, 1)` | Conditional branch based on boolean condition |
| 232 | `0x71ff64` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 233 | `0x71ff70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x40c90fdb, 4)` | Store value to memory address |
| 234 | `0x71ff70` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x95c, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x71ff74` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 236 | `0x71ff74` | **PTRSUB** | `(unique, 0x10000249, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 237 | `0x71ff74` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000249, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 238 | `0x71ff80` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 239 | `0x71ff88` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 240 | `0x71ff88` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4040, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 241 | `0x71ff88` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x1f7, 4)` | Direct copy/assignment of a value |
| 242 | `0x71ff88` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x386, 4)` | Direct copy/assignment of a value |
| 243 | `0x71ff8c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x71be5c, 8), (unique, 0x10000707, 8), (unique, 0x3b200, 4)` | Direct function call |
| 244 | `0x71ff8c` | **PTRSUB** | `(unique, 0x10000707, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 245 | `0x71ffa0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 246 | `0x71ffa8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffcc, 4)` | Store value to memory address |
| 247 | `0x71ffa8` | **PTRSUB** | `(unique, 0x10000259, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 248 | `0x71ffa8` | **PTRSUB** | `(unique, 0x100003e2, 8)` | `(unique, 0x10000259, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 249 | `0x71ffa8` | **PTRSUB** | `(unique, 0x100004d6, 8)` | `(unique, 0x100003e2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 250 | `0x71ffa8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004d6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 251 | `0x71ffac` | **COPY** | `(unique, 0x100006be, 8)` | `(stack, 0xffffffffffffffc4, 8)` | Direct copy/assignment of a value |
| 252 | `0x71ffb0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000067e, 8), (unique, 0x100006ff, 4)` | Store value to memory address |
| 253 | `0x71ffb0` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(stack, 0xffffffffffffffac, 8), (unique, 0x100006be, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 254 | `0x71ffb0` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 255 | `0x71ffb0` | **SUBPIECE** | `(register, 0x4044, 4)` | `(unique, 0x10000696, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 256 | `0x71ffb0` | **PTRSUB** | `(unique, 0x10000676, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 257 | `0x71ffb0` | **PTRSUB** | `(unique, 0x1000067e, 8)` | `(unique, 0x10000676, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 258 | `0x71ffb0` | **PTRSUB** | `(unique, 0x10000686, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 259 | `0x71ffb0` | **PTRSUB** | `(unique, 0x1000068e, 8)` | `(unique, 0x10000686, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 260 | `0x71ffb0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000068e, 8), (unique, 0x10000703, 4)` | Store value to memory address |
| 261 | `0x71ffb0` | **INT_RIGHT** | `(unique, 0x10000696, 8)` | `(unique, 0x100006f7, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 262 | `0x71ffb0` | **CAST** | `(unique, 0x100006f7, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 263 | `0x71ffb0` | **CAST** | `(unique, 0x100006ff, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 264 | `0x71ffb0` | **CAST** | `(unique, 0x10000703, 4)` | `(register, 0x4044, 4)` | Type cast without changing bit representation |
| 265 | `0x71ffb4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 266 | `0x71ffb4` | **PTRSUB** | `(unique, 0x10000271, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 267 | `0x71ffb4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000271, 8), (const, 0x150, 8)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CAST | Type cast without changing bit representation |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| STORE | Store value to memory address |
| INT_OR | Bitwise OR |
| INT_AND | Bitwise AND |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESS | Floating-point less-than |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| FLOAT_ABS | Floating-point absolute value |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar14 | (register, 0x5044, 4) | ? | — | 1398 | 1432 | 34 |
| fVar13 | (register, 0x5040, 4) | ? | — | 261 | 296 | 35 |
| uVar12 | (register, 0x5040, 4) | ? | — | 1397 | 1430 | 33 |
| uVar11 | (register, 0x5024, 4) | ? | — | 1387 | 1431 | 44 |
| fVar10 | (unique, 0x10000632, 4) | ? | — | 1402 | 1411 | 9 |
| fVar10 | (register, 0x5020, 4) | ? | — | 291 | 312 | 21 |
| uVar9 | (register, 0x5020, 4) | ? | — | 1386 | 1429 | 43 |
| pCVar8 | (register, 0x40b0, 8) | ? | — | 1278 | 1416 | 138 |
| pCVar7 | (register, 0x4040, 8) | ? | — | 430 | 1400 | 970 |
| pCVar7 | (register, 0x4040, 8) | ? | — | 162 | 1238 | 1076 |
| pCVar7 | (register, 0x4040, 8) | ? | — | 208 | 1243 | 1035 |
| iSubTaskType | (unique, 0x3b200, 4) | ? | — | 384 | 520 | 136 |
| iSubTaskType | (register, 0x4040, 4) | ? | — | 520 | 662 | 142 |
| iSubTaskType | (register, 0x4048, 4) | ? | — | 520 | 677 | 157 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 88 | 1226 | 1138 |
| pCVar6 | (register, 0x4008, 8) | ? | — | 28 | 34 | 6 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 427 | 1274 | 847 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 426 | 1274 | 848 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 359 | 1274 | 915 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 384 | 411 | 27 |
| uVar4 | (register, 0x4000, 4) | ? | — | 34 | 1427 | 1393 |
| RVar3 | (unique, 0x1000057a, 4) | ? | — | 1371 | 1376 | 5 |
| pCVar2 | (unique, 0x23700, 8) | ? | — | 1358 | 1422 | 64 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 521 | 1247 | 726 |
| pCVar2 | (unique, 0x1000069e, 8) | ? | — | 521 | 1420 | 899 |
| pCVar2 | (unique, 0x100006a6, 8) | ? | — | 521 | 1421 | 900 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 524 | 1239 | 715 |
| pCVar1 | (unique, 0x100006ae, 8) | ? | — | 524 | 1422 | 898 |
| pCVar1 | (unique, 0x100006b6, 8) | ? | — | 524 | 1423 | 899 |
| fVar15 | (register, 0x5060, 4) | ? | — | 267 | 277 | 10 |
| pPed | (register, 0x4008, 8) | ? | — | 34 | 1268 | 1234 |
| this | (register, 0x4000, 8) | ? | — | 1212 | 1438 | 226 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 1039 | 1039 | 0 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 1039 | 1040 | 1 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 1040 | 1041 | 1 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 319 | 1041 | 722 |
| fStack_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 1084 | 1084 | 0 |
| fStack_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 1084 | 1085 | 1 |
| fStack_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 1085 | 1086 | 1 |
| fStack_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 277 | 1086 | 809 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 1048 | 1048 | 0 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 1048 | 1049 | 1 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 1049 | 1050 | 1 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 288 | 1050 | 762 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 1030 | 1030 | 0 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 1030 | 1031 | 1 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 1031 | 1032 | 1 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 314 | 1032 | 718 |
| fStack_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 1057 | 1057 | 0 |
| fStack_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 1057 | 1058 | 1 |
| fStack_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 1058 | 1059 | 1 |
| fStack_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 272 | 1059 | 787 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 1093 | 1093 | 0 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 1093 | 1094 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 1094 | 1095 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 312 | 1095 | 783 |
| local_54 | (unique, 0x100006be, 8) | ? | — | 672 | 1424 | 752 |
| local_54 | (register, 0x4040, 8) | ? | — | 672 | 1435 | 763 |
| local_54 | (stack, 0xffffffffffffffac, 8) | ? | — | 1102 | 1102 | 0 |
| local_54 | (stack, 0xffffffffffffffac, 8) | ? | — | 1102 | 1103 | 1 |
| local_54 | (stack, 0xffffffffffffffac, 8) | ? | — | 1103 | 1104 | 1 |
| local_54 | (stack, 0xffffffffffffffac, 8) | ? | — | 672 | 1104 | 432 |
| local_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 1066 | 1066 | 0 |
| local_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 1066 | 1067 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 1067 | 1068 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 310 | 1068 | 758 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 1075 | 1075 | 0 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 1075 | 1076 | 1 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 1076 | 1077 | 1 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 296 | 1077 | 781 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 1129 | 1129 | 0 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 1129 | 1130 | 1 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 1130 | 1131 | 1 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 422 | 1131 | 709 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 1111 | 1111 | 0 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 1111 | 1112 | 1 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 1112 | 1113 | 1 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 352 | 1113 | 761 |
| local_3c | (stack, 0xffffffffffffffc4, 8) | ? | — | 1120 | 1120 | 0 |
| local_3c | (stack, 0xffffffffffffffc4, 8) | ? | — | 1120 | 1121 | 1 |
| local_3c | (stack, 0xffffffffffffffc4, 8) | ? | — | 1121 | 1122 | 1 |
| local_3c | (stack, 0xffffffffffffffc4, 8) | ? | — | 1122 | 1424 | 302 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CTaskComplexDiveFromAttachedEntityAndGetUp * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pCVar6 | CEntity * | (register, 0x4000, 8) |
| pCVar5 | CTask * | (register, 0x4000, 8) |
| this | CTaskComplexDiveFromAttachedEntityAndGetUp * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iSubTaskType | (unique, 0x3b200, 4) | 0x71ff88 | CALL@0x71ff8c |
| pCVar6 | (register, 0x4040, 8) | 0x71ff64 | INT_NOTEQUAL@0x71ff64 |
| pCVar2 | (unique, 0x3b500, 8) | 0x71fef4 | PTRSUB@0x71fef8, PTRSUB@0x71fef8, PTRSUB@0x71ff0c |
| pCVar1 | (unique, 0x3b500, 8) | 0x71fed0 | PTRSUB@0x71fed4 |
| local_54 | (register, 0x4040, 8) | 0x71ffb0 | SUBPIECE@0x71ffb0, CAST@0x71ffb0 |

### SSA Def-Use Graph

Nodes: 82 | Edges: 191

## Decompiler AST

Nodes: 556 | Edges: 555

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x71fe10 | — |
| block_1 | BlockNode | B1 | 0x71ff4c | — |
| block_2 | BlockNode | B2 | 0x71fe34 | — |
| block_3 | BlockNode | B3 | 0x71fe7c | — |
| block_4 | BlockNode | B4 | 0x71fe90 | — |
| block_5 | BlockNode | B5 | 0x71ff60 | — |
| block_6 | BlockNode | B6 | 0x71feb8 | — |
| block_7 | BlockNode | B7 | 0x71fed0 | — |
| block_8 | BlockNode | B8 | 0x71fed0 | — |
| block_9 | BlockNode | B9 | 0x71fef4 | — |
| block_10 | BlockNode | B10 | 0x71fef4 | — |
| block_11 | BlockNode | B11 | 0x71ffa4 | — |
| block_12 | BlockNode | B12 | 0x71ff3c | — |
| block_13 | BlockNode | B13 | 0x71ffb0 | — |
| block_14 | BlockNode | B14 | 0x71ff64 | — |
| block_15 | BlockNode | B15 | 0x71ff68 | — |
| block_16 | BlockNode | B16 | 0x71ff74 | — |
| block_17 | BlockNode | B17 | 0x71ff88 | — |
| block_18 | BlockNode | B18 | 0x71ff88 | — |
| stmt_0 | StmtNode | assignment | 0x71fe10 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | — | — |
| stmt_2 | StmtNode | load | 0x71fe28 | 1 |
| expr_3 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x71fe28 | 2 |
| expr_5 | ExprNode | (unique, 0x10000069, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x71fe28 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000069, 8), (const, 0x150, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x71fe30 | 4 |
| expr_9 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x71fe30 | 5 |
| expr_11 | ExprNode | None (ram, 0x71ff4c, 1), (unique, 0x31600, 1) | — | — |
| stmt_12 | StmtNode | call | 0x71fe38 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 4) (ram, 0x328d60, 8), (register, 0x4008, 8), (register, 0... | — | — |
| stmt_14 | StmtNode | assignment | 0x71fe38 | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0x22, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x71fe38 | 8 |
| expr_17 | ExprNode | (stack, 0xffffffffffffff6c, 4) (stack, 0xffffffffffffff6c, 4), (const, 0x22, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x71fe38 | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0x22, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x71fe38 | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x22, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x71fe38 | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x22, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x71fe38 | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x22, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x71fe38 | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x22, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x71fe38 | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x22, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x71fe38 | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffffac, 8) (stack, 0xffffffffffffffac, 8), (const, 0x22, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x71fe38 | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x22, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x71fe38 | 17 |
| expr_35 | ExprNode | (stack, 0xffffffffffffffc4, 8) (stack, 0xffffffffffffffc4, 8), (const, 0x22, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x71fe38 | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x22, 4) | — | — |
| stmt_38 | StmtNode | load | 0x71fe3c | 19 |
| expr_39 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x71fe3c | 20 |
| expr_41 | ExprNode | (unique, 0x10000079, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x71fe3c | 21 |
| expr_43 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000079, 8), (const, 0x150, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x71fe44 | 22 |
| expr_45 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_46 | StmtNode | call | 0x71fe50 | 23 |
| expr_47 | ExprNode | None (ram, 0x31e0d0, 8), (register, 0x4040, 8), (unique, 0x100006c6, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x71fe50 | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0x36, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x71fe50 | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffff6c, 4) (stack, 0xffffffffffffff6c, 4), (const, 0x36, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x71fe50 | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0x36, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x71fe50 | 27 |
| expr_55 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x36, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x71fe50 | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x36, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x71fe50 | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x36, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x71fe50 | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x36, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x71fe50 | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x36, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x71fe50 | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffffac, 8) (stack, 0xffffffffffffffac, 8), (const, 0x36, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x71fe50 | 33 |
| expr_67 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x36, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x71fe50 | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffffc4, 8) (stack, 0xffffffffffffffc4, 8), (const, 0x36, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x71fe50 | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x36, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x71fe50 | 36 |
| expr_73 | ExprNode | (unique, 0x100006c6, 8) (unique, 0x23700, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x71fe58 | 37 |
| expr_75 | ExprNode | (unique, 0x100000a1, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x71fe58 | 38 |
| expr_77 | ExprNode | (register, 0x4040, 8) (unique, 0x100000a1, 8), (unique, 0x10000556, 8), (cons... | — | — |
| stmt_78 | StmtNode | assignment | 0x71fe58 | 39 |
| expr_79 | ExprNode | (unique, 0x10000556, 8) (unique, 0x100006ce, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x71fe58 | 40 |
| expr_81 | ExprNode | (unique, 0x1000055e, 8) (unique, 0x100006d2, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x71fe58 | 41 |
| expr_83 | ExprNode | (unique, 0x100006ce, 4) (register, 0x4000, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x71fe58 | 42 |
| expr_85 | ExprNode | (unique, 0x100006d2, 4) (register, 0x4000, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x71fe5c | 43 |
| expr_87 | ExprNode | (unique, 0x10000566, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x71fe5c | 44 |
| expr_89 | ExprNode | (unique, 0x1000056e, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_90 | StmtNode | load | 0x71fe5c | 45 |
| expr_91 | ExprNode | (unique, 0x10000576, 4) (const, 0x1b1, 4), (unique, 0x10000566, 8) | — | — |
| stmt_92 | StmtNode | load | 0x71fe5c | 46 |
| expr_93 | ExprNode | (unique, 0x1000057a, 4) (const, 0x1b1, 4), (unique, 0x1000056e, 8) | — | — |
| stmt_94 | StmtNode | store | 0x71fe64 | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000586, 8), (unique, 0x10000576, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x71fe64 | 48 |
| expr_97 | ExprNode | (unique, 0x100000b1, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x71fe64 | 49 |
| expr_99 | ExprNode | (register, 0x40b0, 8) (unique, 0x100000b1, 8), (const, 0x24, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x71fe64 | 50 |
| expr_101 | ExprNode | (unique, 0x1000057e, 8) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x71fe64 | 51 |
| expr_103 | ExprNode | (unique, 0x10000586, 8) (unique, 0x1000057e, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x71fe64 | 52 |
| expr_105 | ExprNode | (unique, 0x1000058e, 8) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x71fe64 | 53 |
| expr_107 | ExprNode | (unique, 0x10000596, 8) (unique, 0x1000058e, 8), (const, 0x4, 8) | — | — |
| stmt_108 | StmtNode | store | 0x71fe64 | 54 |
| expr_109 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000596, 8), (unique, 0x1000057a, 4) | — | — |
| stmt_110 | StmtNode | load | 0x71fe68 | 55 |
| expr_111 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000040e, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x71fe68 | 56 |
| expr_113 | ExprNode | (unique, 0x100002ca, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x71fe68 | 57 |
| expr_115 | ExprNode | (unique, 0x10000406, 8) (unique, 0x100002ca, 8), (unique, 0x1000055e, 8), (co... | — | — |
| stmt_116 | StmtNode | assignment | 0x71fe68 | 58 |
| expr_117 | ExprNode | (unique, 0x1000040e, 8) (unique, 0x10000406, 8), (const, 0x8, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x71fe6c | 59 |
| expr_119 | ExprNode | (unique, 0x59b00, 4) (register, 0x4000, 4), (const, 0x2, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x71fe70 | 60 |
| expr_121 | ExprNode | (register, 0x108, 1) (unique, 0x59b00, 4), (const, 0x2, 4) | — | — |
| stmt_122 | StmtNode | store | 0x71fe74 | 61 |
| expr_123 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x71fe74 | 62 |
| expr_125 | ExprNode | (unique, 0x100000d1, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x71fe74 | 63 |
| expr_127 | ExprNode | (unique, 0x100002da, 8) (unique, 0x100000d1, 8), (const, 0x24, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x71fe74 | 64 |
| expr_129 | ExprNode | (unique, 0x1000041e, 8) (unique, 0x100002da, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x71fe74 | 65 |
| expr_131 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000041e, 8), (const, 0x8, 8) | — | — |
| stmt_132 | StmtNode | branch | 0x71fe78 | 66 |
| expr_133 | ExprNode | None (ram, 0x71ff60, 1), (register, 0x108, 1) | — | — |
| stmt_134 | StmtNode | load | 0x71fe7c | 67 |
| expr_135 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x71fe7c | 68 |
| expr_137 | ExprNode | (unique, 0x100000e1, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x71fe7c | 69 |
| expr_139 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000e1, 8), (const, 0x150, 8) | — | — |
| stmt_140 | StmtNode | load | 0x71fe80 | 70 |
| expr_141 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x71fe80 | 71 |
| expr_143 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x5a, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x71fe84 | 72 |
| expr_145 | ExprNode | (unique, 0x24300, 1) (unique, 0x100006d6, 1), (const, 0x7, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x71fe84 | 73 |
| expr_147 | ExprNode | (unique, 0x100006d6, 1) (unique, 0x4a100, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x71fe88 | 74 |
| expr_149 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x2, 1) | — | — |
| stmt_150 | StmtNode | branch | 0x71fe8c | 75 |
| expr_151 | ExprNode | None (ram, 0x71ff60, 1), (register, 0x108, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x71fe90 | 76 |
| expr_153 | ExprNode | (unique, 0x100000f9, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x60, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x71fe90 | 77 |
| expr_155 | ExprNode | (unique, 0x10000101, 8) (unique, 0x100000f9, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x71fe90 | 78 |
| expr_157 | ExprNode | (unique, 0x1000059e, 8) (unique, 0x10000101, 8), (const, 0x8, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x71fe90 | 79 |
| expr_159 | ExprNode | (unique, 0x100005a6, 8) (unique, 0x1000059e, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x71fe90 | 80 |
| expr_161 | ExprNode | (unique, 0x100005ae, 8) (unique, 0x100005a6, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x71fe90 | 81 |
| expr_163 | ExprNode | (unique, 0x100005b6, 8) (unique, 0x100005ae, 8), (const, 0x4, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x71fe90 | 82 |
| expr_165 | ExprNode | (unique, 0x100005be, 8) (unique, 0x10000101, 8), (const, 0x8, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x71fe90 | 83 |
| expr_167 | ExprNode | (unique, 0x100005c6, 8) (unique, 0x100005be, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x71fe90 | 84 |
| expr_169 | ExprNode | (unique, 0x100005ce, 8) (unique, 0x100005c6, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x71fe90 | 85 |
| expr_171 | ExprNode | (unique, 0x100005d6, 8) (unique, 0x100005ce, 8), (const, 0x8, 8) | — | — |
| stmt_172 | StmtNode | load | 0x71fe90 | 86 |
| expr_173 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x100005b6, 8) | — | — |
| stmt_174 | StmtNode | load | 0x71fe90 | 87 |
| expr_175 | ExprNode | (register, 0x5024, 4) (const, 0x1b1, 4), (unique, 0x100005d6, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x71fe94 | 88 |
| expr_177 | ExprNode | (unique, 0x100005de, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x71fe94 | 89 |
| expr_179 | ExprNode | (unique, 0x100005e6, 8) (unique, 0x100005de, 8), (const, 0x24, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x71fe94 | 90 |
| expr_181 | ExprNode | (unique, 0x100005ee, 8) (unique, 0x100005e6, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x71fe94 | 91 |
| expr_183 | ExprNode | (unique, 0x100005f6, 8) (unique, 0x100005ee, 8), (const, 0x4, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x71fe94 | 92 |
| expr_185 | ExprNode | (unique, 0x100005fe, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x71fe94 | 93 |
| expr_187 | ExprNode | (unique, 0x10000606, 8) (unique, 0x100005fe, 8), (const, 0x24, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x71fe94 | 94 |
| expr_189 | ExprNode | (unique, 0x1000060e, 8) (unique, 0x10000606, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x71fe94 | 95 |
| expr_191 | ExprNode | (unique, 0x10000616, 8) (unique, 0x1000060e, 8), (const, 0x8, 8) | — | — |
| stmt_192 | StmtNode | load | 0x71fe94 | 96 |
| expr_193 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x100005f6, 8) | — | — |
| stmt_194 | StmtNode | load | 0x71fe94 | 97 |
| expr_195 | ExprNode | (register, 0x5044, 4) (const, 0x1b1, 4), (unique, 0x10000616, 8) | — | — |
| stmt_196 | StmtNode | load | 0x71fe98 | 98 |
| expr_197 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1000044e, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x71fe98 | 99 |
| expr_199 | ExprNode | (unique, 0x10000121, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x60, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x71fe98 | 100 |
| expr_201 | ExprNode | (unique, 0x10000129, 8) (unique, 0x10000121, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x71fe98 | 101 |
| expr_203 | ExprNode | (unique, 0x10000139, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x71fe98 | 102 |
| expr_205 | ExprNode | (unique, 0x10000312, 8) (unique, 0x10000139, 8), (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x71fe98 | 103 |
| expr_207 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000129, 8), (const, 0x8, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x71fe98 | 104 |
| expr_209 | ExprNode | (unique, 0x1000044e, 8) (unique, 0x10000312, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | load | 0x71fe9c | 105 |
| expr_211 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x10000322, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x71fe9c | 106 |
| expr_213 | ExprNode | (unique, 0x10000141, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x71fe9c | 107 |
| expr_215 | ExprNode | (unique, 0x10000151, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x71fe9c | 108 |
| expr_217 | ExprNode | (unique, 0x10000322, 8) (unique, 0x10000151, 8), (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x71fe9c | 109 |
| expr_219 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000141, 8), (const, 0x24, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x71fea0 | 110 |
| expr_221 | ExprNode | (register, 0x5020, 4) (unique, 0x100006d7, 4), (unique, 0x100006db, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x71fea0 | 111 |
| expr_223 | ExprNode | (register, 0x5024, 4) (unique, 0x100006df, 4), (unique, 0x100006e3, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x71fea0 | 112 |
| expr_225 | ExprNode | (unique, 0x100006d7, 4) (register, 0x5020, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x71fea0 | 113 |
| expr_227 | ExprNode | (unique, 0x100006db, 4) (register, 0x5040, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x71fea0 | 114 |
| expr_229 | ExprNode | (unique, 0x100006df, 4) (register, 0x5024, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x71fea0 | 115 |
| expr_231 | ExprNode | (unique, 0x100006e3, 4) (register, 0x5044, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x71fea4 | 116 |
| expr_233 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (register, 0x5000, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x71fea4 | 117 |
| expr_235 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x71feac | 118 |
| expr_237 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5024, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x71feb4 | 119 |
| expr_239 | ExprNode | (unique, 0x2b00, 1) (const, 0x0, 4), (register, 0x5000, 4) | — | — |
| stmt_240 | StmtNode | branch | 0x71feb4 | 120 |
| expr_241 | ExprNode | None (ram, 0x71ff60, 1), (unique, 0x2b00, 1) | — | — |
| stmt_242 | StmtNode | load | 0x71feb8 | 121 |
| expr_243 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x71feb8 | 122 |
| expr_245 | ExprNode | (unique, 0x10000159, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x71feb8 | 123 |
| expr_247 | ExprNode | (unique, 0x10000332, 8) (unique, 0x10000159, 8), (const, 0x0, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x71feb8 | 124 |
| expr_249 | ExprNode | (unique, 0x10000456, 8) (unique, 0x10000332, 8), (const, 0x0, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x71feb8 | 125 |
| expr_251 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000456, 8), (const, 0x18, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x71febc | 126 |
| expr_253 | ExprNode | (unique, 0x10000169, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x71febc | 127 |
| expr_255 | ExprNode | (unique, 0x10000342, 8) (unique, 0x10000169, 8), (const, 0x0, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x71febc | 128 |
| expr_257 | ExprNode | (unique, 0x10000466, 8) (unique, 0x10000342, 8), (const, 0x0, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x71febc | 129 |
| expr_259 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000466, 8), (const, 0x8, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x71fec0 | 130 |
| expr_261 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x71fec8 | 131 |
| expr_263 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x71fecc | 132 |
| expr_265 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_266 | StmtNode | branch | 0x71fed0 | 133 |
| expr_267 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_268 | StmtNode | assignment | 0x71fed0 | 134 |
| expr_269 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100006ae, 8), (unique, 0x100006b6, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x71fed0 | 135 |
| expr_271 | ExprNode | (unique, 0x100006ae, 8) (unique, 0x23700, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x71fed0 | 136 |
| expr_273 | ExprNode | (unique, 0x100006b6, 8) (unique, 0x100006e7, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x71fed0 | 137 |
| expr_275 | ExprNode | (unique, 0x100006e7, 8) (unique, 0x23700, 8) | — | — |
| stmt_276 | StmtNode | load | 0x71fed4 | 138 |
| expr_277 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x71fed4 | 139 |
| expr_279 | ExprNode | (unique, 0x10000189, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x71fed4 | 140 |
| expr_281 | ExprNode | (unique, 0x10000352, 8) (unique, 0x10000189, 8), (const, 0x0, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x71fed4 | 141 |
| expr_283 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000352, 8), (const, 0x8, 8) | — | — |
| stmt_284 | StmtNode | call | 0x71fed8 | 142 |
| expr_285 | ExprNode | None (ram, 0x323590, 8), (register, 0x5000, 4), (register, 0x4000, 8), (uniqu... | — | — |
| stmt_286 | StmtNode | assignment | 0x71fed8 | 143 |
| expr_287 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0xce, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x71fed8 | 144 |
| expr_289 | ExprNode | (stack, 0xffffffffffffff6c, 4) (stack, 0xffffffffffffff6c, 4), (const, 0xce, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x71fed8 | 145 |
| expr_291 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0xce, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x71fed8 | 146 |
| expr_293 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0xce, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x71fed8 | 147 |
| expr_295 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0xce, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x71fed8 | 148 |
| expr_297 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0xce, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x71fed8 | 149 |
| expr_299 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0xce, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x71fed8 | 150 |
| expr_301 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0xce, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x71fed8 | 151 |
| expr_303 | ExprNode | (stack, 0xffffffffffffffac, 8) (stack, 0xffffffffffffffac, 8), (const, 0xce, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x71fed8 | 152 |
| expr_305 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0xce, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x71fed8 | 153 |
| expr_307 | ExprNode | (stack, 0xffffffffffffffc4, 8) (stack, 0xffffffffffffffc4, 8), (const, 0xce, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x71fed8 | 154 |
| expr_309 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0xce, 4) | — | — |
| stmt_310 | StmtNode | load | 0x71fedc | 155 |
| expr_311 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x71fedc | 156 |
| expr_313 | ExprNode | (unique, 0x10000199, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x71fedc | 157 |
| expr_315 | ExprNode | (unique, 0x10000362, 8) (unique, 0x10000199, 8), (const, 0x0, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x71fedc | 158 |
| expr_317 | ExprNode | (unique, 0x1000047e, 8) (unique, 0x10000362, 8), (const, 0x0, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x71fedc | 159 |
| expr_319 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000047e, 8), (const, 0x18, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x71feec | 160 |
| expr_321 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x71fef0 | 161 |
| expr_323 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_324 | StmtNode | branch | 0x71fef4 | 162 |
| expr_325 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_326 | StmtNode | assignment | 0x71fef4 | 163 |
| expr_327 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000069e, 8), (unique, 0x100006a6, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x71fef4 | 164 |
| expr_329 | ExprNode | (unique, 0x1000069e, 8) (unique, 0x23700, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x71fef4 | 165 |
| expr_331 | ExprNode | (unique, 0x100006a6, 8) (unique, 0x100006ef, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x71fef4 | 166 |
| expr_333 | ExprNode | (unique, 0x100006ef, 8) (unique, 0x23700, 8) | — | — |
| stmt_334 | StmtNode | load | 0x71fef8 | 167 |
| expr_335 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1000048e, 8) | — | — |
| stmt_336 | StmtNode | load | 0x71fef8 | 168 |
| expr_337 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x71fef8 | 169 |
| expr_339 | ExprNode | (unique, 0x100001b1, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x71fef8 | 170 |
| expr_341 | ExprNode | (unique, 0x100001b9, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x71fef8 | 171 |
| expr_343 | ExprNode | (unique, 0x10000372, 8) (unique, 0x100001b1, 8), (const, 0x0, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x71fef8 | 172 |
| expr_345 | ExprNode | (unique, 0x1000037a, 8) (unique, 0x100001b9, 8), (const, 0x0, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x71fef8 | 173 |
| expr_347 | ExprNode | (unique, 0x1000048e, 8) (unique, 0x10000372, 8), (const, 0x0, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x71fef8 | 174 |
| expr_349 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000037a, 8), (const, 0x4, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x71fefc | 175 |
| expr_351 | ExprNode | (register, 0x5020, 4) (stack, 0xffffffffffffff80, 4), (register, 0x5060, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x71ff00 | 176 |
| expr_353 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (stack, 0xffffffffffffff98, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x71ff08 | 177 |
| expr_355 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (stack, 0xffffffffffffff7c, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x71ff08 | 178 |
| expr_357 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_358 | StmtNode | load | 0x71ff0c | 179 |
| expr_359 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x71ff0c | 180 |
| expr_361 | ExprNode | (unique, 0x100001c9, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x71ff0c | 181 |
| expr_363 | ExprNode | (unique, 0x1000038a, 8) (unique, 0x100001c9, 8), (const, 0x0, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x71ff0c | 182 |
| expr_365 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000038a, 8), (const, 0x8, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x71ff10 | 183 |
| expr_367 | ExprNode | (unique, 0x176400, 4) (stack, 0xffffffffffffff94, 4), (register, 0x5040, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x71ff10 | 184 |
| expr_369 | ExprNode | (register, 0x5040, 4) (register, 0x5060, 4), (unique, 0x176400, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x71ff1c | 185 |
| expr_371 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (stack, 0xffffffffffffff84, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x71ff1c | 186 |
| expr_373 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x71ff20 | 187 |
| expr_375 | ExprNode | (unique, 0x176400, 4) (stack, 0xffffffffffffff9c, 4), (register, 0x5020, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x71ff20 | 188 |
| expr_377 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x71ff24 | 189 |
| expr_379 | ExprNode | (register, 0x5000, 4) (stack, 0xffffffffffffff64, 4), (register, 0x5000, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x71ff28 | 190 |
| expr_381 | ExprNode | (register, 0x5020, 4) (stack, 0xffffffffffffff6c, 4), (register, 0x5020, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x71ff2c | 191 |
| expr_383 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x71ff30 | 192 |
| expr_385 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x71ff34 | 193 |
| expr_387 | ExprNode | (register, 0x100, 1) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_388 | StmtNode | branch | 0x71ff38 | 194 |
| expr_389 | ExprNode | None (ram, 0x71ffa4, 1), (register, 0x100, 1) | — | — |
| stmt_390 | StmtNode | store | 0x71ff40 | 195 |
| expr_391 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffb4, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x71ff40 | 196 |
| expr_393 | ExprNode | (unique, 0x100001d9, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x71ff40 | 197 |
| expr_395 | ExprNode | (unique, 0x1000039a, 8) (unique, 0x100001d9, 8), (const, 0x24, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x71ff40 | 198 |
| expr_397 | ExprNode | (unique, 0x100004a6, 8) (unique, 0x1000039a, 8), (const, 0x0, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x71ff40 | 199 |
| expr_399 | ExprNode | (unique, 0xc000, 8) (unique, 0x100004a6, 8), (const, 0x8, 8) | — | — |
| stmt_400 | StmtNode | branch | 0x71ff48 | 200 |
| expr_401 | ExprNode | None (ram, 0x71ffb0, 1) | — | — |
| stmt_402 | StmtNode | load | 0x71ff4c | 201 |
| expr_403 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x71ff4c | 202 |
| expr_405 | ExprNode | (unique, 0x100001e9, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x71ff4c | 203 |
| expr_407 | ExprNode | (unique, 0x100003aa, 8) (unique, 0x100001e9, 8), (const, 0x0, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x71ff4c | 204 |
| expr_409 | ExprNode | (unique, 0x100004b6, 8) (unique, 0x100003aa, 8), (const, 0x0, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x71ff4c | 205 |
| expr_411 | ExprNode | (unique, 0xc200, 8) (unique, 0x100004b6, 8), (const, 0x18, 8) | — | — |
| stmt_412 | StmtNode | load | 0x71ff50 | 206 |
| expr_413 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x71ff50 | 207 |
| expr_415 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_416 | StmtNode | store | 0x71ff54 | 208 |
| expr_417 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x71ff54 | 209 |
| expr_419 | ExprNode | (unique, 0x10000201, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x71ff54 | 210 |
| expr_421 | ExprNode | (unique, 0x100003ba, 8) (unique, 0x10000201, 8), (const, 0x24, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x71ff54 | 211 |
| expr_423 | ExprNode | (unique, 0x100004c6, 8) (unique, 0x100003ba, 8), (const, 0x0, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x71ff54 | 212 |
| expr_425 | ExprNode | (unique, 0xc000, 8) (unique, 0x100004c6, 8), (const, 0x8, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x71ff58 | 213 |
| expr_427 | ExprNode | (unique, 0x1000061e, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x71ff58 | 214 |
| expr_429 | ExprNode | (unique, 0x10000626, 8) (register, 0x4040, 8), (const, 0x14, 8) | — | — |
| stmt_430 | StmtNode | load | 0x71ff58 | 215 |
| expr_431 | ExprNode | (unique, 0x1000062e, 4) (const, 0x1b1, 4), (unique, 0x1000061e, 8) | — | — |
| stmt_432 | StmtNode | load | 0x71ff58 | 216 |
| expr_433 | ExprNode | (unique, 0x10000632, 4) (const, 0x1b1, 4), (unique, 0x10000626, 8) | — | — |
| stmt_434 | StmtNode | store | 0x71ff5c | 217 |
| expr_435 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000064e, 8), (unique, 0x1000062e, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x71ff5c | 218 |
| expr_437 | ExprNode | (unique, 0x10000636, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x71ff5c | 219 |
| expr_439 | ExprNode | (unique, 0x1000063e, 8) (unique, 0x10000636, 8), (const, 0x24, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x71ff5c | 220 |
| expr_441 | ExprNode | (unique, 0x10000646, 8) (unique, 0x1000063e, 8), (const, 0x0, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x71ff5c | 221 |
| expr_443 | ExprNode | (unique, 0x1000064e, 8) (unique, 0x10000646, 8), (const, 0x0, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x71ff5c | 222 |
| expr_445 | ExprNode | (unique, 0x10000656, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x71ff5c | 223 |
| expr_447 | ExprNode | (unique, 0x1000065e, 8) (unique, 0x10000656, 8), (const, 0x24, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x71ff5c | 224 |
| expr_449 | ExprNode | (unique, 0x10000666, 8) (unique, 0x1000065e, 8), (const, 0x0, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x71ff5c | 225 |
| expr_451 | ExprNode | (unique, 0x1000066e, 8) (unique, 0x10000666, 8), (const, 0x4, 8) | — | — |
| stmt_452 | StmtNode | store | 0x71ff5c | 226 |
| expr_453 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000066e, 8), (unique, 0x10000632, 4) | — | — |
| stmt_454 | StmtNode | load | 0x71ff60 | 227 |
| expr_455 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x71ff60 | 228 |
| expr_457 | ExprNode | (unique, 0x10000231, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_458 | StmtNode | assignment | 0x71ff60 | 229 |
| expr_459 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000231, 8), (const, 0x150, 8) | — | — |
| stmt_460 | StmtNode | assignment | 0x71ff64 | 230 |
| expr_461 | ExprNode | (unique, 0x10000299, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_462 | StmtNode | branch | 0x71ff64 | 231 |
| expr_463 | ExprNode | None (ram, 0x71ff74, 1), (unique, 0x10000299, 1) | — | — |
| stmt_464 | StmtNode | assignment | 0x71ff64 | 232 |
| expr_465 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_466 | StmtNode | store | 0x71ff70 | 233 |
| expr_467 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x40c90fdb, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x71ff70 | 234 |
| expr_469 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x95c, 8) | — | — |
| stmt_470 | StmtNode | load | 0x71ff74 | 235 |
| expr_471 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_472 | StmtNode | assignment | 0x71ff74 | 236 |
| expr_473 | ExprNode | (unique, 0x10000249, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_474 | StmtNode | assignment | 0x71ff74 | 237 |
| expr_475 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000249, 8), (const, 0x30, 8) | — | — |
| stmt_476 | StmtNode | assignment | 0x71ff80 | 238 |
| expr_477 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_478 | StmtNode | branch | 0x71ff88 | 239 |
| expr_479 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x71fe10 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 1 | 0x71fe28 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 2 | 0x71fe28 | (unique, 0x10000069, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000069, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 3 | 0x71fe28 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000069, 8), (const, 0x150, 8)) | (unique, 0xc200, 8) | (unique, 0x10000069, 8), (const, 0x150, 8) | inferred |
| 4 | 0x71fe30 | (unique, 0x31600, 1) = int_equal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 5 | 0x71fe30 | if ((unique, 0x31600, 1)) goto (ram, 0x71ff4c, 1) |  | (ram, 0x71ff4c, 1), (unique, 0x31600, 1) | inferred |
| 6 | 0x71fe38 | (register, 0x4000, 4) = (ram, 0x328d60, 8)((register, 0x4008, 8), (register, 0x4008, 8)) | (register, 0x4000, 4) | (ram, 0x328d60, 8), (register, 0x4008, 8), (register, 0x4008, 8) | inferred |
| 7 | 0x71fe38 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x22, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x22, 4) | inferred |
| 8 | 0x71fe38 | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0x22, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0x22, 4) | inferred |
| 9 | 0x71fe38 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x22, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x22, 4) | inferred |
| 10 | 0x71fe38 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x22, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x22, 4) | inferred |
| 11 | 0x71fe38 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x22, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x22, 4) | inferred |
| 12 | 0x71fe38 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x22, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x22, 4) | inferred |
| 13 | 0x71fe38 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x22, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x22, 4) | inferred |
| 14 | 0x71fe38 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x22, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x22, 4) | inferred |
| 15 | 0x71fe38 | (stack, 0xffffffffffffffac, 8) = indirect((stack, 0xffffffffffffffac, 8), (const, 0x22, 4)) | (stack, 0xffffffffffffffac, 8) | (stack, 0xffffffffffffffac, 8), (const, 0x22, 4) | inferred |
| 16 | 0x71fe38 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x22, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x22, 4) | inferred |
| 17 | 0x71fe38 | (stack, 0xffffffffffffffc4, 8) = indirect((stack, 0xffffffffffffffc4, 8), (const, 0x22, 4)) | (stack, 0xffffffffffffffc4, 8) | (stack, 0xffffffffffffffc4, 8), (const, 0x22, 4) | inferred |
| 18 | 0x71fe38 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x22, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x22, 4) | inferred |
| 19 | 0x71fe3c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 20 | 0x71fe3c | (unique, 0x10000079, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000079, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 21 | 0x71fe3c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000079, 8), (const, 0x150, 8)) | (unique, 0xc200, 8) | (unique, 0x10000079, 8), (const, 0x150, 8) | inferred |
| 22 | 0x71fe44 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 23 | 0x71fe50 | (ram, 0x31e0d0, 8)((register, 0x4040, 8), (unique, 0x100006c6, 8)) |  | (ram, 0x31e0d0, 8), (register, 0x4040, 8), (unique, 0x100006c6, 8) | inferred |
| 24 | 0x71fe50 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x36, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x36, 4) | inferred |
| 25 | 0x71fe50 | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0x36, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0x36, 4) | inferred |
| 26 | 0x71fe50 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x36, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x36, 4) | inferred |
| 27 | 0x71fe50 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x36, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x36, 4) | inferred |
| 28 | 0x71fe50 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x36, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x36, 4) | inferred |
| 29 | 0x71fe50 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x36, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x36, 4) | inferred |
| 30 | 0x71fe50 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x36, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x36, 4) | inferred |
| 31 | 0x71fe50 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x36, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x36, 4) | inferred |
| 32 | 0x71fe50 | (stack, 0xffffffffffffffac, 8) = indirect((stack, 0xffffffffffffffac, 8), (const, 0x36, 4)) | (stack, 0xffffffffffffffac, 8) | (stack, 0xffffffffffffffac, 8), (const, 0x36, 4) | inferred |
| 33 | 0x71fe50 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x36, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x36, 4) | inferred |
| 34 | 0x71fe50 | (stack, 0xffffffffffffffc4, 8) = indirect((stack, 0xffffffffffffffc4, 8), (const, 0x36, 4)) | (stack, 0xffffffffffffffc4, 8) | (stack, 0xffffffffffffffc4, 8), (const, 0x36, 4) | inferred |
| 35 | 0x71fe50 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x36, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x36, 4) | inferred |
| 36 | 0x71fe50 | (unique, 0x100006c6, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100006c6, 8) | (unique, 0x23700, 8) | inferred |
| 37 | 0x71fe58 | (unique, 0x100000a1, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (unique, 0x100000a1, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 38 | 0x71fe58 | (register, 0x4040, 8) = ptradd((unique, 0x100000a1, 8), (unique, 0x10000556, 8), (const, 0xc, 8)) | (register, 0x4040, 8) | (unique, 0x100000a1, 8), (unique, 0x10000556, 8), (const, 0xc, 8) | inferred |
| 39 | 0x71fe58 | (unique, 0x10000556, 8) = int_sext((unique, 0x100006ce, 4)) | (unique, 0x10000556, 8) | (unique, 0x100006ce, 4) | inferred |
| 40 | 0x71fe58 | (unique, 0x1000055e, 8) = int_sext((unique, 0x100006d2, 4)) | (unique, 0x1000055e, 8) | (unique, 0x100006d2, 4) | inferred |
| 41 | 0x71fe58 | (unique, 0x100006ce, 4) = cast((register, 0x4000, 4)) | (unique, 0x100006ce, 4) | (register, 0x4000, 4) | inferred |
| 42 | 0x71fe58 | (unique, 0x100006d2, 4) = cast((register, 0x4000, 4)) | (unique, 0x100006d2, 4) | (register, 0x4000, 4) | inferred |
| 43 | 0x71fe5c | (unique, 0x10000566, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000566, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 44 | 0x71fe5c | (unique, 0x1000056e, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x1000056e, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 45 | 0x71fe5c | (unique, 0x10000576, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000576, 4) | (const, 0x1b1, 4), (unique, 0x10000566, 8) | exact |
| 46 | 0x71fe5c | (unique, 0x1000057a, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000057a, 4) | (const, 0x1b1, 4), (unique, 0x1000056e, 8) | exact |
| 47 | 0x71fe64 | *((unique, 0x10000586, 8)) = (unique, 0x10000576, 4) |  | (const, 0x1b1, 4), (unique, 0x10000586, 8), (unique, 0x10000576, 4) | exact |
| 48 | 0x71fe64 | (unique, 0x100000b1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000b1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 49 | 0x71fe64 | (register, 0x40b0, 8) = ptrsub((unique, 0x100000b1, 8), (const, 0x24, 8)) | (register, 0x40b0, 8) | (unique, 0x100000b1, 8), (const, 0x24, 8) | inferred |
| 50 | 0x71fe64 | (unique, 0x1000057e, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x1000057e, 8) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 51 | 0x71fe64 | (unique, 0x10000586, 8) = ptrsub((unique, 0x1000057e, 8), (const, 0x0, 8)) | (unique, 0x10000586, 8) | (unique, 0x1000057e, 8), (const, 0x0, 8) | inferred |
| 52 | 0x71fe64 | (unique, 0x1000058e, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x1000058e, 8) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 53 | 0x71fe64 | (unique, 0x10000596, 8) = ptrsub((unique, 0x1000058e, 8), (const, 0x4, 8)) | (unique, 0x10000596, 8) | (unique, 0x1000058e, 8), (const, 0x4, 8) | inferred |
| 54 | 0x71fe64 | *((unique, 0x10000596, 8)) = (unique, 0x1000057a, 4) |  | (const, 0x1b1, 4), (unique, 0x10000596, 8), (unique, 0x1000057a, 4) | exact |
| 55 | 0x71fe68 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000040e, 8) | exact |
| 56 | 0x71fe68 | (unique, 0x100002ca, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (unique, 0x100002ca, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 57 | 0x71fe68 | (unique, 0x10000406, 8) = ptradd((unique, 0x100002ca, 8), (unique, 0x1000055e, 8), (const, 0xc, 8)) | (unique, 0x10000406, 8) | (unique, 0x100002ca, 8), (unique, 0x1000055e, 8), (const, 0xc, 8) | inferred |
| 58 | 0x71fe68 | (unique, 0x1000040e, 8) = ptrsub((unique, 0x10000406, 8), (const, 0x8, 8)) | (unique, 0x1000040e, 8) | (unique, 0x10000406, 8), (const, 0x8, 8) | inferred |
| 59 | 0x71fe6c | (unique, 0x59b00, 4) = int_or((register, 0x4000, 4), (const, 0x2, 4)) | (unique, 0x59b00, 4) | (register, 0x4000, 4), (const, 0x2, 4) | inferred |
| 60 | 0x71fe70 | (register, 0x108, 1) = int_equal((unique, 0x59b00, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (unique, 0x59b00, 4), (const, 0x2, 4) | inferred |
| 61 | 0x71fe74 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 62 | 0x71fe74 | (unique, 0x100000d1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000d1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 63 | 0x71fe74 | (unique, 0x100002da, 8) = ptrsub((unique, 0x100000d1, 8), (const, 0x24, 8)) | (unique, 0x100002da, 8) | (unique, 0x100000d1, 8), (const, 0x24, 8) | inferred |
| 64 | 0x71fe74 | (unique, 0x1000041e, 8) = ptrsub((unique, 0x100002da, 8), (const, 0x0, 8)) | (unique, 0x1000041e, 8) | (unique, 0x100002da, 8), (const, 0x0, 8) | inferred |
| 65 | 0x71fe74 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000041e, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000041e, 8), (const, 0x8, 8) | inferred |
| 66 | 0x71fe78 | if ((register, 0x108, 1)) goto (ram, 0x71ff60, 1) |  | (ram, 0x71ff60, 1), (register, 0x108, 1) | inferred |
| 67 | 0x71fe7c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 68 | 0x71fe7c | (unique, 0x100000e1, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000e1, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 69 | 0x71fe7c | (unique, 0xc200, 8) = ptrsub((unique, 0x100000e1, 8), (const, 0x150, 8)) | (unique, 0xc200, 8) | (unique, 0x100000e1, 8), (const, 0x150, 8) | inferred |
| 70 | 0x71fe80 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 71 | 0x71fe80 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x5a, 8) | inferred |
| 72 | 0x71fe84 | (unique, 0x24300, 1) = int_and((unique, 0x100006d6, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x100006d6, 1), (const, 0x7, 1) | inferred |
| 73 | 0x71fe84 | (unique, 0x100006d6, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100006d6, 1) | (unique, 0x4a100, 1) | inferred |
| 74 | 0x71fe88 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x2, 1) | inferred |
| 75 | 0x71fe8c | if ((register, 0x108, 1)) goto (ram, 0x71ff60, 1) |  | (ram, 0x71ff60, 1), (register, 0x108, 1) | inferred |
| 76 | 0x71fe90 | (unique, 0x100000f9, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x60, 8)) | (unique, 0x100000f9, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x60, 8) | inferred |
| 77 | 0x71fe90 | (unique, 0x10000101, 8) = ptrsub((unique, 0x100000f9, 8), (const, 0x0, 8)) | (unique, 0x10000101, 8) | (unique, 0x100000f9, 8), (const, 0x0, 8) | inferred |
| 78 | 0x71fe90 | (unique, 0x1000059e, 8) = ptrsub((unique, 0x10000101, 8), (const, 0x8, 8)) | (unique, 0x1000059e, 8) | (unique, 0x10000101, 8), (const, 0x8, 8) | inferred |
| 79 | 0x71fe90 | (unique, 0x100005a6, 8) = ptrsub((unique, 0x1000059e, 8), (const, 0x0, 8)) | (unique, 0x100005a6, 8) | (unique, 0x1000059e, 8), (const, 0x0, 8) | inferred |
| 80 | 0x71fe90 | (unique, 0x100005ae, 8) = ptrsub((unique, 0x100005a6, 8), (const, 0x0, 8)) | (unique, 0x100005ae, 8) | (unique, 0x100005a6, 8), (const, 0x0, 8) | inferred |
| 81 | 0x71fe90 | (unique, 0x100005b6, 8) = ptrsub((unique, 0x100005ae, 8), (const, 0x4, 8)) | (unique, 0x100005b6, 8) | (unique, 0x100005ae, 8), (const, 0x4, 8) | inferred |
| 82 | 0x71fe90 | (unique, 0x100005be, 8) = ptrsub((unique, 0x10000101, 8), (const, 0x8, 8)) | (unique, 0x100005be, 8) | (unique, 0x10000101, 8), (const, 0x8, 8) | inferred |
| 83 | 0x71fe90 | (unique, 0x100005c6, 8) = ptrsub((unique, 0x100005be, 8), (const, 0x0, 8)) | (unique, 0x100005c6, 8) | (unique, 0x100005be, 8), (const, 0x0, 8) | inferred |
| 84 | 0x71fe90 | (unique, 0x100005ce, 8) = ptrsub((unique, 0x100005c6, 8), (const, 0x0, 8)) | (unique, 0x100005ce, 8) | (unique, 0x100005c6, 8), (const, 0x0, 8) | inferred |
| 85 | 0x71fe90 | (unique, 0x100005d6, 8) = ptrsub((unique, 0x100005ce, 8), (const, 0x8, 8)) | (unique, 0x100005d6, 8) | (unique, 0x100005ce, 8), (const, 0x8, 8) | inferred |
| 86 | 0x71fe90 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100005b6, 8) | exact |
| 87 | 0x71fe90 | (register, 0x5024, 4) = *((const, 0x1b1, 4)) | (register, 0x5024, 4) | (const, 0x1b1, 4), (unique, 0x100005d6, 8) | exact |
| 88 | 0x71fe94 | (unique, 0x100005de, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100005de, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 89 | 0x71fe94 | (unique, 0x100005e6, 8) = ptrsub((unique, 0x100005de, 8), (const, 0x24, 8)) | (unique, 0x100005e6, 8) | (unique, 0x100005de, 8), (const, 0x24, 8) | inferred |
| 90 | 0x71fe94 | (unique, 0x100005ee, 8) = ptrsub((unique, 0x100005e6, 8), (const, 0x0, 8)) | (unique, 0x100005ee, 8) | (unique, 0x100005e6, 8), (const, 0x0, 8) | inferred |
| 91 | 0x71fe94 | (unique, 0x100005f6, 8) = ptrsub((unique, 0x100005ee, 8), (const, 0x4, 8)) | (unique, 0x100005f6, 8) | (unique, 0x100005ee, 8), (const, 0x4, 8) | inferred |
| 92 | 0x71fe94 | (unique, 0x100005fe, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100005fe, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 93 | 0x71fe94 | (unique, 0x10000606, 8) = ptrsub((unique, 0x100005fe, 8), (const, 0x24, 8)) | (unique, 0x10000606, 8) | (unique, 0x100005fe, 8), (const, 0x24, 8) | inferred |
| 94 | 0x71fe94 | (unique, 0x1000060e, 8) = ptrsub((unique, 0x10000606, 8), (const, 0x0, 8)) | (unique, 0x1000060e, 8) | (unique, 0x10000606, 8), (const, 0x0, 8) | inferred |
| 95 | 0x71fe94 | (unique, 0x10000616, 8) = ptrsub((unique, 0x1000060e, 8), (const, 0x8, 8)) | (unique, 0x10000616, 8) | (unique, 0x1000060e, 8), (const, 0x8, 8) | inferred |
| 96 | 0x71fe94 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x100005f6, 8) | exact |
| 97 | 0x71fe94 | (register, 0x5044, 4) = *((const, 0x1b1, 4)) | (register, 0x5044, 4) | (const, 0x1b1, 4), (unique, 0x10000616, 8) | exact |
| 98 | 0x71fe98 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1000044e, 8) | exact |
| 99 | 0x71fe98 | (unique, 0x10000121, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x60, 8)) | (unique, 0x10000121, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x60, 8) | inferred |
| 100 | 0x71fe98 | (unique, 0x10000129, 8) = ptrsub((unique, 0x10000121, 8), (const, 0x0, 8)) | (unique, 0x10000129, 8) | (unique, 0x10000121, 8), (const, 0x0, 8) | inferred |
| 101 | 0x71fe98 | (unique, 0x10000139, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000139, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 102 | 0x71fe98 | (unique, 0x10000312, 8) = ptrsub((unique, 0x10000139, 8), (const, 0x0, 8)) | (unique, 0x10000312, 8) | (unique, 0x10000139, 8), (const, 0x0, 8) | inferred |
| 103 | 0x71fe98 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000129, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000129, 8), (const, 0x8, 8) | inferred |
| 104 | 0x71fe98 | (unique, 0x1000044e, 8) = ptrsub((unique, 0x10000312, 8), (const, 0x0, 8)) | (unique, 0x1000044e, 8) | (unique, 0x10000312, 8), (const, 0x0, 8) | inferred |
| 105 | 0x71fe9c | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x10000322, 8) | exact |
| 106 | 0x71fe9c | (unique, 0x10000141, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000141, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 107 | 0x71fe9c | (unique, 0x10000151, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000151, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 108 | 0x71fe9c | (unique, 0x10000322, 8) = ptrsub((unique, 0x10000151, 8), (const, 0x0, 8)) | (unique, 0x10000322, 8) | (unique, 0x10000151, 8), (const, 0x0, 8) | inferred |
| 109 | 0x71fe9c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000141, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (unique, 0x10000141, 8), (const, 0x24, 8) | inferred |
| 110 | 0x71fea0 | (register, 0x5020, 4) = float_mult((unique, 0x100006d7, 4), (unique, 0x100006db, 4)) | (register, 0x5020, 4) | (unique, 0x100006d7, 4), (unique, 0x100006db, 4) | inferred |
| 111 | 0x71fea0 | (register, 0x5024, 4) = float_mult((unique, 0x100006df, 4), (unique, 0x100006e3, 4)) | (register, 0x5024, 4) | (unique, 0x100006df, 4), (unique, 0x100006e3, 4) | inferred |
| 112 | 0x71fea0 | (unique, 0x100006d7, 4) = cast((register, 0x5020, 4)) | (unique, 0x100006d7, 4) | (register, 0x5020, 4) | inferred |
| 113 | 0x71fea0 | (unique, 0x100006db, 4) = cast((register, 0x5040, 4)) | (unique, 0x100006db, 4) | (register, 0x5040, 4) | inferred |
| 114 | 0x71fea0 | (unique, 0x100006df, 4) = cast((register, 0x5024, 4)) | (unique, 0x100006df, 4) | (register, 0x5024, 4) | inferred |
| 115 | 0x71fea0 | (unique, 0x100006e3, 4) = cast((register, 0x5044, 4)) | (unique, 0x100006e3, 4) | (register, 0x5044, 4) | inferred |
| 116 | 0x71fea4 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 117 | 0x71fea4 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 118 | 0x71feac | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5024, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5024, 4) | inferred |
| 119 | 0x71feb4 | (unique, 0x2b00, 1) = float_less((const, 0x0, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (const, 0x0, 4), (register, 0x5000, 4) | inferred |
| 120 | 0x71feb4 | if ((unique, 0x2b00, 1)) goto (ram, 0x71ff60, 1) |  | (ram, 0x71ff60, 1), (unique, 0x2b00, 1) | inferred |
| 121 | 0x71feb8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 122 | 0x71feb8 | (unique, 0x10000159, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000159, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 123 | 0x71feb8 | (unique, 0x10000332, 8) = ptrsub((unique, 0x10000159, 8), (const, 0x0, 8)) | (unique, 0x10000332, 8) | (unique, 0x10000159, 8), (const, 0x0, 8) | inferred |
| 124 | 0x71feb8 | (unique, 0x10000456, 8) = ptrsub((unique, 0x10000332, 8), (const, 0x0, 8)) | (unique, 0x10000456, 8) | (unique, 0x10000332, 8), (const, 0x0, 8) | inferred |
| 125 | 0x71feb8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000456, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000456, 8), (const, 0x18, 8) | inferred |
| 126 | 0x71febc | (unique, 0x10000169, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000169, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 127 | 0x71febc | (unique, 0x10000342, 8) = ptrsub((unique, 0x10000169, 8), (const, 0x0, 8)) | (unique, 0x10000342, 8) | (unique, 0x10000169, 8), (const, 0x0, 8) | inferred |
| 128 | 0x71febc | (unique, 0x10000466, 8) = ptrsub((unique, 0x10000342, 8), (const, 0x0, 8)) | (unique, 0x10000466, 8) | (unique, 0x10000342, 8), (const, 0x0, 8) | inferred |
| 129 | 0x71febc | (unique, 0x23700, 8) = ptrsub((unique, 0x10000466, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000466, 8), (const, 0x8, 8) | inferred |
| 130 | 0x71fec0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 131 | 0x71fec8 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 132 | 0x71fecc | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 133 | 0x71fed0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 134 | 0x71fed0 | (unique, 0x3b500, 8) = phi((unique, 0x100006ae, 8), (unique, 0x100006b6, 8)) | (unique, 0x3b500, 8) | (unique, 0x100006ae, 8), (unique, 0x100006b6, 8) | inferred |
| 135 | 0x71fed0 | (unique, 0x100006ae, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100006ae, 8) | (unique, 0x23700, 8) | inferred |
| 136 | 0x71fed0 | (unique, 0x100006b6, 8) = copy((unique, 0x100006e7, 8)) | (unique, 0x100006b6, 8) | (unique, 0x100006e7, 8) | inferred |
| 137 | 0x71fed0 | (unique, 0x100006e7, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100006e7, 8) | (unique, 0x23700, 8) | inferred |
| 138 | 0x71fed4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 139 | 0x71fed4 | (unique, 0x10000189, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000189, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 140 | 0x71fed4 | (unique, 0x10000352, 8) = ptrsub((unique, 0x10000189, 8), (const, 0x0, 8)) | (unique, 0x10000352, 8) | (unique, 0x10000189, 8), (const, 0x0, 8) | inferred |
| 141 | 0x71fed4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000352, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000352, 8), (const, 0x8, 8) | inferred |
| 142 | 0x71fed8 | (ram, 0x323590, 8)((register, 0x5000, 4), (register, 0x4000, 8), (unique, 0x23700, 8), (register, 0x8, 8)) |  | (ram, 0x323590, 8), (register, 0x5000, 4), (register, 0x4000, 8), (... | inferred |
| 143 | 0x71fed8 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0xce, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0xce, 4) | inferred |
| 144 | 0x71fed8 | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0xce, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0xce, 4) | inferred |
| 145 | 0x71fed8 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0xce, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0xce, 4) | inferred |
| 146 | 0x71fed8 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0xce, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0xce, 4) | inferred |
| 147 | 0x71fed8 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0xce, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0xce, 4) | inferred |
| 148 | 0x71fed8 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0xce, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0xce, 4) | inferred |
| 149 | 0x71fed8 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0xce, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0xce, 4) | inferred |
| 150 | 0x71fed8 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0xce, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0xce, 4) | inferred |
| 151 | 0x71fed8 | (stack, 0xffffffffffffffac, 8) = indirect((stack, 0xffffffffffffffac, 8), (const, 0xce, 4)) | (stack, 0xffffffffffffffac, 8) | (stack, 0xffffffffffffffac, 8), (const, 0xce, 4) | inferred |
| 152 | 0x71fed8 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0xce, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0xce, 4) | inferred |
| 153 | 0x71fed8 | (stack, 0xffffffffffffffc4, 8) = indirect((stack, 0xffffffffffffffc4, 8), (const, 0xce, 4)) | (stack, 0xffffffffffffffc4, 8) | (stack, 0xffffffffffffffc4, 8), (const, 0xce, 4) | inferred |
| 154 | 0x71fed8 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0xce, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0xce, 4) | inferred |
| 155 | 0x71fedc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 156 | 0x71fedc | (unique, 0x10000199, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000199, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 157 | 0x71fedc | (unique, 0x10000362, 8) = ptrsub((unique, 0x10000199, 8), (const, 0x0, 8)) | (unique, 0x10000362, 8) | (unique, 0x10000199, 8), (const, 0x0, 8) | inferred |
| 158 | 0x71fedc | (unique, 0x1000047e, 8) = ptrsub((unique, 0x10000362, 8), (const, 0x0, 8)) | (unique, 0x1000047e, 8) | (unique, 0x10000362, 8), (const, 0x0, 8) | inferred |
| 159 | 0x71fedc | (unique, 0xc200, 8) = ptrsub((unique, 0x1000047e, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000047e, 8), (const, 0x18, 8) | inferred |
| 160 | 0x71feec | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 161 | 0x71fef0 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 162 | 0x71fef4 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 163 | 0x71fef4 | (unique, 0x3b500, 8) = phi((unique, 0x1000069e, 8), (unique, 0x100006a6, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000069e, 8), (unique, 0x100006a6, 8) | inferred |
| 164 | 0x71fef4 | (unique, 0x1000069e, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000069e, 8) | (unique, 0x23700, 8) | inferred |
| 165 | 0x71fef4 | (unique, 0x100006a6, 8) = copy((unique, 0x100006ef, 8)) | (unique, 0x100006a6, 8) | (unique, 0x100006ef, 8) | inferred |
| 166 | 0x71fef4 | (unique, 0x100006ef, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100006ef, 8) | (unique, 0x23700, 8) | inferred |
| 167 | 0x71fef8 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1000048e, 8) | exact |
| 168 | 0x71fef8 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 169 | 0x71fef8 | (unique, 0x100001b1, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100001b1, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 170 | 0x71fef8 | (unique, 0x100001b9, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100001b9, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 171 | 0x71fef8 | (unique, 0x10000372, 8) = ptrsub((unique, 0x100001b1, 8), (const, 0x0, 8)) | (unique, 0x10000372, 8) | (unique, 0x100001b1, 8), (const, 0x0, 8) | inferred |
| 172 | 0x71fef8 | (unique, 0x1000037a, 8) = ptrsub((unique, 0x100001b9, 8), (const, 0x0, 8)) | (unique, 0x1000037a, 8) | (unique, 0x100001b9, 8), (const, 0x0, 8) | inferred |
| 173 | 0x71fef8 | (unique, 0x1000048e, 8) = ptrsub((unique, 0x10000372, 8), (const, 0x0, 8)) | (unique, 0x1000048e, 8) | (unique, 0x10000372, 8), (const, 0x0, 8) | inferred |
| 174 | 0x71fef8 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000037a, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000037a, 8), (const, 0x4, 8) | inferred |
| 175 | 0x71fefc | (register, 0x5020, 4) = float_mult((stack, 0xffffffffffffff80, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (stack, 0xffffffffffffff80, 4), (register, 0x5060, 4) | inferred |
| 176 | 0x71ff00 | (register, 0x5060, 4) = float_mult((register, 0x5060, 4), (stack, 0xffffffffffffff98, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (stack, 0xffffffffffffff98, 4) | inferred |
| 177 | 0x71ff08 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (stack, 0xffffffffffffff7c, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (stack, 0xffffffffffffff7c, 4) | inferred |
| 178 | 0x71ff08 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 179 | 0x71ff0c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 180 | 0x71ff0c | (unique, 0x100001c9, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100001c9, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 181 | 0x71ff0c | (unique, 0x1000038a, 8) = ptrsub((unique, 0x100001c9, 8), (const, 0x0, 8)) | (unique, 0x1000038a, 8) | (unique, 0x100001c9, 8), (const, 0x0, 8) | inferred |
| 182 | 0x71ff0c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000038a, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000038a, 8), (const, 0x8, 8) | inferred |
| 183 | 0x71ff10 | (unique, 0x176400, 4) = float_mult((stack, 0xffffffffffffff94, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (stack, 0xffffffffffffff94, 4), (register, 0x5040, 4) | inferred |
| 184 | 0x71ff10 | (register, 0x5040, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 185 | 0x71ff1c | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (stack, 0xffffffffffffff84, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (stack, 0xffffffffffffff84, 4) | inferred |
| 186 | 0x71ff1c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 187 | 0x71ff20 | (unique, 0x176400, 4) = float_mult((stack, 0xffffffffffffff9c, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (stack, 0xffffffffffffff9c, 4), (register, 0x5020, 4) | inferred |
| 188 | 0x71ff20 | (register, 0x5020, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 189 | 0x71ff24 | (register, 0x5000, 4) = float_add((stack, 0xffffffffffffff64, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffff64, 4), (register, 0x5000, 4) | inferred |
| 190 | 0x71ff28 | (register, 0x5020, 4) = float_add((stack, 0xffffffffffffff6c, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (stack, 0xffffffffffffff6c, 4), (register, 0x5020, 4) | inferred |
| 191 | 0x71ff2c | (register, 0x5000, 4) = float_abs((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 192 | 0x71ff30 | (register, 0x5020, 4) = float_abs((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 193 | 0x71ff34 | (register, 0x100, 1) = float_lessequal((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 194 | 0x71ff38 | if ((register, 0x100, 1)) goto (ram, 0x71ffa4, 1) |  | (ram, 0x71ffa4, 1), (register, 0x100, 1) | inferred |
| 195 | 0x71ff40 | *((unique, 0xc000, 8)) = (stack, 0xffffffffffffffb4, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffb4, 4) | exact |
| 196 | 0x71ff40 | (unique, 0x100001d9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001d9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 197 | 0x71ff40 | (unique, 0x1000039a, 8) = ptrsub((unique, 0x100001d9, 8), (const, 0x24, 8)) | (unique, 0x1000039a, 8) | (unique, 0x100001d9, 8), (const, 0x24, 8) | inferred |
| 198 | 0x71ff40 | (unique, 0x100004a6, 8) = ptrsub((unique, 0x1000039a, 8), (const, 0x0, 8)) | (unique, 0x100004a6, 8) | (unique, 0x1000039a, 8), (const, 0x0, 8) | inferred |
| 199 | 0x71ff40 | (unique, 0xc000, 8) = ptrsub((unique, 0x100004a6, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100004a6, 8), (const, 0x8, 8) | inferred |
| 200 | 0x71ff48 | branch((ram, 0x71ffb0, 1)) |  | (ram, 0x71ffb0, 1) | inferred |
| 201 | 0x71ff4c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 202 | 0x71ff4c | (unique, 0x100001e9, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100001e9, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 203 | 0x71ff4c | (unique, 0x100003aa, 8) = ptrsub((unique, 0x100001e9, 8), (const, 0x0, 8)) | (unique, 0x100003aa, 8) | (unique, 0x100001e9, 8), (const, 0x0, 8) | inferred |
| 204 | 0x71ff4c | (unique, 0x100004b6, 8) = ptrsub((unique, 0x100003aa, 8), (const, 0x0, 8)) | (unique, 0x100004b6, 8) | (unique, 0x100003aa, 8), (const, 0x0, 8) | inferred |
| 205 | 0x71ff4c | (unique, 0xc200, 8) = ptrsub((unique, 0x100004b6, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100004b6, 8), (const, 0x18, 8) | inferred |
| 206 | 0x71ff50 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 207 | 0x71ff50 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 208 | 0x71ff54 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 209 | 0x71ff54 | (unique, 0x10000201, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000201, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 210 | 0x71ff54 | (unique, 0x100003ba, 8) = ptrsub((unique, 0x10000201, 8), (const, 0x24, 8)) | (unique, 0x100003ba, 8) | (unique, 0x10000201, 8), (const, 0x24, 8) | inferred |
| 211 | 0x71ff54 | (unique, 0x100004c6, 8) = ptrsub((unique, 0x100003ba, 8), (const, 0x0, 8)) | (unique, 0x100004c6, 8) | (unique, 0x100003ba, 8), (const, 0x0, 8) | inferred |
| 212 | 0x71ff54 | (unique, 0xc000, 8) = ptrsub((unique, 0x100004c6, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100004c6, 8), (const, 0x8, 8) | inferred |
| 213 | 0x71ff58 | (unique, 0x1000061e, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0x1000061e, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 214 | 0x71ff58 | (unique, 0x10000626, 8) = ptrsub((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0x10000626, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 215 | 0x71ff58 | (unique, 0x1000062e, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000062e, 4) | (const, 0x1b1, 4), (unique, 0x1000061e, 8) | exact |
| 216 | 0x71ff58 | (unique, 0x10000632, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000632, 4) | (const, 0x1b1, 4), (unique, 0x10000626, 8) | exact |
| 217 | 0x71ff5c | *((unique, 0x1000064e, 8)) = (unique, 0x1000062e, 4) |  | (const, 0x1b1, 4), (unique, 0x1000064e, 8), (unique, 0x1000062e, 4) | exact |
| 218 | 0x71ff5c | (unique, 0x10000636, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000636, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 219 | 0x71ff5c | (unique, 0x1000063e, 8) = ptrsub((unique, 0x10000636, 8), (const, 0x24, 8)) | (unique, 0x1000063e, 8) | (unique, 0x10000636, 8), (const, 0x24, 8) | inferred |
| 220 | 0x71ff5c | (unique, 0x10000646, 8) = ptrsub((unique, 0x1000063e, 8), (const, 0x0, 8)) | (unique, 0x10000646, 8) | (unique, 0x1000063e, 8), (const, 0x0, 8) | inferred |
| 221 | 0x71ff5c | (unique, 0x1000064e, 8) = ptrsub((unique, 0x10000646, 8), (const, 0x0, 8)) | (unique, 0x1000064e, 8) | (unique, 0x10000646, 8), (const, 0x0, 8) | inferred |
| 222 | 0x71ff5c | (unique, 0x10000656, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000656, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 223 | 0x71ff5c | (unique, 0x1000065e, 8) = ptrsub((unique, 0x10000656, 8), (const, 0x24, 8)) | (unique, 0x1000065e, 8) | (unique, 0x10000656, 8), (const, 0x24, 8) | inferred |
| 224 | 0x71ff5c | (unique, 0x10000666, 8) = ptrsub((unique, 0x1000065e, 8), (const, 0x0, 8)) | (unique, 0x10000666, 8) | (unique, 0x1000065e, 8), (const, 0x0, 8) | inferred |
| 225 | 0x71ff5c | (unique, 0x1000066e, 8) = ptrsub((unique, 0x10000666, 8), (const, 0x4, 8)) | (unique, 0x1000066e, 8) | (unique, 0x10000666, 8), (const, 0x4, 8) | inferred |
| 226 | 0x71ff5c | *((unique, 0x1000066e, 8)) = (unique, 0x10000632, 4) |  | (const, 0x1b1, 4), (unique, 0x1000066e, 8), (unique, 0x10000632, 4) | exact |
| 227 | 0x71ff60 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 228 | 0x71ff60 | (unique, 0x10000231, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000231, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 229 | 0x71ff60 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000231, 8), (const, 0x150, 8)) | (unique, 0xc200, 8) | (unique, 0x10000231, 8), (const, 0x150, 8) | inferred |
| 230 | 0x71ff64 | (unique, 0x10000299, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000299, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 231 | 0x71ff64 | if ((unique, 0x10000299, 1)) goto (ram, 0x71ff74, 1) |  | (ram, 0x71ff74, 1), (unique, 0x10000299, 1) | inferred |
| 232 | 0x71ff64 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 233 | 0x71ff70 | *((unique, 0xc000, 8)) = (const, 0x40c90fdb, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x40c90fdb, 4) | exact |
| 234 | 0x71ff70 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x95c, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x95c, 8) | inferred |
| 235 | 0x71ff74 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 236 | 0x71ff74 | (unique, 0x10000249, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000249, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 237 | 0x71ff74 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000249, 8), (const, 0x30, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000249, 8), (const, 0x30, 8) | inferred |
| 238 | 0x71ff80 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 239 | 0x71ff88 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 240 | 0x71ff88 | (unique, 0x3b200, 4) = phi((register, 0x4040, 4), (register, 0x4048, 4)) | (unique, 0x3b200, 4) | (register, 0x4040, 4), (register, 0x4048, 4) | inferred |
| 241 | 0x71ff88 | (register, 0x4040, 4) = copy((const, 0x1f7, 4)) | (register, 0x4040, 4) | (const, 0x1f7, 4) | inferred |
| 242 | 0x71ff88 | (register, 0x4048, 4) = copy((const, 0x386, 4)) | (register, 0x4048, 4) | (const, 0x386, 4) | inferred |
| 243 | 0x71ff8c | (register, 0x4000, 8) = (ram, 0x71be5c, 8)((unique, 0x10000707, 8), (unique, 0x3b200, 4)) | (register, 0x4000, 8) | (ram, 0x71be5c, 8), (unique, 0x10000707, 8), (unique, 0x3b200, 4) | inferred |
| 244 | 0x71ff8c | (unique, 0x10000707, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000707, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 245 | 0x71ffa0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 246 | 0x71ffa8 | *((unique, 0xc000, 8)) = (stack, 0xffffffffffffffcc, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffcc, 4) | exact |
| 247 | 0x71ffa8 | (unique, 0x10000259, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000259, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 248 | 0x71ffa8 | (unique, 0x100003e2, 8) = ptrsub((unique, 0x10000259, 8), (const, 0x24, 8)) | (unique, 0x100003e2, 8) | (unique, 0x10000259, 8), (const, 0x24, 8) | inferred |
| 249 | 0x71ffa8 | (unique, 0x100004d6, 8) = ptrsub((unique, 0x100003e2, 8), (const, 0x0, 8)) | (unique, 0x100004d6, 8) | (unique, 0x100003e2, 8), (const, 0x0, 8) | inferred |
| 250 | 0x71ffa8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100004d6, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100004d6, 8), (const, 0x8, 8) | inferred |
| 251 | 0x71ffac | (unique, 0x100006be, 8) = copy((stack, 0xffffffffffffffc4, 8)) | (unique, 0x100006be, 8) | (stack, 0xffffffffffffffc4, 8) | inferred |
| 252 | 0x71ffb0 | *((unique, 0x1000067e, 8)) = (unique, 0x100006ff, 4) |  | (const, 0x1b1, 4), (unique, 0x1000067e, 8), (unique, 0x100006ff, 4) | exact |
| 253 | 0x71ffb0 | (register, 0x4040, 8) = phi((stack, 0xffffffffffffffac, 8), (unique, 0x100006be, 8)) | (register, 0x4040, 8) | (stack, 0xffffffffffffffac, 8), (unique, 0x100006be, 8) | inferred |
| 254 | 0x71ffb0 | (register, 0x4040, 4) = subpiece((register, 0x4040, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 255 | 0x71ffb0 | (register, 0x4044, 4) = subpiece((unique, 0x10000696, 8), (const, 0x0, 4)) | (register, 0x4044, 4) | (unique, 0x10000696, 8), (const, 0x0, 4) | inferred |
| 256 | 0x71ffb0 | (unique, 0x10000676, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x10000676, 8) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 257 | 0x71ffb0 | (unique, 0x1000067e, 8) = ptrsub((unique, 0x10000676, 8), (const, 0x0, 8)) | (unique, 0x1000067e, 8) | (unique, 0x10000676, 8), (const, 0x0, 8) | inferred |
| 258 | 0x71ffb0 | (unique, 0x10000686, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x10000686, 8) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 259 | 0x71ffb0 | (unique, 0x1000068e, 8) = ptrsub((unique, 0x10000686, 8), (const, 0x4, 8)) | (unique, 0x1000068e, 8) | (unique, 0x10000686, 8), (const, 0x4, 8) | inferred |
| 260 | 0x71ffb0 | *((unique, 0x1000068e, 8)) = (unique, 0x10000703, 4) |  | (const, 0x1b1, 4), (unique, 0x1000068e, 8), (unique, 0x10000703, 4) | exact |
| 261 | 0x71ffb0 | (unique, 0x10000696, 8) = int_right((unique, 0x100006f7, 8), (const, 0x20, 4)) | (unique, 0x10000696, 8) | (unique, 0x100006f7, 8), (const, 0x20, 4) | inferred |
| 262 | 0x71ffb0 | (unique, 0x100006f7, 8) = cast((register, 0x4040, 8)) | (unique, 0x100006f7, 8) | (register, 0x4040, 8) | inferred |
| 263 | 0x71ffb0 | (unique, 0x100006ff, 4) = cast((register, 0x4040, 4)) | (unique, 0x100006ff, 4) | (register, 0x4040, 4) | inferred |
| 264 | 0x71ffb0 | (unique, 0x10000703, 4) = cast((register, 0x4044, 4)) | (unique, 0x10000703, 4) | (register, 0x4044, 4) | inferred |
| 265 | 0x71ffb4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 266 | 0x71ffb4 | (unique, 0x10000271, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000271, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 267 | 0x71ffb4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000271, 8), (const, 0x150, 8)) | (unique, 0xc200, 8) | (unique, 0x10000271, 8), (const, 0x150, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -156 | local_9c | undefined4 | local | 0 | 0 | 0 |
| -148 | local_94 | undefined4 | local | 0 | 0 | 0 |
| -132 | local_84 | undefined4 | local | 0 | 0 | 0 |
| -124 | local_7c | undefined4 | local | 0 | 0 | 0 |
| -108 | local_6c | undefined4 | local | 0 | 0 | 0 |
| -100 | local_64 | undefined4 | local | 0 | 0 | 0 |
| -84 | local_54 | undefined8 | local | 0 | 0 | 0 |
| -76 | local_4c | undefined4 | local | 0 | 0 | 0 |
| -60 | local_3c | undefined8 | local | 0 | 0 | 0 |
| -52 | local_34 | undefined4 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 19 | **Edges:** 27

```mermaid
flowchart TD
    BB0["Block 0\n0x71fe10\n0x71fe30"]
    BB1["Block 1\n0x71ff4c\n0x71ff5c"]
    BB2["Block 2\n0x71fe34\n0x71fe78"]
    BB3["Block 3\n0x71fe7c\n0x71fe8c"]
    BB4["Block 4\n0x71fe90\n0x71feb4"]
    BB5["Block 5\n0x71ff60\n0x71ff64"]
    BB6["Block 6\n0x71feb8\n0x71fed0"]
    BB7["Block 7\n0x71fed0\n0x71fed0"]
    BB8["Block 8\n0x71fed0\n0x71fef4"]
    BB9["Block 9\n0x71fef4\n0x71fef4"]
    BB10["Block 10\n0x71fef4\n0x71ff38"]
    BB11["Block 11\n0x71ffa4\n0x71ffac"]
    BB12["Block 12\n0x71ff3c\n0x71ff48"]
    BB13["Block 13\n0x71ffb0\n0x71ffb8"]
    BB14["Block 14\n0x71ff64\n0x71ff64"]
    BB15["Block 15\n0x71ff68\n0x71ff70"]
    BB16["Block 16\n0x71ff74\n0x71ff88"]
    BB17["Block 17\n0x71ff88\n0x71ff88"]
    BB18["Block 18\n0x71ff88\n0x71ffa0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB5
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB14
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB18
    BB17 -->|"fallthrough"| BB18
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x71fe10 | 0x71fe30 | 0 | 2 |
| 1 | 0x71ff4c | 0x71ff5c | 1 | 1 |
| 2 | 0x71fe34 | 0x71fe78 | 1 | 2 |
| 3 | 0x71fe7c | 0x71fe8c | 1 | 2 |
| 4 | 0x71fe90 | 0x71feb4 | 1 | 2 |
| 5 | 0x71ff60 | 0x71ff64 | 4 | 1 |
| 6 | 0x71feb8 | 0x71fed0 | 1 | 2 |
| 7 | 0x71fed0 | 0x71fed0 | 1 | 1 |
| 8 | 0x71fed0 | 0x71fef4 | 2 | 2 |
| 9 | 0x71fef4 | 0x71fef4 | 1 | 1 |
| 10 | 0x71fef4 | 0x71ff38 | 2 | 2 |
| 11 | 0x71ffa4 | 0x71ffac | 1 | 1 |
| 12 | 0x71ff3c | 0x71ff48 | 1 | 1 |
| 13 | 0x71ffb0 | 0x71ffb8 | 2 | 1 |
| 14 | 0x71ff64 | 0x71ff64 | 2 | 2 |
| 15 | 0x71ff68 | 0x71ff70 | 1 | 1 |
| 16 | 0x71ff74 | 0x71ff88 | 2 | 2 |
| 17 | 0x71ff88 | 0x71ff88 | 1 | 1 |
| 18 | 0x71ff88 | 0x71ffa0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 13 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x71fe10\n0x71fe33"]
    BB1["Block 1\n0x71fe34\n0x71fe7b"]
    BB2["Block 2\n0x71fe7c\n0x71fe8f"]
    BB3["Block 3\n0x71fe90\n0x71feb7"]
    BB4["Block 4\n0x71feb8\n0x71ff3b"]
    BB5["Block 5\n0x71ff3c\n0x71ff4b"]
    BB6["Block 6\n0x71ff4c\n0x71ff5f"]
    BB7["Block 7\n0x71ff60\n0x71ff67"]
    BB8["Block 8\n0x71ff68\n0x71ff73"]
    BB9["Block 9\n0x71ff74\n0x71ffa3"]
    BB10["Block 10\n0x71ffa4\n0x71ffaf"]
    BB11["Block 11\n0x71ffb0\n0x71ffbb"]
    BB12["Block 12\n0x71ffbc\n0x71ffbf"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB7
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB7
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB10
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB11
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB8
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB9
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x71fe10 | 0x71fe33 | 9 |
| 1 | 0x71fe34 | 0x71fe7b | 18 |
| 2 | 0x71fe7c | 0x71fe8f | 5 |
| 3 | 0x71fe90 | 0x71feb7 | 10 |
| 4 | 0x71feb8 | 0x71ff3b | 33 |
| 5 | 0x71ff3c | 0x71ff4b | 4 |
| 6 | 0x71ff4c | 0x71ff5f | 5 |
| 7 | 0x71ff60 | 0x71ff67 | 2 |
| 8 | 0x71ff68 | 0x71ff73 | 3 |
| 9 | 0x71ff74 | 0x71ffa3 | 12 |
| 10 | 0x71ffa4 | 0x71ffaf | 3 |
| 11 | 0x71ffb0 | 0x71ffbb | 3 |
| 12 | 0x71ffbc | 0x71ffbf | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 0 | 5 |
| 4 | 6 |
| 10 | 11 |
| 10 | 12 |
| 10 | 13 |
| 14 | 15 |
| 14 | 16 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CTaskComplexDiveFromAttachedEntityAnd... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x328d60, 8) |
| call_arg | callee: (ram, 0x31e0d0, 8) |
| global_write | addr: (unique, 0x10000586, 8) |
| global_write | addr: (unique, 0x10000596, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x323590, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000064e, 8) |
| global_write | addr: (unique, 0x1000066e, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x71be5c, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000067e, 8) |
| global_write | addr: (unique, 0x1000068e, 8) |

## Call Graph

```mermaid
flowchart LR
    CreateFirstSubTask["CreateFirstSubTask"]
    ComputeEntityHitSide_callee["ComputeEntityHitSide"]
    CreateFirstSubTask -->|"call"| ComputeEntityHitSide_callee
    ComputeEntityDirs_callee["ComputeEntityDirs"]
    CreateFirstSubTask -->|"call"| ComputeEntityDirs_callee
    ComputeEntityBoundingBoxPlanes_callee["ComputeEntityBoundingBoxPlanes"]
    CreateFirstSubTask -->|"call"| ComputeEntityBoundingBoxPlanes_callee
    CreateSubTask_callee["CreateSubTask"]
    CreateFirstSubTask -->|"call"| CreateSubTask_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ComputeEntityHitSide` | `CPedGeometryAnalyser` | `0x328d60` | `0x71fe38` | No | Yes | ComputeEntityHitSide |
| `ComputeEntityDirs` | `CPedGeometryAnalyser` | `0x31e0d0` | `0x71fe50` | No | Yes | ComputeEntityDirs |
| `ComputeEntityBoundingBoxPlanes` | `CPedGeometryAnalyser` | `0x323590` | `0x71fed8` | No | Yes | ComputeEntityBoundingBoxPlanes |
| `CreateSubTask` | `CTaskComplexEvasiveDiveAndGetUp` | `0x71be5c` | `0x71ff8c` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x881c18` | — | — | INDIRECTION | No | Yes |
| `0x8f6c08` | — | — | DATA | No | Yes |
| `0x937fa0` | — | — | DATA | No | Yes |

## Class Context: `CTaskComplexDiveFromAttachedEntityAndGetUp`

```mermaid
classDiagram
    class CTaskComplexDiveFromAttachedEntityAndGetUp {
        CTaskComplexEvasiveDiveAndGetUp super_CTaskComplexEvasiveDiveAndGetUp
        virtual CreateNextSubTask()
        virtual CreateFirstSubTask()
        virtual ControlSubTask()
        virtual ~CTaskComplexDiveFromAttachedEntityAndGetUp()
        virtual Clone()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x937f38`
