# Function: `SetPedPosition`

> **Qualified Name:** `CTaskSimpleHoldEntity::SetPedPosition`

| Property | Value |
| -------- | ----- |
| **Address** | `0x75f618` |
| **Signature** | `bool SetPedPosition(CTaskSimpleHoldEntity * this, CPed * pPed)` |
| **Return Type** | `bool` |
| **Namespace** | `CTaskSimpleHoldEntity` |
| **Class** | `CTaskSimpleHoldEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 202 |
| **Body Range** | `0x75f618` .. `0x75f93f` |

## Function Metadata

**Comment:**

TaskSecondary.cpp:1002
DWARF DIE: 1066282
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool SetPedPosition(CTaskSimpleHoldEntity * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x75f618
 * Qualified namespace: CTaskSimpleHoldEntity
 * Class / struct (namespace): CTaskSimpleHoldEntity
 * Signature: bool SetPedPosition(CTaskSimpleHoldEntity * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: Multiply3x3 @ 0x31b400 | (global)
 * CALLEE: GetAnimHierarchyFromSkinClump @ 0x329320 | (global)
 * CALLEE: RpHAnimIDGetIndex @ 0x321740 | (global)
 * CALLEE: RpHAnimHierarchyGetMatrixArray @ 0x31fac0 | (global)
 * CALLEE: CMatrix @ 0x320cc0 | CMatrix
 * CALLEE: RotateZ @ 0x32b610 | CMatrix
 * CALLEE: AllocateMatrix @ 0x325610 | CPlaceable
 * CALLEE: UpdateMatrix @ 0x31a790 | CSimpleTransform
 * CALLEE: operator= @ 0x323730 | CMatrix
 * CALLEE: DropEntity @ 0x75ea94 | CTaskSimpleHoldEntity
 * CALLEE: RwV3dTransformPoints @ 0x331990 | (global)
 * CALLEE: UpdateMatrix @ 0x31eca0 | CMatrix
 * CALLEE: ~CMatrix @ 0x320820 | CMatrix
 * CALLEE: UpdateRwMatrix @ 0x323af0 | CMatrix
 * CALLEE: UpdateRwMatrix @ 0x326c20 | CSimpleTransform
 * CALLEE: UpdateRwFrame @ 0x329750 | CEntity
 * TYPE: CPed * | CPed
 * TYPE: CTaskSimpleHoldEntity * | CTaskSimpleHoldEntity
 * TYPE: /DWARF/batypes.h/RwV3d
pack()
Structure RwV3d {
   0   RwReal   4   x   ""
   4   RwReal   4   y   " | /DWARF/batypes.h/RwV3d
pack()
Structure RwV3d {
   0   RwReal   4   x   ""
   4   RwReal   4   y   ""
   8   RwReal   4   z   ""
}
Length: 12 Alignment: 4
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
 * TYPE: /DWARF/matrix.h/CMatrix
pack()
Structure CMatrix {
   0   float   4   xx   ""
   4   float   4   yx  | /DWARF/matrix.h/CMatrix
pack()
Structure CMatrix {
   0   float   4   xx   ""
   4   float   4   yx   ""
   8   float   4   zx   ""
   12   float   4   pad1   ""
   16   float   4   xy   ""
   20   float   4   yy   ""
   24   float   4   zy   ""
   28   float   4   pad2   ""
   32   float   4   xz   ""
   36   float   4   yz   ""
   40   float   4   zz   ""
   44   float   4   pad3   ""
   48   float   4   tx   ""
   52   float   4   ty   ""
   56   float   4   tz   ""
   60   float   4   pad4   ""
   64   RwMatrix *   8   m_pRwMat   ""
   72   uint32   4   m_owner   ""
}
Length: 80 Alignment: 8
 * TYPE: CEntity * | CEntity
 * TYPE: CMatrix * | CMatrix
 * TYPE: RpHAnimHierarchy * | RpHAnimHierarchy
 * TYPE: RwMatrix * | RwMatrix
 * TYPE: int | int
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: float | float
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: typedef RwReal float | typedef RwReal float
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskSecondary.cpp:1002
   DWARF DIE: 1066282
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool SetPedPosition(CTaskSimpleHoldEntity * this, CPed * pPed) */

bool __thiscall CTaskSimpleHoldEntity::SetPedPosition(CTaskSimpleHoldEntity *this,CPed *pPed)

{
  CSimpleTransform *pCVar1;
  RwReal RVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  RwInt32 RVar6;
  RpHAnimHierarchy *pRVar7;
  RwMatrix *pRVar8;
  CEntity *pCVar9;
  CMatrix *pCVar10;
  CVector CVar11;
  CMatrix local_90;
  RwV3d local_40;
  
  iVar5 = (*(this->super_CTaskSimple).super_CTask._vptr_CTask[5])();
  if (iVar5 == 0x134) {
    if (this->m_pAnim == (CAnimBlendAssociation *)0x0) {
      return false;
    }
    if (this->m_pAnim->m_fCurrentTime < *(float *)&this[1].super_CTaskSimple.super_CTask._vptr_CTask
       ) {
      return false;
    }
  }
  else {
    iVar5 = (*(this->super_CTaskSimple).super_CTask._vptr_CTask[5])(this);
    if (((iVar5 == 0x135) && (this->m_bIsFirstTime == false)) &&
       ((this->m_pAnim == (CAnimBlendAssociation *)0x0 ||
        (*(float *)&this[1].super_CTaskSimple.super_CTask._vptr_CTask <
         this->m_pAnim->m_fCurrentTime)))) {
      if (this->m_pHoldEntity == (CEntity *)0x0) {
        return false;
      }
      DropEntity(this,pPed,false);
      return false;
    }
  }
  pCVar9 = this->m_pHoldEntity;
  if (pCVar9 == (CEntity *)0x0) {
    (*(this->super_CTaskSimple).super_CTask._vptr_CTask[7])(this,pPed,1,0);
    return false;
  }
  pCVar9->m_nFlags =
       (CFlags)((ulong)pCVar9->m_nFlags & 0xffffffffffffff00 |
               (ulong)pCVar9->m_nFlags & 0x7f |
               ((ulong)(pPed->super_CPhysical).super_CEntity.m_nFlags >> 7 & 1) << 7);
  if (((byte)(pPed->m_nPedFlags).field_0x9 >> 2 & 1) == 0) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar10 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    pCVar9 = this->m_pHoldEntity;
    pCVar1 = &(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
    if (pCVar10 != (CMatrix *)0x0) {
      pCVar1 = (CSimpleTransform *)&pCVar10->tx;
    }
                    /* Begin: inline void SetPosition(CPlaceable * this, CVector * vec)
                       Begin: inline void SetPosition(CPlaceable * this, float x, float y, float z)
                        */
    pCVar10 = (pCVar9->super_CPlaceable).m_pMat;
    RVar2 = (pCVar1->m_translate).super_RwV3d.x;
    fVar3 = (pCVar1->m_translate).super_RwV3d.y;
    fVar4 = (pCVar1->m_translate).super_RwV3d.z;
  }
  else {
    if ((this->m_nOrientateFlags >> 4 & 1) == 0) {
                    /* Begin: lexical_block_6 - Disjoint
                       Unresolved local var: CVector vec@[???]
                       Unresolved local var: RpHAnimHierarchy * pHierarchy@[???]
                       Unresolved local var: int32 bone@[???]
                       Unresolved local var: CMatrix OrientateMat@[???]
                       Unresolved local var: RwMatrix * pMatrix@[???] */
      local_40.z = (this->m_vecAttachOffset).super_RwV3d.z;
      local_40.x = (this->m_vecAttachOffset).super_RwV3d.x;
      local_40.y = (this->m_vecAttachOffset).super_RwV3d.y;
      CVar11 = Multiply3x3((pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat,
                           (CVector *)&local_40);
      local_40.z = CVar11.super_RwV3d.z;
      local_40.y = CVar11.super_RwV3d.y;
      local_40.x = CVar11.super_RwV3d.x;
      pRVar7 = GetAnimHierarchyFromSkinClump
                         ((RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject);
      RVar6 = RpHAnimIDGetIndex(pRVar7,pPed->m_aPedFrames[this->m_nBoneId]->boneTag);
      pRVar8 = RpHAnimHierarchyGetMatrixArray(pRVar7);
                    /* Begin: inline void CVector(CVector * this, RwV3d * v) */
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
      local_40.y = pRVar8[RVar6].pos.y + local_40.y;
      local_40.x = pRVar8[RVar6].pos.x + local_40.x;
      local_40.z = pRVar8[RVar6].pos.z + local_40.z;
      CMatrix::CMatrix(&local_90,(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat);
      CMatrix::RotateZ(&local_90,this->m_fHeadingOffset);
      pCVar9 = this->m_pHoldEntity;
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
      pCVar10 = (pCVar9->super_CPlaceable).m_pMat;
      if (pCVar10 == (CMatrix *)0x0) {
        CPlaceable::AllocateMatrix(&pCVar9->super_CPlaceable);
        CSimpleTransform::UpdateMatrix
                  (&(pCVar9->super_CPlaceable).m_transform,(pCVar9->super_CPlaceable).m_pMat);
        pCVar10 = (pCVar9->super_CPlaceable).m_pMat;
      }
      CMatrix::operator=(pCVar10,&local_90);
      pCVar9 = this->m_pHoldEntity;
                    /* Begin: inline void SetPosition(CPlaceable * this, CVector * vec) */
                    /* Begin: inline void SetPosition(CPlaceable * this, float x, float y, float z)
                        */
      pCVar10 = (pCVar9->super_CPlaceable).m_pMat;
      if (pCVar10 == (CMatrix *)0x0) {
                    /* Begin: inline void SetTranslate(CSimpleTransform * this, float x, float y,
                       float z) */
        (pCVar9->super_CPlaceable).m_transform.m_translate.super_RwV3d.x = local_40.x;
        (pCVar9->super_CPlaceable).m_transform.m_translate.super_RwV3d.y = local_40.y;
        (pCVar9->super_CPlaceable).m_transform.m_translate.super_RwV3d.z = local_40.z;
      }
      else {
        pCVar10->tx = local_40.x;
        ((pCVar9->super_CPlaceable).m_pMat)->ty = local_40.y;
        ((pCVar9->super_CPlaceable).m_pMat)->tz = local_40.z;
      }
      CMatrix::~CMatrix(&local_90);
      goto LAB_0075f8f4;
    }
                    /* Begin: lexical_block_7
                       Unresolved local var: RpHAnimHierarchy * pHierarchy@[???]
                       Unresolved local var: int32 bone@[???]
                       Unresolved local var: RwMatrix * pMatrix@[???]
                       Unresolved local var: CVector vec@[???] */
    local_90.zx = (this->m_vecAttachOffset).super_RwV3d.z;
    local_90.xx = (this->m_vecAttachOffset).super_RwV3d.x;
    local_90.yx = (this->m_vecAttachOffset).super_RwV3d.y;
    pRVar7 = GetAnimHierarchyFromSkinClump
                       ((RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject);
    RVar6 = RpHAnimIDGetIndex(pRVar7,pPed->m_aPedFrames[this->m_nBoneId]->boneTag);
    pRVar8 = RpHAnimHierarchyGetMatrixArray(pRVar7);
    RwV3dTransformPoints((RwV3d *)&local_90,(RwV3d *)&local_90,1,pRVar8 + RVar6);
    pCVar9 = this->m_pHoldEntity;
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
    pCVar10 = (pCVar9->super_CPlaceable).m_pMat;
    if (pCVar10 == (CMatrix *)0x0) {
      CPlaceable::AllocateMatrix(&pCVar9->super_CPlaceable);
      CSimpleTransform::UpdateMatrix
                (&(pCVar9->super_CPlaceable).m_transform,(pCVar9->super_CPlaceable).m_pMat);
      pCVar10 = (pCVar9->super_CPlaceable).m_pMat;
    }
    CMatrix::UpdateMatrix(pCVar10,pRVar8 + RVar6);
    pCVar9 = this->m_pHoldEntity;
                    /* Begin: inline void SetPosition(CPlaceable * this, CVector * vec) */
                    /* Begin: inline void SetPosition(CPlaceable * this, float x, float y, float z)
                        */
    pCVar10 = (pCVar9->super_CPlaceable).m_pMat;
    RVar2 = local_90.xx;
    fVar3 = local_90.yx;
    fVar4 = local_90.zx;
  }
  if (pCVar10 == (CMatrix *)0x0) {
                    /* Begin: inline void SetTranslate(CSimpleTransform * this, float x, float y,
                       float z) */
    (pCVar9->super_CPlaceable).m_transform.m_translate.super_RwV3d.x = RVar2;
    (pCVar9->super_CPlaceable).m_transform.m_translate.super_RwV3d.y = fVar3;
    (pCVar9->super_CPlaceable).m_transform.m_translate.super_RwV3d.z = fVar4;
  }
  else {
    pCVar10->tx = RVar2;
    ((pCVar9->super_CPlaceable).m_pMat)->ty = fVar3;
    ((pCVar9->super_CPlaceable).m_pMat)->tz = fVar4;
  }
LAB_0075f8f4:
  pCVar9 = this->m_pHoldEntity;
                    /* Begin: inline void UpdateRwMatrix(CEntity * this) */
  if (pCVar9->m_pRwObject != (RwObject *)0x0) {
                    /* Begin: lexical_block_8_0
                       Unresolved local var: RwMatrix * pRwMatrix@[???] */
    pCVar10 = (pCVar9->super_CPlaceable).m_pMat;
    pRVar8 = (RwMatrix *)((long)pCVar9->m_pRwObject->parent + 0x20);
    if (pCVar10 == (CMatrix *)0x0) {
      CSimpleTransform::UpdateRwMatrix(&(pCVar9->super_CPlaceable).m_transform,pRVar8);
    }
    else {
      CMatrix::UpdateRwMatrix(pCVar10,pRVar8);
    }
  }
  CEntity::UpdateRwFrame(this->m_pHoldEntity);
  return true;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x75f618` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x75f618` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x75f618` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x75f618` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x75f618` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x75f618` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x75f630` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000936, 8)` | Load value from memory address |
| 7 | `0x75f630` | **PTRSUB** | `(unique, 0x100001ae, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x75f630` | **PTRSUB** | `(unique, 0x100008e6, 8)` | `(unique, 0x100001ae, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x75f630` | **PTRSUB** | `(unique, 0x10000936, 8)` | `(unique, 0x100008e6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x75f638` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 11 | `0x75f638` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x75f63c` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 13 | `0x75f63c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x75f63c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x75f63c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x75f63c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x75f640` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x134, 4)` | Integer equality comparison (==) |
| 18 | `0x75f644` | **CBRANCH** | `` | `(ram, 0x75f664, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 19 | `0x75f648` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 20 | `0x75f648` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x75f64c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 22 | `0x75f64c` | **CBRANCH** | `` | `(ram, 0x75f704, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 23 | `0x75f650` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 24 | `0x75f650` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x75f654` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000a1b, 8)` | Load value from memory address |
| 26 | `0x75f654` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x58, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x75f654` | **PTRSUB** | `(unique, 0x100001ce, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x75f654` | **PTRSUB** | `(unique, 0x100008ee, 8)` | `(unique, 0x100001ce, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x75f654` | **PTRSUB** | `(unique, 0x1000093e, 8)` | `(unique, 0x100008ee, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x75f654` | **CAST** | `(unique, 0x10000a1b, 8)` | `(unique, 0x1000093e, 8)` | Type cast without changing bit representation |
| 31 | `0x75f658` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 32 | `0x75f65c` | **CBRANCH** | `` | `(ram, 0x75f684, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 33 | `0x75f664` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000946, 8)` | Load value from memory address |
| 34 | `0x75f664` | **PTRSUB** | `(unique, 0x100001d6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x75f664` | **PTRSUB** | `(unique, 0x100008f6, 8)` | `(unique, 0x100001d6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x75f664` | **PTRSUB** | `(unique, 0x10000946, 8)` | `(unique, 0x100008f6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x75f66c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 38 | `0x75f66c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 39 | `0x75f670` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 40 | `0x75f670` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x22e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x75f670` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x75f670` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x22e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x75f670` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x75f674` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x135, 4)` | Integer equality comparison (==) |
| 45 | `0x75f678` | **CBRANCH** | `` | `(ram, 0x75f684, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 46 | `0x75f67c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 47 | `0x75f67c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x49, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x75f680` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 49 | `0x75f680` | **CBRANCH** | `` | `(ram, 0x75f808, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 50 | `0x75f684` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 51 | `0x75f684` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x75f684` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x75f684` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x75f684` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x75f684` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x75f688` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 57 | `0x75f688` | **CBRANCH** | `` | `(ram, 0x75f6e8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 58 | `0x75f68c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 59 | `0x75f68c` | **PTRSUB** | `(unique, 0x100001ee, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x75f68c` | **PTRSUB** | `(unique, 0x100001fe, 8)` | `(unique, 0x100001ee, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x75f68c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001fe, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x75f690` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 63 | `0x75f690` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x75f694` | **INT_RIGHT** | `(register, 0x4048, 8)` | `(unique, 0x10000a23, 8), (const, 0x7, 8)` | Unsigned (logical) right bit shift |
| 65 | `0x75f694` | **CAST** | `(unique, 0x10000a23, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 66 | `0x75f698` | **INT_LEFT** | `(unique, 0x29400, 8)` | `(unique, 0x1000012d, 8), (const, 0x7, 8)` | Left bit shift |
| 67 | `0x75f698` | **INT_AND** | `(unique, 0x29800, 8)` | `(unique, 0x10000a2b, 8), (const, 0xffffffffffffff00, 8)` | Bitwise AND |
| 68 | `0x75f698` | **INT_OR** | `(unique, 0x29900, 8)` | `(unique, 0x10000111, 8), (unique, 0x29400, 8)` | Bitwise OR |
| 69 | `0x75f698` | **INT_OR** | `(register, 0x4050, 8)` | `(unique, 0x29800, 8), (unique, 0x29900, 8)` | Bitwise OR |
| 70 | `0x75f698` | **INT_AND** | `(unique, 0x10000111, 8)` | `(unique, 0x10000a33, 8), (const, 0x7f, 8)` | Bitwise AND |
| 71 | `0x75f698` | **INT_AND** | `(unique, 0x1000012d, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Bitwise AND |
| 72 | `0x75f698` | **CAST** | `(unique, 0x10000a2b, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 73 | `0x75f698` | **CAST** | `(unique, 0x10000a33, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 74 | `0x75f69c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000a3b, 8)` | Store value to memory address |
| 75 | `0x75f69c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x75f69c` | **CAST** | `(unique, 0x10000a3b, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 77 | `0x75f6a0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 78 | `0x75f6a0` | **PTRSUB** | `(unique, 0x10000226, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x75f6a0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000226, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x75f6a4` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000122, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 81 | `0x75f6a4` | **CBRANCH** | `` | `(ram, 0x75f70c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 82 | `0x75f6a4` | **INT_RIGHT** | `(unique, 0x10000121, 1)` | `(unique, 0x10000a43, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 83 | `0x75f6a4` | **INT_AND** | `(unique, 0x10000122, 1)` | `(unique, 0x10000121, 1), (const, 0x1, 1)` | Bitwise AND |
| 84 | `0x75f6a4` | **CAST** | `(unique, 0x10000a43, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 85 | `0x75f6a8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 86 | `0x75f6a8` | **PTRSUB** | `(unique, 0x1000023e, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x75f6a8` | **PTRSUB** | `(unique, 0x1000024e, 8)` | `(unique, 0x1000023e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x75f6a8` | **PTRSUB** | `(unique, 0x1000025e, 8)` | `(unique, 0x1000024e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x75f6a8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000025e, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x75f6ac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 91 | `0x75f6ac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x75f6b0` | **PTRSUB** | `(unique, 0x1000027e, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x75f6b0` | **PTRSUB** | `(unique, 0x1000028e, 8)` | `(unique, 0x1000027e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x75f6b0` | **PTRSUB** | `(unique, 0x1000029e, 8)` | `(unique, 0x1000028e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x75f6b0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000029e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x75f6b4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x75f6b8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 98 | `0x75f6bc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 99 | `0x75f6bc` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100009f7, 8), (unique, 0x100009ff, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 100 | `0x75f6bc` | **COPY** | `(unique, 0x100009f7, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 101 | `0x75f6bc` | **COPY** | `(unique, 0x100009ff, 8)` | `(unique, 0x10000a7c, 8)` | Direct copy/assignment of a value |
| 102 | `0x75f6bc` | **CAST** | `(unique, 0x10000a7c, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 103 | `0x75f6c0` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 104 | `0x75f6c0` | **PTRSUB** | `(unique, 0x100002be, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x75f6c0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002be, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x75f6c4` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000094e, 8)` | Load value from memory address |
| 107 | `0x75f6c4` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 108 | `0x75f6c4` | **PTRSUB** | `(unique, 0x100002d6, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x75f6c4` | **PTRSUB** | `(unique, 0x100002de, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x75f6c4` | **PTRSUB** | `(unique, 0x100002ee, 8)` | `(unique, 0x100002de, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x75f6c4` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(unique, 0x100002ee, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x75f6c4` | **PTRSUB** | `(unique, 0x100008fe, 8)` | `(unique, 0x100002d6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x75f6c4` | **PTRSUB** | `(unique, 0x1000094e, 8)` | `(unique, 0x100008fe, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x75f6c8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 115 | `0x75f6c8` | **PTRSUB** | `(unique, 0x10000306, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x75f6c8` | **PTRSUB** | `(unique, 0x10000316, 8)` | `(unique, 0x10000306, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x75f6c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000316, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x75f6d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x1000015a, 4)` | Store value to memory address |
| 119 | `0x75f6d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000151, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x75f6d4` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 121 | `0x75f6d4` | **PTRSUB** | `(unique, 0x10000336, 8)` | `(unique, 0x10000149, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x75f6d4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000336, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x75f6d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x1000015e, 4)` | Store value to memory address |
| 124 | `0x75f6d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4058, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x75f6dc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 126 | `0x75f6dc` | **PTRSUB** | `(unique, 0x10000356, 8)` | `(unique, 0x10000149, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x75f6dc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000356, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x75f6e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x1000016a, 4)` | Store value to memory address |
| 129 | `0x75f6e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x75f6e4` | **BRANCH** | `` | `(ram, 0x75f8f4, 1)` | Unconditional jump to target address |
| 131 | `0x75f6e8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000956, 8)` | Load value from memory address |
| 132 | `0x75f6e8` | **PTRSUB** | `(unique, 0x10000376, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x75f6e8` | **PTRSUB** | `(unique, 0x10000906, 8)` | `(unique, 0x10000376, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x75f6e8` | **PTRSUB** | `(unique, 0x10000956, 8)` | `(unique, 0x10000906, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x75f6f8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 136 | `0x75f6f8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 137 | `0x75f700` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 138 | `0x75f70c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 139 | `0x75f70c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x25, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x75f710` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000124, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 141 | `0x75f710` | **CBRANCH** | `` | `(ram, 0x75f840, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 142 | `0x75f710` | **INT_RIGHT** | `(unique, 0x10000123, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 143 | `0x75f710` | **INT_AND** | `(unique, 0x10000124, 1)` | `(unique, 0x10000123, 1), (const, 0x1, 1)` | Bitwise AND |
| 144 | `0x75f714` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 145 | `0x75f714` | **PTRSUB** | `(unique, 0x10000386, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x75f714` | **PTRSUB** | `(unique, 0x10000396, 8)` | `(unique, 0x10000386, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x75f714` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000396, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x75f718` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x75f720` | **PTRSUB** | `(unique, 0x10000997, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x75f720` | **PTRSUB** | `(unique, 0x1000099f, 8)` | `(unique, 0x10000997, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x75f720` | **PTRSUB** | `(unique, 0x100009a7, 8)` | `(unique, 0x1000099f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x75f720` | **PTRSUB** | `(unique, 0x100009af, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x75f720` | **PTRSUB** | `(unique, 0x100009b7, 8)` | `(unique, 0x100009af, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x75f720` | **PTRSUB** | `(unique, 0x100009bf, 8)` | `(unique, 0x100009b7, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x75f720` | **PIECE** | `(register, 0x4040, 8)` | `(register, 0x4044, 4), (register, 0x4040, 4)` | Concatenate two values into a larger one |
| 156 | `0x75f720` | **LOAD** | `(register, 0x4040, 4)` | `(const, 0x1b1, 4), (unique, 0x100009a7, 8)` | Load value from memory address |
| 157 | `0x75f720` | **LOAD** | `(register, 0x4044, 4)` | `(const, 0x1b1, 4), (unique, 0x100009bf, 8)` | Load value from memory address |
| 158 | `0x75f728` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 159 | `0x75f728` | **PTRSUB** | `(unique, 0x100003c6, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x75f728` | **PTRSUB** | `(unique, 0x100003d6, 8)` | `(unique, 0x100003c6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x75f728` | **PTRSUB** | `(unique, 0x100003e6, 8)` | `(unique, 0x100003d6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x75f728` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003e6, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x75f72c` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31b400, 8), (register, 0x4000, 8), (unique, 0x10000a44, 8)` | Direct function call |
| 164 | `0x75f72c` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 165 | `0x75f72c` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 166 | `0x75f72c` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 167 | `0x75f72c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x75f72c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x75f72c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(register, 0x4040, 8), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x75f72c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x48f00, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x75f72c` | **CAST** | `(unique, 0x10000a44, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 172 | `0x75f738` | **LOAD** | `(unique, 0x10000a4c, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 173 | `0x75f738` | **PTRSUB** | `(unique, 0x100003fe, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x75f738` | **PTRSUB** | `(unique, 0x1000040e, 8)` | `(unique, 0x100003fe, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x75f738` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000040e, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x75f738` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000a4c, 8)` | Type cast without changing bit representation |
| 177 | `0x75f73c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x329320, 8), (register, 0x4000, 8)` | Direct function call |
| 178 | `0x75f73c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x75f73c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x75f73c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(register, 0x5040, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x75f73c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(register, 0x5000, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x75f73c` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(register, 0x5020, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x75f740` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 184 | `0x75f740` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 185 | `0x75f740` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x75f74c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 187 | `0x75f74c` | **PTRSUB** | `(unique, 0x1000043e, 8)` | `(register, 0x4008, 8), (const, 0x598, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x75f74c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000043e, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 189 | `0x75f750` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 190 | `0x75f750` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x75f754` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x321740, 8), (register, 0x4000, 8), (unique, 0x48f00, 4)` | Direct function call |
| 192 | `0x75f754` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x75f754` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x75f754` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x75f754` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x75f754` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x75f760` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31fac0, 8), (register, 0x4000, 8)` | Direct function call |
| 198 | `0x75f760` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x75f760` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x75f760` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x75f760` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x75f760` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x75f764` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 204 | `0x75f764` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 205 | `0x75f764` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 206 | `0x75f770` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000496, 8)` | Load value from memory address |
| 207 | `0x75f770` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 208 | `0x75f770` | **PTRADD** | `(unique, 0x10000486, 8)` | `(register, 0x4000, 8), (register, 0x4040, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 209 | `0x75f770` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000486, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x75f770` | **PTRSUB** | `(unique, 0x10000496, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x75f770` | **PTRADD** | `(unique, 0x1000049e, 8)` | `(register, 0x4000, 8), (register, 0x4040, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 212 | `0x75f770` | **PTRSUB** | `(unique, 0x100004a6, 8)` | `(unique, 0x1000049e, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x75f770` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100004a6, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x75f774` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 215 | `0x75f774` | **PTRADD** | `(unique, 0x100004be, 8)` | `(register, 0x4000, 8), (register, 0x4040, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 216 | `0x75f774` | **PTRSUB** | `(unique, 0x100004c6, 8)` | `(unique, 0x100004be, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x75f774` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004c6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 218 | `0x75f77c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (stack, 0xffffffffffffffc0, 4)` | Floating-point addition |
| 219 | `0x75f788` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (stack, 0xffffffffffffffc4, 4)` | Floating-point addition |
| 220 | `0x75f78c` | **PIECE** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc0, 4)` | Concatenate two values into a larger one |
| 221 | `0x75f78c` | **COPY** | `(stack, 0xffffffffffffffc4, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 222 | `0x75f78c` | **COPY** | `(stack, 0xffffffffffffffc0, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 223 | `0x75f794` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (stack, 0xffffffffffffffc8, 4)` | Floating-point addition |
| 224 | `0x75f79c` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 225 | `0x75f79c` | **PTRSUB** | `(unique, 0x100004de, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x75f79c` | **PTRSUB** | `(unique, 0x100004ee, 8)` | `(unique, 0x100004de, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 227 | `0x75f79c` | **PTRSUB** | `(unique, 0x100004fe, 8)` | `(unique, 0x100004ee, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 228 | `0x75f79c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100004fe, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 229 | `0x75f7a0` | **CALL** | `` | `(ram, 0x320cc0, 8), (register, 0x8, 8), (register, 0x4008, 8)` | Direct function call |
| 230 | `0x75f7a0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x75f7a0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x75f7a0` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x75f7a0` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(register, 0x5000, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x75f7a4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 235 | `0x75f7a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x75f7ac` | **CALL** | `` | `(ram, 0x32b610, 8), (register, 0x8, 8), (register, 0x5000, 4)` | Direct function call |
| 237 | `0x75f7ac` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x75f7ac` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x75f7ac` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x75f7ac` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x75f7b0` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 242 | `0x75f7b0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 243 | `0x75f7b4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 244 | `0x75f7b4` | **PTRSUB** | `(unique, 0x10000526, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 245 | `0x75f7b4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000526, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 246 | `0x75f7b8` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 247 | `0x75f7b8` | **CBRANCH** | `` | `(ram, 0x75f7d4, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 248 | `0x75f7c0` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x10000a54, 8)` | Direct function call |
| 249 | `0x75f7c0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x75f7c0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x75f7c0` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x75f7c0` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x75f7c0` | **PTRSUB** | `(unique, 0x10000a54, 8)` | `(register, 0x40a0, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 254 | `0x75f7c4` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 255 | `0x75f7c4` | **PTRSUB** | `(unique, 0x1000053e, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 256 | `0x75f7c4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000053e, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 257 | `0x75f7c8` | **PTRSUB** | `(unique, 0x10000556, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 258 | `0x75f7c8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000556, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 259 | `0x75f7cc` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 260 | `0x75f7cc` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x75f7cc` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x75f7cc` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x75f7cc` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x75f7d0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 265 | `0x75f7d0` | **PTRSUB** | `(unique, 0x1000056e, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 266 | `0x75f7d0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000056e, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 267 | `0x75f7d4` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 268 | `0x75f7d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 269 | `0x75f7d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 270 | `0x75f7d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 271 | `0x75f7d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 272 | `0x75f7d8` | **CALL** | `` | `(ram, 0x323730, 8), (register, 0x4000, 8), (register, 0x8, 8)` | Direct function call |
| 273 | `0x75f7d8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x75f7d8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x75f7d8` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x75f7d8` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x75f7dc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 278 | `0x75f7dc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 279 | `0x75f7e0` | **SUBPIECE** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 280 | `0x75f7e0` | **SUBPIECE** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 281 | `0x75f7e8` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 282 | `0x75f7e8` | **PTRSUB** | `(unique, 0x1000058e, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 283 | `0x75f7e8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000058e, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 284 | `0x75f7ec` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 285 | `0x75f7ec` | **CBRANCH** | `` | `(ram, 0x75f8e4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 286 | `0x75f7f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffc0, 4)` | Store value to memory address |
| 287 | `0x75f7f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4060, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 288 | `0x75f7f4` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 289 | `0x75f7f4` | **PTRSUB** | `(unique, 0x100005ae, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 290 | `0x75f7f4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100005ae, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 291 | `0x75f7f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffc4, 4)` | Store value to memory address |
| 292 | `0x75f7f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4058, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 293 | `0x75f7fc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 294 | `0x75f7fc` | **PTRSUB** | `(unique, 0x100005ce, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 295 | `0x75f7fc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100005ce, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 296 | `0x75f800` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffc8, 4)` | Store value to memory address |
| 297 | `0x75f800` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 298 | `0x75f804` | **BRANCH** | `` | `(ram, 0x75f8ec, 1)` | Unconditional jump to target address |
| 299 | `0x75f808` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 300 | `0x75f808` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 301 | `0x75f80c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 302 | `0x75f80c` | **CBRANCH** | `` | `(ram, 0x75f820, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 303 | `0x75f810` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 304 | `0x75f810` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 305 | `0x75f814` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000a13, 8)` | Load value from memory address |
| 306 | `0x75f814` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x58, 8)` | Pointer arithmetic with element-size scaling |
| 307 | `0x75f814` | **PTRSUB** | `(unique, 0x10000606, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 308 | `0x75f814` | **PTRSUB** | `(unique, 0x10000916, 8)` | `(unique, 0x10000606, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 309 | `0x75f814` | **PTRSUB** | `(unique, 0x1000095e, 8)` | `(unique, 0x10000916, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 310 | `0x75f814` | **CAST** | `(unique, 0x10000a13, 8)` | `(unique, 0x1000095e, 8)` | Type cast without changing bit representation |
| 311 | `0x75f81c` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 312 | `0x75f81c` | **CBRANCH** | `` | `(ram, 0x75f684, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 313 | `0x75f820` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 314 | `0x75f820` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 315 | `0x75f824` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 316 | `0x75f824` | **CBRANCH** | `` | `(ram, 0x75f704, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 317 | `0x75f834` | **CALL** | `` | `(ram, 0x75ea94, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 318 | `0x75f840` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 319 | `0x75f840` | **PTRSUB** | `(unique, 0x10000616, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 320 | `0x75f840` | **PTRSUB** | `(unique, 0x10000626, 8)` | `(unique, 0x10000616, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 321 | `0x75f840` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000626, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 322 | `0x75f848` | **PTRSUB** | `(unique, 0x100009c7, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 323 | `0x75f848` | **PTRSUB** | `(unique, 0x100009cf, 8)` | `(unique, 0x100009c7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 324 | `0x75f848` | **PTRSUB** | `(unique, 0x100009d7, 8)` | `(unique, 0x100009cf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 325 | `0x75f848` | **PTRSUB** | `(unique, 0x100009df, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 326 | `0x75f848` | **PTRSUB** | `(unique, 0x100009e7, 8)` | `(unique, 0x100009df, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 327 | `0x75f848` | **PTRSUB** | `(unique, 0x100009ef, 8)` | `(unique, 0x100009e7, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 328 | `0x75f848` | **PIECE** | `(register, 0x4040, 8)` | `(register, 0x4044, 4), (register, 0x4040, 4)` | Concatenate two values into a larger one |
| 329 | `0x75f848` | **LOAD** | `(register, 0x4040, 4)` | `(const, 0x1b1, 4), (unique, 0x100009d7, 8)` | Load value from memory address |
| 330 | `0x75f848` | **LOAD** | `(register, 0x4044, 4)` | `(const, 0x1b1, 4), (unique, 0x100009ef, 8)` | Load value from memory address |
| 331 | `0x75f850` | **LOAD** | `(unique, 0x10000a5c, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 332 | `0x75f850` | **PTRSUB** | `(unique, 0x1000064e, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 333 | `0x75f850` | **PTRSUB** | `(unique, 0x1000065e, 8)` | `(unique, 0x1000064e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 334 | `0x75f850` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000065e, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 335 | `0x75f850` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000a5c, 8)` | Type cast without changing bit representation |
| 336 | `0x75f854` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x329320, 8), (register, 0x4000, 8)` | Direct function call |
| 337 | `0x75f854` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(register, 0x4040, 8), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x75f854` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(unique, 0x48f00, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x75f854` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x75f854` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x75f858` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 342 | `0x75f858` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 343 | `0x75f858` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 344 | `0x75f860` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 345 | `0x75f860` | **PTRSUB** | `(unique, 0x1000068e, 8)` | `(register, 0x4008, 8), (const, 0x598, 8)` | Pointer subtraction or struct field offset access |
| 346 | `0x75f860` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000068e, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 347 | `0x75f868` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 348 | `0x75f868` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 349 | `0x75f86c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x321740, 8), (register, 0x4000, 8), (unique, 0x48f00, 4)` | Direct function call |
| 350 | `0x75f86c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x75f86c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x75f86c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x75f86c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x75f878` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31fac0, 8), (register, 0x4000, 8)` | Direct function call |
| 355 | `0x75f878` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x75f878` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x75f878` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x75f878` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x75f87c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 360 | `0x75f880` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (register, 0x4040, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 361 | `0x75f894` | **CALL** | `` | `(ram, 0x331990, 8), (unique, 0x10000a64, 8), (unique, 0x10000a6c, 8),...` | Direct function call |
| 362 | `0x75f894` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x75f894` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x75f894` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x75f894` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x75f894` | **CAST** | `(unique, 0x10000a64, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 367 | `0x75f894` | **CAST** | `(unique, 0x10000a6c, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 368 | `0x75f898` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 369 | `0x75f898` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 370 | `0x75f89c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 371 | `0x75f89c` | **PTRSUB** | `(unique, 0x100006b6, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 372 | `0x75f89c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100006b6, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 373 | `0x75f8a0` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 374 | `0x75f8a0` | **CBRANCH** | `` | `(ram, 0x75f8bc, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 375 | `0x75f8a8` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x10000a74, 8)` | Direct function call |
| 376 | `0x75f8a8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x75f8a8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x75f8a8` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x75f8a8` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x75f8a8` | **PTRSUB** | `(unique, 0x10000a74, 8)` | `(register, 0x40a8, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 381 | `0x75f8ac` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 382 | `0x75f8ac` | **PTRSUB** | `(unique, 0x100006ce, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 383 | `0x75f8ac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100006ce, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 384 | `0x75f8b0` | **PTRSUB** | `(unique, 0x100006e6, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 385 | `0x75f8b0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100006e6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 386 | `0x75f8b4` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 387 | `0x75f8b4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x75f8b4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x75f8b4` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x75f8b4` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x75f8b8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 392 | `0x75f8b8` | **PTRSUB** | `(unique, 0x100006fe, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 393 | `0x75f8b8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100006fe, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 394 | `0x75f8bc` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 395 | `0x75f8bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 396 | `0x75f8bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 397 | `0x75f8bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 398 | `0x75f8bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 399 | `0x75f8c0` | **CALL** | `` | `(ram, 0x31eca0, 8), (register, 0x4000, 8), (unique, 0x24100, 8)` | Direct function call |
| 400 | `0x75f8c0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x75f8c0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x75f8c0` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x75f8c0` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x75f8c4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 405 | `0x75f8c4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 406 | `0x75f8c8` | **SUBPIECE** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 407 | `0x75f8c8` | **SUBPIECE** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff70, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 408 | `0x75f8d0` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 409 | `0x75f8d0` | **PTRSUB** | `(unique, 0x1000071e, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 410 | `0x75f8d0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000071e, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 411 | `0x75f8d4` | **INT_EQUAL** | `(unique, 0x10000159, 1)` | `(unique, 0x10000151, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 412 | `0x75f8d4` | **CBRANCH** | `` | `(ram, 0x75f6d0, 1), (unique, 0x10000159, 1)` | Conditional branch based on boolean condition |
| 413 | `0x75f8d4` | **MULTIEQUAL** | `(unique, 0x10000149, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 414 | `0x75f8d4` | **MULTIEQUAL** | `(unique, 0x10000151, 8)` | `(register, 0x4060, 8), (register, 0x4060, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 415 | `0x75f8d4` | **MULTIEQUAL** | `(unique, 0x1000015a, 4)` | `(unique, 0x10000a07, 4), (unique, 0x47c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 416 | `0x75f8d4` | **MULTIEQUAL** | `(unique, 0x1000015e, 4)` | `(unique, 0x10000a0b, 4), (unique, 0x48000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 417 | `0x75f8d4` | **MULTIEQUAL** | `(unique, 0x10000162, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 418 | `0x75f8d4` | **MULTIEQUAL** | `(unique, 0x1000016a, 4)` | `(unique, 0x10000a0f, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 419 | `0x75f8d4` | **MULTIEQUAL** | `(unique, 0x1000016e, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 420 | `0x75f8d4` | **MULTIEQUAL** | `(unique, 0x10000172, 8)` | `(stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 421 | `0x75f8d4` | **MULTIEQUAL** | `(unique, 0x1000017a, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 422 | `0x75f8d4` | **COPY** | `(unique, 0x10000a07, 4)` | `(stack, 0xffffffffffffff70, 4)` | Direct copy/assignment of a value |
| 423 | `0x75f8d4` | **COPY** | `(unique, 0x10000a0b, 4)` | `(stack, 0xffffffffffffff74, 4)` | Direct copy/assignment of a value |
| 424 | `0x75f8d4` | **COPY** | `(unique, 0x10000a0f, 4)` | `(stack, 0xffffffffffffff78, 4)` | Direct copy/assignment of a value |
| 425 | `0x75f8d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000966, 8), (unique, 0x1000015a, 4)` | Store value to memory address |
| 426 | `0x75f8d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x1000015e, 4)` | Store value to memory address |
| 427 | `0x75f8d8` | **PTRSUB** | `(unique, 0x10000736, 8)` | `(unique, 0x10000149, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 428 | `0x75f8d8` | **PTRSUB** | `(unique, 0x10000746, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 429 | `0x75f8d8` | **PTRSUB** | `(unique, 0x1000074e, 8)` | `(unique, 0x10000149, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 430 | `0x75f8d8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000736, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 431 | `0x75f8d8` | **PTRSUB** | `(unique, 0x10000766, 8)` | `(unique, 0x1000074e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 432 | `0x75f8d8` | **PTRSUB** | `(unique, 0x10000776, 8)` | `(unique, 0x10000766, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 433 | `0x75f8d8` | **PTRSUB** | `(unique, 0x10000786, 8)` | `(unique, 0x10000776, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 434 | `0x75f8d8` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x10000786, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 435 | `0x75f8d8` | **PTRSUB** | `(unique, 0x10000926, 8)` | `(unique, 0x10000746, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 436 | `0x75f8d8` | **PTRSUB** | `(unique, 0x10000966, 8)` | `(unique, 0x10000926, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 437 | `0x75f8dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x1000016a, 4)` | Store value to memory address |
| 438 | `0x75f8dc` | **PTRSUB** | `(unique, 0x1000079e, 8)` | `(unique, 0x10000149, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 439 | `0x75f8dc` | **PTRSUB** | `(unique, 0x100007ae, 8)` | `(unique, 0x1000079e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 440 | `0x75f8dc` | **PTRSUB** | `(unique, 0x100007be, 8)` | `(unique, 0x100007ae, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 441 | `0x75f8dc` | **PTRSUB** | `(unique, 0x100007ce, 8)` | `(unique, 0x100007be, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 442 | `0x75f8dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100007ce, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 443 | `0x75f8e0` | **BRANCH** | `` | `(ram, 0x75f8f4, 1)` | Unconditional jump to target address |
| 444 | `0x75f8e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000096e, 8), (stack, 0xffffffffffffffc...` | Store value to memory address |
| 445 | `0x75f8e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (stack, 0xffffffffffffffc4, 4)` | Store value to memory address |
| 446 | `0x75f8e4` | **PTRSUB** | `(unique, 0x100007e6, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 447 | `0x75f8e4` | **PTRSUB** | `(unique, 0x100007f6, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 448 | `0x75f8e4` | **PTRSUB** | `(unique, 0x100007fe, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 449 | `0x75f8e4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100007e6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 450 | `0x75f8e4` | **PTRSUB** | `(unique, 0x10000816, 8)` | `(unique, 0x100007fe, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 451 | `0x75f8e4` | **PTRSUB** | `(unique, 0x10000826, 8)` | `(unique, 0x10000816, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 452 | `0x75f8e4` | **PTRSUB** | `(unique, 0x10000836, 8)` | `(unique, 0x10000826, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 453 | `0x75f8e4` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x10000836, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 454 | `0x75f8e4` | **PTRSUB** | `(unique, 0x1000092e, 8)` | `(unique, 0x100007f6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 455 | `0x75f8e4` | **PTRSUB** | `(unique, 0x1000096e, 8)` | `(unique, 0x1000092e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 456 | `0x75f8e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffc8, 4)` | Store value to memory address |
| 457 | `0x75f8e8` | **PTRSUB** | `(unique, 0x1000084e, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 458 | `0x75f8e8` | **PTRSUB** | `(unique, 0x1000085e, 8)` | `(unique, 0x1000084e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 459 | `0x75f8e8` | **PTRSUB** | `(unique, 0x1000086e, 8)` | `(unique, 0x1000085e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 460 | `0x75f8e8` | **PTRSUB** | `(unique, 0x1000087e, 8)` | `(unique, 0x1000086e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 461 | `0x75f8e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000087e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 462 | `0x75f8f0` | **CALL** | `` | `(ram, 0x320820, 8), (register, 0x8, 8)` | Direct function call |
| 463 | `0x75f8f0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x75f8f0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x75f8f0` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x75f8f0` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x75f8f4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 468 | `0x75f8f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(unique, 0x10000162, 8), (unique, 0x10000162, 8), (stack, 0xfffffffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 469 | `0x75f8f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(unique, 0x1000016e, 4), (unique, 0x1000016e, 4), (stack, 0xfffffffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 470 | `0x75f8f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 8)` | `(unique, 0x10000172, 8), (unique, 0x10000172, 8), (stack, 0xfffffffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 471 | `0x75f8f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x1000017a, 4), (unique, 0x1000017a, 4), (stack, 0xfffffffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 472 | `0x75f8f4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 473 | `0x75f8f8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 474 | `0x75f8f8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 475 | `0x75f8fc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 476 | `0x75f8fc` | **CBRANCH** | `` | `(ram, 0x75f920, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 477 | `0x75f900` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 478 | `0x75f900` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 479 | `0x75f904` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 480 | `0x75f904` | **PTRSUB** | `(unique, 0x100008ae, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 481 | `0x75f904` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100008ae, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 482 | `0x75f908` | **INT_ADD** | `(unique, 0x10000a8c, 8)` | `(unique, 0x10000a84, 8), (const, 0x20, 8)` | Integer addition |
| 483 | `0x75f908` | **CAST** | `(unique, 0x10000a84, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 484 | `0x75f908` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000a8c, 8)` | Type cast without changing bit representation |
| 485 | `0x75f90c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 486 | `0x75f90c` | **CBRANCH** | `` | `(ram, 0x75f918, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 487 | `0x75f910` | **CALL** | `` | `(ram, 0x323af0, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 488 | `0x75f910` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 489 | `0x75f910` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 490 | `0x75f910` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 491 | `0x75f910` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 492 | `0x75f914` | **BRANCH** | `` | `(ram, 0x75f920, 1)` | Unconditional jump to target address |
| 493 | `0x75f918` | **PTRSUB** | `(unique, 0x100008c6, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 494 | `0x75f918` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100008c6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 495 | `0x75f91c` | **CALL** | `` | `(ram, 0x326c20, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 496 | `0x75f91c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x75f91c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x75f91c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x75f91c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 500 | `0x75f920` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 501 | `0x75f920` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 502 | `0x75f920` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 503 | `0x75f920` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 504 | `0x75f920` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 505 | `0x75f920` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 506 | `0x75f924` | **CALL** | `` | `(ram, 0x329750, 8), (register, 0x4000, 8)` | Direct function call |
| 507 | `0x75f924` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 508 | `0x75f924` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 509 | `0x75f924` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 510 | `0x75f924` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 511 | `0x75f93c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 512 | `0x75f93c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 513 | `0x75f93c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 514 | `0x75f93c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 515 | `0x75f93c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 516 | `0x75f93c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 517 | `0x75f93c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 518 | `0x75f93c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 519 | `0x75f93c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 520 | `0x75f93c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 521 | `0x75f93c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 522 | `0x75f93c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CAST | Type cast without changing bit representation |
| FLOAT_LESS | Floating-point less-than |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_LEFT | Left bit shift |
| INT_AND | Bitwise AND |
| INT_OR | Bitwise OR |
| STORE | Store value to memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| PIECE | Concatenate two values into a larger one |
| CALL | Direct function call |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| FLOAT_ADD | Floating-point addition |
| INT_ADD | Integer addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pPed | (register, 0x4008, 8) | ? | — | 550 | 2838 | 2288 |
| this | (register, 0x4000, 8) | ? | — | 550 | 2969 | 2419 |
| local_40 | (unique, 0x10000172, 8) | ? | — | 2388 | 2671 | 283 |
| local_40 | (register, 0x4040, 8) | ? | — | 2375 | 2961 | 586 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 2364 | 2364 | 0 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 2364 | 2396 | 32 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 2365 | 2396 | 31 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 2368 | 2671 | 303 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 2375 | 2375 | 0 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 2363 | 2379 | 16 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 2379 | 2380 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 2380 | 2390 | 10 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 2381 | 2382 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 2382 | 2390 | 8 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 2383 | 2390 | 7 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 2353 | 2384 | 31 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 2368 | 2369 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 2369 | 2370 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 2370 | 2371 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 2371 | 2393 | 22 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 2372 | 2373 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 2373 | 2393 | 20 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 2374 | 2393 | 19 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 2374 | 2671 | 297 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 2384 | 2388 | 4 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 2385 | 2389 | 4 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 2386 | 2389 | 3 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 2385 | 2389 | 4 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 2387 | 2389 | 2 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 2387 | 2387 | 0 |
| CVar11 | (VARIABLE, 0x0, 12) | ? | — | 269 | 676 | 407 |
| local_90 | (unique, 0x10000162, 8) | ? | — | 2310 | 2668 | 358 |
| local_90 | (register, 0x4040, 8) | ? | — | 2290 | 2972 | 682 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 2286 | 2286 | 0 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 2286 | 2318 | 32 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 2287 | 2318 | 31 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 2297 | 2668 | 371 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 2297 | 2298 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 2298 | 2299 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 2299 | 2300 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 2300 | 2301 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 2301 | 2302 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 2302 | 2312 | 10 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 2303 | 2304 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 2304 | 2312 | 8 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 2305 | 2312 | 7 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 2305 | 2306 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 2290 | 2291 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 2291 | 2292 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 2292 | 2293 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 2293 | 2315 | 22 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 2294 | 2295 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 2295 | 2315 | 20 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 2296 | 2315 | 19 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 2284 | 2668 | 384 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 2306 | 2310 | 4 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 2307 | 2311 | 4 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 2308 | 2311 | 3 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 2307 | 2311 | 4 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 2309 | 2311 | 2 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 2309 | 2309 | 0 |
| pCVar9 | (unique, 0x10000149, 8) | ? | — | 2663 | 2872 | 209 |
| pCVar9 | (register, 0x4040, 8) | ? | — | 109 | 2693 | 2584 |
| pCVar9 | (register, 0x4040, 8) | ? | — | 409 | 2894 | 2485 |
| pCVar9 | (register, 0x4040, 8) | ? | — | 524 | 2856 | 2332 |
| pCVar9 | (register, 0x4040, 8) | ? | — | 146 | 2713 | 2567 |
| pCVar9 | (register, 0x4040, 8) | ? | — | 202 | 2909 | 2707 |
| pCVar9 | (register, 0x40a0, 8) | ? | — | 384 | 2989 | 2605 |
| pCVar9 | (register, 0x40a8, 8) | ? | — | 499 | 2993 | 2494 |
| pCVar10 | (unique, 0x10000151, 8) | ? | — | 538 | 2727 | 2189 |
| pCVar10 | (register, 0x4000, 8) | ? | — | 407 | 1239 | 832 |
| pCVar10 | (register, 0x4000, 8) | ? | — | 386 | 1239 | 853 |
| pCVar10 | (register, 0x4000, 8) | ? | — | 404 | 1239 | 835 |
| pCVar10 | (register, 0x4000, 8) | ? | — | 522 | 1237 | 715 |
| pCVar10 | (register, 0x4000, 8) | ? | — | 501 | 1237 | 736 |
| pCVar10 | (register, 0x4000, 8) | ? | — | 519 | 1237 | 718 |
| pCVar10 | (register, 0x4000, 8) | ? | — | 210 | 221 | 11 |
| pCVar10 | (register, 0x4048, 8) | ? | — | 144 | 2712 | 2568 |
| pCVar10 | (register, 0x4060, 8) | ? | — | 422 | 2809 | 2387 |
| pCVar10 | (register, 0x4060, 8) | ? | — | 537 | 2664 | 2127 |
| pCVar10 | (register, 0x4060, 8) | ? | — | 176 | 2664 | 2488 |
| pRVar7 | (register, 0x4000, 8) | ? | — | 279 | 302 | 23 |
| pRVar7 | (register, 0x4000, 8) | ? | — | 459 | 482 | 23 |
| pRVar8 | (unique, 0x23700, 8) | ? | — | 221 | 2996 | 2775 |
| pRVar8 | (register, 0x4000, 8) | ? | — | 302 | 2780 | 2478 |
| pRVar8 | (register, 0x4000, 8) | ? | — | 482 | 2841 | 2359 |
| iVar5 | (register, 0x4000, 4) | ? | — | 34 | 40 | 6 |
| iVar5 | (register, 0x4000, 4) | ? | — | 558 | 564 | 6 |
| RVar6 | (register, 0x4000, 4) | ? | — | 298 | 2772 | 2474 |
| RVar6 | (register, 0x4000, 4) | ? | — | 478 | 483 | 5 |
| fVar3 | (unique, 0x48000, 4) | ? | — | 181 | 2667 | 2486 |
| fVar3 | (unique, 0x1000015e, 4) | ? | — | 195 | 2667 | 2472 |
| fVar3 | (unique, 0x10000a0b, 4) | ? | — | 2667 | 2978 | 311 |
| fVar4 | (unique, 0x48f00, 4) | ? | — | 186 | 2669 | 2483 |
| fVar4 | (unique, 0x1000016a, 4) | ? | — | 199 | 2669 | 2470 |
| fVar4 | (unique, 0x10000a0f, 4) | ? | — | 2669 | 2979 | 310 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 824 | 2722 | 1898 |
| pCVar1 | (unique, 0x100009f7, 8) | ? | — | 824 | 2975 | 2151 |
| pCVar1 | (unique, 0x100009ff, 8) | ? | — | 824 | 2976 | 2152 |
| RVar2 | (unique, 0x47c00, 4) | ? | — | 178 | 2666 | 2488 |
| RVar2 | (unique, 0x1000015a, 4) | ? | — | 191 | 2666 | 2475 |
| RVar2 | (unique, 0x10000a07, 4) | ? | — | 2666 | 2977 | 311 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CTaskSimpleHoldEntity * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_40 | (unique, 0x10000172, 8) | 0x75f8d4 | MULTIEQUAL@0x75f8f4, MULTIEQUAL@0x75f8f4 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | 0x75f684 | INDIRECT@0x75f854, MULTIEQUAL@0x75f8d4 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | 0x75f7d4 | INDIRECT@0x75f7d8 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | 0x75f8bc | INDIRECT@0x75f8c0 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | 0x75f8f4 | INDIRECT@0x75f91c, INDIRECT@0x75f910, MULTIEQUAL@0x75f920 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | 0x75f920 | INDIRECT@0x75f924 |
| local_90 | (unique, 0x10000162, 8) | 0x75f8d4 | MULTIEQUAL@0x75f8f4, MULTIEQUAL@0x75f8f4 |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x75f684 | INDIRECT@0x75f72c, MULTIEQUAL@0x75f8d4 |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x75f7d4 | INDIRECT@0x75f7d8 |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x75f8bc | INDIRECT@0x75f8c0 |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x75f8f4 | INDIRECT@0x75f91c, INDIRECT@0x75f910, MULTIEQUAL@0x75f920 |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x75f920 | INDIRECT@0x75f924 |
| pCVar9 | (unique, 0x10000149, 8) | 0x75f8d4 | PTRSUB@0x75f8d8, PTRSUB@0x75f8d8, PTRSUB@0x75f8dc, PTRSUB@0x75f6d4, PTRSUB@0x75f6dc |
| pCVar10 | (unique, 0x10000151, 8) | 0x75f8d4 | INT_EQUAL@0x75f8d4, PTRSUB@0x75f6d0 |
| pCVar10 | (register, 0x4000, 8) | 0x75f7d4 | CALL@0x75f7d8 |
| pCVar10 | (register, 0x4000, 8) | 0x75f8bc | CALL@0x75f8c0 |
| fVar3 | (unique, 0x1000015e, 4) | 0x75f8d4 | STORE@0x75f8d8, STORE@0x75f6d8 |
| fVar4 | (unique, 0x1000016a, 4) | 0x75f8d4 | STORE@0x75f8dc, STORE@0x75f6e0 |
| pCVar1 | (unique, 0x3b500, 8) | 0x75f6bc | PTRSUB@0x75f6c4, PTRSUB@0x75f6c4, PTRSUB@0x75f6c8 |
| RVar2 | (unique, 0x1000015a, 4) | 0x75f8d4 | STORE@0x75f8d8, STORE@0x75f6d0 |

### SSA Def-Use Graph

Nodes: 102 | Edges: 302

## Decompiler AST

Nodes: 1083 | Edges: 1082

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x75f618 | — |
| block_1 | BlockNode | B1 | 0x75f664 | — |
| block_2 | BlockNode | B2 | 0x75f67c | — |
| block_3 | BlockNode | B3 | 0x75f808 | — |
| block_4 | BlockNode | B4 | 0x75f810 | — |
| block_5 | BlockNode | B5 | 0x75f820 | — |
| block_6 | BlockNode | B6 | 0x75f828 | — |
| block_7 | BlockNode | B7 | 0x75f704 | — |
| block_8 | BlockNode | B8 | 0x75f648 | — |
| block_9 | BlockNode | B9 | 0x75f704 | — |
| block_10 | BlockNode | B10 | 0x75f650 | — |
| block_11 | BlockNode | B11 | 0x75f704 | — |
| block_12 | BlockNode | B12 | 0x75f684 | — |
| block_13 | BlockNode | B13 | 0x75f6e8 | — |
| block_14 | BlockNode | B14 | 0x75f68c | — |
| block_15 | BlockNode | B15 | 0x75f70c | — |
| block_16 | BlockNode | B16 | 0x75f714 | — |
| block_17 | BlockNode | B17 | 0x75f7bc | — |
| block_18 | BlockNode | B18 | 0x75f7d4 | — |
| block_19 | BlockNode | B19 | 0x75f8e4 | — |
| block_20 | BlockNode | B20 | 0x75f7f0 | — |
| block_21 | BlockNode | B21 | 0x75f8ec | — |
| block_22 | BlockNode | B22 | 0x75f840 | — |
| block_23 | BlockNode | B23 | 0x75f8a4 | — |
| block_24 | BlockNode | B24 | 0x75f8bc | — |
| block_25 | BlockNode | B25 | 0x75f6a8 | — |
| block_26 | BlockNode | B26 | 0x75f6bc | — |
| block_27 | BlockNode | B27 | 0x75f6bc | — |
| block_28 | BlockNode | B28 | 0x75f8d4 | — |
| block_29 | BlockNode | B29 | 0x75f8d8 | — |
| block_30 | BlockNode | B30 | 0x75f6d0 | — |
| block_31 | BlockNode | B31 | 0x75f8f4 | — |
| block_32 | BlockNode | B32 | 0x75f900 | — |
| block_33 | BlockNode | B33 | 0x75f918 | — |
| block_34 | BlockNode | B34 | 0x75f910 | — |
| block_35 | BlockNode | B35 | 0x75f920 | — |
| stmt_0 | StmtNode | assignment | 0x75f618 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x75f618 | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x75f618 | 2 |
| expr_5 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x75f618 | 3 |
| expr_7 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x75f618 | 4 |
| expr_9 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x75f618 | 5 |
| expr_11 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_12 | StmtNode | load | 0x75f630 | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000936, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x75f630 | 7 |
| expr_15 | ExprNode | (unique, 0x100001ae, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x75f630 | 8 |
| expr_17 | ExprNode | (unique, 0x100008e6, 8) (unique, 0x100001ae, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x75f630 | 9 |
| expr_19 | ExprNode | (unique, 0x10000936, 8) (unique, 0x100008e6, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | load | 0x75f638 | 10 |
| expr_21 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x75f638 | 11 |
| expr_23 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_24 | StmtNode | call | 0x75f63c | 12 |
| expr_25 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x75f63c | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x22, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x75f63c | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x22, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x75f63c | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x22, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x75f63c | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x22, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x75f640 | 17 |
| expr_35 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x134, 4) | — | — |
| stmt_36 | StmtNode | branch | 0x75f644 | 18 |
| expr_37 | ExprNode | None (ram, 0x75f664, 1), (register, 0x108, 1) | — | — |
| stmt_38 | StmtNode | load | 0x75f648 | 19 |
| expr_39 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x75f648 | 20 |
| expr_41 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x50, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x75f64c | 21 |
| expr_43 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | branch | 0x75f64c | 22 |
| expr_45 | ExprNode | None (ram, 0x75f704, 1), (unique, 0x31600, 1) | — | — |
| stmt_46 | StmtNode | load | 0x75f650 | 23 |
| expr_47 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x75f650 | 24 |
| expr_49 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x38, 8) | — | — |
| stmt_50 | StmtNode | load | 0x75f654 | 25 |
| expr_51 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000a1b, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x75f654 | 26 |
| expr_53 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x58, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x75f654 | 27 |
| expr_55 | ExprNode | (unique, 0x100001ce, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x75f654 | 28 |
| expr_57 | ExprNode | (unique, 0x100008ee, 8) (unique, 0x100001ce, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x75f654 | 29 |
| expr_59 | ExprNode | (unique, 0x1000093e, 8) (unique, 0x100008ee, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x75f654 | 30 |
| expr_61 | ExprNode | (unique, 0x10000a1b, 8) (unique, 0x1000093e, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x75f658 | 31 |
| expr_63 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_64 | StmtNode | branch | 0x75f65c | 32 |
| expr_65 | ExprNode | None (ram, 0x75f684, 1), (register, 0x100, 1) | — | — |
| stmt_66 | StmtNode | load | 0x75f664 | 33 |
| expr_67 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000946, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x75f664 | 34 |
| expr_69 | ExprNode | (unique, 0x100001d6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x75f664 | 35 |
| expr_71 | ExprNode | (unique, 0x100008f6, 8) (unique, 0x100001d6, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x75f664 | 36 |
| expr_73 | ExprNode | (unique, 0x10000946, 8) (unique, 0x100008f6, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | load | 0x75f66c | 37 |
| expr_75 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x75f66c | 38 |
| expr_77 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_78 | StmtNode | call | 0x75f670 | 39 |
| expr_79 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x75f670 | 40 |
| expr_81 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x22e, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x75f670 | 41 |
| expr_83 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x22e, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x75f670 | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x22e, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x75f670 | 43 |
| expr_87 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x22e, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x75f674 | 44 |
| expr_89 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x135, 4) | — | — |
| stmt_90 | StmtNode | branch | 0x75f678 | 45 |
| expr_91 | ExprNode | None (ram, 0x75f684, 1), (register, 0x108, 1) | — | — |
| stmt_92 | StmtNode | load | 0x75f67c | 46 |
| expr_93 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x75f67c | 47 |
| expr_95 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x49, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x75f680 | 48 |
| expr_97 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_98 | StmtNode | branch | 0x75f680 | 49 |
| expr_99 | ExprNode | None (ram, 0x75f808, 1), (unique, 0x31500, 1) | — | — |
| stmt_100 | StmtNode | load | 0x75f684 | 50 |
| expr_101 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x75f684 | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (stack, 0xffff... | — | — |
| stmt_104 | StmtNode | assignment | 0x75f684 | 52 |
| expr_105 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (stack, 0xffff... | — | — |
| stmt_106 | StmtNode | assignment | 0x75f684 | 53 |
| expr_107 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (stack, 0xffff... | — | — |
| stmt_108 | StmtNode | assignment | 0x75f684 | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (stack, 0xffff... | — | — |
| stmt_110 | StmtNode | assignment | 0x75f684 | 55 |
| expr_111 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x75f688 | 56 |
| expr_113 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | branch | 0x75f688 | 57 |
| expr_115 | ExprNode | None (ram, 0x75f6e8, 1), (unique, 0x31600, 1) | — | — |
| stmt_116 | StmtNode | load | 0x75f68c | 58 |
| expr_117 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x75f68c | 59 |
| expr_119 | ExprNode | (unique, 0x100001ee, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x75f68c | 60 |
| expr_121 | ExprNode | (unique, 0x100001fe, 8) (unique, 0x100001ee, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x75f68c | 61 |
| expr_123 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001fe, 8), (const, 0x28, 8) | — | — |
| stmt_124 | StmtNode | load | 0x75f690 | 62 |
| expr_125 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x75f690 | 63 |
| expr_127 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x75f694 | 64 |
| expr_129 | ExprNode | (register, 0x4048, 8) (unique, 0x10000a23, 8), (const, 0x7, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x75f694 | 65 |
| expr_131 | ExprNode | (unique, 0x10000a23, 8) (register, 0x4048, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x75f698 | 66 |
| expr_133 | ExprNode | (unique, 0x29400, 8) (unique, 0x1000012d, 8), (const, 0x7, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x75f698 | 67 |
| expr_135 | ExprNode | (unique, 0x29800, 8) (unique, 0x10000a2b, 8), (const, 0xffffffffffffff00, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x75f698 | 68 |
| expr_137 | ExprNode | (unique, 0x29900, 8) (unique, 0x10000111, 8), (unique, 0x29400, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x75f698 | 69 |
| expr_139 | ExprNode | (register, 0x4050, 8) (unique, 0x29800, 8), (unique, 0x29900, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x75f698 | 70 |
| expr_141 | ExprNode | (unique, 0x10000111, 8) (unique, 0x10000a33, 8), (const, 0x7f, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x75f698 | 71 |
| expr_143 | ExprNode | (unique, 0x1000012d, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x75f698 | 72 |
| expr_145 | ExprNode | (unique, 0x10000a2b, 8) (register, 0x4050, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x75f698 | 73 |
| expr_147 | ExprNode | (unique, 0x10000a33, 8) (register, 0x4050, 8) | — | — |
| stmt_148 | StmtNode | store | 0x75f69c | 74 |
| expr_149 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000a3b, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x75f69c | 75 |
| expr_151 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x75f69c | 76 |
| expr_153 | ExprNode | (unique, 0x10000a3b, 8) (register, 0x4050, 8) | — | — |
| stmt_154 | StmtNode | load | 0x75f6a0 | 77 |
| expr_155 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x75f6a0 | 78 |
| expr_157 | ExprNode | (unique, 0x10000226, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x75f6a0 | 79 |
| expr_159 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000226, 8), (const, 0x9, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x75f6a4 | 80 |
| expr_161 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000122, 1), (const, 0x0, 1) | — | — |
| stmt_162 | StmtNode | branch | 0x75f6a4 | 81 |
| expr_163 | ExprNode | None (ram, 0x75f70c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x75f6a4 | 82 |
| expr_165 | ExprNode | (unique, 0x10000121, 1) (unique, 0x10000a43, 1), (const, 0x2, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x75f6a4 | 83 |
| expr_167 | ExprNode | (unique, 0x10000122, 1) (unique, 0x10000121, 1), (const, 0x1, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x75f6a4 | 84 |
| expr_169 | ExprNode | (unique, 0x10000a43, 1) (unique, 0x4a100, 1) | — | — |
| stmt_170 | StmtNode | load | 0x75f6a8 | 85 |
| expr_171 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x75f6a8 | 86 |
| expr_173 | ExprNode | (unique, 0x1000023e, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x75f6a8 | 87 |
| expr_175 | ExprNode | (unique, 0x1000024e, 8) (unique, 0x1000023e, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x75f6a8 | 88 |
| expr_177 | ExprNode | (unique, 0x1000025e, 8) (unique, 0x1000024e, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x75f6a8 | 89 |
| expr_179 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000025e, 8), (const, 0x18, 8) | — | — |
| stmt_180 | StmtNode | load | 0x75f6ac | 90 |
| expr_181 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x75f6ac | 91 |
| expr_183 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x75f6b0 | 92 |
| expr_185 | ExprNode | (unique, 0x1000027e, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x75f6b0 | 93 |
| expr_187 | ExprNode | (unique, 0x1000028e, 8) (unique, 0x1000027e, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x75f6b0 | 94 |
| expr_189 | ExprNode | (unique, 0x1000029e, 8) (unique, 0x1000028e, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x75f6b0 | 95 |
| expr_191 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000029e, 8), (const, 0x8, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x75f6b4 | 96 |
| expr_193 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x75f6b8 | 97 |
| expr_195 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | branch | 0x75f6bc | 98 |
| expr_197 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_198 | StmtNode | assignment | 0x75f6bc | 99 |
| expr_199 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100009f7, 8), (unique, 0x100009ff, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x75f6bc | 100 |
| expr_201 | ExprNode | (unique, 0x100009f7, 8) (unique, 0x23700, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x75f6bc | 101 |
| expr_203 | ExprNode | (unique, 0x100009ff, 8) (unique, 0x10000a7c, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x75f6bc | 102 |
| expr_205 | ExprNode | (unique, 0x10000a7c, 8) (unique, 0x23700, 8) | — | — |
| stmt_206 | StmtNode | load | 0x75f6c0 | 103 |
| expr_207 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x75f6c0 | 104 |
| expr_209 | ExprNode | (unique, 0x100002be, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x75f6c0 | 105 |
| expr_211 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002be, 8), (const, 0x18, 8) | — | — |
| stmt_212 | StmtNode | load | 0x75f6c4 | 106 |
| expr_213 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0x1000094e, 8) | — | — |
| stmt_214 | StmtNode | load | 0x75f6c4 | 107 |
| expr_215 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x75f6c4 | 108 |
| expr_217 | ExprNode | (unique, 0x100002d6, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x75f6c4 | 109 |
| expr_219 | ExprNode | (unique, 0x100002de, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x75f6c4 | 110 |
| expr_221 | ExprNode | (unique, 0x100002ee, 8) (unique, 0x100002de, 8), (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x75f6c4 | 111 |
| expr_223 | ExprNode | (unique, 0x47f00, 8) (unique, 0x100002ee, 8), (const, 0x4, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x75f6c4 | 112 |
| expr_225 | ExprNode | (unique, 0x100008fe, 8) (unique, 0x100002d6, 8), (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x75f6c4 | 113 |
| expr_227 | ExprNode | (unique, 0x1000094e, 8) (unique, 0x100008fe, 8), (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | load | 0x75f6c8 | 114 |
| expr_229 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x75f6c8 | 115 |
| expr_231 | ExprNode | (unique, 0x10000306, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x75f6c8 | 116 |
| expr_233 | ExprNode | (unique, 0x10000316, 8) (unique, 0x10000306, 8), (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x75f6c8 | 117 |
| expr_235 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000316, 8), (const, 0x8, 8) | — | — |
| stmt_236 | StmtNode | store | 0x75f6d0 | 118 |
| expr_237 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x1000015a, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x75f6d0 | 119 |
| expr_239 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000151, 8), (const, 0x30, 8) | — | — |
| stmt_240 | StmtNode | load | 0x75f6d4 | 120 |
| expr_241 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x75f6d4 | 121 |
| expr_243 | ExprNode | (unique, 0x10000336, 8) (unique, 0x10000149, 8), (const, 0x0, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x75f6d4 | 122 |
| expr_245 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000336, 8), (const, 0x18, 8) | — | — |
| stmt_246 | StmtNode | store | 0x75f6d8 | 123 |
| expr_247 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x1000015e, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x75f6d8 | 124 |
| expr_249 | ExprNode | (unique, 0xc000, 8) (register, 0x4058, 8), (const, 0x34, 8) | — | — |
| stmt_250 | StmtNode | load | 0x75f6dc | 125 |
| expr_251 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x75f6dc | 126 |
| expr_253 | ExprNode | (unique, 0x10000356, 8) (unique, 0x10000149, 8), (const, 0x0, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x75f6dc | 127 |
| expr_255 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000356, 8), (const, 0x18, 8) | — | — |
| stmt_256 | StmtNode | store | 0x75f6e0 | 128 |
| expr_257 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x1000016a, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x75f6e0 | 129 |
| expr_259 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x38, 8) | — | — |
| stmt_260 | StmtNode | branch | 0x75f6e4 | 130 |
| expr_261 | ExprNode | None (ram, 0x75f8f4, 1) | — | — |
| stmt_262 | StmtNode | load | 0x75f6e8 | 131 |
| expr_263 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000956, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x75f6e8 | 132 |
| expr_265 | ExprNode | (unique, 0x10000376, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x75f6e8 | 133 |
| expr_267 | ExprNode | (unique, 0x10000906, 8) (unique, 0x10000376, 8), (const, 0x0, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x75f6e8 | 134 |
| expr_269 | ExprNode | (unique, 0x10000956, 8) (unique, 0x10000906, 8), (const, 0x0, 8) | — | — |
| stmt_270 | StmtNode | load | 0x75f6f8 | 135 |
| expr_271 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x75f6f8 | 136 |
| expr_273 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_274 | StmtNode | call | 0x75f700 | 137 |
| expr_275 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co... | — | — |
| stmt_276 | StmtNode | load | 0x75f70c | 138 |
| expr_277 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x75f70c | 139 |
| expr_279 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x25, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x75f710 | 140 |
| expr_281 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000124, 1), (const, 0x0, 1) | — | — |
| stmt_282 | StmtNode | branch | 0x75f710 | 141 |
| expr_283 | ExprNode | None (ram, 0x75f840, 1), (unique, 0x30c00, 1) | — | — |
| stmt_284 | StmtNode | assignment | 0x75f710 | 142 |
| expr_285 | ExprNode | (unique, 0x10000123, 1) (unique, 0x4a100, 1), (const, 0x4, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x75f710 | 143 |
| expr_287 | ExprNode | (unique, 0x10000124, 1) (unique, 0x10000123, 1), (const, 0x1, 1) | — | — |
| stmt_288 | StmtNode | load | 0x75f714 | 144 |
| expr_289 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x75f714 | 145 |
| expr_291 | ExprNode | (unique, 0x10000386, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x75f714 | 146 |
| expr_293 | ExprNode | (unique, 0x10000396, 8) (unique, 0x10000386, 8), (const, 0x0, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x75f714 | 147 |
| expr_295 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000396, 8), (const, 0x8, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x75f718 | 148 |
| expr_297 | ExprNode | (register, 0x4008, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x75f720 | 149 |
| expr_299 | ExprNode | (unique, 0x10000997, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x75f720 | 150 |
| expr_301 | ExprNode | (unique, 0x1000099f, 8) (unique, 0x10000997, 8), (const, 0x0, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x75f720 | 151 |
| expr_303 | ExprNode | (unique, 0x100009a7, 8) (unique, 0x1000099f, 8), (const, 0x0, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x75f720 | 152 |
| expr_305 | ExprNode | (unique, 0x100009af, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x75f720 | 153 |
| expr_307 | ExprNode | (unique, 0x100009b7, 8) (unique, 0x100009af, 8), (const, 0x0, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x75f720 | 154 |
| expr_309 | ExprNode | (unique, 0x100009bf, 8) (unique, 0x100009b7, 8), (const, 0x4, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x75f720 | 155 |
| expr_311 | ExprNode | (register, 0x4040, 8) (register, 0x4044, 4), (register, 0x4040, 4) | — | — |
| stmt_312 | StmtNode | load | 0x75f720 | 156 |
| expr_313 | ExprNode | (register, 0x4040, 4) (const, 0x1b1, 4), (unique, 0x100009a7, 8) | — | — |
| stmt_314 | StmtNode | load | 0x75f720 | 157 |
| expr_315 | ExprNode | (register, 0x4044, 4) (const, 0x1b1, 4), (unique, 0x100009bf, 8) | — | — |
| stmt_316 | StmtNode | load | 0x75f728 | 158 |
| expr_317 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x75f728 | 159 |
| expr_319 | ExprNode | (unique, 0x100003c6, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x75f728 | 160 |
| expr_321 | ExprNode | (unique, 0x100003d6, 8) (unique, 0x100003c6, 8), (const, 0x0, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x75f728 | 161 |
| expr_323 | ExprNode | (unique, 0x100003e6, 8) (unique, 0x100003d6, 8), (const, 0x0, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x75f728 | 162 |
| expr_325 | ExprNode | (unique, 0xc200, 8) (unique, 0x100003e6, 8), (const, 0x18, 8) | — | — |
| stmt_326 | StmtNode | call | 0x75f72c | 163 |
| expr_327 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x31b400, 8), (register, 0x4000, 8), (unique, 0x100... | — | — |
| stmt_328 | StmtNode | assignment | 0x75f72c | 164 |
| expr_329 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x75f72c | 165 |
| expr_331 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x75f72c | 166 |
| expr_333 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x75f72c | 167 |
| expr_335 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x10d, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x75f72c | 168 |
| expr_337 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x10d, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x75f72c | 169 |
| expr_339 | ExprNode | (stack, 0xffffffffffffffc0, 8) (register, 0x4040, 8), (const, 0x10d, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x75f72c | 170 |
| expr_341 | ExprNode | (stack, 0xffffffffffffffc8, 4) (unique, 0x48f00, 4), (const, 0x10d, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x75f72c | 171 |
| expr_343 | ExprNode | (unique, 0x10000a44, 8) (register, 0x4008, 8) | — | — |
| stmt_344 | StmtNode | load | 0x75f738 | 172 |
| expr_345 | ExprNode | (unique, 0x10000a4c, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x75f738 | 173 |
| expr_347 | ExprNode | (unique, 0x100003fe, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x75f738 | 174 |
| expr_349 | ExprNode | (unique, 0x1000040e, 8) (unique, 0x100003fe, 8), (const, 0x0, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x75f738 | 175 |
| expr_351 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000040e, 8), (const, 0x20, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x75f738 | 176 |
| expr_353 | ExprNode | (register, 0x4000, 8) (unique, 0x10000a4c, 8) | — | — |
| stmt_354 | StmtNode | call | 0x75f73c | 177 |
| expr_355 | ExprNode | (register, 0x4000, 8) (ram, 0x329320, 8), (register, 0x4000, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x75f73c | 178 |
| expr_357 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x117, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x75f73c | 179 |
| expr_359 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x117, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x75f73c | 180 |
| expr_361 | ExprNode | (stack, 0xffffffffffffffc8, 4) (register, 0x5040, 4), (const, 0x117, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x75f73c | 181 |
| expr_363 | ExprNode | (stack, 0xffffffffffffffc0, 4) (register, 0x5000, 4), (const, 0x117, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x75f73c | 182 |
| expr_365 | ExprNode | (stack, 0xffffffffffffffc4, 4) (register, 0x5020, 4), (const, 0x117, 4) | — | — |
| stmt_366 | StmtNode | load | 0x75f740 | 183 |
| expr_367 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x75f740 | 184 |
| expr_369 | ExprNode | (register, 0x4040, 8) (unique, 0x4a100, 1) | — | — |
| stmt_370 | StmtNode | assignment | 0x75f740 | 185 |
| expr_371 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_372 | StmtNode | load | 0x75f74c | 186 |
| expr_373 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x75f74c | 187 |
| expr_375 | ExprNode | (unique, 0x1000043e, 8) (register, 0x4008, 8), (const, 0x598, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x75f74c | 188 |
| expr_377 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000043e, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_378 | StmtNode | load | 0x75f750 | 189 |
| expr_379 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x75f750 | 190 |
| expr_381 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_382 | StmtNode | call | 0x75f754 | 191 |
| expr_383 | ExprNode | (register, 0x4000, 4) (ram, 0x321740, 8), (register, 0x4000, 8), (unique, 0x4... | — | — |
| stmt_384 | StmtNode | assignment | 0x75f754 | 192 |
| expr_385 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x12a, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x75f754 | 193 |
| expr_387 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x12a, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x75f754 | 194 |
| expr_389 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x12a, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x75f754 | 195 |
| expr_391 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x12a, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x75f754 | 196 |
| expr_393 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0x12a, 4) | — | — |
| stmt_394 | StmtNode | call | 0x75f760 | 197 |
| expr_395 | ExprNode | (register, 0x4000, 8) (ram, 0x31fac0, 8), (register, 0x4000, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x75f760 | 198 |
| expr_397 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x12e, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x75f760 | 199 |
| expr_399 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x12e, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x75f760 | 200 |
| expr_401 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x12e, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x75f760 | 201 |
| expr_403 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x12e, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x75f760 | 202 |
| expr_405 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0x12e, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x75f764 | 203 |
| expr_407 | ExprNode | (register, 0x4040, 8) (register, 0x4000, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x75f764 | 204 |
| expr_409 | ExprNode | (register, 0x4040, 8) (register, 0x4000, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x75f764 | 205 |
| expr_411 | ExprNode | (register, 0x4040, 8) (register, 0x4000, 4) | — | — |
| stmt_412 | StmtNode | load | 0x75f770 | 206 |
| expr_413 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000496, 8) | — | — |
| stmt_414 | StmtNode | load | 0x75f770 | 207 |
| expr_415 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x75f770 | 208 |
| expr_417 | ExprNode | (unique, 0x10000486, 8) (register, 0x4000, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_418 | StmtNode | assignment | 0x75f770 | 209 |
| expr_419 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000486, 8), (const, 0x30, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x75f770 | 210 |
| expr_421 | ExprNode | (unique, 0x10000496, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x75f770 | 211 |
| expr_423 | ExprNode | (unique, 0x1000049e, 8) (register, 0x4000, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_424 | StmtNode | assignment | 0x75f770 | 212 |
| expr_425 | ExprNode | (unique, 0x100004a6, 8) (unique, 0x1000049e, 8), (const, 0x30, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x75f770 | 213 |
| expr_427 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100004a6, 8), (const, 0x4, 8) | — | — |
| stmt_428 | StmtNode | load | 0x75f774 | 214 |
| expr_429 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x75f774 | 215 |
| expr_431 | ExprNode | (unique, 0x100004be, 8) (register, 0x4000, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_432 | StmtNode | assignment | 0x75f774 | 216 |
| expr_433 | ExprNode | (unique, 0x100004c6, 8) (unique, 0x100004be, 8), (const, 0x30, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x75f774 | 217 |
| expr_435 | ExprNode | (unique, 0xc000, 8) (unique, 0x100004c6, 8), (const, 0x8, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x75f77c | 218 |
| expr_437 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (stack, 0xffffffffffffffc0, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x75f788 | 219 |
| expr_439 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (stack, 0xffffffffffffffc4, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x75f78c | 220 |
| expr_441 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc4, 4), (stack, 0xffff... | — | — |
| stmt_442 | StmtNode | assignment | 0x75f78c | 221 |
| expr_443 | ExprNode | (stack, 0xffffffffffffffc4, 4) (register, 0x5000, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x75f78c | 222 |
| expr_445 | ExprNode | (stack, 0xffffffffffffffc0, 4) (register, 0x5000, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x75f794 | 223 |
| expr_447 | ExprNode | (register, 0x5000, 4) (register, 0x5060, 4), (stack, 0xffffffffffffffc8, 4) | — | — |
| stmt_448 | StmtNode | load | 0x75f79c | 224 |
| expr_449 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x75f79c | 225 |
| expr_451 | ExprNode | (unique, 0x100004de, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x75f79c | 226 |
| expr_453 | ExprNode | (unique, 0x100004ee, 8) (unique, 0x100004de, 8), (const, 0x0, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x75f79c | 227 |
| expr_455 | ExprNode | (unique, 0x100004fe, 8) (unique, 0x100004ee, 8), (const, 0x0, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x75f79c | 228 |
| expr_457 | ExprNode | (unique, 0xc200, 8) (unique, 0x100004fe, 8), (const, 0x18, 8) | — | — |
| stmt_458 | StmtNode | call | 0x75f7a0 | 229 |
| expr_459 | ExprNode | None (ram, 0x320cc0, 8), (register, 0x8, 8), (register, 0x4008, 8) | — | — |
| stmt_460 | StmtNode | assignment | 0x75f7a0 | 230 |
| expr_461 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x175, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x75f7a0 | 231 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x75f618 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 1 | 0x75f618 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 2 | 0x75f618 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 3 | 0x75f618 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 4 | 0x75f618 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 5 | 0x75f618 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 6 | 0x75f630 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000936, 8) | exact |
| 7 | 0x75f630 | (unique, 0x100001ae, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001ae, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x75f630 | (unique, 0x100008e6, 8) = ptrsub((unique, 0x100001ae, 8), (const, 0x0, 8)) | (unique, 0x100008e6, 8) | (unique, 0x100001ae, 8), (const, 0x0, 8) | inferred |
| 9 | 0x75f630 | (unique, 0x10000936, 8) = ptrsub((unique, 0x100008e6, 8), (const, 0x0, 8)) | (unique, 0x10000936, 8) | (unique, 0x100008e6, 8), (const, 0x0, 8) | inferred |
| 10 | 0x75f638 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 11 | 0x75f638 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 12 | 0x75f63c | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 13 | 0x75f63c | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x22, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x22, 4) | inferred |
| 14 | 0x75f63c | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x22, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x22, 4) | inferred |
| 15 | 0x75f63c | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x22, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x22, 4) | inferred |
| 16 | 0x75f63c | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x22, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x22, 4) | inferred |
| 17 | 0x75f640 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x134, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x134, 4) | inferred |
| 18 | 0x75f644 | if ((register, 0x108, 1)) goto (ram, 0x75f664, 1) |  | (ram, 0x75f664, 1), (register, 0x108, 1) | inferred |
| 19 | 0x75f648 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 20 | 0x75f648 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 21 | 0x75f64c | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 22 | 0x75f64c | if ((unique, 0x31600, 1)) goto (ram, 0x75f704, 1) |  | (ram, 0x75f704, 1), (unique, 0x31600, 1) | inferred |
| 23 | 0x75f650 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 24 | 0x75f650 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x38, 8) | inferred |
| 25 | 0x75f654 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000a1b, 8) | exact |
| 26 | 0x75f654 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x58, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x58, 8) | inferred |
| 27 | 0x75f654 | (unique, 0x100001ce, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100001ce, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 28 | 0x75f654 | (unique, 0x100008ee, 8) = ptrsub((unique, 0x100001ce, 8), (const, 0x0, 8)) | (unique, 0x100008ee, 8) | (unique, 0x100001ce, 8), (const, 0x0, 8) | inferred |
| 29 | 0x75f654 | (unique, 0x1000093e, 8) = ptrsub((unique, 0x100008ee, 8), (const, 0x0, 8)) | (unique, 0x1000093e, 8) | (unique, 0x100008ee, 8), (const, 0x0, 8) | inferred |
| 30 | 0x75f654 | (unique, 0x10000a1b, 8) = cast((unique, 0x1000093e, 8)) | (unique, 0x10000a1b, 8) | (unique, 0x1000093e, 8) | inferred |
| 31 | 0x75f658 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 32 | 0x75f65c | if ((register, 0x100, 1)) goto (ram, 0x75f684, 1) |  | (ram, 0x75f684, 1), (register, 0x100, 1) | inferred |
| 33 | 0x75f664 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000946, 8) | exact |
| 34 | 0x75f664 | (unique, 0x100001d6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001d6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 35 | 0x75f664 | (unique, 0x100008f6, 8) = ptrsub((unique, 0x100001d6, 8), (const, 0x0, 8)) | (unique, 0x100008f6, 8) | (unique, 0x100001d6, 8), (const, 0x0, 8) | inferred |
| 36 | 0x75f664 | (unique, 0x10000946, 8) = ptrsub((unique, 0x100008f6, 8), (const, 0x0, 8)) | (unique, 0x10000946, 8) | (unique, 0x100008f6, 8), (const, 0x0, 8) | inferred |
| 37 | 0x75f66c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 38 | 0x75f66c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 39 | 0x75f670 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 40 | 0x75f670 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x22e, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x22e, 4) | inferred |
| 41 | 0x75f670 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x22e, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x22e, 4) | inferred |
| 42 | 0x75f670 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x22e, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x22e, 4) | inferred |
| 43 | 0x75f670 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x22e, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x22e, 4) | inferred |
| 44 | 0x75f674 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x135, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x135, 4) | inferred |
| 45 | 0x75f678 | if ((register, 0x108, 1)) goto (ram, 0x75f684, 1) |  | (ram, 0x75f684, 1), (register, 0x108, 1) | inferred |
| 46 | 0x75f67c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 47 | 0x75f67c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x49, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x49, 8) | inferred |
| 48 | 0x75f680 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 49 | 0x75f680 | if ((unique, 0x31500, 1)) goto (ram, 0x75f808, 1) |  | (ram, 0x75f808, 1), (unique, 0x31500, 1) | inferred |
| 50 | 0x75f684 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 51 | 0x75f684 | (stack, 0xffffffffffffff70, 8) = phi((stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (st... | inferred |
| 52 | 0x75f684 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (st... | inferred |
| 53 | 0x75f684 | (stack, 0xffffffffffffffc0, 8) = phi((stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8), (st... | inferred |
| 54 | 0x75f684 | (stack, 0xffffffffffffffc8, 4) = phi((stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (st... | inferred |
| 55 | 0x75f684 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 56 | 0x75f688 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 57 | 0x75f688 | if ((unique, 0x31600, 1)) goto (ram, 0x75f6e8, 1) |  | (ram, 0x75f6e8, 1), (unique, 0x31600, 1) | inferred |
| 58 | 0x75f68c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 59 | 0x75f68c | (unique, 0x100001ee, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100001ee, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 60 | 0x75f68c | (unique, 0x100001fe, 8) = ptrsub((unique, 0x100001ee, 8), (const, 0x0, 8)) | (unique, 0x100001fe, 8) | (unique, 0x100001ee, 8), (const, 0x0, 8) | inferred |
| 61 | 0x75f68c | (unique, 0xc200, 8) = ptrsub((unique, 0x100001fe, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x100001fe, 8), (const, 0x28, 8) | inferred |
| 62 | 0x75f690 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 63 | 0x75f690 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 64 | 0x75f694 | (register, 0x4048, 8) = int_right((unique, 0x10000a23, 8), (const, 0x7, 8)) | (register, 0x4048, 8) | (unique, 0x10000a23, 8), (const, 0x7, 8) | inferred |
| 65 | 0x75f694 | (unique, 0x10000a23, 8) = cast((register, 0x4048, 8)) | (unique, 0x10000a23, 8) | (register, 0x4048, 8) | inferred |
| 66 | 0x75f698 | (unique, 0x29400, 8) = int_left((unique, 0x1000012d, 8), (const, 0x7, 8)) | (unique, 0x29400, 8) | (unique, 0x1000012d, 8), (const, 0x7, 8) | inferred |
| 67 | 0x75f698 | (unique, 0x29800, 8) = int_and((unique, 0x10000a2b, 8), (const, 0xffffffffffffff00, 8)) | (unique, 0x29800, 8) | (unique, 0x10000a2b, 8), (const, 0xffffffffffffff00, 8) | inferred |
| 68 | 0x75f698 | (unique, 0x29900, 8) = int_or((unique, 0x10000111, 8), (unique, 0x29400, 8)) | (unique, 0x29900, 8) | (unique, 0x10000111, 8), (unique, 0x29400, 8) | inferred |
| 69 | 0x75f698 | (register, 0x4050, 8) = int_or((unique, 0x29800, 8), (unique, 0x29900, 8)) | (register, 0x4050, 8) | (unique, 0x29800, 8), (unique, 0x29900, 8) | inferred |
| 70 | 0x75f698 | (unique, 0x10000111, 8) = int_and((unique, 0x10000a33, 8), (const, 0x7f, 8)) | (unique, 0x10000111, 8) | (unique, 0x10000a33, 8), (const, 0x7f, 8) | inferred |
| 71 | 0x75f698 | (unique, 0x1000012d, 8) = int_and((register, 0x4048, 8), (const, 0x1, 8)) | (unique, 0x1000012d, 8) | (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 72 | 0x75f698 | (unique, 0x10000a2b, 8) = cast((register, 0x4050, 8)) | (unique, 0x10000a2b, 8) | (register, 0x4050, 8) | inferred |
| 73 | 0x75f698 | (unique, 0x10000a33, 8) = cast((register, 0x4050, 8)) | (unique, 0x10000a33, 8) | (register, 0x4050, 8) | inferred |
| 74 | 0x75f69c | *((unique, 0xc200, 8)) = (unique, 0x10000a3b, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000a3b, 8) | exact |
| 75 | 0x75f69c | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 76 | 0x75f69c | (unique, 0x10000a3b, 8) = cast((register, 0x4050, 8)) | (unique, 0x10000a3b, 8) | (register, 0x4050, 8) | inferred |
| 77 | 0x75f6a0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 78 | 0x75f6a0 | (unique, 0x10000226, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x10000226, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 79 | 0x75f6a0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000226, 8), (const, 0x9, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000226, 8), (const, 0x9, 8) | inferred |
| 80 | 0x75f6a4 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000122, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000122, 1), (const, 0x0, 1) | inferred |
| 81 | 0x75f6a4 | if ((unique, 0x30c00, 1)) goto (ram, 0x75f70c, 1) |  | (ram, 0x75f70c, 1), (unique, 0x30c00, 1) | inferred |
| 82 | 0x75f6a4 | (unique, 0x10000121, 1) = int_right((unique, 0x10000a43, 1), (const, 0x2, 4)) | (unique, 0x10000121, 1) | (unique, 0x10000a43, 1), (const, 0x2, 4) | inferred |
| 83 | 0x75f6a4 | (unique, 0x10000122, 1) = int_and((unique, 0x10000121, 1), (const, 0x1, 1)) | (unique, 0x10000122, 1) | (unique, 0x10000121, 1), (const, 0x1, 1) | inferred |
| 84 | 0x75f6a4 | (unique, 0x10000a43, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000a43, 1) | (unique, 0x4a100, 1) | inferred |
| 85 | 0x75f6a8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 86 | 0x75f6a8 | (unique, 0x1000023e, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000023e, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 87 | 0x75f6a8 | (unique, 0x1000024e, 8) = ptrsub((unique, 0x1000023e, 8), (const, 0x0, 8)) | (unique, 0x1000024e, 8) | (unique, 0x1000023e, 8), (const, 0x0, 8) | inferred |
| 88 | 0x75f6a8 | (unique, 0x1000025e, 8) = ptrsub((unique, 0x1000024e, 8), (const, 0x0, 8)) | (unique, 0x1000025e, 8) | (unique, 0x1000024e, 8), (const, 0x0, 8) | inferred |
| 89 | 0x75f6a8 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000025e, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000025e, 8), (const, 0x18, 8) | inferred |
| 90 | 0x75f6ac | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 91 | 0x75f6ac | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 92 | 0x75f6b0 | (unique, 0x1000027e, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000027e, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 93 | 0x75f6b0 | (unique, 0x1000028e, 8) = ptrsub((unique, 0x1000027e, 8), (const, 0x0, 8)) | (unique, 0x1000028e, 8) | (unique, 0x1000027e, 8), (const, 0x0, 8) | inferred |
| 94 | 0x75f6b0 | (unique, 0x1000029e, 8) = ptrsub((unique, 0x1000028e, 8), (const, 0x0, 8)) | (unique, 0x1000029e, 8) | (unique, 0x1000028e, 8), (const, 0x0, 8) | inferred |
| 95 | 0x75f6b0 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000029e, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000029e, 8), (const, 0x8, 8) | inferred |
| 96 | 0x75f6b4 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 97 | 0x75f6b8 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 98 | 0x75f6bc | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 99 | 0x75f6bc | (unique, 0x3b500, 8) = phi((unique, 0x100009f7, 8), (unique, 0x100009ff, 8)) | (unique, 0x3b500, 8) | (unique, 0x100009f7, 8), (unique, 0x100009ff, 8) | inferred |
| 100 | 0x75f6bc | (unique, 0x100009f7, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100009f7, 8) | (unique, 0x23700, 8) | inferred |
| 101 | 0x75f6bc | (unique, 0x100009ff, 8) = copy((unique, 0x10000a7c, 8)) | (unique, 0x100009ff, 8) | (unique, 0x10000a7c, 8) | inferred |
| 102 | 0x75f6bc | (unique, 0x10000a7c, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000a7c, 8) | (unique, 0x23700, 8) | inferred |
| 103 | 0x75f6c0 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 104 | 0x75f6c0 | (unique, 0x100002be, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100002be, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 105 | 0x75f6c0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002be, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100002be, 8), (const, 0x18, 8) | inferred |
| 106 | 0x75f6c4 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0x1000094e, 8) | exact |
| 107 | 0x75f6c4 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 108 | 0x75f6c4 | (unique, 0x100002d6, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100002d6, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 109 | 0x75f6c4 | (unique, 0x100002de, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100002de, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 110 | 0x75f6c4 | (unique, 0x100002ee, 8) = ptrsub((unique, 0x100002de, 8), (const, 0x0, 8)) | (unique, 0x100002ee, 8) | (unique, 0x100002de, 8), (const, 0x0, 8) | inferred |
| 111 | 0x75f6c4 | (unique, 0x47f00, 8) = ptrsub((unique, 0x100002ee, 8), (const, 0x4, 8)) | (unique, 0x47f00, 8) | (unique, 0x100002ee, 8), (const, 0x4, 8) | inferred |
| 112 | 0x75f6c4 | (unique, 0x100008fe, 8) = ptrsub((unique, 0x100002d6, 8), (const, 0x0, 8)) | (unique, 0x100008fe, 8) | (unique, 0x100002d6, 8), (const, 0x0, 8) | inferred |
| 113 | 0x75f6c4 | (unique, 0x1000094e, 8) = ptrsub((unique, 0x100008fe, 8), (const, 0x0, 8)) | (unique, 0x1000094e, 8) | (unique, 0x100008fe, 8), (const, 0x0, 8) | inferred |
| 114 | 0x75f6c8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 115 | 0x75f6c8 | (unique, 0x10000306, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000306, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 116 | 0x75f6c8 | (unique, 0x10000316, 8) = ptrsub((unique, 0x10000306, 8), (const, 0x0, 8)) | (unique, 0x10000316, 8) | (unique, 0x10000306, 8), (const, 0x0, 8) | inferred |
| 117 | 0x75f6c8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000316, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000316, 8), (const, 0x8, 8) | inferred |
| 118 | 0x75f6d0 | *((unique, 0xc000, 8)) = (unique, 0x1000015a, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x1000015a, 4) | exact |
| 119 | 0x75f6d0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000151, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (unique, 0x10000151, 8), (const, 0x30, 8) | inferred |
| 120 | 0x75f6d4 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 121 | 0x75f6d4 | (unique, 0x10000336, 8) = ptrsub((unique, 0x10000149, 8), (const, 0x0, 8)) | (unique, 0x10000336, 8) | (unique, 0x10000149, 8), (const, 0x0, 8) | inferred |
| 122 | 0x75f6d4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000336, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000336, 8), (const, 0x18, 8) | inferred |
| 123 | 0x75f6d8 | *((unique, 0xc000, 8)) = (unique, 0x1000015e, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x1000015e, 4) | exact |
| 124 | 0x75f6d8 | (unique, 0xc000, 8) = ptrsub((register, 0x4058, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4058, 8), (const, 0x34, 8) | inferred |
| 125 | 0x75f6dc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 126 | 0x75f6dc | (unique, 0x10000356, 8) = ptrsub((unique, 0x10000149, 8), (const, 0x0, 8)) | (unique, 0x10000356, 8) | (unique, 0x10000149, 8), (const, 0x0, 8) | inferred |
| 127 | 0x75f6dc | (unique, 0xc200, 8) = ptrsub((unique, 0x10000356, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000356, 8), (const, 0x18, 8) | inferred |
| 128 | 0x75f6e0 | *((unique, 0xc000, 8)) = (unique, 0x1000016a, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x1000016a, 4) | exact |
| 129 | 0x75f6e0 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x38, 8) | inferred |
| 130 | 0x75f6e4 | branch((ram, 0x75f8f4, 1)) |  | (ram, 0x75f8f4, 1) | inferred |
| 131 | 0x75f6e8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000956, 8) | exact |
| 132 | 0x75f6e8 | (unique, 0x10000376, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000376, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 133 | 0x75f6e8 | (unique, 0x10000906, 8) = ptrsub((unique, 0x10000376, 8), (const, 0x0, 8)) | (unique, 0x10000906, 8) | (unique, 0x10000376, 8), (const, 0x0, 8) | inferred |
| 134 | 0x75f6e8 | (unique, 0x10000956, 8) = ptrsub((unique, 0x10000906, 8), (const, 0x0, 8)) | (unique, 0x10000956, 8) | (unique, 0x10000906, 8), (const, 0x0, 8) | inferred |
| 135 | 0x75f6f8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 136 | 0x75f6f8 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 137 | 0x75f700 | (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x1, 8), (const, 0x0, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8)... | inferred |
| 138 | 0x75f70c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 139 | 0x75f70c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x25, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x25, 8) | inferred |
| 140 | 0x75f710 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000124, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000124, 1), (const, 0x0, 1) | inferred |
| 141 | 0x75f710 | if ((unique, 0x30c00, 1)) goto (ram, 0x75f840, 1) |  | (ram, 0x75f840, 1), (unique, 0x30c00, 1) | inferred |
| 142 | 0x75f710 | (unique, 0x10000123, 1) = int_right((unique, 0x4a100, 1), (const, 0x4, 4)) | (unique, 0x10000123, 1) | (unique, 0x4a100, 1), (const, 0x4, 4) | inferred |
| 143 | 0x75f710 | (unique, 0x10000124, 1) = int_and((unique, 0x10000123, 1), (const, 0x1, 1)) | (unique, 0x10000124, 1) | (unique, 0x10000123, 1), (const, 0x1, 1) | inferred |
| 144 | 0x75f714 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 145 | 0x75f714 | (unique, 0x10000386, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x10000386, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 146 | 0x75f714 | (unique, 0x10000396, 8) = ptrsub((unique, 0x10000386, 8), (const, 0x0, 8)) | (unique, 0x10000396, 8) | (unique, 0x10000386, 8), (const, 0x0, 8) | inferred |
| 147 | 0x75f714 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000396, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000396, 8), (const, 0x8, 8) | inferred |
| 148 | 0x75f718 | (register, 0x4008, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (register, 0x4008, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 149 | 0x75f720 | (unique, 0x10000997, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x10000997, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 150 | 0x75f720 | (unique, 0x1000099f, 8) = ptrsub((unique, 0x10000997, 8), (const, 0x0, 8)) | (unique, 0x1000099f, 8) | (unique, 0x10000997, 8), (const, 0x0, 8) | inferred |
| 151 | 0x75f720 | (unique, 0x100009a7, 8) = ptrsub((unique, 0x1000099f, 8), (const, 0x0, 8)) | (unique, 0x100009a7, 8) | (unique, 0x1000099f, 8), (const, 0x0, 8) | inferred |
| 152 | 0x75f720 | (unique, 0x100009af, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x100009af, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 153 | 0x75f720 | (unique, 0x100009b7, 8) = ptrsub((unique, 0x100009af, 8), (const, 0x0, 8)) | (unique, 0x100009b7, 8) | (unique, 0x100009af, 8), (const, 0x0, 8) | inferred |
| 154 | 0x75f720 | (unique, 0x100009bf, 8) = ptrsub((unique, 0x100009b7, 8), (const, 0x4, 8)) | (unique, 0x100009bf, 8) | (unique, 0x100009b7, 8), (const, 0x4, 8) | inferred |
| 155 | 0x75f720 | (register, 0x4040, 8) = piece((register, 0x4044, 4), (register, 0x4040, 4)) | (register, 0x4040, 8) | (register, 0x4044, 4), (register, 0x4040, 4) | inferred |
| 156 | 0x75f720 | (register, 0x4040, 4) = *((const, 0x1b1, 4)) | (register, 0x4040, 4) | (const, 0x1b1, 4), (unique, 0x100009a7, 8) | exact |
| 157 | 0x75f720 | (register, 0x4044, 4) = *((const, 0x1b1, 4)) | (register, 0x4044, 4) | (const, 0x1b1, 4), (unique, 0x100009bf, 8) | exact |
| 158 | 0x75f728 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 159 | 0x75f728 | (unique, 0x100003c6, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100003c6, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 160 | 0x75f728 | (unique, 0x100003d6, 8) = ptrsub((unique, 0x100003c6, 8), (const, 0x0, 8)) | (unique, 0x100003d6, 8) | (unique, 0x100003c6, 8), (const, 0x0, 8) | inferred |
| 161 | 0x75f728 | (unique, 0x100003e6, 8) = ptrsub((unique, 0x100003d6, 8), (const, 0x0, 8)) | (unique, 0x100003e6, 8) | (unique, 0x100003d6, 8), (const, 0x0, 8) | inferred |
| 162 | 0x75f728 | (unique, 0xc200, 8) = ptrsub((unique, 0x100003e6, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100003e6, 8), (const, 0x18, 8) | inferred |
| 163 | 0x75f72c | (VARIABLE, 0x0, 12) = (ram, 0x31b400, 8)((register, 0x4000, 8), (unique, 0x10000a44, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x31b400, 8), (register, 0x4000, 8), (unique, 0x10000a44, 8) | inferred |
| 164 | 0x75f72c | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 165 | 0x75f72c | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 166 | 0x75f72c | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 167 | 0x75f72c | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x10d, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x10d, 4) | inferred |
| 168 | 0x75f72c | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x10d, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x10d, 4) | inferred |
| 169 | 0x75f72c | (stack, 0xffffffffffffffc0, 8) = indirect((register, 0x4040, 8), (const, 0x10d, 4)) | (stack, 0xffffffffffffffc0, 8) | (register, 0x4040, 8), (const, 0x10d, 4) | inferred |
| 170 | 0x75f72c | (stack, 0xffffffffffffffc8, 4) = indirect((unique, 0x48f00, 4), (const, 0x10d, 4)) | (stack, 0xffffffffffffffc8, 4) | (unique, 0x48f00, 4), (const, 0x10d, 4) | inferred |
| 171 | 0x75f72c | (unique, 0x10000a44, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000a44, 8) | (register, 0x4008, 8) | inferred |
| 172 | 0x75f738 | (unique, 0x10000a4c, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000a4c, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 173 | 0x75f738 | (unique, 0x100003fe, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100003fe, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 174 | 0x75f738 | (unique, 0x1000040e, 8) = ptrsub((unique, 0x100003fe, 8), (const, 0x0, 8)) | (unique, 0x1000040e, 8) | (unique, 0x100003fe, 8), (const, 0x0, 8) | inferred |
| 175 | 0x75f738 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000040e, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x1000040e, 8), (const, 0x20, 8) | inferred |
| 176 | 0x75f738 | (register, 0x4000, 8) = cast((unique, 0x10000a4c, 8)) | (register, 0x4000, 8) | (unique, 0x10000a4c, 8) | inferred |
| 177 | 0x75f73c | (register, 0x4000, 8) = (ram, 0x329320, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x329320, 8), (register, 0x4000, 8) | inferred |
| 178 | 0x75f73c | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x117, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x117, 4) | inferred |
| 179 | 0x75f73c | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x117, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x117, 4) | inferred |
| 180 | 0x75f73c | (stack, 0xffffffffffffffc8, 4) = indirect((register, 0x5040, 4), (const, 0x117, 4)) | (stack, 0xffffffffffffffc8, 4) | (register, 0x5040, 4), (const, 0x117, 4) | inferred |
| 181 | 0x75f73c | (stack, 0xffffffffffffffc0, 4) = indirect((register, 0x5000, 4), (const, 0x117, 4)) | (stack, 0xffffffffffffffc0, 4) | (register, 0x5000, 4), (const, 0x117, 4) | inferred |
| 182 | 0x75f73c | (stack, 0xffffffffffffffc4, 4) = indirect((register, 0x5020, 4), (const, 0x117, 4)) | (stack, 0xffffffffffffffc4, 4) | (register, 0x5020, 4), (const, 0x117, 4) | inferred |
| 183 | 0x75f740 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 184 | 0x75f740 | (register, 0x4040, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 8) | (unique, 0x4a100, 1) | inferred |
| 185 | 0x75f740 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 186 | 0x75f74c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 187 | 0x75f74c | (unique, 0x1000043e, 8) = ptrsub((register, 0x4008, 8), (const, 0x598, 8)) | (unique, 0x1000043e, 8) | (register, 0x4008, 8), (const, 0x598, 8) | inferred |
| 188 | 0x75f74c | (unique, 0xc200, 8) = ptradd((unique, 0x1000043e, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000043e, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 189 | 0x75f750 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 190 | 0x75f750 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 191 | 0x75f754 | (register, 0x4000, 4) = (ram, 0x321740, 8)((register, 0x4000, 8), (unique, 0x48f00, 4)) | (register, 0x4000, 4) | (ram, 0x321740, 8), (register, 0x4000, 8), (unique, 0x48f00, 4) | inferred |
| 192 | 0x75f754 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x12a, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x12a, 4) | inferred |
| 193 | 0x75f754 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x12a, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x12a, 4) | inferred |
| 194 | 0x75f754 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x12a, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x12a, 4) | inferred |
| 195 | 0x75f754 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x12a, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x12a, 4) | inferred |
| 196 | 0x75f754 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x12a, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x12a, 4) | inferred |
| 197 | 0x75f760 | (register, 0x4000, 8) = (ram, 0x31fac0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x31fac0, 8), (register, 0x4000, 8) | inferred |
| 198 | 0x75f760 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x12e, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x12e, 4) | inferred |
| 199 | 0x75f760 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x12e, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x12e, 4) | inferred |
| 200 | 0x75f760 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x12e, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x12e, 4) | inferred |
| 201 | 0x75f760 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x12e, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x12e, 4) | inferred |
| 202 | 0x75f760 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x12e, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x12e, 4) | inferred |
| 203 | 0x75f764 | (register, 0x4040, 8) = int_sext((register, 0x4000, 4)) | (register, 0x4040, 8) | (register, 0x4000, 4) | inferred |
| 204 | 0x75f764 | (register, 0x4040, 8) = int_sext((register, 0x4000, 4)) | (register, 0x4040, 8) | (register, 0x4000, 4) | inferred |
| 205 | 0x75f764 | (register, 0x4040, 8) = int_sext((register, 0x4000, 4)) | (register, 0x4040, 8) | (register, 0x4000, 4) | inferred |
| 206 | 0x75f770 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000496, 8) | exact |
| 207 | 0x75f770 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 208 | 0x75f770 | (unique, 0x10000486, 8) = ptradd((register, 0x4000, 8), (register, 0x4040, 8), (const, 0x40, 8)) | (unique, 0x10000486, 8) | (register, 0x4000, 8), (register, 0x4040, 8), (const, 0x40, 8) | inferred |
| 209 | 0x75f770 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000486, 8), (const, 0x30, 8)) | (unique, 0xef00, 8) | (unique, 0x10000486, 8), (const, 0x30, 8) | inferred |
| 210 | 0x75f770 | (unique, 0x10000496, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000496, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 211 | 0x75f770 | (unique, 0x1000049e, 8) = ptradd((register, 0x4000, 8), (register, 0x4040, 8), (const, 0x40, 8)) | (unique, 0x1000049e, 8) | (register, 0x4000, 8), (register, 0x4040, 8), (const, 0x40, 8) | inferred |
| 212 | 0x75f770 | (unique, 0x100004a6, 8) = ptrsub((unique, 0x1000049e, 8), (const, 0x30, 8)) | (unique, 0x100004a6, 8) | (unique, 0x1000049e, 8), (const, 0x30, 8) | inferred |
| 213 | 0x75f770 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100004a6, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100004a6, 8), (const, 0x4, 8) | inferred |
| 214 | 0x75f774 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 215 | 0x75f774 | (unique, 0x100004be, 8) = ptradd((register, 0x4000, 8), (register, 0x4040, 8), (const, 0x40, 8)) | (unique, 0x100004be, 8) | (register, 0x4000, 8), (register, 0x4040, 8), (const, 0x40, 8) | inferred |
| 216 | 0x75f774 | (unique, 0x100004c6, 8) = ptrsub((unique, 0x100004be, 8), (const, 0x30, 8)) | (unique, 0x100004c6, 8) | (unique, 0x100004be, 8), (const, 0x30, 8) | inferred |
| 217 | 0x75f774 | (unique, 0xc000, 8) = ptrsub((unique, 0x100004c6, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100004c6, 8), (const, 0x8, 8) | inferred |
| 218 | 0x75f77c | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (stack, 0xffffffffffffffc0, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (stack, 0xffffffffffffffc0, 4) | inferred |
| 219 | 0x75f788 | (register, 0x5000, 4) = float_add((register, 0x5040, 4), (stack, 0xffffffffffffffc4, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (stack, 0xffffffffffffffc4, 4) | inferred |
| 220 | 0x75f78c | (stack, 0xffffffffffffffc0, 8) = piece((stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc0, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc0, 4) | inferred |
| 221 | 0x75f78c | (stack, 0xffffffffffffffc4, 4) = copy((register, 0x5000, 4)) | (stack, 0xffffffffffffffc4, 4) | (register, 0x5000, 4) | inferred |
| 222 | 0x75f78c | (stack, 0xffffffffffffffc0, 4) = copy((register, 0x5000, 4)) | (stack, 0xffffffffffffffc0, 4) | (register, 0x5000, 4) | inferred |
| 223 | 0x75f794 | (register, 0x5000, 4) = float_add((register, 0x5060, 4), (stack, 0xffffffffffffffc8, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 224 | 0x75f79c | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 225 | 0x75f79c | (unique, 0x100004de, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100004de, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 226 | 0x75f79c | (unique, 0x100004ee, 8) = ptrsub((unique, 0x100004de, 8), (const, 0x0, 8)) | (unique, 0x100004ee, 8) | (unique, 0x100004de, 8), (const, 0x0, 8) | inferred |
| 227 | 0x75f79c | (unique, 0x100004fe, 8) = ptrsub((unique, 0x100004ee, 8), (const, 0x0, 8)) | (unique, 0x100004fe, 8) | (unique, 0x100004ee, 8), (const, 0x0, 8) | inferred |
| 228 | 0x75f79c | (unique, 0xc200, 8) = ptrsub((unique, 0x100004fe, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100004fe, 8), (const, 0x18, 8) | inferred |
| 229 | 0x75f7a0 | (ram, 0x320cc0, 8)((register, 0x8, 8), (register, 0x4008, 8)) |  | (ram, 0x320cc0, 8), (register, 0x8, 8), (register, 0x4008, 8) | inferred |
| 230 | 0x75f7a0 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x175, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x175, 4) | inferred |
| 231 | 0x75f7a0 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x175, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x175, 4) | inferred |
| 232 | 0x75f7a0 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x175, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x175, 4) | inferred |
| 233 | 0x75f7a0 | (stack, 0xffffffffffffffc8, 4) = indirect((register, 0x5000, 4), (const, 0x175, 4)) | (stack, 0xffffffffffffffc8, 4) | (register, 0x5000, 4), (const, 0x175, 4) | inferred |
| 234 | 0x75f7a4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 235 | 0x75f7a4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 236 | 0x75f7ac | (ram, 0x32b610, 8)((register, 0x8, 8), (register, 0x5000, 4)) |  | (ram, 0x32b610, 8), (register, 0x8, 8), (register, 0x5000, 4) | inferred |
| 237 | 0x75f7ac | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x17e, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x17e, 4) | inferred |
| 238 | 0x75f7ac | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x17e, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x17e, 4) | inferred |
| 239 | 0x75f7ac | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x17e, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x17e, 4) | inferred |
| 240 | 0x75f7ac | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x17e, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x17e, 4) | inferred |
| 241 | 0x75f7b0 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 242 | 0x75f7b0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 243 | 0x75f7b4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 244 | 0x75f7b4 | (unique, 0x10000526, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x10000526, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 245 | 0x75f7b4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000526, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000526, 8), (const, 0x18, 8) | inferred |
| 246 | 0x75f7b8 | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 247 | 0x75f7b8 | if ((unique, 0x31400, 1)) goto (ram, 0x75f7d4, 1) |  | (ram, 0x75f7d4, 1), (unique, 0x31400, 1) | inferred |
| 248 | 0x75f7c0 | (ram, 0x325610, 8)((unique, 0x10000a54, 8)) |  | (ram, 0x325610, 8), (unique, 0x10000a54, 8) | inferred |
| 249 | 0x75f7c0 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x187, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x187, 4) | inferred |
| 250 | 0x75f7c0 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x187, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x187, 4) | inferred |
| 251 | 0x75f7c0 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x187, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x187, 4) | inferred |
| 252 | 0x75f7c0 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x187, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x187, 4) | inferred |
| 253 | 0x75f7c0 | (unique, 0x10000a54, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 4)) | (unique, 0x10000a54, 8) | (register, 0x40a0, 8), (const, 0x0, 4) | inferred |
| 254 | 0x75f7c4 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 255 | 0x75f7c4 | (unique, 0x1000053e, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x1000053e, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 256 | 0x75f7c4 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000053e, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000053e, 8), (const, 0x18, 8) | inferred |
| 257 | 0x75f7c8 | (unique, 0x10000556, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x10000556, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 258 | 0x75f7c8 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000556, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000556, 8), (const, 0x8, 8) | inferred |
| 259 | 0x75f7cc | (ram, 0x31a790, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 260 | 0x75f7cc | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x192, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x192, 4) | inferred |
| 261 | 0x75f7cc | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x192, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x192, 4) | inferred |
| 262 | 0x75f7cc | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x192, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x192, 4) | inferred |
| 263 | 0x75f7cc | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x192, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x192, 4) | inferred |
| 264 | 0x75f7d0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 265 | 0x75f7d0 | (unique, 0x1000056e, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x1000056e, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 266 | 0x75f7d0 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000056e, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000056e, 8), (const, 0x18, 8) | inferred |
| 267 | 0x75f7d4 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 268 | 0x75f7d4 | (stack, 0xffffffffffffff70, 8) = phi((stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8) | inferred |
| 269 | 0x75f7d4 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 270 | 0x75f7d4 | (stack, 0xffffffffffffffc0, 8) = phi((stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8) | inferred |
| 271 | 0x75f7d4 | (stack, 0xffffffffffffffc8, 4) = phi((stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 272 | 0x75f7d8 | (ram, 0x323730, 8)((register, 0x4000, 8), (register, 0x8, 8)) |  | (ram, 0x323730, 8), (register, 0x4000, 8), (register, 0x8, 8) | inferred |
| 273 | 0x75f7d8 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x197, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x197, 4) | inferred |
| 274 | 0x75f7d8 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x197, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x197, 4) | inferred |
| 275 | 0x75f7d8 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x197, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x197, 4) | inferred |
| 276 | 0x75f7d8 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x197, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x197, 4) | inferred |
| 277 | 0x75f7dc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 278 | 0x75f7dc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 279 | 0x75f7e0 | (stack, 0xffffffffffffffc0, 4) = subpiece((stack, 0xffffffffffffffc0, 8), (const, 0x0, 8)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 8), (const, 0x0, 8) | inferred |
| 280 | 0x75f7e0 | (stack, 0xffffffffffffffc4, 4) = subpiece((stack, 0xffffffffffffffc0, 8), (const, 0x4, 8)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc0, 8), (const, 0x4, 8) | inferred |
| 281 | 0x75f7e8 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 282 | 0x75f7e8 | (unique, 0x1000058e, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000058e, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 283 | 0x75f7e8 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000058e, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000058e, 8), (const, 0x18, 8) | inferred |
| 284 | 0x75f7ec | (unique, 0x31600, 1) = int_equal((register, 0x4060, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4060, 8), (const, 0x0, 8) | inferred |
| 285 | 0x75f7ec | if ((unique, 0x31600, 1)) goto (ram, 0x75f8e4, 1) |  | (ram, 0x75f8e4, 1), (unique, 0x31600, 1) | inferred |
| 286 | 0x75f7f0 | *((unique, 0xc000, 8)) = (stack, 0xffffffffffffffc0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffc0, 4) | exact |
| 287 | 0x75f7f0 | (unique, 0xc000, 8) = ptrsub((register, 0x4060, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4060, 8), (const, 0x30, 8) | inferred |
| 288 | 0x75f7f4 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 289 | 0x75f7f4 | (unique, 0x100005ae, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100005ae, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 290 | 0x75f7f4 | (unique, 0xc200, 8) = ptrsub((unique, 0x100005ae, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100005ae, 8), (const, 0x18, 8) | inferred |
| 291 | 0x75f7f8 | *((unique, 0xc000, 8)) = (stack, 0xffffffffffffffc4, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffc4, 4) | exact |
| 292 | 0x75f7f8 | (unique, 0xc000, 8) = ptrsub((register, 0x4058, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4058, 8), (const, 0x34, 8) | inferred |
| 293 | 0x75f7fc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 294 | 0x75f7fc | (unique, 0x100005ce, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100005ce, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 295 | 0x75f7fc | (unique, 0xc200, 8) = ptrsub((unique, 0x100005ce, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100005ce, 8), (const, 0x18, 8) | inferred |
| 296 | 0x75f800 | *((unique, 0xc000, 8)) = (stack, 0xffffffffffffffc8, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffc8, 4) | exact |
| 297 | 0x75f800 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x38, 8) | inferred |
| 298 | 0x75f804 | branch((ram, 0x75f8ec, 1)) |  | (ram, 0x75f8ec, 1) | inferred |
| 299 | 0x75f808 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 300 | 0x75f808 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 301 | 0x75f80c | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 302 | 0x75f80c | if ((unique, 0x31600, 1)) goto (ram, 0x75f820, 1) |  | (ram, 0x75f820, 1), (unique, 0x31600, 1) | inferred |
| 303 | 0x75f810 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 304 | 0x75f810 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x38, 8) | inferred |
| 305 | 0x75f814 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000a13, 8) | exact |
| 306 | 0x75f814 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x58, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x58, 8) | inferred |
| 307 | 0x75f814 | (unique, 0x10000606, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000606, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 308 | 0x75f814 | (unique, 0x10000916, 8) = ptrsub((unique, 0x10000606, 8), (const, 0x0, 8)) | (unique, 0x10000916, 8) | (unique, 0x10000606, 8), (const, 0x0, 8) | inferred |
| 309 | 0x75f814 | (unique, 0x1000095e, 8) = ptrsub((unique, 0x10000916, 8), (const, 0x0, 8)) | (unique, 0x1000095e, 8) | (unique, 0x10000916, 8), (const, 0x0, 8) | inferred |
| 310 | 0x75f814 | (unique, 0x10000a13, 8) = cast((unique, 0x1000095e, 8)) | (unique, 0x10000a13, 8) | (unique, 0x1000095e, 8) | inferred |
| 311 | 0x75f81c | (unique, 0x2b00, 1) = float_less((register, 0x5020, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 312 | 0x75f81c | if ((unique, 0x2b00, 1)) goto (ram, 0x75f684, 1) |  | (ram, 0x75f684, 1), (unique, 0x2b00, 1) | inferred |
| 313 | 0x75f820 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 314 | 0x75f820 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 315 | 0x75f824 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 316 | 0x75f824 | if ((unique, 0x31600, 1)) goto (ram, 0x75f704, 1) |  | (ram, 0x75f704, 1), (unique, 0x31600, 1) | inferred |
| 317 | 0x75f834 | (ram, 0x75ea94, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x0, 1)) |  | (ram, 0x75ea94, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 318 | 0x75f840 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 319 | 0x75f840 | (unique, 0x10000616, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x10000616, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 320 | 0x75f840 | (unique, 0x10000626, 8) = ptrsub((unique, 0x10000616, 8), (const, 0x0, 8)) | (unique, 0x10000626, 8) | (unique, 0x10000616, 8), (const, 0x0, 8) | inferred |
| 321 | 0x75f840 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000626, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000626, 8), (const, 0x8, 8) | inferred |
| 322 | 0x75f848 | (unique, 0x100009c7, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x100009c7, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 323 | 0x75f848 | (unique, 0x100009cf, 8) = ptrsub((unique, 0x100009c7, 8), (const, 0x0, 8)) | (unique, 0x100009cf, 8) | (unique, 0x100009c7, 8), (const, 0x0, 8) | inferred |
| 324 | 0x75f848 | (unique, 0x100009d7, 8) = ptrsub((unique, 0x100009cf, 8), (const, 0x0, 8)) | (unique, 0x100009d7, 8) | (unique, 0x100009cf, 8), (const, 0x0, 8) | inferred |
| 325 | 0x75f848 | (unique, 0x100009df, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x100009df, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 326 | 0x75f848 | (unique, 0x100009e7, 8) = ptrsub((unique, 0x100009df, 8), (const, 0x0, 8)) | (unique, 0x100009e7, 8) | (unique, 0x100009df, 8), (const, 0x0, 8) | inferred |
| 327 | 0x75f848 | (unique, 0x100009ef, 8) = ptrsub((unique, 0x100009e7, 8), (const, 0x4, 8)) | (unique, 0x100009ef, 8) | (unique, 0x100009e7, 8), (const, 0x4, 8) | inferred |
| 328 | 0x75f848 | (register, 0x4040, 8) = piece((register, 0x4044, 4), (register, 0x4040, 4)) | (register, 0x4040, 8) | (register, 0x4044, 4), (register, 0x4040, 4) | inferred |
| 329 | 0x75f848 | (register, 0x4040, 4) = *((const, 0x1b1, 4)) | (register, 0x4040, 4) | (const, 0x1b1, 4), (unique, 0x100009d7, 8) | exact |
| 330 | 0x75f848 | (register, 0x4044, 4) = *((const, 0x1b1, 4)) | (register, 0x4044, 4) | (const, 0x1b1, 4), (unique, 0x100009ef, 8) | exact |
| 331 | 0x75f850 | (unique, 0x10000a5c, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000a5c, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 332 | 0x75f850 | (unique, 0x1000064e, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000064e, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 333 | 0x75f850 | (unique, 0x1000065e, 8) = ptrsub((unique, 0x1000064e, 8), (const, 0x0, 8)) | (unique, 0x1000065e, 8) | (unique, 0x1000064e, 8), (const, 0x0, 8) | inferred |
| 334 | 0x75f850 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000065e, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x1000065e, 8), (const, 0x20, 8) | inferred |
| 335 | 0x75f850 | (register, 0x4000, 8) = cast((unique, 0x10000a5c, 8)) | (register, 0x4000, 8) | (unique, 0x10000a5c, 8) | inferred |
| 336 | 0x75f854 | (register, 0x4000, 8) = (ram, 0x329320, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x329320, 8), (register, 0x4000, 8) | inferred |
| 337 | 0x75f854 | (stack, 0xffffffffffffff70, 8) = indirect((register, 0x4040, 8), (const, 0x1cb, 4)) | (stack, 0xffffffffffffff70, 8) | (register, 0x4040, 8), (const, 0x1cb, 4) | inferred |
| 338 | 0x75f854 | (stack, 0xffffffffffffff78, 4) = indirect((unique, 0x48f00, 4), (const, 0x1cb, 4)) | (stack, 0xffffffffffffff78, 4) | (unique, 0x48f00, 4), (const, 0x1cb, 4) | inferred |
| 339 | 0x75f854 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x1cb, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x1cb, 4) | inferred |
| 340 | 0x75f854 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x1cb, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x1cb, 4) | inferred |
| 341 | 0x75f858 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 342 | 0x75f858 | (register, 0x4040, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 8) | (unique, 0x4a100, 1) | inferred |
| 343 | 0x75f858 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 344 | 0x75f860 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 345 | 0x75f860 | (unique, 0x1000068e, 8) = ptrsub((register, 0x4008, 8), (const, 0x598, 8)) | (unique, 0x1000068e, 8) | (register, 0x4008, 8), (const, 0x598, 8) | inferred |
| 346 | 0x75f860 | (unique, 0xc200, 8) = ptradd((unique, 0x1000068e, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000068e, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 347 | 0x75f868 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 348 | 0x75f868 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 349 | 0x75f86c | (register, 0x4000, 4) = (ram, 0x321740, 8)((register, 0x4000, 8), (unique, 0x48f00, 4)) | (register, 0x4000, 4) | (ram, 0x321740, 8), (register, 0x4000, 8), (unique, 0x48f00, 4) | inferred |
| 350 | 0x75f86c | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x1de, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x1de, 4) | inferred |
| 351 | 0x75f86c | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x1de, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x1de, 4) | inferred |
| 352 | 0x75f86c | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x1de, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x1de, 4) | inferred |
| 353 | 0x75f86c | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x1de, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x1de, 4) | inferred |
| 354 | 0x75f878 | (register, 0x4000, 8) = (ram, 0x31fac0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x31fac0, 8), (register, 0x4000, 8) | inferred |
| 355 | 0x75f878 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x1e2, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x1e2, 4) | inferred |
| 356 | 0x75f878 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x1e2, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x1e2, 4) | inferred |
| 357 | 0x75f878 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x1e2, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x1e2, 4) | inferred |
| 358 | 0x75f878 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x1e2, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x1e2, 4) | inferred |
| 359 | 0x75f87c | (register, 0x4040, 8) = int_sext((register, 0x4000, 4)) | (register, 0x4040, 8) | (register, 0x4000, 4) | inferred |
| 360 | 0x75f880 | (unique, 0x24100, 8) = ptradd((register, 0x4000, 8), (register, 0x4040, 8), (const, 0x40, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (register, 0x4040, 8), (const, 0x40, 8) | inferred |
| 361 | 0x75f894 | (ram, 0x331990, 8)((unique, 0x10000a64, 8), (unique, 0x10000a6c, 8), (const, 0x1, 4), (unique, 0x24100, 8)) |  | (ram, 0x331990, 8), (unique, 0x10000a64, 8), (unique, 0x10000a6c, 8... | inferred |
| 362 | 0x75f894 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x1f1, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x1f1, 4) | inferred |
| 363 | 0x75f894 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x1f1, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x1f1, 4) | inferred |
| 364 | 0x75f894 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x1f1, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x1f1, 4) | inferred |
| 365 | 0x75f894 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x1f1, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x1f1, 4) | inferred |
| 366 | 0x75f894 | (unique, 0x10000a64, 8) = cast((register, 0x8, 8)) | (unique, 0x10000a64, 8) | (register, 0x8, 8) | inferred |
| 367 | 0x75f894 | (unique, 0x10000a6c, 8) = cast((register, 0x8, 8)) | (unique, 0x10000a6c, 8) | (register, 0x8, 8) | inferred |
| 368 | 0x75f898 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 369 | 0x75f898 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 370 | 0x75f89c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 371 | 0x75f89c | (unique, 0x100006b6, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x100006b6, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 372 | 0x75f89c | (unique, 0xc200, 8) = ptrsub((unique, 0x100006b6, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100006b6, 8), (const, 0x18, 8) | inferred |
| 373 | 0x75f8a0 | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 374 | 0x75f8a0 | if ((unique, 0x31400, 1)) goto (ram, 0x75f8bc, 1) |  | (ram, 0x75f8bc, 1), (unique, 0x31400, 1) | inferred |
| 375 | 0x75f8a8 | (ram, 0x325610, 8)((unique, 0x10000a74, 8)) |  | (ram, 0x325610, 8), (unique, 0x10000a74, 8) | inferred |
| 376 | 0x75f8a8 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x1fa, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x1fa, 4) | inferred |
| 377 | 0x75f8a8 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x1fa, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x1fa, 4) | inferred |
| 378 | 0x75f8a8 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x1fa, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x1fa, 4) | inferred |
| 379 | 0x75f8a8 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x1fa, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x1fa, 4) | inferred |
| 380 | 0x75f8a8 | (unique, 0x10000a74, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 4)) | (unique, 0x10000a74, 8) | (register, 0x40a8, 8), (const, 0x0, 4) | inferred |
| 381 | 0x75f8ac | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 382 | 0x75f8ac | (unique, 0x100006ce, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x100006ce, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 383 | 0x75f8ac | (unique, 0xc200, 8) = ptrsub((unique, 0x100006ce, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100006ce, 8), (const, 0x18, 8) | inferred |
| 384 | 0x75f8b0 | (unique, 0x100006e6, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x100006e6, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 385 | 0x75f8b0 | (unique, 0x23700, 8) = ptrsub((unique, 0x100006e6, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100006e6, 8), (const, 0x8, 8) | inferred |
| 386 | 0x75f8b4 | (ram, 0x31a790, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 387 | 0x75f8b4 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x205, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x205, 4) | inferred |
| 388 | 0x75f8b4 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x205, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x205, 4) | inferred |
| 389 | 0x75f8b4 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x205, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x205, 4) | inferred |
| 390 | 0x75f8b4 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x205, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x205, 4) | inferred |
| 391 | 0x75f8b8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 392 | 0x75f8b8 | (unique, 0x100006fe, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x100006fe, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 393 | 0x75f8b8 | (unique, 0xc200, 8) = ptrsub((unique, 0x100006fe, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100006fe, 8), (const, 0x18, 8) | inferred |
| 394 | 0x75f8bc | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 395 | 0x75f8bc | (stack, 0xffffffffffffff70, 8) = phi((stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8) | inferred |
| 396 | 0x75f8bc | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 397 | 0x75f8bc | (stack, 0xffffffffffffffc0, 8) = phi((stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8) | inferred |
| 398 | 0x75f8bc | (stack, 0xffffffffffffffc8, 4) = phi((stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 399 | 0x75f8c0 | (ram, 0x31eca0, 8)((register, 0x4000, 8), (unique, 0x24100, 8)) |  | (ram, 0x31eca0, 8), (register, 0x4000, 8), (unique, 0x24100, 8) | inferred |
| 400 | 0x75f8c0 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x20a, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x20a, 4) | inferred |
| 401 | 0x75f8c0 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x20a, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x20a, 4) | inferred |
| 402 | 0x75f8c0 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x20a, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x20a, 4) | inferred |
| 403 | 0x75f8c0 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x20a, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x20a, 4) | inferred |
| 404 | 0x75f8c4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 405 | 0x75f8c4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 406 | 0x75f8c8 | (stack, 0xffffffffffffff70, 4) = subpiece((stack, 0xffffffffffffff70, 8), (const, 0x0, 8)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 8), (const, 0x0, 8) | inferred |
| 407 | 0x75f8c8 | (stack, 0xffffffffffffff74, 4) = subpiece((stack, 0xffffffffffffff70, 8), (const, 0x4, 8)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff70, 8), (const, 0x4, 8) | inferred |
| 408 | 0x75f8d0 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 409 | 0x75f8d0 | (unique, 0x1000071e, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000071e, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 410 | 0x75f8d0 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000071e, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000071e, 8), (const, 0x18, 8) | inferred |
| 411 | 0x75f8d4 | (unique, 0x10000159, 1) = int_equal((unique, 0x10000151, 8), (const, 0x0, 8)) | (unique, 0x10000159, 1) | (unique, 0x10000151, 8), (const, 0x0, 8) | inferred |
| 412 | 0x75f8d4 | if ((unique, 0x10000159, 1)) goto (ram, 0x75f6d0, 1) |  | (ram, 0x75f6d0, 1), (unique, 0x10000159, 1) | inferred |
| 413 | 0x75f8d4 | (unique, 0x10000149, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (unique, 0x10000149, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 414 | 0x75f8d4 | (unique, 0x10000151, 8) = phi((register, 0x4060, 8), (register, 0x4060, 8)) | (unique, 0x10000151, 8) | (register, 0x4060, 8), (register, 0x4060, 8) | inferred |
| 415 | 0x75f8d4 | (unique, 0x1000015a, 4) = phi((unique, 0x10000a07, 4), (unique, 0x47c00, 4)) | (unique, 0x1000015a, 4) | (unique, 0x10000a07, 4), (unique, 0x47c00, 4) | inferred |
| 416 | 0x75f8d4 | (unique, 0x1000015e, 4) = phi((unique, 0x10000a0b, 4), (unique, 0x48000, 4)) | (unique, 0x1000015e, 4) | (unique, 0x10000a0b, 4), (unique, 0x48000, 4) | inferred |
| 417 | 0x75f8d4 | (unique, 0x10000162, 8) = phi((stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)) | (unique, 0x10000162, 8) | (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8) | inferred |
| 418 | 0x75f8d4 | (unique, 0x1000016a, 4) = phi((unique, 0x10000a0f, 4), (unique, 0x48f00, 4)) | (unique, 0x1000016a, 4) | (unique, 0x10000a0f, 4), (unique, 0x48f00, 4) | inferred |
| 419 | 0x75f8d4 | (unique, 0x1000016e, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (unique, 0x1000016e, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 420 | 0x75f8d4 | (unique, 0x10000172, 8) = phi((stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8)) | (unique, 0x10000172, 8) | (stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8) | inferred |
| 421 | 0x75f8d4 | (unique, 0x1000017a, 4) = phi((stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)) | (unique, 0x1000017a, 4) | (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 422 | 0x75f8d4 | (unique, 0x10000a07, 4) = copy((stack, 0xffffffffffffff70, 4)) | (unique, 0x10000a07, 4) | (stack, 0xffffffffffffff70, 4) | inferred |
| 423 | 0x75f8d4 | (unique, 0x10000a0b, 4) = copy((stack, 0xffffffffffffff74, 4)) | (unique, 0x10000a0b, 4) | (stack, 0xffffffffffffff74, 4) | inferred |
| 424 | 0x75f8d4 | (unique, 0x10000a0f, 4) = copy((stack, 0xffffffffffffff78, 4)) | (unique, 0x10000a0f, 4) | (stack, 0xffffffffffffff78, 4) | inferred |
| 425 | 0x75f8d8 | *((unique, 0x10000966, 8)) = (unique, 0x1000015a, 4) |  | (const, 0x1b1, 4), (unique, 0x10000966, 8), (unique, 0x1000015a, 4) | exact |
| 426 | 0x75f8d8 | *((unique, 0x73e00, 8)) = (unique, 0x1000015e, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x1000015e, 4) | exact |
| 427 | 0x75f8d8 | (unique, 0x10000736, 8) = ptrsub((unique, 0x10000149, 8), (const, 0x0, 8)) | (unique, 0x10000736, 8) | (unique, 0x10000149, 8), (const, 0x0, 8) | inferred |
| 428 | 0x75f8d8 | (unique, 0x10000746, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000746, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 429 | 0x75f8d8 | (unique, 0x1000074e, 8) = ptrsub((unique, 0x10000149, 8), (const, 0x0, 8)) | (unique, 0x1000074e, 8) | (unique, 0x10000149, 8), (const, 0x0, 8) | inferred |
| 430 | 0x75f8d8 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000736, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x10000736, 8), (const, 0x8, 8) | inferred |
| 431 | 0x75f8d8 | (unique, 0x10000766, 8) = ptrsub((unique, 0x1000074e, 8), (const, 0x8, 8)) | (unique, 0x10000766, 8) | (unique, 0x1000074e, 8), (const, 0x8, 8) | inferred |
| 432 | 0x75f8d8 | (unique, 0x10000776, 8) = ptrsub((unique, 0x10000766, 8), (const, 0x0, 8)) | (unique, 0x10000776, 8) | (unique, 0x10000766, 8), (const, 0x0, 8) | inferred |
| 433 | 0x75f8d8 | (unique, 0x10000786, 8) = ptrsub((unique, 0x10000776, 8), (const, 0x0, 8)) | (unique, 0x10000786, 8) | (unique, 0x10000776, 8), (const, 0x0, 8) | inferred |
| 434 | 0x75f8d8 | (unique, 0x73e00, 8) = ptrsub((unique, 0x10000786, 8), (const, 0x4, 8)) | (unique, 0x73e00, 8) | (unique, 0x10000786, 8), (const, 0x4, 8) | inferred |
| 435 | 0x75f8d8 | (unique, 0x10000926, 8) = ptrsub((unique, 0x10000746, 8), (const, 0x0, 8)) | (unique, 0x10000926, 8) | (unique, 0x10000746, 8), (const, 0x0, 8) | inferred |
| 436 | 0x75f8d8 | (unique, 0x10000966, 8) = ptrsub((unique, 0x10000926, 8), (const, 0x0, 8)) | (unique, 0x10000966, 8) | (unique, 0x10000926, 8), (const, 0x0, 8) | inferred |
| 437 | 0x75f8dc | *((unique, 0xc000, 8)) = (unique, 0x1000016a, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x1000016a, 4) | exact |
| 438 | 0x75f8dc | (unique, 0x1000079e, 8) = ptrsub((unique, 0x10000149, 8), (const, 0x0, 8)) | (unique, 0x1000079e, 8) | (unique, 0x10000149, 8), (const, 0x0, 8) | inferred |
| 439 | 0x75f8dc | (unique, 0x100007ae, 8) = ptrsub((unique, 0x1000079e, 8), (const, 0x8, 8)) | (unique, 0x100007ae, 8) | (unique, 0x1000079e, 8), (const, 0x8, 8) | inferred |
| 440 | 0x75f8dc | (unique, 0x100007be, 8) = ptrsub((unique, 0x100007ae, 8), (const, 0x0, 8)) | (unique, 0x100007be, 8) | (unique, 0x100007ae, 8), (const, 0x0, 8) | inferred |
| 441 | 0x75f8dc | (unique, 0x100007ce, 8) = ptrsub((unique, 0x100007be, 8), (const, 0x0, 8)) | (unique, 0x100007ce, 8) | (unique, 0x100007be, 8), (const, 0x0, 8) | inferred |
| 442 | 0x75f8dc | (unique, 0xc000, 8) = ptrsub((unique, 0x100007ce, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100007ce, 8), (const, 0x8, 8) | inferred |
| 443 | 0x75f8e0 | branch((ram, 0x75f8f4, 1)) |  | (ram, 0x75f8f4, 1) | inferred |
| 444 | 0x75f8e4 | *((unique, 0x1000096e, 8)) = (stack, 0xffffffffffffffc0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000096e, 8), (stack, 0xfffffffffffff... | exact |
| 445 | 0x75f8e4 | *((unique, 0x73e00, 8)) = (stack, 0xffffffffffffffc4, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (stack, 0xffffffffffffffc4... | exact |
| 446 | 0x75f8e4 | (unique, 0x100007e6, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100007e6, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 447 | 0x75f8e4 | (unique, 0x100007f6, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100007f6, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 448 | 0x75f8e4 | (unique, 0x100007fe, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100007fe, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 449 | 0x75f8e4 | (unique, 0xef00, 8) = ptrsub((unique, 0x100007e6, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x100007e6, 8), (const, 0x8, 8) | inferred |
| 450 | 0x75f8e4 | (unique, 0x10000816, 8) = ptrsub((unique, 0x100007fe, 8), (const, 0x8, 8)) | (unique, 0x10000816, 8) | (unique, 0x100007fe, 8), (const, 0x8, 8) | inferred |
| 451 | 0x75f8e4 | (unique, 0x10000826, 8) = ptrsub((unique, 0x10000816, 8), (const, 0x0, 8)) | (unique, 0x10000826, 8) | (unique, 0x10000816, 8), (const, 0x0, 8) | inferred |
| 452 | 0x75f8e4 | (unique, 0x10000836, 8) = ptrsub((unique, 0x10000826, 8), (const, 0x0, 8)) | (unique, 0x10000836, 8) | (unique, 0x10000826, 8), (const, 0x0, 8) | inferred |
| 453 | 0x75f8e4 | (unique, 0x73e00, 8) = ptrsub((unique, 0x10000836, 8), (const, 0x4, 8)) | (unique, 0x73e00, 8) | (unique, 0x10000836, 8), (const, 0x4, 8) | inferred |
| 454 | 0x75f8e4 | (unique, 0x1000092e, 8) = ptrsub((unique, 0x100007f6, 8), (const, 0x0, 8)) | (unique, 0x1000092e, 8) | (unique, 0x100007f6, 8), (const, 0x0, 8) | inferred |
| 455 | 0x75f8e4 | (unique, 0x1000096e, 8) = ptrsub((unique, 0x1000092e, 8), (const, 0x0, 8)) | (unique, 0x1000096e, 8) | (unique, 0x1000092e, 8), (const, 0x0, 8) | inferred |
| 456 | 0x75f8e8 | *((unique, 0xc000, 8)) = (stack, 0xffffffffffffffc8, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffc8, 4) | exact |
| 457 | 0x75f8e8 | (unique, 0x1000084e, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000084e, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 458 | 0x75f8e8 | (unique, 0x1000085e, 8) = ptrsub((unique, 0x1000084e, 8), (const, 0x8, 8)) | (unique, 0x1000085e, 8) | (unique, 0x1000084e, 8), (const, 0x8, 8) | inferred |
| 459 | 0x75f8e8 | (unique, 0x1000086e, 8) = ptrsub((unique, 0x1000085e, 8), (const, 0x0, 8)) | (unique, 0x1000086e, 8) | (unique, 0x1000085e, 8), (const, 0x0, 8) | inferred |
| 460 | 0x75f8e8 | (unique, 0x1000087e, 8) = ptrsub((unique, 0x1000086e, 8), (const, 0x0, 8)) | (unique, 0x1000087e, 8) | (unique, 0x1000086e, 8), (const, 0x0, 8) | inferred |
| 461 | 0x75f8e8 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000087e, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000087e, 8), (const, 0x8, 8) | inferred |
| 462 | 0x75f8f0 | (ram, 0x320820, 8)((register, 0x8, 8)) |  | (ram, 0x320820, 8), (register, 0x8, 8) | inferred |
| 463 | 0x75f8f0 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x1b6, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x1b6, 4) | inferred |
| 464 | 0x75f8f0 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x1b6, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x1b6, 4) | inferred |
| 465 | 0x75f8f0 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x1b6, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x1b6, 4) | inferred |
| 466 | 0x75f8f0 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x1b6, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x1b6, 4) | inferred |
| 467 | 0x75f8f4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 468 | 0x75f8f4 | (stack, 0xffffffffffffff70, 8) = phi((unique, 0x10000162, 8), (unique, 0x10000162, 8), (stack, 0xffffffffffffff70, 8)) | (stack, 0xffffffffffffff70, 8) | (unique, 0x10000162, 8), (unique, 0x10000162, 8), (stack, 0xfffffff... | inferred |
| 469 | 0x75f8f4 | (stack, 0xffffffffffffff78, 4) = phi((unique, 0x1000016e, 4), (unique, 0x1000016e, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (unique, 0x1000016e, 4), (unique, 0x1000016e, 4), (stack, 0xfffffff... | inferred |
| 470 | 0x75f8f4 | (stack, 0xffffffffffffffc0, 8) = phi((unique, 0x10000172, 8), (unique, 0x10000172, 8), (stack, 0xffffffffffffffc0, 8)) | (stack, 0xffffffffffffffc0, 8) | (unique, 0x10000172, 8), (unique, 0x10000172, 8), (stack, 0xfffffff... | inferred |
| 471 | 0x75f8f4 | (stack, 0xffffffffffffffc8, 4) = phi((unique, 0x1000017a, 4), (unique, 0x1000017a, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 4) | (unique, 0x1000017a, 4), (unique, 0x1000017a, 4), (stack, 0xfffffff... | inferred |
| 472 | 0x75f8f4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 473 | 0x75f8f8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 474 | 0x75f8f8 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 475 | 0x75f8fc | (unique, 0x31600, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 476 | 0x75f8fc | if ((unique, 0x31600, 1)) goto (ram, 0x75f920, 1) |  | (ram, 0x75f920, 1), (unique, 0x31600, 1) | inferred |
| 477 | 0x75f900 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 478 | 0x75f900 | (unique, 0xc200, 8) = ptrsub((register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 479 | 0x75f904 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 480 | 0x75f904 | (unique, 0x100008ae, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100008ae, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 481 | 0x75f904 | (unique, 0xc200, 8) = ptrsub((unique, 0x100008ae, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100008ae, 8), (const, 0x18, 8) | inferred |
| 482 | 0x75f908 | (unique, 0x10000a8c, 8) = (unique, 0x10000a84, 8) + (const, 0x20, 8) | (unique, 0x10000a8c, 8) | (unique, 0x10000a84, 8), (const, 0x20, 8) | exact |
| 483 | 0x75f908 | (unique, 0x10000a84, 8) = cast((register, 0x4048, 8)) | (unique, 0x10000a84, 8) | (register, 0x4048, 8) | inferred |
| 484 | 0x75f908 | (unique, 0x23700, 8) = cast((unique, 0x10000a8c, 8)) | (unique, 0x23700, 8) | (unique, 0x10000a8c, 8) | inferred |
| 485 | 0x75f90c | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 486 | 0x75f90c | if ((unique, 0x31600, 1)) goto (ram, 0x75f918, 1) |  | (ram, 0x75f918, 1), (unique, 0x31600, 1) | inferred |
| 487 | 0x75f910 | (ram, 0x323af0, 8)((register, 0x4000, 8), (unique, 0x23700, 8)) |  | (ram, 0x323af0, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 488 | 0x75f910 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0xdd, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0xdd, 4) | inferred |
| 489 | 0x75f910 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0xdd, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0xdd, 4) | inferred |
| 490 | 0x75f910 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0xdd, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0xdd, 4) | inferred |
| 491 | 0x75f910 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0xdd, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0xdd, 4) | inferred |
| 492 | 0x75f914 | branch((ram, 0x75f920, 1)) |  | (ram, 0x75f920, 1) | inferred |
| 493 | 0x75f918 | (unique, 0x100008c6, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100008c6, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 494 | 0x75f918 | (unique, 0x23700, 8) = ptrsub((unique, 0x100008c6, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100008c6, 8), (const, 0x8, 8) | inferred |
| 495 | 0x75f91c | (ram, 0x326c20, 8)((unique, 0x23700, 8), (unique, 0x23700, 8)) |  | (ram, 0x326c20, 8), (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 496 | 0x75f91c | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0xec, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0xec, 4) | inferred |
| 497 | 0x75f91c | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0xec, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0xec, 4) | inferred |
| 498 | 0x75f91c | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0xec, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0xec, 4) | inferred |
| 499 | 0x75f91c | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0xec, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0xec, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -144 | local_90 | undefined8 | local | 0 | 0 | 0 |
| -136 | local_88 | undefined4 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined4 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 36 | **Edges:** 48

```mermaid
flowchart TD
    BB0["Block 0\n0x75f618\n0x75f644"]
    BB1["Block 1\n0x75f664\n0x75f678"]
    BB2["Block 2\n0x75f67c\n0x75f680"]
    BB3["Block 3\n0x75f808\n0x75f80c"]
    BB4["Block 4\n0x75f810\n0x75f81c"]
    BB5["Block 5\n0x75f820\n0x75f824"]
    BB6["Block 6\n0x75f828\n0x75f93c"]
    BB7["Block 7\n0x75f704\n0x75f93c"]
    BB8["Block 8\n0x75f648\n0x75f64c"]
    BB9["Block 9\n0x75f704\n0x75f93c"]
    BB10["Block 10\n0x75f650\n0x75f65c"]
    BB11["Block 11\n0x75f704\n0x75f93c"]
    BB12["Block 12\n0x75f684\n0x75f688"]
    BB13["Block 13\n0x75f6e8\n0x75f93c"]
    BB14["Block 14\n0x75f68c\n0x75f6a4"]
    BB15["Block 15\n0x75f70c\n0x75f710"]
    BB16["Block 16\n0x75f714\n0x75f7b8"]
    BB17["Block 17\n0x75f7bc\n0x75f7d0"]
    BB18["Block 18\n0x75f7d4\n0x75f7ec"]
    BB19["Block 19\n0x75f8e4\n0x75f8e8"]
    BB20["Block 20\n0x75f7f0\n0x75f804"]
    BB21["Block 21\n0x75f8ec\n0x75f8f0"]
    BB22["Block 22\n0x75f840\n0x75f8a0"]
    BB23["Block 23\n0x75f8a4\n0x75f8b8"]
    BB24["Block 24\n0x75f8bc\n0x75f8d4"]
    BB25["Block 25\n0x75f6a8\n0x75f6bc"]
    BB26["Block 26\n0x75f6bc\n0x75f6bc"]
    BB27["Block 27\n0x75f6bc\n0x75f6cc"]
    BB28["Block 28\n0x75f8d4\n0x75f8d4"]
    BB29["Block 29\n0x75f8d8\n0x75f8e0"]
    BB30["Block 30\n0x75f6d0\n0x75f6e4"]
    BB31["Block 31\n0x75f8f4\n0x75f8fc"]
    BB32["Block 32\n0x75f900\n0x75f90c"]
    BB33["Block 33\n0x75f918\n0x75f91c"]
    BB34["Block 34\n0x75f910\n0x75f914"]
    BB35["Block 35\n0x75f920\n0x75f93c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB8
    BB1 -->|"branch false"| BB12
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB12
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB12
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB11
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB11
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB25
    BB15 -->|"branch false"| BB22
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB21
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"fallthrough"| BB31
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"fallthrough"| BB28
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB27
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB31
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB35
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB35
    BB34 -->|"fallthrough"| BB35
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x75f618 | 0x75f644 | 0 | 2 |
| 1 | 0x75f664 | 0x75f678 | 1 | 2 |
| 2 | 0x75f67c | 0x75f680 | 1 | 2 |
| 3 | 0x75f808 | 0x75f80c | 1 | 2 |
| 4 | 0x75f810 | 0x75f81c | 1 | 2 |
| 5 | 0x75f820 | 0x75f824 | 2 | 2 |
| 6 | 0x75f828 | 0x75f93c | 1 | 0 |
| 7 | 0x75f704 | 0x75f93c | 1 | 0 |
| 8 | 0x75f648 | 0x75f64c | 1 | 2 |
| 9 | 0x75f704 | 0x75f93c | 1 | 0 |
| 10 | 0x75f650 | 0x75f65c | 1 | 2 |
| 11 | 0x75f704 | 0x75f93c | 1 | 0 |
| 12 | 0x75f684 | 0x75f688 | 4 | 2 |
| 13 | 0x75f6e8 | 0x75f93c | 1 | 0 |
| 14 | 0x75f68c | 0x75f6a4 | 1 | 2 |
| 15 | 0x75f70c | 0x75f710 | 1 | 2 |
| 16 | 0x75f714 | 0x75f7b8 | 1 | 2 |
| 17 | 0x75f7bc | 0x75f7d0 | 1 | 1 |
| 18 | 0x75f7d4 | 0x75f7ec | 2 | 2 |
| 19 | 0x75f8e4 | 0x75f8e8 | 1 | 1 |
| 20 | 0x75f7f0 | 0x75f804 | 1 | 1 |
| 21 | 0x75f8ec | 0x75f8f0 | 2 | 1 |
| 22 | 0x75f840 | 0x75f8a0 | 1 | 2 |
| 23 | 0x75f8a4 | 0x75f8b8 | 1 | 1 |
| 24 | 0x75f8bc | 0x75f8d4 | 2 | 1 |
| 25 | 0x75f6a8 | 0x75f6bc | 1 | 2 |
| 26 | 0x75f6bc | 0x75f6bc | 1 | 1 |
| 27 | 0x75f6bc | 0x75f6cc | 2 | 1 |
| 28 | 0x75f8d4 | 0x75f8d4 | 2 | 2 |
| 29 | 0x75f8d8 | 0x75f8e0 | 1 | 1 |
| 30 | 0x75f6d0 | 0x75f6e4 | 1 | 1 |
| 31 | 0x75f8f4 | 0x75f8fc | 3 | 2 |
| 32 | 0x75f900 | 0x75f90c | 1 | 2 |
| 33 | 0x75f918 | 0x75f91c | 1 | 1 |
| 34 | 0x75f910 | 0x75f914 | 1 | 1 |
| 35 | 0x75f920 | 0x75f93c | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 33 | **Edges:** 50

```mermaid
flowchart TD
    BB0["Block 0\n0x75f618\n0x75f647"]
    BB1["Block 1\n0x75f648\n0x75f64f"]
    BB2["Block 2\n0x75f650\n0x75f65f"]
    BB3["Block 3\n0x75f660\n0x75f663"]
    BB4["Block 4\n0x75f664\n0x75f67b"]
    BB5["Block 5\n0x75f67c\n0x75f683"]
    BB6["Block 6\n0x75f684\n0x75f68b"]
    BB7["Block 7\n0x75f68c\n0x75f6a7"]
    BB8["Block 8\n0x75f6a8\n0x75f6cf"]
    BB9["Block 9\n0x75f6d0\n0x75f6e7"]
    BB10["Block 10\n0x75f6e8\n0x75f703"]
    BB11["Block 11\n0x75f704\n0x75f70b"]
    BB12["Block 12\n0x75f70c\n0x75f713"]
    BB13["Block 13\n0x75f714\n0x75f7bb"]
    BB14["Block 14\n0x75f7bc\n0x75f7d3"]
    BB15["Block 15\n0x75f7d4\n0x75f7ef"]
    BB16["Block 16\n0x75f7f0\n0x75f807"]
    BB17["Block 17\n0x75f808\n0x75f80f"]
    BB18["Block 18\n0x75f810\n0x75f81f"]
    BB19["Block 19\n0x75f820\n0x75f827"]
    BB20["Block 20\n0x75f828\n0x75f83f"]
    BB21["Block 21\n0x75f840\n0x75f8a3"]
    BB22["Block 22\n0x75f8a4\n0x75f8bb"]
    BB23["Block 23\n0x75f8bc\n0x75f8d7"]
    BB24["Block 24\n0x75f8d8\n0x75f8e3"]
    BB25["Block 25\n0x75f8e4\n0x75f8eb"]
    BB26["Block 26\n0x75f8ec\n0x75f8f3"]
    BB27["Block 27\n0x75f8f4\n0x75f8ff"]
    BB28["Block 28\n0x75f900\n0x75f90f"]
    BB29["Block 29\n0x75f910\n0x75f917"]
    BB30["Block 30\n0x75f918\n0x75f91f"]
    BB31["Block 31\n0x75f920\n0x75f92b"]
    BB32["Block 32\n0x75f92c\n0x75f93f"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB11
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB11
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB17
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB10
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB12
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB24
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB27
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB32
    BB12 -->|"CONDITIONAL JUMP"| BB21
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB25
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"UNCONDITIONAL JUMP"| BB26
    BB17 -->|"CONDITIONAL JUMP"| BB19
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB6
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB11
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"UNCONDITIONAL JUMP"| BB32
    BB21 -->|"CONDITIONAL JUMP"| BB23
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB9
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"UNCONDITIONAL JUMP"| BB27
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB31
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB30
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"UNCONDITIONAL JUMP"| BB31
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"FALL THROUGH"| BB32
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x75f618 | 0x75f647 | 12 |
| 1 | 0x75f648 | 0x75f64f | 2 |
| 2 | 0x75f650 | 0x75f65f | 4 |
| 3 | 0x75f660 | 0x75f663 | 1 |
| 4 | 0x75f664 | 0x75f67b | 6 |
| 5 | 0x75f67c | 0x75f683 | 2 |
| 6 | 0x75f684 | 0x75f68b | 2 |
| 7 | 0x75f68c | 0x75f6a7 | 7 |
| 8 | 0x75f6a8 | 0x75f6cf | 10 |
| 9 | 0x75f6d0 | 0x75f6e7 | 6 |
| 10 | 0x75f6e8 | 0x75f703 | 7 |
| 11 | 0x75f704 | 0x75f70b | 2 |
| 12 | 0x75f70c | 0x75f713 | 2 |
| 13 | 0x75f714 | 0x75f7bb | 42 |
| 14 | 0x75f7bc | 0x75f7d3 | 6 |
| 15 | 0x75f7d4 | 0x75f7ef | 7 |
| 16 | 0x75f7f0 | 0x75f807 | 6 |
| 17 | 0x75f808 | 0x75f80f | 2 |
| 18 | 0x75f810 | 0x75f81f | 4 |
| 19 | 0x75f820 | 0x75f827 | 2 |
| 20 | 0x75f828 | 0x75f83f | 6 |
| 21 | 0x75f840 | 0x75f8a3 | 25 |
| 22 | 0x75f8a4 | 0x75f8bb | 6 |
| 23 | 0x75f8bc | 0x75f8d7 | 7 |
| 24 | 0x75f8d8 | 0x75f8e3 | 3 |
| 25 | 0x75f8e4 | 0x75f8eb | 2 |
| 26 | 0x75f8ec | 0x75f8f3 | 2 |
| 27 | 0x75f8f4 | 0x75f8ff | 3 |
| 28 | 0x75f900 | 0x75f90f | 4 |
| 29 | 0x75f910 | 0x75f917 | 2 |
| 30 | 0x75f918 | 0x75f91f | 2 |
| 31 | 0x75f920 | 0x75f92b | 3 |
| 32 | 0x75f92c | 0x75f93f | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 0 | 8 |
| 8 | 10 |
| 0 | 11 |
| 0 | 12 |
| 12 | 13 |
| 12 | 14 |
| 14 | 15 |
| 15 | 16 |
| 16 | 17 |
| 16 | 18 |
| 18 | 19 |
| 18 | 20 |
| 18 | 21 |
| 15 | 22 |
| 22 | 23 |
| 22 | 24 |
| 14 | 25 |
| 28 | 29 |
| 28 | 30 |
| 31 | 32 |
| 32 | 33 |
| 32 | 34 |
| 31 | 35 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CTaskSimpleHoldEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x31b400, 8) |
| call_arg | callee: (ram, 0x329320, 8) |
| call_arg | callee: (ram, 0x321740, 8) |
| call_arg | callee: (ram, 0x31fac0, 8) |
| call_arg | callee: (ram, 0x320cc0, 8) |
| call_arg | callee: (ram, 0x32b610, 8) |
| call_arg | callee: (ram, 0x325610, 8) |
| call_arg | callee: (ram, 0x31a790, 8) |
| call_arg | callee: (ram, 0x323730, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x75ea94, 8) |
| call_arg | callee: (ram, 0x329320, 8) |
| call_arg | callee: (ram, 0x321740, 8) |
| call_arg | callee: (ram, 0x31fac0, 8) |
| call_arg | callee: (ram, 0x331990, 8) |
| call_arg | callee: (ram, 0x325610, 8) |
| call_arg | callee: (ram, 0x31a790, 8) |
| call_arg | callee: (ram, 0x31eca0, 8) |
| global_write | addr: (unique, 0x10000966, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0xc000, 8) |

## Call Graph

```mermaid
flowchart LR
    SetPedPosition["SetPedPosition"]
    None_callee[""]
    SetPedPosition --->|"indirect"| None_callee
    None_callee[""]
    SetPedPosition --->|"indirect"| None_callee
    None_callee[""]
    SetPedPosition --->|"indirect"| None_callee
    Multiply3x3_callee["Multiply3x3"]
    SetPedPosition -->|"call"| Multiply3x3_callee
    GetAnimHierarchyFromSkinClump_callee["GetAnimHierarchyFromSkinClump"]
    SetPedPosition -->|"call"| GetAnimHierarchyFromSkinClump_callee
    RpHAnimIDGetIndex_callee["RpHAnimIDGetIndex"]
    SetPedPosition -->|"call"| RpHAnimIDGetIndex_callee
    RpHAnimHierarchyGetMatrixArray_callee["RpHAnimHierarchyGetMatrixArray"]
    SetPedPosition -->|"call"| RpHAnimHierarchyGetMatrixArray_callee
    CMatrix_callee["CMatrix"]
    SetPedPosition -->|"call"| CMatrix_callee
    RotateZ_callee["RotateZ"]
    SetPedPosition -->|"call"| RotateZ_callee
    AllocateMatrix_callee["AllocateMatrix"]
    SetPedPosition -->|"call"| AllocateMatrix_callee
    UpdateMatrix_callee["UpdateMatrix"]
    SetPedPosition -->|"call"| UpdateMatrix_callee
    operator__callee["operator="]
    SetPedPosition -->|"call"| operator__callee
    DropEntity_callee["DropEntity"]
    SetPedPosition -->|"call"| DropEntity_callee
    GetAnimHierarchyFromSkinClump_callee["GetAnimHierarchyFromSkinClump"]
    SetPedPosition -->|"call"| GetAnimHierarchyFromSkinClump_callee
    RpHAnimIDGetIndex_callee["RpHAnimIDGetIndex"]
    SetPedPosition -->|"call"| RpHAnimIDGetIndex_callee
    RpHAnimHierarchyGetMatrixArray_callee["RpHAnimHierarchyGetMatrixArray"]
    SetPedPosition -->|"call"| RpHAnimHierarchyGetMatrixArray_callee
    RwV3dTransformPoints_callee["RwV3dTransformPoints"]
    SetPedPosition -->|"call"| RwV3dTransformPoints_callee
    AllocateMatrix_callee["AllocateMatrix"]
    SetPedPosition -->|"call"| AllocateMatrix_callee
    UpdateMatrix_callee["UpdateMatrix"]
    SetPedPosition -->|"call"| UpdateMatrix_callee
    UpdateMatrix_callee["UpdateMatrix"]
    SetPedPosition -->|"call"| UpdateMatrix_callee
    _CMatrix_callee["~CMatrix"]
    SetPedPosition -->|"call"| _CMatrix_callee
    UpdateRwMatrix_callee["UpdateRwMatrix"]
    SetPedPosition -->|"call"| UpdateRwMatrix_callee
    UpdateRwMatrix_callee["UpdateRwMatrix"]
    SetPedPosition -->|"call"| UpdateRwMatrix_callee
    UpdateRwFrame_callee["UpdateRwFrame"]
    SetPedPosition -->|"call"| UpdateRwFrame_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x75f63c` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x75f670` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x75f700` | Yes | No |  |
| `Multiply3x3` | `—` | `0x31b400` | `0x75f72c` | No | Yes | Multiply3x3 |
| `GetAnimHierarchyFromSkinClump` | `—` | `0x329320` | `0x75f73c` | No | Yes | GetAnimHierarchyFromSkinClump |
| `RpHAnimIDGetIndex` | `—` | `0x321740` | `0x75f754` | No | Yes | RpHAnimIDGetIndex |
| `RpHAnimHierarchyGetMatrixArray` | `—` | `0x31fac0` | `0x75f760` | No | Yes | RpHAnimHierarchyGetMatrixArray |
| `CMatrix` | `CMatrix` | `0x320cc0` | `0x75f7a0` | No | Yes | CMatrix |
| `RotateZ` | `CMatrix` | `0x32b610` | `0x75f7ac` | No | Yes | RotateZ |
| `AllocateMatrix` | `CPlaceable` | `0x325610` | `0x75f7c0` | No | Yes | AllocateMatrix |
| `UpdateMatrix` | `CSimpleTransform` | `0x31a790` | `0x75f7cc` | No | Yes | UpdateMatrix |
| `operator=` | `CMatrix` | `0x323730` | `0x75f7d8` | No | Yes | operator= |
| `DropEntity` | `CTaskSimpleHoldEntity` | `0x75ea94` | `0x75f834` | No | No |  |
| `GetAnimHierarchyFromSkinClump` | `—` | `0x329320` | `0x75f854` | No | Yes | GetAnimHierarchyFromSkinClump |
| `RpHAnimIDGetIndex` | `—` | `0x321740` | `0x75f86c` | No | Yes | RpHAnimIDGetIndex |
| `RpHAnimHierarchyGetMatrixArray` | `—` | `0x31fac0` | `0x75f878` | No | Yes | RpHAnimHierarchyGetMatrixArray |
| `RwV3dTransformPoints` | `—` | `0x331990` | `0x75f894` | No | Yes | RwV3dTransformPoints |
| `AllocateMatrix` | `CPlaceable` | `0x325610` | `0x75f8a8` | No | Yes | AllocateMatrix |
| `UpdateMatrix` | `CSimpleTransform` | `0x31a790` | `0x75f8b4` | No | Yes | UpdateMatrix |
| `UpdateMatrix` | `CMatrix` | `0x31eca0` | `0x75f8c0` | No | Yes | UpdateMatrix |
| `~CMatrix` | `CMatrix` | `0x320820` | `0x75f8f0` | No | Yes | ~CMatrix |
| `UpdateRwMatrix` | `CMatrix` | `0x323af0` | `0x75f910` | No | Yes | UpdateRwMatrix |
| `UpdateRwMatrix` | `CSimpleTransform` | `0x326c20` | `0x75f91c` | No | Yes | UpdateRwMatrix |
| `UpdateRwFrame` | `CEntity` | `0x329750` | `0x75f924` | No | Yes | UpdateRwFrame |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x883f98` | — | — | INDIRECTION | No | Yes |
| `0x900078` | — | — | DATA | No | Yes |
| `0x93b3e0` | — | — | DATA | No | Yes |
| `0x93b378` | — | — | DATA | No | Yes |
| `0x93b1c8` | — | — | DATA | No | Yes |

## Class Context: `CTaskSimpleHoldEntity`

```mermaid
classDiagram
    class CTaskSimpleHoldEntity {
        CTaskSimple super_CTaskSimple
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CanThrowEntity()
        ~CTaskSimpleHoldEntity()
        CTaskSimpleHoldEntity()
        DropEntity()
        CTaskSimpleHoldEntity()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93b168`
