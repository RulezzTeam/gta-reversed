# Function: `AffectsPed`

> **Qualified Name:** `CEventVehicleCollision::AffectsPed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x542dbc` |
| **Signature** | `bool AffectsPed(CEventVehicleCollision * this, CPed * pPed)` |
| **Return Type** | `bool` |
| **Namespace** | `CEventVehicleCollision` |
| **Class** | `CEventVehicleCollision` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 191 |
| **Body Range** | `0x542dbc` .. `0x5430b7` |

## Function Metadata

**Comment:**

Events.cpp:1086
DWARF DIE: 7aface
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool AffectsPed(CEventVehicleCollision * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x542dbc
 * Qualified namespace: CEventVehicleCollision
 * Class / struct (namespace): CEventVehicleCollision
 * Signature: bool AffectsPed(CEventVehicleCollision * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsAlive @ 0x326350 | CPed
 * CALLEE: GetSimplestActiveTask @ 0x31ac20 | CTaskManager
 * CALLEE: IsGoToTask @ 0x31ec90 | CTask
 * CALLEE: ComputeEntityHitSide @ 0x328d60 | CPedGeometryAnalyser
 * CALLEE: ComputeEntityHitSide @ 0x31c7a0 | CPedGeometryAnalyser
 * CALLEE: ComputeEntityBoundingBoxPlanes @ 0x323590 | CPedGeometryAnalyser
 * CALLEE: GetActiveTask @ 0x32cb00 | CTaskManager
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: SetNewVehicle @ 0x320f00 | CTaskComplexWalkRoundCar
 * TYPE: float | float
 * TYPE: CPed * | CPed
 * TYPE: undefined4 | undefined4
 * TYPE: CMatrix * | CMatrix
 * TYPE: CTaskComplexWalkRoundCar * | CTaskComplexWalkRoundCar
 * TYPE: CVehicle * | CVehicle
 * TYPE: int | int
 * TYPE: CTask * | CTask
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: bool | bool
 * TYPE: /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 | /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 Alignment: 4
 * TYPE: CEventVehicleCollision * | CEventVehicleCollision
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WARNING: Struct "CEventVehicleCollision": ignoring overlapping field "m_iPieceType" */
/* Events.cpp:1086
   DWARF DIE: 7aface
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool AffectsPed(CEventVehicleCollision * this, CPed * pPed) */

bool __thiscall CEventVehicleCollision::AffectsPed(CEventVehicleCollision *this,CPed *pPed)

{
  CSimpleTransform *pCVar1;
  CSimpleTransform *pCVar2;
  bool bVar3;
  bool8 bVar4;
  int iVar5;
  int iVar6;
  CTask *pTask;
  CVehicle *pCVar7;
  CTaskComplexWalkRoundCar *this_00;
  CMatrix *pCVar8;
  CVehicle *pCVar9;
  float fVar10;
  undefined4 uVar11;
  float fVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float local_80;
  float fStack_7c;
  float local_78;
  float fStack_74;
  CVector local_70;
  float local_64;
  float fStack_60;
  float local_5c;
  float local_58;
  float fStack_54;
  float local_50;
  float local_4c;
  float fStack_48;
  float local_44;
  
                    /* Unresolved local var: CTask * pTaskActiveSimplest@[???]
                       Unresolved local var: CTask * pTaskActive@[???]
                       Unresolved local var: float fDot@[???] */
  bVar3 = CPed::IsAlive(pPed);
  if (!bVar3) {
    return false;
  }
  if (this->m_nForceReaction == 0) {
    if (this->m_pVehicle == (CVehicle *)0x0) {
      return false;
    }
    if (((pPed->m_nPedFlags).field_0x1 & 1) != 0) {
      return false;
    }
    if (this->m_pVehicle->m_baseVehicleType == 5) {
      return false;
    }
    pCVar8 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
    uVar11 = (this->m_vNormal).super_RwV3d.y;
    uVar13 = (this->m_vNormal).super_RwV3d.z;
    uVar14 = pCVar8->yy;
    uVar15 = pCVar8->zy;
    if (-0.35 < (float)uVar11 * (float)uVar14 + pCVar8->xy * (this->m_vNormal).super_RwV3d.x +
                (float)uVar13 * (float)uVar15) {
      return false;
    }
                    /* Begin: inline CTask * GetTaskActiveSimplest(CPedIntelligence * this) */
    pTask = CTaskManager::GetSimplestActiveTask(&pPed->m_pPedIntelligence->m_taskManager);
    if ((pTask != (CTask *)0x0) && (bVar4 = CTask::IsGoToTask(pTask), bVar4 != '\0')) {
                    /* Begin: lexical_block_5
                       Unresolved local var: CTaskSimpleGoToPoint * pTaskGoTo@[???]
                       Unresolved local var: CVector * vTargetPos@[???]
                       Unresolved local var: int iSide@[???]
                       Unresolved local var: int iTargetSide@[???] */
      iVar5 = CPedGeometryAnalyser::ComputeEntityHitSide(pPed,(CEntity *)this->m_pVehicle);
      iVar6 = CPedGeometryAnalyser::ComputeEntityHitSide
                        ((CVector *)((long)&pTask[1]._vptr_CTask + 4),(CEntity *)this->m_pVehicle);
      if (iVar5 == iVar6) {
        pCVar7 = this->m_pVehicle;
        if ((pCVar7->m_pTowingVehicle == (CVehicle *)0x0) &&
           (pCVar7->m_pVehicleBeingTowed == (CVehicle *)0x0)) {
          return false;
        }
                    /* Begin: lexical_block_5_1
                       Unresolved local var: CVector[4] normals@[DW_OP_breg31(sp): +16]
                       Unresolved local var: float[4] dists@[DW_OP_breg31(sp): 0]
                       Unresolved local var: int s@[???]
                       Unresolved local var: int p1@[???]
                       Unresolved local var: int t1@[???]
                       Begin: inline CVector * GetPosition(CPlaceable * this) */
        pCVar8 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
        pCVar2 = &(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
        pCVar1 = pCVar2;
        if (pCVar8 != (CMatrix *)0x0) {
          pCVar1 = (CSimpleTransform *)&pCVar8->tx;
        }
        CPedGeometryAnalyser::ComputeEntityBoundingBoxPlanes
                  ((pCVar1->m_translate).super_RwV3d.z,(CEntity *)pCVar7,&local_70,&local_80);
        pCVar8 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
        fVar10 = *(float *)((long)&pTask[1]._vptr_CTask + 4);
        fVar12 = *(float *)&pTask[1].m_pParent;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
        if (pCVar8 != (CMatrix *)0x0) {
          pCVar2 = (CSimpleTransform *)&pCVar8->tx;
        }
        fVar17 = (pCVar2->m_translate).super_RwV3d.x;
        fVar19 = (pCVar2->m_translate).super_RwV3d.y;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
        fVar16 = *(float *)((long)&pTask[1].m_pParent + 4);
        fVar18 = (pCVar2->m_translate).super_RwV3d.z;
        if (((char)((local_80 +
                     local_70.super_RwV3d.y * fVar19 + fVar17 * local_70.super_RwV3d.x +
                     fVar18 * local_70.super_RwV3d.z < 0.0) +
                    (fStack_7c + fStack_60 * fVar19 + fVar17 * local_64 + fVar18 * local_5c < 0.0) +
                    (local_78 + fStack_54 * fVar19 + fVar17 * local_58 + fVar18 * local_50 < 0.0) +
                   (fStack_74 + fStack_48 * fVar19 + fVar17 * local_4c + fVar18 * local_44 < 0.0))
             != '\x04') &&
           ((char)((local_80 +
                    fVar12 * local_70.super_RwV3d.y + local_70.super_RwV3d.x * fVar10 +
                    local_70.super_RwV3d.z * fVar16 < 0.0) +
                   (fStack_7c + fVar12 * fStack_60 + local_64 * fVar10 + local_5c * fVar16 < 0.0) +
                   (local_78 + fVar12 * fStack_54 + local_58 * fVar10 + local_50 * fVar16 < 0.0) +
                  (fStack_74 + fVar12 * fStack_48 + local_4c * fVar10 + local_44 * fVar16 < 0.0)) !=
            '\x04')) {
          return false;
        }
      }
    }
                    /* Begin: inline CTask * GetTaskActive(CPedIntelligence * this) */
    this_00 = (CTaskComplexWalkRoundCar *)
              CTaskManager::GetActiveTask(&pPed->m_pPedIntelligence->m_taskManager);
    if (this_00 != (CTaskComplexWalkRoundCar *)0x0) {
      iVar5 = (*(this_00->super_CTaskComplex).super_CTask._vptr_CTask[5])(this_00);
      if (iVar5 == 0x1fc) {
                    /* Begin: lexical_block_8
                       Unresolved local var: CTaskComplexWalkRoundCar *
                       pTaskComplexWalkRoundCar@[???] */
        pCVar9 = this_00->m_pVehicle;
        pCVar7 = this->m_pVehicle;
        if (pCVar9 != pCVar7) {
          if ((pCVar7->m_pVehicleBeingTowed == (CVehicle *)0x0) ||
             (pCVar7->m_pVehicleBeingTowed != pCVar9)) {
            if (pCVar7->m_pTowingVehicle == (CVehicle *)0x0) {
              return true;
            }
            if (pCVar7->m_pTowingVehicle != pCVar9) {
              return true;
            }
          }
                    /* Begin: lexical_block_8_1
                       Unresolved local var: int dir@[???]
                       Begin: inline int GetDirectionGoingRoundCar(CTaskComplexWalkRoundCar * this)
                        */
          CTaskComplexWalkRoundCar::SetNewVehicle
                    (this_00,pCVar7,(int)((uint)(byte)this_00->field_0x19 << 0x1a) >> 0x1c);
          return true;
        }
      }
      else {
        iVar5 = (*(this_00->super_CTaskComplex).super_CTask._vptr_CTask[5])(this_00);
        if (iVar5 != 0x1f9) {
          return true;
        }
                    /* Begin: lexical_block_9
                       Unresolved local var: CTaskComplexHitPedWithCar *
                       pTaskComplexHitPedWithCar@[???] */
        if (*(CVehicle **)&this_00->m_iMoveState != this->m_pVehicle) {
          return true;
        }
      }
      return false;
    }
  }
  return true;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x542dbc` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x542de0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326350, 8), (register, 0x4008, 8)` | Direct function call |
| 2 | `0x542de0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x542de0` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x542de0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x542de0` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x542de0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x542de0` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x542de0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x542de0` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x542de0` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x542de0` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x542de0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x542de0` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x542de0` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x542de0` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x542de0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x542de0` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x542de4` | **CBRANCH** | `` | `(ram, 0x542e48, 1), (unique, 0x10000426, 1)` | Conditional branch based on boolean condition |
| 19 | `0x542de4` | **BOOL_NEGATE** | `(unique, 0x10000426, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 20 | `0x542de8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 21 | `0x542de8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x542dec` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 23 | `0x542dec` | **CBRANCH** | `` | `(ram, 0x542df8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 24 | `0x542df8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 25 | `0x542df8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x542dfc` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 27 | `0x542dfc` | **CBRANCH** | `` | `(ram, 0x542e48, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 28 | `0x542e00` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 29 | `0x542e00` | **PTRSUB** | `(unique, 0x10000112, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x542e00` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000112, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x542e04` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000dc, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 32 | `0x542e04` | **CBRANCH** | `` | `(ram, 0x542e48, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 33 | `0x542e04` | **INT_AND** | `(unique, 0x100000dc, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 34 | `0x542e08` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 35 | `0x542e08` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x734, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x542e0c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x5, 4)` | Integer equality comparison (==) |
| 37 | `0x542e10` | **CBRANCH** | `` | `(ram, 0x542e48, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 38 | `0x542e14` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 39 | `0x542e14` | **PTRSUB** | `(unique, 0x10000132, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x542e14` | **PTRSUB** | `(unique, 0x10000142, 8)` | `(unique, 0x10000132, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x542e14` | **PTRSUB** | `(unique, 0x10000152, 8)` | `(unique, 0x10000142, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x542e14` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000152, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x542e18` | **PTRSUB** | `(unique, 0x10000435, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x542e18` | **PTRSUB** | `(unique, 0x1000043d, 8)` | `(unique, 0x10000435, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x542e18` | **PTRSUB** | `(unique, 0x10000445, 8)` | `(unique, 0x1000043d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x542e18` | **PTRSUB** | `(unique, 0x1000044d, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x542e18` | **PTRSUB** | `(unique, 0x10000455, 8)` | `(unique, 0x1000044d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x542e18` | **PTRSUB** | `(unique, 0x1000045d, 8)` | `(unique, 0x10000455, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x542e18` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000445, 8)` | Load value from memory address |
| 50 | `0x542e18` | **LOAD** | `(register, 0x5024, 4)` | `(const, 0x1b1, 4), (unique, 0x1000045d, 8)` | Load value from memory address |
| 51 | `0x542e1c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100003de, 8)` | Load value from memory address |
| 52 | `0x542e1c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x542e1c` | **PTRSUB** | `(unique, 0x1000019a, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x542e1c` | **PTRSUB** | `(unique, 0x100003de, 8)` | `(unique, 0x1000019a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x542e20` | **PTRSUB** | `(unique, 0x10000465, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x542e20` | **PTRSUB** | `(unique, 0x1000046d, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x542e20` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000465, 8)` | Load value from memory address |
| 58 | `0x542e20` | **LOAD** | `(register, 0x5044, 4)` | `(const, 0x1b1, 4), (unique, 0x1000046d, 8)` | Load value from memory address |
| 59 | `0x542e24` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 60 | `0x542e24` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x542e30` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(unique, 0x10000495, 4), (unique, 0x10000499, 4)` | Floating-point multiplication |
| 62 | `0x542e30` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(unique, 0x1000049d, 4), (unique, 0x100004a1, 4)` | Floating-point multiplication |
| 63 | `0x542e30` | **CAST** | `(unique, 0x10000495, 4)` | `(register, 0x5020, 4)` | Type cast without changing bit representation |
| 64 | `0x542e30` | **CAST** | `(unique, 0x10000499, 4)` | `(register, 0x5040, 4)` | Type cast without changing bit representation |
| 65 | `0x542e30` | **CAST** | `(unique, 0x1000049d, 4)` | `(register, 0x5024, 4)` | Type cast without changing bit representation |
| 66 | `0x542e30` | **CAST** | `(unique, 0x100004a1, 4)` | `(register, 0x5044, 4)` | Type cast without changing bit representation |
| 67 | `0x542e34` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 68 | `0x542e34` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 69 | `0x542e3c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5024, 4)` | Floating-point addition |
| 70 | `0x542e44` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0xbeb33333, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 71 | `0x542e44` | **CBRANCH** | `` | `(ram, 0x542e64, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 72 | `0x542e60` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 73 | `0x542e60` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 74 | `0x542e60` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 75 | `0x542e60` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 76 | `0x542e60` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 77 | `0x542e60` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 78 | `0x542e60` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 79 | `0x542e60` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 80 | `0x542e60` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 81 | `0x542e60` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 82 | `0x542e60` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 83 | `0x542e60` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 84 | `0x542e60` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 85 | `0x542e60` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 86 | `0x542e60` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 87 | `0x542e60` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 88 | `0x542e60` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 89 | `0x542e60` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 90 | `0x542e60` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 91 | `0x542e60` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 92 | `0x542e60` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 93 | `0x542e60` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 94 | `0x542e60` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 95 | `0x542e60` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 96 | `0x542e60` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 97 | `0x542e60` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 98 | `0x542e60` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 99 | `0x542e60` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 100 | `0x542e64` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 101 | `0x542e64` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x542e68` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x542e6c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31ac20, 8), (unique, 0x23700, 8)` | Direct function call |
| 104 | `0x542e6c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x542e6c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x542e6c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x542e6c` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x542e6c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x542e6c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x542e6c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x542e6c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x542e6c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x542e6c` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x542e6c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x542e6c` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x542e6c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x542e6c` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x542e6c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x542e6c` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x542e74` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 121 | `0x542e74` | **CBRANCH** | `` | `(ram, 0x543018, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 122 | `0x542e7c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31ec90, 8), (register, 0x4000, 8)` | Direct function call |
| 123 | `0x542e7c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x542e7c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x542e7c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x542e7c` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x542e7c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x542e7c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x542e7c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x542e7c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x542e7c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x542e7c` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x542e7c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x542e7c` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x542e7c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x542e7c` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x542e7c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x542e7c` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x542e84` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 140 | `0x542e84` | **CBRANCH** | `` | `(ram, 0x543018, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 141 | `0x542e88` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 142 | `0x542e88` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x542e90` | **PTRADD** | `(unique, 0x100001ca, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 144 | `0x542e90` | **PTRSUB** | `(unique, 0x100001d2, 8)` | `(unique, 0x100001ca, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x542e90` | **INT_ADD** | `(unique, 0x100004ad, 8)` | `(unique, 0x100004a5, 8), (const, 0x4, 8)` | Integer addition |
| 146 | `0x542e90` | **CAST** | `(unique, 0x100004a5, 8)` | `(unique, 0x100001d2, 8)` | Type cast without changing bit representation |
| 147 | `0x542e90` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100004ad, 8)` | Type cast without changing bit representation |
| 148 | `0x542e94` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328d60, 8), (register, 0x4008, 8), (unique, 0x100004b5, 8)` | Direct function call |
| 149 | `0x542e94` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x542e94` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x542e94` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x542e94` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x542e94` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x542e94` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x542e94` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x542e94` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x542e94` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x542e94` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x542e94` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x542e94` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x542e94` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x542e94` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x542e94` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x542e94` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x542e94` | **CAST** | `(unique, 0x100004b5, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 166 | `0x542e98` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 167 | `0x542e98` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x542ea4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31c7a0, 8), (unique, 0x23700, 8), (unique, 0x100004bd, 8)` | Direct function call |
| 169 | `0x542ea4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x542ea4` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x542ea4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x542ea4` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x542ea4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x542ea4` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x542ea4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x542ea4` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x542ea4` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x542ea4` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x542ea4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x542ea4` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x542ea4` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x542ea4` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x542ea4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x542ea4` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x542ea4` | **CAST** | `(unique, 0x100004bd, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 186 | `0x542ea8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | Integer equality comparison (==) |
| 187 | `0x542eac` | **CBRANCH** | `` | `(ram, 0x543018, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 188 | `0x542eb0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 189 | `0x542eb0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x542eb4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 191 | `0x542eb4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x638, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x542eb8` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 193 | `0x542eb8` | **CBRANCH** | `` | `(ram, 0x542ec4, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 194 | `0x542ebc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 195 | `0x542ebc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x640, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x542ec0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 197 | `0x542ec0` | **CBRANCH** | `` | `(ram, 0x542e48, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 198 | `0x542ec4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 199 | `0x542ec4` | **PTRSUB** | `(unique, 0x10000202, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x542ec4` | **PTRSUB** | `(unique, 0x10000212, 8)` | `(unique, 0x10000202, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x542ec4` | **PTRSUB** | `(unique, 0x10000222, 8)` | `(unique, 0x10000212, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x542ec4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000222, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x542ec8` | **PTRSUB** | `(unique, 0x1000023a, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x542ec8` | **PTRSUB** | `(unique, 0x1000024a, 8)` | `(unique, 0x1000023a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x542ec8` | **PTRSUB** | `(unique, 0x1000025a, 8)` | `(unique, 0x1000024a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x542ec8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000025a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x542ecc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x542ed4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x542ed8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 210 | `0x542edc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 211 | `0x542edc` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000485, 8), (unique, 0x1000048d, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 212 | `0x542edc` | **COPY** | `(unique, 0x10000485, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 213 | `0x542edc` | **COPY** | `(unique, 0x1000048d, 8)` | `(unique, 0x100004c5, 8)` | Direct copy/assignment of a value |
| 214 | `0x542edc` | **CAST** | `(unique, 0x100004c5, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 215 | `0x542ee0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 216 | `0x542ee0` | **PTRSUB** | `(unique, 0x10000282, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x542ee0` | **PTRSUB** | `(unique, 0x10000292, 8)` | `(unique, 0x10000282, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 218 | `0x542ee0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000292, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x542ee4` | **CALL** | `` | `(ram, 0x323590, 8), (register, 0x5000, 4), (unique, 0x100004cd, 8), (...` | Direct function call |
| 220 | `0x542ee4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x542ee4` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x542ee4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x542ee4` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x542ee4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x542ee4` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x542ee4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x542ee4` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x542ee4` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x542ee4` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x542ee4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x542ee4` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x542ee4` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x542ee4` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x542ee4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x542ee4` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x542ee4` | **CAST** | `(unique, 0x100004cd, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 237 | `0x542ee8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 238 | `0x542ee8` | **PTRSUB** | `(unique, 0x100002aa, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 239 | `0x542ee8` | **PTRSUB** | `(unique, 0x100002ba, 8)` | `(unique, 0x100002aa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x542ee8` | **PTRSUB** | `(unique, 0x100002ca, 8)` | `(unique, 0x100002ba, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 241 | `0x542ee8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002ca, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 242 | `0x542eec` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 243 | `0x542eec` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100004e5, 8)` | Load value from memory address |
| 244 | `0x542eec` | **PTRADD** | `(unique, 0x100002e2, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 245 | `0x542eec` | **PTRSUB** | `(unique, 0x100002ea, 8)` | `(unique, 0x100002e2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 246 | `0x542eec` | **INT_ADD** | `(unique, 0x100004dd, 8)` | `(unique, 0x100004d5, 8), (const, 0x4, 8)` | Integer addition |
| 247 | `0x542eec` | **PTRADD** | `(unique, 0x100002fa, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 248 | `0x542eec` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100002fa, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 249 | `0x542eec` | **CAST** | `(unique, 0x100004d5, 8)` | `(unique, 0x100002ea, 8)` | Type cast without changing bit representation |
| 250 | `0x542eec` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x100004dd, 8)` | Type cast without changing bit representation |
| 251 | `0x542eec` | **CAST** | `(unique, 0x100004e5, 8)` | `(unique, 0x1a2300, 8)` | Type cast without changing bit representation |
| 252 | `0x542ef8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 253 | `0x542efc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 254 | `0x542f08` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 255 | `0x542f08` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000475, 8), (unique, 0x1000047d, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 256 | `0x542f08` | **COPY** | `(unique, 0x10000475, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 257 | `0x542f08` | **COPY** | `(unique, 0x1000047d, 8)` | `(unique, 0x100004ed, 8)` | Direct copy/assignment of a value |
| 258 | `0x542f08` | **CAST** | `(unique, 0x100004ed, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 259 | `0x542f0c` | **LOAD** | `(register, 0x52a0, 4)` | `(const, 0x1b1, 4), (unique, 0x100003fe, 8)` | Load value from memory address |
| 260 | `0x542f0c` | **LOAD** | `(register, 0x52c0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 261 | `0x542f0c` | **PTRSUB** | `(unique, 0x10000312, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 262 | `0x542f0c` | **PTRSUB** | `(unique, 0x1000031a, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 263 | `0x542f0c` | **PTRSUB** | `(unique, 0x1000032a, 8)` | `(unique, 0x1000031a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 264 | `0x542f0c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000032a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 265 | `0x542f0c` | **PTRSUB** | `(unique, 0x100003e6, 8)` | `(unique, 0x10000312, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 266 | `0x542f0c` | **PTRSUB** | `(unique, 0x100003fe, 8)` | `(unique, 0x100003e6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 267 | `0x542f10` | **FLOAT_MULT** | `(register, 0x5240, 4)` | `(register, 0x5020, 4), (stack, 0xffffffffffffff94, 4)` | Floating-point multiplication |
| 268 | `0x542f14` | **FLOAT_MULT** | `(register, 0x5260, 4)` | `(register, 0x5020, 4), (stack, 0xffffffffffffffa0, 4)` | Floating-point multiplication |
| 269 | `0x542f18` | **FLOAT_MULT** | `(register, 0x5280, 4)` | `(register, 0x5020, 4), (stack, 0xffffffffffffffac, 4)` | Floating-point multiplication |
| 270 | `0x542f1c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (stack, 0xffffffffffffffb8, 4)` | Floating-point multiplication |
| 271 | `0x542f20` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff90, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 272 | `0x542f20` | **FLOAT_ADD** | `(register, 0x5240, 4)` | `(register, 0x5240, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 273 | `0x542f24` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff9c, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 274 | `0x542f24` | **FLOAT_ADD** | `(register, 0x5260, 4)` | `(register, 0x5260, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 275 | `0x542f28` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffffa8, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 276 | `0x542f28` | **FLOAT_ADD** | `(register, 0x5280, 4)` | `(register, 0x5280, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 277 | `0x542f2c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffffb4, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 278 | `0x542f2c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 279 | `0x542f30` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffff94, 4), (register, 0x52c0, 4)` | Floating-point multiplication |
| 280 | `0x542f34` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(stack, 0xffffffffffffffa0, 4), (register, 0x52c0, 4)` | Floating-point multiplication |
| 281 | `0x542f38` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(stack, 0xffffffffffffffac, 4), (register, 0x52c0, 4)` | Floating-point multiplication |
| 282 | `0x542f3c` | **FLOAT_MULT** | `(register, 0x50e0, 4)` | `(stack, 0xffffffffffffffb8, 4), (register, 0x52c0, 4)` | Floating-point multiplication |
| 283 | `0x542f40` | **LOAD** | `(register, 0x5220, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 284 | `0x542f40` | **PTRADD** | `(unique, 0x10000342, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 285 | `0x542f40` | **PTRSUB** | `(unique, 0x1000034a, 8)` | `(unique, 0x10000342, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 286 | `0x542f40` | **INT_ADD** | `(unique, 0x100004fd, 8)` | `(unique, 0x100004f5, 8), (const, 0x4, 8)` | Integer addition |
| 287 | `0x542f40` | **CAST** | `(unique, 0x100004f5, 8)` | `(unique, 0x1000034a, 8)` | Type cast without changing bit representation |
| 288 | `0x542f40` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100004fd, 8)` | Type cast without changing bit representation |
| 289 | `0x542f44` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x52a0, 4), (stack, 0xffffffffffffff90, 4)` | Floating-point multiplication |
| 290 | `0x542f44` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 291 | `0x542f4c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x52a0, 4), (stack, 0xffffffffffffff9c, 4)` | Floating-point multiplication |
| 292 | `0x542f4c` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 293 | `0x542f54` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x52a0, 4), (stack, 0xffffffffffffffa8, 4)` | Floating-point multiplication |
| 294 | `0x542f54` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 295 | `0x542f5c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x52a0, 4), (stack, 0xffffffffffffffb4, 4)` | Floating-point multiplication |
| 296 | `0x542f5c` | **FLOAT_ADD** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 297 | `0x542f60` | **LOAD** | `(register, 0x52a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 298 | `0x542f60` | **PTRSUB** | `(unique, 0x1000035a, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 299 | `0x542f60` | **PTRSUB** | `(unique, 0x1000036a, 8)` | `(unique, 0x1000035a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 300 | `0x542f60` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000036a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 301 | `0x542f68` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff98, 4), (register, 0x5220, 4)` | Floating-point multiplication |
| 302 | `0x542f68` | **FLOAT_ADD** | `(register, 0x5240, 4)` | `(register, 0x5240, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 303 | `0x542f6c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffffa4, 4), (register, 0x5220, 4)` | Floating-point multiplication |
| 304 | `0x542f6c` | **FLOAT_ADD** | `(register, 0x5260, 4)` | `(register, 0x5260, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 305 | `0x542f70` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x52a0, 4), (stack, 0xffffffffffffff98, 4)` | Floating-point multiplication |
| 306 | `0x542f70` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 307 | `0x542f74` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x52a0, 4), (stack, 0xffffffffffffffa4, 4)` | Floating-point multiplication |
| 308 | `0x542f74` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 309 | `0x542f78` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x52a0, 4), (stack, 0xffffffffffffffb0, 4)` | Floating-point multiplication |
| 310 | `0x542f78` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 311 | `0x542f80` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffffb0, 4), (register, 0x5220, 4)` | Floating-point multiplication |
| 312 | `0x542f80` | **FLOAT_ADD** | `(register, 0x5280, 4)` | `(register, 0x5280, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 313 | `0x542f84` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffffbc, 4), (register, 0x5220, 4)` | Floating-point multiplication |
| 314 | `0x542f84` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 315 | `0x542f88` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x52a0, 4), (stack, 0xffffffffffffffbc, 4)` | Floating-point multiplication |
| 316 | `0x542f88` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x50e0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 317 | `0x542f90` | **FLOAT_ADD** | `(register, 0x5220, 4)` | `(stack, 0xffffffffffffff80, 4), (register, 0x5240, 4)` | Floating-point addition |
| 318 | `0x542f94` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5220, 4), (const, 0x0, 4)` | Floating-point less-than |
| 319 | `0x542f98` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffff80, 4), (register, 0x5020, 4)` | Floating-point addition |
| 320 | `0x542f9c` | **FLOAT_ADD** | `(register, 0x5220, 4)` | `(stack, 0xffffffffffffff84, 4), (register, 0x5260, 4)` | Floating-point addition |
| 321 | `0x542fa4` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (const, 0x0, 4)` | Floating-point less-than |
| 322 | `0x542fa8` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(stack, 0xffffffffffffff84, 4), (register, 0x5040, 4)` | Floating-point addition |
| 323 | `0x542fb0` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5220, 4), (const, 0x0, 4)` | Floating-point less-than |
| 324 | `0x542fb4` | **FLOAT_ADD** | `(register, 0x5240, 4)` | `(stack, 0xffffffffffffff88, 4), (register, 0x5280, 4)` | Floating-point addition |
| 325 | `0x542fbc` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (const, 0x0, 4)` | Floating-point less-than |
| 326 | `0x542fc0` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(stack, 0xffffffffffffff88, 4), (register, 0x5080, 4)` | Floating-point addition |
| 327 | `0x542fc8` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5240, 4), (const, 0x0, 4)` | Floating-point less-than |
| 328 | `0x542fcc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff8c, 4), (register, 0x5000, 4)` | Floating-point addition |
| 329 | `0x542fd0` | **INT_ADD** | `(unique, 0x23d00, 1)` | `(register, 0x100, 1), (register, 0x100, 1)` | Integer addition |
| 330 | `0x542fd8` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5060, 4), (const, 0x0, 4)` | Floating-point less-than |
| 331 | `0x542fdc` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(stack, 0xffffffffffffff8c, 4), (register, 0x50c0, 4)` | Floating-point addition |
| 332 | `0x542fe4` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than |
| 333 | `0x542fe8` | **INT_ADD** | `(unique, 0x23d00, 1)` | `(unique, 0x23d00, 1), (register, 0x100, 1)` | Integer addition |
| 334 | `0x542ff0` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5080, 4), (const, 0x0, 4)` | Floating-point less-than |
| 335 | `0x542ff8` | **INT_ADD** | `(unique, 0x23d00, 1)` | `(unique, 0x23d00, 1), (register, 0x100, 1)` | Integer addition |
| 336 | `0x542ffc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x10000505, 1), (const, 0x4, 1)` | Integer inequality comparison (!=) |
| 337 | `0x542ffc` | **CAST** | `(unique, 0x10000505, 1)` | `(unique, 0x23d00, 1)` | Type cast without changing bit representation |
| 338 | `0x543000` | **CBRANCH** | `` | `(ram, 0x543018, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 339 | `0x543004` | **INT_ADD** | `(unique, 0x23d00, 1)` | `(register, 0x100, 1), (register, 0x100, 1)` | Integer addition |
| 340 | `0x543008` | **INT_ADD** | `(unique, 0x23d00, 1)` | `(unique, 0x23d00, 1), (register, 0x100, 1)` | Integer addition |
| 341 | `0x54300c` | **INT_ADD** | `(unique, 0x23d00, 1)` | `(unique, 0x23d00, 1), (register, 0x100, 1)` | Integer addition |
| 342 | `0x543010` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x10000506, 1), (const, 0x4, 1)` | Integer inequality comparison (!=) |
| 343 | `0x543010` | **CAST** | `(unique, 0x10000506, 1)` | `(unique, 0x23d00, 1)` | Type cast without changing bit representation |
| 344 | `0x543014` | **CBRANCH** | `` | `(ram, 0x542e48, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 345 | `0x543018` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 346 | `0x543018` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 347 | `0x54301c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 348 | `0x543020` | **CALL** | `(unique, 0x10000507, 8)` | `(ram, 0x32cb00, 8), (unique, 0x23700, 8)` | Direct function call |
| 349 | `0x543020` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000507, 8)` | Type cast without changing bit representation |
| 350 | `0x543028` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 351 | `0x543028` | **CBRANCH** | `` | `(ram, 0x542df0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 352 | `0x54302c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000406, 8)` | Load value from memory address |
| 353 | `0x54302c` | **PTRSUB** | `(unique, 0x10000392, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 354 | `0x54302c` | **PTRSUB** | `(unique, 0x100003ee, 8)` | `(unique, 0x10000392, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 355 | `0x54302c` | **PTRSUB** | `(unique, 0x10000406, 8)` | `(unique, 0x100003ee, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 356 | `0x543034` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 357 | `0x543034` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 358 | `0x543038` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 359 | `0x54303c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x1fc, 4)` | Integer equality comparison (==) |
| 360 | `0x543040` | **CBRANCH** | `` | `(ram, 0x54308c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 361 | `0x543044` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 362 | `0x543044` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 363 | `0x543048` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 364 | `0x543048` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 365 | `0x54304c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer inequality comparison (!=) |
| 366 | `0x543050` | **CBRANCH** | `` | `(ram, 0x542e48, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 367 | `0x543054` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 368 | `0x543054` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x640, 8)` | Pointer subtraction or struct field offset access |
| 369 | `0x543058` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 370 | `0x543058` | **CBRANCH** | `` | `(ram, 0x543064, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 371 | `0x54305c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (register, 0x4040, 8)` | Integer inequality comparison (!=) |
| 372 | `0x543060` | **CBRANCH** | `` | `(ram, 0x543074, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 373 | `0x543064` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 374 | `0x543064` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x638, 8)` | Pointer subtraction or struct field offset access |
| 375 | `0x543068` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 376 | `0x543068` | **CBRANCH** | `` | `(ram, 0x542df0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 377 | `0x54306c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (register, 0x4040, 8)` | Integer inequality comparison (!=) |
| 378 | `0x543070` | **CBRANCH** | `` | `(ram, 0x542df0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 379 | `0x543074` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 380 | `0x543074` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x19, 8)` | Pointer subtraction or struct field offset access |
| 381 | `0x54307c` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x10000517, 1)` | Zero-extend integer to a larger bit-width |
| 382 | `0x54307c` | **CAST** | `(unique, 0x10000517, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 383 | `0x543080` | **INT_LEFT** | `(unique, 0x6b300, 4)` | `(register, 0x4040, 4), (const, 0x1a, 4)` | Left bit shift |
| 384 | `0x543080` | **INT_SRIGHT** | `(unique, 0x6b300, 4)` | `(unique, 0x10000518, 4), (const, 0x1c, 4)` | Signed (arithmetic) right bit shift |
| 385 | `0x543080` | **CAST** | `(unique, 0x10000518, 4)` | `(unique, 0x6b300, 4)` | Type cast without changing bit representation |
| 386 | `0x543084` | **CALL** | `` | `(ram, 0x320f00, 8), (register, 0x4000, 8), (register, 0x4008, 8), (un...` | Direct function call |
| 387 | `0x54308c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000040e, 8)` | Load value from memory address |
| 388 | `0x54308c` | **PTRSUB** | `(unique, 0x100003c2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 389 | `0x54308c` | **PTRSUB** | `(unique, 0x100003f6, 8)` | `(unique, 0x100003c2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 390 | `0x54308c` | **PTRSUB** | `(unique, 0x1000040e, 8)` | `(unique, 0x100003f6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 391 | `0x543094` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 392 | `0x543094` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 393 | `0x543098` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 394 | `0x54309c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x1f9, 4)` | Integer inequality comparison (!=) |
| 395 | `0x5430a0` | **CBRANCH** | `` | `(ram, 0x542df0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 396 | `0x5430a4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000050f, 8)` | Load value from memory address |
| 397 | `0x5430a4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 398 | `0x5430a4` | **CAST** | `(unique, 0x1000050f, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 399 | `0x5430a8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 400 | `0x5430a8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 401 | `0x5430ac` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4048, 8)` | Integer inequality comparison (!=) |
| 402 | `0x5430b0` | **CBRANCH** | `` | `(ram, 0x542df0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CBRANCH | Conditional branch based on boolean condition |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| LOAD | Load value from memory address |
| INT_EQUAL | Integer equality comparison (==) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_AND | Bitwise AND |
| FLOAT_MULT | Floating-point multiplication |
| CAST | Type cast without changing bit representation |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESS | Floating-point less-than |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALLIND | Indirect (virtual/computed) function call |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LEFT | Left bit shift |
| INT_SRIGHT | Signed (arithmetic) right bit shift |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar19 | (register, 0x52c0, 4) | ? | — | 361 | 409 | 48 |
| fVar16 | (register, 0x5220, 4) | ? | — | 415 | 482 | 67 |
| pPed | (register, 0x4008, 8) | ? | — | 32 | 3077 | 3045 |
| uVar15 | (register, 0x5044, 4) | ? | — | 3156 | 3164 | 8 |
| fVar18 | (register, 0x52a0, 4) | ? | — | 447 | 484 | 37 |
| fVar17 | (register, 0x52a0, 4) | ? | — | 355 | 444 | 89 |
| fVar12 | (register, 0x5020, 4) | ? | — | 280 | 381 | 101 |
| uVar11 | (register, 0x5020, 4) | ? | — | 3150 | 3161 | 11 |
| uVar14 | (register, 0x5040, 4) | ? | — | 3155 | 3162 | 7 |
| uVar13 | (register, 0x5024, 4) | ? | — | 3151 | 3163 | 12 |
| pCVar8 | (register, 0x4040, 8) | ? | — | 101 | 3153 | 3052 |
| pCVar8 | (register, 0x4040, 8) | ? | — | 226 | 3044 | 2818 |
| pCVar8 | (register, 0x4040, 8) | ? | — | 272 | 3062 | 2790 |
| this_00 | (register, 0x4000, 8) | ? | — | 735 | 3179 | 2444 |
| fVar10 | (register, 0x5000, 4) | ? | — | 274 | 392 | 118 |
| pCVar9 | (register, 0x4040, 8) | ? | — | 758 | 793 | 35 |
| iVar6 | (register, 0x4000, 4) | ? | — | 203 | 208 | 5 |
| iVar5 | (register, 0x4000, 4) | ? | — | 197 | 208 | 11 |
| iVar5 | (register, 0x4000, 4) | ? | — | 744 | 750 | 6 |
| iVar5 | (register, 0x4000, 4) | ? | — | 823 | 829 | 6 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 216 | 3170 | 2954 |
| pCVar7 | (register, 0x4008, 8) | ? | — | 760 | 3083 | 2323 |
| pTask | (register, 0x4000, 8) | ? | — | 175 | 3069 | 2894 |
| pCVar2 | (unique, 0x23700, 8) | ? | — | 3042 | 3159 | 117 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 1007 | 3072 | 2065 |
| pCVar2 | (unique, 0x10000475, 8) | ? | — | 1007 | 3157 | 2150 |
| pCVar2 | (unique, 0x1000047d, 8) | ? | — | 1007 | 3158 | 2151 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 1010 | 3045 | 2035 |
| pCVar1 | (unique, 0x10000485, 8) | ? | — | 1010 | 3159 | 2149 |
| pCVar1 | (unique, 0x1000048d, 8) | ? | — | 1010 | 3160 | 2150 |
| bVar4 | (register, 0x4000, 1) | ? | — | 181 | 184 | 3 |
| bVar3 | (register, 0x4000, 1) | ? | — | 32 | 3104 | 3072 |
| fStack_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 2824 | 2824 | 0 |
| fStack_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 2824 | 2825 | 1 |
| fStack_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 2825 | 2826 | 1 |
| fStack_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 2826 | 2827 | 1 |
| fStack_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 2827 | 2828 | 1 |
| fStack_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 2828 | 2829 | 1 |
| fStack_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 381 | 2829 | 2448 |
| fStack_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 2740 | 2740 | 0 |
| fStack_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 2740 | 2741 | 1 |
| fStack_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 2741 | 2742 | 1 |
| fStack_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 2742 | 2743 | 1 |
| fStack_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 2743 | 2744 | 1 |
| fStack_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 2744 | 2745 | 1 |
| fStack_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 371 | 2745 | 2374 |
| fStack_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 2782 | 2782 | 0 |
| fStack_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 2782 | 2783 | 1 |
| fStack_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 2783 | 2784 | 1 |
| fStack_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 2784 | 2785 | 1 |
| fStack_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 2785 | 2786 | 1 |
| fStack_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 2786 | 2787 | 1 |
| fStack_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 376 | 2787 | 2411 |
| fStack_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 2670 | 2670 | 0 |
| fStack_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 2670 | 2671 | 1 |
| fStack_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 2671 | 2672 | 1 |
| fStack_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 2672 | 2673 | 1 |
| fStack_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 2673 | 2674 | 1 |
| fStack_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 2674 | 2675 | 1 |
| fStack_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 601 | 2675 | 2074 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 2656 | 2656 | 0 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 2656 | 2657 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 2657 | 2658 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 2658 | 2659 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 2659 | 2660 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 2660 | 2661 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 561 | 2661 | 2100 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2684 | 2684 | 0 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2684 | 2685 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2685 | 2686 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2686 | 2687 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2687 | 2688 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2688 | 2689 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 386 | 2689 | 2303 |
| fStack_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 2642 | 2642 | 0 |
| fStack_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 2642 | 2643 | 1 |
| fStack_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 2643 | 2644 | 1 |
| fStack_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 2644 | 2645 | 1 |
| fStack_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 2645 | 2646 | 1 |
| fStack_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 2646 | 2647 | 1 |
| fStack_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 521 | 2647 | 2126 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2628 | 2628 | 0 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2628 | 2629 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2629 | 2630 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2630 | 2631 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2631 | 2632 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2632 | 2633 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 498 | 2633 | 2135 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 2754 | 2754 | 0 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 2754 | 2755 | 1 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 2755 | 2756 | 1 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 2756 | 2757 | 1 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 2757 | 2758 | 1 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 2758 | 2759 | 1 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 460 | 2759 | 2299 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 2768 | 2768 | 0 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 2768 | 2769 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 2769 | 2770 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 2770 | 2771 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 2771 | 2772 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 2772 | 2773 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 390 | 2773 | 2383 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 2726 | 2726 | 0 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 2726 | 2727 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 2727 | 2728 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 2728 | 2729 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 2729 | 2730 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 2730 | 2731 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 388 | 2731 | 2343 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 2838 | 2838 | 0 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 2838 | 2839 | 1 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 2839 | 2840 | 1 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 2840 | 2841 | 1 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 2841 | 2842 | 1 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 2842 | 2843 | 1 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 482 | 2843 | 2361 |
| this | (register, 0x4000, 8) | ? | — | 2997 | 3146 | 149 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 2796 | 2796 | 0 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 2796 | 2797 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 2797 | 2798 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 2798 | 2799 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 2799 | 2800 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 2800 | 2801 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 466 | 2801 | 2335 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 2810 | 2810 | 0 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 2810 | 2811 | 1 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 2811 | 2812 | 1 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 2812 | 2813 | 1 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 2813 | 2814 | 1 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 2814 | 2815 | 1 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 392 | 2815 | 2423 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CEventVehicleCollision * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar4 | typedef bool8 uchar | (register, 0x4000, 1) |
| bVar3 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar2 | (unique, 0x3b500, 8) | 0x542f08 | PTRSUB@0x542f0c, PTRSUB@0x542f0c, PTRSUB@0x542f60 |
| pCVar1 | (unique, 0x3b500, 8) | 0x542edc | PTRSUB@0x542ee0 |

### SSA Def-Use Graph

Nodes: 131 | Edges: 322

## Decompiler AST

Nodes: 847 | Edges: 846

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x542dbc | — |
| block_1 | BlockNode | B1 | 0x542e48 | — |
| block_2 | BlockNode | B2 | 0x542de8 | — |
| block_3 | BlockNode | B3 | 0x542df8 | — |
| block_4 | BlockNode | B4 | 0x542e48 | — |
| block_5 | BlockNode | B5 | 0x542e00 | — |
| block_6 | BlockNode | B6 | 0x542e48 | — |
| block_7 | BlockNode | B7 | 0x542e08 | — |
| block_8 | BlockNode | B8 | 0x542e48 | — |
| block_9 | BlockNode | B9 | 0x542e14 | — |
| block_10 | BlockNode | B10 | 0x542e48 | — |
| block_11 | BlockNode | B11 | 0x542e64 | — |
| block_12 | BlockNode | B12 | 0x542e78 | — |
| block_13 | BlockNode | B13 | 0x542e88 | — |
| block_14 | BlockNode | B14 | 0x542eb0 | — |
| block_15 | BlockNode | B15 | 0x542ebc | — |
| block_16 | BlockNode | B16 | 0x542e48 | — |
| block_17 | BlockNode | B17 | 0x542ec4 | — |
| block_18 | BlockNode | B18 | 0x542edc | — |
| block_19 | BlockNode | B19 | 0x542edc | — |
| block_20 | BlockNode | B20 | 0x542f08 | — |
| block_21 | BlockNode | B21 | 0x542f08 | — |
| block_22 | BlockNode | B22 | 0x543004 | — |
| block_23 | BlockNode | B23 | 0x542e48 | — |
| block_24 | BlockNode | B24 | 0x543018 | — |
| block_25 | BlockNode | B25 | 0x54302c | — |
| block_26 | BlockNode | B26 | 0x54308c | — |
| block_27 | BlockNode | B27 | 0x542df0 | — |
| block_28 | BlockNode | B28 | 0x5430a4 | — |
| block_29 | BlockNode | B29 | 0x542df0 | — |
| block_30 | BlockNode | B30 | 0x543044 | — |
| block_31 | BlockNode | B31 | 0x543054 | — |
| block_32 | BlockNode | B32 | 0x54305c | — |
| block_33 | BlockNode | B33 | 0x543064 | — |
| block_34 | BlockNode | B34 | 0x54306c | — |
| block_35 | BlockNode | B35 | 0x542df0 | — |
| block_36 | BlockNode | B36 | 0x542df0 | — |
| block_37 | BlockNode | B37 | 0x542df0 | — |
| block_38 | BlockNode | B38 | 0x542e48 | — |
| block_39 | BlockNode | B39 | 0x542df0 | — |
| stmt_0 | StmtNode | assignment | 0x542dbc | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_2 | StmtNode | call | 0x542de0 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 1) (ram, 0x326350, 8), (register, 0x4008, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x542de0 | 2 |
| expr_5 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x20, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x542de0 | 3 |
| expr_7 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x20, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x542de0 | 4 |
| expr_9 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x20, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x542de0 | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0x20, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x542de0 | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x20, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x542de0 | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x20, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x542de0 | 8 |
| expr_17 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x20, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x542de0 | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x20, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x542de0 | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0x20, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x542de0 | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x20, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x542de0 | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x20, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x542de0 | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0x20, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x542de0 | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x20, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x542de0 | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x20, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x542de0 | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x20, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x542de0 | 17 |
| expr_35 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x20, 4) | — | — |
| stmt_36 | StmtNode | branch | 0x542de4 | 18 |
| expr_37 | ExprNode | None (ram, 0x542e48, 1), (unique, 0x10000426, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x542de4 | 19 |
| expr_39 | ExprNode | (unique, 0x10000426, 1) (register, 0x4000, 1) | — | — |
| stmt_40 | StmtNode | load | 0x542de8 | 20 |
| expr_41 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x542de8 | 21 |
| expr_43 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x542dec | 22 |
| expr_45 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_46 | StmtNode | branch | 0x542dec | 23 |
| expr_47 | ExprNode | None (ram, 0x542df8, 1), (unique, 0x31500, 1) | — | — |
| stmt_48 | StmtNode | load | 0x542df8 | 24 |
| expr_49 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x542df8 | 25 |
| expr_51 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x542dfc | 26 |
| expr_53 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | branch | 0x542dfc | 27 |
| expr_55 | ExprNode | None (ram, 0x542e48, 1), (unique, 0x31600, 1) | — | — |
| stmt_56 | StmtNode | load | 0x542e00 | 28 |
| expr_57 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x542e00 | 29 |
| expr_59 | ExprNode | (unique, 0x10000112, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x542e00 | 30 |
| expr_61 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000112, 8), (const, 0x1, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x542e04 | 31 |
| expr_63 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100000dc, 1), (const, 0x0, 1) | — | — |
| stmt_64 | StmtNode | branch | 0x542e04 | 32 |
| expr_65 | ExprNode | None (ram, 0x542e48, 1), (unique, 0x30c00, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x542e04 | 33 |
| expr_67 | ExprNode | (unique, 0x100000dc, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_68 | StmtNode | load | 0x542e08 | 34 |
| expr_69 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x542e08 | 35 |
| expr_71 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x734, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x542e0c | 36 |
| expr_73 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x5, 4) | — | — |
| stmt_74 | StmtNode | branch | 0x542e10 | 37 |
| expr_75 | ExprNode | None (ram, 0x542e48, 1), (register, 0x108, 1) | — | — |
| stmt_76 | StmtNode | load | 0x542e14 | 38 |
| expr_77 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x542e14 | 39 |
| expr_79 | ExprNode | (unique, 0x10000132, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x542e14 | 40 |
| expr_81 | ExprNode | (unique, 0x10000142, 8) (unique, 0x10000132, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x542e14 | 41 |
| expr_83 | ExprNode | (unique, 0x10000152, 8) (unique, 0x10000142, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x542e14 | 42 |
| expr_85 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000152, 8), (const, 0x18, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x542e18 | 43 |
| expr_87 | ExprNode | (unique, 0x10000435, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x542e18 | 44 |
| expr_89 | ExprNode | (unique, 0x1000043d, 8) (unique, 0x10000435, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x542e18 | 45 |
| expr_91 | ExprNode | (unique, 0x10000445, 8) (unique, 0x1000043d, 8), (const, 0x4, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x542e18 | 46 |
| expr_93 | ExprNode | (unique, 0x1000044d, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x542e18 | 47 |
| expr_95 | ExprNode | (unique, 0x10000455, 8) (unique, 0x1000044d, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x542e18 | 48 |
| expr_97 | ExprNode | (unique, 0x1000045d, 8) (unique, 0x10000455, 8), (const, 0x8, 8) | — | — |
| stmt_98 | StmtNode | load | 0x542e18 | 49 |
| expr_99 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000445, 8) | — | — |
| stmt_100 | StmtNode | load | 0x542e18 | 50 |
| expr_101 | ExprNode | (register, 0x5024, 4) (const, 0x1b1, 4), (unique, 0x1000045d, 8) | — | — |
| stmt_102 | StmtNode | load | 0x542e1c | 51 |
| expr_103 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100003de, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x542e1c | 52 |
| expr_105 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x542e1c | 53 |
| expr_107 | ExprNode | (unique, 0x1000019a, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x542e1c | 54 |
| expr_109 | ExprNode | (unique, 0x100003de, 8) (unique, 0x1000019a, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x542e20 | 55 |
| expr_111 | ExprNode | (unique, 0x10000465, 8) (register, 0x4040, 8), (const, 0x14, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x542e20 | 56 |
| expr_113 | ExprNode | (unique, 0x1000046d, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_114 | StmtNode | load | 0x542e20 | 57 |
| expr_115 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x10000465, 8) | — | — |
| stmt_116 | StmtNode | load | 0x542e20 | 58 |
| expr_117 | ExprNode | (register, 0x5044, 4) (const, 0x1b1, 4), (unique, 0x1000046d, 8) | — | — |
| stmt_118 | StmtNode | load | 0x542e24 | 59 |
| expr_119 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x542e24 | 60 |
| expr_121 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x542e30 | 61 |
| expr_123 | ExprNode | (register, 0x5020, 4) (unique, 0x10000495, 4), (unique, 0x10000499, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x542e30 | 62 |
| expr_125 | ExprNode | (register, 0x5024, 4) (unique, 0x1000049d, 4), (unique, 0x100004a1, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x542e30 | 63 |
| expr_127 | ExprNode | (unique, 0x10000495, 4) (register, 0x5020, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x542e30 | 64 |
| expr_129 | ExprNode | (unique, 0x10000499, 4) (register, 0x5040, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x542e30 | 65 |
| expr_131 | ExprNode | (unique, 0x1000049d, 4) (register, 0x5024, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x542e30 | 66 |
| expr_133 | ExprNode | (unique, 0x100004a1, 4) (register, 0x5044, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x542e34 | 67 |
| expr_135 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (register, 0x5000, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x542e34 | 68 |
| expr_137 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x542e3c | 69 |
| expr_139 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5024, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x542e44 | 70 |
| expr_141 | ExprNode | (unique, 0x2b00, 1) (const, 0xbeb33333, 4), (register, 0x5000, 4) | — | — |
| stmt_142 | StmtNode | branch | 0x542e44 | 71 |
| expr_143 | ExprNode | None (ram, 0x542e64, 1), (unique, 0x2b00, 1) | — | — |
| stmt_144 | StmtNode | return | 0x542e60 | 72 |
| expr_145 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x542e60 | 73 |
| expr_147 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x542e60 | 74 |
| expr_149 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_150 | StmtNode | return | 0x542e60 | 75 |
| expr_151 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x542e60 | 76 |
| expr_153 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_154 | StmtNode | return | 0x542e60 | 77 |
| expr_155 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x542e60 | 78 |
| expr_157 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_158 | StmtNode | return | 0x542e60 | 79 |
| expr_159 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x542e60 | 80 |
| expr_161 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_162 | StmtNode | return | 0x542e60 | 81 |
| expr_163 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x542e60 | 82 |
| expr_165 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_166 | StmtNode | return | 0x542e60 | 83 |
| expr_167 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x542e60 | 84 |
| expr_169 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_170 | StmtNode | return | 0x542e60 | 85 |
| expr_171 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x542e60 | 86 |
| expr_173 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_174 | StmtNode | return | 0x542e60 | 87 |
| expr_175 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x542e60 | 88 |
| expr_177 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_178 | StmtNode | return | 0x542e60 | 89 |
| expr_179 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_180 | StmtNode | assignment | 0x542e60 | 90 |
| expr_181 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_182 | StmtNode | return | 0x542e60 | 91 |
| expr_183 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_184 | StmtNode | assignment | 0x542e60 | 92 |
| expr_185 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_186 | StmtNode | return | 0x542e60 | 93 |
| expr_187 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_188 | StmtNode | assignment | 0x542e60 | 94 |
| expr_189 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_190 | StmtNode | return | 0x542e60 | 95 |
| expr_191 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_192 | StmtNode | assignment | 0x542e60 | 96 |
| expr_193 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_194 | StmtNode | return | 0x542e60 | 97 |
| expr_195 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_196 | StmtNode | assignment | 0x542e60 | 98 |
| expr_197 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_198 | StmtNode | return | 0x542e60 | 99 |
| expr_199 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_200 | StmtNode | load | 0x542e64 | 100 |
| expr_201 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x542e64 | 101 |
| expr_203 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x542e68 | 102 |
| expr_205 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_206 | StmtNode | call | 0x542e6c | 103 |
| expr_207 | ExprNode | (register, 0x4000, 8) (ram, 0x31ac20, 8), (unique, 0x23700, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x542e6c | 104 |
| expr_209 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0xaf, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x542e6c | 105 |
| expr_211 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0xaf, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x542e6c | 106 |
| expr_213 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0xaf, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x542e6c | 107 |
| expr_215 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0xaf, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x542e6c | 108 |
| expr_217 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0xaf, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x542e6c | 109 |
| expr_219 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0xaf, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x542e6c | 110 |
| expr_221 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0xaf, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x542e6c | 111 |
| expr_223 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0xaf, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x542e6c | 112 |
| expr_225 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0xaf, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x542e6c | 113 |
| expr_227 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0xaf, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x542e6c | 114 |
| expr_229 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0xaf, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x542e6c | 115 |
| expr_231 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0xaf, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x542e6c | 116 |
| expr_233 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0xaf, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x542e6c | 117 |
| expr_235 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0xaf, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x542e6c | 118 |
| expr_237 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0xaf, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x542e6c | 119 |
| expr_239 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0xaf, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x542e74 | 120 |
| expr_241 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_242 | StmtNode | branch | 0x542e74 | 121 |
| expr_243 | ExprNode | None (ram, 0x543018, 1), (unique, 0x31600, 1) | — | — |
| stmt_244 | StmtNode | call | 0x542e7c | 122 |
| expr_245 | ExprNode | (register, 0x4000, 1) (ram, 0x31ec90, 8), (register, 0x4000, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x542e7c | 123 |
| expr_247 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0xb5, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x542e7c | 124 |
| expr_249 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0xb5, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x542e7c | 125 |
| expr_251 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0xb5, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x542e7c | 126 |
| expr_253 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0xb5, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x542e7c | 127 |
| expr_255 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0xb5, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x542e7c | 128 |
| expr_257 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0xb5, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x542e7c | 129 |
| expr_259 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0xb5, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x542e7c | 130 |
| expr_261 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0xb5, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x542e7c | 131 |
| expr_263 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0xb5, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x542e7c | 132 |
| expr_265 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0xb5, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x542e7c | 133 |
| expr_267 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0xb5, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x542e7c | 134 |
| expr_269 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0xb5, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x542e7c | 135 |
| expr_271 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0xb5, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x542e7c | 136 |
| expr_273 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0xb5, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x542e7c | 137 |
| expr_275 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0xb5, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x542e7c | 138 |
| expr_277 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0xb5, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x542e84 | 139 |
| expr_279 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_280 | StmtNode | branch | 0x542e84 | 140 |
| expr_281 | ExprNode | None (ram, 0x543018, 1), (unique, 0x31500, 1) | — | — |
| stmt_282 | StmtNode | load | 0x542e88 | 141 |
| expr_283 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x542e88 | 142 |
| expr_285 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x542e90 | 143 |
| expr_287 | ExprNode | (unique, 0x100001ca, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x542e90 | 144 |
| expr_289 | ExprNode | (unique, 0x100001d2, 8) (unique, 0x100001ca, 8), (const, 0x0, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x542e90 | 145 |
| expr_291 | ExprNode | (unique, 0x100004ad, 8) (unique, 0x100004a5, 8), (const, 0x4, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x542e90 | 146 |
| expr_293 | ExprNode | (unique, 0x100004a5, 8) (unique, 0x100001d2, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x542e90 | 147 |
| expr_295 | ExprNode | (unique, 0x23700, 8) (unique, 0x100004ad, 8) | — | — |
| stmt_296 | StmtNode | call | 0x542e94 | 148 |
| expr_297 | ExprNode | (register, 0x4000, 4) (ram, 0x328d60, 8), (register, 0x4008, 8), (unique, 0x1... | — | — |
| stmt_298 | StmtNode | assignment | 0x542e94 | 149 |
| expr_299 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0xc5, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x542e94 | 150 |
| expr_301 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0xc5, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x542e94 | 151 |
| expr_303 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0xc5, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x542e94 | 152 |
| expr_305 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0xc5, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x542e94 | 153 |
| expr_307 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0xc5, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x542e94 | 154 |
| expr_309 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0xc5, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x542e94 | 155 |
| expr_311 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0xc5, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x542e94 | 156 |
| expr_313 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0xc5, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x542e94 | 157 |
| expr_315 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0xc5, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x542e94 | 158 |
| expr_317 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0xc5, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x542e94 | 159 |
| expr_319 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0xc5, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x542e94 | 160 |
| expr_321 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0xc5, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x542e94 | 161 |
| expr_323 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0xc5, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x542e94 | 162 |
| expr_325 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0xc5, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x542e94 | 163 |
| expr_327 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0xc5, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x542e94 | 164 |
| expr_329 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0xc5, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x542e94 | 165 |
| expr_331 | ExprNode | (unique, 0x100004b5, 8) (register, 0x4008, 8) | — | — |
| stmt_332 | StmtNode | load | 0x542e98 | 166 |
| expr_333 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x542e98 | 167 |
| expr_335 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_336 | StmtNode | call | 0x542ea4 | 168 |
| expr_337 | ExprNode | (register, 0x4000, 4) (ram, 0x31c7a0, 8), (unique, 0x23700, 8), (unique, 0x10... | — | — |
| stmt_338 | StmtNode | assignment | 0x542ea4 | 169 |
| expr_339 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0xcb, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x542ea4 | 170 |
| expr_341 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0xcb, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x542ea4 | 171 |
| expr_343 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0xcb, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x542ea4 | 172 |
| expr_345 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0xcb, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x542ea4 | 173 |
| expr_347 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0xcb, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x542ea4 | 174 |
| expr_349 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0xcb, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x542ea4 | 175 |
| expr_351 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0xcb, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x542ea4 | 176 |
| expr_353 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0xcb, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x542ea4 | 177 |
| expr_355 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0xcb, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x542ea4 | 178 |
| expr_357 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0xcb, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x542ea4 | 179 |
| expr_359 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0xcb, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x542ea4 | 180 |
| expr_361 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0xcb, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x542ea4 | 181 |
| expr_363 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0xcb, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x542ea4 | 182 |
| expr_365 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0xcb, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x542ea4 | 183 |
| expr_367 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0xcb, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x542ea4 | 184 |
| expr_369 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0xcb, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x542ea4 | 185 |
| expr_371 | ExprNode | (unique, 0x100004bd, 8) (register, 0x4008, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x542ea8 | 186 |
| expr_373 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (register, 0x4000, 4) | — | — |
| stmt_374 | StmtNode | branch | 0x542eac | 187 |
| expr_375 | ExprNode | None (ram, 0x543018, 1), (register, 0x108, 1) | — | — |
| stmt_376 | StmtNode | load | 0x542eb0 | 188 |
| expr_377 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x542eb0 | 189 |
| expr_379 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_380 | StmtNode | load | 0x542eb4 | 190 |
| expr_381 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x542eb4 | 191 |
| expr_383 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x638, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x542eb8 | 192 |
| expr_385 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_386 | StmtNode | branch | 0x542eb8 | 193 |
| expr_387 | ExprNode | None (ram, 0x542ec4, 1), (unique, 0x31400, 1) | — | — |
| stmt_388 | StmtNode | load | 0x542ebc | 194 |
| expr_389 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x542ebc | 195 |
| expr_391 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x640, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x542ec0 | 196 |
| expr_393 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_394 | StmtNode | branch | 0x542ec0 | 197 |
| expr_395 | ExprNode | None (ram, 0x542e48, 1), (unique, 0x31600, 1) | — | — |
| stmt_396 | StmtNode | load | 0x542ec4 | 198 |
| expr_397 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x542ec4 | 199 |
| expr_399 | ExprNode | (unique, 0x10000202, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x542ec4 | 200 |
| expr_401 | ExprNode | (unique, 0x10000212, 8) (unique, 0x10000202, 8), (const, 0x0, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x542ec4 | 201 |
| expr_403 | ExprNode | (unique, 0x10000222, 8) (unique, 0x10000212, 8), (const, 0x0, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x542ec4 | 202 |
| expr_405 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000222, 8), (const, 0x18, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x542ec8 | 203 |
| expr_407 | ExprNode | (unique, 0x1000023a, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x542ec8 | 204 |
| expr_409 | ExprNode | (unique, 0x1000024a, 8) (unique, 0x1000023a, 8), (const, 0x0, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x542ec8 | 205 |
| expr_411 | ExprNode | (unique, 0x1000025a, 8) (unique, 0x1000024a, 8), (const, 0x0, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x542ec8 | 206 |
| expr_413 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000025a, 8), (const, 0x8, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x542ecc | 207 |
| expr_415 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x542ed4 | 208 |
| expr_417 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x542ed8 | 209 |
| expr_419 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_420 | StmtNode | branch | 0x542edc | 210 |
| expr_421 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_422 | StmtNode | assignment | 0x542edc | 211 |
| expr_423 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000485, 8), (unique, 0x1000048d, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x542edc | 212 |
| expr_425 | ExprNode | (unique, 0x10000485, 8) (unique, 0x23700, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x542edc | 213 |
| expr_427 | ExprNode | (unique, 0x1000048d, 8) (unique, 0x100004c5, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x542edc | 214 |
| expr_429 | ExprNode | (unique, 0x100004c5, 8) (unique, 0x23700, 8) | — | — |
| stmt_430 | StmtNode | load | 0x542ee0 | 215 |
| expr_431 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x542ee0 | 216 |
| expr_433 | ExprNode | (unique, 0x10000282, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x542ee0 | 217 |
| expr_435 | ExprNode | (unique, 0x10000292, 8) (unique, 0x10000282, 8), (const, 0x0, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x542ee0 | 218 |
| expr_437 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000292, 8), (const, 0x8, 8) | — | — |
| stmt_438 | StmtNode | call | 0x542ee4 | 219 |
| expr_439 | ExprNode | None (ram, 0x323590, 8), (register, 0x5000, 4), (unique, 0x100004cd, 8), (uni... | — | — |
| stmt_440 | StmtNode | assignment | 0x542ee4 | 220 |
| expr_441 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x10e, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x542ee4 | 221 |
| expr_443 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x10e, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x542ee4 | 222 |
| expr_445 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x10e, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x542ee4 | 223 |
| expr_447 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0x10e, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x542ee4 | 224 |
| expr_449 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x10e, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x542ee4 | 225 |
| expr_451 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x10e, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x542ee4 | 226 |
| expr_453 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x10e, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x542ee4 | 227 |
| expr_455 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x10e, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x542ee4 | 228 |
| expr_457 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0x10e, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x542ee4 | 229 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x542dbc | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 1 | 0x542de0 | (register, 0x4000, 1) = (ram, 0x326350, 8)((register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x326350, 8), (register, 0x4008, 8) | inferred |
| 2 | 0x542de0 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x20, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x20, 4) | inferred |
| 3 | 0x542de0 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x20, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x20, 4) | inferred |
| 4 | 0x542de0 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x20, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x20, 4) | inferred |
| 5 | 0x542de0 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x20, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x20, 4) | inferred |
| 6 | 0x542de0 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x20, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x20, 4) | inferred |
| 7 | 0x542de0 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x20, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x20, 4) | inferred |
| 8 | 0x542de0 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x20, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x20, 4) | inferred |
| 9 | 0x542de0 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x20, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x20, 4) | inferred |
| 10 | 0x542de0 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x20, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x20, 4) | inferred |
| 11 | 0x542de0 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x20, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x20, 4) | inferred |
| 12 | 0x542de0 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x20, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x20, 4) | inferred |
| 13 | 0x542de0 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x20, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x20, 4) | inferred |
| 14 | 0x542de0 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x20, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x20, 4) | inferred |
| 15 | 0x542de0 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x20, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x20, 4) | inferred |
| 16 | 0x542de0 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x20, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x20, 4) | inferred |
| 17 | 0x542de0 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x20, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x20, 4) | inferred |
| 18 | 0x542de4 | if ((unique, 0x10000426, 1)) goto (ram, 0x542e48, 1) |  | (ram, 0x542e48, 1), (unique, 0x10000426, 1) | inferred |
| 19 | 0x542de4 | (unique, 0x10000426, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x10000426, 1) | (register, 0x4000, 1) | inferred |
| 20 | 0x542de8 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 21 | 0x542de8 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 22 | 0x542dec | (unique, 0x31500, 1) = int_equal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 23 | 0x542dec | if ((unique, 0x31500, 1)) goto (ram, 0x542df8, 1) |  | (ram, 0x542df8, 1), (unique, 0x31500, 1) | inferred |
| 24 | 0x542df8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 25 | 0x542df8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 26 | 0x542dfc | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 27 | 0x542dfc | if ((unique, 0x31600, 1)) goto (ram, 0x542e48, 1) |  | (ram, 0x542e48, 1), (unique, 0x31600, 1) | inferred |
| 28 | 0x542e00 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 29 | 0x542e00 | (unique, 0x10000112, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x10000112, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 30 | 0x542e00 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000112, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000112, 8), (const, 0x1, 8) | inferred |
| 31 | 0x542e04 | (unique, 0x30c00, 1) = int_notequal((unique, 0x100000dc, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100000dc, 1), (const, 0x0, 1) | inferred |
| 32 | 0x542e04 | if ((unique, 0x30c00, 1)) goto (ram, 0x542e48, 1) |  | (ram, 0x542e48, 1), (unique, 0x30c00, 1) | inferred |
| 33 | 0x542e04 | (unique, 0x100000dc, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x100000dc, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 34 | 0x542e08 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 35 | 0x542e08 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x734, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x734, 8) | inferred |
| 36 | 0x542e0c | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x5, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x5, 4) | inferred |
| 37 | 0x542e10 | if ((register, 0x108, 1)) goto (ram, 0x542e48, 1) |  | (ram, 0x542e48, 1), (register, 0x108, 1) | inferred |
| 38 | 0x542e14 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 39 | 0x542e14 | (unique, 0x10000132, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000132, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 40 | 0x542e14 | (unique, 0x10000142, 8) = ptrsub((unique, 0x10000132, 8), (const, 0x0, 8)) | (unique, 0x10000142, 8) | (unique, 0x10000132, 8), (const, 0x0, 8) | inferred |
| 41 | 0x542e14 | (unique, 0x10000152, 8) = ptrsub((unique, 0x10000142, 8), (const, 0x0, 8)) | (unique, 0x10000152, 8) | (unique, 0x10000142, 8), (const, 0x0, 8) | inferred |
| 42 | 0x542e14 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000152, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000152, 8), (const, 0x18, 8) | inferred |
| 43 | 0x542e18 | (unique, 0x10000435, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000435, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 44 | 0x542e18 | (unique, 0x1000043d, 8) = ptrsub((unique, 0x10000435, 8), (const, 0x0, 8)) | (unique, 0x1000043d, 8) | (unique, 0x10000435, 8), (const, 0x0, 8) | inferred |
| 45 | 0x542e18 | (unique, 0x10000445, 8) = ptrsub((unique, 0x1000043d, 8), (const, 0x4, 8)) | (unique, 0x10000445, 8) | (unique, 0x1000043d, 8), (const, 0x4, 8) | inferred |
| 46 | 0x542e18 | (unique, 0x1000044d, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x1000044d, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 47 | 0x542e18 | (unique, 0x10000455, 8) = ptrsub((unique, 0x1000044d, 8), (const, 0x0, 8)) | (unique, 0x10000455, 8) | (unique, 0x1000044d, 8), (const, 0x0, 8) | inferred |
| 48 | 0x542e18 | (unique, 0x1000045d, 8) = ptrsub((unique, 0x10000455, 8), (const, 0x8, 8)) | (unique, 0x1000045d, 8) | (unique, 0x10000455, 8), (const, 0x8, 8) | inferred |
| 49 | 0x542e18 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000445, 8) | exact |
| 50 | 0x542e18 | (register, 0x5024, 4) = *((const, 0x1b1, 4)) | (register, 0x5024, 4) | (const, 0x1b1, 4), (unique, 0x1000045d, 8) | exact |
| 51 | 0x542e1c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100003de, 8) | exact |
| 52 | 0x542e1c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 53 | 0x542e1c | (unique, 0x1000019a, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000019a, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 54 | 0x542e1c | (unique, 0x100003de, 8) = ptrsub((unique, 0x1000019a, 8), (const, 0x0, 8)) | (unique, 0x100003de, 8) | (unique, 0x1000019a, 8), (const, 0x0, 8) | inferred |
| 55 | 0x542e20 | (unique, 0x10000465, 8) = ptrsub((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0x10000465, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 56 | 0x542e20 | (unique, 0x1000046d, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0x1000046d, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 57 | 0x542e20 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000465, 8) | exact |
| 58 | 0x542e20 | (register, 0x5044, 4) = *((const, 0x1b1, 4)) | (register, 0x5044, 4) | (const, 0x1b1, 4), (unique, 0x1000046d, 8) | exact |
| 59 | 0x542e24 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 60 | 0x542e24 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 61 | 0x542e30 | (register, 0x5020, 4) = float_mult((unique, 0x10000495, 4), (unique, 0x10000499, 4)) | (register, 0x5020, 4) | (unique, 0x10000495, 4), (unique, 0x10000499, 4) | inferred |
| 62 | 0x542e30 | (register, 0x5024, 4) = float_mult((unique, 0x1000049d, 4), (unique, 0x100004a1, 4)) | (register, 0x5024, 4) | (unique, 0x1000049d, 4), (unique, 0x100004a1, 4) | inferred |
| 63 | 0x542e30 | (unique, 0x10000495, 4) = cast((register, 0x5020, 4)) | (unique, 0x10000495, 4) | (register, 0x5020, 4) | inferred |
| 64 | 0x542e30 | (unique, 0x10000499, 4) = cast((register, 0x5040, 4)) | (unique, 0x10000499, 4) | (register, 0x5040, 4) | inferred |
| 65 | 0x542e30 | (unique, 0x1000049d, 4) = cast((register, 0x5024, 4)) | (unique, 0x1000049d, 4) | (register, 0x5024, 4) | inferred |
| 66 | 0x542e30 | (unique, 0x100004a1, 4) = cast((register, 0x5044, 4)) | (unique, 0x100004a1, 4) | (register, 0x5044, 4) | inferred |
| 67 | 0x542e34 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 68 | 0x542e34 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 69 | 0x542e3c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5024, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5024, 4) | inferred |
| 70 | 0x542e44 | (unique, 0x2b00, 1) = float_less((const, 0xbeb33333, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (const, 0xbeb33333, 4), (register, 0x5000, 4) | inferred |
| 71 | 0x542e44 | if ((unique, 0x2b00, 1)) goto (ram, 0x542e64, 1) |  | (ram, 0x542e64, 1), (unique, 0x2b00, 1) | inferred |
| 72 | 0x542e60 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 73 | 0x542e60 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 74 | 0x542e60 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 75 | 0x542e60 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 76 | 0x542e60 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 77 | 0x542e60 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 78 | 0x542e60 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 79 | 0x542e60 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 80 | 0x542e60 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 81 | 0x542e60 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 82 | 0x542e60 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 83 | 0x542e60 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 84 | 0x542e60 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 85 | 0x542e60 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 86 | 0x542e60 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 87 | 0x542e60 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 88 | 0x542e60 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 89 | 0x542e60 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 90 | 0x542e60 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 91 | 0x542e60 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 92 | 0x542e60 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 93 | 0x542e60 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 94 | 0x542e60 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 95 | 0x542e60 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 96 | 0x542e60 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 97 | 0x542e60 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 98 | 0x542e60 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 99 | 0x542e60 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 100 | 0x542e64 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 101 | 0x542e64 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 102 | 0x542e68 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 103 | 0x542e6c | (register, 0x4000, 8) = (ram, 0x31ac20, 8)((unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x31ac20, 8), (unique, 0x23700, 8) | inferred |
| 104 | 0x542e6c | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0xaf, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0xaf, 4) | inferred |
| 105 | 0x542e6c | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0xaf, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0xaf, 4) | inferred |
| 106 | 0x542e6c | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0xaf, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0xaf, 4) | inferred |
| 107 | 0x542e6c | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0xaf, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0xaf, 4) | inferred |
| 108 | 0x542e6c | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0xaf, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0xaf, 4) | inferred |
| 109 | 0x542e6c | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0xaf, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0xaf, 4) | inferred |
| 110 | 0x542e6c | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0xaf, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0xaf, 4) | inferred |
| 111 | 0x542e6c | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0xaf, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0xaf, 4) | inferred |
| 112 | 0x542e6c | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0xaf, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0xaf, 4) | inferred |
| 113 | 0x542e6c | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0xaf, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0xaf, 4) | inferred |
| 114 | 0x542e6c | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0xaf, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0xaf, 4) | inferred |
| 115 | 0x542e6c | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0xaf, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0xaf, 4) | inferred |
| 116 | 0x542e6c | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0xaf, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0xaf, 4) | inferred |
| 117 | 0x542e6c | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0xaf, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0xaf, 4) | inferred |
| 118 | 0x542e6c | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0xaf, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0xaf, 4) | inferred |
| 119 | 0x542e6c | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0xaf, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0xaf, 4) | inferred |
| 120 | 0x542e74 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 121 | 0x542e74 | if ((unique, 0x31600, 1)) goto (ram, 0x543018, 1) |  | (ram, 0x543018, 1), (unique, 0x31600, 1) | inferred |
| 122 | 0x542e7c | (register, 0x4000, 1) = (ram, 0x31ec90, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x31ec90, 8), (register, 0x4000, 8) | inferred |
| 123 | 0x542e7c | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0xb5, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0xb5, 4) | inferred |
| 124 | 0x542e7c | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0xb5, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0xb5, 4) | inferred |
| 125 | 0x542e7c | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0xb5, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0xb5, 4) | inferred |
| 126 | 0x542e7c | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0xb5, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0xb5, 4) | inferred |
| 127 | 0x542e7c | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0xb5, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0xb5, 4) | inferred |
| 128 | 0x542e7c | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0xb5, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0xb5, 4) | inferred |
| 129 | 0x542e7c | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0xb5, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0xb5, 4) | inferred |
| 130 | 0x542e7c | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0xb5, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0xb5, 4) | inferred |
| 131 | 0x542e7c | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0xb5, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0xb5, 4) | inferred |
| 132 | 0x542e7c | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0xb5, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0xb5, 4) | inferred |
| 133 | 0x542e7c | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0xb5, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0xb5, 4) | inferred |
| 134 | 0x542e7c | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0xb5, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0xb5, 4) | inferred |
| 135 | 0x542e7c | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0xb5, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0xb5, 4) | inferred |
| 136 | 0x542e7c | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0xb5, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0xb5, 4) | inferred |
| 137 | 0x542e7c | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0xb5, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0xb5, 4) | inferred |
| 138 | 0x542e7c | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0xb5, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0xb5, 4) | inferred |
| 139 | 0x542e84 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 140 | 0x542e84 | if ((unique, 0x31500, 1)) goto (ram, 0x543018, 1) |  | (ram, 0x543018, 1), (unique, 0x31500, 1) | inferred |
| 141 | 0x542e88 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 142 | 0x542e88 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 143 | 0x542e90 | (unique, 0x100001ca, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x100001ca, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 144 | 0x542e90 | (unique, 0x100001d2, 8) = ptrsub((unique, 0x100001ca, 8), (const, 0x0, 8)) | (unique, 0x100001d2, 8) | (unique, 0x100001ca, 8), (const, 0x0, 8) | inferred |
| 145 | 0x542e90 | (unique, 0x100004ad, 8) = (unique, 0x100004a5, 8) + (const, 0x4, 8) | (unique, 0x100004ad, 8) | (unique, 0x100004a5, 8), (const, 0x4, 8) | exact |
| 146 | 0x542e90 | (unique, 0x100004a5, 8) = cast((unique, 0x100001d2, 8)) | (unique, 0x100004a5, 8) | (unique, 0x100001d2, 8) | inferred |
| 147 | 0x542e90 | (unique, 0x23700, 8) = cast((unique, 0x100004ad, 8)) | (unique, 0x23700, 8) | (unique, 0x100004ad, 8) | inferred |
| 148 | 0x542e94 | (register, 0x4000, 4) = (ram, 0x328d60, 8)((register, 0x4008, 8), (unique, 0x100004b5, 8)) | (register, 0x4000, 4) | (ram, 0x328d60, 8), (register, 0x4008, 8), (unique, 0x100004b5, 8) | inferred |
| 149 | 0x542e94 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0xc5, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0xc5, 4) | inferred |
| 150 | 0x542e94 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0xc5, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0xc5, 4) | inferred |
| 151 | 0x542e94 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0xc5, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0xc5, 4) | inferred |
| 152 | 0x542e94 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0xc5, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0xc5, 4) | inferred |
| 153 | 0x542e94 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0xc5, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0xc5, 4) | inferred |
| 154 | 0x542e94 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0xc5, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0xc5, 4) | inferred |
| 155 | 0x542e94 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0xc5, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0xc5, 4) | inferred |
| 156 | 0x542e94 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0xc5, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0xc5, 4) | inferred |
| 157 | 0x542e94 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0xc5, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0xc5, 4) | inferred |
| 158 | 0x542e94 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0xc5, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0xc5, 4) | inferred |
| 159 | 0x542e94 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0xc5, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0xc5, 4) | inferred |
| 160 | 0x542e94 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0xc5, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0xc5, 4) | inferred |
| 161 | 0x542e94 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0xc5, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0xc5, 4) | inferred |
| 162 | 0x542e94 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0xc5, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0xc5, 4) | inferred |
| 163 | 0x542e94 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0xc5, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0xc5, 4) | inferred |
| 164 | 0x542e94 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0xc5, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0xc5, 4) | inferred |
| 165 | 0x542e94 | (unique, 0x100004b5, 8) = cast((register, 0x4008, 8)) | (unique, 0x100004b5, 8) | (register, 0x4008, 8) | inferred |
| 166 | 0x542e98 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 167 | 0x542e98 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 168 | 0x542ea4 | (register, 0x4000, 4) = (ram, 0x31c7a0, 8)((unique, 0x23700, 8), (unique, 0x100004bd, 8)) | (register, 0x4000, 4) | (ram, 0x31c7a0, 8), (unique, 0x23700, 8), (unique, 0x100004bd, 8) | inferred |
| 169 | 0x542ea4 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0xcb, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0xcb, 4) | inferred |
| 170 | 0x542ea4 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0xcb, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0xcb, 4) | inferred |
| 171 | 0x542ea4 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0xcb, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0xcb, 4) | inferred |
| 172 | 0x542ea4 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0xcb, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0xcb, 4) | inferred |
| 173 | 0x542ea4 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0xcb, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0xcb, 4) | inferred |
| 174 | 0x542ea4 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0xcb, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0xcb, 4) | inferred |
| 175 | 0x542ea4 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0xcb, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0xcb, 4) | inferred |
| 176 | 0x542ea4 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0xcb, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0xcb, 4) | inferred |
| 177 | 0x542ea4 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0xcb, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0xcb, 4) | inferred |
| 178 | 0x542ea4 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0xcb, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0xcb, 4) | inferred |
| 179 | 0x542ea4 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0xcb, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0xcb, 4) | inferred |
| 180 | 0x542ea4 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0xcb, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0xcb, 4) | inferred |
| 181 | 0x542ea4 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0xcb, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0xcb, 4) | inferred |
| 182 | 0x542ea4 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0xcb, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0xcb, 4) | inferred |
| 183 | 0x542ea4 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0xcb, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0xcb, 4) | inferred |
| 184 | 0x542ea4 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0xcb, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0xcb, 4) | inferred |
| 185 | 0x542ea4 | (unique, 0x100004bd, 8) = cast((register, 0x4008, 8)) | (unique, 0x100004bd, 8) | (register, 0x4008, 8) | inferred |
| 186 | 0x542ea8 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 187 | 0x542eac | if ((register, 0x108, 1)) goto (ram, 0x543018, 1) |  | (ram, 0x543018, 1), (register, 0x108, 1) | inferred |
| 188 | 0x542eb0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 189 | 0x542eb0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 190 | 0x542eb4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 191 | 0x542eb4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x638, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x638, 8) | inferred |
| 192 | 0x542eb8 | (unique, 0x31400, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 193 | 0x542eb8 | if ((unique, 0x31400, 1)) goto (ram, 0x542ec4, 1) |  | (ram, 0x542ec4, 1), (unique, 0x31400, 1) | inferred |
| 194 | 0x542ebc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 195 | 0x542ebc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x640, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x640, 8) | inferred |
| 196 | 0x542ec0 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 197 | 0x542ec0 | if ((unique, 0x31600, 1)) goto (ram, 0x542e48, 1) |  | (ram, 0x542e48, 1), (unique, 0x31600, 1) | inferred |
| 198 | 0x542ec4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 199 | 0x542ec4 | (unique, 0x10000202, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000202, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 200 | 0x542ec4 | (unique, 0x10000212, 8) = ptrsub((unique, 0x10000202, 8), (const, 0x0, 8)) | (unique, 0x10000212, 8) | (unique, 0x10000202, 8), (const, 0x0, 8) | inferred |
| 201 | 0x542ec4 | (unique, 0x10000222, 8) = ptrsub((unique, 0x10000212, 8), (const, 0x0, 8)) | (unique, 0x10000222, 8) | (unique, 0x10000212, 8), (const, 0x0, 8) | inferred |
| 202 | 0x542ec4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000222, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000222, 8), (const, 0x18, 8) | inferred |
| 203 | 0x542ec8 | (unique, 0x1000023a, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000023a, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 204 | 0x542ec8 | (unique, 0x1000024a, 8) = ptrsub((unique, 0x1000023a, 8), (const, 0x0, 8)) | (unique, 0x1000024a, 8) | (unique, 0x1000023a, 8), (const, 0x0, 8) | inferred |
| 205 | 0x542ec8 | (unique, 0x1000025a, 8) = ptrsub((unique, 0x1000024a, 8), (const, 0x0, 8)) | (unique, 0x1000025a, 8) | (unique, 0x1000024a, 8), (const, 0x0, 8) | inferred |
| 206 | 0x542ec8 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000025a, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000025a, 8), (const, 0x8, 8) | inferred |
| 207 | 0x542ecc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 208 | 0x542ed4 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 209 | 0x542ed8 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 210 | 0x542edc | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 211 | 0x542edc | (unique, 0x3b500, 8) = phi((unique, 0x10000485, 8), (unique, 0x1000048d, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000485, 8), (unique, 0x1000048d, 8) | inferred |
| 212 | 0x542edc | (unique, 0x10000485, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000485, 8) | (unique, 0x23700, 8) | inferred |
| 213 | 0x542edc | (unique, 0x1000048d, 8) = copy((unique, 0x100004c5, 8)) | (unique, 0x1000048d, 8) | (unique, 0x100004c5, 8) | inferred |
| 214 | 0x542edc | (unique, 0x100004c5, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100004c5, 8) | (unique, 0x23700, 8) | inferred |
| 215 | 0x542ee0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 216 | 0x542ee0 | (unique, 0x10000282, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000282, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 217 | 0x542ee0 | (unique, 0x10000292, 8) = ptrsub((unique, 0x10000282, 8), (const, 0x0, 8)) | (unique, 0x10000292, 8) | (unique, 0x10000282, 8), (const, 0x0, 8) | inferred |
| 218 | 0x542ee0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000292, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000292, 8), (const, 0x8, 8) | inferred |
| 219 | 0x542ee4 | (ram, 0x323590, 8)((register, 0x5000, 4), (unique, 0x100004cd, 8), (unique, 0x23700, 8), (register, 0x8, 8)) |  | (ram, 0x323590, 8), (register, 0x5000, 4), (unique, 0x100004cd, 8),... | inferred |
| 220 | 0x542ee4 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x10e, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x10e, 4) | inferred |
| 221 | 0x542ee4 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x10e, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x10e, 4) | inferred |
| 222 | 0x542ee4 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x10e, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x10e, 4) | inferred |
| 223 | 0x542ee4 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x10e, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x10e, 4) | inferred |
| 224 | 0x542ee4 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x10e, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x10e, 4) | inferred |
| 225 | 0x542ee4 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x10e, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x10e, 4) | inferred |
| 226 | 0x542ee4 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x10e, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x10e, 4) | inferred |
| 227 | 0x542ee4 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x10e, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x10e, 4) | inferred |
| 228 | 0x542ee4 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x10e, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x10e, 4) | inferred |
| 229 | 0x542ee4 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x10e, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x10e, 4) | inferred |
| 230 | 0x542ee4 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x10e, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x10e, 4) | inferred |
| 231 | 0x542ee4 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x10e, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x10e, 4) | inferred |
| 232 | 0x542ee4 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x10e, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x10e, 4) | inferred |
| 233 | 0x542ee4 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x10e, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x10e, 4) | inferred |
| 234 | 0x542ee4 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x10e, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x10e, 4) | inferred |
| 235 | 0x542ee4 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x10e, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x10e, 4) | inferred |
| 236 | 0x542ee4 | (unique, 0x100004cd, 8) = cast((register, 0x4000, 8)) | (unique, 0x100004cd, 8) | (register, 0x4000, 8) | inferred |
| 237 | 0x542ee8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 238 | 0x542ee8 | (unique, 0x100002aa, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100002aa, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 239 | 0x542ee8 | (unique, 0x100002ba, 8) = ptrsub((unique, 0x100002aa, 8), (const, 0x0, 8)) | (unique, 0x100002ba, 8) | (unique, 0x100002aa, 8), (const, 0x0, 8) | inferred |
| 240 | 0x542ee8 | (unique, 0x100002ca, 8) = ptrsub((unique, 0x100002ba, 8), (const, 0x0, 8)) | (unique, 0x100002ca, 8) | (unique, 0x100002ba, 8), (const, 0x0, 8) | inferred |
| 241 | 0x542ee8 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002ca, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100002ca, 8), (const, 0x18, 8) | inferred |
| 242 | 0x542eec | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 243 | 0x542eec | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100004e5, 8) | exact |
| 244 | 0x542eec | (unique, 0x100002e2, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x100002e2, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 245 | 0x542eec | (unique, 0x100002ea, 8) = ptrsub((unique, 0x100002e2, 8), (const, 0x0, 8)) | (unique, 0x100002ea, 8) | (unique, 0x100002e2, 8), (const, 0x0, 8) | inferred |
| 246 | 0x542eec | (unique, 0x100004dd, 8) = (unique, 0x100004d5, 8) + (const, 0x4, 8) | (unique, 0x100004dd, 8) | (unique, 0x100004d5, 8), (const, 0x4, 8) | exact |
| 247 | 0x542eec | (unique, 0x100002fa, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x100002fa, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 248 | 0x542eec | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100002fa, 8), (const, 0x8, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100002fa, 8), (const, 0x8, 8) | inferred |
| 249 | 0x542eec | (unique, 0x100004d5, 8) = cast((unique, 0x100002ea, 8)) | (unique, 0x100004d5, 8) | (unique, 0x100002ea, 8) | inferred |
| 250 | 0x542eec | (unique, 0xef00, 8) = cast((unique, 0x100004dd, 8)) | (unique, 0xef00, 8) | (unique, 0x100004dd, 8) | inferred |
| 251 | 0x542eec | (unique, 0x100004e5, 8) = cast((unique, 0x1a2300, 8)) | (unique, 0x100004e5, 8) | (unique, 0x1a2300, 8) | inferred |
| 252 | 0x542ef8 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 253 | 0x542efc | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 254 | 0x542f08 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 255 | 0x542f08 | (unique, 0x3b500, 8) = phi((unique, 0x10000475, 8), (unique, 0x1000047d, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000475, 8), (unique, 0x1000047d, 8) | inferred |
| 256 | 0x542f08 | (unique, 0x10000475, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000475, 8) | (unique, 0x23700, 8) | inferred |
| 257 | 0x542f08 | (unique, 0x1000047d, 8) = copy((unique, 0x100004ed, 8)) | (unique, 0x1000047d, 8) | (unique, 0x100004ed, 8) | inferred |
| 258 | 0x542f08 | (unique, 0x100004ed, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100004ed, 8) | (unique, 0x23700, 8) | inferred |
| 259 | 0x542f0c | (register, 0x52a0, 4) = *((const, 0x1b1, 4)) | (register, 0x52a0, 4) | (const, 0x1b1, 4), (unique, 0x100003fe, 8) | exact |
| 260 | 0x542f0c | (register, 0x52c0, 4) = *((const, 0x1b1, 4)) | (register, 0x52c0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 261 | 0x542f0c | (unique, 0x10000312, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000312, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 262 | 0x542f0c | (unique, 0x1000031a, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000031a, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 263 | 0x542f0c | (unique, 0x1000032a, 8) = ptrsub((unique, 0x1000031a, 8), (const, 0x0, 8)) | (unique, 0x1000032a, 8) | (unique, 0x1000031a, 8), (const, 0x0, 8) | inferred |
| 264 | 0x542f0c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000032a, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000032a, 8), (const, 0x4, 8) | inferred |
| 265 | 0x542f0c | (unique, 0x100003e6, 8) = ptrsub((unique, 0x10000312, 8), (const, 0x0, 8)) | (unique, 0x100003e6, 8) | (unique, 0x10000312, 8), (const, 0x0, 8) | inferred |
| 266 | 0x542f0c | (unique, 0x100003fe, 8) = ptrsub((unique, 0x100003e6, 8), (const, 0x0, 8)) | (unique, 0x100003fe, 8) | (unique, 0x100003e6, 8), (const, 0x0, 8) | inferred |
| 267 | 0x542f10 | (register, 0x5240, 4) = float_mult((register, 0x5020, 4), (stack, 0xffffffffffffff94, 4)) | (register, 0x5240, 4) | (register, 0x5020, 4), (stack, 0xffffffffffffff94, 4) | inferred |
| 268 | 0x542f14 | (register, 0x5260, 4) = float_mult((register, 0x5020, 4), (stack, 0xffffffffffffffa0, 4)) | (register, 0x5260, 4) | (register, 0x5020, 4), (stack, 0xffffffffffffffa0, 4) | inferred |
| 269 | 0x542f18 | (register, 0x5280, 4) = float_mult((register, 0x5020, 4), (stack, 0xffffffffffffffac, 4)) | (register, 0x5280, 4) | (register, 0x5020, 4), (stack, 0xffffffffffffffac, 4) | inferred |
| 270 | 0x542f1c | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (stack, 0xffffffffffffffb8, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 271 | 0x542f20 | (unique, 0x176400, 4) = float_mult((stack, 0xffffffffffffff90, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (stack, 0xffffffffffffff90, 4), (register, 0x5000, 4) | inferred |
| 272 | 0x542f20 | (register, 0x5240, 4) = float_add((register, 0x5240, 4), (unique, 0x176400, 4)) | (register, 0x5240, 4) | (register, 0x5240, 4), (unique, 0x176400, 4) | inferred |
| 273 | 0x542f24 | (unique, 0x176400, 4) = float_mult((stack, 0xffffffffffffff9c, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (stack, 0xffffffffffffff9c, 4), (register, 0x5000, 4) | inferred |
| 274 | 0x542f24 | (register, 0x5260, 4) = float_add((register, 0x5260, 4), (unique, 0x176400, 4)) | (register, 0x5260, 4) | (register, 0x5260, 4), (unique, 0x176400, 4) | inferred |
| 275 | 0x542f28 | (unique, 0x176400, 4) = float_mult((stack, 0xffffffffffffffa8, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (stack, 0xffffffffffffffa8, 4), (register, 0x5000, 4) | inferred |
| 276 | 0x542f28 | (register, 0x5280, 4) = float_add((register, 0x5280, 4), (unique, 0x176400, 4)) | (register, 0x5280, 4) | (register, 0x5280, 4), (unique, 0x176400, 4) | inferred |
| 277 | 0x542f2c | (unique, 0x176400, 4) = float_mult((stack, 0xffffffffffffffb4, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (stack, 0xffffffffffffffb4, 4), (register, 0x5000, 4) | inferred |
| 278 | 0x542f2c | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 279 | 0x542f30 | (register, 0x5020, 4) = float_mult((stack, 0xffffffffffffff94, 4), (register, 0x52c0, 4)) | (register, 0x5020, 4) | (stack, 0xffffffffffffff94, 4), (register, 0x52c0, 4) | inferred |
| 280 | 0x542f34 | (register, 0x5060, 4) = float_mult((stack, 0xffffffffffffffa0, 4), (register, 0x52c0, 4)) | (register, 0x5060, 4) | (stack, 0xffffffffffffffa0, 4), (register, 0x52c0, 4) | inferred |
| 281 | 0x542f38 | (register, 0x50a0, 4) = float_mult((stack, 0xffffffffffffffac, 4), (register, 0x52c0, 4)) | (register, 0x50a0, 4) | (stack, 0xffffffffffffffac, 4), (register, 0x52c0, 4) | inferred |
| 282 | 0x542f3c | (register, 0x50e0, 4) = float_mult((stack, 0xffffffffffffffb8, 4), (register, 0x52c0, 4)) | (register, 0x50e0, 4) | (stack, 0xffffffffffffffb8, 4), (register, 0x52c0, 4) | inferred |
| 283 | 0x542f40 | (register, 0x5220, 4) = *((const, 0x1b1, 4)) | (register, 0x5220, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 284 | 0x542f40 | (unique, 0x10000342, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000342, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 285 | 0x542f40 | (unique, 0x1000034a, 8) = ptrsub((unique, 0x10000342, 8), (const, 0x8, 8)) | (unique, 0x1000034a, 8) | (unique, 0x10000342, 8), (const, 0x8, 8) | inferred |
| 286 | 0x542f40 | (unique, 0x100004fd, 8) = (unique, 0x100004f5, 8) + (const, 0x4, 8) | (unique, 0x100004fd, 8) | (unique, 0x100004f5, 8), (const, 0x4, 8) | exact |
| 287 | 0x542f40 | (unique, 0x100004f5, 8) = cast((unique, 0x1000034a, 8)) | (unique, 0x100004f5, 8) | (unique, 0x1000034a, 8) | inferred |
| 288 | 0x542f40 | (unique, 0xc000, 8) = cast((unique, 0x100004fd, 8)) | (unique, 0xc000, 8) | (unique, 0x100004fd, 8) | inferred |
| 289 | 0x542f44 | (unique, 0x176400, 4) = float_mult((register, 0x52a0, 4), (stack, 0xffffffffffffff90, 4)) | (unique, 0x176400, 4) | (register, 0x52a0, 4), (stack, 0xffffffffffffff90, 4) | inferred |
| 290 | 0x542f44 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 291 | 0x542f4c | (unique, 0x176400, 4) = float_mult((register, 0x52a0, 4), (stack, 0xffffffffffffff9c, 4)) | (unique, 0x176400, 4) | (register, 0x52a0, 4), (stack, 0xffffffffffffff9c, 4) | inferred |
| 292 | 0x542f4c | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 293 | 0x542f54 | (unique, 0x176400, 4) = float_mult((register, 0x52a0, 4), (stack, 0xffffffffffffffa8, 4)) | (unique, 0x176400, 4) | (register, 0x52a0, 4), (stack, 0xffffffffffffffa8, 4) | inferred |
| 294 | 0x542f54 | (register, 0x50a0, 4) = float_add((register, 0x50a0, 4), (unique, 0x176400, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (unique, 0x176400, 4) | inferred |
| 295 | 0x542f5c | (unique, 0x176400, 4) = float_mult((register, 0x52a0, 4), (stack, 0xffffffffffffffb4, 4)) | (unique, 0x176400, 4) | (register, 0x52a0, 4), (stack, 0xffffffffffffffb4, 4) | inferred |
| 296 | 0x542f5c | (register, 0x50e0, 4) = float_add((register, 0x50e0, 4), (unique, 0x176400, 4)) | (register, 0x50e0, 4) | (register, 0x50e0, 4), (unique, 0x176400, 4) | inferred |
| 297 | 0x542f60 | (register, 0x52a0, 4) = *((const, 0x1b1, 4)) | (register, 0x52a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 298 | 0x542f60 | (unique, 0x1000035a, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000035a, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 299 | 0x542f60 | (unique, 0x1000036a, 8) = ptrsub((unique, 0x1000035a, 8), (const, 0x0, 8)) | (unique, 0x1000036a, 8) | (unique, 0x1000035a, 8), (const, 0x0, 8) | inferred |
| 300 | 0x542f60 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000036a, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000036a, 8), (const, 0x8, 8) | inferred |
| 301 | 0x542f68 | (unique, 0x176400, 4) = float_mult((stack, 0xffffffffffffff98, 4), (register, 0x5220, 4)) | (unique, 0x176400, 4) | (stack, 0xffffffffffffff98, 4), (register, 0x5220, 4) | inferred |
| 302 | 0x542f68 | (register, 0x5240, 4) = float_add((register, 0x5240, 4), (unique, 0x176400, 4)) | (register, 0x5240, 4) | (register, 0x5240, 4), (unique, 0x176400, 4) | inferred |
| 303 | 0x542f6c | (unique, 0x176400, 4) = float_mult((stack, 0xffffffffffffffa4, 4), (register, 0x5220, 4)) | (unique, 0x176400, 4) | (stack, 0xffffffffffffffa4, 4), (register, 0x5220, 4) | inferred |
| 304 | 0x542f6c | (register, 0x5260, 4) = float_add((register, 0x5260, 4), (unique, 0x176400, 4)) | (register, 0x5260, 4) | (register, 0x5260, 4), (unique, 0x176400, 4) | inferred |
| 305 | 0x542f70 | (unique, 0x176400, 4) = float_mult((register, 0x52a0, 4), (stack, 0xffffffffffffff98, 4)) | (unique, 0x176400, 4) | (register, 0x52a0, 4), (stack, 0xffffffffffffff98, 4) | inferred |
| 306 | 0x542f70 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 307 | 0x542f74 | (unique, 0x176400, 4) = float_mult((register, 0x52a0, 4), (stack, 0xffffffffffffffa4, 4)) | (unique, 0x176400, 4) | (register, 0x52a0, 4), (stack, 0xffffffffffffffa4, 4) | inferred |
| 308 | 0x542f74 | (register, 0x5040, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 309 | 0x542f78 | (unique, 0x176400, 4) = float_mult((register, 0x52a0, 4), (stack, 0xffffffffffffffb0, 4)) | (unique, 0x176400, 4) | (register, 0x52a0, 4), (stack, 0xffffffffffffffb0, 4) | inferred |
| 310 | 0x542f78 | (register, 0x5080, 4) = float_add((register, 0x50a0, 4), (unique, 0x176400, 4)) | (register, 0x5080, 4) | (register, 0x50a0, 4), (unique, 0x176400, 4) | inferred |
| 311 | 0x542f80 | (unique, 0x176400, 4) = float_mult((stack, 0xffffffffffffffb0, 4), (register, 0x5220, 4)) | (unique, 0x176400, 4) | (stack, 0xffffffffffffffb0, 4), (register, 0x5220, 4) | inferred |
| 312 | 0x542f80 | (register, 0x5280, 4) = float_add((register, 0x5280, 4), (unique, 0x176400, 4)) | (register, 0x5280, 4) | (register, 0x5280, 4), (unique, 0x176400, 4) | inferred |
| 313 | 0x542f84 | (unique, 0x176400, 4) = float_mult((stack, 0xffffffffffffffbc, 4), (register, 0x5220, 4)) | (unique, 0x176400, 4) | (stack, 0xffffffffffffffbc, 4), (register, 0x5220, 4) | inferred |
| 314 | 0x542f84 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 315 | 0x542f88 | (unique, 0x176400, 4) = float_mult((register, 0x52a0, 4), (stack, 0xffffffffffffffbc, 4)) | (unique, 0x176400, 4) | (register, 0x52a0, 4), (stack, 0xffffffffffffffbc, 4) | inferred |
| 316 | 0x542f88 | (register, 0x50c0, 4) = float_add((register, 0x50e0, 4), (unique, 0x176400, 4)) | (register, 0x50c0, 4) | (register, 0x50e0, 4), (unique, 0x176400, 4) | inferred |
| 317 | 0x542f90 | (register, 0x5220, 4) = float_add((stack, 0xffffffffffffff80, 4), (register, 0x5240, 4)) | (register, 0x5220, 4) | (stack, 0xffffffffffffff80, 4), (register, 0x5240, 4) | inferred |
| 318 | 0x542f94 | (register, 0x100, 1) = float_less((register, 0x5220, 4), (const, 0x0, 4)) | (register, 0x100, 1) | (register, 0x5220, 4), (const, 0x0, 4) | inferred |
| 319 | 0x542f98 | (register, 0x5020, 4) = float_add((stack, 0xffffffffffffff80, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (stack, 0xffffffffffffff80, 4), (register, 0x5020, 4) | inferred |
| 320 | 0x542f9c | (register, 0x5220, 4) = float_add((stack, 0xffffffffffffff84, 4), (register, 0x5260, 4)) | (register, 0x5220, 4) | (stack, 0xffffffffffffff84, 4), (register, 0x5260, 4) | inferred |
| 321 | 0x542fa4 | (register, 0x100, 1) = float_less((register, 0x5020, 4), (const, 0x0, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (const, 0x0, 4) | inferred |
| 322 | 0x542fa8 | (register, 0x5040, 4) = float_add((stack, 0xffffffffffffff84, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (stack, 0xffffffffffffff84, 4), (register, 0x5040, 4) | inferred |
| 323 | 0x542fb0 | (register, 0x100, 1) = float_less((register, 0x5220, 4), (const, 0x0, 4)) | (register, 0x100, 1) | (register, 0x5220, 4), (const, 0x0, 4) | inferred |
| 324 | 0x542fb4 | (register, 0x5240, 4) = float_add((stack, 0xffffffffffffff88, 4), (register, 0x5280, 4)) | (register, 0x5240, 4) | (stack, 0xffffffffffffff88, 4), (register, 0x5280, 4) | inferred |
| 325 | 0x542fbc | (register, 0x100, 1) = float_less((register, 0x5040, 4), (const, 0x0, 4)) | (register, 0x100, 1) | (register, 0x5040, 4), (const, 0x0, 4) | inferred |
| 326 | 0x542fc0 | (register, 0x5060, 4) = float_add((stack, 0xffffffffffffff88, 4), (register, 0x5080, 4)) | (register, 0x5060, 4) | (stack, 0xffffffffffffff88, 4), (register, 0x5080, 4) | inferred |
| 327 | 0x542fc8 | (register, 0x100, 1) = float_less((register, 0x5240, 4), (const, 0x0, 4)) | (register, 0x100, 1) | (register, 0x5240, 4), (const, 0x0, 4) | inferred |
| 328 | 0x542fcc | (register, 0x5000, 4) = float_add((stack, 0xffffffffffffff8c, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffff8c, 4), (register, 0x5000, 4) | inferred |
| 329 | 0x542fd0 | (unique, 0x23d00, 1) = (register, 0x100, 1) + (register, 0x100, 1) | (unique, 0x23d00, 1) | (register, 0x100, 1), (register, 0x100, 1) | exact |
| 330 | 0x542fd8 | (register, 0x100, 1) = float_less((register, 0x5060, 4), (const, 0x0, 4)) | (register, 0x100, 1) | (register, 0x5060, 4), (const, 0x0, 4) | inferred |
| 331 | 0x542fdc | (register, 0x5080, 4) = float_add((stack, 0xffffffffffffff8c, 4), (register, 0x50c0, 4)) | (register, 0x5080, 4) | (stack, 0xffffffffffffff8c, 4), (register, 0x50c0, 4) | inferred |
| 332 | 0x542fe4 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 333 | 0x542fe8 | (unique, 0x23d00, 1) = (unique, 0x23d00, 1) + (register, 0x100, 1) | (unique, 0x23d00, 1) | (unique, 0x23d00, 1), (register, 0x100, 1) | exact |
| 334 | 0x542ff0 | (register, 0x100, 1) = float_less((register, 0x5080, 4), (const, 0x0, 4)) | (register, 0x100, 1) | (register, 0x5080, 4), (const, 0x0, 4) | inferred |
| 335 | 0x542ff8 | (unique, 0x23d00, 1) = (unique, 0x23d00, 1) + (register, 0x100, 1) | (unique, 0x23d00, 1) | (unique, 0x23d00, 1), (register, 0x100, 1) | exact |
| 336 | 0x542ffc | (register, 0x108, 1) = int_notequal((unique, 0x10000505, 1), (const, 0x4, 1)) | (register, 0x108, 1) | (unique, 0x10000505, 1), (const, 0x4, 1) | inferred |
| 337 | 0x542ffc | (unique, 0x10000505, 1) = cast((unique, 0x23d00, 1)) | (unique, 0x10000505, 1) | (unique, 0x23d00, 1) | inferred |
| 338 | 0x543000 | if ((register, 0x108, 1)) goto (ram, 0x543018, 1) |  | (ram, 0x543018, 1), (register, 0x108, 1) | inferred |
| 339 | 0x543004 | (unique, 0x23d00, 1) = (register, 0x100, 1) + (register, 0x100, 1) | (unique, 0x23d00, 1) | (register, 0x100, 1), (register, 0x100, 1) | exact |
| 340 | 0x543008 | (unique, 0x23d00, 1) = (unique, 0x23d00, 1) + (register, 0x100, 1) | (unique, 0x23d00, 1) | (unique, 0x23d00, 1), (register, 0x100, 1) | exact |
| 341 | 0x54300c | (unique, 0x23d00, 1) = (unique, 0x23d00, 1) + (register, 0x100, 1) | (unique, 0x23d00, 1) | (unique, 0x23d00, 1), (register, 0x100, 1) | exact |
| 342 | 0x543010 | (register, 0x108, 1) = int_notequal((unique, 0x10000506, 1), (const, 0x4, 1)) | (register, 0x108, 1) | (unique, 0x10000506, 1), (const, 0x4, 1) | inferred |
| 343 | 0x543010 | (unique, 0x10000506, 1) = cast((unique, 0x23d00, 1)) | (unique, 0x10000506, 1) | (unique, 0x23d00, 1) | inferred |
| 344 | 0x543014 | if ((register, 0x108, 1)) goto (ram, 0x542e48, 1) |  | (ram, 0x542e48, 1), (register, 0x108, 1) | inferred |
| 345 | 0x543018 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 346 | 0x543018 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 347 | 0x54301c | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 348 | 0x543020 | (unique, 0x10000507, 8) = (ram, 0x32cb00, 8)((unique, 0x23700, 8)) | (unique, 0x10000507, 8) | (ram, 0x32cb00, 8), (unique, 0x23700, 8) | inferred |
| 349 | 0x543020 | (register, 0x4000, 8) = cast((unique, 0x10000507, 8)) | (register, 0x4000, 8) | (unique, 0x10000507, 8) | inferred |
| 350 | 0x543028 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 351 | 0x543028 | if ((unique, 0x31600, 1)) goto (ram, 0x542df0, 1) |  | (ram, 0x542df0, 1), (unique, 0x31600, 1) | inferred |
| 352 | 0x54302c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000406, 8) | exact |
| 353 | 0x54302c | (unique, 0x10000392, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000392, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 354 | 0x54302c | (unique, 0x100003ee, 8) = ptrsub((unique, 0x10000392, 8), (const, 0x0, 8)) | (unique, 0x100003ee, 8) | (unique, 0x10000392, 8), (const, 0x0, 8) | inferred |
| 355 | 0x54302c | (unique, 0x10000406, 8) = ptrsub((unique, 0x100003ee, 8), (const, 0x0, 8)) | (unique, 0x10000406, 8) | (unique, 0x100003ee, 8), (const, 0x0, 8) | inferred |
| 356 | 0x543034 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 357 | 0x543034 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 358 | 0x543038 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 359 | 0x54303c | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x1fc, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x1fc, 4) | inferred |
| 360 | 0x543040 | if ((register, 0x108, 1)) goto (ram, 0x54308c, 1) |  | (ram, 0x54308c, 1), (register, 0x108, 1) | inferred |
| 361 | 0x543044 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 362 | 0x543044 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 363 | 0x543048 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 364 | 0x543048 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 365 | 0x54304c | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 366 | 0x543050 | if ((register, 0x108, 1)) goto (ram, 0x542e48, 1) |  | (ram, 0x542e48, 1), (register, 0x108, 1) | inferred |
| 367 | 0x543054 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 368 | 0x543054 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x640, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x640, 8) | inferred |
| 369 | 0x543058 | (unique, 0x31600, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 370 | 0x543058 | if ((unique, 0x31600, 1)) goto (ram, 0x543064, 1) |  | (ram, 0x543064, 1), (unique, 0x31600, 1) | inferred |
| 371 | 0x54305c | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (register, 0x4040, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (register, 0x4040, 8) | inferred |
| 372 | 0x543060 | if ((register, 0x108, 1)) goto (ram, 0x543074, 1) |  | (ram, 0x543074, 1), (register, 0x108, 1) | inferred |
| 373 | 0x543064 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 374 | 0x543064 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x638, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x638, 8) | inferred |
| 375 | 0x543068 | (unique, 0x31600, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 376 | 0x543068 | if ((unique, 0x31600, 1)) goto (ram, 0x542df0, 1) |  | (ram, 0x542df0, 1), (unique, 0x31600, 1) | inferred |
| 377 | 0x54306c | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (register, 0x4040, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (register, 0x4040, 8) | inferred |
| 378 | 0x543070 | if ((register, 0x108, 1)) goto (ram, 0x542df0, 1) |  | (ram, 0x542df0, 1), (register, 0x108, 1) | inferred |
| 379 | 0x543074 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 380 | 0x543074 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x19, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x19, 8) | inferred |
| 381 | 0x54307c | (register, 0x4040, 4) = int_zext((unique, 0x10000517, 1)) | (register, 0x4040, 4) | (unique, 0x10000517, 1) | inferred |
| 382 | 0x54307c | (unique, 0x10000517, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000517, 1) | (unique, 0x4a100, 1) | inferred |
| 383 | 0x543080 | (unique, 0x6b300, 4) = int_left((register, 0x4040, 4), (const, 0x1a, 4)) | (unique, 0x6b300, 4) | (register, 0x4040, 4), (const, 0x1a, 4) | inferred |
| 384 | 0x543080 | (unique, 0x6b300, 4) = int_sright((unique, 0x10000518, 4), (const, 0x1c, 4)) | (unique, 0x6b300, 4) | (unique, 0x10000518, 4), (const, 0x1c, 4) | inferred |
| 385 | 0x543080 | (unique, 0x10000518, 4) = cast((unique, 0x6b300, 4)) | (unique, 0x10000518, 4) | (unique, 0x6b300, 4) | inferred |
| 386 | 0x543084 | (ram, 0x320f00, 8)((register, 0x4000, 8), (register, 0x4008, 8), (unique, 0x6b300, 4)) |  | (ram, 0x320f00, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 387 | 0x54308c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000040e, 8) | exact |
| 388 | 0x54308c | (unique, 0x100003c2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003c2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 389 | 0x54308c | (unique, 0x100003f6, 8) = ptrsub((unique, 0x100003c2, 8), (const, 0x0, 8)) | (unique, 0x100003f6, 8) | (unique, 0x100003c2, 8), (const, 0x0, 8) | inferred |
| 390 | 0x54308c | (unique, 0x1000040e, 8) = ptrsub((unique, 0x100003f6, 8), (const, 0x0, 8)) | (unique, 0x1000040e, 8) | (unique, 0x100003f6, 8), (const, 0x0, 8) | inferred |
| 391 | 0x543094 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 392 | 0x543094 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 393 | 0x543098 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 394 | 0x54309c | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x1f9, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x1f9, 4) | inferred |
| 395 | 0x5430a0 | if ((register, 0x108, 1)) goto (ram, 0x542df0, 1) |  | (ram, 0x542df0, 1), (register, 0x108, 1) | inferred |
| 396 | 0x5430a4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000050f, 8) | exact |
| 397 | 0x5430a4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 398 | 0x5430a4 | (unique, 0x1000050f, 8) = cast((unique, 0xc200, 8)) | (unique, 0x1000050f, 8) | (unique, 0xc200, 8) | inferred |
| 399 | 0x5430a8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 400 | 0x5430a8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 401 | 0x5430ac | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (register, 0x4048, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4048, 8) | inferred |
| 402 | 0x5430b0 | if ((register, 0x108, 1)) goto (ram, 0x542df0, 1) |  | (ram, 0x542df0, 1), (register, 0x108, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -128 | local_80 | undefined4 | local | 0 | 0 | 0 |
| -120 | local_78 | undefined4 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined4 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined4 | local | 0 | 0 | 0 |
| -100 | local_64 | undefined4 | local | 0 | 0 | 0 |
| -92 | local_5c | undefined4 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined4 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined4 | local | 0 | 0 | 0 |
| -76 | local_4c | undefined4 | local | 0 | 0 | 0 |
| -68 | local_44 | undefined4 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 40 | **Edges:** 50

```mermaid
flowchart TD
    BB0["Block 0\n0x542dbc\n0x542de4"]
    BB1["Block 1\n0x542e48\n0x542e60"]
    BB2["Block 2\n0x542de8\n0x542dec"]
    BB3["Block 3\n0x542df8\n0x542dfc"]
    BB4["Block 4\n0x542e48\n0x542e60"]
    BB5["Block 5\n0x542e00\n0x542e04"]
    BB6["Block 6\n0x542e48\n0x542e60"]
    BB7["Block 7\n0x542e08\n0x542e10"]
    BB8["Block 8\n0x542e48\n0x542e60"]
    BB9["Block 9\n0x542e14\n0x542e44"]
    BB10["Block 10\n0x542e48\n0x542e60"]
    BB11["Block 11\n0x542e64\n0x542e74"]
    BB12["Block 12\n0x542e78\n0x542e84"]
    BB13["Block 13\n0x542e88\n0x542eac"]
    BB14["Block 14\n0x542eb0\n0x542eb8"]
    BB15["Block 15\n0x542ebc\n0x542ec0"]
    BB16["Block 16\n0x542e48\n0x542e60"]
    BB17["Block 17\n0x542ec4\n0x542edc"]
    BB18["Block 18\n0x542edc\n0x542edc"]
    BB19["Block 19\n0x542edc\n0x542f08"]
    BB20["Block 20\n0x542f08\n0x542f08"]
    BB21["Block 21\n0x542f08\n0x543000"]
    BB22["Block 22\n0x543004\n0x543014"]
    BB23["Block 23\n0x542e48\n0x542e60"]
    BB24["Block 24\n0x543018\n0x543028"]
    BB25["Block 25\n0x54302c\n0x543040"]
    BB26["Block 26\n0x54308c\n0x5430a0"]
    BB27["Block 27\n0x542df0\n0x542e60"]
    BB28["Block 28\n0x5430a4\n0x5430b0"]
    BB29["Block 29\n0x542df0\n0x542e60"]
    BB30["Block 30\n0x543044\n0x543050"]
    BB31["Block 31\n0x543054\n0x543058"]
    BB32["Block 32\n0x54305c\n0x543060"]
    BB33["Block 33\n0x543064\n0x543068"]
    BB34["Block 34\n0x54306c\n0x543070"]
    BB35["Block 35\n0x542df0\n0x543088"]
    BB36["Block 36\n0x542df0\n0x542e60"]
    BB37["Block 37\n0x542df0\n0x542e60"]
    BB38["Block 38\n0x542e48\n0x542e60"]
    BB39["Block 39\n0x542df0\n0x542e60"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB38
    BB2 -->|"branch false"| BB39
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB38
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB38
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB38
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB38
    BB11 -->|"branch false"| BB24
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB24
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB24
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB17
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB38
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB19
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB21
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB24
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB38
    BB24 -->|"branch false"| BB39
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB30
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB39
    BB28 -->|"branch false"| BB38
    BB28 -->|"branch true"| BB39
    BB30 -->|"branch false"| BB38
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB33
    BB32 -->|"branch false"| BB39
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB34
    BB33 -->|"branch true"| BB39
    BB34 -->|"branch false"| BB39
    BB34 -->|"branch true"| BB39
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x542dbc | 0x542de4 | 0 | 2 |
| 1 | 0x542e48 | 0x542e60 | 1 | 0 |
| 2 | 0x542de8 | 0x542dec | 1 | 2 |
| 3 | 0x542df8 | 0x542dfc | 1 | 2 |
| 4 | 0x542e48 | 0x542e60 | 1 | 0 |
| 5 | 0x542e00 | 0x542e04 | 1 | 2 |
| 6 | 0x542e48 | 0x542e60 | 1 | 0 |
| 7 | 0x542e08 | 0x542e10 | 1 | 2 |
| 8 | 0x542e48 | 0x542e60 | 1 | 0 |
| 9 | 0x542e14 | 0x542e44 | 1 | 2 |
| 10 | 0x542e48 | 0x542e60 | 1 | 0 |
| 11 | 0x542e64 | 0x542e74 | 1 | 2 |
| 12 | 0x542e78 | 0x542e84 | 1 | 2 |
| 13 | 0x542e88 | 0x542eac | 1 | 2 |
| 14 | 0x542eb0 | 0x542eb8 | 1 | 2 |
| 15 | 0x542ebc | 0x542ec0 | 1 | 2 |
| 16 | 0x542e48 | 0x542e60 | 1 | 0 |
| 17 | 0x542ec4 | 0x542edc | 2 | 2 |
| 18 | 0x542edc | 0x542edc | 1 | 1 |
| 19 | 0x542edc | 0x542f08 | 2 | 2 |
| 20 | 0x542f08 | 0x542f08 | 1 | 1 |
| 21 | 0x542f08 | 0x543000 | 2 | 2 |
| 22 | 0x543004 | 0x543014 | 1 | 2 |
| 23 | 0x542e48 | 0x542e60 | 1 | 0 |
| 24 | 0x543018 | 0x543028 | 5 | 2 |
| 25 | 0x54302c | 0x543040 | 1 | 2 |
| 26 | 0x54308c | 0x5430a0 | 1 | 2 |
| 27 | 0x542df0 | 0x542e60 | 1 | 0 |
| 28 | 0x5430a4 | 0x5430b0 | 1 | 2 |
| 29 | 0x542df0 | 0x542e60 | 1 | 0 |
| 30 | 0x543044 | 0x543050 | 1 | 2 |
| 31 | 0x543054 | 0x543058 | 1 | 2 |
| 32 | 0x54305c | 0x543060 | 1 | 2 |
| 33 | 0x543064 | 0x543068 | 2 | 2 |
| 34 | 0x54306c | 0x543070 | 1 | 2 |
| 35 | 0x542df0 | 0x543088 | 2 | 0 |
| 36 | 0x542df0 | 0x542e60 | 1 | 0 |
| 37 | 0x542df0 | 0x542e60 | 1 | 0 |
| 38 | 0x542e48 | 0x542e60 | 2 | 0 |
| 39 | 0x542df0 | 0x542e60 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 27 | **Edges:** 48

```mermaid
flowchart TD
    BB0["Block 0\n0x542dbc\n0x542de7"]
    BB1["Block 1\n0x542de8\n0x542def"]
    BB2["Block 2\n0x542df0\n0x542df7"]
    BB3["Block 3\n0x542df8\n0x542dff"]
    BB4["Block 4\n0x542e00\n0x542e07"]
    BB5["Block 5\n0x542e08\n0x542e13"]
    BB6["Block 6\n0x542e14\n0x542e47"]
    BB7["Block 7\n0x542e48\n0x542e4b"]
    BB8["Block 8\n0x542e4c\n0x542e63"]
    BB9["Block 9\n0x542e64\n0x542e77"]
    BB10["Block 10\n0x542e78\n0x542e87"]
    BB11["Block 11\n0x542e88\n0x542eaf"]
    BB12["Block 12\n0x542eb0\n0x542ebb"]
    BB13["Block 13\n0x542ebc\n0x542ec3"]
    BB14["Block 14\n0x542ec4\n0x543003"]
    BB15["Block 15\n0x543004\n0x543017"]
    BB16["Block 16\n0x543018\n0x54302b"]
    BB17["Block 17\n0x54302c\n0x543043"]
    BB18["Block 18\n0x543044\n0x543053"]
    BB19["Block 19\n0x543054\n0x54305b"]
    BB20["Block 20\n0x54305c\n0x543063"]
    BB21["Block 21\n0x543064\n0x54306b"]
    BB22["Block 22\n0x54306c\n0x543073"]
    BB23["Block 23\n0x543074\n0x54308b"]
    BB24["Block 24\n0x54308c\n0x5430a3"]
    BB25["Block 25\n0x5430a4\n0x5430b3"]
    BB26["Block 26\n0x5430b4\n0x5430b7"]
    BB0 -->|"CONDITIONAL JUMP"| BB7
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB8
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB9 -->|"CONDITIONAL JUMP"| BB16
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB16
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB16
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB7
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB7
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB2
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB24
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB7
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB21
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB23
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB2
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB2
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"UNCONDITIONAL JUMP"| BB2
    BB24 -->|"CONDITIONAL JUMP"| BB2
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB2
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"UNCONDITIONAL JUMP"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x542dbc | 0x542de7 | 11 |
| 1 | 0x542de8 | 0x542def | 2 |
| 2 | 0x542df0 | 0x542df7 | 2 |
| 3 | 0x542df8 | 0x542dff | 2 |
| 4 | 0x542e00 | 0x542e07 | 2 |
| 5 | 0x542e08 | 0x542e13 | 3 |
| 6 | 0x542e14 | 0x542e47 | 13 |
| 7 | 0x542e48 | 0x542e4b | 1 |
| 8 | 0x542e4c | 0x542e63 | 6 |
| 9 | 0x542e64 | 0x542e77 | 5 |
| 10 | 0x542e78 | 0x542e87 | 4 |
| 11 | 0x542e88 | 0x542eaf | 10 |
| 12 | 0x542eb0 | 0x542ebb | 3 |
| 13 | 0x542ebc | 0x542ec3 | 2 |
| 14 | 0x542ec4 | 0x543003 | 80 |
| 15 | 0x543004 | 0x543017 | 5 |
| 16 | 0x543018 | 0x54302b | 5 |
| 17 | 0x54302c | 0x543043 | 6 |
| 18 | 0x543044 | 0x543053 | 4 |
| 19 | 0x543054 | 0x54305b | 2 |
| 20 | 0x54305c | 0x543063 | 2 |
| 21 | 0x543064 | 0x54306b | 2 |
| 22 | 0x54306c | 0x543073 | 2 |
| 23 | 0x543074 | 0x54308b | 6 |
| 24 | 0x54308c | 0x5430a3 | 6 |
| 25 | 0x5430a4 | 0x5430b3 | 4 |
| 26 | 0x5430b4 | 0x5430b7 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 2 |
| 2 | 3 |
| 3 | 5 |
| 5 | 7 |
| 7 | 9 |
| 9 | 11 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 14 | 15 |
| 14 | 17 |
| 21 | 22 |
| 24 | 25 |
| 25 | 26 |
| 26 | 28 |
| 25 | 30 |
| 30 | 31 |
| 31 | 32 |
| 31 | 33 |
| 33 | 34 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CEventVehicleCollision * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x326350, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x31ac20, 8) |
| call_arg | callee: (ram, 0x31ec90, 8) |
| call_arg | callee: (ram, 0x328d60, 8) |
| call_arg | callee: (ram, 0x31c7a0, 8) |
| call_arg | callee: (ram, 0x323590, 8) |
| call_arg | callee: (ram, 0x32cb00, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x320f00, 8) |
| call_arg | callee: (register, 0x4040, 8) |

## Call Graph

```mermaid
flowchart LR
    AffectsPed["AffectsPed"]
    IsAlive_callee["IsAlive"]
    AffectsPed -->|"call"| IsAlive_callee
    GetSimplestActiveTask_callee["GetSimplestActiveTask"]
    AffectsPed -->|"call"| GetSimplestActiveTask_callee
    IsGoToTask_callee["IsGoToTask"]
    AffectsPed -->|"call"| IsGoToTask_callee
    ComputeEntityHitSide_callee["ComputeEntityHitSide"]
    AffectsPed -->|"call"| ComputeEntityHitSide_callee
    ComputeEntityHitSide_callee["ComputeEntityHitSide"]
    AffectsPed -->|"call"| ComputeEntityHitSide_callee
    ComputeEntityBoundingBoxPlanes_callee["ComputeEntityBoundingBoxPlanes"]
    AffectsPed -->|"call"| ComputeEntityBoundingBoxPlanes_callee
    GetActiveTask_callee["GetActiveTask"]
    AffectsPed -->|"call"| GetActiveTask_callee
    None_callee[""]
    AffectsPed --->|"indirect"| None_callee
    SetNewVehicle_callee["SetNewVehicle"]
    AffectsPed -->|"call"| SetNewVehicle_callee
    None_callee[""]
    AffectsPed --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsAlive` | `CPed` | `0x326350` | `0x542de0` | No | Yes | IsAlive |
| `GetSimplestActiveTask` | `CTaskManager` | `0x31ac20` | `0x542e6c` | No | Yes | GetSimplestActiveTask |
| `IsGoToTask` | `CTask` | `0x31ec90` | `0x542e7c` | No | Yes | IsGoToTask |
| `ComputeEntityHitSide` | `CPedGeometryAnalyser` | `0x328d60` | `0x542e94` | No | Yes | ComputeEntityHitSide |
| `ComputeEntityHitSide` | `CPedGeometryAnalyser` | `0x31c7a0` | `0x542ea4` | No | Yes | ComputeEntityHitSide |
| `ComputeEntityBoundingBoxPlanes` | `CPedGeometryAnalyser` | `0x323590` | `0x542ee4` | No | Yes | ComputeEntityBoundingBoxPlanes |
| `GetActiveTask` | `CTaskManager` | `0x32cb00` | `0x543020` | No | Yes | GetActiveTask |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x543038` | Yes | No |  |
| `SetNewVehicle` | `CTaskComplexWalkRoundCar` | `0x320f00` | `0x543084` | No | Yes | SetNewVehicle |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x543098` | Yes | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x874190` | — | — | INDIRECTION | No | Yes |
| `0x8bece8` | — | — | DATA | No | Yes |
| `0x92cdb0` | — | — | DATA | No | Yes |

## Class Context: `CEventVehicleCollision`

```mermaid
classDiagram
    class CEventVehicleCollision {
        CEvent super_CEvent
        uint16 m_iPieceType
        uint16 m_nForceReaction
        undefined ?
        undefined ?
        ~CEventVehicleCollision()
        CEventVehicleCollision()
        CEventVehicleCollision()
        virtual ~CEventVehicleCollision()
        virtual ~CEventVehicleCollision()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92cd70`
