# Function: `CreateFirstSubTask`

> **Qualified Name:** `CTaskInteriorGoToInfo::CreateFirstSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x74181c` |
| **Signature** | `CTask * CreateFirstSubTask(CTaskInteriorGoToInfo * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskInteriorGoToInfo` |
| **Class** | `CTaskInteriorGoToInfo` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 112 |
| **Body Range** | `0x74181c` .. `0x7419db` |

## Function Metadata

**Comment:**

TaskInterior.cpp:676
DWARF DIE: fe2aee
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * CreateFirstSubTask(CTaskInteriorGoToInfo * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x74181c
 * Qualified namespace: CTaskInteriorGoToInfo
 * Class / struct (namespace): CTaskInteriorGoToInfo
 * Signature: CTask * CreateFirstSubTask(CTaskInteriorGoToInfo * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetPedsInterior @ 0x330670 | InteriorManager_c
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplexFollowNodeRoute @ 0x320910 | CTaskComplexFollowNodeRoute
 * CALLEE: GetRadianAngleBetweenPoints @ 0x328de0 | CGeneral
 * CALLEE: LimitRadianAngle @ 0x321c80 | CGeneral
 * CALLEE: SetRotateZOnly @ 0x328890 | CMatrix
 * CALLEE: CTaskSimpleGoToPoint @ 0x324dc0 | CTaskSimpleGoToPoint
 * TYPE: CMatrix * | CMatrix
 * TYPE: CPathNode * | CPathNode
 * TYPE: InteriorInfo_t * | InteriorInfo_t
 * TYPE: Interior_c * | Interior_c
 * TYPE: CTaskInteriorGoToInfo * | CTaskInteriorGoToInfo
 * TYPE: CTaskComplexFollowNodeRoute * | CTaskComplexFollowNodeRoute
 * TYPE: CPed * | CPed
 * TYPE: typedef RwReal float | typedef RwReal float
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
 * TYPE: uint | uint
 * TYPE: float | float
 * TYPE: /DWARF/pathfind.h/CNodeAddress
pack()
Structure CNodeAddress {
   0   UInt16   2   Region   ""
   2  | /DWARF/pathfind.h/CNodeAddress
pack()
Structure CNodeAddress {
   0   UInt16   2   Region   ""
   2   UInt16   2   Index   ""
}
Length: 4 Alignment: 2
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskInterior.cpp:676
   DWARF DIE: fe2aee
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * CreateFirstSubTask(CTaskInteriorGoToInfo * this, CPed * pPed)
    */

CTask * __thiscall CTaskInteriorGoToInfo::CreateFirstSubTask(CTaskInteriorGoToInfo *this,CPed *pPed)

{
  RwReal RVar1;
  RwReal RVar2;
  RwReal RVar3;
  CNodeAddress CVar4;
  float fVar5;
  float fY1;
  uint uVar6;
  Interior_c *pIVar7;
  InteriorInfo_t *pIVar8;
  CPathNode *pCVar9;
  CMatrix *pCVar10;
  CTaskComplexFollowNodeRoute *this_00;
  RwV3d local_40;
  
  pIVar8 = this->m_pInteriorInfo;
  if (pIVar8 == (InteriorInfo_t *)0x0) {
    this_00 = (CTaskComplexFollowNodeRoute *)0x0;
  }
  else if (this->m_doInstantly == '\0') {
                    /* Begin: lexical_block_1 - Disjoint
                       Unresolved local var: Interior_c * pCurrInterior@[???] */
    pIVar7 = InteriorManager_c::GetPedsInterior(&g_interiorMan,pPed);
    if (pIVar7 == this->m_pInterior) {
                    /* Begin: lexical_block_1_1
                       Unresolved local var: CTask * p@[???] */
      this_00 = CTask::operator_new(0x38);
      pIVar8 = this->m_pInteriorInfo;
                    /* Begin: inline void CVector(CVector * this, RwV3d * v) */
      local_40.z = (pIVar8->pos).z;
      local_40.x = (pIVar8->pos).x;
      local_40.y = (pIVar8->pos).y;
      CTaskSimpleGoToPoint::CTaskSimpleGoToPoint
                ((CTaskSimpleGoToPoint *)this_00,4,(CVector *)&local_40,0.2,false,false);
    }
    else {
                    /* Begin: lexical_block_1_0
                       Unresolved local var: CVector doorPos@[???]
                       Unresolved local var: CTaskComplexFollowNodeRoute * pTask@[???]
                       Begin: inline CPathNode * FindNodePointer(CPathFind * this, CNodeAddress
                       Node) */
      CVar4 = this->m_pInterior->m_doorAddr;
                    /* Begin: inline CVector GetCoors(CPathNode * this) */
      pCVar9 = ThePaths.pNodes[CVar4.Region];
      uVar6 = (uint)CVar4 >> 0x10;
      local_40.z = (float)(int)pCVar9[uVar6].CoorsZ * 0.125;
      local_40.y = (float)(int)pCVar9[uVar6].CoorsY * 0.125;
      local_40.x = (float)(int)pCVar9[uVar6].CoorsX * 0.125;
      this_00 = CTask::operator_new(0x78);
      CTaskComplexFollowNodeRoute::CTaskComplexFollowNodeRoute
                (this_00,4,(CVector *)&local_40,0.2,3.0,2.0,false,-1,true);
                    /* Begin: inline void SetStartNode(CTaskComplexFollowNodeRoute * this,
                       CNodeAddress * startNode) */
      this_00->m_startNode = pIVar7->m_doorAddr;
    }
  }
  else {
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: float heading@[???]
                       Unresolved local var: CVector dir@[???] */
    fVar5 = (pIVar8->dir).x;
    fY1 = (pIVar8->dir).y;
                    /* Begin: inline void CVector(CVector * this, RwV3d * v) */
    RVar1 = (pIVar8->pos).x;
    RVar2 = (pIVar8->pos).y;
                    /* Begin: inline void SetPosition(CPlaceable * this, CVector * vec)
                       Begin: inline void SetPosition(CPlaceable * this, float x, float y, float z)
                        */
    pCVar10 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    RVar3 = (pIVar8->pos).z;
    if (pCVar10 == (CMatrix *)0x0) {
                    /* Begin: inline void SetTranslate(CSimpleTransform * this, float x, float y,
                       float z) */
      (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform.m_translate.super_RwV3d.x =
           RVar1;
      (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform.m_translate.super_RwV3d.y =
           RVar2;
      (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform.m_translate.super_RwV3d.z =
           RVar3;
    }
    else {
      pCVar10->tx = RVar1;
      ((pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat)->ty = RVar2;
      ((pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat)->tz = RVar3;
    }
    fVar5 = CGeneral::GetRadianAngleBetweenPoints(fVar5,fY1,0.0,0.0);
    fVar5 = CGeneral::LimitRadianAngle(fVar5);
                    /* Begin: inline void SetHeading(CPlaceable * this, float new_heading) */
    pCVar10 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    pPed->m_fDesiredHeading = fVar5;
    pPed->m_fCurrentHeading = fVar5;
    if (pCVar10 == (CMatrix *)0x0) {
      this_00 = (CTaskComplexFollowNodeRoute *)0x0;
                    /* Begin: inline void SetHeading(CSimpleTransform * this, float heading) */
      (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform.m_heading = fVar5;
    }
    else {
      CMatrix::SetRotateZOnly(pCVar10,fVar5);
      this_00 = (CTaskComplexFollowNodeRoute *)0x0;
    }
  }
  return (CTask *)this_00;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x74181c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x74181c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x741834` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x741834` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x74183c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 5 | `0x74183c` | **CBRANCH** | `` | `(ram, 0x741874, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 6 | `0x741840` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 7 | `0x741840` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x741844` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 9 | `0x741844` | **CBRANCH** | `` | `(ram, 0x74187c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 10 | `0x741848` | **LOAD** | `(unique, 0x10000080, 4)` | `(const, 0x1b1, 4), (unique, 0x10000172, 8)` | Load value from memory address |
| 11 | `0x741848` | **LOAD** | `(unique, 0x100000c6, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 12 | `0x741848` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x741848` | **PTRSUB** | `(unique, 0x10000172, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x741848` | **PTRSUB** | `(unique, 0x1000017a, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x741848` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000017a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x74184c` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000192, 8)` | Load value from memory address |
| 17 | `0x74184c` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 18 | `0x74184c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x74184c` | **PTRSUB** | `(unique, 0x10000192, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x74184c` | **PTRSUB** | `(unique, 0x1000019a, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x74184c` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(unique, 0x1000019a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x741850` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 23 | `0x741850` | **PTRSUB** | `(unique, 0x100001aa, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x741850` | **PTRSUB** | `(unique, 0x100002da, 8)` | `(unique, 0x100001aa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x741850` | **PTRSUB** | `(unique, 0x1000037a, 8)` | `(unique, 0x100002da, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x741850` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000037a, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x741854` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 28 | `0x741854` | **PTRSUB** | `(unique, 0x100001ba, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x741854` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001ba, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x741858` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 31 | `0x741858` | **CBRANCH** | `` | `(ram, 0x741948, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 32 | `0x74185c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x47c00, 4)` | Store value to memory address |
| 33 | `0x74185c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4058, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x741860` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 35 | `0x741860` | **PTRSUB** | `(unique, 0x100001d2, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x741860` | **PTRSUB** | `(unique, 0x100002f2, 8)` | `(unique, 0x100001d2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x741860` | **PTRSUB** | `(unique, 0x1000038a, 8)` | `(unique, 0x100002f2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x741860` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000038a, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x741864` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48000, 4)` | Store value to memory address |
| 40 | `0x741864` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4050, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x741868` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 42 | `0x741868` | **PTRSUB** | `(unique, 0x100001ea, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x741868` | **PTRSUB** | `(unique, 0x10000302, 8)` | `(unique, 0x100001ea, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x741868` | **PTRSUB** | `(unique, 0x1000039a, 8)` | `(unique, 0x10000302, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x741868` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000039a, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x74186c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 47 | `0x74186c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x741870` | **BRANCH** | `` | `(ram, 0x741950, 1)` | Unconditional jump to target address |
| 49 | `0x741874` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 50 | `0x741878` | **BRANCH** | `` | `(ram, 0x7419c4, 1)` | Unconditional jump to target address |
| 51 | `0x741888` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x330670, 8), (unique, 0x10000142, 8), (register, 0x4008, 8)` | Direct function call |
| 52 | `0x741888` | **PTRSUB** | `(unique, 0x10000142, 8)` | `(const, 0x0, 8), (const, 0xd2c588, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x74188c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 54 | `0x74188c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x741894` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (register, 0x4040, 8)` | Integer equality comparison (==) |
| 56 | `0x741898` | **CBRANCH** | `` | `(ram, 0x741988, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 57 | `0x7418a0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 58 | `0x7418a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x418, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x7418b4` | **INT_ZEXT** | `(unique, 0xa900, 8)` | `(unique, 0xa700, 2)` | Zero-extend integer to a larger bit-width |
| 60 | `0x7418b4` | **SUBPIECE** | `(unique, 0xa700, 2)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 61 | `0x7418b8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 62 | `0x7418b8` | **PTRSUB** | `(unique, 0x10000132, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x7418b8` | **PTRSUB** | `(unique, 0x100002ba, 8)` | `(unique, 0x10000132, 8), (const, 0x1008, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x7418b8` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100002ba, 8), (unique, 0xa900, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 65 | `0x7418bc` | **INT_RIGHT** | `(unique, 0x1000012a, 4)` | `(unique, 0x10000542, 4), (const, 0x10, 8)` | Unsigned (logical) right bit shift |
| 66 | `0x7418bc` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x1000012a, 4)` | Zero-extend integer to a larger bit-width |
| 67 | `0x7418bc` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x1000012a, 4)` | Zero-extend integer to a larger bit-width |
| 68 | `0x7418bc` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x1000012a, 4)` | Zero-extend integer to a larger bit-width |
| 69 | `0x7418bc` | **CAST** | `(unique, 0x10000542, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 70 | `0x7418c4` | **LOAD** | `(register, 0x5000, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 71 | `0x7418c4` | **PTRADD** | `(unique, 0x100003da, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 72 | `0x7418c4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100003da, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x7418c8` | **LOAD** | `(register, 0x5020, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 74 | `0x7418c8` | **PTRADD** | `(unique, 0x100003ea, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 75 | `0x7418c8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100003ea, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x7418cc` | **LOAD** | `(register, 0x5040, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 77 | `0x7418cc` | **PTRADD** | `(unique, 0x100003fa, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 78 | `0x7418cc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100003fa, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x7418dc` | **INT2FLOAT** | `(unique, 0x10000088, 4)` | `(unique, 0x10000054, 4)` | P-code operation |
| 80 | `0x7418dc` | **INT_SEXT** | `(unique, 0x10000054, 4)` | `(register, 0x5000, 2)` | Sign-extend integer to a larger bit-width |
| 81 | `0x7418e0` | **INT2FLOAT** | `(unique, 0x100000ce, 4)` | `(unique, 0x100000a6, 4)` | P-code operation |
| 82 | `0x7418e0` | **INT_SEXT** | `(unique, 0x100000a6, 4)` | `(register, 0x5020, 2)` | Sign-extend integer to a larger bit-width |
| 83 | `0x7418e4` | **INT2FLOAT** | `(unique, 0x10000104, 4)` | `(unique, 0x100000e0, 4)` | P-code operation |
| 84 | `0x7418e4` | **INT_SEXT** | `(unique, 0x100000e0, 4)` | `(register, 0x5040, 2)` | Sign-extend integer to a larger bit-width |
| 85 | `0x7418e8` | **FLOAT_MULT** | `(unique, 0x1000008c, 4)` | `(unique, 0x10000088, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 86 | `0x7418ec` | **FLOAT_MULT** | `(unique, 0x100000d2, 4)` | `(unique, 0x100000ce, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 87 | `0x7418f0` | **FLOAT_MULT** | `(unique, 0x10000108, 4)` | `(unique, 0x10000104, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 88 | `0x7418f4` | **PIECE** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc0, 4)` | Concatenate two values into a larger one |
| 89 | `0x7418f4` | **COPY** | `(stack, 0xffffffffffffffc4, 4)` | `(unique, 0x100000d2, 4)` | Direct copy/assignment of a value |
| 90 | `0x7418f4` | **COPY** | `(stack, 0xffffffffffffffc0, 4)` | `(unique, 0x1000008c, 4)` | Direct copy/assignment of a value |
| 91 | `0x7418fc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x78, 8)` | Direct function call |
| 92 | `0x7418fc` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x7418fc` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x10000108, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x741938` | **CALL** | `` | `(ram, 0x320910, 8), (register, 0x4000, 8), (const, 0x4, 4), (unique, ...` | Direct function call |
| 95 | `0x741938` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x741938` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x741938` | **CAST** | `(unique, 0x10000546, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 98 | `0x74193c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 99 | `0x74193c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x418, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x741940` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 101 | `0x741940` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x741944` | **BRANCH** | `` | `(ram, 0x7419c4, 1)` | Unconditional jump to target address |
| 103 | `0x741948` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000040a, 8), (unique, 0x47c00, 4)` | Store value to memory address |
| 104 | `0x741948` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48000, 4)` | Store value to memory address |
| 105 | `0x741948` | **PTRSUB** | `(unique, 0x1000022a, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x741948` | **PTRSUB** | `(unique, 0x1000023a, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x741948` | **PTRSUB** | `(unique, 0x10000242, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x741948` | **PTRSUB** | `(unique, 0x1000031a, 8)` | `(unique, 0x1000023a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x741948` | **PTRSUB** | `(unique, 0x10000322, 8)` | `(unique, 0x1000022a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x741948` | **PTRSUB** | `(unique, 0x10000332, 8)` | `(unique, 0x10000242, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x741948` | **PTRSUB** | `(unique, 0x1000040a, 8)` | `(unique, 0x1000031a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x741948` | **PTRSUB** | `(unique, 0x10000412, 8)` | `(unique, 0x10000322, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x741948` | **PTRSUB** | `(unique, 0x10000422, 8)` | `(unique, 0x10000332, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x741948` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000412, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x741948` | **PTRSUB** | `(unique, 0x10000482, 8)` | `(unique, 0x10000422, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x741948` | **PTRSUB** | `(unique, 0x100004ba, 8)` | `(unique, 0x10000482, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x741948` | **PTRSUB** | `(unique, 0x100004e2, 8)` | `(unique, 0x100004ba, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x741948` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x100004e2, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x74194c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 120 | `0x74194c` | **PTRSUB** | `(unique, 0x10000252, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x74194c` | **PTRSUB** | `(unique, 0x10000342, 8)` | `(unique, 0x10000252, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x74194c` | **PTRSUB** | `(unique, 0x10000432, 8)` | `(unique, 0x10000342, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x74194c` | **PTRSUB** | `(unique, 0x10000492, 8)` | `(unique, 0x10000432, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x74194c` | **PTRSUB** | `(unique, 0x100004ca, 8)` | `(unique, 0x10000492, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x74194c` | **PTRSUB** | `(unique, 0x100004f2, 8)` | `(unique, 0x100004ca, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x74194c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004f2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x741958` | **CALL** | `(unique, 0x10000094, 4)` | `(ram, 0x328de0, 8), (unique, 0x10000080, 4), (unique, 0x100000c6, 4),...` | Direct function call |
| 128 | `0x74195c` | **CALL** | `(unique, 0x10000098, 4)` | `(ram, 0x321c80, 8), (unique, 0x10000094, 4)` | Direct function call |
| 129 | `0x741960` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 130 | `0x741960` | **PTRSUB** | `(unique, 0x10000262, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x741960` | **PTRSUB** | `(unique, 0x10000352, 8)` | `(unique, 0x10000262, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x741960` | **PTRSUB** | `(unique, 0x10000442, 8)` | `(unique, 0x10000352, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x741960` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000442, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x741964` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000098, 4)` | Store value to memory address |
| 135 | `0x741964` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x6c8, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x741968` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000098, 4)` | Store value to memory address |
| 137 | `0x741968` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x6c4, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x74196c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 139 | `0x74196c` | **CBRANCH** | `` | `(ram, 0x74197c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 140 | `0x741970` | **CALL** | `` | `(ram, 0x328890, 8), (register, 0x4000, 8), (unique, 0x10000098, 4)` | Direct function call |
| 141 | `0x741974` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 142 | `0x741978` | **BRANCH** | `` | `(ram, 0x7419c4, 1)` | Unconditional jump to target address |
| 143 | `0x74197c` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 144 | `0x741980` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000098, 4)` | Store value to memory address |
| 145 | `0x741980` | **PTRSUB** | `(unique, 0x10000282, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x741980` | **PTRSUB** | `(unique, 0x10000362, 8)` | `(unique, 0x10000282, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x741980` | **PTRSUB** | `(unique, 0x10000452, 8)` | `(unique, 0x10000362, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x741980` | **PTRSUB** | `(unique, 0x100004aa, 8)` | `(unique, 0x10000452, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x741980` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004aa, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x741984` | **BRANCH** | `` | `(ram, 0x7419c4, 1)` | Unconditional jump to target address |
| 151 | `0x74198c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x38, 8)` | Direct function call |
| 152 | `0x741990` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 153 | `0x741990` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x7419a0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 155 | `0x7419a0` | **PTRSUB** | `(unique, 0x1000029a, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x7419a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000029a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x7419b0` | **PTRSUB** | `(unique, 0x10000512, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x7419b0` | **PTRSUB** | `(unique, 0x1000051a, 8)` | `(unique, 0x10000512, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x7419b0` | **PTRSUB** | `(unique, 0x10000522, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x7419b0` | **PTRSUB** | `(unique, 0x1000052a, 8)` | `(unique, 0x10000522, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x7419b0` | **PIECE** | `(register, 0x4040, 8)` | `(register, 0x4044, 4), (register, 0x4040, 4)` | Concatenate two values into a larger one |
| 162 | `0x7419b0` | **LOAD** | `(register, 0x4040, 4)` | `(const, 0x1b1, 4), (unique, 0x1000051a, 8)` | Load value from memory address |
| 163 | `0x7419b0` | **LOAD** | `(register, 0x4044, 4)` | `(const, 0x1b1, 4), (unique, 0x1000052a, 8)` | Load value from memory address |
| 164 | `0x7419c0` | **CALL** | `` | `(ram, 0x324dc0, 8), (unique, 0x10000532, 8), (const, 0x4, 4), (unique...` | Direct function call |
| 165 | `0x7419c0` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(register, 0x4040, 8), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x7419c0` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x48f00, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x7419c0` | **CAST** | `(unique, 0x10000532, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 168 | `0x7419c0` | **CAST** | `(unique, 0x1000053a, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 169 | `0x7419c4` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 170 | `0x7419c4` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (register, 0x40a0, 8), (register, 0x4000, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 171 | `0x7419d8` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x1000054e, 8)` | Return from current function |
| 172 | `0x7419d8` | **CAST** | `(unique, 0x1000054e, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_RIGHT | Unsigned (logical) right bit shift |
| CAST | Type cast without changing bit representation |
| INT2FLOAT | P-code operation |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| FLOAT_MULT | Floating-point multiplication |
| PIECE | Concatenate two values into a larger one |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar10 | (register, 0x4000, 8) | ? | — | 88 | 96 | 8 |
| pCVar10 | (register, 0x4058, 8) | ? | — | 54 | 1002 | 948 |
| pCVar9 | (register, 0x4048, 8) | ? | — | 181 | 1075 | 894 |
| pIVar8 | (register, 0x4040, 8) | ? | — | 24 | 1000 | 976 |
| pIVar8 | (register, 0x4040, 8) | ? | — | 308 | 1114 | 806 |
| pIVar7 | (register, 0x4000, 8) | ? | — | 140 | 1012 | 872 |
| this | (register, 0x4000, 8) | ? | — | 988 | 1027 | 39 |
| this_00 | (register, 0x4000, 8) | ? | — | 261 | 1013 | 752 |
| this_00 | (register, 0x4000, 8) | ? | — | 306 | 1119 | 813 |
| this_00 | (register, 0x40a0, 8) | ? | — | 99 | 580 | 481 |
| this_00 | (register, 0x40a0, 8) | ? | — | 97 | 580 | 483 |
| this_00 | (register, 0x40a0, 8) | ? | — | 123 | 580 | 457 |
| this_00 | (register, 0x40a0, 8) | ? | — | 334 | 580 | 246 |
| pPed | (register, 0x4008, 8) | ? | — | 140 | 1025 | 885 |
| RVar3 | (unique, 0x48f00, 4) | ? | — | 56 | 134 | 78 |
| RVar2 | (unique, 0x48000, 4) | ? | — | 49 | 132 | 83 |
| RVar1 | (unique, 0x47c00, 4) | ? | — | 46 | 130 | 84 |
| local_40 | (register, 0x4040, 8) | ? | — | 919 | 1116 | 197 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 916 | 920 | 4 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 920 | 921 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 921 | 921 | 0 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 919 | 919 | 0 |
| uVar6 | (unique, 0x1000012a, 4) | ? | — | 898 | 1070 | 172 |
| fY1 | (unique, 0x100000c6, 4) | ? | — | 40 | 84 | 44 |
| fVar5 | (unique, 0x10000080, 4) | ? | — | 34 | 84 | 50 |
| fVar5 | (unique, 0x10000094, 4) | ? | — | 84 | 86 | 2 |
| fVar5 | (unique, 0x10000098, 4) | ? | — | 86 | 125 | 39 |
| CVar4 | (unique, 0x48f00, 4) | ? | — | 156 | 1121 | 965 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskInteriorGoToInfo * | 1 |
| pPed | CPed * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| this_00 | (register, 0x40a0, 8) | 0x7419c4 | COPY@0x7419c4 |

### SSA Def-Use Graph

Nodes: 28 | Edges: 89

## Decompiler AST

Nodes: 360 | Edges: 359

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x74181c | — |
| block_1 | BlockNode | B1 | 0x741874 | — |
| block_2 | BlockNode | B2 | 0x741840 | — |
| block_3 | BlockNode | B3 | 0x74187c | — |
| block_4 | BlockNode | B4 | 0x741988 | — |
| block_5 | BlockNode | B5 | 0x74189c | — |
| block_6 | BlockNode | B6 | 0x741848 | — |
| block_7 | BlockNode | B7 | 0x741948 | — |
| block_8 | BlockNode | B8 | 0x74185c | — |
| block_9 | BlockNode | B9 | 0x741950 | — |
| block_10 | BlockNode | B10 | 0x74197c | — |
| block_11 | BlockNode | B11 | 0x741970 | — |
| block_12 | BlockNode | B12 | 0x7419c4 | — |
| stmt_0 | StmtNode | assignment | 0x74181c | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x74181c | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_4 | StmtNode | load | 0x741834 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x741834 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x74183c | 4 |
| expr_9 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x74183c | 5 |
| expr_11 | ExprNode | None (ram, 0x741874, 1), (unique, 0x31600, 1) | — | — |
| stmt_12 | StmtNode | load | 0x741840 | 6 |
| expr_13 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x741840 | 7 |
| expr_15 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x741844 | 8 |
| expr_17 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_18 | StmtNode | branch | 0x741844 | 9 |
| expr_19 | ExprNode | None (ram, 0x74187c, 1), (unique, 0x31500, 1) | — | — |
| stmt_20 | StmtNode | load | 0x741848 | 10 |
| expr_21 | ExprNode | (unique, 0x10000080, 4) (const, 0x1b1, 4), (unique, 0x10000172, 8) | — | — |
| stmt_22 | StmtNode | load | 0x741848 | 11 |
| expr_23 | ExprNode | (unique, 0x100000c6, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x741848 | 12 |
| expr_25 | ExprNode | (unique, 0xef00, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x741848 | 13 |
| expr_27 | ExprNode | (unique, 0x10000172, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x741848 | 14 |
| expr_29 | ExprNode | (unique, 0x1000017a, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x741848 | 15 |
| expr_31 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000017a, 8), (const, 0x4, 8) | — | — |
| stmt_32 | StmtNode | load | 0x74184c | 16 |
| expr_33 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0x10000192, 8) | — | — |
| stmt_34 | StmtNode | load | 0x74184c | 17 |
| expr_35 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x74184c | 18 |
| expr_37 | ExprNode | (unique, 0xef00, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x74184c | 19 |
| expr_39 | ExprNode | (unique, 0x10000192, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x74184c | 20 |
| expr_41 | ExprNode | (unique, 0x1000019a, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x74184c | 21 |
| expr_43 | ExprNode | (unique, 0x47f00, 8) (unique, 0x1000019a, 8), (const, 0x4, 8) | — | — |
| stmt_44 | StmtNode | load | 0x741850 | 22 |
| expr_45 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x741850 | 23 |
| expr_47 | ExprNode | (unique, 0x100001aa, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x741850 | 24 |
| expr_49 | ExprNode | (unique, 0x100002da, 8) (unique, 0x100001aa, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x741850 | 25 |
| expr_51 | ExprNode | (unique, 0x1000037a, 8) (unique, 0x100002da, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x741850 | 26 |
| expr_53 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000037a, 8), (const, 0x18, 8) | — | — |
| stmt_54 | StmtNode | load | 0x741854 | 27 |
| expr_55 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x741854 | 28 |
| expr_57 | ExprNode | (unique, 0x100001ba, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x741854 | 29 |
| expr_59 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001ba, 8), (const, 0x8, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x741858 | 30 |
| expr_61 | ExprNode | (unique, 0x31600, 1) (register, 0x4058, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | branch | 0x741858 | 31 |
| expr_63 | ExprNode | None (ram, 0x741948, 1), (unique, 0x31600, 1) | — | — |
| stmt_64 | StmtNode | store | 0x74185c | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x47c00, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x74185c | 33 |
| expr_67 | ExprNode | (unique, 0xc000, 8) (register, 0x4058, 8), (const, 0x30, 8) | — | — |
| stmt_68 | StmtNode | load | 0x741860 | 34 |
| expr_69 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x741860 | 35 |
| expr_71 | ExprNode | (unique, 0x100001d2, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x741860 | 36 |
| expr_73 | ExprNode | (unique, 0x100002f2, 8) (unique, 0x100001d2, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x741860 | 37 |
| expr_75 | ExprNode | (unique, 0x1000038a, 8) (unique, 0x100002f2, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x741860 | 38 |
| expr_77 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000038a, 8), (const, 0x18, 8) | — | — |
| stmt_78 | StmtNode | store | 0x741864 | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48000, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x741864 | 40 |
| expr_81 | ExprNode | (unique, 0xc000, 8) (register, 0x4050, 8), (const, 0x34, 8) | — | — |
| stmt_82 | StmtNode | load | 0x741868 | 41 |
| expr_83 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x741868 | 42 |
| expr_85 | ExprNode | (unique, 0x100001ea, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x741868 | 43 |
| expr_87 | ExprNode | (unique, 0x10000302, 8) (unique, 0x100001ea, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x741868 | 44 |
| expr_89 | ExprNode | (unique, 0x1000039a, 8) (unique, 0x10000302, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x741868 | 45 |
| expr_91 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000039a, 8), (const, 0x18, 8) | — | — |
| stmt_92 | StmtNode | store | 0x74186c | 46 |
| expr_93 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x74186c | 47 |
| expr_95 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x38, 8) | — | — |
| stmt_96 | StmtNode | branch | 0x741870 | 48 |
| expr_97 | ExprNode | None (ram, 0x741950, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x741874 | 49 |
| expr_99 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | branch | 0x741878 | 50 |
| expr_101 | ExprNode | None (ram, 0x7419c4, 1) | — | — |
| stmt_102 | StmtNode | call | 0x741888 | 51 |
| expr_103 | ExprNode | (register, 0x4000, 8) (ram, 0x330670, 8), (unique, 0x10000142, 8), (register,... | — | — |
| stmt_104 | StmtNode | assignment | 0x741888 | 52 |
| expr_105 | ExprNode | (unique, 0x10000142, 8) (const, 0x0, 8), (const, 0xd2c588, 8) | — | — |
| stmt_106 | StmtNode | load | 0x74188c | 53 |
| expr_107 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x74188c | 54 |
| expr_109 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x741894 | 55 |
| expr_111 | ExprNode | (register, 0x108, 1) (register, 0x4000, 8), (register, 0x4040, 8) | — | — |
| stmt_112 | StmtNode | branch | 0x741898 | 56 |
| expr_113 | ExprNode | None (ram, 0x741988, 1), (register, 0x108, 1) | — | — |
| stmt_114 | StmtNode | load | 0x7418a0 | 57 |
| expr_115 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x7418a0 | 58 |
| expr_117 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x418, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x7418b4 | 59 |
| expr_119 | ExprNode | (unique, 0xa900, 8) (unique, 0xa700, 2) | — | — |
| stmt_120 | StmtNode | assignment | 0x7418b4 | 60 |
| expr_121 | ExprNode | (unique, 0xa700, 2) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_122 | StmtNode | load | 0x7418b8 | 61 |
| expr_123 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x7418b8 | 62 |
| expr_125 | ExprNode | (unique, 0x10000132, 8) (const, 0x0, 8), (const, 0xa869c0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x7418b8 | 63 |
| expr_127 | ExprNode | (unique, 0x100002ba, 8) (unique, 0x10000132, 8), (const, 0x1008, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x7418b8 | 64 |
| expr_129 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002ba, 8), (unique, 0xa900, 8), (const, 0x8... | — | — |
| stmt_130 | StmtNode | assignment | 0x7418bc | 65 |
| expr_131 | ExprNode | (unique, 0x1000012a, 4) (unique, 0x10000542, 4), (const, 0x10, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x7418bc | 66 |
| expr_133 | ExprNode | (register, 0x4040, 8) (unique, 0x1000012a, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x7418bc | 67 |
| expr_135 | ExprNode | (register, 0x4040, 8) (unique, 0x1000012a, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x7418bc | 68 |
| expr_137 | ExprNode | (register, 0x4040, 8) (unique, 0x1000012a, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x7418bc | 69 |
| expr_139 | ExprNode | (unique, 0x10000542, 4) (unique, 0x48f00, 4) | — | — |
| stmt_140 | StmtNode | load | 0x7418c4 | 70 |
| expr_141 | ExprNode | (register, 0x5000, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x7418c4 | 71 |
| expr_143 | ExprNode | (unique, 0x100003da, 8) (register, 0x4048, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_144 | StmtNode | assignment | 0x7418c4 | 72 |
| expr_145 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100003da, 8), (const, 0x10, 8) | — | — |
| stmt_146 | StmtNode | load | 0x7418c8 | 73 |
| expr_147 | ExprNode | (register, 0x5020, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x7418c8 | 74 |
| expr_149 | ExprNode | (unique, 0x100003ea, 8) (register, 0x4048, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_150 | StmtNode | assignment | 0x7418c8 | 75 |
| expr_151 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100003ea, 8), (const, 0x12, 8) | — | — |
| stmt_152 | StmtNode | load | 0x7418cc | 76 |
| expr_153 | ExprNode | (register, 0x5040, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x7418cc | 77 |
| expr_155 | ExprNode | (unique, 0x100003fa, 8) (register, 0x4048, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_156 | StmtNode | assignment | 0x7418cc | 78 |
| expr_157 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100003fa, 8), (const, 0x14, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x7418dc | 79 |
| expr_159 | ExprNode | (unique, 0x10000088, 4) (unique, 0x10000054, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x7418dc | 80 |
| expr_161 | ExprNode | (unique, 0x10000054, 4) (register, 0x5000, 2) | — | — |
| stmt_162 | StmtNode | assignment | 0x7418e0 | 81 |
| expr_163 | ExprNode | (unique, 0x100000ce, 4) (unique, 0x100000a6, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x7418e0 | 82 |
| expr_165 | ExprNode | (unique, 0x100000a6, 4) (register, 0x5020, 2) | — | — |
| stmt_166 | StmtNode | assignment | 0x7418e4 | 83 |
| expr_167 | ExprNode | (unique, 0x10000104, 4) (unique, 0x100000e0, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x7418e4 | 84 |
| expr_169 | ExprNode | (unique, 0x100000e0, 4) (register, 0x5040, 2) | — | — |
| stmt_170 | StmtNode | assignment | 0x7418e8 | 85 |
| expr_171 | ExprNode | (unique, 0x1000008c, 4) (unique, 0x10000088, 4), (const, 0x3e000000, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x7418ec | 86 |
| expr_173 | ExprNode | (unique, 0x100000d2, 4) (unique, 0x100000ce, 4), (const, 0x3e000000, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x7418f0 | 87 |
| expr_175 | ExprNode | (unique, 0x10000108, 4) (unique, 0x10000104, 4), (const, 0x3e000000, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x7418f4 | 88 |
| expr_177 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc4, 4), (stack, 0xffff... | — | — |
| stmt_178 | StmtNode | assignment | 0x7418f4 | 89 |
| expr_179 | ExprNode | (stack, 0xffffffffffffffc4, 4) (unique, 0x100000d2, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x7418f4 | 90 |
| expr_181 | ExprNode | (stack, 0xffffffffffffffc0, 4) (unique, 0x1000008c, 4) | — | — |
| stmt_182 | StmtNode | call | 0x7418fc | 91 |
| expr_183 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x78, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x7418fc | 92 |
| expr_185 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x105, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x7418fc | 93 |
| expr_187 | ExprNode | (stack, 0xffffffffffffffc8, 4) (unique, 0x10000108, 4), (const, 0x105, 4) | — | — |
| stmt_188 | StmtNode | call | 0x741938 | 94 |
| expr_189 | ExprNode | None (ram, 0x320910, 8), (register, 0x4000, 8), (const, 0x4, 4), (unique, 0x1... | — | — |
| stmt_190 | StmtNode | assignment | 0x741938 | 95 |
| expr_191 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x127, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x741938 | 96 |
| expr_193 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x127, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x741938 | 97 |
| expr_195 | ExprNode | (unique, 0x10000546, 8) (register, 0x8, 8) | — | — |
| stmt_196 | StmtNode | load | 0x74193c | 98 |
| expr_197 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x74193c | 99 |
| expr_199 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x418, 8) | — | — |
| stmt_200 | StmtNode | store | 0x741940 | 100 |
| expr_201 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x741940 | 101 |
| expr_203 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_204 | StmtNode | branch | 0x741944 | 102 |
| expr_205 | ExprNode | None (ram, 0x7419c4, 1) | — | — |
| stmt_206 | StmtNode | store | 0x741948 | 103 |
| expr_207 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000040a, 8), (unique, 0x47c00, 4) | — | — |
| stmt_208 | StmtNode | store | 0x741948 | 104 |
| expr_209 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48000, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x741948 | 105 |
| expr_211 | ExprNode | (unique, 0x1000022a, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x741948 | 106 |
| expr_213 | ExprNode | (unique, 0x1000023a, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x741948 | 107 |
| expr_215 | ExprNode | (unique, 0x10000242, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x741948 | 108 |
| expr_217 | ExprNode | (unique, 0x1000031a, 8) (unique, 0x1000023a, 8), (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x741948 | 109 |
| expr_219 | ExprNode | (unique, 0x10000322, 8) (unique, 0x1000022a, 8), (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x741948 | 110 |
| expr_221 | ExprNode | (unique, 0x10000332, 8) (unique, 0x10000242, 8), (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x741948 | 111 |
| expr_223 | ExprNode | (unique, 0x1000040a, 8) (unique, 0x1000031a, 8), (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x741948 | 112 |
| expr_225 | ExprNode | (unique, 0x10000412, 8) (unique, 0x10000322, 8), (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x741948 | 113 |
| expr_227 | ExprNode | (unique, 0x10000422, 8) (unique, 0x10000332, 8), (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x741948 | 114 |
| expr_229 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000412, 8), (const, 0x8, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x741948 | 115 |
| expr_231 | ExprNode | (unique, 0x10000482, 8) (unique, 0x10000422, 8), (const, 0x8, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x741948 | 116 |
| expr_233 | ExprNode | (unique, 0x100004ba, 8) (unique, 0x10000482, 8), (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x741948 | 117 |
| expr_235 | ExprNode | (unique, 0x100004e2, 8) (unique, 0x100004ba, 8), (const, 0x0, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x741948 | 118 |
| expr_237 | ExprNode | (unique, 0x73e00, 8) (unique, 0x100004e2, 8), (const, 0x4, 8) | — | — |
| stmt_238 | StmtNode | store | 0x74194c | 119 |
| expr_239 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x74194c | 120 |
| expr_241 | ExprNode | (unique, 0x10000252, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x74194c | 121 |
| expr_243 | ExprNode | (unique, 0x10000342, 8) (unique, 0x10000252, 8), (const, 0x0, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x74194c | 122 |
| expr_245 | ExprNode | (unique, 0x10000432, 8) (unique, 0x10000342, 8), (const, 0x0, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x74194c | 123 |
| expr_247 | ExprNode | (unique, 0x10000492, 8) (unique, 0x10000432, 8), (const, 0x8, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x74194c | 124 |
| expr_249 | ExprNode | (unique, 0x100004ca, 8) (unique, 0x10000492, 8), (const, 0x0, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x74194c | 125 |
| expr_251 | ExprNode | (unique, 0x100004f2, 8) (unique, 0x100004ca, 8), (const, 0x0, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x74194c | 126 |
| expr_253 | ExprNode | (unique, 0xc000, 8) (unique, 0x100004f2, 8), (const, 0x8, 8) | — | — |
| stmt_254 | StmtNode | call | 0x741958 | 127 |
| expr_255 | ExprNode | (unique, 0x10000094, 4) (ram, 0x328de0, 8), (unique, 0x10000080, 4), (unique,... | — | — |
| stmt_256 | StmtNode | call | 0x74195c | 128 |
| expr_257 | ExprNode | (unique, 0x10000098, 4) (ram, 0x321c80, 8), (unique, 0x10000094, 4) | — | — |
| stmt_258 | StmtNode | load | 0x741960 | 129 |
| expr_259 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x741960 | 130 |
| expr_261 | ExprNode | (unique, 0x10000262, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x741960 | 131 |
| expr_263 | ExprNode | (unique, 0x10000352, 8) (unique, 0x10000262, 8), (const, 0x0, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x741960 | 132 |
| expr_265 | ExprNode | (unique, 0x10000442, 8) (unique, 0x10000352, 8), (const, 0x0, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x741960 | 133 |
| expr_267 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000442, 8), (const, 0x18, 8) | — | — |
| stmt_268 | StmtNode | store | 0x741964 | 134 |
| expr_269 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000098, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x741964 | 135 |
| expr_271 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x6c8, 8) | — | — |
| stmt_272 | StmtNode | store | 0x741968 | 136 |
| expr_273 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000098, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x741968 | 137 |
| expr_275 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x6c4, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x74196c | 138 |
| expr_277 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_278 | StmtNode | branch | 0x74196c | 139 |
| expr_279 | ExprNode | None (ram, 0x74197c, 1), (unique, 0x31600, 1) | — | — |
| stmt_280 | StmtNode | call | 0x741970 | 140 |
| expr_281 | ExprNode | None (ram, 0x328890, 8), (register, 0x4000, 8), (unique, 0x10000098, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x741974 | 141 |
| expr_283 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8) | — | — |
| stmt_284 | StmtNode | branch | 0x741978 | 142 |
| expr_285 | ExprNode | None (ram, 0x7419c4, 1) | — | — |
| stmt_286 | StmtNode | assignment | 0x74197c | 143 |
| expr_287 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8) | — | — |
| stmt_288 | StmtNode | store | 0x741980 | 144 |
| expr_289 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000098, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x741980 | 145 |
| expr_291 | ExprNode | (unique, 0x10000282, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x741980 | 146 |
| expr_293 | ExprNode | (unique, 0x10000362, 8) (unique, 0x10000282, 8), (const, 0x0, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x741980 | 147 |
| expr_295 | ExprNode | (unique, 0x10000452, 8) (unique, 0x10000362, 8), (const, 0x0, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x741980 | 148 |
| expr_297 | ExprNode | (unique, 0x100004aa, 8) (unique, 0x10000452, 8), (const, 0x8, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x741980 | 149 |
| expr_299 | ExprNode | (unique, 0xc000, 8) (unique, 0x100004aa, 8), (const, 0xc, 8) | — | — |
| stmt_300 | StmtNode | branch | 0x741984 | 150 |
| expr_301 | ExprNode | None (ram, 0x7419c4, 1) | — | — |
| stmt_302 | StmtNode | call | 0x74198c | 151 |
| expr_303 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x38, 8) | — | — |
| stmt_304 | StmtNode | load | 0x741990 | 152 |
| expr_305 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x741990 | 153 |
| expr_307 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_308 | StmtNode | load | 0x7419a0 | 154 |
| expr_309 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x7419a0 | 155 |
| expr_311 | ExprNode | (unique, 0x1000029a, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x7419a0 | 156 |
| expr_313 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000029a, 8), (const, 0x8, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x7419b0 | 157 |
| expr_315 | ExprNode | (unique, 0x10000512, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x7419b0 | 158 |
| expr_317 | ExprNode | (unique, 0x1000051a, 8) (unique, 0x10000512, 8), (const, 0x0, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x7419b0 | 159 |
| expr_319 | ExprNode | (unique, 0x10000522, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x7419b0 | 160 |
| expr_321 | ExprNode | (unique, 0x1000052a, 8) (unique, 0x10000522, 8), (const, 0x4, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x7419b0 | 161 |
| expr_323 | ExprNode | (register, 0x4040, 8) (register, 0x4044, 4), (register, 0x4040, 4) | — | — |
| stmt_324 | StmtNode | load | 0x7419b0 | 162 |
| expr_325 | ExprNode | (register, 0x4040, 4) (const, 0x1b1, 4), (unique, 0x1000051a, 8) | — | — |
| stmt_326 | StmtNode | load | 0x7419b0 | 163 |
| expr_327 | ExprNode | (register, 0x4044, 4) (const, 0x1b1, 4), (unique, 0x1000052a, 8) | — | — |
| stmt_328 | StmtNode | call | 0x7419c0 | 164 |
| expr_329 | ExprNode | None (ram, 0x324dc0, 8), (unique, 0x10000532, 8), (const, 0x4, 4), (unique, 0... | — | — |
| stmt_330 | StmtNode | assignment | 0x7419c0 | 165 |
| expr_331 | ExprNode | (stack, 0xffffffffffffffc0, 8) (register, 0x4040, 8), (const, 0x14d, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x7419c0 | 166 |
| expr_333 | ExprNode | (stack, 0xffffffffffffffc8, 4) (unique, 0x48f00, 4), (const, 0x14d, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x7419c0 | 167 |
| expr_335 | ExprNode | (unique, 0x10000532, 8) (register, 0x4000, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x7419c0 | 168 |
| expr_337 | ExprNode | (unique, 0x1000053a, 8) (register, 0x8, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x7419c4 | 169 |
| expr_339 | ExprNode | (register, 0x4000, 8) (register, 0x40a0, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x7419c4 | 170 |
| expr_341 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (register, 0x40a0, 8), (register... | — | — |
| stmt_342 | StmtNode | return | 0x7419d8 | 171 |
| expr_343 | ExprNode | None (const, 0x0, 8), (unique, 0x1000054e, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x7419d8 | 172 |
| expr_345 | ExprNode | (unique, 0x1000054e, 8) (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x74181c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 1 | 0x74181c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 2 | 0x741834 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x741834 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 4 | 0x74183c | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 5 | 0x74183c | if ((unique, 0x31600, 1)) goto (ram, 0x741874, 1) |  | (ram, 0x741874, 1), (unique, 0x31600, 1) | inferred |
| 6 | 0x741840 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 7 | 0x741840 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 8 | 0x741844 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 9 | 0x741844 | if ((unique, 0x31500, 1)) goto (ram, 0x74187c, 1) |  | (ram, 0x74187c, 1), (unique, 0x31500, 1) | inferred |
| 10 | 0x741848 | (unique, 0x10000080, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000080, 4) | (const, 0x1b1, 4), (unique, 0x10000172, 8) | exact |
| 11 | 0x741848 | (unique, 0x100000c6, 4) = *((const, 0x1b1, 4)) | (unique, 0x100000c6, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 12 | 0x741848 | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 13 | 0x741848 | (unique, 0x10000172, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000172, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 14 | 0x741848 | (unique, 0x1000017a, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0x1000017a, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 15 | 0x741848 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000017a, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000017a, 8), (const, 0x4, 8) | inferred |
| 16 | 0x74184c | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0x10000192, 8) | exact |
| 17 | 0x74184c | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 18 | 0x74184c | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 19 | 0x74184c | (unique, 0x10000192, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000192, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 20 | 0x74184c | (unique, 0x1000019a, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x1000019a, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 21 | 0x74184c | (unique, 0x47f00, 8) = ptrsub((unique, 0x1000019a, 8), (const, 0x4, 8)) | (unique, 0x47f00, 8) | (unique, 0x1000019a, 8), (const, 0x4, 8) | inferred |
| 22 | 0x741850 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 23 | 0x741850 | (unique, 0x100001aa, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100001aa, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 24 | 0x741850 | (unique, 0x100002da, 8) = ptrsub((unique, 0x100001aa, 8), (const, 0x0, 8)) | (unique, 0x100002da, 8) | (unique, 0x100001aa, 8), (const, 0x0, 8) | inferred |
| 25 | 0x741850 | (unique, 0x1000037a, 8) = ptrsub((unique, 0x100002da, 8), (const, 0x0, 8)) | (unique, 0x1000037a, 8) | (unique, 0x100002da, 8), (const, 0x0, 8) | inferred |
| 26 | 0x741850 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000037a, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000037a, 8), (const, 0x18, 8) | inferred |
| 27 | 0x741854 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 28 | 0x741854 | (unique, 0x100001ba, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x100001ba, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 29 | 0x741854 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001ba, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001ba, 8), (const, 0x8, 8) | inferred |
| 30 | 0x741858 | (unique, 0x31600, 1) = int_equal((register, 0x4058, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 31 | 0x741858 | if ((unique, 0x31600, 1)) goto (ram, 0x741948, 1) |  | (ram, 0x741948, 1), (unique, 0x31600, 1) | inferred |
| 32 | 0x74185c | *((unique, 0xc000, 8)) = (unique, 0x47c00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x47c00, 4) | exact |
| 33 | 0x74185c | (unique, 0xc000, 8) = ptrsub((register, 0x4058, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4058, 8), (const, 0x30, 8) | inferred |
| 34 | 0x741860 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 35 | 0x741860 | (unique, 0x100001d2, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100001d2, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 36 | 0x741860 | (unique, 0x100002f2, 8) = ptrsub((unique, 0x100001d2, 8), (const, 0x0, 8)) | (unique, 0x100002f2, 8) | (unique, 0x100001d2, 8), (const, 0x0, 8) | inferred |
| 37 | 0x741860 | (unique, 0x1000038a, 8) = ptrsub((unique, 0x100002f2, 8), (const, 0x0, 8)) | (unique, 0x1000038a, 8) | (unique, 0x100002f2, 8), (const, 0x0, 8) | inferred |
| 38 | 0x741860 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000038a, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000038a, 8), (const, 0x18, 8) | inferred |
| 39 | 0x741864 | *((unique, 0xc000, 8)) = (unique, 0x48000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48000, 4) | exact |
| 40 | 0x741864 | (unique, 0xc000, 8) = ptrsub((register, 0x4050, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4050, 8), (const, 0x34, 8) | inferred |
| 41 | 0x741868 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 42 | 0x741868 | (unique, 0x100001ea, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100001ea, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 43 | 0x741868 | (unique, 0x10000302, 8) = ptrsub((unique, 0x100001ea, 8), (const, 0x0, 8)) | (unique, 0x10000302, 8) | (unique, 0x100001ea, 8), (const, 0x0, 8) | inferred |
| 44 | 0x741868 | (unique, 0x1000039a, 8) = ptrsub((unique, 0x10000302, 8), (const, 0x0, 8)) | (unique, 0x1000039a, 8) | (unique, 0x10000302, 8), (const, 0x0, 8) | inferred |
| 45 | 0x741868 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000039a, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000039a, 8), (const, 0x18, 8) | inferred |
| 46 | 0x74186c | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 47 | 0x74186c | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x38, 8) | inferred |
| 48 | 0x741870 | branch((ram, 0x741950, 1)) |  | (ram, 0x741950, 1) | inferred |
| 49 | 0x741874 | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 50 | 0x741878 | branch((ram, 0x7419c4, 1)) |  | (ram, 0x7419c4, 1) | inferred |
| 51 | 0x741888 | (register, 0x4000, 8) = (ram, 0x330670, 8)((unique, 0x10000142, 8), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x330670, 8), (unique, 0x10000142, 8), (register, 0x4008, 8) | inferred |
| 52 | 0x741888 | (unique, 0x10000142, 8) = ptrsub((const, 0x0, 8), (const, 0xd2c588, 8)) | (unique, 0x10000142, 8) | (const, 0x0, 8), (const, 0xd2c588, 8) | inferred |
| 53 | 0x74188c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 54 | 0x74188c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 55 | 0x741894 | (register, 0x108, 1) = int_equal((register, 0x4000, 8), (register, 0x4040, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (register, 0x4040, 8) | inferred |
| 56 | 0x741898 | if ((register, 0x108, 1)) goto (ram, 0x741988, 1) |  | (ram, 0x741988, 1), (register, 0x108, 1) | inferred |
| 57 | 0x7418a0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 58 | 0x7418a0 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x418, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x418, 8) | inferred |
| 59 | 0x7418b4 | (unique, 0xa900, 8) = int_zext((unique, 0xa700, 2)) | (unique, 0xa900, 8) | (unique, 0xa700, 2) | inferred |
| 60 | 0x7418b4 | (unique, 0xa700, 2) = subpiece((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0xa700, 2) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 61 | 0x7418b8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 62 | 0x7418b8 | (unique, 0x10000132, 8) = ptrsub((const, 0x0, 8), (const, 0xa869c0, 8)) | (unique, 0x10000132, 8) | (const, 0x0, 8), (const, 0xa869c0, 8) | inferred |
| 63 | 0x7418b8 | (unique, 0x100002ba, 8) = ptrsub((unique, 0x10000132, 8), (const, 0x1008, 8)) | (unique, 0x100002ba, 8) | (unique, 0x10000132, 8), (const, 0x1008, 8) | inferred |
| 64 | 0x7418b8 | (unique, 0xc200, 8) = ptradd((unique, 0x100002ba, 8), (unique, 0xa900, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100002ba, 8), (unique, 0xa900, 8), (const, 0x8, 8) | inferred |
| 65 | 0x7418bc | (unique, 0x1000012a, 4) = int_right((unique, 0x10000542, 4), (const, 0x10, 8)) | (unique, 0x1000012a, 4) | (unique, 0x10000542, 4), (const, 0x10, 8) | inferred |
| 66 | 0x7418bc | (register, 0x4040, 8) = int_zext((unique, 0x1000012a, 4)) | (register, 0x4040, 8) | (unique, 0x1000012a, 4) | inferred |
| 67 | 0x7418bc | (register, 0x4040, 8) = int_zext((unique, 0x1000012a, 4)) | (register, 0x4040, 8) | (unique, 0x1000012a, 4) | inferred |
| 68 | 0x7418bc | (register, 0x4040, 8) = int_zext((unique, 0x1000012a, 4)) | (register, 0x4040, 8) | (unique, 0x1000012a, 4) | inferred |
| 69 | 0x7418bc | (unique, 0x10000542, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000542, 4) | (unique, 0x48f00, 4) | inferred |
| 70 | 0x7418c4 | (register, 0x5000, 2) = *((const, 0x1b1, 4)) | (register, 0x5000, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 71 | 0x7418c4 | (unique, 0x100003da, 8) = ptradd((register, 0x4048, 8), (register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0x100003da, 8) | (register, 0x4048, 8), (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 72 | 0x7418c4 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100003da, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (unique, 0x100003da, 8), (const, 0x10, 8) | inferred |
| 73 | 0x7418c8 | (register, 0x5020, 2) = *((const, 0x1b1, 4)) | (register, 0x5020, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 74 | 0x7418c8 | (unique, 0x100003ea, 8) = ptradd((register, 0x4048, 8), (register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0x100003ea, 8) | (register, 0x4048, 8), (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 75 | 0x7418c8 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100003ea, 8), (const, 0x12, 8)) | (unique, 0xbe00, 8) | (unique, 0x100003ea, 8), (const, 0x12, 8) | inferred |
| 76 | 0x7418cc | (register, 0x5040, 2) = *((const, 0x1b1, 4)) | (register, 0x5040, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 77 | 0x7418cc | (unique, 0x100003fa, 8) = ptradd((register, 0x4048, 8), (register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0x100003fa, 8) | (register, 0x4048, 8), (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 78 | 0x7418cc | (unique, 0xbe00, 8) = ptrsub((unique, 0x100003fa, 8), (const, 0x14, 8)) | (unique, 0xbe00, 8) | (unique, 0x100003fa, 8), (const, 0x14, 8) | inferred |
| 79 | 0x7418dc | (unique, 0x10000088, 4) = int2float((unique, 0x10000054, 4)) | (unique, 0x10000088, 4) | (unique, 0x10000054, 4) | inferred |
| 80 | 0x7418dc | (unique, 0x10000054, 4) = int_sext((register, 0x5000, 2)) | (unique, 0x10000054, 4) | (register, 0x5000, 2) | inferred |
| 81 | 0x7418e0 | (unique, 0x100000ce, 4) = int2float((unique, 0x100000a6, 4)) | (unique, 0x100000ce, 4) | (unique, 0x100000a6, 4) | inferred |
| 82 | 0x7418e0 | (unique, 0x100000a6, 4) = int_sext((register, 0x5020, 2)) | (unique, 0x100000a6, 4) | (register, 0x5020, 2) | inferred |
| 83 | 0x7418e4 | (unique, 0x10000104, 4) = int2float((unique, 0x100000e0, 4)) | (unique, 0x10000104, 4) | (unique, 0x100000e0, 4) | inferred |
| 84 | 0x7418e4 | (unique, 0x100000e0, 4) = int_sext((register, 0x5040, 2)) | (unique, 0x100000e0, 4) | (register, 0x5040, 2) | inferred |
| 85 | 0x7418e8 | (unique, 0x1000008c, 4) = float_mult((unique, 0x10000088, 4), (const, 0x3e000000, 4)) | (unique, 0x1000008c, 4) | (unique, 0x10000088, 4), (const, 0x3e000000, 4) | inferred |
| 86 | 0x7418ec | (unique, 0x100000d2, 4) = float_mult((unique, 0x100000ce, 4), (const, 0x3e000000, 4)) | (unique, 0x100000d2, 4) | (unique, 0x100000ce, 4), (const, 0x3e000000, 4) | inferred |
| 87 | 0x7418f0 | (unique, 0x10000108, 4) = float_mult((unique, 0x10000104, 4), (const, 0x3e000000, 4)) | (unique, 0x10000108, 4) | (unique, 0x10000104, 4), (const, 0x3e000000, 4) | inferred |
| 88 | 0x7418f4 | (stack, 0xffffffffffffffc0, 8) = piece((stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc0, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc0, 4) | inferred |
| 89 | 0x7418f4 | (stack, 0xffffffffffffffc4, 4) = copy((unique, 0x100000d2, 4)) | (stack, 0xffffffffffffffc4, 4) | (unique, 0x100000d2, 4) | inferred |
| 90 | 0x7418f4 | (stack, 0xffffffffffffffc0, 4) = copy((unique, 0x1000008c, 4)) | (stack, 0xffffffffffffffc0, 4) | (unique, 0x1000008c, 4) | inferred |
| 91 | 0x7418fc | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x78, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x78, 8) | inferred |
| 92 | 0x7418fc | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x105, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x105, 4) | inferred |
| 93 | 0x7418fc | (stack, 0xffffffffffffffc8, 4) = indirect((unique, 0x10000108, 4), (const, 0x105, 4)) | (stack, 0xffffffffffffffc8, 4) | (unique, 0x10000108, 4), (const, 0x105, 4) | inferred |
| 94 | 0x741938 | (ram, 0x320910, 8)((register, 0x4000, 8), (const, 0x4, 4), (unique, 0x10000546, 8), (const, 0x3e4ccccd, 4), (const, 0x40400000, 4), (const, 0x40000000, 4), (const, 0x0, 1), (const, 0xffffffff, 4), (const, 0x1, 1)) |  | (ram, 0x320910, 8), (register, 0x4000, 8), (const, 0x4, 4), (unique... | inferred |
| 95 | 0x741938 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x127, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x127, 4) | inferred |
| 96 | 0x741938 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x127, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x127, 4) | inferred |
| 97 | 0x741938 | (unique, 0x10000546, 8) = cast((register, 0x8, 8)) | (unique, 0x10000546, 8) | (register, 0x8, 8) | inferred |
| 98 | 0x74193c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 99 | 0x74193c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x418, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x418, 8) | inferred |
| 100 | 0x741940 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 101 | 0x741940 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 102 | 0x741944 | branch((ram, 0x7419c4, 1)) |  | (ram, 0x7419c4, 1) | inferred |
| 103 | 0x741948 | *((unique, 0x1000040a, 8)) = (unique, 0x47c00, 4) |  | (const, 0x1b1, 4), (unique, 0x1000040a, 8), (unique, 0x47c00, 4) | exact |
| 104 | 0x741948 | *((unique, 0x73e00, 8)) = (unique, 0x48000, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48000, 4) | exact |
| 105 | 0x741948 | (unique, 0x1000022a, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000022a, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 106 | 0x741948 | (unique, 0x1000023a, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000023a, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 107 | 0x741948 | (unique, 0x10000242, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000242, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 108 | 0x741948 | (unique, 0x1000031a, 8) = ptrsub((unique, 0x1000023a, 8), (const, 0x0, 8)) | (unique, 0x1000031a, 8) | (unique, 0x1000023a, 8), (const, 0x0, 8) | inferred |
| 109 | 0x741948 | (unique, 0x10000322, 8) = ptrsub((unique, 0x1000022a, 8), (const, 0x0, 8)) | (unique, 0x10000322, 8) | (unique, 0x1000022a, 8), (const, 0x0, 8) | inferred |
| 110 | 0x741948 | (unique, 0x10000332, 8) = ptrsub((unique, 0x10000242, 8), (const, 0x0, 8)) | (unique, 0x10000332, 8) | (unique, 0x10000242, 8), (const, 0x0, 8) | inferred |
| 111 | 0x741948 | (unique, 0x1000040a, 8) = ptrsub((unique, 0x1000031a, 8), (const, 0x0, 8)) | (unique, 0x1000040a, 8) | (unique, 0x1000031a, 8), (const, 0x0, 8) | inferred |
| 112 | 0x741948 | (unique, 0x10000412, 8) = ptrsub((unique, 0x10000322, 8), (const, 0x0, 8)) | (unique, 0x10000412, 8) | (unique, 0x10000322, 8), (const, 0x0, 8) | inferred |
| 113 | 0x741948 | (unique, 0x10000422, 8) = ptrsub((unique, 0x10000332, 8), (const, 0x0, 8)) | (unique, 0x10000422, 8) | (unique, 0x10000332, 8), (const, 0x0, 8) | inferred |
| 114 | 0x741948 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000412, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x10000412, 8), (const, 0x8, 8) | inferred |
| 115 | 0x741948 | (unique, 0x10000482, 8) = ptrsub((unique, 0x10000422, 8), (const, 0x8, 8)) | (unique, 0x10000482, 8) | (unique, 0x10000422, 8), (const, 0x8, 8) | inferred |
| 116 | 0x741948 | (unique, 0x100004ba, 8) = ptrsub((unique, 0x10000482, 8), (const, 0x0, 8)) | (unique, 0x100004ba, 8) | (unique, 0x10000482, 8), (const, 0x0, 8) | inferred |
| 117 | 0x741948 | (unique, 0x100004e2, 8) = ptrsub((unique, 0x100004ba, 8), (const, 0x0, 8)) | (unique, 0x100004e2, 8) | (unique, 0x100004ba, 8), (const, 0x0, 8) | inferred |
| 118 | 0x741948 | (unique, 0x73e00, 8) = ptrsub((unique, 0x100004e2, 8), (const, 0x4, 8)) | (unique, 0x73e00, 8) | (unique, 0x100004e2, 8), (const, 0x4, 8) | inferred |
| 119 | 0x74194c | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 120 | 0x74194c | (unique, 0x10000252, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000252, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 121 | 0x74194c | (unique, 0x10000342, 8) = ptrsub((unique, 0x10000252, 8), (const, 0x0, 8)) | (unique, 0x10000342, 8) | (unique, 0x10000252, 8), (const, 0x0, 8) | inferred |
| 122 | 0x74194c | (unique, 0x10000432, 8) = ptrsub((unique, 0x10000342, 8), (const, 0x0, 8)) | (unique, 0x10000432, 8) | (unique, 0x10000342, 8), (const, 0x0, 8) | inferred |
| 123 | 0x74194c | (unique, 0x10000492, 8) = ptrsub((unique, 0x10000432, 8), (const, 0x8, 8)) | (unique, 0x10000492, 8) | (unique, 0x10000432, 8), (const, 0x8, 8) | inferred |
| 124 | 0x74194c | (unique, 0x100004ca, 8) = ptrsub((unique, 0x10000492, 8), (const, 0x0, 8)) | (unique, 0x100004ca, 8) | (unique, 0x10000492, 8), (const, 0x0, 8) | inferred |
| 125 | 0x74194c | (unique, 0x100004f2, 8) = ptrsub((unique, 0x100004ca, 8), (const, 0x0, 8)) | (unique, 0x100004f2, 8) | (unique, 0x100004ca, 8), (const, 0x0, 8) | inferred |
| 126 | 0x74194c | (unique, 0xc000, 8) = ptrsub((unique, 0x100004f2, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100004f2, 8), (const, 0x8, 8) | inferred |
| 127 | 0x741958 | (unique, 0x10000094, 4) = (ram, 0x328de0, 8)((unique, 0x10000080, 4), (unique, 0x100000c6, 4), (const, 0x0, 4), (const, 0x0, 4)) | (unique, 0x10000094, 4) | (ram, 0x328de0, 8), (unique, 0x10000080, 4), (unique, 0x100000c6, 4... | inferred |
| 128 | 0x74195c | (unique, 0x10000098, 4) = (ram, 0x321c80, 8)((unique, 0x10000094, 4)) | (unique, 0x10000098, 4) | (ram, 0x321c80, 8), (unique, 0x10000094, 4) | inferred |
| 129 | 0x741960 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 130 | 0x741960 | (unique, 0x10000262, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000262, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 131 | 0x741960 | (unique, 0x10000352, 8) = ptrsub((unique, 0x10000262, 8), (const, 0x0, 8)) | (unique, 0x10000352, 8) | (unique, 0x10000262, 8), (const, 0x0, 8) | inferred |
| 132 | 0x741960 | (unique, 0x10000442, 8) = ptrsub((unique, 0x10000352, 8), (const, 0x0, 8)) | (unique, 0x10000442, 8) | (unique, 0x10000352, 8), (const, 0x0, 8) | inferred |
| 133 | 0x741960 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000442, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000442, 8), (const, 0x18, 8) | inferred |
| 134 | 0x741964 | *((unique, 0xc000, 8)) = (unique, 0x10000098, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000098, 4) | exact |
| 135 | 0x741964 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x6c8, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x6c8, 8) | inferred |
| 136 | 0x741968 | *((unique, 0xc000, 8)) = (unique, 0x10000098, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000098, 4) | exact |
| 137 | 0x741968 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x6c4, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x6c4, 8) | inferred |
| 138 | 0x74196c | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 139 | 0x74196c | if ((unique, 0x31600, 1)) goto (ram, 0x74197c, 1) |  | (ram, 0x74197c, 1), (unique, 0x31600, 1) | inferred |
| 140 | 0x741970 | (ram, 0x328890, 8)((register, 0x4000, 8), (unique, 0x10000098, 4)) |  | (ram, 0x328890, 8), (register, 0x4000, 8), (unique, 0x10000098, 4) | inferred |
| 141 | 0x741974 | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 142 | 0x741978 | branch((ram, 0x7419c4, 1)) |  | (ram, 0x7419c4, 1) | inferred |
| 143 | 0x74197c | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 144 | 0x741980 | *((unique, 0xc000, 8)) = (unique, 0x10000098, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000098, 4) | exact |
| 145 | 0x741980 | (unique, 0x10000282, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000282, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 146 | 0x741980 | (unique, 0x10000362, 8) = ptrsub((unique, 0x10000282, 8), (const, 0x0, 8)) | (unique, 0x10000362, 8) | (unique, 0x10000282, 8), (const, 0x0, 8) | inferred |
| 147 | 0x741980 | (unique, 0x10000452, 8) = ptrsub((unique, 0x10000362, 8), (const, 0x0, 8)) | (unique, 0x10000452, 8) | (unique, 0x10000362, 8), (const, 0x0, 8) | inferred |
| 148 | 0x741980 | (unique, 0x100004aa, 8) = ptrsub((unique, 0x10000452, 8), (const, 0x8, 8)) | (unique, 0x100004aa, 8) | (unique, 0x10000452, 8), (const, 0x8, 8) | inferred |
| 149 | 0x741980 | (unique, 0xc000, 8) = ptrsub((unique, 0x100004aa, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x100004aa, 8), (const, 0xc, 8) | inferred |
| 150 | 0x741984 | branch((ram, 0x7419c4, 1)) |  | (ram, 0x7419c4, 1) | inferred |
| 151 | 0x74198c | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x38, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x38, 8) | inferred |
| 152 | 0x741990 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 153 | 0x741990 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 154 | 0x7419a0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 155 | 0x7419a0 | (unique, 0x1000029a, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x1000029a, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 156 | 0x7419a0 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000029a, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000029a, 8), (const, 0x8, 8) | inferred |
| 157 | 0x7419b0 | (unique, 0x10000512, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x10000512, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 158 | 0x7419b0 | (unique, 0x1000051a, 8) = ptrsub((unique, 0x10000512, 8), (const, 0x0, 8)) | (unique, 0x1000051a, 8) | (unique, 0x10000512, 8), (const, 0x0, 8) | inferred |
| 159 | 0x7419b0 | (unique, 0x10000522, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x10000522, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 160 | 0x7419b0 | (unique, 0x1000052a, 8) = ptrsub((unique, 0x10000522, 8), (const, 0x4, 8)) | (unique, 0x1000052a, 8) | (unique, 0x10000522, 8), (const, 0x4, 8) | inferred |
| 161 | 0x7419b0 | (register, 0x4040, 8) = piece((register, 0x4044, 4), (register, 0x4040, 4)) | (register, 0x4040, 8) | (register, 0x4044, 4), (register, 0x4040, 4) | inferred |
| 162 | 0x7419b0 | (register, 0x4040, 4) = *((const, 0x1b1, 4)) | (register, 0x4040, 4) | (const, 0x1b1, 4), (unique, 0x1000051a, 8) | exact |
| 163 | 0x7419b0 | (register, 0x4044, 4) = *((const, 0x1b1, 4)) | (register, 0x4044, 4) | (const, 0x1b1, 4), (unique, 0x1000052a, 8) | exact |
| 164 | 0x7419c0 | (ram, 0x324dc0, 8)((unique, 0x10000532, 8), (const, 0x4, 4), (unique, 0x1000053a, 8), (const, 0x3e4ccccd, 4), (const, 0x0, 1), (const, 0x0, 1)) |  | (ram, 0x324dc0, 8), (unique, 0x10000532, 8), (const, 0x4, 4), (uniq... | inferred |
| 165 | 0x7419c0 | (stack, 0xffffffffffffffc0, 8) = indirect((register, 0x4040, 8), (const, 0x14d, 4)) | (stack, 0xffffffffffffffc0, 8) | (register, 0x4040, 8), (const, 0x14d, 4) | inferred |
| 166 | 0x7419c0 | (stack, 0xffffffffffffffc8, 4) = indirect((unique, 0x48f00, 4), (const, 0x14d, 4)) | (stack, 0xffffffffffffffc8, 4) | (unique, 0x48f00, 4), (const, 0x14d, 4) | inferred |
| 167 | 0x7419c0 | (unique, 0x10000532, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000532, 8) | (register, 0x4000, 8) | inferred |
| 168 | 0x7419c0 | (unique, 0x1000053a, 8) = cast((register, 0x8, 8)) | (unique, 0x1000053a, 8) | (register, 0x8, 8) | inferred |
| 169 | 0x7419c4 | (register, 0x4000, 8) = copy((register, 0x40a0, 8)) | (register, 0x4000, 8) | (register, 0x40a0, 8) | inferred |
| 170 | 0x7419c4 | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (register, 0x40a0, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x40a0, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (register, 0x40a0, 8), (register, 0x4000, 8)... | inferred |
| 171 | 0x7419d8 | return (unique, 0x1000054e, 8) |  | (const, 0x0, 8), (unique, 0x1000054e, 8) | inferred |
| 172 | 0x7419d8 | (unique, 0x1000054e, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000054e, 8) | (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined4 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x74181c\n0x74183c"]
    BB1["Block 1\n0x741874\n0x741878"]
    BB2["Block 2\n0x741840\n0x741844"]
    BB3["Block 3\n0x74187c\n0x741898"]
    BB4["Block 4\n0x741988\n0x7419c0"]
    BB5["Block 5\n0x74189c\n0x741944"]
    BB6["Block 6\n0x741848\n0x741858"]
    BB7["Block 7\n0x741948\n0x74194c"]
    BB8["Block 8\n0x74185c\n0x741870"]
    BB9["Block 9\n0x741950\n0x74196c"]
    BB10["Block 10\n0x74197c\n0x741984"]
    BB11["Block 11\n0x741970\n0x741978"]
    BB12["Block 12\n0x7419c4\n0x7419d8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB12
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB12
    BB5 -->|"fallthrough"| BB12
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB12
    BB11 -->|"fallthrough"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x74181c | 0x74183c | 0 | 2 |
| 1 | 0x741874 | 0x741878 | 1 | 1 |
| 2 | 0x741840 | 0x741844 | 1 | 2 |
| 3 | 0x74187c | 0x741898 | 1 | 2 |
| 4 | 0x741988 | 0x7419c0 | 1 | 1 |
| 5 | 0x74189c | 0x741944 | 1 | 1 |
| 6 | 0x741848 | 0x741858 | 1 | 2 |
| 7 | 0x741948 | 0x74194c | 1 | 1 |
| 8 | 0x74185c | 0x741870 | 1 | 1 |
| 9 | 0x741950 | 0x74196c | 2 | 2 |
| 10 | 0x74197c | 0x741984 | 1 | 1 |
| 11 | 0x741970 | 0x741978 | 1 | 1 |
| 12 | 0x7419c4 | 0x7419d8 | 5 | 0 |

## Assembly CFG

**Basic Blocks:** 13 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x74181c\n0x74183f"]
    BB1["Block 1\n0x741840\n0x741847"]
    BB2["Block 2\n0x741848\n0x74185b"]
    BB3["Block 3\n0x74185c\n0x741873"]
    BB4["Block 4\n0x741874\n0x74187b"]
    BB5["Block 5\n0x74187c\n0x74189b"]
    BB6["Block 6\n0x74189c\n0x741947"]
    BB7["Block 7\n0x741948\n0x74194f"]
    BB8["Block 8\n0x741950\n0x74196f"]
    BB9["Block 9\n0x741970\n0x74197b"]
    BB10["Block 10\n0x74197c\n0x741987"]
    BB11["Block 11\n0x741988\n0x7419c3"]
    BB12["Block 12\n0x7419c4\n0x7419db"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB7
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB8
    BB4 -->|"UNCONDITIONAL JUMP"| BB12
    BB5 -->|"CONDITIONAL JUMP"| BB11
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB12
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB12
    BB10 -->|"UNCONDITIONAL JUMP"| BB12
    BB11 -->|"FALL THROUGH"| BB12
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x74181c | 0x74183f | 9 |
| 1 | 0x741840 | 0x741847 | 2 |
| 2 | 0x741848 | 0x74185b | 5 |
| 3 | 0x74185c | 0x741873 | 6 |
| 4 | 0x741874 | 0x74187b | 2 |
| 5 | 0x74187c | 0x74189b | 8 |
| 6 | 0x74189c | 0x741947 | 43 |
| 7 | 0x741948 | 0x74194f | 2 |
| 8 | 0x741950 | 0x74196f | 8 |
| 9 | 0x741970 | 0x74197b | 3 |
| 10 | 0x74197c | 0x741987 | 3 |
| 11 | 0x741988 | 0x7419c3 | 15 |
| 12 | 0x7419c4 | 0x7419db | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 2 | 6 |
| 6 | 7 |
| 6 | 8 |
| 6 | 9 |
| 9 | 10 |
| 9 | 11 |
| 0 | 12 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskInteriorGoToInfo * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x330670, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x320910, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000040a, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x328de0, 8) |
| call_arg | callee: (ram, 0x321c80, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x328890, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x324dc0, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x1000054e |

## Call Graph

```mermaid
flowchart LR
    CreateFirstSubTask["CreateFirstSubTask"]
    GetPedsInterior_callee["GetPedsInterior"]
    CreateFirstSubTask -->|"call"| GetPedsInterior_callee
    operator_new_callee["operator_new"]
    CreateFirstSubTask -->|"call"| operator_new_callee
    CTaskComplexFollowNodeRoute_callee["CTaskComplexFollowNodeRoute"]
    CreateFirstSubTask -->|"call"| CTaskComplexFollowNodeRoute_callee
    GetRadianAngleBetweenPoints_callee["GetRadianAngleBetweenPoints"]
    CreateFirstSubTask -->|"call"| GetRadianAngleBetweenPoints_callee
    LimitRadianAngle_callee["LimitRadianAngle"]
    CreateFirstSubTask -->|"call"| LimitRadianAngle_callee
    SetRotateZOnly_callee["SetRotateZOnly"]
    CreateFirstSubTask -->|"call"| SetRotateZOnly_callee
    operator_new_callee["operator_new"]
    CreateFirstSubTask -->|"call"| operator_new_callee
    CTaskSimpleGoToPoint_callee["CTaskSimpleGoToPoint"]
    CreateFirstSubTask -->|"call"| CTaskSimpleGoToPoint_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetPedsInterior` | `InteriorManager_c` | `0x330670` | `0x741888` | No | Yes | GetPedsInterior |
| `operator_new` | `CTask` | `0x32c460` | `0x7418fc` | No | Yes | operator_new |
| `CTaskComplexFollowNodeRoute` | `CTaskComplexFollowNodeRoute` | `0x320910` | `0x741938` | No | Yes | CTaskComplexFollowNodeRoute |
| `GetRadianAngleBetweenPoints` | `CGeneral` | `0x328de0` | `0x741958` | No | Yes | GetRadianAngleBetweenPoints |
| `LimitRadianAngle` | `CGeneral` | `0x321c80` | `0x74195c` | No | Yes | LimitRadianAngle |
| `SetRotateZOnly` | `CMatrix` | `0x328890` | `0x741970` | No | Yes | SetRotateZOnly |
| `operator_new` | `CTask` | `0x32c460` | `0x74198c` | No | Yes | operator_new |
| `CTaskSimpleGoToPoint` | `CTaskSimpleGoToPoint` | `0x324dc0` | `0x7419c0` | No | Yes | CTaskSimpleGoToPoint |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8831f0` | — | — | INDIRECTION | No | Yes |
| `0x8fc680` | — | — | DATA | No | Yes |
| `0x939f10` | — | — | DATA | No | Yes |

## Class Context: `CTaskInteriorGoToInfo`

```mermaid
classDiagram
    class CTaskInteriorGoToInfo {
        CTaskComplex super_CTaskComplex
        InteriorInfo_t * m_pInteriorInfo
        Interior_c * m_pInterior
        bool8 m_doInstantly
        CTaskInteriorGoToInfo()
        virtual ~CTaskInteriorGoToInfo()
        virtual ~CTaskInteriorGoToInfo()
        virtual Clone()
        virtual CreateNextSubTask()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x939ea8`
