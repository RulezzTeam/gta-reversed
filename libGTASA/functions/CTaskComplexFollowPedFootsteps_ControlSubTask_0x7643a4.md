# Function: `ControlSubTask`

> **Qualified Name:** `CTaskComplexFollowPedFootsteps::ControlSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7643a4` |
| **Signature** | `CTask * ControlSubTask(CTaskComplexFollowPedFootsteps * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexFollowPedFootsteps` |
| **Class** | `CTaskComplexFollowPedFootsteps` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 379 |
| **Body Range** | `0x7643a4` .. `0x76498f` |

## Function Metadata

**Comment:**

TaskSeekEntity.cpp:1042
DWARF DIE: 107d413
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * ControlSubTask(CTaskComplexFollowPedFootsteps * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7643a4
 * Qualified namespace: CTaskComplexFollowPedFootsteps
 * Class / struct (namespace): CTaskComplexFollowPedFootsteps
 * Signature: CTask * ControlSubTask(CTaskComplexFollowPedFootsteps * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsAlive @ 0x326350 | CPed
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: ? @ (register, 0x4018, 8) | (global)
 * CALLEE: GetIsLineOfSightClear @ 0x31f9a0 | CWorld
 * CALLEE: GetSimplestActiveTask @ 0x31ac20 | CTaskManager
 * CALLEE: IsGoToTask @ 0x31ec90 | CTask
 * CALLEE: Normalise @ 0x32b8a0 | CVector
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: CTask * | CTask
 * TYPE: byte | byte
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
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: bool | bool
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: CPed * | CPed
 * TYPE: CTaskComplexFollowPedFootsteps * | CTaskComplexFollowPedFootsteps
 * TYPE: float | float
 * TYPE: CMatrix * * | CMatrix
 * TYPE: undefined8 | undefined8
 * TYPE: RwReal * | RwReal
 * TYPE: long | long
 * TYPE: typedef int16 sword | typedef int16 sword
 * TYPE: CPointRoute * | CPointRoute
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskSeekEntity.cpp:1042
   DWARF DIE: 107d413
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * ControlSubTask(CTaskComplexFollowPedFootsteps * this, CPed *
   pPed) */

CTask * __thiscall
CTaskComplexFollowPedFootsteps::ControlSubTask(CTaskComplexFollowPedFootsteps *this,CPed *pPed)

{
  CSimpleTransform *pCVar1;
  CTask *pCVar2;
  byte bVar3;
  RwReal RVar4;
  bool bVar5;
  bool8 bVar6;
  int iVar7;
  uint uVar8;
  CTask *pCVar9;
  int16 iVar10;
  CPed *pCVar11;
  CMatrix *pCVar12;
  CPointRoute *pCVar13;
  CMatrix *pCVar14;
  RwReal *pRVar15;
  long lVar16;
  undefined8 uVar17;
  CMatrix **ppCVar18;
  CSimpleTransform *pCVar19;
  undefined8 uVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  CVector local_a0;
  CVector local_90;
  
                    /* Unresolved local var: int32 newTaskType@[???]
                       Unresolved local var: CTask * pNewSubTask@[???] */
  pCVar2 = (this->super_CTaskComplex).m_pSubTask;
  if (((this->m_pTargetPed == (CPed *)0x0) || (this->m_PointRoute == (CPointRoute *)0x0)) ||
     (bVar5 = CPed::IsAlive(this->m_pTargetPed), !bVar5)) {
    uVar17 = 0x516;
    goto LAB_00764410;
  }
  iVar7 = (*((this->super_CTaskComplex).m_pSubTask)->_vptr_CTask[5])();
  if (iVar7 == 0x38b) {
    return (this->super_CTaskComplex).m_pSubTask;
  }
  pCVar11 = this->m_pTargetPed;
  if (((pCVar11->m_nPedFlags).field_0x1 & 1) == 0) {
    if (0x1e < pPed->m_pPedIntelligence->m_iStaticCounter) {
      uVar17 = 500;
      goto LAB_00764410;
    }
                    /* Begin: lexical_block_2
                       Unresolved local var: float d2@[???]
                       Unresolved local var: float d2d@[???]
                       Unresolved local var: uint32 newtime@[???]
                       Unresolved local var: uint32 deltatime@[???]
                       Unresolved local var: CVector vec@[???]
                       Unresolved local var: CVector diff@[???]
                       Unresolved local var: float total_length@[???]
                       Unresolved local var: CVector pos@[???]
                       Unresolved local var: CVector lastpos@[???]
                       Unresolved local var: CVector last_but_one@[???]
                       Begin: inline uint32 GetTimeInMilliseconds(void) */
    if (500 < CTimer::m_snTimeInMilliseconds - this->m_LastLosTime) {
      this->m_LastLosTime = CTimer::m_snTimeInMilliseconds;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar14 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar12 = (pCVar11->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
      pCVar1 = &(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
      if (pCVar14 != (CMatrix *)0x0) {
        pCVar1 = (CSimpleTransform *)&pCVar14->tx;
      }
      pCVar19 = &(pCVar11->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
      if (pCVar12 != (CMatrix *)0x0) {
        pCVar19 = (CSimpleTransform *)&pCVar12->tx;
      }
      bVar5 = CWorld::GetIsLineOfSightClear
                        (&pCVar1->m_translate,&pCVar19->m_translate,true,false,false,true,false,
                         false,false);
      pCVar11 = this->m_pTargetPed;
      this->field_0x32 = this->field_0x32 & 0xfe | bVar5;
    }
    pCVar19 = &(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
    ppCVar18 = &(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar12 = (pCVar11->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    pCVar14 = *ppCVar18;
    pCVar1 = &(pCVar11->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
    if (pCVar12 != (CMatrix *)0x0) {
      pCVar1 = (CSimpleTransform *)&pCVar12->tx;
    }
    fVar23 = (pCVar1->m_translate).super_RwV3d.x;
    fVar22 = (pCVar1->m_translate).super_RwV3d.y;
    fVar21 = (pCVar1->m_translate).super_RwV3d.z;
    pCVar1 = pCVar19;
    if (pCVar14 != (CMatrix *)0x0) {
      pCVar1 = (CSimpleTransform *)&pCVar14->tx;
    }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
    local_90.super_RwV3d.x = fVar23 - (pCVar1->m_translate).super_RwV3d.x;
    local_90.super_RwV3d.y = fVar22 - (pCVar1->m_translate).super_RwV3d.y;
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
    fVar24 = fVar21 - (pCVar1->m_translate).super_RwV3d.z;
    fVar25 = local_90.super_RwV3d.y * local_90.super_RwV3d.y +
             local_90.super_RwV3d.x * local_90.super_RwV3d.x;
    fVar26 = fVar25 + fVar24 * fVar24;
    local_90.super_RwV3d.z = fVar24;
    if ((fVar26 < 1.9599999) &&
       (iVar7 = (*((this->super_CTaskComplex).m_pSubTask)->_vptr_CTask[5])(), iVar7 != 0xcb)) {
      if ((this->field_0x32 & 1) == 0) {
        return pCVar2;
      }
      uVar17 = 0xcb;
                    /* Begin: inline void Clear(CPointRoute * this) */
      this->m_PointRoute->m_iRouteSize = 0;
      goto LAB_00764410;
    }
                    /* Begin: inline float Abs(float f) */
    if ((fVar26 <= 64.0) && ((1.0 <= SQRT(fVar25) || (ABS(fVar24) <= 2.0)))) {
      if ((this->field_0x32 & 1) != 0) {
        this->m_PointRoute->m_iRouteSize = 0;
        pCVar13 = this->m_PointRoute;
                    /* Begin: inline bool Add(CPointRoute * this, CVector * routeElement) */
        iVar7 = pCVar13->m_iRouteSize;
        if (iVar7 < 8) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
          pCVar12 = (this->m_pTargetPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
          pCVar1 = &(this->m_pTargetPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform
          ;
          if (pCVar12 != (CMatrix *)0x0) {
            pCVar1 = (CSimpleTransform *)&pCVar12->tx;
          }
          pCVar13->m_routePoints[iVar7].super_RwV3d.z = (pCVar1->m_translate).super_RwV3d.z;
          RVar4 = (pCVar1->m_translate).super_RwV3d.y;
          pCVar13->m_routePoints[iVar7].super_RwV3d.x = (pCVar1->m_translate).super_RwV3d.x;
          pCVar13->m_routePoints[iVar7].super_RwV3d.y = RVar4;
          pCVar13->m_iRouteSize = pCVar13->m_iRouteSize + 1;
        }
        this->m_LastTime = CTimer::m_snTimeInMilliseconds - 0x14c;
                    /* Begin: inline CTask * GetTaskActiveSimplest(CPedIntelligence * this) */
        pCVar9 = CTaskManager::GetSimplestActiveTask(&pPed->m_pPedIntelligence->m_taskManager);
        bVar6 = CTask::IsGoToTask(pCVar9);
        if (bVar6 != '\0') {
                    /* Begin: inline CTask * GetTaskActiveSimplest(CPedIntelligence * this) */
          pCVar9 = CTaskManager::GetSimplestActiveTask(&pPed->m_pPedIntelligence->m_taskManager);
                    /* Begin: inline void SetTarget(CTaskSimpleGoTo * this, CVector * vTarget, float
                       fTargetRadius, bool bForce)
                       Begin: inline bool operator!=(CVector * v1, CVector * v2)
                       Begin: inline bool operator==(CVector * v1, CVector * v2) */
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
          pCVar12 = (this->m_pTargetPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
          pCVar1 = &(this->m_pTargetPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform
          ;
          if (pCVar12 != (CMatrix *)0x0) {
            pCVar1 = (CSimpleTransform *)&pCVar12->tx;
          }
          if ((((*(float *)((long)&pCVar9[1]._vptr_CTask + 4) != (pCVar1->m_translate).super_RwV3d.x
                ) || (*(float *)&pCVar9[1].m_pParent != (pCVar1->m_translate).super_RwV3d.y)) ||
              (*(float *)((long)&pCVar9[1].m_pParent + 4) != (pCVar1->m_translate).super_RwV3d.z))
             || (*(float *)&pCVar9[2]._vptr_CTask != 0.5)) {
            bVar3 = *(byte *)((long)&pCVar9[2]._vptr_CTask + 4);
            *(RwReal *)((long)&pCVar9[1].m_pParent + 4) = (pCVar1->m_translate).super_RwV3d.z;
            uVar17 = *(undefined8 *)&(pCVar1->m_translate).super_RwV3d;
            *(float *)&pCVar9[2]._vptr_CTask = 0.5;
            *(undefined8 *)((long)&pCVar9[1]._vptr_CTask + 4) = uVar17;
            *(byte *)((long)&pCVar9[2]._vptr_CTask + 4) = bVar3 & 0xd0 | 0x20;
          }
        }
      }
      if ((CTimer::m_snTimeInMilliseconds - this->m_LastTime < 0xa6) ||
         (pCVar13 = this->m_PointRoute, 7 < pCVar13->m_iRouteSize)) {
        iVar7 = (*((this->super_CTaskComplex).m_pSubTask)->_vptr_CTask[5])();
        if (iVar7 != 0xcb) {
          return pCVar2;
        }
                    /* Begin: inline int GetSize(CPointRoute * this) */
        if (this->m_PointRoute->m_iRouteSize < 2) {
          return pCVar2;
        }
        uVar17 = 900;
        goto LAB_00764410;
      }
      this->m_LastTime = CTimer::m_snTimeInMilliseconds;
      if (pCVar13->m_iRouteSize == 0) {
                    /* Begin: inline bool Add(CPointRoute * this, CVector * routeElement) */
        iVar7 = 1;
        pCVar13->m_routePoints[0].super_RwV3d.x = fVar23;
        pCVar13->m_routePoints[0].super_RwV3d.y = fVar22;
        pCVar13->m_routePoints[0].super_RwV3d.z = fVar21;
      }
      else {
        iVar7 = pCVar13->m_iRouteSize + -1;
        fVar26 = pCVar13->m_routePoints[iVar7].super_RwV3d.x;
        fVar25 = pCVar13->m_routePoints[iVar7].super_RwV3d.y;
        fVar24 = pCVar13->m_routePoints[iVar7].super_RwV3d.z;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
        local_90.super_RwV3d.x = fVar23 - fVar26;
        local_90.super_RwV3d.y = fVar22 - fVar25;
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
        local_90.super_RwV3d.z = fVar21 - fVar24;
        if (local_90.super_RwV3d.y * local_90.super_RwV3d.y +
            local_90.super_RwV3d.x * local_90.super_RwV3d.x +
            local_90.super_RwV3d.z * local_90.super_RwV3d.z <= 0.122499995) goto LAB_00764870;
        iVar7 = pCVar13->m_iRouteSize + -2;
        if (1 < pCVar13->m_iRouteSize) {
                    /* Begin: inline void FromSubtract(CVector * this, CVector * a, CVector * b) */
          local_a0.super_RwV3d.x = fVar26 - pCVar13->m_routePoints[iVar7].super_RwV3d.x;
          local_a0.super_RwV3d.y = fVar25 - pCVar13->m_routePoints[iVar7].super_RwV3d.y;
          local_a0.super_RwV3d.z = fVar24 - pCVar13->m_routePoints[iVar7].super_RwV3d.z;
          CVector::Normalise(&local_a0);
          CVector::Normalise(&local_90);
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
          if (0.95 <= local_a0.super_RwV3d.y * local_90.super_RwV3d.y +
                      local_90.super_RwV3d.x * local_a0.super_RwV3d.x +
                      local_a0.super_RwV3d.z * local_90.super_RwV3d.z) {
                    /* Unresolved local var: int i@[???] */
            this->m_PointRoute->m_iRouteSize = this->m_PointRoute->m_iRouteSize + -1;
          }
        }
        pCVar13 = this->m_PointRoute;
                    /* Begin: inline bool Add(CPointRoute * this, CVector * routeElement) */
        iVar7 = pCVar13->m_iRouteSize;
        if (7 < iVar7) goto LAB_00764870;
        pCVar13->m_routePoints[iVar7].super_RwV3d.x = fVar23;
        pCVar13->m_routePoints[iVar7].super_RwV3d.y = fVar22;
        pCVar13->m_routePoints[iVar7].super_RwV3d.z = fVar21;
        iVar7 = pCVar13->m_iRouteSize + 1;
      }
      pCVar13->m_iRouteSize = iVar7;
LAB_00764870:
      pCVar13 = this->m_PointRoute;
      fVar21 = 0.0;
                    /* Begin: lexical_block_2_29 - Disjoint
                       Unresolved local var: int i@[???] */
      if (1 < pCVar13->m_iRouteSize) {
        fVar21 = 0.0;
        lVar16 = 1;
        pRVar15 = &pCVar13->m_routePoints[1].super_RwV3d.z;
        do {
          lVar16 = lVar16 + 1;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
          local_90.super_RwV3d.x =
               ((RwV3d *)(pRVar15 + -2))->x - pCVar13->m_routePoints[0].super_RwV3d.x;
          local_90.super_RwV3d.y = pRVar15[-1] - pCVar13->m_routePoints[0].super_RwV3d.y;
          local_90.super_RwV3d.z = *pRVar15 - pCVar13->m_routePoints[0].super_RwV3d.z;
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
          fVar21 = fVar21 + local_90.super_RwV3d.y * local_90.super_RwV3d.y +
                            local_90.super_RwV3d.x * local_90.super_RwV3d.x +
                            local_90.super_RwV3d.z * local_90.super_RwV3d.z;
          pRVar15 = pRVar15 + 3;
        } while (lVar16 < pCVar13->m_iRouteSize);
      }
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar12 = *ppCVar18;
      pCVar9 = (this->super_CTaskComplex).m_pSubTask;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar14 = (this->m_pTargetPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
      if (pCVar12 != (CMatrix *)0x0) {
        pCVar19 = (CSimpleTransform *)&pCVar12->tx;
      }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
      pCVar1 = &(this->m_pTargetPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
      if (pCVar14 != (CMatrix *)0x0) {
        pCVar1 = (CSimpleTransform *)&pCVar14->tx;
      }
      uVar17 = *(undefined8 *)&(pCVar19->m_translate).super_RwV3d.y;
      uVar20 = *(undefined8 *)&(pCVar1->m_translate).super_RwV3d.y;
      fVar22 = (pCVar19->m_translate).super_RwV3d.x - (pCVar1->m_translate).super_RwV3d.x;
      fVar23 = (float)uVar17 - (float)uVar20;
      fVar24 = (float)((ulong)uVar17 >> 0x20) - (float)((ulong)uVar20 >> 0x20);
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
      iVar10 = 6;
      if (fVar21 + fVar23 * fVar23 + fVar22 * fVar22 + fVar24 * fVar24 <= 12.25) {
        iVar10 = 4;
      }
      this->m_MoveState = iVar10;
      iVar7 = (*pCVar9->_vptr_CTask[5])();
      if (iVar7 != 900) {
        return pCVar2;
      }
                    /* Begin: lexical_block_2_34
                       Unresolved local var: CTaskSimpleGoToPoint * task@[???] */
      *(int *)&(this->super_CTaskComplex).m_pSubTask[1]._vptr_CTask = (int)this->m_MoveState;
      return pCVar2;
    }
  }
  uVar17 = 0x38b;
LAB_00764410:
  pCVar9 = (this->super_CTaskComplex).m_pSubTask;
  uVar8 = (*pCVar9->_vptr_CTask[7])(pCVar9,pPed,1,0);
  if ((uVar8 & 1) == 0) {
    return pCVar2;
  }
                    /* WARNING: Could not recover jumptable at 0x00764468. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar8 = (*(this->super_CTaskComplex).super_CTask._vptr_CTask[0xd])(this,uVar17,pPed);
  return (CTask *)(ulong)uVar8;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7643d0` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 1 | `0x7643d0` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 2 | `0x7643d0` | **PTRSUB** | `(unique, 0x100001bc, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x7643d0` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7643d0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100001bc, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x7643d8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x48700, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 6 | `0x7643d8` | **CBRANCH** | `` | `(ram, 0x76440c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 7 | `0x7643dc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 8 | `0x7643dc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x7643e0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 10 | `0x7643e0` | **CBRANCH** | `` | `(ram, 0x76440c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 11 | `0x7643e4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326350, 8), (unique, 0x48700, 8)` | Direct function call |
| 12 | `0x7643e4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x7643e4` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x7643e4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x7643e4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x7643e4` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x7643e4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x7643e4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x7643e8` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 20 | `0x7643e8` | **CBRANCH** | `` | `(ram, 0x76440c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 21 | `0x7643ec` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 22 | `0x7643ec` | **PTRSUB** | `(unique, 0x100001dc, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x7643ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001dc, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x7643f0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001ec, 8)` | Load value from memory address |
| 25 | `0x7643f0` | **PTRSUB** | `(unique, 0x100001ec, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x7643f4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 27 | `0x7643f4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 28 | `0x7643f8` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 29 | `0x7643f8` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x7643f8` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x7643f8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x7643f8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x7643f8` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x7643f8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x7643f8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x7643fc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x38b, 4)` | Integer equality comparison (==) |
| 37 | `0x764400` | **CBRANCH** | `` | `(ram, 0x76446c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 38 | `0x764404` | **LOAD** | `(register, 0x4098, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 39 | `0x764404` | **PTRSUB** | `(unique, 0x100001f4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x764404` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001f4, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x76440c` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x516, 8)` | Direct copy/assignment of a value |
| 42 | `0x76440c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x76440c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x76440c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x76440c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x764410` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 47 | `0x764410` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (register, 0x40b0, 8), (register, 0x40b0, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x764410` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x764410` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x764410` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x764410` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x764410` | **PTRSUB** | `(unique, 0x10000204, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x764410` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000204, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x764420` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000214, 8)` | Load value from memory address |
| 55 | `0x764420` | **PTRSUB** | `(unique, 0x10000214, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x764424` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 57 | `0x764424` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 58 | `0x764428` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 59 | `0x764428` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x764428` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x764428` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x764428` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x76442c` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 64 | `0x76442c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 65 | `0x76442c` | **CBRANCH** | `` | `(ram, 0x764964, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 66 | `0x764430` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000ca9, 8)` | Load value from memory address |
| 67 | `0x764430` | **PTRSUB** | `(unique, 0x1000021c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x764430` | **PTRSUB** | `(unique, 0x10000975, 8)` | `(unique, 0x1000021c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x764430` | **PTRSUB** | `(unique, 0x10000ca9, 8)` | `(unique, 0x10000975, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x764440` | **LOAD** | `(register, 0x4018, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 71 | `0x764440` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xd, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 72 | `0x764468` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4018, 8), (register, 0x4000, 8), (register, 0x40b0, 8), ...` | Indirect (virtual/computed) function call |
| 73 | `0x764468` | **RETURN** | `` | `(const, 0x1, 4), (register, 0x4000, 8)` | Return from current function |
| 74 | `0x764468` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 75 | `0x764468` | **INT_ZEXT** | `(unique, 0x10001126, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 76 | `0x764468` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x764468` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x764468` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x764468` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x764468` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 81 | `0x764468` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10001126, 8)` | Type cast without changing bit representation |
| 82 | `0x76446c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 83 | `0x76446c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x764470` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 85 | `0x764470` | **PTRSUB** | `(unique, 0x1000022c, 8)` | `(register, 0x4040, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x764470` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000022c, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x764474` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000162, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 88 | `0x764474` | **CBRANCH** | `` | `(ram, 0x7645d0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 89 | `0x764474` | **INT_AND** | `(unique, 0x10000162, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 90 | `0x76447c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 91 | `0x76447c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x764484` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 93 | `0x764484` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x414, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x764490` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(const, 0x1e, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 95 | `0x764490` | **CBRANCH** | `` | `(ram, 0x76449c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 96 | `0x764494` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x1f4, 8)` | Direct copy/assignment of a value |
| 97 | `0x764498` | **BRANCH** | `` | `(ram, 0x764410, 1)` | Unconditional jump to target address |
| 98 | `0x7644a4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 99 | `0x7644a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x7644ac` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(ram, 0xcdc558, 4), (unique, 0x48f00, 4)` | Integer subtraction |
| 101 | `0x7644b4` | **INT_LESS** | `(unique, 0x2000, 1)` | `(const, 0x1f4, 4), (unique, 0x79a00, 4)` | Unsigned integer less-than (<) |
| 102 | `0x7644b4` | **CBRANCH** | `` | `(ram, 0x76451c, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 103 | `0x7644b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcdc558, 4)` | Store value to memory address |
| 104 | `0x7644b8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x7644b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x7644c0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (register, 0x40b0, 8)` | Load value from memory address |
| 107 | `0x7644c0` | **PTRSUB** | `(unique, 0x1000025c, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x7644c0` | **PTRSUB** | `(unique, 0x10000985, 8)` | `(unique, 0x1000025c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x7644c0` | **PTRSUB** | `(unique, 0x10000cb1, 8)` | `(unique, 0x10000985, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x7644c0` | **PTRSUB** | `(register, 0x40b0, 8)` | `(unique, 0x10000cb1, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x7644c4` | **PTRSUB** | `(unique, 0x1000026c, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x7644c4` | **PTRSUB** | `(unique, 0x10000995, 8)` | `(unique, 0x1000026c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x7644c4` | **PTRSUB** | `(unique, 0x10000cc1, 8)` | `(unique, 0x10000995, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x7644c4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000cc1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x7644c8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 116 | `0x7644c8` | **PTRSUB** | `(unique, 0x1000027c, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x7644c8` | **PTRSUB** | `(unique, 0x100009a5, 8)` | `(unique, 0x1000027c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x7644c8` | **PTRSUB** | `(unique, 0x10000cd1, 8)` | `(unique, 0x100009a5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x7644c8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000cd1, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x7644d0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x7644d4` | **PTRSUB** | `(unique, 0x10000294, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x7644d4` | **PTRSUB** | `(unique, 0x100009b5, 8)` | `(unique, 0x10000294, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x7644d4` | **PTRSUB** | `(unique, 0x10000ce1, 8)` | `(unique, 0x100009b5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x7644d4` | **PTRSUB** | `(register, 0x40b8, 8)` | `(unique, 0x10000ce1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x7644d8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 126 | `0x7644dc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x7644e0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 128 | `0x7644e0` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000ffe, 8), (unique, 0x10001006, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 129 | `0x7644e0` | **COPY** | `(unique, 0x10000ffe, 8)` | `(register, 0x40b8, 8)` | Direct copy/assignment of a value |
| 130 | `0x7644e0` | **COPY** | `(unique, 0x10001006, 8)` | `(unique, 0x10001026, 8)` | Direct copy/assignment of a value |
| 131 | `0x7644e0` | **CAST** | `(unique, 0x10001026, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 132 | `0x7644e4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 133 | `0x7644e8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 134 | `0x7644e8` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000fde, 8), (unique, 0x10000fe6, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 135 | `0x7644e8` | **COPY** | `(unique, 0x10000fde, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 136 | `0x7644e8` | **COPY** | `(unique, 0x10000fe6, 8)` | `(unique, 0x1000102e, 8)` | Direct copy/assignment of a value |
| 137 | `0x7644e8` | **CAST** | `(unique, 0x1000102e, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 138 | `0x764504` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31f9a0, 8), (unique, 0x10001036, 8), (unique, 0x1000103e, 8),...` | Direct function call |
| 139 | `0x764504` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x764504` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x764504` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x764504` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x764504` | **PTRSUB** | `(unique, 0x10001036, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 144 | `0x764504` | **PTRSUB** | `(unique, 0x1000103e, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 145 | `0x764508` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 146 | `0x764508` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x76450c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 148 | `0x76450c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x764510` | **INT_AND** | `(unique, 0x1000016d, 1)` | `(unique, 0x4a100, 1), (const, 0xfe, 1)` | Bitwise AND |
| 150 | `0x764510` | **INT_OR** | `(unique, 0x74700, 1)` | `(unique, 0x1000016d, 1), (register, 0x4000, 1)` | Bitwise OR |
| 151 | `0x764514` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 152 | `0x764514` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x764514` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x764518` | **BRANCH** | `` | `(ram, 0x764524, 1)` | Unconditional jump to target address |
| 155 | `0x764524` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 156 | `0x764524` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 157 | `0x764524` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 158 | `0x764524` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 159 | `0x764524` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 160 | `0x764524` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 161 | `0x764524` | **PTRSUB** | `(unique, 0x100002c4, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x764524` | **PTRSUB** | `(unique, 0x100002d4, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x764524` | **PTRSUB** | `(unique, 0x100002e4, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x764524` | **PTRSUB** | `(unique, 0x100009c5, 8)` | `(unique, 0x100002c4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x764524` | **PTRSUB** | `(unique, 0x100009d5, 8)` | `(unique, 0x100002d4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x764524` | **PTRSUB** | `(unique, 0x100009e5, 8)` | `(unique, 0x100002e4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x764524` | **PTRSUB** | `(unique, 0x10000cf1, 8)` | `(unique, 0x100009c5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x764524` | **PTRSUB** | `(unique, 0x10000d01, 8)` | `(unique, 0x100009d5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x764524` | **PTRSUB** | `(unique, 0x10000d11, 8)` | `(unique, 0x100009e5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x764524` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000cf1, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x764524` | **PTRSUB** | `(register, 0x40b0, 8)` | `(unique, 0x10000d01, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x764524` | **PTRSUB** | `(register, 0x40b8, 8)` | `(unique, 0x10000d11, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x764528` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (register, 0x40b0, 8)` | Load value from memory address |
| 174 | `0x76452c` | **PTRSUB** | `(unique, 0x100002f4, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x76452c` | **PTRSUB** | `(unique, 0x100009f5, 8)` | `(unique, 0x100002f4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x76452c` | **PTRSUB** | `(unique, 0x10000d21, 8)` | `(unique, 0x100009f5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x76452c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000d21, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x764530` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 179 | `0x764534` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x764538` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 181 | `0x764538` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000fee, 8), (unique, 0x10000ff6, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 182 | `0x764538` | **COPY** | `(unique, 0x10000fee, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 183 | `0x764538` | **COPY** | `(unique, 0x10000ff6, 8)` | `(unique, 0x10001046, 8)` | Direct copy/assignment of a value |
| 184 | `0x764538` | **CAST** | `(unique, 0x10001046, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 185 | `0x76453c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 186 | `0x764540` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x764544` | **LOAD** | `(register, 0x5140, 4)` | `(const, 0x1b1, 4), (unique, 0x10000d31, 8)` | Load value from memory address |
| 188 | `0x764544` | **LOAD** | `(register, 0x5120, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 189 | `0x764544` | **PTRSUB** | `(unique, 0x10000314, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x764544` | **PTRSUB** | `(unique, 0x1000031c, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x764544` | **PTRSUB** | `(unique, 0x10000a05, 8)` | `(unique, 0x10000314, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x764544` | **PTRSUB** | `(unique, 0x10000a0d, 8)` | `(unique, 0x1000031c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x764544` | **PTRSUB** | `(unique, 0x10000d31, 8)` | `(unique, 0x10000a05, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x764544` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000a0d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x764548` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 196 | `0x764548` | **PTRSUB** | `(unique, 0x1000032c, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x764548` | **PTRSUB** | `(unique, 0x10000a1d, 8)` | `(unique, 0x1000032c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x764548` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000a1d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x76454c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 200 | `0x76454c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000fce, 8), (unique, 0x10000fd6, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 201 | `0x76454c` | **COPY** | `(unique, 0x10000fce, 8)` | `(register, 0x40b8, 8)` | Direct copy/assignment of a value |
| 202 | `0x76454c` | **COPY** | `(unique, 0x10000fd6, 8)` | `(unique, 0x1000104e, 8)` | Direct copy/assignment of a value |
| 203 | `0x76454c` | **CAST** | `(unique, 0x1000104e, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 204 | `0x764550` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000d49, 8)` | Load value from memory address |
| 205 | `0x764550` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 206 | `0x764550` | **PTRSUB** | `(unique, 0x1000033c, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x764550` | **PTRSUB** | `(unique, 0x10000344, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x764550` | **PTRSUB** | `(unique, 0x10000a2d, 8)` | `(unique, 0x1000033c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x764550` | **PTRSUB** | `(unique, 0x10000a35, 8)` | `(unique, 0x10000344, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x764550` | **PTRSUB** | `(unique, 0x10000d49, 8)` | `(unique, 0x10000a2d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x764550` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000a35, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x764554` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 213 | `0x764554` | **PTRSUB** | `(unique, 0x10000354, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x764554` | **PTRSUB** | `(unique, 0x10000a45, 8)` | `(unique, 0x10000354, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x764554` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000a45, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 216 | `0x764560` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5140, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 217 | `0x764564` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5120, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 218 | `0x76456c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 219 | `0x764570` | **FLOAT_SUB** | `(register, 0x5160, 4)` | `(register, 0x5100, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 220 | `0x764574` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 221 | `0x764574` | **FLOAT_ADD** | `(register, 0x5180, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 222 | `0x764578` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5160, 4), (register, 0x5160, 4)` | Floating-point multiplication |
| 223 | `0x764578` | **FLOAT_ADD** | `(register, 0x51a0, 4)` | `(register, 0x5180, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 224 | `0x76457c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x51a0, 4), (const, 0x3ffae147, 4)` | Floating-point less-than |
| 225 | `0x764584` | **CBRANCH** | `` | `(ram, 0x7645a0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 226 | `0x764584` | **COPY** | `(unique, 0x10001022, 4)` | `(register, 0x5160, 4)` | Direct copy/assignment of a value |
| 227 | `0x764588` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 228 | `0x764588` | **PTRSUB** | `(unique, 0x10000364, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 229 | `0x764588` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000364, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 230 | `0x76458c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000374, 8)` | Load value from memory address |
| 231 | `0x76458c` | **PTRSUB** | `(unique, 0x10000374, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 232 | `0x764590` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 233 | `0x764590` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 234 | `0x764594` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 235 | `0x764594` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x764594` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x764594` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x764594` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(register, 0x5000, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x764594` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(register, 0x5020, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x764594` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(unique, 0x10001022, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x764594` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x764598` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xcb, 4)` | Integer inequality comparison (!=) |
| 243 | `0x76459c` | **CBRANCH** | `` | `(ram, 0x7645d8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 244 | `0x7645a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 245 | `0x7645a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 246 | `0x7645a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 247 | `0x7645a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(register, 0x5000, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 248 | `0x7645a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(register, 0x5020, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 249 | `0x7645a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(unique, 0x10001022, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 250 | `0x7645a0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 251 | `0x7645ac` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x51a0, 4), (const, 0x42800000, 4)` | Floating-point less-than-or-equal |
| 252 | `0x7645ac` | **CBRANCH** | `` | `(ram, 0x7645d0, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 253 | `0x7645b0` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5180, 4)` | Floating-point square root |
| 254 | `0x7645b8` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 255 | `0x7645bc` | **CBRANCH** | `` | `(ram, 0x7645f0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 256 | `0x7645c0` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5160, 4)` | Floating-point absolute value |
| 257 | `0x7645cc` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0x40000000, 4)` | Floating-point less-than-or-equal |
| 258 | `0x7645cc` | **CBRANCH** | `` | `(ram, 0x7645f0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 259 | `0x7645d0` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x38b, 8)` | Direct copy/assignment of a value |
| 260 | `0x7645d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 261 | `0x7645d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 262 | `0x7645d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 263 | `0x7645d0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 264 | `0x7645d4` | **BRANCH** | `` | `(ram, 0x764410, 1)` | Unconditional jump to target address |
| 265 | `0x7645d8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 266 | `0x7645d8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 267 | `0x7645dc` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000163, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 268 | `0x7645dc` | **CBRANCH** | `` | `(ram, 0x764964, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 269 | `0x7645dc` | **INT_AND** | `(unique, 0x10000163, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 270 | `0x7645e0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 271 | `0x7645e0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 272 | `0x7645e4` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0xcb, 8)` | Direct copy/assignment of a value |
| 273 | `0x7645e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000038c, 8), (const, 0x0, 4)` | Store value to memory address |
| 274 | `0x7645e8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x647, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x7645e8` | **PTRSUB** | `(unique, 0x1000038c, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 276 | `0x7645ec` | **BRANCH** | `` | `(ram, 0x764410, 1)` | Unconditional jump to target address |
| 277 | `0x7645f0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 278 | `0x7645f0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 279 | `0x7645f4` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000164, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 280 | `0x7645f4` | **CBRANCH** | `` | `(ram, 0x764600, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 281 | `0x7645f4` | **INT_AND** | `(unique, 0x10000164, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 282 | `0x764600` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 283 | `0x764600` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 284 | `0x764604` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003a4, 8), (const, 0x0, 4)` | Store value to memory address |
| 285 | `0x764604` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x525, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x764604` | **PTRSUB** | `(unique, 0x100003a4, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 287 | `0x764608` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 288 | `0x764608` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 289 | `0x76460c` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0x100003b4, 8)` | Load value from memory address |
| 290 | `0x76460c` | **PTRSUB** | `(unique, 0x100003b4, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 291 | `0x76460c` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 292 | `0x76460c` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 293 | `0x764614` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x4cd00, 4), (const, 0x8, 4)` | Signed integer less-than (<) |
| 294 | `0x764614` | **CBRANCH** | `` | `(ram, 0x764654, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 295 | `0x764618` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 296 | `0x764618` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 297 | `0x76461c` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 298 | `0x76461c` | **PTRSUB** | `(unique, 0x100003c4, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 299 | `0x76461c` | **PTRSUB** | `(unique, 0x10000a65, 8)` | `(unique, 0x100003c4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 300 | `0x76461c` | **PTRSUB** | `(unique, 0x10000d61, 8)` | `(unique, 0x10000a65, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 301 | `0x76461c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000d61, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 302 | `0x764620` | **PTRSUB** | `(unique, 0x100003d4, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 303 | `0x764620` | **PTRSUB** | `(unique, 0x10000a75, 8)` | `(unique, 0x100003d4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 304 | `0x764620` | **PTRSUB** | `(unique, 0x10000d71, 8)` | `(unique, 0x10000a75, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 305 | `0x764620` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000d71, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 306 | `0x764624` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 307 | `0x764628` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 308 | `0x76462c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 309 | `0x76462c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000fbe, 8), (unique, 0x10000fc6, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 310 | `0x76462c` | **COPY** | `(unique, 0x10000fbe, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 311 | `0x76462c` | **COPY** | `(unique, 0x10000fc6, 8)` | `(unique, 0x10001056, 8)` | Direct copy/assignment of a value |
| 312 | `0x76462c` | **CAST** | `(unique, 0x10001056, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 313 | `0x764630` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 314 | `0x764630` | **PTRSUB** | `(unique, 0x100003ec, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 315 | `0x764630` | **PTRSUB** | `(unique, 0x10000a85, 8)` | `(unique, 0x100003ec, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 316 | `0x764630` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000a85, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 317 | `0x76463c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 318 | `0x76463c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x562, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x76463c` | **PTRSUB** | `(unique, 0x10000424, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 320 | `0x76463c` | **PTRADD** | `(unique, 0x10000a95, 8)` | `(unique, 0x10000424, 8), (register, 0x4048, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 321 | `0x76463c` | **PTRSUB** | `(unique, 0x10000a9d, 8)` | `(unique, 0x10000a95, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 322 | `0x76463c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000a9d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 323 | `0x764640` | **PTRSUB** | `(unique, 0x10000f26, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 324 | `0x764640` | **PTRSUB** | `(unique, 0x10000f2e, 8)` | `(unique, 0x10000f26, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 325 | `0x764640` | **PTRSUB** | `(unique, 0x10000f36, 8)` | `(unique, 0x10000f2e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 326 | `0x764640` | **PTRSUB** | `(unique, 0x10000f3e, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 327 | `0x764640` | **PTRSUB** | `(unique, 0x10000f46, 8)` | `(unique, 0x10000f3e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 328 | `0x764640` | **PTRSUB** | `(unique, 0x10000f4e, 8)` | `(unique, 0x10000f46, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 329 | `0x764640` | **LOAD** | `(unique, 0x10000f56, 4)` | `(const, 0x1b1, 4), (unique, 0x10000f36, 8)` | Load value from memory address |
| 330 | `0x764640` | **LOAD** | `(unique, 0x10000f5a, 4)` | `(const, 0x1b1, 4), (unique, 0x10000f4e, 8)` | Load value from memory address |
| 331 | `0x764644` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000f66, 8), (unique, 0x10000f56, 4)` | Store value to memory address |
| 332 | `0x764644` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x567, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x764644` | **PTRSUB** | `(unique, 0x10000444, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 334 | `0x764644` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x10000444, 8), (register, 0x4048, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 335 | `0x764644` | **PTRSUB** | `(unique, 0x10000f5e, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 336 | `0x764644` | **PTRSUB** | `(unique, 0x10000f66, 8)` | `(unique, 0x10000f5e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 337 | `0x764644` | **PTRSUB** | `(unique, 0x10000f6e, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 338 | `0x764644` | **PTRSUB** | `(unique, 0x10000f76, 8)` | `(unique, 0x10000f6e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 339 | `0x764644` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000f76, 8), (unique, 0x10000f5a, 4)` | Store value to memory address |
| 340 | `0x764648` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000454, 8)` | Load value from memory address |
| 341 | `0x764648` | **PTRSUB** | `(unique, 0x10000454, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 342 | `0x76464c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 343 | `0x764650` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000045c, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 344 | `0x764650` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x573, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x764650` | **PTRSUB** | `(unique, 0x1000045c, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 346 | `0x764654` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 347 | `0x76465c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(ram, 0xcdc558, 4), (const, 0x14c, 4)` | Integer subtraction |
| 348 | `0x764660` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40c8, 8), (unique, 0x78c00, 4)` | Store value to memory address |
| 349 | `0x764660` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x57c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x764660` | **PTRSUB** | `(register, 0x40c8, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 351 | `0x764664` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 352 | `0x764664` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 353 | `0x764668` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 354 | `0x76466c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31ac20, 8), (unique, 0x23700, 8)` | Direct function call |
| 355 | `0x76466c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x587, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x76466c` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x587, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x76466c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x587, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x76466c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x587, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x76466c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x587, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x76466c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x587, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x76466c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x587, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x764670` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31ec90, 8), (register, 0x4000, 8)` | Direct function call |
| 363 | `0x764670` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x589, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x764670` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x589, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x764670` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x589, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x764670` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x589, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x764670` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x589, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x764670` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x589, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x764670` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x589, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x764678` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 371 | `0x764678` | **CBRANCH** | `` | `(ram, 0x764710, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 372 | `0x76467c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 373 | `0x76467c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 374 | `0x764680` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 375 | `0x764684` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31ac20, 8), (unique, 0x23700, 8)` | Direct function call |
| 376 | `0x764684` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x598, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x764684` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x598, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x764684` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x598, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x764684` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x598, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x764684` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x598, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x764684` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x598, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x764684` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x598, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x764688` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 384 | `0x764688` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 385 | `0x76468c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 386 | `0x76468c` | **PTRADD** | `(unique, 0x10000494, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 387 | `0x76468c` | **PTRSUB** | `(unique, 0x1000049c, 8)` | `(unique, 0x10000494, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 388 | `0x76468c` | **INT_ADD** | `(unique, 0x10001066, 8)` | `(unique, 0x1000105e, 8), (const, 0x4, 8)` | Integer addition |
| 389 | `0x76468c` | **CAST** | `(unique, 0x1000105e, 8)` | `(unique, 0x1000049c, 8)` | Type cast without changing bit representation |
| 390 | `0x76468c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10001066, 8)` | Type cast without changing bit representation |
| 391 | `0x764690` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 392 | `0x764690` | **PTRSUB** | `(unique, 0x100004ac, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 393 | `0x764690` | **PTRSUB** | `(unique, 0x10000abd, 8)` | `(unique, 0x100004ac, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 394 | `0x764690` | **PTRSUB** | `(unique, 0x10000d99, 8)` | `(unique, 0x10000abd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 395 | `0x764690` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000d99, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 396 | `0x764694` | **PTRSUB** | `(unique, 0x100004bc, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 397 | `0x764694` | **PTRSUB** | `(unique, 0x10000acd, 8)` | `(unique, 0x100004bc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 398 | `0x764694` | **PTRSUB** | `(unique, 0x10000da9, 8)` | `(unique, 0x10000acd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 399 | `0x764694` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000da9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 400 | `0x764698` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 401 | `0x76469c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 402 | `0x7646a0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 403 | `0x7646a0` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000fae, 8), (unique, 0x10000fb6, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 404 | `0x7646a0` | **COPY** | `(unique, 0x10000fae, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 405 | `0x7646a0` | **COPY** | `(unique, 0x10000fb6, 8)` | `(unique, 0x1000106e, 8)` | Direct copy/assignment of a value |
| 406 | `0x7646a0` | **CAST** | `(unique, 0x1000106e, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 407 | `0x7646a8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000db9, 8)` | Load value from memory address |
| 408 | `0x7646a8` | **PTRSUB** | `(unique, 0x100004d4, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 409 | `0x7646a8` | **PTRSUB** | `(unique, 0x10000add, 8)` | `(unique, 0x100004d4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 410 | `0x7646a8` | **PTRSUB** | `(unique, 0x10000db9, 8)` | `(unique, 0x10000add, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 411 | `0x7646b0` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point inequality comparison |
| 412 | `0x7646b8` | **CBRANCH** | `` | `(ram, 0x7646e8, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 413 | `0x7646bc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10001076, 8)` | Load value from memory address |
| 414 | `0x7646bc` | **PTRADD** | `(unique, 0x100004dc, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 415 | `0x7646bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004dc, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 416 | `0x7646bc` | **CAST** | `(unique, 0x10001076, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 417 | `0x7646c0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 418 | `0x7646c0` | **PTRSUB** | `(unique, 0x100004ec, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 419 | `0x7646c0` | **PTRSUB** | `(unique, 0x10000ae5, 8)` | `(unique, 0x100004ec, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 420 | `0x7646c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000ae5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 421 | `0x7646c4` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point inequality comparison |
| 422 | `0x7646c8` | **CBRANCH** | `` | `(ram, 0x7646e8, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 423 | `0x7646cc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 424 | `0x7646cc` | **PTRADD** | `(unique, 0x100004fc, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 425 | `0x7646cc` | **PTRSUB** | `(unique, 0x10000504, 8)` | `(unique, 0x100004fc, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 426 | `0x7646cc` | **INT_ADD** | `(unique, 0x10001086, 8)` | `(unique, 0x1000107e, 8), (const, 0x4, 8)` | Integer addition |
| 427 | `0x7646cc` | **CAST** | `(unique, 0x1000107e, 8)` | `(unique, 0x10000504, 8)` | Type cast without changing bit representation |
| 428 | `0x7646cc` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10001086, 8)` | Type cast without changing bit representation |
| 429 | `0x7646d0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 430 | `0x7646d0` | **PTRSUB** | `(unique, 0x10000514, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 431 | `0x7646d0` | **PTRSUB** | `(unique, 0x10000af5, 8)` | `(unique, 0x10000514, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 432 | `0x7646d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000af5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 433 | `0x7646d4` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point inequality comparison |
| 434 | `0x7646d8` | **CBRANCH** | `` | `(ram, 0x7646e8, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 435 | `0x7646dc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1000108e, 8)` | Load value from memory address |
| 436 | `0x7646dc` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 437 | `0x7646dc` | **PTRSUB** | `(unique, 0x1000052c, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 438 | `0x7646dc` | **CAST** | `(unique, 0x1000108e, 8)` | `(unique, 0x1000052c, 8)` | Type cast without changing bit representation |
| 439 | `0x7646e0` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5020, 4), (const, 0x3f000000, 4)` | Floating-point inequality comparison |
| 440 | `0x7646e4` | **CBRANCH** | `` | `(ram, 0x764710, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 441 | `0x7646e8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 442 | `0x7646e8` | **PTRSUB** | `(unique, 0x10000534, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 443 | `0x7646e8` | **PTRSUB** | `(unique, 0x10000b05, 8)` | `(unique, 0x10000534, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 444 | `0x7646e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000b05, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 445 | `0x7646ec` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 446 | `0x7646ec` | **PTRADD** | `(unique, 0x10000544, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 447 | `0x7646ec` | **PTRSUB** | `(unique, 0x1000054c, 8)` | `(unique, 0x10000544, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 448 | `0x7646ec` | **INT_ADD** | `(unique, 0x1000109e, 8)` | `(unique, 0x10001096, 8), (const, 0x4, 8)` | Integer addition |
| 449 | `0x7646ec` | **CAST** | `(unique, 0x10001096, 8)` | `(unique, 0x1000054c, 8)` | Type cast without changing bit representation |
| 450 | `0x7646ec` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x1000109e, 8)` | Type cast without changing bit representation |
| 451 | `0x7646f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 452 | `0x7646f4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x62b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x7646f4` | **PTRADD** | `(unique, 0x1000055c, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 454 | `0x7646f4` | **PTRSUB** | `(unique, 0x10000564, 8)` | `(unique, 0x1000055c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 455 | `0x7646f4` | **INT_ADD** | `(unique, 0x100010ae, 8)` | `(unique, 0x100010a6, 8), (const, 0x4, 8)` | Integer addition |
| 456 | `0x7646f4` | **CAST** | `(unique, 0x100010a6, 8)` | `(unique, 0x10000564, 8)` | Type cast without changing bit representation |
| 457 | `0x7646f4` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100010ae, 8)` | Type cast without changing bit representation |
| 458 | `0x7646f8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100010b6, 8)` | Load value from memory address |
| 459 | `0x7646f8` | **PTRSUB** | `(unique, 0x10000574, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 460 | `0x7646f8` | **PTRSUB** | `(unique, 0x10000b15, 8)` | `(unique, 0x10000574, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 461 | `0x7646f8` | **CAST** | `(unique, 0x100010b6, 8)` | `(unique, 0x10000b15, 8)` | Type cast without changing bit representation |
| 462 | `0x7646fc` | **INT_AND** | `(unique, 0x24900, 1)` | `(unique, 0x4a100, 1), (const, 0xd0, 1)` | Bitwise AND |
| 463 | `0x764700` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x24900, 1), (const, 0x20, 1)` | Bitwise OR |
| 464 | `0x764704` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100010be, 8), (const, 0x3f000000, 4)` | Store value to memory address |
| 465 | `0x764704` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x633, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x764704` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 467 | `0x764704` | **PTRSUB** | `(unique, 0x10000584, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 468 | `0x764704` | **CAST** | `(unique, 0x100010be, 8)` | `(unique, 0x10000584, 8)` | Type cast without changing bit representation |
| 469 | `0x764708` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4040, 8)` | Store value to memory address |
| 470 | `0x764708` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x636, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x764708` | **PTRADD** | `(unique, 0x1000058c, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 472 | `0x764708` | **PTRSUB** | `(unique, 0x10000594, 8)` | `(unique, 0x1000058c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 473 | `0x764708` | **INT_ADD** | `(unique, 0x100010ce, 8)` | `(unique, 0x100010c6, 8), (const, 0x4, 8)` | Integer addition |
| 474 | `0x764708` | **CAST** | `(unique, 0x100010c6, 8)` | `(unique, 0x10000594, 8)` | Type cast without changing bit representation |
| 475 | `0x764708` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100010ce, 8)` | Type cast without changing bit representation |
| 476 | `0x76470c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 477 | `0x76470c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x639, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x76470c` | **PTRADD** | `(unique, 0x100005a4, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 479 | `0x76470c` | **PTRSUB** | `(unique, 0x100005ac, 8)` | `(unique, 0x100005a4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 480 | `0x76470c` | **INT_ADD** | `(unique, 0x100010de, 8)` | `(unique, 0x100010d6, 8), (const, 0x4, 8)` | Integer addition |
| 481 | `0x76470c` | **CAST** | `(unique, 0x100010d6, 8)` | `(unique, 0x100005ac, 8)` | Type cast without changing bit representation |
| 482 | `0x76470c` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100010de, 8)` | Type cast without changing bit representation |
| 483 | `0x764710` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 484 | `0x764710` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 485 | `0x764710` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 486 | `0x764710` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 487 | `0x764710` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 488 | `0x764710` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 489 | `0x764710` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 490 | `0x764710` | **PTRSUB** | `(register, 0x40c8, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 491 | `0x764714` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x40c8, 8)` | Load value from memory address |
| 492 | `0x764718` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(ram, 0xcdc558, 4), (unique, 0x48f00, 4)` | Integer subtraction |
| 493 | `0x76471c` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x79a00, 4), (const, 0xa6, 4)` | Unsigned integer less-than (<) |
| 494 | `0x764720` | **CBRANCH** | `` | `(ram, 0x764830, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 495 | `0x764724` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 496 | `0x764724` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 497 | `0x764728` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100005cc, 8)` | Load value from memory address |
| 498 | `0x764728` | **PTRSUB** | `(unique, 0x100005cc, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 499 | `0x764730` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(const, 0x7, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 500 | `0x764730` | **CBRANCH** | `` | `(ram, 0x764830, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 501 | `0x764734` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40c8, 8), (ram, 0xcdc558, 4)` | Store value to memory address |
| 502 | `0x764734` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x764738` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100005d4, 8)` | Load value from memory address |
| 504 | `0x764738` | **PTRSUB** | `(unique, 0x100005d4, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 505 | `0x76473c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 506 | `0x76473c` | **CBRANCH** | `` | `(ram, 0x764860, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 507 | `0x764740` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0xffffffff, 4)` | Integer addition |
| 508 | `0x764748` | **INT_SEXT** | `(unique, 0x1000060c, 8)` | `(unique, 0x78c00, 4)` | Sign-extend integer to a larger bit-width |
| 509 | `0x764748` | **INT_SEXT** | `(unique, 0x10000614, 8)` | `(unique, 0x78c00, 4)` | Sign-extend integer to a larger bit-width |
| 510 | `0x764748` | **INT_SEXT** | `(unique, 0x1000061c, 8)` | `(unique, 0x78c00, 4)` | Sign-extend integer to a larger bit-width |
| 511 | `0x76474c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000ef1, 8)` | Load value from memory address |
| 512 | `0x76474c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 513 | `0x76474c` | **PTRSUB** | `(unique, 0x1000062c, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 514 | `0x76474c` | **PTRSUB** | `(unique, 0x10000644, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 515 | `0x76474c` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x1000062c, 8), (unique, 0x1000060c, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 516 | `0x76474c` | **PTRADD** | `(unique, 0x10000b25, 8)` | `(unique, 0x10000644, 8), (unique, 0x1000061c, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 517 | `0x76474c` | **PTRSUB** | `(unique, 0x10000b2d, 8)` | `(unique, 0x10000b25, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 518 | `0x76474c` | **PTRSUB** | `(unique, 0x10000dd9, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 519 | `0x76474c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000b2d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 520 | `0x76474c` | **PTRSUB** | `(unique, 0x10000ef1, 8)` | `(unique, 0x10000dd9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 521 | `0x764750` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 522 | `0x764750` | **PTRSUB** | `(unique, 0x1000065c, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 523 | `0x764750` | **PTRADD** | `(unique, 0x10000b3d, 8)` | `(unique, 0x1000065c, 8), (unique, 0x10000614, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 524 | `0x764750` | **PTRSUB** | `(unique, 0x10000b45, 8)` | `(unique, 0x10000b3d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 525 | `0x764750` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000b45, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 526 | `0x76475c` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x5140, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 527 | `0x764760` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(register, 0x5120, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 528 | `0x764768` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 529 | `0x76476c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 530 | `0x76476c` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 531 | `0x764770` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 532 | `0x764774` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 533 | `0x764774` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 534 | `0x764780` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5080, 4), (const, 0x3dfae147, 4)` | Floating-point less-than-or-equal |
| 535 | `0x764780` | **CBRANCH** | `` | `(ram, 0x764870, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 536 | `0x764784` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000066c, 8)` | Load value from memory address |
| 537 | `0x764784` | **PTRSUB** | `(unique, 0x1000066c, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 538 | `0x764788` | **INT_ADD** | `(unique, 0x7a800, 4)` | `(unique, 0x48f00, 4), (const, 0xfffffffe, 4)` | Integer addition |
| 539 | `0x76478c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x1, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 540 | `0x76478c` | **CBRANCH** | `` | `(ram, 0x764804, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 541 | `0x764794` | **INT_SEXT** | `(unique, 0x100006a4, 8)` | `(unique, 0x7a800, 4)` | Sign-extend integer to a larger bit-width |
| 542 | `0x764794` | **INT_SEXT** | `(unique, 0x100006ac, 8)` | `(unique, 0x7a800, 4)` | Sign-extend integer to a larger bit-width |
| 543 | `0x764794` | **INT_SEXT** | `(unique, 0x100006b4, 8)` | `(unique, 0x7a800, 4)` | Sign-extend integer to a larger bit-width |
| 544 | `0x764798` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000ef9, 8)` | Load value from memory address |
| 545 | `0x764798` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 546 | `0x764798` | **PTRSUB** | `(unique, 0x100006c4, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 547 | `0x764798` | **PTRSUB** | `(unique, 0x100006dc, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 548 | `0x764798` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x100006c4, 8), (unique, 0x100006a4, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 549 | `0x764798` | **PTRADD** | `(unique, 0x10000b5d, 8)` | `(unique, 0x100006dc, 8), (unique, 0x100006b4, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 550 | `0x764798` | **PTRSUB** | `(unique, 0x10000b65, 8)` | `(unique, 0x10000b5d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 551 | `0x764798` | **PTRSUB** | `(unique, 0x10000df1, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 552 | `0x764798` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000b65, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 553 | `0x764798` | **PTRSUB** | `(unique, 0x10000ef9, 8)` | `(unique, 0x10000df1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 554 | `0x76479c` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 555 | `0x76479c` | **PTRSUB** | `(unique, 0x100006f4, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 556 | `0x76479c` | **PTRADD** | `(unique, 0x10000b75, 8)` | `(unique, 0x100006f4, 8), (unique, 0x100006ac, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 557 | `0x76479c` | **PTRSUB** | `(unique, 0x10000b7d, 8)` | `(unique, 0x10000b75, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 558 | `0x76479c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000b7d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 559 | `0x7647a0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 560 | `0x7647a4` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 561 | `0x7647a8` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 562 | `0x7647ac` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 563 | `0x7647b8` | **CALL** | `` | `(ram, 0x32b8a0, 8), (unique, 0x23700, 8)` | Direct function call |
| 564 | `0x7647b8` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(register, 0x5040, 4), (const, 0x349, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 565 | `0x7647b8` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(register, 0x5020, 4), (const, 0x349, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 566 | `0x7647b8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(register, 0x5000, 4), (const, 0x349, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 567 | `0x7647b8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(register, 0x5080, 4), (const, 0x349, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 568 | `0x7647b8` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(register, 0x50a0, 4), (const, 0x349, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 569 | `0x7647b8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(register, 0x50a0, 4), (const, 0x349, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 570 | `0x7647b8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x349, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 571 | `0x7647bc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 572 | `0x7647c0` | **CALL** | `` | `(ram, 0x32b8a0, 8), (unique, 0x23700, 8)` | Direct function call |
| 573 | `0x7647c0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 574 | `0x7647c0` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 575 | `0x7647c0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 576 | `0x7647c0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 577 | `0x7647c0` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 578 | `0x7647c0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 579 | `0x7647c0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 580 | `0x7647dc` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff74, 4)` | Floating-point multiplication |
| 581 | `0x7647dc` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff78, 4)` | Floating-point multiplication |
| 582 | `0x7647e0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff60, 4)` | Floating-point multiplication |
| 583 | `0x7647e0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 584 | `0x7647e8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5024, 4)` | Floating-point addition |
| 585 | `0x7647ec` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3f733333, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 586 | `0x7647f0` | **CBRANCH** | `` | `(ram, 0x764804, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 587 | `0x7647f4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 588 | `0x7647f4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 589 | `0x7647f8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000071c, 8)` | Load value from memory address |
| 590 | `0x7647f8` | **PTRSUB** | `(unique, 0x1000071c, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 591 | `0x7647fc` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0xffffffff, 4)` | Integer addition |
| 592 | `0x764800` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000724, 8), (unique, 0x78c00, 4)` | Store value to memory address |
| 593 | `0x764800` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x397, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 594 | `0x764800` | **PTRSUB** | `(unique, 0x10000724, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 595 | `0x764804` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 596 | `0x764804` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 597 | `0x764804` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 598 | `0x764804` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 599 | `0x764804` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(register, 0x5080, 4), (stack, 0xffffffffffffff70, 4), (stack, 0xffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 600 | `0x764804` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(register, 0x50a0, 4), (stack, 0xffffffffffffff74, 4), (stack, 0xffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 601 | `0x764804` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(register, 0x50a0, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 602 | `0x764804` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 603 | `0x764804` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 604 | `0x764808` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000734, 8)` | Load value from memory address |
| 605 | `0x764808` | **PTRSUB** | `(unique, 0x10000734, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 606 | `0x764808` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 607 | `0x764808` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 608 | `0x764808` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 609 | `0x764810` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(const, 0x7, 4), (unique, 0x4cd00, 4)` | Signed integer less-than (<) |
| 610 | `0x764810` | **CBRANCH** | `` | `(ram, 0x764870, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 611 | `0x76481c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000f01, 8), (register, 0x5140, 4)` | Store value to memory address |
| 612 | `0x76481c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5120, 4)` | Store value to memory address |
| 613 | `0x76481c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 614 | `0x76481c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 615 | `0x76481c` | **PTRSUB** | `(unique, 0x10000774, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 616 | `0x76481c` | **PTRSUB** | `(unique, 0x1000078c, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 617 | `0x76481c` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x10000774, 8), (register, 0x4048, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 618 | `0x76481c` | **PTRADD** | `(unique, 0x10000b95, 8)` | `(unique, 0x1000078c, 8), (register, 0x4048, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 619 | `0x76481c` | **PTRSUB** | `(unique, 0x10000b9d, 8)` | `(unique, 0x10000b95, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 620 | `0x76481c` | **PTRSUB** | `(unique, 0x10000e09, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 621 | `0x76481c` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000b9d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 622 | `0x76481c` | **PTRSUB** | `(unique, 0x10000f01, 8)` | `(unique, 0x10000e09, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 623 | `0x764820` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5100, 4)` | Store value to memory address |
| 624 | `0x764820` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 625 | `0x764820` | **PTRSUB** | `(unique, 0x100007a4, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 626 | `0x764820` | **PTRADD** | `(unique, 0x10000bad, 8)` | `(unique, 0x100007a4, 8), (register, 0x4048, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 627 | `0x764820` | **PTRSUB** | `(unique, 0x10000bb5, 8)` | `(unique, 0x10000bad, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 628 | `0x764820` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000bb5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 629 | `0x764824` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100007b4, 8)` | Load value from memory address |
| 630 | `0x764824` | **PTRSUB** | `(unique, 0x100007b4, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 631 | `0x764828` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 632 | `0x76482c` | **BRANCH** | `` | `(ram, 0x76486c, 1)` | Unconditional jump to target address |
| 633 | `0x764830` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 634 | `0x764830` | **PTRSUB** | `(unique, 0x100007bc, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 635 | `0x764830` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100007bc, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 636 | `0x764834` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100007cc, 8)` | Load value from memory address |
| 637 | `0x764834` | **PTRSUB** | `(unique, 0x100007cc, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 638 | `0x764838` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 639 | `0x764838` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 640 | `0x76483c` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 641 | `0x76483c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x500, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 642 | `0x76483c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x500, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 643 | `0x76483c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x500, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 644 | `0x76483c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x500, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 645 | `0x764840` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xcb, 4)` | Integer inequality comparison (!=) |
| 646 | `0x764844` | **CBRANCH** | `` | `(ram, 0x764964, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 647 | `0x764848` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 648 | `0x764848` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 649 | `0x76484c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100007dc, 8)` | Load value from memory address |
| 650 | `0x76484c` | **PTRSUB** | `(unique, 0x100007dc, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 651 | `0x764854` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Signed integer less-than (<) |
| 652 | `0x764854` | **CBRANCH** | `` | `(ram, 0x764964, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 653 | `0x764858` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x384, 8)` | Direct copy/assignment of a value |
| 654 | `0x76485c` | **BRANCH** | `` | `(ram, 0x764410, 1)` | Unconditional jump to target address |
| 655 | `0x764860` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 656 | `0x764864` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000bd5, 8), (register, 0x5140, 4)` | Store value to memory address |
| 657 | `0x764864` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5120, 4)` | Store value to memory address |
| 658 | `0x764864` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 659 | `0x764864` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 660 | `0x764864` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 661 | `0x764864` | **PTRSUB** | `(unique, 0x100007ec, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 662 | `0x764864` | **PTRSUB** | `(unique, 0x100007f4, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 663 | `0x764864` | **PTRSUB** | `(unique, 0x10000bd5, 8)` | `(unique, 0x100007ec, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 664 | `0x764864` | **PTRSUB** | `(unique, 0x10000bdd, 8)` | `(unique, 0x100007f4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 665 | `0x764864` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000bdd, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 666 | `0x764868` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5100, 4)` | Store value to memory address |
| 667 | `0x764868` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 668 | `0x764868` | **PTRSUB** | `(unique, 0x10000804, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 669 | `0x764868` | **PTRSUB** | `(unique, 0x10000bed, 8)` | `(unique, 0x10000804, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 670 | `0x764868` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000bed, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 671 | `0x76486c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000814, 8), (register, 0x4048, 4)` | Store value to memory address |
| 672 | `0x76486c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 673 | `0x76486c` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x22f00, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 674 | `0x76486c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 675 | `0x76486c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 676 | `0x76486c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 677 | `0x76486c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 678 | `0x76486c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 679 | `0x76486c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 680 | `0x76486c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 681 | `0x76486c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 682 | `0x76486c` | **PTRSUB** | `(unique, 0x10000814, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 683 | `0x764870` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 684 | `0x764870` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 685 | `0x764870` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 686 | `0x764870` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 687 | `0x764870` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(register, 0x5080, 4), (stack, 0xffffffffffffff70, 4), (stack, 0xffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 688 | `0x764870` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(register, 0x50a0, 4), (stack, 0xffffffffffffff74, 4), (stack, 0xffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 689 | `0x764870` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(register, 0x50a0, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 690 | `0x764870` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 691 | `0x764870` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 692 | `0x764874` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 693 | `0x764878` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000824, 8)` | Load value from memory address |
| 694 | `0x764878` | **PTRSUB** | `(unique, 0x10000824, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 695 | `0x764880` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x1, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 696 | `0x764880` | **CBRANCH** | `` | `(ram, 0x7648d4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 697 | `0x764884` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000bfd, 8)` | Load value from memory address |
| 698 | `0x764884` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 699 | `0x764884` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 700 | `0x764884` | **PTRSUB** | `(unique, 0x10000834, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 701 | `0x764884` | **PTRSUB** | `(unique, 0x1000083c, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 702 | `0x764884` | **PTRSUB** | `(unique, 0x10000bfd, 8)` | `(unique, 0x10000834, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 703 | `0x764884` | **PTRSUB** | `(unique, 0x10000c05, 8)` | `(unique, 0x1000083c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 704 | `0x764884` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000c05, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 705 | `0x764888` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 706 | `0x764888` | **PTRSUB** | `(unique, 0x1000084c, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 707 | `0x764888` | **PTRSUB** | `(unique, 0x10000c15, 8)` | `(unique, 0x1000084c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 708 | `0x764888` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000c15, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 709 | `0x76488c` | **PTRSUB** | `(unique, 0x1000085c, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 710 | `0x76488c` | **PTRADD** | `(unique, 0x10000c25, 8)` | `(unique, 0x1000085c, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 711 | `0x76488c` | **PTRSUB** | `(unique, 0x10000c2d, 8)` | `(unique, 0x10000c25, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 712 | `0x76488c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000c2d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 713 | `0x764890` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 714 | `0x764894` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 715 | `0x764894` | **COPY** | `(unique, 0x1000100e, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 716 | `0x764898` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x10000874, 8)` | Load value from memory address |
| 717 | `0x764898` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 718 | `0x764898` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x1000100e, 8), (unique, 0x10001016, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 719 | `0x764898` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 720 | `0x764898` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 721 | `0x764898` | **PTRADD** | `(unique, 0x100010e6, 8)` | `(register, 0x4048, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 722 | `0x764898` | **PTRSUB** | `(unique, 0x10000874, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 723 | `0x764898` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 724 | `0x764898` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x100010e6, 8)` | Type cast without changing bit representation |
| 725 | `0x76489c` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 726 | `0x76489c` | **PTRADD** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 727 | `0x7648a0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer addition |
| 728 | `0x7648a4` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 729 | `0x7648a8` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 730 | `0x7648ac` | **FLOAT_SUB** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 731 | `0x7648b8` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000088c, 8)` | Load value from memory address |
| 732 | `0x7648b8` | **INT_SEXT** | `(register, 0x4058, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 733 | `0x7648b8` | **PTRSUB** | `(unique, 0x1000088c, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 734 | `0x7648bc` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 735 | `0x7648c0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 736 | `0x7648c0` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 737 | `0x7648c4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50c0, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 738 | `0x7648c4` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 739 | `0x7648c8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5080, 4)` | Floating-point addition |
| 740 | `0x7648d0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4058, 8)` | Signed integer less-than (<) |
| 741 | `0x7648d0` | **CBRANCH** | `` | `(ram, 0x764898, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 742 | `0x7648d0` | **COPY** | `(unique, 0x10001016, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 743 | `0x7648d4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x40b0, 8)` | Load value from memory address |
| 744 | `0x7648d4` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 745 | `0x7648d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (register, 0x5080, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 746 | `0x7648d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (register, 0x50a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 747 | `0x7648d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (register, 0x50c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 748 | `0x7648d8` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 749 | `0x7648d8` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 750 | `0x7648d8` | **PTRSUB** | `(unique, 0x10000894, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 751 | `0x7648d8` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 752 | `0x7648d8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000894, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 753 | `0x7648dc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 754 | `0x7648e0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 755 | `0x7648e4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 756 | `0x7648e4` | **PTRSUB** | `(unique, 0x100008b4, 8)` | `(unique, 0x48700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 757 | `0x7648e4` | **PTRSUB** | `(unique, 0x10000c45, 8)` | `(unique, 0x100008b4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 758 | `0x7648e4` | **PTRSUB** | `(unique, 0x10000e49, 8)` | `(unique, 0x10000c45, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 759 | `0x7648e4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000e49, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 760 | `0x7648e8` | **PTRSUB** | `(unique, 0x100008c4, 8)` | `(unique, 0x48700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 761 | `0x7648e8` | **PTRSUB** | `(unique, 0x10000c55, 8)` | `(unique, 0x100008c4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 762 | `0x7648e8` | **PTRSUB** | `(unique, 0x10000e59, 8)` | `(unique, 0x10000c55, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 763 | `0x7648e8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000e59, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 764 | `0x7648ec` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 765 | `0x7648ec` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000f9e, 8), (unique, 0x10000fa6, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 766 | `0x7648ec` | **COPY** | `(unique, 0x10000f9e, 8)` | `(register, 0x40b8, 8)` | Direct copy/assignment of a value |
| 767 | `0x7648ec` | **COPY** | `(unique, 0x10000fa6, 8)` | `(unique, 0x100010ee, 8)` | Direct copy/assignment of a value |
| 768 | `0x7648ec` | **CAST** | `(unique, 0x100010ee, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 769 | `0x7648f0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000e69, 8)` | Load value from memory address |
| 770 | `0x7648f0` | **PTRSUB** | `(unique, 0x100008d4, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 771 | `0x7648f0` | **PTRSUB** | `(unique, 0x10000c65, 8)` | `(unique, 0x100008d4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 772 | `0x7648f0` | **PTRSUB** | `(unique, 0x10000e69, 8)` | `(unique, 0x10000c65, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 773 | `0x7648f4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 774 | `0x7648f8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 775 | `0x7648fc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 776 | `0x7648fc` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000f8e, 8), (unique, 0x10000f96, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 777 | `0x7648fc` | **COPY** | `(unique, 0x10000f8e, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 778 | `0x7648fc` | **COPY** | `(unique, 0x10000f96, 8)` | `(unique, 0x100010f6, 8)` | Direct copy/assignment of a value |
| 779 | `0x7648fc` | **CAST** | `(unique, 0x100010f6, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 780 | `0x764900` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000e71, 8)` | Load value from memory address |
| 781 | `0x764900` | **PTRSUB** | `(unique, 0x100008e4, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 782 | `0x764900` | **PTRSUB** | `(unique, 0x10000c6d, 8)` | `(unique, 0x100008e4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 783 | `0x764900` | **PTRSUB** | `(unique, 0x10000e71, 8)` | `(unique, 0x10000c6d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 784 | `0x764904` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0x100010fe, 8)` | Load value from memory address |
| 785 | `0x764904` | **PTRSUB** | `(unique, 0x100008ec, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 786 | `0x764904` | **PTRSUB** | `(unique, 0x10000c75, 8)` | `(unique, 0x100008ec, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 787 | `0x764904` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x10000c75, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 788 | `0x764904` | **CAST** | `(unique, 0x100010fe, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 789 | `0x764908` | **LOAD** | `(register, 0x5080, 8)` | `(const, 0x1b1, 4), (unique, 0x10001106, 8)` | Load value from memory address |
| 790 | `0x764908` | **PTRSUB** | `(unique, 0x100008fc, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 791 | `0x764908` | **PTRSUB** | `(unique, 0x10000c85, 8)` | `(unique, 0x100008fc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 792 | `0x764908` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x10000c85, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 793 | `0x764908` | **CAST** | `(unique, 0x10001106, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 794 | `0x764910` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 795 | `0x764918` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 796 | `0x764918` | **FLOAT_SUB** | `(register, 0x5044, 4)` | `(register, 0x5064, 4), (register, 0x5084, 4)` | Floating-point subtraction |
| 797 | `0x764918` | **SUBPIECE** | `(register, 0x5060, 4)` | `(register, 0x5060, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 798 | `0x764918` | **SUBPIECE** | `(register, 0x5064, 4)` | `(unique, 0x10000f7e, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 799 | `0x764918` | **SUBPIECE** | `(register, 0x5080, 4)` | `(register, 0x5080, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 800 | `0x764918` | **SUBPIECE** | `(register, 0x5084, 4)` | `(unique, 0x10000f86, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 801 | `0x764918` | **INT_RIGHT** | `(unique, 0x10000f7e, 8)` | `(unique, 0x1000110e, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 802 | `0x764918` | **INT_RIGHT** | `(unique, 0x10000f86, 8)` | `(unique, 0x10001116, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 803 | `0x764918` | **CAST** | `(unique, 0x1000110e, 8)` | `(register, 0x5060, 8)` | Type cast without changing bit representation |
| 804 | `0x764918` | **CAST** | `(unique, 0x10001116, 8)` | `(register, 0x5080, 8)` | Type cast without changing bit representation |
| 805 | `0x764920` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 806 | `0x764920` | **FLOAT_MULT** | `(register, 0x5044, 4)` | `(register, 0x5044, 4), (register, 0x5044, 4)` | Floating-point multiplication |
| 807 | `0x764924` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 808 | `0x764924` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 809 | `0x76492c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5044, 4)` | Floating-point addition |
| 810 | `0x764930` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 811 | `0x764938` | **COPY** | `(register, 0x4040, 2)` | `(const, 0x6, 2)` | Direct copy/assignment of a value |
| 812 | `0x76493c` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x5000, 4), (const, 0x41440000, 4)` | Floating-point less-than-or-equal |
| 813 | `0x76493c` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 814 | `0x76493c` | **COPY** | `(register, 0x4048, 2)` | `(const, 0x4, 2)` | Direct copy/assignment of a value |
| 815 | `0x76493c` | **MULTIEQUAL** | `(unique, 0x3b200, 2)` | `(register, 0x4040, 2), (register, 0x4048, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 816 | `0x764940` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x3b200, 2)` | Store value to memory address |
| 817 | `0x764940` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 818 | `0x764940` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 819 | `0x764944` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000914, 8)` | Load value from memory address |
| 820 | `0x764944` | **PTRSUB** | `(unique, 0x10000914, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 821 | `0x764948` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 822 | `0x764948` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 823 | `0x76494c` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 824 | `0x76494c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x4dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 825 | `0x76494c` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x4dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 826 | `0x76494c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x4dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 827 | `0x76494c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x4dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 828 | `0x76494c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x4dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 829 | `0x76494c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x4dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 830 | `0x76494c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 831 | `0x764950` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x384, 4)` | Integer inequality comparison (!=) |
| 832 | `0x764954` | **CBRANCH** | `` | `(ram, 0x764964, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 833 | `0x764958` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 834 | `0x764958` | **PTRSUB** | `(unique, 0x1000091c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 835 | `0x764958` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000091c, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 836 | `0x76495c` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 837 | `0x76495c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 838 | `0x764960` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000111e, 8), (register, 0x4048, 4)` | Store value to memory address |
| 839 | `0x764960` | **INT_SEXT** | `(register, 0x4048, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 840 | `0x764960` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 841 | `0x764960` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 842 | `0x764960` | **PTRSUB** | `(unique, 0x1000093c, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 843 | `0x764960` | **CAST** | `(unique, 0x1000111e, 8)` | `(unique, 0x1000093c, 8)` | Type cast without changing bit representation |
| 844 | `0x764964` | **COPY** | `(register, 0x4000, 8)` | `(unique, 0x48400, 8)` | Direct copy/assignment of a value |
| 845 | `0x764964` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 846 | `0x764964` | **COPY** | `(register, 0x4000, 8)` | `(unique, 0x48400, 8)` | Direct copy/assignment of a value |
| 847 | `0x764964` | **COPY** | `(register, 0x4000, 8)` | `(unique, 0x48400, 8)` | Direct copy/assignment of a value |
| 848 | `0x764964` | **COPY** | `(register, 0x4000, 8)` | `(unique, 0x48400, 8)` | Direct copy/assignment of a value |
| 849 | `0x764964` | **COPY** | `(register, 0x4000, 8)` | `(unique, 0x48400, 8)` | Direct copy/assignment of a value |
| 850 | `0x764964` | **COPY** | `(register, 0x4000, 8)` | `(unique, 0x48400, 8)` | Direct copy/assignment of a value |
| 851 | `0x764964` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 852 | `0x76498c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 853 | `0x76498c` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 854 | `0x76498c` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 855 | `0x76498c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 856 | `0x76498c` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 857 | `0x76498c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 858 | `0x76498c` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 859 | `0x76498c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 860 | `0x76498c` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 861 | `0x76498c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 862 | `0x76498c` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 863 | `0x76498c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 864 | `0x76498c` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 865 | `0x76498c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_AND | Bitwise AND |
| RETURN | Return from current function |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| INT_SLESS | Signed integer less-than (<) |
| BRANCH | Unconditional jump to target address |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| STORE | Store value to memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_OR | Bitwise OR |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESS | Floating-point less-than |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_ABS | Floating-point absolute value |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| FLOAT_NOTEQUAL | Floating-point inequality comparison |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar6 | (register, 0x4000, 1) | ? | — | 1417 | 1420 | 3 |
| iVar7 | (unique, 0x22f00, 4) | ? | — | 956 | 4546 | 3590 |
| iVar7 | (unique, 0x4cd00, 4) | ? | — | 1321 | 5316 | 3995 |
| iVar7 | (unique, 0x4cd00, 4) | ? | — | 923 | 5425 | 4502 |
| iVar7 | (unique, 0x78c00, 4) | ? | — | 692 | 5381 | 4689 |
| iVar7 | (unique, 0x7a800, 4) | ? | — | 777 | 5400 | 4623 |
| iVar7 | (register, 0x4000, 4) | ? | — | 75 | 81 | 6 |
| iVar7 | (register, 0x4000, 4) | ? | — | 543 | 549 | 6 |
| iVar7 | (register, 0x4000, 4) | ? | — | 1245 | 1251 | 6 |
| iVar7 | (register, 0x4000, 4) | ? | — | 1280 | 1286 | 6 |
| iVar7 | (register, 0x4048, 4) | ? | — | 962 | 4546 | 3584 |
| iVar7 | (register, 0x4048, 4) | ? | — | 4546 | 4547 | 1 |
| uVar8 | (register, 0x4000, 4) | ? | — | 203 | 205 | 2 |
| uVar8 | (register, 0x4000, 4) | ? | — | 280 | 2404 | 2124 |
| pCVar9 | (unique, 0x48400, 8) | ? | — | 1096 | 5479 | 4383 |
| pCVar9 | (register, 0x4000, 8) | ? | — | 1415 | 1417 | 2 |
| pCVar9 | (register, 0x4000, 8) | ? | — | 1432 | 5366 | 3934 |
| pCVar9 | (register, 0x4000, 8) | ? | — | 193 | 5250 | 5057 |
| pCVar2 | (unique, 0x48400, 8) | ? | — | 48 | 5698 | 5650 |
| bVar3 | (unique, 0x4a100, 1) | ? | — | 1575 | 4477 | 2902 |
| local_90 | (unique, 0x10001022, 4) | ? | — | 4764 | 5753 | 989 |
| local_90 | (register, 0x50a0, 4) | ? | — | 747 | 4776 | 4029 |
| local_90 | (register, 0x50c0, 4) | ? | — | 1054 | 4778 | 3724 |
| local_90 | (stack, 0xffffffffffffff78, 4) | ? | — | 4761 | 4785 | 24 |
| local_90 | (stack, 0xffffffffffffff78, 4) | ? | — | 4761 | 4785 | 24 |
| local_90 | (stack, 0xffffffffffffff78, 4) | ? | — | 4762 | 4783 | 21 |
| local_90 | (stack, 0xffffffffffffff78, 4) | ? | — | 4781 | 4785 | 4 |
| local_90 | (stack, 0xffffffffffffff78, 4) | ? | — | 4772 | 4781 | 9 |
| local_90 | (stack, 0xffffffffffffff78, 4) | ? | — | 4772 | 4773 | 1 |
| local_90 | (stack, 0xffffffffffffff78, 4) | ? | — | 4773 | 4773 | 0 |
| local_90 | (stack, 0xffffffffffffff78, 4) | ? | — | 4764 | 4782 | 18 |
| local_90 | (stack, 0xffffffffffffff78, 4) | ? | — | 4765 | 4783 | 18 |
| local_90 | (stack, 0xffffffffffffff78, 4) | ? | — | 4781 | 4783 | 2 |
| local_90 | (stack, 0xffffffffffffff78, 4) | ? | — | 4765 | 4766 | 1 |
| local_90 | (stack, 0xffffffffffffff78, 4) | ? | — | 4766 | 4780 | 14 |
| local_90 | (stack, 0xffffffffffffff78, 4) | ? | — | 4767 | 4780 | 13 |
| local_90 | (stack, 0xffffffffffffff78, 4) | ? | — | 4768 | 4780 | 12 |
| local_90 | (stack, 0xffffffffffffff78, 4) | ? | — | 4769 | 4770 | 1 |
| local_90 | (stack, 0xffffffffffffff78, 4) | ? | — | 881 | 4775 | 3894 |
| local_90 | (stack, 0xffffffffffffff78, 4) | ? | — | 4775 | 4777 | 2 |
| local_90 | (stack, 0xffffffffffffff78, 4) | ? | — | 4768 | 4781 | 13 |
| local_90 | (stack, 0xffffffffffffff78, 4) | ? | — | 4776 | 4777 | 1 |
| local_90 | (stack, 0xffffffffffffff78, 4) | ? | — | 4776 | 4778 | 2 |
| local_90 | (stack, 0xffffffffffffff78, 4) | ? | — | 4771 | 4778 | 7 |
| local_90 | (stack, 0xffffffffffffff78, 4) | ? | — | 4771 | 4771 | 0 |
| RVar4 | (unique, 0x10000f5a, 4) | ? | — | 5726 | 5731 | 5 |
| bVar5 | (register, 0x4000, 1) | ? | — | 61 | 64 | 3 |
| bVar5 | (register, 0x4000, 1) | ? | — | 377 | 389 | 12 |
| local_a0 | (register, 0x5000, 4) | ? | — | 829 | 4695 | 3866 |
| local_a0 | (stack, 0xffffffffffffff68, 4) | ? | — | 4687 | 4687 | 0 |
| local_a0 | (stack, 0xffffffffffffff68, 4) | ? | — | 4687 | 4688 | 1 |
| local_a0 | (stack, 0xffffffffffffff68, 4) | ? | — | 4688 | 4708 | 20 |
| local_a0 | (stack, 0xffffffffffffff68, 4) | ? | — | 4689 | 4708 | 19 |
| local_a0 | (stack, 0xffffffffffffff68, 4) | ? | — | 4690 | 4708 | 18 |
| local_a0 | (stack, 0xffffffffffffff68, 4) | ? | — | 4690 | 4706 | 16 |
| local_a0 | (stack, 0xffffffffffffff68, 4) | ? | — | 4691 | 4706 | 15 |
| local_a0 | (stack, 0xffffffffffffff68, 4) | ? | — | 4691 | 4692 | 1 |
| local_a0 | (stack, 0xffffffffffffff68, 4) | ? | — | 4692 | 4704 | 12 |
| local_a0 | (stack, 0xffffffffffffff68, 4) | ? | — | 4693 | 4704 | 11 |
| local_a0 | (stack, 0xffffffffffffff68, 4) | ? | — | 4701 | 4704 | 3 |
| local_a0 | (stack, 0xffffffffffffff68, 4) | ? | — | 4695 | 4696 | 1 |
| local_a0 | (stack, 0xffffffffffffff68, 4) | ? | — | 881 | 4701 | 3820 |
| local_a0 | (stack, 0xffffffffffffff68, 4) | ? | — | 4701 | 4703 | 2 |
| local_a0 | (stack, 0xffffffffffffff68, 4) | ? | — | 4702 | 4703 | 1 |
| local_a0 | (stack, 0xffffffffffffff68, 4) | ? | — | 4697 | 4702 | 5 |
| local_a0 | (stack, 0xffffffffffffff68, 4) | ? | — | 4697 | 4697 | 0 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 1967 | 5756 | 3789 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 1966 | 5285 | 3319 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 1962 | 5290 | 3328 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 1959 | 5722 | 3763 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 1957 | 5360 | 3403 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 1954 | 5476 | 3522 |
| pCVar1 | (unique, 0x10000f8e, 8) | ? | — | 1954 | 5734 | 3780 |
| pCVar1 | (unique, 0x10000f96, 8) | ? | — | 1954 | 5735 | 3781 |
| pCVar1 | (unique, 0x10000fae, 8) | ? | — | 1957 | 5738 | 3781 |
| pCVar1 | (unique, 0x10000fb6, 8) | ? | — | 1957 | 5739 | 3782 |
| pCVar1 | (unique, 0x10000fbe, 8) | ? | — | 1959 | 5740 | 3781 |
| pCVar1 | (unique, 0x10000fc6, 8) | ? | — | 1959 | 5741 | 3782 |
| pCVar1 | (unique, 0x10000fce, 8) | ? | — | 1962 | 5742 | 3780 |
| pCVar1 | (unique, 0x10000fd6, 8) | ? | — | 1962 | 5743 | 3781 |
| pCVar1 | (unique, 0x10000fee, 8) | ? | — | 1966 | 5746 | 3780 |
| pCVar1 | (unique, 0x10000ff6, 8) | ? | — | 1966 | 5747 | 3781 |
| pCVar1 | (unique, 0x10000ffe, 8) | ? | — | 1967 | 5748 | 3781 |
| pCVar1 | (unique, 0x10001006, 8) | ? | — | 1967 | 5749 | 3782 |
| pPed | (register, 0x4008, 8) | ? | — | 203 | 5329 | 5126 |
| this | (register, 0x4000, 8) | ? | — | 280 | 5482 | 5202 |
| fVar26 | (register, 0x5040, 4) | ? | — | 702 | 819 | 117 |
| fVar26 | (register, 0x51a0, 4) | ? | — | 518 | 4398 | 3880 |
| fVar22 | (register, 0x5020, 4) | ? | — | 1175 | 1197 | 22 |
| fVar22 | (register, 0x5120, 4) | ? | — | 451 | 1269 | 818 |
| fVar23 | (register, 0x5040, 4) | ? | — | 1181 | 1192 | 11 |
| fVar23 | (register, 0x5140, 4) | ? | — | 445 | 1267 | 822 |
| fVar24 | (register, 0x5000, 4) | ? | — | 714 | 829 | 115 |
| fVar24 | (register, 0x5044, 4) | ? | — | 1182 | 1193 | 11 |
| fVar24 | (register, 0x5160, 4) | ? | — | 510 | 5753 | 5243 |
| fVar25 | (register, 0x5020, 4) | ? | — | 708 | 824 | 116 |
| fVar25 | (register, 0x5180, 4) | ? | — | 516 | 579 | 63 |
| ppCVar18 | (register, 0x40b0, 8) | ? | — | 398 | 5664 | 5266 |
| pCVar19 | (unique, 0x3b500, 8) | ? | — | 1964 | 5757 | 3793 |
| pCVar19 | (unique, 0x3b500, 8) | ? | — | 1956 | 5474 | 3518 |
| pCVar19 | (unique, 0x10000f9e, 8) | ? | — | 1956 | 5736 | 3780 |
| pCVar19 | (unique, 0x10000fa6, 8) | ? | — | 1956 | 5737 | 3781 |
| pCVar19 | (unique, 0x10000fde, 8) | ? | — | 1964 | 5744 | 3780 |
| pCVar19 | (unique, 0x10000fe6, 8) | ? | — | 1964 | 5745 | 3781 |
| pCVar19 | (register, 0x40b8, 8) | ? | — | 5665 | 5742 | 77 |
| uVar20 | (register, 0x5080, 8) | ? | — | 1170 | 5784 | 4614 |
| fVar21 | (register, 0x5000, 4) | ? | — | 1077 | 2840 | 1763 |
| fVar21 | (register, 0x5000, 4) | ? | — | 1012 | 2840 | 1828 |
| fVar21 | (register, 0x5000, 4) | ? | — | 1209 | 2839 | 1630 |
| fVar21 | (register, 0x5000, 4) | ? | — | 966 | 2839 | 1873 |
| fVar21 | (register, 0x5000, 4) | ? | — | 1077 | 2840 | 1763 |
| fVar21 | (register, 0x5100, 4) | ? | — | 457 | 1271 | 814 |
| pCVar14 | (register, 0x4040, 8) | ? | — | 1119 | 5472 | 4353 |
| pCVar14 | (register, 0x4048, 8) | ? | — | 309 | 5265 | 4956 |
| pCVar14 | (register, 0x4050, 8) | ? | — | 398 | 5281 | 4883 |
| pRVar15 | (unique, 0x1000100e, 8) | ? | — | 2696 | 5750 | 3054 |
| pRVar15 | (unique, 0x10001016, 8) | ? | — | 2696 | 5751 | 3055 |
| pRVar15 | (register, 0x4048, 8) | ? | — | 1032 | 5461 | 4429 |
| lVar16 | (unique, 0x23700, 8) | ? | — | 1040 | 2735 | 1695 |
| lVar16 | (register, 0x4050, 8) | ? | — | 1040 | 2735 | 1695 |
| lVar16 | (register, 0x4050, 8) | ? | — | 1017 | 2735 | 1718 |
| uVar17 | (register, 0x4040, 8) | ? | — | 1581 | 1590 | 9 |
| uVar17 | (register, 0x40b0, 8) | ? | — | 280 | 2798 | 2518 |
| uVar17 | (register, 0x40b0, 8) | ? | — | 190 | 2798 | 2608 |
| uVar17 | (register, 0x40b0, 8) | ? | — | 628 | 2798 | 2170 |
| uVar17 | (register, 0x40b0, 8) | ? | — | 1311 | 2798 | 1487 |
| uVar17 | (register, 0x40b0, 8) | ? | — | 1604 | 2798 | 1194 |
| uVar17 | (register, 0x40b0, 8) | ? | — | 1623 | 2798 | 1175 |
| uVar17 | (register, 0x5060, 8) | ? | — | 1165 | 5783 | 4618 |
| iVar10 | (unique, 0x3b200, 2) | ? | — | 1238 | 5188 | 3950 |
| iVar10 | (register, 0x4040, 2) | ? | — | 5186 | 5188 | 2 |
| iVar10 | (register, 0x4048, 2) | ? | — | 5187 | 5188 | 1 |
| pCVar11 | (register, 0x4040, 8) | ? | — | 2635 | 5278 | 2643 |
| pCVar11 | (register, 0x4040, 8) | ? | — | 382 | 2635 | 2253 |
| pCVar11 | (register, 0x4040, 8) | ? | — | 158 | 5263 | 5105 |
| pCVar12 | (register, 0x4040, 8) | ? | — | 318 | 5268 | 4950 |
| pCVar12 | (register, 0x4040, 8) | ? | — | 1094 | 5466 | 4372 |
| pCVar12 | (register, 0x4048, 8) | ? | — | 396 | 5280 | 4884 |
| pCVar12 | (register, 0x4048, 8) | ? | — | 1442 | 5339 | 3897 |
| pCVar12 | (register, 0x4058, 8) | ? | — | 1340 | 5308 | 3968 |
| pCVar13 | (register, 0x4040, 8) | ? | — | 1319 | 5325 | 4006 |
| pCVar13 | (register, 0x4040, 8) | ? | — | 2629 | 5447 | 2818 |
| pCVar13 | (register, 0x4040, 8) | ? | — | 921 | 5435 | 4514 |
| pCVar13 | (register, 0x4040, 8) | ? | — | 667 | 5445 | 4778 |
| pCVar13 | (register, 0x4040, 8) | ? | — | 964 | 5462 | 4498 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CTaskComplexFollowPedFootsteps * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pCVar9 | CTask * | (register, 0x4000, 8) |
| pCVar9 | CTask * | (register, 0x4000, 8) |
| pCVar9 | CTask * | (register, 0x4000, 8) |
| this | CTaskComplexFollowPedFootsteps * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar7 | (register, 0x4048, 4) | 0x76486c | STORE@0x76486c |
| local_90 | (stack, 0xffffffffffffff78, 4) | 0x76440c | MULTIEQUAL@0x764410 |
| local_90 | (stack, 0xffffffffffffff78, 4) | 0x764410 | INDIRECT@0x764428 |
| local_90 | (stack, 0xffffffffffffff78, 4) | 0x7645a0 | MULTIEQUAL@0x7645d0, MULTIEQUAL@0x7645d0, INDIRECT@0x76466c, MULTIEQUAL@0x764710 |
| local_90 | (stack, 0xffffffffffffff78, 4) | 0x7645d0 | MULTIEQUAL@0x764410 |
| local_90 | (stack, 0xffffffffffffff78, 4) | 0x764710 | MULTIEQUAL@0x76486c, INDIRECT@0x76483c |
| local_90 | (stack, 0xffffffffffffff78, 4) | 0x764804 | MULTIEQUAL@0x76486c, MULTIEQUAL@0x764870 |
| local_90 | (stack, 0xffffffffffffff78, 4) | 0x76486c | MULTIEQUAL@0x764870 |
| local_90 | (stack, 0xffffffffffffff78, 4) | 0x764870 | MULTIEQUAL@0x7648d4 |
| local_90 | (stack, 0xffffffffffffff78, 4) | 0x7648d4 | INDIRECT@0x76494c |
| local_a0 | (stack, 0xffffffffffffff68, 4) | 0x764524 | INDIRECT@0x764594, MULTIEQUAL@0x7645a0 |
| local_a0 | (stack, 0xffffffffffffff68, 4) | 0x7645a0 | INDIRECT@0x76466c, MULTIEQUAL@0x764710 |
| local_a0 | (stack, 0xffffffffffffff68, 4) | 0x764710 | MULTIEQUAL@0x764804, MULTIEQUAL@0x76486c, MULTIEQUAL@0x764870 |
| local_a0 | (stack, 0xffffffffffffff68, 4) | 0x764804 | MULTIEQUAL@0x76486c, MULTIEQUAL@0x764870 |
| local_a0 | (stack, 0xffffffffffffff68, 4) | 0x76486c | MULTIEQUAL@0x764870 |
| local_a0 | (stack, 0xffffffffffffff68, 4) | 0x764870 | INDIRECT@0x76494c |
| pCVar1 | (unique, 0x3b500, 8) | 0x7644e0 | PTRSUB@0x764504 |
| pCVar1 | (unique, 0x3b500, 8) | 0x764538 | PTRSUB@0x764544, PTRSUB@0x764544, PTRSUB@0x764548 |
| pCVar1 | (unique, 0x3b500, 8) | 0x76454c | PTRSUB@0x764550, PTRSUB@0x764550, PTRSUB@0x764554 |
| pCVar1 | (unique, 0x3b500, 8) | 0x76462c | PTRSUB@0x764630, PTRSUB@0x764640, PTRSUB@0x764640 |
| pCVar1 | (unique, 0x3b500, 8) | 0x7646a0 | PTRSUB@0x7646a8, PTRSUB@0x7646c0, PTRSUB@0x7646d0, PTRSUB@0x7646e8, PTRSUB@0x7646f8 |
| pCVar1 | (unique, 0x3b500, 8) | 0x7648fc | PTRSUB@0x764900, PTRSUB@0x764908 |
| pCVar19 | (unique, 0x3b500, 8) | 0x7644e8 | PTRSUB@0x764504 |
| pCVar19 | (unique, 0x3b500, 8) | 0x7648ec | PTRSUB@0x7648f0, PTRSUB@0x764904 |
| fVar21 | (register, 0x5000, 4) | 0x764898 | FLOAT_ADD@0x7648c8 |
| fVar21 | (register, 0x5000, 4) | 0x7648d4 | FLOAT_ADD@0x764930 |
| pRVar15 | (register, 0x4048, 8) | 0x764898 | PTRADD@0x764898, PTRADD@0x764898, PTRADD@0x76489c, LOAD@0x76489c |
| lVar16 | (register, 0x4050, 8) | 0x764898 | INT_ADD@0x7648a0 |
| uVar17 | (register, 0x40b0, 8) | 0x764410 | CALLIND@0x764468 |
| iVar10 | (unique, 0x3b200, 2) | 0x76493c | STORE@0x764940 |
| pCVar11 | (register, 0x4040, 8) | 0x764524 | PTRSUB@0x764524, PTRSUB@0x76452c |
| pCVar13 | (register, 0x4040, 8) | 0x76486c | PTRSUB@0x76486c |

### SSA Def-Use Graph

Nodes: 145 | Edges: 458

## Decompiler AST

Nodes: 1805 | Edges: 1804

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7643a4 | — |
| block_1 | BlockNode | B1 | 0x7643dc | — |
| block_2 | BlockNode | B2 | 0x7643e4 | — |
| block_3 | BlockNode | B3 | 0x76440c | — |
| block_4 | BlockNode | B4 | 0x7643ec | — |
| block_5 | BlockNode | B5 | 0x764404 | — |
| block_6 | BlockNode | B6 | 0x76446c | — |
| block_7 | BlockNode | B7 | 0x764478 | — |
| block_8 | BlockNode | B8 | 0x76449c | — |
| block_9 | BlockNode | B9 | 0x7644b8 | — |
| block_10 | BlockNode | B10 | 0x7644e0 | — |
| block_11 | BlockNode | B11 | 0x7644e0 | — |
| block_12 | BlockNode | B12 | 0x7644e8 | — |
| block_13 | BlockNode | B13 | 0x7644e8 | — |
| block_14 | BlockNode | B14 | 0x764524 | — |
| block_15 | BlockNode | B15 | 0x764538 | — |
| block_16 | BlockNode | B16 | 0x764538 | — |
| block_17 | BlockNode | B17 | 0x76454c | — |
| block_18 | BlockNode | B18 | 0x76454c | — |
| block_19 | BlockNode | B19 | 0x764588 | — |
| block_20 | BlockNode | B20 | 0x7645a0 | — |
| block_21 | BlockNode | B21 | 0x7645b0 | — |
| block_22 | BlockNode | B22 | 0x7645c0 | — |
| block_23 | BlockNode | B23 | 0x7645d0 | — |
| block_24 | BlockNode | B24 | 0x7645f0 | — |
| block_25 | BlockNode | B25 | 0x764600 | — |
| block_26 | BlockNode | B26 | 0x764618 | — |
| block_27 | BlockNode | B27 | 0x76462c | — |
| block_28 | BlockNode | B28 | 0x76462c | — |
| block_29 | BlockNode | B29 | 0x764654 | — |
| block_30 | BlockNode | B30 | 0x76467c | — |
| block_31 | BlockNode | B31 | 0x7646a0 | — |
| block_32 | BlockNode | B32 | 0x7646a0 | — |
| block_33 | BlockNode | B33 | 0x7646bc | — |
| block_34 | BlockNode | B34 | 0x7646cc | — |
| block_35 | BlockNode | B35 | 0x7646dc | — |
| block_36 | BlockNode | B36 | 0x7646e8 | — |
| block_37 | BlockNode | B37 | 0x764710 | — |
| block_38 | BlockNode | B38 | 0x764724 | — |
| block_39 | BlockNode | B39 | 0x764734 | — |
| block_40 | BlockNode | B40 | 0x764860 | — |
| block_41 | BlockNode | B41 | 0x764740 | — |
| block_42 | BlockNode | B42 | 0x764784 | — |
| block_43 | BlockNode | B43 | 0x764790 | — |
| block_44 | BlockNode | B44 | 0x7647f4 | — |
| block_45 | BlockNode | B45 | 0x764804 | — |
| block_46 | BlockNode | B46 | 0x764814 | — |
| block_47 | BlockNode | B47 | 0x76486c | — |
| block_48 | BlockNode | B48 | 0x764870 | — |
| block_49 | BlockNode | B49 | 0x764884 | — |
| block_50 | BlockNode | B50 | 0x764898 | — |
| block_51 | BlockNode | B51 | 0x7648d4 | — |
| block_52 | BlockNode | B52 | 0x7648ec | — |
| block_53 | BlockNode | B53 | 0x7648ec | — |
| block_54 | BlockNode | B54 | 0x7648fc | — |
| block_55 | BlockNode | B55 | 0x7648fc | — |
| block_56 | BlockNode | B56 | 0x76493c | — |
| block_57 | BlockNode | B57 | 0x76493c | — |
| block_58 | BlockNode | B58 | 0x764958 | — |
| block_59 | BlockNode | B59 | 0x764964 | — |
| block_60 | BlockNode | B60 | 0x764830 | — |
| block_61 | BlockNode | B61 | 0x764964 | — |
| block_62 | BlockNode | B62 | 0x764848 | — |
| block_63 | BlockNode | B63 | 0x764964 | — |
| block_64 | BlockNode | B64 | 0x764858 | — |
| block_65 | BlockNode | B65 | 0x7645d8 | — |
| block_66 | BlockNode | B66 | 0x764964 | — |
| block_67 | BlockNode | B67 | 0x7645e0 | — |
| block_68 | BlockNode | B68 | 0x764494 | — |
| block_69 | BlockNode | B69 | 0x764410 | — |
| block_70 | BlockNode | B70 | 0x764430 | — |
| block_71 | BlockNode | B71 | 0x764964 | — |
| stmt_0 | StmtNode | load | 0x7643d0 | 0 |
| expr_1 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_2 | StmtNode | load | 0x7643d0 | 1 |
| expr_3 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7643d0 | 2 |
| expr_5 | ExprNode | (unique, 0x100001bc, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7643d0 | 3 |
| expr_7 | ExprNode | (unique, 0x48500, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7643d0 | 4 |
| expr_9 | ExprNode | (unique, 0xef00, 8) (unique, 0x100001bc, 8), (const, 0x10, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7643d8 | 5 |
| expr_11 | ExprNode | (unique, 0x31600, 1) (unique, 0x48700, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | branch | 0x7643d8 | 6 |
| expr_13 | ExprNode | None (ram, 0x76440c, 1), (unique, 0x31600, 1) | — | — |
| stmt_14 | StmtNode | load | 0x7643dc | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7643dc | 8 |
| expr_17 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7643e0 | 9 |
| expr_19 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | branch | 0x7643e0 | 10 |
| expr_21 | ExprNode | None (ram, 0x76440c, 1), (unique, 0x31600, 1) | — | — |
| stmt_22 | StmtNode | call | 0x7643e4 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 1) (ram, 0x326350, 8), (unique, 0x48700, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7643e4 | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0x3d, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x7643e4 | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0x3d, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x7643e4 | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x3d, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x7643e4 | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x3d, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x7643e4 | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x3d, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x7643e4 | 17 |
| expr_35 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x3d, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x7643e4 | 18 |
| expr_37 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x3d, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x7643e8 | 19 |
| expr_39 | ExprNode | (unique, 0x30c00, 1) (register, 0x4000, 1) | — | — |
| stmt_40 | StmtNode | branch | 0x7643e8 | 20 |
| expr_41 | ExprNode | None (ram, 0x76440c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_42 | StmtNode | load | 0x7643ec | 21 |
| expr_43 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x7643ec | 22 |
| expr_45 | ExprNode | (unique, 0x100001dc, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x7643ec | 23 |
| expr_47 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001dc, 8), (const, 0x10, 8) | — | — |
| stmt_48 | StmtNode | load | 0x7643f0 | 24 |
| expr_49 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001ec, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x7643f0 | 25 |
| expr_51 | ExprNode | (unique, 0x100001ec, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | load | 0x7643f4 | 26 |
| expr_53 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x7643f4 | 27 |
| expr_55 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_56 | StmtNode | call | 0x7643f8 | 28 |
| expr_57 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x7643f8 | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0x4b, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x7643f8 | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0x4b, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x7643f8 | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x4b, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x7643f8 | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x4b, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x7643f8 | 33 |
| expr_67 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x4b, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x7643f8 | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x4b, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x7643f8 | 35 |
| expr_71 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x4b, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x7643fc | 36 |
| expr_73 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x38b, 4) | — | — |
| stmt_74 | StmtNode | branch | 0x764400 | 37 |
| expr_75 | ExprNode | None (ram, 0x76446c, 1), (register, 0x108, 1) | — | — |
| stmt_76 | StmtNode | load | 0x764404 | 38 |
| expr_77 | ExprNode | (register, 0x4098, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x764404 | 39 |
| expr_79 | ExprNode | (unique, 0x100001f4, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x764404 | 40 |
| expr_81 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001f4, 8), (const, 0x10, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x76440c | 41 |
| expr_83 | ExprNode | (register, 0x40b0, 8) (const, 0x516, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x76440c | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (stack, 0xffff... | — | — |
| stmt_86 | StmtNode | assignment | 0x76440c | 43 |
| expr_87 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (stack, 0xffff... | — | — |
| stmt_88 | StmtNode | assignment | 0x76440c | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (stack, 0xffff... | — | — |
| stmt_90 | StmtNode | assignment | 0x76440c | 45 |
| expr_91 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_92 | StmtNode | load | 0x764410 | 46 |
| expr_93 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x764410 | 47 |
| expr_95 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (register, 0x40b0, 8), (register... | — | — |
| stmt_96 | StmtNode | assignment | 0x764410 | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (stack, 0xffff... | — | — |
| stmt_98 | StmtNode | assignment | 0x764410 | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (stack, 0xffff... | — | — |
| stmt_100 | StmtNode | assignment | 0x764410 | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (stack, 0xffff... | — | — |
| stmt_102 | StmtNode | assignment | 0x764410 | 51 |
| expr_103 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)... | — | — |
| stmt_104 | StmtNode | assignment | 0x764410 | 52 |
| expr_105 | ExprNode | (unique, 0x10000204, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x764410 | 53 |
| expr_107 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000204, 8), (const, 0x10, 8) | — | — |
| stmt_108 | StmtNode | load | 0x764420 | 54 |
| expr_109 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000214, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x764420 | 55 |
| expr_111 | ExprNode | (unique, 0x10000214, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | load | 0x764424 | 56 |
| expr_113 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x764424 | 57 |
| expr_115 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_116 | StmtNode | call | 0x764428 | 58 |
| expr_117 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_118 | StmtNode | assignment | 0x764428 | 59 |
| expr_119 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0xcb, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x764428 | 60 |
| expr_121 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0xcb, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x764428 | 61 |
| expr_123 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0xcb, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x764428 | 62 |
| expr_125 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xcb, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x76442c | 63 |
| expr_127 | ExprNode | (unique, 0x30a00, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x76442c | 64 |
| expr_129 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_130 | StmtNode | branch | 0x76442c | 65 |
| expr_131 | ExprNode | None (ram, 0x764964, 1), (unique, 0x30c00, 1) | — | — |
| stmt_132 | StmtNode | load | 0x764430 | 66 |
| expr_133 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000ca9, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x764430 | 67 |
| expr_135 | ExprNode | (unique, 0x1000021c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x764430 | 68 |
| expr_137 | ExprNode | (unique, 0x10000975, 8) (unique, 0x1000021c, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x764430 | 69 |
| expr_139 | ExprNode | (unique, 0x10000ca9, 8) (unique, 0x10000975, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | load | 0x764440 | 70 |
| expr_141 | ExprNode | (register, 0x4018, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x764440 | 71 |
| expr_143 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0xd, 8), (const, 0x8, 8) | — | — |
| stmt_144 | StmtNode | call | 0x764468 | 72 |
| expr_145 | ExprNode | (register, 0x4000, 4) (register, 0x4018, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_146 | StmtNode | return | 0x764468 | 73 |
| expr_147 | ExprNode | None (const, 0x1, 4), (register, 0x4000, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x764468 | 74 |
| expr_149 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x764468 | 75 |
| expr_151 | ExprNode | (unique, 0x10001126, 8) (register, 0x4000, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x764468 | 76 |
| expr_153 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x118, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x764468 | 77 |
| expr_155 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x118, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x764468 | 78 |
| expr_157 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x118, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x764468 | 79 |
| expr_159 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x118, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x764468 | 80 |
| expr_161 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x764468 | 81 |
| expr_163 | ExprNode | (register, 0x4000, 8) (unique, 0x10001126, 8) | — | — |
| stmt_164 | StmtNode | load | 0x76446c | 82 |
| expr_165 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x76446c | 83 |
| expr_167 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_168 | StmtNode | load | 0x764470 | 84 |
| expr_169 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x764470 | 85 |
| expr_171 | ExprNode | (unique, 0x1000022c, 8) (register, 0x4040, 8), (const, 0x584, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x764470 | 86 |
| expr_173 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000022c, 8), (const, 0x1, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x764474 | 87 |
| expr_175 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000162, 1), (const, 0x0, 1) | — | — |
| stmt_176 | StmtNode | branch | 0x764474 | 88 |
| expr_177 | ExprNode | None (ram, 0x7645d0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x764474 | 89 |
| expr_179 | ExprNode | (unique, 0x10000162, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_180 | StmtNode | load | 0x76447c | 90 |
| expr_181 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x76447c | 91 |
| expr_183 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_184 | StmtNode | load | 0x764484 | 92 |
| expr_185 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x764484 | 93 |
| expr_187 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x414, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x764490 | 94 |
| expr_189 | ExprNode | (unique, 0x2b00, 1) (const, 0x1e, 4), (unique, 0x48f00, 4) | — | — |
| stmt_190 | StmtNode | branch | 0x764490 | 95 |
| expr_191 | ExprNode | None (ram, 0x76449c, 1), (unique, 0x2b00, 1) | — | — |
| stmt_192 | StmtNode | assignment | 0x764494 | 96 |
| expr_193 | ExprNode | (register, 0x40b0, 8) (const, 0x1f4, 8) | — | — |
| stmt_194 | StmtNode | branch | 0x764498 | 97 |
| expr_195 | ExprNode | None (ram, 0x764410, 1) | — | — |
| stmt_196 | StmtNode | load | 0x7644a4 | 98 |
| expr_197 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x7644a4 | 99 |
| expr_199 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x7644ac | 100 |
| expr_201 | ExprNode | (unique, 0x79a00, 4) (ram, 0xcdc558, 4), (unique, 0x48f00, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x7644b4 | 101 |
| expr_203 | ExprNode | (unique, 0x2000, 1) (const, 0x1f4, 4), (unique, 0x79a00, 4) | — | — |
| stmt_204 | StmtNode | branch | 0x7644b4 | 102 |
| expr_205 | ExprNode | None (ram, 0x76451c, 1), (unique, 0x2000, 1) | — | — |
| stmt_206 | StmtNode | store | 0x7644b8 | 103 |
| expr_207 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcdc558, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x7644b8 | 104 |
| expr_209 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x132, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x7644b8 | 105 |
| expr_211 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_212 | StmtNode | load | 0x7644c0 | 106 |
| expr_213 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (register, 0x40b0, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x7644c0 | 107 |
| expr_215 | ExprNode | (unique, 0x1000025c, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x7644c0 | 108 |
| expr_217 | ExprNode | (unique, 0x10000985, 8) (unique, 0x1000025c, 8), (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x7644c0 | 109 |
| expr_219 | ExprNode | (unique, 0x10000cb1, 8) (unique, 0x10000985, 8), (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x7644c0 | 110 |
| expr_221 | ExprNode | (register, 0x40b0, 8) (unique, 0x10000cb1, 8), (const, 0x18, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x7644c4 | 111 |
| expr_223 | ExprNode | (unique, 0x1000026c, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x7644c4 | 112 |
| expr_225 | ExprNode | (unique, 0x10000995, 8) (unique, 0x1000026c, 8), (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x7644c4 | 113 |
| expr_227 | ExprNode | (unique, 0x10000cc1, 8) (unique, 0x10000995, 8), (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x7644c4 | 114 |
| expr_229 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000cc1, 8), (const, 0x8, 8) | — | — |
| stmt_230 | StmtNode | load | 0x7644c8 | 115 |
| expr_231 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x7644c8 | 116 |
| expr_233 | ExprNode | (unique, 0x1000027c, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x7644c8 | 117 |
| expr_235 | ExprNode | (unique, 0x100009a5, 8) (unique, 0x1000027c, 8), (const, 0x0, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x7644c8 | 118 |
| expr_237 | ExprNode | (unique, 0x10000cd1, 8) (unique, 0x100009a5, 8), (const, 0x0, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x7644c8 | 119 |
| expr_239 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000cd1, 8), (const, 0x18, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x7644d0 | 120 |
| expr_241 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x7644d4 | 121 |
| expr_243 | ExprNode | (unique, 0x10000294, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x7644d4 | 122 |
| expr_245 | ExprNode | (unique, 0x100009b5, 8) (unique, 0x10000294, 8), (const, 0x0, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x7644d4 | 123 |
| expr_247 | ExprNode | (unique, 0x10000ce1, 8) (unique, 0x100009b5, 8), (const, 0x0, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x7644d4 | 124 |
| expr_249 | ExprNode | (register, 0x40b8, 8) (unique, 0x10000ce1, 8), (const, 0x8, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x7644d8 | 125 |
| expr_251 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x7644dc | 126 |
| expr_253 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_254 | StmtNode | branch | 0x7644e0 | 127 |
| expr_255 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_256 | StmtNode | assignment | 0x7644e0 | 128 |
| expr_257 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000ffe, 8), (unique, 0x10001006, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x7644e0 | 129 |
| expr_259 | ExprNode | (unique, 0x10000ffe, 8) (register, 0x40b8, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x7644e0 | 130 |
| expr_261 | ExprNode | (unique, 0x10001006, 8) (unique, 0x10001026, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x7644e0 | 131 |
| expr_263 | ExprNode | (unique, 0x10001026, 8) (unique, 0x23700, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x7644e4 | 132 |
| expr_265 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_266 | StmtNode | branch | 0x7644e8 | 133 |
| expr_267 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_268 | StmtNode | assignment | 0x7644e8 | 134 |
| expr_269 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000fde, 8), (unique, 0x10000fe6, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x7644e8 | 135 |
| expr_271 | ExprNode | (unique, 0x10000fde, 8) (unique, 0x23700, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x7644e8 | 136 |
| expr_273 | ExprNode | (unique, 0x10000fe6, 8) (unique, 0x1000102e, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x7644e8 | 137 |
| expr_275 | ExprNode | (unique, 0x1000102e, 8) (unique, 0x23700, 8) | — | — |
| stmt_276 | StmtNode | call | 0x764504 | 138 |
| expr_277 | ExprNode | (register, 0x4000, 1) (ram, 0x31f9a0, 8), (unique, 0x10001036, 8), (unique, 0... | — | — |
| stmt_278 | StmtNode | assignment | 0x764504 | 139 |
| expr_279 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0x179, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x764504 | 140 |
| expr_281 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0x179, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x764504 | 141 |
| expr_283 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x179, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x764504 | 142 |
| expr_285 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x179, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x764504 | 143 |
| expr_287 | ExprNode | (unique, 0x10001036, 8) (unique, 0x3b500, 8), (const, 0x0, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x764504 | 144 |
| expr_289 | ExprNode | (unique, 0x1000103e, 8) (unique, 0x3b500, 8), (const, 0x0, 4) | — | — |
| stmt_290 | StmtNode | load | 0x764508 | 145 |
| expr_291 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x764508 | 146 |
| expr_293 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x32, 8) | — | — |
| stmt_294 | StmtNode | load | 0x76450c | 147 |
| expr_295 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x76450c | 148 |
| expr_297 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x764510 | 149 |
| expr_299 | ExprNode | (unique, 0x1000016d, 1) (unique, 0x4a100, 1), (const, 0xfe, 1) | — | — |
| stmt_300 | StmtNode | assignment | 0x764510 | 150 |
| expr_301 | ExprNode | (unique, 0x74700, 1) (unique, 0x1000016d, 1), (register, 0x4000, 1) | — | — |
| stmt_302 | StmtNode | store | 0x764514 | 151 |
| expr_303 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_304 | StmtNode | assignment | 0x764514 | 152 |
| expr_305 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x189, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x764514 | 153 |
| expr_307 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x32, 8) | — | — |
| stmt_308 | StmtNode | branch | 0x764518 | 154 |
| expr_309 | ExprNode | None (ram, 0x764524, 1) | — | — |
| stmt_310 | StmtNode | load | 0x764524 | 155 |
| expr_311 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x764524 | 156 |
| expr_313 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x764524 | 157 |
| expr_315 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (stack, 0xffff... | — | — |
| stmt_316 | StmtNode | assignment | 0x764524 | 158 |
| expr_317 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (stack, 0xffff... | — | — |
| stmt_318 | StmtNode | assignment | 0x764524 | 159 |
| expr_319 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (stack, 0xffff... | — | — |
| stmt_320 | StmtNode | assignment | 0x764524 | 160 |
| expr_321 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x764524 | 161 |
| expr_323 | ExprNode | (unique, 0x100002c4, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x764524 | 162 |
| expr_325 | ExprNode | (unique, 0x100002d4, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x764524 | 163 |
| expr_327 | ExprNode | (unique, 0x100002e4, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x764524 | 164 |
| expr_329 | ExprNode | (unique, 0x100009c5, 8) (unique, 0x100002c4, 8), (const, 0x0, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x764524 | 165 |
| expr_331 | ExprNode | (unique, 0x100009d5, 8) (unique, 0x100002d4, 8), (const, 0x0, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x764524 | 166 |
| expr_333 | ExprNode | (unique, 0x100009e5, 8) (unique, 0x100002e4, 8), (const, 0x0, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x764524 | 167 |
| expr_335 | ExprNode | (unique, 0x10000cf1, 8) (unique, 0x100009c5, 8), (const, 0x0, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x764524 | 168 |
| expr_337 | ExprNode | (unique, 0x10000d01, 8) (unique, 0x100009d5, 8), (const, 0x0, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x764524 | 169 |
| expr_339 | ExprNode | (unique, 0x10000d11, 8) (unique, 0x100009e5, 8), (const, 0x0, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x764524 | 170 |
| expr_341 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000cf1, 8), (const, 0x18, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x764524 | 171 |
| expr_343 | ExprNode | (register, 0x40b0, 8) (unique, 0x10000d01, 8), (const, 0x18, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x764524 | 172 |
| expr_345 | ExprNode | (register, 0x40b8, 8) (unique, 0x10000d11, 8), (const, 0x8, 8) | — | — |
| stmt_346 | StmtNode | load | 0x764528 | 173 |
| expr_347 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (register, 0x40b0, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x76452c | 174 |
| expr_349 | ExprNode | (unique, 0x100002f4, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x76452c | 175 |
| expr_351 | ExprNode | (unique, 0x100009f5, 8) (unique, 0x100002f4, 8), (const, 0x0, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x76452c | 176 |
| expr_353 | ExprNode | (unique, 0x10000d21, 8) (unique, 0x100009f5, 8), (const, 0x0, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x76452c | 177 |
| expr_355 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000d21, 8), (const, 0x8, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x764530 | 178 |
| expr_357 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x764534 | 179 |
| expr_359 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_360 | StmtNode | branch | 0x764538 | 180 |
| expr_361 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_362 | StmtNode | assignment | 0x764538 | 181 |
| expr_363 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000fee, 8), (unique, 0x10000ff6, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x764538 | 182 |
| expr_365 | ExprNode | (unique, 0x10000fee, 8) (unique, 0x23700, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x764538 | 183 |
| expr_367 | ExprNode | (unique, 0x10000ff6, 8) (unique, 0x10001046, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x764538 | 184 |
| expr_369 | ExprNode | (unique, 0x10001046, 8) (unique, 0x23700, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x76453c | 185 |
| expr_371 | ExprNode | (register, 0x108, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x764540 | 186 |
| expr_373 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x30, 8) | — | — |
| stmt_374 | StmtNode | load | 0x764544 | 187 |
| expr_375 | ExprNode | (register, 0x5140, 4) (const, 0x1b1, 4), (unique, 0x10000d31, 8) | — | — |
| stmt_376 | StmtNode | load | 0x764544 | 188 |
| expr_377 | ExprNode | (register, 0x5120, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x764544 | 189 |
| expr_379 | ExprNode | (unique, 0x10000314, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x764544 | 190 |
| expr_381 | ExprNode | (unique, 0x1000031c, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x764544 | 191 |
| expr_383 | ExprNode | (unique, 0x10000a05, 8) (unique, 0x10000314, 8), (const, 0x0, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x764544 | 192 |
| expr_385 | ExprNode | (unique, 0x10000a0d, 8) (unique, 0x1000031c, 8), (const, 0x0, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x764544 | 193 |
| expr_387 | ExprNode | (unique, 0x10000d31, 8) (unique, 0x10000a05, 8), (const, 0x0, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x764544 | 194 |
| expr_389 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000a0d, 8), (const, 0x4, 8) | — | — |
| stmt_390 | StmtNode | load | 0x764548 | 195 |
| expr_391 | ExprNode | (register, 0x5100, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x764548 | 196 |
| expr_393 | ExprNode | (unique, 0x1000032c, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x764548 | 197 |
| expr_395 | ExprNode | (unique, 0x10000a1d, 8) (unique, 0x1000032c, 8), (const, 0x0, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x764548 | 198 |
| expr_397 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000a1d, 8), (const, 0x8, 8) | — | — |
| stmt_398 | StmtNode | branch | 0x76454c | 199 |
| expr_399 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_400 | StmtNode | assignment | 0x76454c | 200 |
| expr_401 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000fce, 8), (unique, 0x10000fd6, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x76454c | 201 |
| expr_403 | ExprNode | (unique, 0x10000fce, 8) (register, 0x40b8, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x76454c | 202 |
| expr_405 | ExprNode | (unique, 0x10000fd6, 8) (unique, 0x1000104e, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x76454c | 203 |
| expr_407 | ExprNode | (unique, 0x1000104e, 8) (unique, 0x23700, 8) | — | — |
| stmt_408 | StmtNode | load | 0x764550 | 204 |
| expr_409 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000d49, 8) | — | — |
| stmt_410 | StmtNode | load | 0x764550 | 205 |
| expr_411 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x764550 | 206 |
| expr_413 | ExprNode | (unique, 0x1000033c, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x764550 | 207 |
| expr_415 | ExprNode | (unique, 0x10000344, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x764550 | 208 |
| expr_417 | ExprNode | (unique, 0x10000a2d, 8) (unique, 0x1000033c, 8), (const, 0x0, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x764550 | 209 |
| expr_419 | ExprNode | (unique, 0x10000a35, 8) (unique, 0x10000344, 8), (const, 0x0, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x764550 | 210 |
| expr_421 | ExprNode | (unique, 0x10000d49, 8) (unique, 0x10000a2d, 8), (const, 0x0, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x764550 | 211 |
| expr_423 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000a35, 8), (const, 0x4, 8) | — | — |
| stmt_424 | StmtNode | load | 0x764554 | 212 |
| expr_425 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x764554 | 213 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7643d0 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 1 | 0x7643d0 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 2 | 0x7643d0 | (unique, 0x100001bc, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001bc, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x7643d0 | (unique, 0x48500, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x48500, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 4 | 0x7643d0 | (unique, 0xef00, 8) = ptrsub((unique, 0x100001bc, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (unique, 0x100001bc, 8), (const, 0x10, 8) | inferred |
| 5 | 0x7643d8 | (unique, 0x31600, 1) = int_equal((unique, 0x48700, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x48700, 8), (const, 0x0, 8) | inferred |
| 6 | 0x7643d8 | if ((unique, 0x31600, 1)) goto (ram, 0x76440c, 1) |  | (ram, 0x76440c, 1), (unique, 0x31600, 1) | inferred |
| 7 | 0x7643dc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 8 | 0x7643dc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 9 | 0x7643e0 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 10 | 0x7643e0 | if ((unique, 0x31600, 1)) goto (ram, 0x76440c, 1) |  | (ram, 0x76440c, 1), (unique, 0x31600, 1) | inferred |
| 11 | 0x7643e4 | (register, 0x4000, 1) = (ram, 0x326350, 8)((unique, 0x48700, 8)) | (register, 0x4000, 1) | (ram, 0x326350, 8), (unique, 0x48700, 8) | inferred |
| 12 | 0x7643e4 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x3d, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x3d, 4) | inferred |
| 13 | 0x7643e4 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x3d, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x3d, 4) | inferred |
| 14 | 0x7643e4 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x3d, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x3d, 4) | inferred |
| 15 | 0x7643e4 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x3d, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x3d, 4) | inferred |
| 16 | 0x7643e4 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x3d, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x3d, 4) | inferred |
| 17 | 0x7643e4 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x3d, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x3d, 4) | inferred |
| 18 | 0x7643e4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x3d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x3d, 4) | inferred |
| 19 | 0x7643e8 | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 20 | 0x7643e8 | if ((unique, 0x30c00, 1)) goto (ram, 0x76440c, 1) |  | (ram, 0x76440c, 1), (unique, 0x30c00, 1) | inferred |
| 21 | 0x7643ec | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 22 | 0x7643ec | (unique, 0x100001dc, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001dc, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 23 | 0x7643ec | (unique, 0xc200, 8) = ptrsub((unique, 0x100001dc, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x100001dc, 8), (const, 0x10, 8) | inferred |
| 24 | 0x7643f0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001ec, 8) | exact |
| 25 | 0x7643f0 | (unique, 0x100001ec, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001ec, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 26 | 0x7643f4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 27 | 0x7643f4 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 28 | 0x7643f8 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 29 | 0x7643f8 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x4b, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x4b, 4) | inferred |
| 30 | 0x7643f8 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x4b, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x4b, 4) | inferred |
| 31 | 0x7643f8 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x4b, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x4b, 4) | inferred |
| 32 | 0x7643f8 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x4b, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x4b, 4) | inferred |
| 33 | 0x7643f8 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x4b, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x4b, 4) | inferred |
| 34 | 0x7643f8 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x4b, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x4b, 4) | inferred |
| 35 | 0x7643f8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x4b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x4b, 4) | inferred |
| 36 | 0x7643fc | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x38b, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x38b, 4) | inferred |
| 37 | 0x764400 | if ((register, 0x108, 1)) goto (ram, 0x76446c, 1) |  | (ram, 0x76446c, 1), (register, 0x108, 1) | inferred |
| 38 | 0x764404 | (register, 0x4098, 8) = *((const, 0x1b1, 4)) | (register, 0x4098, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 39 | 0x764404 | (unique, 0x100001f4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001f4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 40 | 0x764404 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001f4, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x100001f4, 8), (const, 0x10, 8) | inferred |
| 41 | 0x76440c | (register, 0x40b0, 8) = copy((const, 0x516, 8)) | (register, 0x40b0, 8) | (const, 0x516, 8) | inferred |
| 42 | 0x76440c | (stack, 0xffffffffffffff70, 4) = phi((stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (st... | inferred |
| 43 | 0x76440c | (stack, 0xffffffffffffff74, 4) = phi((stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (st... | inferred |
| 44 | 0x76440c | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (st... | inferred |
| 45 | 0x76440c | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 46 | 0x764410 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 47 | 0x764410 | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (register, 0x40b0, 8), (register, 0x40b0, 8), (register, 0x40b0, 8), (register, 0x40b0, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (register, 0x40b0, 8), (register, 0x40b0, 8)... | inferred |
| 48 | 0x764410 | (stack, 0xffffffffffffff70, 4) = phi((stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (st... | inferred |
| 49 | 0x764410 | (stack, 0xffffffffffffff74, 4) = phi((stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (st... | inferred |
| 50 | 0x764410 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (st... | inferred |
| 51 | 0x764410 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 52 | 0x764410 | (unique, 0x10000204, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000204, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 53 | 0x764410 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000204, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000204, 8), (const, 0x10, 8) | inferred |
| 54 | 0x764420 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000214, 8) | exact |
| 55 | 0x764420 | (unique, 0x10000214, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000214, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 56 | 0x764424 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 57 | 0x764424 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 58 | 0x764428 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x1, 8), (const, 0x0, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8)... | inferred |
| 59 | 0x764428 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0xcb, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0xcb, 4) | inferred |
| 60 | 0x764428 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0xcb, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0xcb, 4) | inferred |
| 61 | 0x764428 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0xcb, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0xcb, 4) | inferred |
| 62 | 0x764428 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xcb, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xcb, 4) | inferred |
| 63 | 0x76442c | (unique, 0x30a00, 4) = int_and((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 64 | 0x76442c | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 65 | 0x76442c | if ((unique, 0x30c00, 1)) goto (ram, 0x764964, 1) |  | (ram, 0x764964, 1), (unique, 0x30c00, 1) | inferred |
| 66 | 0x764430 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000ca9, 8) | exact |
| 67 | 0x764430 | (unique, 0x1000021c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000021c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 68 | 0x764430 | (unique, 0x10000975, 8) = ptrsub((unique, 0x1000021c, 8), (const, 0x0, 8)) | (unique, 0x10000975, 8) | (unique, 0x1000021c, 8), (const, 0x0, 8) | inferred |
| 69 | 0x764430 | (unique, 0x10000ca9, 8) = ptrsub((unique, 0x10000975, 8), (const, 0x0, 8)) | (unique, 0x10000ca9, 8) | (unique, 0x10000975, 8), (const, 0x0, 8) | inferred |
| 70 | 0x764440 | (register, 0x4018, 8) = *((const, 0x1b1, 4)) | (register, 0x4018, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 71 | 0x764440 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0xd, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xd, 8), (const, 0x8, 8) | inferred |
| 72 | 0x764468 | (register, 0x4000, 4) = (register, 0x4018, 8)((register, 0x4000, 8), (register, 0x40b0, 8), (register, 0x4008, 8)) | (register, 0x4000, 4) | (register, 0x4018, 8), (register, 0x4000, 8), (register, 0x40b0, 8)... | inferred |
| 73 | 0x764468 | return (register, 0x4000, 8) |  | (const, 0x1, 4), (register, 0x4000, 8) | inferred |
| 74 | 0x764468 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 75 | 0x764468 | (unique, 0x10001126, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x10001126, 8) | (register, 0x4000, 4) | inferred |
| 76 | 0x764468 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x118, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x118, 4) | inferred |
| 77 | 0x764468 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x118, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x118, 4) | inferred |
| 78 | 0x764468 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x118, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x118, 4) | inferred |
| 79 | 0x764468 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x118, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x118, 4) | inferred |
| 80 | 0x764468 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 81 | 0x764468 | (register, 0x4000, 8) = cast((unique, 0x10001126, 8)) | (register, 0x4000, 8) | (unique, 0x10001126, 8) | inferred |
| 82 | 0x76446c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 83 | 0x76446c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 84 | 0x764470 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 85 | 0x764470 | (unique, 0x1000022c, 8) = ptrsub((register, 0x4040, 8), (const, 0x584, 8)) | (unique, 0x1000022c, 8) | (register, 0x4040, 8), (const, 0x584, 8) | inferred |
| 86 | 0x764470 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000022c, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000022c, 8), (const, 0x1, 8) | inferred |
| 87 | 0x764474 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000162, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000162, 1), (const, 0x0, 1) | inferred |
| 88 | 0x764474 | if ((unique, 0x30c00, 1)) goto (ram, 0x7645d0, 1) |  | (ram, 0x7645d0, 1), (unique, 0x30c00, 1) | inferred |
| 89 | 0x764474 | (unique, 0x10000162, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x10000162, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 90 | 0x76447c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 91 | 0x76447c | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 92 | 0x764484 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 93 | 0x764484 | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x414, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x414, 8) | inferred |
| 94 | 0x764490 | (unique, 0x2b00, 1) = int_sless((const, 0x1e, 4), (unique, 0x48f00, 4)) | (unique, 0x2b00, 1) | (const, 0x1e, 4), (unique, 0x48f00, 4) | inferred |
| 95 | 0x764490 | if ((unique, 0x2b00, 1)) goto (ram, 0x76449c, 1) |  | (ram, 0x76449c, 1), (unique, 0x2b00, 1) | inferred |
| 96 | 0x764494 | (register, 0x40b0, 8) = copy((const, 0x1f4, 8)) | (register, 0x40b0, 8) | (const, 0x1f4, 8) | inferred |
| 97 | 0x764498 | branch((ram, 0x764410, 1)) |  | (ram, 0x764410, 1) | inferred |
| 98 | 0x7644a4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 99 | 0x7644a4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 100 | 0x7644ac | (unique, 0x79a00, 4) = (ram, 0xcdc558, 4) - (unique, 0x48f00, 4) | (unique, 0x79a00, 4) | (ram, 0xcdc558, 4), (unique, 0x48f00, 4) | exact |
| 101 | 0x7644b4 | (unique, 0x2000, 1) = int_less((const, 0x1f4, 4), (unique, 0x79a00, 4)) | (unique, 0x2000, 1) | (const, 0x1f4, 4), (unique, 0x79a00, 4) | inferred |
| 102 | 0x7644b4 | if ((unique, 0x2000, 1)) goto (ram, 0x76451c, 1) |  | (ram, 0x76451c, 1), (unique, 0x2000, 1) | inferred |
| 103 | 0x7644b8 | *((unique, 0xc000, 8)) = (ram, 0xcdc558, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcdc558, 4) | exact |
| 104 | 0x7644b8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x132, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x132, 4) | inferred |
| 105 | 0x7644b8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 106 | 0x7644c0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (register, 0x40b0, 8) | exact |
| 107 | 0x7644c0 | (unique, 0x1000025c, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000025c, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 108 | 0x7644c0 | (unique, 0x10000985, 8) = ptrsub((unique, 0x1000025c, 8), (const, 0x0, 8)) | (unique, 0x10000985, 8) | (unique, 0x1000025c, 8), (const, 0x0, 8) | inferred |
| 109 | 0x7644c0 | (unique, 0x10000cb1, 8) = ptrsub((unique, 0x10000985, 8), (const, 0x0, 8)) | (unique, 0x10000cb1, 8) | (unique, 0x10000985, 8), (const, 0x0, 8) | inferred |
| 110 | 0x7644c0 | (register, 0x40b0, 8) = ptrsub((unique, 0x10000cb1, 8), (const, 0x18, 8)) | (register, 0x40b0, 8) | (unique, 0x10000cb1, 8), (const, 0x18, 8) | inferred |
| 111 | 0x7644c4 | (unique, 0x1000026c, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000026c, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 112 | 0x7644c4 | (unique, 0x10000995, 8) = ptrsub((unique, 0x1000026c, 8), (const, 0x0, 8)) | (unique, 0x10000995, 8) | (unique, 0x1000026c, 8), (const, 0x0, 8) | inferred |
| 113 | 0x7644c4 | (unique, 0x10000cc1, 8) = ptrsub((unique, 0x10000995, 8), (const, 0x0, 8)) | (unique, 0x10000cc1, 8) | (unique, 0x10000995, 8), (const, 0x0, 8) | inferred |
| 114 | 0x7644c4 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000cc1, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000cc1, 8), (const, 0x8, 8) | inferred |
| 115 | 0x7644c8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 116 | 0x7644c8 | (unique, 0x1000027c, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000027c, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 117 | 0x7644c8 | (unique, 0x100009a5, 8) = ptrsub((unique, 0x1000027c, 8), (const, 0x0, 8)) | (unique, 0x100009a5, 8) | (unique, 0x1000027c, 8), (const, 0x0, 8) | inferred |
| 118 | 0x7644c8 | (unique, 0x10000cd1, 8) = ptrsub((unique, 0x100009a5, 8), (const, 0x0, 8)) | (unique, 0x10000cd1, 8) | (unique, 0x100009a5, 8), (const, 0x0, 8) | inferred |
| 119 | 0x7644c8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000cd1, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000cd1, 8), (const, 0x18, 8) | inferred |
| 120 | 0x7644d0 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 121 | 0x7644d4 | (unique, 0x10000294, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000294, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 122 | 0x7644d4 | (unique, 0x100009b5, 8) = ptrsub((unique, 0x10000294, 8), (const, 0x0, 8)) | (unique, 0x100009b5, 8) | (unique, 0x10000294, 8), (const, 0x0, 8) | inferred |
| 123 | 0x7644d4 | (unique, 0x10000ce1, 8) = ptrsub((unique, 0x100009b5, 8), (const, 0x0, 8)) | (unique, 0x10000ce1, 8) | (unique, 0x100009b5, 8), (const, 0x0, 8) | inferred |
| 124 | 0x7644d4 | (register, 0x40b8, 8) = ptrsub((unique, 0x10000ce1, 8), (const, 0x8, 8)) | (register, 0x40b8, 8) | (unique, 0x10000ce1, 8), (const, 0x8, 8) | inferred |
| 125 | 0x7644d8 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 126 | 0x7644dc | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 127 | 0x7644e0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 128 | 0x7644e0 | (unique, 0x3b500, 8) = phi((unique, 0x10000ffe, 8), (unique, 0x10001006, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000ffe, 8), (unique, 0x10001006, 8) | inferred |
| 129 | 0x7644e0 | (unique, 0x10000ffe, 8) = copy((register, 0x40b8, 8)) | (unique, 0x10000ffe, 8) | (register, 0x40b8, 8) | inferred |
| 130 | 0x7644e0 | (unique, 0x10001006, 8) = copy((unique, 0x10001026, 8)) | (unique, 0x10001006, 8) | (unique, 0x10001026, 8) | inferred |
| 131 | 0x7644e0 | (unique, 0x10001026, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10001026, 8) | (unique, 0x23700, 8) | inferred |
| 132 | 0x7644e4 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 133 | 0x7644e8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 134 | 0x7644e8 | (unique, 0x3b500, 8) = phi((unique, 0x10000fde, 8), (unique, 0x10000fe6, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000fde, 8), (unique, 0x10000fe6, 8) | inferred |
| 135 | 0x7644e8 | (unique, 0x10000fde, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000fde, 8) | (unique, 0x23700, 8) | inferred |
| 136 | 0x7644e8 | (unique, 0x10000fe6, 8) = copy((unique, 0x1000102e, 8)) | (unique, 0x10000fe6, 8) | (unique, 0x1000102e, 8) | inferred |
| 137 | 0x7644e8 | (unique, 0x1000102e, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000102e, 8) | (unique, 0x23700, 8) | inferred |
| 138 | 0x764504 | (register, 0x4000, 1) = (ram, 0x31f9a0, 8)((unique, 0x10001036, 8), (unique, 0x1000103e, 8), (const, 0x1, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x1, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1)) | (register, 0x4000, 1) | (ram, 0x31f9a0, 8), (unique, 0x10001036, 8), (unique, 0x1000103e, 8... | inferred |
| 139 | 0x764504 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x179, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x179, 4) | inferred |
| 140 | 0x764504 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x179, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x179, 4) | inferred |
| 141 | 0x764504 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x179, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x179, 4) | inferred |
| 142 | 0x764504 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x179, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x179, 4) | inferred |
| 143 | 0x764504 | (unique, 0x10001036, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 4)) | (unique, 0x10001036, 8) | (unique, 0x3b500, 8), (const, 0x0, 4) | inferred |
| 144 | 0x764504 | (unique, 0x1000103e, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 4)) | (unique, 0x1000103e, 8) | (unique, 0x3b500, 8), (const, 0x0, 4) | inferred |
| 145 | 0x764508 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 146 | 0x764508 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x32, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x32, 8) | inferred |
| 147 | 0x76450c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 148 | 0x76450c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 149 | 0x764510 | (unique, 0x1000016d, 1) = int_and((unique, 0x4a100, 1), (const, 0xfe, 1)) | (unique, 0x1000016d, 1) | (unique, 0x4a100, 1), (const, 0xfe, 1) | inferred |
| 150 | 0x764510 | (unique, 0x74700, 1) = int_or((unique, 0x1000016d, 1), (register, 0x4000, 1)) | (unique, 0x74700, 1) | (unique, 0x1000016d, 1), (register, 0x4000, 1) | inferred |
| 151 | 0x764514 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 152 | 0x764514 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x189, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x189, 4) | inferred |
| 153 | 0x764514 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x32, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x32, 8) | inferred |
| 154 | 0x764518 | branch((ram, 0x764524, 1)) |  | (ram, 0x764524, 1) | inferred |
| 155 | 0x764524 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 156 | 0x764524 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 157 | 0x764524 | (stack, 0xffffffffffffff60, 4) = phi((stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4) | inferred |
| 158 | 0x764524 | (stack, 0xffffffffffffff64, 4) = phi((stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4) | inferred |
| 159 | 0x764524 | (stack, 0xffffffffffffff68, 4) = phi((stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4) | inferred |
| 160 | 0x764524 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 161 | 0x764524 | (unique, 0x100002c4, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100002c4, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 162 | 0x764524 | (unique, 0x100002d4, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100002d4, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 163 | 0x764524 | (unique, 0x100002e4, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100002e4, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 164 | 0x764524 | (unique, 0x100009c5, 8) = ptrsub((unique, 0x100002c4, 8), (const, 0x0, 8)) | (unique, 0x100009c5, 8) | (unique, 0x100002c4, 8), (const, 0x0, 8) | inferred |
| 165 | 0x764524 | (unique, 0x100009d5, 8) = ptrsub((unique, 0x100002d4, 8), (const, 0x0, 8)) | (unique, 0x100009d5, 8) | (unique, 0x100002d4, 8), (const, 0x0, 8) | inferred |
| 166 | 0x764524 | (unique, 0x100009e5, 8) = ptrsub((unique, 0x100002e4, 8), (const, 0x0, 8)) | (unique, 0x100009e5, 8) | (unique, 0x100002e4, 8), (const, 0x0, 8) | inferred |
| 167 | 0x764524 | (unique, 0x10000cf1, 8) = ptrsub((unique, 0x100009c5, 8), (const, 0x0, 8)) | (unique, 0x10000cf1, 8) | (unique, 0x100009c5, 8), (const, 0x0, 8) | inferred |
| 168 | 0x764524 | (unique, 0x10000d01, 8) = ptrsub((unique, 0x100009d5, 8), (const, 0x0, 8)) | (unique, 0x10000d01, 8) | (unique, 0x100009d5, 8), (const, 0x0, 8) | inferred |
| 169 | 0x764524 | (unique, 0x10000d11, 8) = ptrsub((unique, 0x100009e5, 8), (const, 0x0, 8)) | (unique, 0x10000d11, 8) | (unique, 0x100009e5, 8), (const, 0x0, 8) | inferred |
| 170 | 0x764524 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000cf1, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000cf1, 8), (const, 0x18, 8) | inferred |
| 171 | 0x764524 | (register, 0x40b0, 8) = ptrsub((unique, 0x10000d01, 8), (const, 0x18, 8)) | (register, 0x40b0, 8) | (unique, 0x10000d01, 8), (const, 0x18, 8) | inferred |
| 172 | 0x764524 | (register, 0x40b8, 8) = ptrsub((unique, 0x10000d11, 8), (const, 0x8, 8)) | (register, 0x40b8, 8) | (unique, 0x10000d11, 8), (const, 0x8, 8) | inferred |
| 173 | 0x764528 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (register, 0x40b0, 8) | exact |
| 174 | 0x76452c | (unique, 0x100002f4, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100002f4, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 175 | 0x76452c | (unique, 0x100009f5, 8) = ptrsub((unique, 0x100002f4, 8), (const, 0x0, 8)) | (unique, 0x100009f5, 8) | (unique, 0x100002f4, 8), (const, 0x0, 8) | inferred |
| 176 | 0x76452c | (unique, 0x10000d21, 8) = ptrsub((unique, 0x100009f5, 8), (const, 0x0, 8)) | (unique, 0x10000d21, 8) | (unique, 0x100009f5, 8), (const, 0x0, 8) | inferred |
| 177 | 0x76452c | (unique, 0x23700, 8) = ptrsub((unique, 0x10000d21, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000d21, 8), (const, 0x8, 8) | inferred |
| 178 | 0x764530 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 179 | 0x764534 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 180 | 0x764538 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 181 | 0x764538 | (unique, 0x3b500, 8) = phi((unique, 0x10000fee, 8), (unique, 0x10000ff6, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000fee, 8), (unique, 0x10000ff6, 8) | inferred |
| 182 | 0x764538 | (unique, 0x10000fee, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000fee, 8) | (unique, 0x23700, 8) | inferred |
| 183 | 0x764538 | (unique, 0x10000ff6, 8) = copy((unique, 0x10001046, 8)) | (unique, 0x10000ff6, 8) | (unique, 0x10001046, 8) | inferred |
| 184 | 0x764538 | (unique, 0x10001046, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10001046, 8) | (unique, 0x23700, 8) | inferred |
| 185 | 0x76453c | (register, 0x108, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 186 | 0x764540 | (unique, 0x23700, 8) = ptrsub((register, 0x4050, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x30, 8) | inferred |
| 187 | 0x764544 | (register, 0x5140, 4) = *((const, 0x1b1, 4)) | (register, 0x5140, 4) | (const, 0x1b1, 4), (unique, 0x10000d31, 8) | exact |
| 188 | 0x764544 | (register, 0x5120, 4) = *((const, 0x1b1, 4)) | (register, 0x5120, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 189 | 0x764544 | (unique, 0x10000314, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000314, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 190 | 0x764544 | (unique, 0x1000031c, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000031c, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 191 | 0x764544 | (unique, 0x10000a05, 8) = ptrsub((unique, 0x10000314, 8), (const, 0x0, 8)) | (unique, 0x10000a05, 8) | (unique, 0x10000314, 8), (const, 0x0, 8) | inferred |
| 192 | 0x764544 | (unique, 0x10000a0d, 8) = ptrsub((unique, 0x1000031c, 8), (const, 0x0, 8)) | (unique, 0x10000a0d, 8) | (unique, 0x1000031c, 8), (const, 0x0, 8) | inferred |
| 193 | 0x764544 | (unique, 0x10000d31, 8) = ptrsub((unique, 0x10000a05, 8), (const, 0x0, 8)) | (unique, 0x10000d31, 8) | (unique, 0x10000a05, 8), (const, 0x0, 8) | inferred |
| 194 | 0x764544 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000a0d, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000a0d, 8), (const, 0x4, 8) | inferred |
| 195 | 0x764548 | (register, 0x5100, 4) = *((const, 0x1b1, 4)) | (register, 0x5100, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 196 | 0x764548 | (unique, 0x1000032c, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000032c, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 197 | 0x764548 | (unique, 0x10000a1d, 8) = ptrsub((unique, 0x1000032c, 8), (const, 0x0, 8)) | (unique, 0x10000a1d, 8) | (unique, 0x1000032c, 8), (const, 0x0, 8) | inferred |
| 198 | 0x764548 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000a1d, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000a1d, 8), (const, 0x8, 8) | inferred |
| 199 | 0x76454c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 200 | 0x76454c | (unique, 0x3b500, 8) = phi((unique, 0x10000fce, 8), (unique, 0x10000fd6, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000fce, 8), (unique, 0x10000fd6, 8) | inferred |
| 201 | 0x76454c | (unique, 0x10000fce, 8) = copy((register, 0x40b8, 8)) | (unique, 0x10000fce, 8) | (register, 0x40b8, 8) | inferred |
| 202 | 0x76454c | (unique, 0x10000fd6, 8) = copy((unique, 0x1000104e, 8)) | (unique, 0x10000fd6, 8) | (unique, 0x1000104e, 8) | inferred |
| 203 | 0x76454c | (unique, 0x1000104e, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000104e, 8) | (unique, 0x23700, 8) | inferred |
| 204 | 0x764550 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000d49, 8) | exact |
| 205 | 0x764550 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 206 | 0x764550 | (unique, 0x1000033c, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000033c, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 207 | 0x764550 | (unique, 0x10000344, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000344, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 208 | 0x764550 | (unique, 0x10000a2d, 8) = ptrsub((unique, 0x1000033c, 8), (const, 0x0, 8)) | (unique, 0x10000a2d, 8) | (unique, 0x1000033c, 8), (const, 0x0, 8) | inferred |
| 209 | 0x764550 | (unique, 0x10000a35, 8) = ptrsub((unique, 0x10000344, 8), (const, 0x0, 8)) | (unique, 0x10000a35, 8) | (unique, 0x10000344, 8), (const, 0x0, 8) | inferred |
| 210 | 0x764550 | (unique, 0x10000d49, 8) = ptrsub((unique, 0x10000a2d, 8), (const, 0x0, 8)) | (unique, 0x10000d49, 8) | (unique, 0x10000a2d, 8), (const, 0x0, 8) | inferred |
| 211 | 0x764550 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000a35, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000a35, 8), (const, 0x4, 8) | inferred |
| 212 | 0x764554 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 213 | 0x764554 | (unique, 0x10000354, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000354, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 214 | 0x764554 | (unique, 0x10000a45, 8) = ptrsub((unique, 0x10000354, 8), (const, 0x0, 8)) | (unique, 0x10000a45, 8) | (unique, 0x10000354, 8), (const, 0x0, 8) | inferred |
| 215 | 0x764554 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000a45, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000a45, 8), (const, 0x8, 8) | inferred |
| 216 | 0x764560 | (register, 0x5000, 4) = float_sub((register, 0x5140, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5140, 4), (register, 0x5000, 4) | inferred |
| 217 | 0x764564 | (register, 0x5020, 4) = float_sub((register, 0x5120, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5120, 4), (register, 0x5020, 4) | inferred |
| 218 | 0x76456c | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 219 | 0x764570 | (register, 0x5160, 4) = float_sub((register, 0x5100, 4), (register, 0x5040, 4)) | (register, 0x5160, 4) | (register, 0x5100, 4), (register, 0x5040, 4) | inferred |
| 220 | 0x764574 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 221 | 0x764574 | (register, 0x5180, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5180, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 222 | 0x764578 | (unique, 0x176400, 4) = float_mult((register, 0x5160, 4), (register, 0x5160, 4)) | (unique, 0x176400, 4) | (register, 0x5160, 4), (register, 0x5160, 4) | inferred |
| 223 | 0x764578 | (register, 0x51a0, 4) = float_add((register, 0x5180, 4), (unique, 0x176400, 4)) | (register, 0x51a0, 4) | (register, 0x5180, 4), (unique, 0x176400, 4) | inferred |
| 224 | 0x76457c | (register, 0x100, 1) = float_less((register, 0x51a0, 4), (const, 0x3ffae147, 4)) | (register, 0x100, 1) | (register, 0x51a0, 4), (const, 0x3ffae147, 4) | inferred |
| 225 | 0x764584 | if ((register, 0x100, 1)) goto (ram, 0x7645a0, 1) |  | (ram, 0x7645a0, 1), (register, 0x100, 1) | inferred |
| 226 | 0x764584 | (unique, 0x10001022, 4) = copy((register, 0x5160, 4)) | (unique, 0x10001022, 4) | (register, 0x5160, 4) | inferred |
| 227 | 0x764588 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 228 | 0x764588 | (unique, 0x10000364, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000364, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 229 | 0x764588 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000364, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000364, 8), (const, 0x10, 8) | inferred |
| 230 | 0x76458c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000374, 8) | exact |
| 231 | 0x76458c | (unique, 0x10000374, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000374, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 232 | 0x764590 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 233 | 0x764590 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 234 | 0x764594 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 235 | 0x764594 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x21f, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x21f, 4) | inferred |
| 236 | 0x764594 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x21f, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x21f, 4) | inferred |
| 237 | 0x764594 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x21f, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x21f, 4) | inferred |
| 238 | 0x764594 | (stack, 0xffffffffffffff70, 4) = indirect((register, 0x5000, 4), (const, 0x21f, 4)) | (stack, 0xffffffffffffff70, 4) | (register, 0x5000, 4), (const, 0x21f, 4) | inferred |
| 239 | 0x764594 | (stack, 0xffffffffffffff74, 4) = indirect((register, 0x5020, 4), (const, 0x21f, 4)) | (stack, 0xffffffffffffff74, 4) | (register, 0x5020, 4), (const, 0x21f, 4) | inferred |
| 240 | 0x764594 | (stack, 0xffffffffffffff78, 4) = indirect((unique, 0x10001022, 4), (const, 0x21f, 4)) | (stack, 0xffffffffffffff78, 4) | (unique, 0x10001022, 4), (const, 0x21f, 4) | inferred |
| 241 | 0x764594 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x21f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x21f, 4) | inferred |
| 242 | 0x764598 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0xcb, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xcb, 4) | inferred |
| 243 | 0x76459c | if ((register, 0x108, 1)) goto (ram, 0x7645d8, 1) |  | (ram, 0x7645d8, 1), (register, 0x108, 1) | inferred |
| 244 | 0x7645a0 | (stack, 0xffffffffffffff60, 4) = phi((stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4) | inferred |
| 245 | 0x7645a0 | (stack, 0xffffffffffffff64, 4) = phi((stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4) | inferred |
| 246 | 0x7645a0 | (stack, 0xffffffffffffff68, 4) = phi((stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4) | inferred |
| 247 | 0x7645a0 | (stack, 0xffffffffffffff70, 4) = phi((register, 0x5000, 4), (stack, 0xffffffffffffff70, 4)) | (stack, 0xffffffffffffff70, 4) | (register, 0x5000, 4), (stack, 0xffffffffffffff70, 4) | inferred |
| 248 | 0x7645a0 | (stack, 0xffffffffffffff74, 4) = phi((register, 0x5020, 4), (stack, 0xffffffffffffff74, 4)) | (stack, 0xffffffffffffff74, 4) | (register, 0x5020, 4), (stack, 0xffffffffffffff74, 4) | inferred |
| 249 | 0x7645a0 | (stack, 0xffffffffffffff78, 4) = phi((unique, 0x10001022, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (unique, 0x10001022, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 250 | 0x7645a0 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 251 | 0x7645ac | (unique, 0x2800, 1) = float_lessequal((register, 0x51a0, 4), (const, 0x42800000, 4)) | (unique, 0x2800, 1) | (register, 0x51a0, 4), (const, 0x42800000, 4) | inferred |
| 252 | 0x7645ac | if ((unique, 0x2800, 1)) goto (ram, 0x7645d0, 1) |  | (ram, 0x7645d0, 1), (unique, 0x2800, 1) | inferred |
| 253 | 0x7645b0 | (register, 0x5000, 4) = float_sqrt((register, 0x5180, 4)) | (register, 0x5000, 4) | (register, 0x5180, 4) | inferred |
| 254 | 0x7645b8 | (register, 0x100, 1) = float_lessequal((const, 0x3f800000, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x3f800000, 4), (register, 0x5000, 4) | inferred |
| 255 | 0x7645bc | if ((register, 0x100, 1)) goto (ram, 0x7645f0, 1) |  | (ram, 0x7645f0, 1), (register, 0x100, 1) | inferred |
| 256 | 0x7645c0 | (register, 0x5000, 4) = float_abs((register, 0x5160, 4)) | (register, 0x5000, 4) | (register, 0x5160, 4) | inferred |
| 257 | 0x7645cc | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x40000000, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (const, 0x40000000, 4) | inferred |
| 258 | 0x7645cc | if ((unique, 0x2b00, 1)) goto (ram, 0x7645f0, 1) |  | (ram, 0x7645f0, 1), (unique, 0x2b00, 1) | inferred |
| 259 | 0x7645d0 | (register, 0x40b0, 8) = copy((const, 0x38b, 8)) | (register, 0x40b0, 8) | (const, 0x38b, 8) | inferred |
| 260 | 0x7645d0 | (stack, 0xffffffffffffff70, 4) = phi((stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (st... | inferred |
| 261 | 0x7645d0 | (stack, 0xffffffffffffff74, 4) = phi((stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (st... | inferred |
| 262 | 0x7645d0 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (st... | inferred |
| 263 | 0x7645d0 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 264 | 0x7645d4 | branch((ram, 0x764410, 1)) |  | (ram, 0x764410, 1) | inferred |
| 265 | 0x7645d8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 266 | 0x7645d8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x32, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x32, 8) | inferred |
| 267 | 0x7645dc | (unique, 0x30c00, 1) = int_equal((unique, 0x10000163, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000163, 1), (const, 0x0, 1) | inferred |
| 268 | 0x7645dc | if ((unique, 0x30c00, 1)) goto (ram, 0x764964, 1) |  | (ram, 0x764964, 1), (unique, 0x30c00, 1) | inferred |
| 269 | 0x7645dc | (unique, 0x10000163, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x10000163, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 270 | 0x7645e0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 271 | 0x7645e0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 272 | 0x7645e4 | (register, 0x40b0, 8) = copy((const, 0xcb, 8)) | (register, 0x40b0, 8) | (const, 0xcb, 8) | inferred |
| 273 | 0x7645e8 | *((unique, 0x1000038c, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000038c, 8), (const, 0x0, 4) | exact |
| 274 | 0x7645e8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x647, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x647, 4) | inferred |
| 275 | 0x7645e8 | (unique, 0x1000038c, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000038c, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 276 | 0x7645ec | branch((ram, 0x764410, 1)) |  | (ram, 0x764410, 1) | inferred |
| 277 | 0x7645f0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 278 | 0x7645f0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x32, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x32, 8) | inferred |
| 279 | 0x7645f4 | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000164, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000164, 1), (const, 0x0, 1) | inferred |
| 280 | 0x7645f4 | if ((unique, 0x30c00, 1)) goto (ram, 0x764600, 1) |  | (ram, 0x764600, 1), (unique, 0x30c00, 1) | inferred |
| 281 | 0x7645f4 | (unique, 0x10000164, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x10000164, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 282 | 0x764600 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 283 | 0x764600 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 284 | 0x764604 | *((unique, 0x100003a4, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100003a4, 8), (const, 0x0, 4) | exact |
| 285 | 0x764604 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x525, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x525, 4) | inferred |
| 286 | 0x764604 | (unique, 0x100003a4, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100003a4, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 287 | 0x764608 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 288 | 0x764608 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 289 | 0x76460c | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0x100003b4, 8) | exact |
| 290 | 0x76460c | (unique, 0x100003b4, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100003b4, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 291 | 0x76460c | (register, 0x4048, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4048, 8) | (unique, 0x4cd00, 4) | inferred |
| 292 | 0x76460c | (register, 0x4048, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4048, 8) | (unique, 0x4cd00, 4) | inferred |
| 293 | 0x764614 | (unique, 0x2800, 1) = int_sless((unique, 0x4cd00, 4), (const, 0x8, 4)) | (unique, 0x2800, 1) | (unique, 0x4cd00, 4), (const, 0x8, 4) | inferred |
| 294 | 0x764614 | if ((unique, 0x2800, 1)) goto (ram, 0x764654, 1) |  | (ram, 0x764654, 1), (unique, 0x2800, 1) | inferred |
| 295 | 0x764618 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 296 | 0x764618 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 297 | 0x76461c | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 298 | 0x76461c | (unique, 0x100003c4, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x100003c4, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 299 | 0x76461c | (unique, 0x10000a65, 8) = ptrsub((unique, 0x100003c4, 8), (const, 0x0, 8)) | (unique, 0x10000a65, 8) | (unique, 0x100003c4, 8), (const, 0x0, 8) | inferred |
| 300 | 0x76461c | (unique, 0x10000d61, 8) = ptrsub((unique, 0x10000a65, 8), (const, 0x0, 8)) | (unique, 0x10000d61, 8) | (unique, 0x10000a65, 8), (const, 0x0, 8) | inferred |
| 301 | 0x76461c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000d61, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000d61, 8), (const, 0x18, 8) | inferred |
| 302 | 0x764620 | (unique, 0x100003d4, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x100003d4, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 303 | 0x764620 | (unique, 0x10000a75, 8) = ptrsub((unique, 0x100003d4, 8), (const, 0x0, 8)) | (unique, 0x10000a75, 8) | (unique, 0x100003d4, 8), (const, 0x0, 8) | inferred |
| 304 | 0x764620 | (unique, 0x10000d71, 8) = ptrsub((unique, 0x10000a75, 8), (const, 0x0, 8)) | (unique, 0x10000d71, 8) | (unique, 0x10000a75, 8), (const, 0x0, 8) | inferred |
| 305 | 0x764620 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000d71, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000d71, 8), (const, 0x8, 8) | inferred |
| 306 | 0x764624 | (unique, 0x23700, 8) = ptrsub((register, 0x4058, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4058, 8), (const, 0x30, 8) | inferred |
| 307 | 0x764628 | (register, 0x108, 1) = int_notequal((register, 0x4058, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 308 | 0x76462c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 309 | 0x76462c | (unique, 0x3b500, 8) = phi((unique, 0x10000fbe, 8), (unique, 0x10000fc6, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000fbe, 8), (unique, 0x10000fc6, 8) | inferred |
| 310 | 0x76462c | (unique, 0x10000fbe, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000fbe, 8) | (unique, 0x23700, 8) | inferred |
| 311 | 0x76462c | (unique, 0x10000fc6, 8) = copy((unique, 0x10001056, 8)) | (unique, 0x10000fc6, 8) | (unique, 0x10001056, 8) | inferred |
| 312 | 0x76462c | (unique, 0x10001056, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10001056, 8) | (unique, 0x23700, 8) | inferred |
| 313 | 0x764630 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 314 | 0x764630 | (unique, 0x100003ec, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100003ec, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 315 | 0x764630 | (unique, 0x10000a85, 8) = ptrsub((unique, 0x100003ec, 8), (const, 0x0, 8)) | (unique, 0x10000a85, 8) | (unique, 0x100003ec, 8), (const, 0x0, 8) | inferred |
| 316 | 0x764630 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000a85, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000a85, 8), (const, 0x8, 8) | inferred |
| 317 | 0x76463c | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 318 | 0x76463c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x562, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x562, 4) | inferred |
| 319 | 0x76463c | (unique, 0x10000424, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x10000424, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 320 | 0x76463c | (unique, 0x10000a95, 8) = ptradd((unique, 0x10000424, 8), (register, 0x4048, 8), (const, 0xc, 8)) | (unique, 0x10000a95, 8) | (unique, 0x10000424, 8), (register, 0x4048, 8), (const, 0xc, 8) | inferred |
| 321 | 0x76463c | (unique, 0x10000a9d, 8) = ptrsub((unique, 0x10000a95, 8), (const, 0x0, 8)) | (unique, 0x10000a9d, 8) | (unique, 0x10000a95, 8), (const, 0x0, 8) | inferred |
| 322 | 0x76463c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000a9d, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000a9d, 8), (const, 0x8, 8) | inferred |
| 323 | 0x764640 | (unique, 0x10000f26, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000f26, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 324 | 0x764640 | (unique, 0x10000f2e, 8) = ptrsub((unique, 0x10000f26, 8), (const, 0x0, 8)) | (unique, 0x10000f2e, 8) | (unique, 0x10000f26, 8), (const, 0x0, 8) | inferred |
| 325 | 0x764640 | (unique, 0x10000f36, 8) = ptrsub((unique, 0x10000f2e, 8), (const, 0x0, 8)) | (unique, 0x10000f36, 8) | (unique, 0x10000f2e, 8), (const, 0x0, 8) | inferred |
| 326 | 0x764640 | (unique, 0x10000f3e, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000f3e, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 327 | 0x764640 | (unique, 0x10000f46, 8) = ptrsub((unique, 0x10000f3e, 8), (const, 0x0, 8)) | (unique, 0x10000f46, 8) | (unique, 0x10000f3e, 8), (const, 0x0, 8) | inferred |
| 328 | 0x764640 | (unique, 0x10000f4e, 8) = ptrsub((unique, 0x10000f46, 8), (const, 0x4, 8)) | (unique, 0x10000f4e, 8) | (unique, 0x10000f46, 8), (const, 0x4, 8) | inferred |
| 329 | 0x764640 | (unique, 0x10000f56, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000f56, 4) | (const, 0x1b1, 4), (unique, 0x10000f36, 8) | exact |
| 330 | 0x764640 | (unique, 0x10000f5a, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000f5a, 4) | (const, 0x1b1, 4), (unique, 0x10000f4e, 8) | exact |
| 331 | 0x764644 | *((unique, 0x10000f66, 8)) = (unique, 0x10000f56, 4) |  | (const, 0x1b1, 4), (unique, 0x10000f66, 8), (unique, 0x10000f56, 4) | exact |
| 332 | 0x764644 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x567, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x567, 4) | inferred |
| 333 | 0x764644 | (unique, 0x10000444, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x10000444, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 334 | 0x764644 | (unique, 0xcb00, 8) = ptradd((unique, 0x10000444, 8), (register, 0x4048, 8), (const, 0xc, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000444, 8), (register, 0x4048, 8), (const, 0xc, 8) | inferred |
| 335 | 0x764644 | (unique, 0x10000f5e, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x10000f5e, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 336 | 0x764644 | (unique, 0x10000f66, 8) = ptrsub((unique, 0x10000f5e, 8), (const, 0x0, 8)) | (unique, 0x10000f66, 8) | (unique, 0x10000f5e, 8), (const, 0x0, 8) | inferred |
| 337 | 0x764644 | (unique, 0x10000f6e, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x10000f6e, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 338 | 0x764644 | (unique, 0x10000f76, 8) = ptrsub((unique, 0x10000f6e, 8), (const, 0x4, 8)) | (unique, 0x10000f76, 8) | (unique, 0x10000f6e, 8), (const, 0x4, 8) | inferred |
| 339 | 0x764644 | *((unique, 0x10000f76, 8)) = (unique, 0x10000f5a, 4) |  | (const, 0x1b1, 4), (unique, 0x10000f76, 8), (unique, 0x10000f5a, 4) | exact |
| 340 | 0x764648 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000454, 8) | exact |
| 341 | 0x764648 | (unique, 0x10000454, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000454, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 342 | 0x76464c | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 343 | 0x764650 | *((unique, 0x1000045c, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0x1000045c, 8), (unique, 0x22f00, 4) | exact |
| 344 | 0x764650 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x573, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x573, 4) | inferred |
| 345 | 0x764650 | (unique, 0x1000045c, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000045c, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 346 | 0x764654 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 347 | 0x76465c | (unique, 0x78c00, 4) = (ram, 0xcdc558, 4) - (const, 0x14c, 4) | (unique, 0x78c00, 4) | (ram, 0xcdc558, 4), (const, 0x14c, 4) | exact |
| 348 | 0x764660 | *((register, 0x40c8, 8)) = (unique, 0x78c00, 4) |  | (const, 0x1b1, 4), (register, 0x40c8, 8), (unique, 0x78c00, 4) | exact |
| 349 | 0x764660 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x57c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x57c, 4) | inferred |
| 350 | 0x764660 | (register, 0x40c8, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (register, 0x40c8, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 351 | 0x764664 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 352 | 0x764664 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 353 | 0x764668 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 354 | 0x76466c | (register, 0x4000, 8) = (ram, 0x31ac20, 8)((unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x31ac20, 8), (unique, 0x23700, 8) | inferred |
| 355 | 0x76466c | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x587, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x587, 4) | inferred |
| 356 | 0x76466c | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x587, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x587, 4) | inferred |
| 357 | 0x76466c | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x587, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x587, 4) | inferred |
| 358 | 0x76466c | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x587, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x587, 4) | inferred |
| 359 | 0x76466c | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x587, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x587, 4) | inferred |
| 360 | 0x76466c | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x587, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x587, 4) | inferred |
| 361 | 0x76466c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x587, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x587, 4) | inferred |
| 362 | 0x764670 | (register, 0x4000, 1) = (ram, 0x31ec90, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x31ec90, 8), (register, 0x4000, 8) | inferred |
| 363 | 0x764670 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x589, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x589, 4) | inferred |
| 364 | 0x764670 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x589, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x589, 4) | inferred |
| 365 | 0x764670 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x589, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x589, 4) | inferred |
| 366 | 0x764670 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x589, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x589, 4) | inferred |
| 367 | 0x764670 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x589, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x589, 4) | inferred |
| 368 | 0x764670 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x589, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x589, 4) | inferred |
| 369 | 0x764670 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x589, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x589, 4) | inferred |
| 370 | 0x764678 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 371 | 0x764678 | if ((unique, 0x31500, 1)) goto (ram, 0x764710, 1) |  | (ram, 0x764710, 1), (unique, 0x31500, 1) | inferred |
| 372 | 0x76467c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 373 | 0x76467c | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 374 | 0x764680 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 375 | 0x764684 | (register, 0x4000, 8) = (ram, 0x31ac20, 8)((unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x31ac20, 8), (unique, 0x23700, 8) | inferred |
| 376 | 0x764684 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x598, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x598, 4) | inferred |
| 377 | 0x764684 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x598, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x598, 4) | inferred |
| 378 | 0x764684 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x598, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x598, 4) | inferred |
| 379 | 0x764684 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x598, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x598, 4) | inferred |
| 380 | 0x764684 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x598, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x598, 4) | inferred |
| 381 | 0x764684 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x598, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x598, 4) | inferred |
| 382 | 0x764684 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x598, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x598, 4) | inferred |
| 383 | 0x764688 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 384 | 0x764688 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 385 | 0x76468c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 386 | 0x76468c | (unique, 0x10000494, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000494, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 387 | 0x76468c | (unique, 0x1000049c, 8) = ptrsub((unique, 0x10000494, 8), (const, 0x0, 8)) | (unique, 0x1000049c, 8) | (unique, 0x10000494, 8), (const, 0x0, 8) | inferred |
| 388 | 0x76468c | (unique, 0x10001066, 8) = (unique, 0x1000105e, 8) + (const, 0x4, 8) | (unique, 0x10001066, 8) | (unique, 0x1000105e, 8), (const, 0x4, 8) | exact |
| 389 | 0x76468c | (unique, 0x1000105e, 8) = cast((unique, 0x1000049c, 8)) | (unique, 0x1000105e, 8) | (unique, 0x1000049c, 8) | inferred |
| 390 | 0x76468c | (unique, 0xc000, 8) = cast((unique, 0x10001066, 8)) | (unique, 0xc000, 8) | (unique, 0x10001066, 8) | inferred |
| 391 | 0x764690 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 392 | 0x764690 | (unique, 0x100004ac, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100004ac, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 393 | 0x764690 | (unique, 0x10000abd, 8) = ptrsub((unique, 0x100004ac, 8), (const, 0x0, 8)) | (unique, 0x10000abd, 8) | (unique, 0x100004ac, 8), (const, 0x0, 8) | inferred |
| 394 | 0x764690 | (unique, 0x10000d99, 8) = ptrsub((unique, 0x10000abd, 8), (const, 0x0, 8)) | (unique, 0x10000d99, 8) | (unique, 0x10000abd, 8), (const, 0x0, 8) | inferred |
| 395 | 0x764690 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000d99, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000d99, 8), (const, 0x18, 8) | inferred |
| 396 | 0x764694 | (unique, 0x100004bc, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100004bc, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 397 | 0x764694 | (unique, 0x10000acd, 8) = ptrsub((unique, 0x100004bc, 8), (const, 0x0, 8)) | (unique, 0x10000acd, 8) | (unique, 0x100004bc, 8), (const, 0x0, 8) | inferred |
| 398 | 0x764694 | (unique, 0x10000da9, 8) = ptrsub((unique, 0x10000acd, 8), (const, 0x0, 8)) | (unique, 0x10000da9, 8) | (unique, 0x10000acd, 8), (const, 0x0, 8) | inferred |
| 399 | 0x764694 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000da9, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000da9, 8), (const, 0x8, 8) | inferred |
| 400 | 0x764698 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 401 | 0x76469c | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 402 | 0x7646a0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 403 | 0x7646a0 | (unique, 0x3b500, 8) = phi((unique, 0x10000fae, 8), (unique, 0x10000fb6, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000fae, 8), (unique, 0x10000fb6, 8) | inferred |
| 404 | 0x7646a0 | (unique, 0x10000fae, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000fae, 8) | (unique, 0x23700, 8) | inferred |
| 405 | 0x7646a0 | (unique, 0x10000fb6, 8) = copy((unique, 0x1000106e, 8)) | (unique, 0x10000fb6, 8) | (unique, 0x1000106e, 8) | inferred |
| 406 | 0x7646a0 | (unique, 0x1000106e, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000106e, 8) | (unique, 0x23700, 8) | inferred |
| 407 | 0x7646a8 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000db9, 8) | exact |
| 408 | 0x7646a8 | (unique, 0x100004d4, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100004d4, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 409 | 0x7646a8 | (unique, 0x10000add, 8) = ptrsub((unique, 0x100004d4, 8), (const, 0x0, 8)) | (unique, 0x10000add, 8) | (unique, 0x100004d4, 8), (const, 0x0, 8) | inferred |
| 410 | 0x7646a8 | (unique, 0x10000db9, 8) = ptrsub((unique, 0x10000add, 8), (const, 0x0, 8)) | (unique, 0x10000db9, 8) | (unique, 0x10000add, 8), (const, 0x0, 8) | inferred |
| 411 | 0x7646b0 | (register, 0x101, 1) = float_notequal((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x101, 1) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 412 | 0x7646b8 | if ((register, 0x101, 1)) goto (ram, 0x7646e8, 1) |  | (ram, 0x7646e8, 1), (register, 0x101, 1) | inferred |
| 413 | 0x7646bc | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10001076, 8) | exact |
| 414 | 0x7646bc | (unique, 0x100004dc, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x100004dc, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 415 | 0x7646bc | (unique, 0xc000, 8) = ptrsub((unique, 0x100004dc, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100004dc, 8), (const, 0x8, 8) | inferred |
| 416 | 0x7646bc | (unique, 0x10001076, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10001076, 8) | (unique, 0xc000, 8) | inferred |
| 417 | 0x7646c0 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 418 | 0x7646c0 | (unique, 0x100004ec, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100004ec, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 419 | 0x7646c0 | (unique, 0x10000ae5, 8) = ptrsub((unique, 0x100004ec, 8), (const, 0x0, 8)) | (unique, 0x10000ae5, 8) | (unique, 0x100004ec, 8), (const, 0x0, 8) | inferred |
| 420 | 0x7646c0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000ae5, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000ae5, 8), (const, 0x4, 8) | inferred |
| 421 | 0x7646c4 | (register, 0x101, 1) = float_notequal((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x101, 1) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 422 | 0x7646c8 | if ((register, 0x101, 1)) goto (ram, 0x7646e8, 1) |  | (ram, 0x7646e8, 1), (register, 0x101, 1) | inferred |
| 423 | 0x7646cc | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 424 | 0x7646cc | (unique, 0x100004fc, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x100004fc, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 425 | 0x7646cc | (unique, 0x10000504, 8) = ptrsub((unique, 0x100004fc, 8), (const, 0x8, 8)) | (unique, 0x10000504, 8) | (unique, 0x100004fc, 8), (const, 0x8, 8) | inferred |
| 426 | 0x7646cc | (unique, 0x10001086, 8) = (unique, 0x1000107e, 8) + (const, 0x4, 8) | (unique, 0x10001086, 8) | (unique, 0x1000107e, 8), (const, 0x4, 8) | exact |
| 427 | 0x7646cc | (unique, 0x1000107e, 8) = cast((unique, 0x10000504, 8)) | (unique, 0x1000107e, 8) | (unique, 0x10000504, 8) | inferred |
| 428 | 0x7646cc | (unique, 0xc000, 8) = cast((unique, 0x10001086, 8)) | (unique, 0xc000, 8) | (unique, 0x10001086, 8) | inferred |
| 429 | 0x7646d0 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 430 | 0x7646d0 | (unique, 0x10000514, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000514, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 431 | 0x7646d0 | (unique, 0x10000af5, 8) = ptrsub((unique, 0x10000514, 8), (const, 0x0, 8)) | (unique, 0x10000af5, 8) | (unique, 0x10000514, 8), (const, 0x0, 8) | inferred |
| 432 | 0x7646d0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000af5, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000af5, 8), (const, 0x8, 8) | inferred |
| 433 | 0x7646d4 | (register, 0x101, 1) = float_notequal((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x101, 1) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 434 | 0x7646d8 | if ((register, 0x101, 1)) goto (ram, 0x7646e8, 1) |  | (ram, 0x7646e8, 1), (register, 0x101, 1) | inferred |
| 435 | 0x7646dc | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1000108e, 8) | exact |
| 436 | 0x7646dc | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 437 | 0x7646dc | (unique, 0x1000052c, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000052c, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 438 | 0x7646dc | (unique, 0x1000108e, 8) = cast((unique, 0x1000052c, 8)) | (unique, 0x1000108e, 8) | (unique, 0x1000052c, 8) | inferred |
| 439 | 0x7646e0 | (register, 0x101, 1) = float_notequal((register, 0x5020, 4), (const, 0x3f000000, 4)) | (register, 0x101, 1) | (register, 0x5020, 4), (const, 0x3f000000, 4) | inferred |
| 440 | 0x7646e4 | if ((register, 0x101, 1)) goto (ram, 0x764710, 1) |  | (ram, 0x764710, 1), (register, 0x101, 1) | inferred |
| 441 | 0x7646e8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 442 | 0x7646e8 | (unique, 0x10000534, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000534, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 443 | 0x7646e8 | (unique, 0x10000b05, 8) = ptrsub((unique, 0x10000534, 8), (const, 0x0, 8)) | (unique, 0x10000b05, 8) | (unique, 0x10000534, 8), (const, 0x0, 8) | inferred |
| 444 | 0x7646e8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000b05, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000b05, 8), (const, 0x8, 8) | inferred |
| 445 | 0x7646ec | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 446 | 0x7646ec | (unique, 0x10000544, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x10000544, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 447 | 0x7646ec | (unique, 0x1000054c, 8) = ptrsub((unique, 0x10000544, 8), (const, 0x0, 8)) | (unique, 0x1000054c, 8) | (unique, 0x10000544, 8), (const, 0x0, 8) | inferred |
| 448 | 0x7646ec | (unique, 0x1000109e, 8) = (unique, 0x10001096, 8) + (const, 0x4, 8) | (unique, 0x1000109e, 8) | (unique, 0x10001096, 8), (const, 0x4, 8) | exact |
| 449 | 0x7646ec | (unique, 0x10001096, 8) = cast((unique, 0x1000054c, 8)) | (unique, 0x10001096, 8) | (unique, 0x1000054c, 8) | inferred |
| 450 | 0x7646ec | (unique, 0xbc00, 8) = cast((unique, 0x1000109e, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000109e, 8) | inferred |
| 451 | 0x7646f4 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 452 | 0x7646f4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x62b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x62b, 4) | inferred |
| 453 | 0x7646f4 | (unique, 0x1000055c, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x1000055c, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 454 | 0x7646f4 | (unique, 0x10000564, 8) = ptrsub((unique, 0x1000055c, 8), (const, 0x8, 8)) | (unique, 0x10000564, 8) | (unique, 0x1000055c, 8), (const, 0x8, 8) | inferred |
| 455 | 0x7646f4 | (unique, 0x100010ae, 8) = (unique, 0x100010a6, 8) + (const, 0x4, 8) | (unique, 0x100010ae, 8) | (unique, 0x100010a6, 8), (const, 0x4, 8) | exact |
| 456 | 0x7646f4 | (unique, 0x100010a6, 8) = cast((unique, 0x10000564, 8)) | (unique, 0x100010a6, 8) | (unique, 0x10000564, 8) | inferred |
| 457 | 0x7646f4 | (unique, 0xc000, 8) = cast((unique, 0x100010ae, 8)) | (unique, 0xc000, 8) | (unique, 0x100010ae, 8) | inferred |
| 458 | 0x7646f8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100010b6, 8) | exact |
| 459 | 0x7646f8 | (unique, 0x10000574, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000574, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 460 | 0x7646f8 | (unique, 0x10000b15, 8) = ptrsub((unique, 0x10000574, 8), (const, 0x0, 8)) | (unique, 0x10000b15, 8) | (unique, 0x10000574, 8), (const, 0x0, 8) | inferred |
| 461 | 0x7646f8 | (unique, 0x100010b6, 8) = cast((unique, 0x10000b15, 8)) | (unique, 0x100010b6, 8) | (unique, 0x10000b15, 8) | inferred |
| 462 | 0x7646fc | (unique, 0x24900, 1) = int_and((unique, 0x4a100, 1), (const, 0xd0, 1)) | (unique, 0x24900, 1) | (unique, 0x4a100, 1), (const, 0xd0, 1) | inferred |
| 463 | 0x764700 | (unique, 0x59b00, 1) = int_or((unique, 0x24900, 1), (const, 0x20, 1)) | (unique, 0x59b00, 1) | (unique, 0x24900, 1), (const, 0x20, 1) | inferred |
| 464 | 0x764704 | *((unique, 0x100010be, 8)) = (const, 0x3f000000, 4) |  | (const, 0x1b1, 4), (unique, 0x100010be, 8), (const, 0x3f000000, 4) | exact |
| 465 | 0x764704 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x633, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x633, 4) | inferred |
| 466 | 0x764704 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 467 | 0x764704 | (unique, 0x10000584, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000584, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 468 | 0x764704 | (unique, 0x100010be, 8) = cast((unique, 0x10000584, 8)) | (unique, 0x100010be, 8) | (unique, 0x10000584, 8) | inferred |
| 469 | 0x764708 | *((unique, 0xcb00, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4040, 8) | exact |
| 470 | 0x764708 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x636, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x636, 4) | inferred |
| 471 | 0x764708 | (unique, 0x1000058c, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x1000058c, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 472 | 0x764708 | (unique, 0x10000594, 8) = ptrsub((unique, 0x1000058c, 8), (const, 0x0, 8)) | (unique, 0x10000594, 8) | (unique, 0x1000058c, 8), (const, 0x0, 8) | inferred |
| 473 | 0x764708 | (unique, 0x100010ce, 8) = (unique, 0x100010c6, 8) + (const, 0x4, 8) | (unique, 0x100010ce, 8) | (unique, 0x100010c6, 8), (const, 0x4, 8) | exact |
| 474 | 0x764708 | (unique, 0x100010c6, 8) = cast((unique, 0x10000594, 8)) | (unique, 0x100010c6, 8) | (unique, 0x10000594, 8) | inferred |
| 475 | 0x764708 | (unique, 0xcb00, 8) = cast((unique, 0x100010ce, 8)) | (unique, 0xcb00, 8) | (unique, 0x100010ce, 8) | inferred |
| 476 | 0x76470c | *((unique, 0xbc00, 8)) = (unique, 0x59b00, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1) | exact |
| 477 | 0x76470c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x639, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x639, 4) | inferred |
| 478 | 0x76470c | (unique, 0x100005a4, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x100005a4, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 479 | 0x76470c | (unique, 0x100005ac, 8) = ptrsub((unique, 0x100005a4, 8), (const, 0x0, 8)) | (unique, 0x100005ac, 8) | (unique, 0x100005a4, 8), (const, 0x0, 8) | inferred |
| 480 | 0x76470c | (unique, 0x100010de, 8) = (unique, 0x100010d6, 8) + (const, 0x4, 8) | (unique, 0x100010de, 8) | (unique, 0x100010d6, 8), (const, 0x4, 8) | exact |
| 481 | 0x76470c | (unique, 0x100010d6, 8) = cast((unique, 0x100005ac, 8)) | (unique, 0x100010d6, 8) | (unique, 0x100005ac, 8) | inferred |
| 482 | 0x76470c | (unique, 0xbc00, 8) = cast((unique, 0x100010de, 8)) | (unique, 0xbc00, 8) | (unique, 0x100010de, 8) | inferred |
| 483 | 0x764710 | (stack, 0xffffffffffffff60, 4) = phi((stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (st... | inferred |
| 484 | 0x764710 | (stack, 0xffffffffffffff64, 4) = phi((stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4), (st... | inferred |
| 485 | 0x764710 | (stack, 0xffffffffffffff68, 4) = phi((stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (st... | inferred |
| 486 | 0x764710 | (stack, 0xffffffffffffff70, 4) = phi((stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (st... | inferred |
| 487 | 0x764710 | (stack, 0xffffffffffffff74, 4) = phi((stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (st... | inferred |
| 488 | 0x764710 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (st... | inferred |
| 489 | 0x764710 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 490 | 0x764710 | (register, 0x40c8, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (register, 0x40c8, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 491 | 0x764714 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x40c8, 8) | exact |
| 492 | 0x764718 | (unique, 0x79a00, 4) = (ram, 0xcdc558, 4) - (unique, 0x48f00, 4) | (unique, 0x79a00, 4) | (ram, 0xcdc558, 4), (unique, 0x48f00, 4) | exact |
| 493 | 0x76471c | (register, 0x105, 1) = int_less((unique, 0x79a00, 4), (const, 0xa6, 4)) | (register, 0x105, 1) | (unique, 0x79a00, 4), (const, 0xa6, 4) | inferred |
| 494 | 0x764720 | if ((register, 0x105, 1)) goto (ram, 0x764830, 1) |  | (ram, 0x764830, 1), (register, 0x105, 1) | inferred |
| 495 | 0x764724 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 496 | 0x764724 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 497 | 0x764728 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100005cc, 8) | exact |
| 498 | 0x764728 | (unique, 0x100005cc, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100005cc, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 499 | 0x764730 | (unique, 0x2800, 1) = int_sless((const, 0x7, 4), (unique, 0x48f00, 4)) | (unique, 0x2800, 1) | (const, 0x7, 4), (unique, 0x48f00, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -176 | local_b0 | undefined1 | local | 0 | 0 | 0 |
| -160 | local_a0 | undefined4 | local | 0 | 0 | 0 |
| -156 | local_9c | undefined8 | local | 0 | 0 | 0 |
| -144 | local_90 | undefined4 | local | 0 | 0 | 0 |
| -140 | local_8c | undefined8 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 72 | **Edges:** 106

```mermaid
flowchart TD
    BB0["Block 0\n0x7643a4\n0x7643d8"]
    BB1["Block 1\n0x7643dc\n0x7643e0"]
    BB2["Block 2\n0x7643e4\n0x7643e8"]
    BB3["Block 3\n0x76440c\n0x76440c"]
    BB4["Block 4\n0x7643ec\n0x764400"]
    BB5["Block 5\n0x764404\n0x76498c"]
    BB6["Block 6\n0x76446c\n0x764474"]
    BB7["Block 7\n0x764478\n0x764490"]
    BB8["Block 8\n0x76449c\n0x7644b4"]
    BB9["Block 9\n0x7644b8\n0x7644e0"]
    BB10["Block 10\n0x7644e0\n0x7644e0"]
    BB11["Block 11\n0x7644e0\n0x7644e8"]
    BB12["Block 12\n0x7644e8\n0x7644e8"]
    BB13["Block 13\n0x7644e8\n0x764518"]
    BB14["Block 14\n0x764524\n0x764538"]
    BB15["Block 15\n0x764538\n0x764538"]
    BB16["Block 16\n0x764538\n0x76454c"]
    BB17["Block 17\n0x76454c\n0x76454c"]
    BB18["Block 18\n0x76454c\n0x764584"]
    BB19["Block 19\n0x764588\n0x76459c"]
    BB20["Block 20\n0x7645a0\n0x7645ac"]
    BB21["Block 21\n0x7645b0\n0x7645bc"]
    BB22["Block 22\n0x7645c0\n0x7645cc"]
    BB23["Block 23\n0x7645d0\n0x7645d4"]
    BB24["Block 24\n0x7645f0\n0x7645f4"]
    BB25["Block 25\n0x764600\n0x764614"]
    BB26["Block 26\n0x764618\n0x76462c"]
    BB27["Block 27\n0x76462c\n0x76462c"]
    BB28["Block 28\n0x76462c\n0x764650"]
    BB29["Block 29\n0x764654\n0x764678"]
    BB30["Block 30\n0x76467c\n0x7646a0"]
    BB31["Block 31\n0x7646a0\n0x7646a0"]
    BB32["Block 32\n0x7646a0\n0x7646b8"]
    BB33["Block 33\n0x7646bc\n0x7646c8"]
    BB34["Block 34\n0x7646cc\n0x7646d8"]
    BB35["Block 35\n0x7646dc\n0x7646e4"]
    BB36["Block 36\n0x7646e8\n0x76470c"]
    BB37["Block 37\n0x764710\n0x764720"]
    BB38["Block 38\n0x764724\n0x764730"]
    BB39["Block 39\n0x764734\n0x76473c"]
    BB40["Block 40\n0x764860\n0x764868"]
    BB41["Block 41\n0x764740\n0x764780"]
    BB42["Block 42\n0x764784\n0x76478c"]
    BB43["Block 43\n0x764790\n0x7647f0"]
    BB44["Block 44\n0x7647f4\n0x764800"]
    BB45["Block 45\n0x764804\n0x764810"]
    BB46["Block 46\n0x764814\n0x76482c"]
    BB47["Block 47\n0x76486c\n0x76486c"]
    BB48["Block 48\n0x764870\n0x764880"]
    BB49["Block 49\n0x764884\n0x764894"]
    BB50["Block 50\n0x764898\n0x7648d0"]
    BB51["Block 51\n0x7648d4\n0x7648ec"]
    BB52["Block 52\n0x7648ec\n0x7648ec"]
    BB53["Block 53\n0x7648ec\n0x7648fc"]
    BB54["Block 54\n0x7648fc\n0x7648fc"]
    BB55["Block 55\n0x7648fc\n0x76493c"]
    BB56["Block 56\n0x76493c\n0x76493c"]
    BB57["Block 57\n0x76493c\n0x764954"]
    BB58["Block 58\n0x764958\n0x76498c"]
    BB59["Block 59\n0x764964\n0x76498c"]
    BB60["Block 60\n0x764830\n0x764844"]
    BB61["Block 61\n0x764964\n0x76498c"]
    BB62["Block 62\n0x764848\n0x764854"]
    BB63["Block 63\n0x764964\n0x76498c"]
    BB64["Block 64\n0x764858\n0x76485c"]
    BB65["Block 65\n0x7645d8\n0x7645dc"]
    BB66["Block 66\n0x764964\n0x76498c"]
    BB67["Block 67\n0x7645e0\n0x7645ec"]
    BB68["Block 68\n0x764494\n0x764498"]
    BB69["Block 69\n0x764410\n0x76442c"]
    BB70["Block 70\n0x764430\n0x764468"]
    BB71["Block 71\n0x764964\n0x76498c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB3
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB69
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB6 -->|"branch false"| BB23
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB68
    BB8 -->|"branch false"| BB14
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB16
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB18
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB65
    BB20 -->|"branch false"| BB23
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB24
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB24
    BB23 -->|"fallthrough"| BB69
    BB24 -->|"branch false"| BB37
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB29
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB28
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB37
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB32
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB33
    BB32 -->|"branch true"| BB36
    BB33 -->|"branch false"| BB34
    BB33 -->|"branch true"| BB36
    BB34 -->|"branch false"| BB35
    BB34 -->|"branch true"| BB36
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB38
    BB37 -->|"branch true"| BB60
    BB38 -->|"branch false"| BB39
    BB38 -->|"branch true"| BB60
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB47
    BB41 -->|"branch false"| BB42
    BB41 -->|"branch true"| BB48
    BB42 -->|"branch false"| BB45
    BB42 -->|"branch true"| BB43
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB44
    BB44 -->|"fallthrough"| BB45
    BB45 -->|"branch false"| BB46
    BB45 -->|"branch true"| BB48
    BB46 -->|"fallthrough"| BB47
    BB47 -->|"fallthrough"| BB48
    BB48 -->|"branch false"| BB51
    BB48 -->|"branch true"| BB49
    BB49 -->|"fallthrough"| BB50
    BB50 -->|"branch false"| BB51
    BB50 -->|"branch true"| BB50
    BB51 -->|"branch false"| BB53
    BB51 -->|"branch true"| BB53
    BB52 -->|"fallthrough"| BB53
    BB53 -->|"branch false"| BB55
    BB53 -->|"branch true"| BB55
    BB54 -->|"fallthrough"| BB55
    BB55 -->|"branch false"| BB57
    BB55 -->|"branch true"| BB57
    BB56 -->|"fallthrough"| BB57
    BB57 -->|"branch false"| BB58
    BB57 -->|"branch true"| BB71
    BB60 -->|"branch false"| BB62
    BB60 -->|"branch true"| BB71
    BB62 -->|"branch false"| BB64
    BB62 -->|"branch true"| BB71
    BB64 -->|"fallthrough"| BB69
    BB65 -->|"branch false"| BB67
    BB65 -->|"branch true"| BB71
    BB67 -->|"fallthrough"| BB69
    BB68 -->|"fallthrough"| BB69
    BB69 -->|"branch false"| BB70
    BB69 -->|"branch true"| BB71
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7643a4 | 0x7643d8 | 0 | 2 |
| 1 | 0x7643dc | 0x7643e0 | 1 | 2 |
| 2 | 0x7643e4 | 0x7643e8 | 1 | 2 |
| 3 | 0x76440c | 0x76440c | 3 | 1 |
| 4 | 0x7643ec | 0x764400 | 1 | 2 |
| 5 | 0x764404 | 0x76498c | 1 | 0 |
| 6 | 0x76446c | 0x764474 | 1 | 2 |
| 7 | 0x764478 | 0x764490 | 1 | 2 |
| 8 | 0x76449c | 0x7644b4 | 1 | 2 |
| 9 | 0x7644b8 | 0x7644e0 | 1 | 2 |
| 10 | 0x7644e0 | 0x7644e0 | 1 | 1 |
| 11 | 0x7644e0 | 0x7644e8 | 2 | 2 |
| 12 | 0x7644e8 | 0x7644e8 | 1 | 1 |
| 13 | 0x7644e8 | 0x764518 | 2 | 1 |
| 14 | 0x764524 | 0x764538 | 2 | 2 |
| 15 | 0x764538 | 0x764538 | 1 | 1 |
| 16 | 0x764538 | 0x76454c | 2 | 2 |
| 17 | 0x76454c | 0x76454c | 1 | 1 |
| 18 | 0x76454c | 0x764584 | 2 | 2 |
| 19 | 0x764588 | 0x76459c | 1 | 2 |
| 20 | 0x7645a0 | 0x7645ac | 2 | 2 |
| 21 | 0x7645b0 | 0x7645bc | 1 | 2 |
| 22 | 0x7645c0 | 0x7645cc | 1 | 2 |
| 23 | 0x7645d0 | 0x7645d4 | 3 | 1 |
| 24 | 0x7645f0 | 0x7645f4 | 2 | 2 |
| 25 | 0x764600 | 0x764614 | 1 | 2 |
| 26 | 0x764618 | 0x76462c | 1 | 2 |
| 27 | 0x76462c | 0x76462c | 1 | 1 |
| 28 | 0x76462c | 0x764650 | 2 | 1 |
| 29 | 0x764654 | 0x764678 | 2 | 2 |
| 30 | 0x76467c | 0x7646a0 | 1 | 2 |
| 31 | 0x7646a0 | 0x7646a0 | 1 | 1 |
| 32 | 0x7646a0 | 0x7646b8 | 2 | 2 |
| 33 | 0x7646bc | 0x7646c8 | 1 | 2 |
| 34 | 0x7646cc | 0x7646d8 | 1 | 2 |
| 35 | 0x7646dc | 0x7646e4 | 1 | 2 |
| 36 | 0x7646e8 | 0x76470c | 4 | 1 |
| 37 | 0x764710 | 0x764720 | 4 | 2 |
| 38 | 0x764724 | 0x764730 | 1 | 2 |
| 39 | 0x764734 | 0x76473c | 1 | 2 |
| 40 | 0x764860 | 0x764868 | 1 | 1 |
| 41 | 0x764740 | 0x764780 | 1 | 2 |
| 42 | 0x764784 | 0x76478c | 1 | 2 |
| 43 | 0x764790 | 0x7647f0 | 1 | 2 |
| 44 | 0x7647f4 | 0x764800 | 1 | 1 |
| 45 | 0x764804 | 0x764810 | 3 | 2 |
| 46 | 0x764814 | 0x76482c | 1 | 1 |
| 47 | 0x76486c | 0x76486c | 2 | 1 |
| 48 | 0x764870 | 0x764880 | 3 | 2 |
| 49 | 0x764884 | 0x764894 | 1 | 1 |
| 50 | 0x764898 | 0x7648d0 | 2 | 2 |
| 51 | 0x7648d4 | 0x7648ec | 2 | 2 |
| 52 | 0x7648ec | 0x7648ec | 1 | 1 |
| 53 | 0x7648ec | 0x7648fc | 2 | 2 |
| 54 | 0x7648fc | 0x7648fc | 1 | 1 |
| 55 | 0x7648fc | 0x76493c | 2 | 2 |
| 56 | 0x76493c | 0x76493c | 1 | 1 |
| 57 | 0x76493c | 0x764954 | 2 | 2 |
| 58 | 0x764958 | 0x76498c | 1 | 0 |
| 59 | 0x764964 | 0x76498c | 1 | 0 |
| 60 | 0x764830 | 0x764844 | 2 | 2 |
| 61 | 0x764964 | 0x76498c | 1 | 0 |
| 62 | 0x764848 | 0x764854 | 1 | 2 |
| 63 | 0x764964 | 0x76498c | 1 | 0 |
| 64 | 0x764858 | 0x76485c | 1 | 1 |
| 65 | 0x7645d8 | 0x7645dc | 1 | 2 |
| 66 | 0x764964 | 0x76498c | 1 | 0 |
| 67 | 0x7645e0 | 0x7645ec | 1 | 1 |
| 68 | 0x764494 | 0x764498 | 1 | 1 |
| 69 | 0x764410 | 0x76442c | 5 | 2 |
| 70 | 0x764430 | 0x764468 | 1 | 0 |
| 71 | 0x764964 | 0x76498c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 52 | **Edges:** 83

```mermaid
flowchart TD
    BB0["Block 0\n0x7643a4\n0x7643db"]
    BB1["Block 1\n0x7643dc\n0x7643e3"]
    BB2["Block 2\n0x7643e4\n0x7643eb"]
    BB3["Block 3\n0x7643ec\n0x764403"]
    BB4["Block 4\n0x764404\n0x76440b"]
    BB5["Block 5\n0x76440c\n0x76440f"]
    BB6["Block 6\n0x764410\n0x76442f"]
    BB7["Block 7\n0x764430\n0x76446b"]
    BB8["Block 8\n0x76446c\n0x764477"]
    BB9["Block 9\n0x764478\n0x764493"]
    BB10["Block 10\n0x764494\n0x76449b"]
    BB11["Block 11\n0x76449c\n0x7644b7"]
    BB12["Block 12\n0x7644b8\n0x76451b"]
    BB13["Block 13\n0x76451c\n0x764523"]
    BB14["Block 14\n0x764524\n0x764587"]
    BB15["Block 15\n0x764588\n0x76459f"]
    BB16["Block 16\n0x7645a0\n0x7645af"]
    BB17["Block 17\n0x7645b0\n0x7645bf"]
    BB18["Block 18\n0x7645c0\n0x7645cf"]
    BB19["Block 19\n0x7645d0\n0x7645d7"]
    BB20["Block 20\n0x7645d8\n0x7645df"]
    BB21["Block 21\n0x7645e0\n0x7645ef"]
    BB22["Block 22\n0x7645f0\n0x7645f7"]
    BB23["Block 23\n0x7645f8\n0x7645ff"]
    BB24["Block 24\n0x764600\n0x764617"]
    BB25["Block 25\n0x764618\n0x764653"]
    BB26["Block 26\n0x764654\n0x76467b"]
    BB27["Block 27\n0x76467c\n0x7646bb"]
    BB28["Block 28\n0x7646bc\n0x7646cb"]
    BB29["Block 29\n0x7646cc\n0x7646db"]
    BB30["Block 30\n0x7646dc\n0x7646e7"]
    BB31["Block 31\n0x7646e8\n0x76470f"]
    BB32["Block 32\n0x764710\n0x764723"]
    BB33["Block 33\n0x764724\n0x764733"]
    BB34["Block 34\n0x764734\n0x76473f"]
    BB35["Block 35\n0x764740\n0x764783"]
    BB36["Block 36\n0x764784\n0x76478f"]
    BB37["Block 37\n0x764790\n0x7647f3"]
    BB38["Block 38\n0x7647f4\n0x764803"]
    BB39["Block 39\n0x764804\n0x764813"]
    BB40["Block 40\n0x764814\n0x76482f"]
    BB41["Block 41\n0x764830\n0x764847"]
    BB42["Block 42\n0x764848\n0x764857"]
    BB43["Block 43\n0x764858\n0x76485f"]
    BB44["Block 44\n0x764860\n0x76486b"]
    BB45["Block 45\n0x76486c\n0x76486f"]
    BB46["Block 46\n0x764870\n0x764883"]
    BB47["Block 47\n0x764884\n0x764897"]
    BB48["Block 48\n0x764898\n0x7648d3"]
    BB49["Block 49\n0x7648d4\n0x764957"]
    BB50["Block 50\n0x764958\n0x764963"]
    BB51["Block 51\n0x764964\n0x76498f"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB8
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB51
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB51
    BB6 -->|"FALL THROUGH"| BB7
    BB8 -->|"CONDITIONAL JUMP"| BB19
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB6
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB14
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB20
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB19
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB22
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB22
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"UNCONDITIONAL JUMP"| BB6
    BB20 -->|"CONDITIONAL JUMP"| BB51
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"UNCONDITIONAL JUMP"| BB6
    BB22 -->|"CONDITIONAL JUMP"| BB24
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"UNCONDITIONAL JUMP"| BB32
    BB24 -->|"CONDITIONAL JUMP"| BB26
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB32
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB31
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB31
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB31
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB32
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB41
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB41
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB44
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB46
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB39
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB39
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB46
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"UNCONDITIONAL JUMP"| BB45
    BB41 -->|"CONDITIONAL JUMP"| BB51
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB51
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"UNCONDITIONAL JUMP"| BB6
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"CONDITIONAL JUMP"| BB49
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"CONDITIONAL JUMP"| BB48
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"CONDITIONAL JUMP"| BB51
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"FALL THROUGH"| BB51
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7643a4 | 0x7643db | 14 |
| 1 | 0x7643dc | 0x7643e3 | 2 |
| 2 | 0x7643e4 | 0x7643eb | 2 |
| 3 | 0x7643ec | 0x764403 | 6 |
| 4 | 0x764404 | 0x76440b | 2 |
| 5 | 0x76440c | 0x76440f | 1 |
| 6 | 0x764410 | 0x76442f | 8 |
| 7 | 0x764430 | 0x76446b | 15 |
| 8 | 0x76446c | 0x764477 | 3 |
| 9 | 0x764478 | 0x764493 | 7 |
| 10 | 0x764494 | 0x76449b | 2 |
| 11 | 0x76449c | 0x7644b7 | 7 |
| 12 | 0x7644b8 | 0x76451b | 25 |
| 13 | 0x76451c | 0x764523 | 2 |
| 14 | 0x764524 | 0x764587 | 25 |
| 15 | 0x764588 | 0x76459f | 6 |
| 16 | 0x7645a0 | 0x7645af | 4 |
| 17 | 0x7645b0 | 0x7645bf | 4 |
| 18 | 0x7645c0 | 0x7645cf | 4 |
| 19 | 0x7645d0 | 0x7645d7 | 2 |
| 20 | 0x7645d8 | 0x7645df | 2 |
| 21 | 0x7645e0 | 0x7645ef | 4 |
| 22 | 0x7645f0 | 0x7645f7 | 2 |
| 23 | 0x7645f8 | 0x7645ff | 2 |
| 24 | 0x764600 | 0x764617 | 6 |
| 25 | 0x764618 | 0x764653 | 15 |
| 26 | 0x764654 | 0x76467b | 10 |
| 27 | 0x76467c | 0x7646bb | 16 |
| 28 | 0x7646bc | 0x7646cb | 4 |
| 29 | 0x7646cc | 0x7646db | 4 |
| 30 | 0x7646dc | 0x7646e7 | 3 |
| 31 | 0x7646e8 | 0x76470f | 10 |
| 32 | 0x764710 | 0x764723 | 5 |
| 33 | 0x764724 | 0x764733 | 4 |
| 34 | 0x764734 | 0x76473f | 3 |
| 35 | 0x764740 | 0x764783 | 17 |
| 36 | 0x764784 | 0x76478f | 3 |
| 37 | 0x764790 | 0x7647f3 | 25 |
| 38 | 0x7647f4 | 0x764803 | 4 |
| 39 | 0x764804 | 0x764813 | 4 |
| 40 | 0x764814 | 0x76482f | 7 |
| 41 | 0x764830 | 0x764847 | 6 |
| 42 | 0x764848 | 0x764857 | 4 |
| 43 | 0x764858 | 0x76485f | 2 |
| 44 | 0x764860 | 0x76486b | 3 |
| 45 | 0x76486c | 0x76486f | 1 |
| 46 | 0x764870 | 0x764883 | 5 |
| 47 | 0x764884 | 0x764897 | 5 |
| 48 | 0x764898 | 0x7648d3 | 15 |
| 49 | 0x7648d4 | 0x764957 | 33 |
| 50 | 0x764958 | 0x764963 | 3 |
| 51 | 0x764964 | 0x76498f | 11 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 18 | 19 |
| 18 | 20 |
| 20 | 21 |
| 21 | 22 |
| 21 | 24 |
| 24 | 25 |
| 25 | 26 |
| 29 | 30 |
| 32 | 33 |
| 33 | 34 |
| 34 | 35 |
| 32 | 36 |
| 37 | 38 |
| 38 | 39 |
| 39 | 40 |
| 39 | 41 |
| 41 | 42 |
| 42 | 43 |
| 43 | 44 |
| 42 | 45 |
| 45 | 46 |
| 39 | 47 |
| 39 | 48 |
| 48 | 49 |
| 49 | 50 |
| 48 | 51 |
| 57 | 58 |
| 37 | 60 |
| 60 | 62 |
| 62 | 64 |
| 19 | 65 |
| 65 | 67 |
| 7 | 68 |
| 69 | 70 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CTaskComplexFollowPedFootsteps * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x326350, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4018, 8) |
| return | ['(const, 0x1, 4)', '(register, 0x4000,  |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31f9a0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0x1000038c, 8) |
| global_write | addr: (unique, 0x100003a4, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000f66, 8) |
| global_write | addr: (unique, 0x10000f76, 8) |
| global_write | addr: (unique, 0x1000045c, 8) |
| global_write | addr: (register, 0x40c8, 8) |
| call_arg | callee: (ram, 0x31ac20, 8) |
| call_arg | callee: (ram, 0x31ec90, 8) |
| call_arg | callee: (ram, 0x31ac20, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100010be, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (register, 0x40c8, 8) |
| call_arg | callee: (ram, 0x32b8a0, 8) |
| call_arg | callee: (ram, 0x32b8a0, 8) |
| global_write | addr: (unique, 0x10000724, 8) |
| global_write | addr: (unique, 0x10000f01, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |

## Call Graph

```mermaid
flowchart LR
    ControlSubTask["ControlSubTask"]
    IsAlive_callee["IsAlive"]
    ControlSubTask -->|"call"| IsAlive_callee
    None_callee[""]
    ControlSubTask --->|"indirect"| None_callee
    None_callee[""]
    ControlSubTask --->|"indirect"| None_callee
    None_callee[""]
    ControlSubTask --->|"indirect"| None_callee
    GetIsLineOfSightClear_callee["GetIsLineOfSightClear"]
    ControlSubTask -->|"call"| GetIsLineOfSightClear_callee
    None_callee[""]
    ControlSubTask --->|"indirect"| None_callee
    GetSimplestActiveTask_callee["GetSimplestActiveTask"]
    ControlSubTask -->|"call"| GetSimplestActiveTask_callee
    IsGoToTask_callee["IsGoToTask"]
    ControlSubTask -->|"call"| IsGoToTask_callee
    GetSimplestActiveTask_callee["GetSimplestActiveTask"]
    ControlSubTask -->|"call"| GetSimplestActiveTask_callee
    Normalise_callee["Normalise"]
    ControlSubTask -->|"call"| Normalise_callee
    Normalise_callee["Normalise"]
    ControlSubTask -->|"call"| Normalise_callee
    None_callee[""]
    ControlSubTask --->|"indirect"| None_callee
    None_callee[""]
    ControlSubTask --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsAlive` | `CPed` | `0x326350` | `0x7643e4` | No | Yes | IsAlive |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x7643f8` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x764428` | Yes | No |  |
| `(register, 0x4018, 8)` | `—` | `(register, 0x4018, 8)` | `0x764468` | Yes | No |  |
| `GetIsLineOfSightClear` | `CWorld` | `0x31f9a0` | `0x764504` | No | Yes | GetIsLineOfSightClear |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x764594` | Yes | No |  |
| `GetSimplestActiveTask` | `CTaskManager` | `0x31ac20` | `0x76466c` | No | Yes | GetSimplestActiveTask |
| `IsGoToTask` | `CTask` | `0x31ec90` | `0x764670` | No | Yes | IsGoToTask |
| `GetSimplestActiveTask` | `CTaskManager` | `0x31ac20` | `0x764684` | No | Yes | GetSimplestActiveTask |
| `Normalise` | `CVector` | `0x32b8a0` | `0x7647b8` | No | Yes | Normalise |
| `Normalise` | `CVector` | `0x32b8a0` | `0x7647c0` | No | Yes | Normalise |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x76483c` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x76494c` | Yes | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8842c0` | — | — | INDIRECTION | No | Yes |
| `0x900da8` | — | — | DATA | No | Yes |
| `0x93b5c0` | — | — | DATA | No | Yes |

## Class Context: `CTaskComplexFollowPedFootsteps`

```mermaid
classDiagram
    class CTaskComplexFollowPedFootsteps {
        CTaskComplex super_CTaskComplex
        CPed * m_pTargetPed
        uint32 m_LastTime
        uint32 m_LastLosTime
        CPointRoute * m_PointRoute
        CTaskComplexFollowPedFootsteps()
        CTaskComplexFollowPedFootsteps()
        virtual ~CTaskComplexFollowPedFootsteps()
        virtual ~CTaskComplexFollowPedFootsteps()
        virtual MakeAbortable()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93b550`
