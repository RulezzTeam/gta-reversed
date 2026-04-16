# Function: `CreateNextSubTask`

> **Qualified Name:** `CTaskComplexWalkRoundObject::CreateNextSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x71f090` |
| **Signature** | `CTask * CreateNextSubTask(CTaskComplexWalkRoundObject * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexWalkRoundObject` |
| **Class** | `CTaskComplexWalkRoundObject` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 104 |
| **Body Range** | `0x71f090` .. `0x71f22f` |

## Function Metadata

**Comment:**

TaskCollisionResponse.cpp:2249
DWARF DIE: f592eb
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * CreateNextSubTask(CTaskComplexWalkRoundObject * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x71f090
 * Qualified namespace: CTaskComplexWalkRoundObject
 * Class / struct (namespace): CTaskComplexWalkRoundObject
 * Signature: CTask * CreateNextSubTask(CTaskComplexWalkRoundObject * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: ComputeClosestSurfacePoint @ 0x31cc00 | CPedGeometryAnalyser
 * CALLEE: ComputeEntityHitSide @ 0x31c7a0 | CPedGeometryAnalyser
 * CALLEE: ComputeClosestSurfacePoint @ 0x31d440 | CPedGeometryAnalyser
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplexFollowPointRoute @ 0x31e7b0 | CTaskComplexFollowPointRoute
 * CALLEE: CTaskComplexGoToPointAndStandStill @ 0x319aa0 | CTaskComplexGoToPointAndStandStill
 * TYPE: CPed * | CPed
 * TYPE: int | int
 * TYPE: CTaskComplexFollowPointRoute * | CTaskComplexFollowPointRoute
 * TYPE: CTaskComplexGoToPointAndStandStill * | CTaskComplexGoToPointAndStandStill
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
 * TYPE: CPointRoute * | CPointRoute
 * TYPE: CTaskComplexWalkRoundObject * | CTaskComplexWalkRoundObject
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCollisionResponse.cpp:2249
   DWARF DIE: f592eb
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * CreateNextSubTask(CTaskComplexWalkRoundObject * this, CPed *
   pPed) */

CTask * __thiscall
CTaskComplexWalkRoundObject::CreateNextSubTask(CTaskComplexWalkRoundObject *this,CPed *pPed)

{
  int iVar1;
  int iVar2;
  CTaskComplexFollowPointRoute *this_00;
  CTaskComplexGoToPointAndStandStill *this_01;
  CPointRoute *pCVar3;
  RwV3d local_40;
  
                    /* Unresolved local var: CTask * pNextSubTask@[???] */
  if (this->m_pObject == (CEntity *)0x0) {
LAB_0071f1d8:
    this_00 = (CTaskComplexFollowPointRoute *)0x0;
  }
  else {
    iVar1 = (*((this->super_CTaskComplex).m_pSubTask)->_vptr_CTask[5])();
    if (iVar1 == 0x387) {
LAB_0071f190:
      if (this->m_pPointRoute->m_iRouteSize == 0) goto LAB_0071f1d8;
    }
    else {
      if (iVar1 != 0x386) goto LAB_0071f1d8;
      if (this->m_pPointRoute->m_iRouteSize == 0) {
                    /* Begin: lexical_block_1 - Disjoint
                       Unresolved local var: CVector vClosestSurfacePoint@[???]
                       Unresolved local var: int iCurrentSide@[???]
                       Unresolved local var: int iTargetSide@[???] */
        CPedGeometryAnalyser::ComputeClosestSurfacePoint(pPed,this->m_pObject,(CVector *)&local_40);
        iVar1 = CPedGeometryAnalyser::ComputeEntityHitSide((CVector *)&local_40,this->m_pObject);
        iVar2 = CPedGeometryAnalyser::ComputeEntityHitSide(&this->m_vTargetPos,this->m_pObject);
        if (iVar1 != iVar2) {
          this_01 = CTask::operator_new(0x38);
          CTaskComplexGoToPointAndStandStill::CTaskComplexGoToPointAndStandStill
                    (this_01,4,(CVector *)&local_40,0.5,2.0,false,false);
          return (CTask *)this_01;
        }
        pCVar3 = this->m_pPointRoute;
                    /* Begin: inline bool Add(CPointRoute * this, CVector * routeElement) */
        iVar1 = pCVar3->m_iRouteSize;
        if (iVar1 < 8) {
          pCVar3->m_routePoints[iVar1].super_RwV3d.z = local_40.z;
          pCVar3->m_routePoints[iVar1].super_RwV3d.x = local_40.x;
          pCVar3->m_routePoints[iVar1].super_RwV3d.y = local_40.y;
          pCVar3->m_iRouteSize = pCVar3->m_iRouteSize + 1;
        }
        CPedGeometryAnalyser::ComputeClosestSurfacePoint
                  (&this->m_vTargetPos,this->m_pObject,(CVector *)&local_40);
        pCVar3 = this->m_pPointRoute;
                    /* Begin: inline bool Add(CPointRoute * this, CVector * routeElement) */
        iVar1 = pCVar3->m_iRouteSize;
        if (iVar1 < 8) {
          pCVar3->m_routePoints[iVar1].super_RwV3d.z = local_40.z;
          pCVar3->m_routePoints[iVar1].super_RwV3d.x = local_40.x;
          pCVar3->m_routePoints[iVar1].super_RwV3d.y = local_40.y;
          pCVar3->m_iRouteSize = pCVar3->m_iRouteSize + 1;
          goto LAB_0071f190;
        }
      }
    }
                    /* Begin: inline CTask * CreateRouteTask(CTaskComplexWalkRoundObject * this,
                       CPed * pPed)
                       Begin: lexical_block_2_0
                       Unresolved local var: CTask * task@[???] */
    this_00 = CTask::operator_new(0x50);
    CTaskComplexFollowPointRoute::CTaskComplexFollowPointRoute
              (this_00,this->m_iMoveState,this->m_pPointRoute,0,0.5,0.0,true,false,false);
  }
  return (CTask *)this_00;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x71f090` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x71f090` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x71f090` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x71f090` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x71f0a8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x71f0a8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x71f0b0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 7 | `0x71f0b0` | **CBRANCH** | `` | `(ram, 0x71f1d8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 8 | `0x71f0b4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 9 | `0x71f0b4` | **PTRSUB** | `(unique, 0x10000098, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x71f0b4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000098, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x71f0b8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000a8, 8)` | Load value from memory address |
| 12 | `0x71f0b8` | **PTRSUB** | `(unique, 0x100000a8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x71f0bc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 14 | `0x71f0bc` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x71f0c0` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 16 | `0x71f0c0` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x71f0c0` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x71f0c4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x387, 4)` | Integer equality comparison (==) |
| 19 | `0x71f0c8` | **CBRANCH** | `` | `(ram, 0x71f190, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 20 | `0x71f0cc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x386, 4)` | Integer inequality comparison (!=) |
| 21 | `0x71f0d0` | **CBRANCH** | `` | `(ram, 0x71f1d8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 22 | `0x71f0d4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 23 | `0x71f0d4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x71f0d8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100000b8, 8)` | Load value from memory address |
| 25 | `0x71f0d8` | **PTRSUB** | `(unique, 0x100000b8, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x71f0dc` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 27 | `0x71f0dc` | **CBRANCH** | `` | `(ram, 0x71f19c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 28 | `0x71f0e0` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 29 | `0x71f0e0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x71f0ec` | **CALL** | `` | `(ram, 0x31cc00, 8), (register, 0x4008, 8), (register, 0x4008, 8), (un...` | Direct function call |
| 31 | `0x71f0ec` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x71f0ec` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x71f0ec` | **CAST** | `(unique, 0x10000298, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 34 | `0x71f0f0` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 35 | `0x71f0f0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x71f0f8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31c7a0, 8), (unique, 0x100002a0, 8), (register, 0x4008, 8)` | Direct function call |
| 37 | `0x71f0f8` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x71f0f8` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x71f0f8` | **CAST** | `(unique, 0x100002a0, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 40 | `0x71f0fc` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 41 | `0x71f0fc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x71f100` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x71f10c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31c7a0, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 44 | `0x71f10c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x71f10c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x71f110` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | Integer inequality comparison (!=) |
| 47 | `0x71f114` | **CBRANCH** | `` | `(ram, 0x71f1f4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 48 | `0x71f118` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 49 | `0x71f118` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x71f11c` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0x100000e8, 8)` | Load value from memory address |
| 51 | `0x71f11c` | **PTRSUB** | `(unique, 0x100000e8, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x71f11c` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 53 | `0x71f11c` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 54 | `0x71f124` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x4cd00, 4), (const, 0x8, 4)` | Signed integer less-than (<) |
| 55 | `0x71f124` | **CBRANCH** | `` | `(ram, 0x71f14c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 56 | `0x71f134` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffc8, 4)` | Store value to memory address |
| 57 | `0x71f134` | **PTRSUB** | `(unique, 0x10000118, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x71f134` | **PTRADD** | `(unique, 0x100001f8, 8)` | `(unique, 0x10000118, 8), (register, 0x4048, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 59 | `0x71f134` | **PTRSUB** | `(unique, 0x10000200, 8)` | `(unique, 0x100001f8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x71f134` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000200, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x71f13c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000260, 8), (stack, 0xffffffffffffffc...` | Store value to memory address |
| 62 | `0x71f13c` | **PTRSUB** | `(unique, 0x10000130, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x71f13c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x10000130, 8), (register, 0x4048, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 64 | `0x71f13c` | **SUBPIECE** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 65 | `0x71f13c` | **SUBPIECE** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 66 | `0x71f13c` | **PTRSUB** | `(unique, 0x10000258, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x71f13c` | **PTRSUB** | `(unique, 0x10000260, 8)` | `(unique, 0x10000258, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x71f13c` | **PTRSUB** | `(unique, 0x10000268, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x71f13c` | **PTRSUB** | `(unique, 0x10000270, 8)` | `(unique, 0x10000268, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x71f13c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000270, 8), (stack, 0xffffffffffffffc...` | Store value to memory address |
| 71 | `0x71f140` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000140, 8)` | Load value from memory address |
| 72 | `0x71f140` | **PTRSUB** | `(unique, 0x10000140, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x71f144` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 74 | `0x71f148` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000148, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 75 | `0x71f148` | **PTRSUB** | `(unique, 0x10000148, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x71f14c` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 77 | `0x71f14c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x71f158` | **CALL** | `` | `(ram, 0x31d440, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (uni...` | Direct function call |
| 79 | `0x71f158` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x71f158` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x71f158` | **CAST** | `(unique, 0x100002b8, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 82 | `0x71f15c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 83 | `0x71f15c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x71f160` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000160, 8)` | Load value from memory address |
| 85 | `0x71f160` | **PTRSUB** | `(unique, 0x10000160, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x71f160` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 87 | `0x71f160` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 88 | `0x71f168` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x4cd00, 4), (const, 0x8, 4)` | Signed integer less-than (<) |
| 89 | `0x71f168` | **CBRANCH** | `` | `(ram, 0x71f19c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 90 | `0x71f178` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffc8, 4)` | Store value to memory address |
| 91 | `0x71f178` | **PTRSUB** | `(unique, 0x10000190, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x71f178` | **PTRADD** | `(unique, 0x10000218, 8)` | `(unique, 0x10000190, 8), (register, 0x4048, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 93 | `0x71f178` | **PTRSUB** | `(unique, 0x10000220, 8)` | `(unique, 0x10000218, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x71f178` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000220, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x71f180` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000280, 8), (stack, 0xffffffffffffffc...` | Store value to memory address |
| 96 | `0x71f180` | **PTRSUB** | `(unique, 0x100001a8, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x71f180` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x100001a8, 8), (register, 0x4048, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 98 | `0x71f180` | **SUBPIECE** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 99 | `0x71f180` | **SUBPIECE** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 100 | `0x71f180` | **PTRSUB** | `(unique, 0x10000278, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x71f180` | **PTRSUB** | `(unique, 0x10000280, 8)` | `(unique, 0x10000278, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x71f180` | **PTRSUB** | `(unique, 0x10000288, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x71f180` | **PTRSUB** | `(unique, 0x10000290, 8)` | `(unique, 0x10000288, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x71f180` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000290, 8), (stack, 0xffffffffffffffc...` | Store value to memory address |
| 105 | `0x71f184` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100001b8, 8)` | Load value from memory address |
| 106 | `0x71f184` | **PTRSUB** | `(unique, 0x100001b8, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x71f188` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 108 | `0x71f18c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001c0, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 109 | `0x71f18c` | **PTRSUB** | `(unique, 0x100001c0, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x71f190` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 111 | `0x71f190` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x71f194` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100001d0, 8)` | Load value from memory address |
| 113 | `0x71f194` | **PTRSUB** | `(unique, 0x100001d0, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x71f198` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 115 | `0x71f198` | **CBRANCH** | `` | `(ram, 0x71f1d8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 116 | `0x71f1a0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x50, 8)` | Direct function call |
| 117 | `0x71f1a8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 118 | `0x71f1a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x71f1ac` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 120 | `0x71f1ac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x71f1d0` | **CALL** | `` | `(ram, 0x31e7b0, 8), (register, 0x4000, 8), (unique, 0x48f00, 4), (reg...` | Direct function call |
| 122 | `0x71f1d4` | **BRANCH** | `` | `(ram, 0x71f1dc, 1)` | Unconditional jump to target address |
| 123 | `0x71f1d8` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 124 | `0x71f1dc` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 125 | `0x71f1dc` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4000, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 126 | `0x71f1dc` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 127 | `0x71f1f0` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x100002c0, 8)` | Return from current function |
| 128 | `0x71f1f0` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x100002b0, 8)` | Return from current function |
| 129 | `0x71f1f0` | **CAST** | `(unique, 0x100002b0, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 130 | `0x71f1f0` | **CAST** | `(unique, 0x100002c0, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 131 | `0x71f1f8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x38, 8)` | Direct function call |
| 132 | `0x71f228` | **CALL** | `` | `(ram, 0x319aa0, 8), (register, 0x4000, 8), (const, 0x4, 4), (unique, ...` | Direct function call |
| 133 | `0x71f228` | **CAST** | `(unique, 0x100002a8, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALL | Direct function call |
| CAST | Type cast without changing bit representation |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_SLESS | Signed integer less-than (<) |
| STORE | Store value to memory address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_ADD | Integer addition |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pPed | (register, 0x4008, 8) | ? | — | 72 | 72 | 0 |
| iVar1 | (unique, 0x4cd00, 4) | ? | — | 105 | 1039 | 934 |
| iVar1 | (unique, 0x4cd00, 4) | ? | — | 157 | 1056 | 899 |
| iVar1 | (register, 0x4000, 4) | ? | — | 36 | 53 | 17 |
| iVar1 | (register, 0x4000, 4) | ? | — | 77 | 95 | 18 |
| iVar2 | (register, 0x4000, 4) | ? | — | 90 | 95 | 5 |
| this_00 | (register, 0x4000, 8) | ? | — | 209 | 745 | 536 |
| this_00 | (register, 0x4098, 8) | ? | — | 241 | 745 | 504 |
| this_00 | (register, 0x4098, 8) | ? | — | 265 | 745 | 480 |
| this_01 | (register, 0x4000, 8) | ? | — | 270 | 1016 | 746 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 917 | 917 | 0 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 917 | 918 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 918 | 919 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 919 | 920 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 920 | 1084 | 164 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 923 | 1091 | 168 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 103 | 1047 | 944 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 155 | 1064 | 909 |
| this | (register, 0x4000, 8) | ? | — | 1022 | 1068 | 46 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CTaskComplexWalkRoundObject * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| this_00 | (register, 0x4098, 8) | 0x71f1dc | COPY@0x71f1dc |

### SSA Def-Use Graph

Nodes: 19 | Edges: 65

## Decompiler AST

Nodes: 283 | Edges: 282

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x71f090 | — |
| block_1 | BlockNode | B1 | 0x71f0b4 | — |
| block_2 | BlockNode | B2 | 0x71f0cc | — |
| block_3 | BlockNode | B3 | 0x71f0d4 | — |
| block_4 | BlockNode | B4 | 0x71f0e0 | — |
| block_5 | BlockNode | B5 | 0x71f1dc | — |
| block_6 | BlockNode | B6 | 0x71f118 | — |
| block_7 | BlockNode | B7 | 0x71f128 | — |
| block_8 | BlockNode | B8 | 0x71f14c | — |
| block_9 | BlockNode | B9 | 0x71f16c | — |
| block_10 | BlockNode | B10 | 0x71f190 | — |
| block_11 | BlockNode | B11 | 0x71f1d8 | — |
| block_12 | BlockNode | B12 | 0x71f19c | — |
| block_13 | BlockNode | B13 | 0x71f1dc | — |
| stmt_0 | StmtNode | assignment | 0x71f090 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x71f090 | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x71f090 | 2 |
| expr_5 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x71f090 | 3 |
| expr_7 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_8 | StmtNode | load | 0x71f0a8 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x71f0a8 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x71f0b0 | 6 |
| expr_13 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x71f0b0 | 7 |
| expr_15 | ExprNode | None (ram, 0x71f1d8, 1), (unique, 0x31600, 1) | — | — |
| stmt_16 | StmtNode | load | 0x71f0b4 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x71f0b4 | 9 |
| expr_19 | ExprNode | (unique, 0x10000098, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x71f0b4 | 10 |
| expr_21 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000098, 8), (const, 0x10, 8) | — | — |
| stmt_22 | StmtNode | load | 0x71f0b8 | 11 |
| expr_23 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000a8, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x71f0b8 | 12 |
| expr_25 | ExprNode | (unique, 0x100000a8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | load | 0x71f0bc | 13 |
| expr_27 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x71f0bc | 14 |
| expr_29 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_30 | StmtNode | call | 0x71f0c0 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x71f0c0 | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x24, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x71f0c0 | 17 |
| expr_35 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x24, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x71f0c4 | 18 |
| expr_37 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x387, 4) | — | — |
| stmt_38 | StmtNode | branch | 0x71f0c8 | 19 |
| expr_39 | ExprNode | None (ram, 0x71f190, 1), (register, 0x108, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x71f0cc | 20 |
| expr_41 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x386, 4) | — | — |
| stmt_42 | StmtNode | branch | 0x71f0d0 | 21 |
| expr_43 | ExprNode | None (ram, 0x71f1d8, 1), (register, 0x108, 1) | — | — |
| stmt_44 | StmtNode | load | 0x71f0d4 | 22 |
| expr_45 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x71f0d4 | 23 |
| expr_47 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_48 | StmtNode | load | 0x71f0d8 | 24 |
| expr_49 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100000b8, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x71f0d8 | 25 |
| expr_51 | ExprNode | (unique, 0x100000b8, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x71f0dc | 26 |
| expr_53 | ExprNode | (unique, 0x31300, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_54 | StmtNode | branch | 0x71f0dc | 27 |
| expr_55 | ExprNode | None (ram, 0x71f19c, 1), (unique, 0x31300, 1) | — | — |
| stmt_56 | StmtNode | load | 0x71f0e0 | 28 |
| expr_57 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x71f0e0 | 29 |
| expr_59 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_60 | StmtNode | call | 0x71f0ec | 30 |
| expr_61 | ExprNode | None (ram, 0x31cc00, 8), (register, 0x4008, 8), (register, 0x4008, 8), (uniqu... | — | — |
| stmt_62 | StmtNode | assignment | 0x71f0ec | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x48, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x71f0ec | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x48, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x71f0ec | 33 |
| expr_67 | ExprNode | (unique, 0x10000298, 8) (register, 0x8, 8) | — | — |
| stmt_68 | StmtNode | load | 0x71f0f0 | 34 |
| expr_69 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x71f0f0 | 35 |
| expr_71 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_72 | StmtNode | call | 0x71f0f8 | 36 |
| expr_73 | ExprNode | (register, 0x4000, 4) (ram, 0x31c7a0, 8), (unique, 0x100002a0, 8), (register,... | — | — |
| stmt_74 | StmtNode | assignment | 0x71f0f8 | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x4d, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x71f0f8 | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x4d, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x71f0f8 | 39 |
| expr_79 | ExprNode | (unique, 0x100002a0, 8) (register, 0x8, 8) | — | — |
| stmt_80 | StmtNode | load | 0x71f0fc | 40 |
| expr_81 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x71f0fc | 41 |
| expr_83 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x71f100 | 42 |
| expr_85 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_86 | StmtNode | call | 0x71f10c | 43 |
| expr_87 | ExprNode | (register, 0x4000, 4) (ram, 0x31c7a0, 8), (unique, 0x23700, 8), (register, 0x... | — | — |
| stmt_88 | StmtNode | assignment | 0x71f10c | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x5a, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x71f10c | 45 |
| expr_91 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x5a, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x71f110 | 46 |
| expr_93 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (register, 0x4000, 4) | — | — |
| stmt_94 | StmtNode | branch | 0x71f114 | 47 |
| expr_95 | ExprNode | None (ram, 0x71f1f4, 1), (register, 0x108, 1) | — | — |
| stmt_96 | StmtNode | load | 0x71f118 | 48 |
| expr_97 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x71f118 | 49 |
| expr_99 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_100 | StmtNode | load | 0x71f11c | 50 |
| expr_101 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0x100000e8, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x71f11c | 51 |
| expr_103 | ExprNode | (unique, 0x100000e8, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x71f11c | 52 |
| expr_105 | ExprNode | (register, 0x4048, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x71f11c | 53 |
| expr_107 | ExprNode | (register, 0x4048, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x71f124 | 54 |
| expr_109 | ExprNode | (unique, 0x2800, 1) (unique, 0x4cd00, 4), (const, 0x8, 4) | — | — |
| stmt_110 | StmtNode | branch | 0x71f124 | 55 |
| expr_111 | ExprNode | None (ram, 0x71f14c, 1), (unique, 0x2800, 1) | — | — |
| stmt_112 | StmtNode | store | 0x71f134 | 56 |
| expr_113 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffc8, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x71f134 | 57 |
| expr_115 | ExprNode | (unique, 0x10000118, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x71f134 | 58 |
| expr_117 | ExprNode | (unique, 0x100001f8, 8) (unique, 0x10000118, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_118 | StmtNode | assignment | 0x71f134 | 59 |
| expr_119 | ExprNode | (unique, 0x10000200, 8) (unique, 0x100001f8, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x71f134 | 60 |
| expr_121 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000200, 8), (const, 0x8, 8) | — | — |
| stmt_122 | StmtNode | store | 0x71f13c | 61 |
| expr_123 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000260, 8), (stack, 0xffffffffffffffc0, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x71f13c | 62 |
| expr_125 | ExprNode | (unique, 0x10000130, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x71f13c | 63 |
| expr_127 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000130, 8), (register, 0x4048, 8), (const, 0... | — | — |
| stmt_128 | StmtNode | assignment | 0x71f13c | 64 |
| expr_129 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 8), (const, 0x0, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x71f13c | 65 |
| expr_131 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc0, 8), (const, 0x4, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x71f13c | 66 |
| expr_133 | ExprNode | (unique, 0x10000258, 8) (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x71f13c | 67 |
| expr_135 | ExprNode | (unique, 0x10000260, 8) (unique, 0x10000258, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x71f13c | 68 |
| expr_137 | ExprNode | (unique, 0x10000268, 8) (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x71f13c | 69 |
| expr_139 | ExprNode | (unique, 0x10000270, 8) (unique, 0x10000268, 8), (const, 0x4, 8) | — | — |
| stmt_140 | StmtNode | store | 0x71f13c | 70 |
| expr_141 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000270, 8), (stack, 0xffffffffffffffc4, 4) | — | — |
| stmt_142 | StmtNode | load | 0x71f140 | 71 |
| expr_143 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000140, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x71f140 | 72 |
| expr_145 | ExprNode | (unique, 0x10000140, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x71f144 | 73 |
| expr_147 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_148 | StmtNode | store | 0x71f148 | 74 |
| expr_149 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000148, 8), (unique, 0x22f00, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x71f148 | 75 |
| expr_151 | ExprNode | (unique, 0x10000148, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | load | 0x71f14c | 76 |
| expr_153 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x71f14c | 77 |
| expr_155 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_156 | StmtNode | call | 0x71f158 | 78 |
| expr_157 | ExprNode | None (ram, 0x31d440, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (unique... | — | — |
| stmt_158 | StmtNode | assignment | 0x71f158 | 79 |
| expr_159 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x99, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x71f158 | 80 |
| expr_161 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x99, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x71f158 | 81 |
| expr_163 | ExprNode | (unique, 0x100002b8, 8) (register, 0x8, 8) | — | — |
| stmt_164 | StmtNode | load | 0x71f15c | 82 |
| expr_165 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x71f15c | 83 |
| expr_167 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_168 | StmtNode | load | 0x71f160 | 84 |
| expr_169 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0x10000160, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x71f160 | 85 |
| expr_171 | ExprNode | (unique, 0x10000160, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x71f160 | 86 |
| expr_173 | ExprNode | (register, 0x4048, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x71f160 | 87 |
| expr_175 | ExprNode | (register, 0x4048, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x71f168 | 88 |
| expr_177 | ExprNode | (unique, 0x2800, 1) (unique, 0x4cd00, 4), (const, 0x8, 4) | — | — |
| stmt_178 | StmtNode | branch | 0x71f168 | 89 |
| expr_179 | ExprNode | None (ram, 0x71f19c, 1), (unique, 0x2800, 1) | — | — |
| stmt_180 | StmtNode | store | 0x71f178 | 90 |
| expr_181 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffc8, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x71f178 | 91 |
| expr_183 | ExprNode | (unique, 0x10000190, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x71f178 | 92 |
| expr_185 | ExprNode | (unique, 0x10000218, 8) (unique, 0x10000190, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_186 | StmtNode | assignment | 0x71f178 | 93 |
| expr_187 | ExprNode | (unique, 0x10000220, 8) (unique, 0x10000218, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x71f178 | 94 |
| expr_189 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000220, 8), (const, 0x8, 8) | — | — |
| stmt_190 | StmtNode | store | 0x71f180 | 95 |
| expr_191 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000280, 8), (stack, 0xffffffffffffffc0, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x71f180 | 96 |
| expr_193 | ExprNode | (unique, 0x100001a8, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x71f180 | 97 |
| expr_195 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100001a8, 8), (register, 0x4048, 8), (const, 0... | — | — |
| stmt_196 | StmtNode | assignment | 0x71f180 | 98 |
| expr_197 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 8), (const, 0x0, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x71f180 | 99 |
| expr_199 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc0, 8), (const, 0x4, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x71f180 | 100 |
| expr_201 | ExprNode | (unique, 0x10000278, 8) (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x71f180 | 101 |
| expr_203 | ExprNode | (unique, 0x10000280, 8) (unique, 0x10000278, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x71f180 | 102 |
| expr_205 | ExprNode | (unique, 0x10000288, 8) (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x71f180 | 103 |
| expr_207 | ExprNode | (unique, 0x10000290, 8) (unique, 0x10000288, 8), (const, 0x4, 8) | — | — |
| stmt_208 | StmtNode | store | 0x71f180 | 104 |
| expr_209 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000290, 8), (stack, 0xffffffffffffffc4, 4) | — | — |
| stmt_210 | StmtNode | load | 0x71f184 | 105 |
| expr_211 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100001b8, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x71f184 | 106 |
| expr_213 | ExprNode | (unique, 0x100001b8, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x71f188 | 107 |
| expr_215 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_216 | StmtNode | store | 0x71f18c | 108 |
| expr_217 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001c0, 8), (unique, 0x22f00, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x71f18c | 109 |
| expr_219 | ExprNode | (unique, 0x100001c0, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | load | 0x71f190 | 110 |
| expr_221 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x71f190 | 111 |
| expr_223 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_224 | StmtNode | load | 0x71f194 | 112 |
| expr_225 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100001d0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x71f194 | 113 |
| expr_227 | ExprNode | (unique, 0x100001d0, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x71f198 | 114 |
| expr_229 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_230 | StmtNode | branch | 0x71f198 | 115 |
| expr_231 | ExprNode | None (ram, 0x71f1d8, 1), (unique, 0x31500, 1) | — | — |
| stmt_232 | StmtNode | call | 0x71f1a0 | 116 |
| expr_233 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x50, 8) | — | — |
| stmt_234 | StmtNode | load | 0x71f1a8 | 117 |
| expr_235 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x71f1a8 | 118 |
| expr_237 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_238 | StmtNode | load | 0x71f1ac | 119 |
| expr_239 | ExprNode | (register, 0x4010, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x71f1ac | 120 |
| expr_241 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_242 | StmtNode | call | 0x71f1d0 | 121 |
| expr_243 | ExprNode | None (ram, 0x31e7b0, 8), (register, 0x4000, 8), (unique, 0x48f00, 4), (regist... | — | — |
| stmt_244 | StmtNode | branch | 0x71f1d4 | 122 |
| expr_245 | ExprNode | None (ram, 0x71f1dc, 1) | — | — |
| stmt_246 | StmtNode | assignment | 0x71f1d8 | 123 |
| expr_247 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x71f1dc | 124 |
| expr_249 | ExprNode | (register, 0x4000, 8) (register, 0x4098, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x71f1dc | 125 |
| expr_251 | ExprNode | (register, 0x4098, 8) (register, 0x4000, 8), (register, 0x4098, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x71f1dc | 126 |
| expr_253 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_254 | StmtNode | return | 0x71f1f0 | 127 |
| expr_255 | ExprNode | None (const, 0x0, 8), (unique, 0x100002c0, 8) | — | — |
| stmt_256 | StmtNode | return | 0x71f1f0 | 128 |
| expr_257 | ExprNode | None (const, 0x0, 8), (unique, 0x100002b0, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x71f1f0 | 129 |
| expr_259 | ExprNode | (unique, 0x100002b0, 8) (register, 0x4000, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x71f1f0 | 130 |
| expr_261 | ExprNode | (unique, 0x100002c0, 8) (register, 0x4000, 8) | — | — |
| stmt_262 | StmtNode | call | 0x71f1f8 | 131 |
| expr_263 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x38, 8) | — | — |
| stmt_264 | StmtNode | call | 0x71f228 | 132 |
| expr_265 | ExprNode | None (ram, 0x319aa0, 8), (register, 0x4000, 8), (const, 0x4, 4), (unique, 0x1... | — | — |
| stmt_266 | StmtNode | assignment | 0x71f228 | 133 |
| expr_267 | ExprNode | (unique, 0x100002a8, 8) (register, 0x8, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x71f090 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 1 | 0x71f090 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 2 | 0x71f090 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 3 | 0x71f090 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 4 | 0x71f0a8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x71f0a8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 6 | 0x71f0b0 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 7 | 0x71f0b0 | if ((unique, 0x31600, 1)) goto (ram, 0x71f1d8, 1) |  | (ram, 0x71f1d8, 1), (unique, 0x31600, 1) | inferred |
| 8 | 0x71f0b4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 9 | 0x71f0b4 | (unique, 0x10000098, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000098, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 10 | 0x71f0b4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000098, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000098, 8), (const, 0x10, 8) | inferred |
| 11 | 0x71f0b8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000a8, 8) | exact |
| 12 | 0x71f0b8 | (unique, 0x100000a8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000a8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 13 | 0x71f0bc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 14 | 0x71f0bc | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 15 | 0x71f0c0 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 16 | 0x71f0c0 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x24, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x24, 4) | inferred |
| 17 | 0x71f0c0 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x24, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x24, 4) | inferred |
| 18 | 0x71f0c4 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x387, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x387, 4) | inferred |
| 19 | 0x71f0c8 | if ((register, 0x108, 1)) goto (ram, 0x71f190, 1) |  | (ram, 0x71f190, 1), (register, 0x108, 1) | inferred |
| 20 | 0x71f0cc | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x386, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x386, 4) | inferred |
| 21 | 0x71f0d0 | if ((register, 0x108, 1)) goto (ram, 0x71f1d8, 1) |  | (ram, 0x71f1d8, 1), (register, 0x108, 1) | inferred |
| 22 | 0x71f0d4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 23 | 0x71f0d4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 24 | 0x71f0d8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100000b8, 8) | exact |
| 25 | 0x71f0d8 | (unique, 0x100000b8, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000b8, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 26 | 0x71f0dc | (unique, 0x31300, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 27 | 0x71f0dc | if ((unique, 0x31300, 1)) goto (ram, 0x71f19c, 1) |  | (ram, 0x71f19c, 1), (unique, 0x31300, 1) | inferred |
| 28 | 0x71f0e0 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 29 | 0x71f0e0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 30 | 0x71f0ec | (ram, 0x31cc00, 8)((register, 0x4008, 8), (register, 0x4008, 8), (unique, 0x10000298, 8)) |  | (ram, 0x31cc00, 8), (register, 0x4008, 8), (register, 0x4008, 8), (... | inferred |
| 31 | 0x71f0ec | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x48, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x48, 4) | inferred |
| 32 | 0x71f0ec | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x48, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x48, 4) | inferred |
| 33 | 0x71f0ec | (unique, 0x10000298, 8) = cast((register, 0x8, 8)) | (unique, 0x10000298, 8) | (register, 0x8, 8) | inferred |
| 34 | 0x71f0f0 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 35 | 0x71f0f0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 36 | 0x71f0f8 | (register, 0x4000, 4) = (ram, 0x31c7a0, 8)((unique, 0x100002a0, 8), (register, 0x4008, 8)) | (register, 0x4000, 4) | (ram, 0x31c7a0, 8), (unique, 0x100002a0, 8), (register, 0x4008, 8) | inferred |
| 37 | 0x71f0f8 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x4d, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x4d, 4) | inferred |
| 38 | 0x71f0f8 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x4d, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x4d, 4) | inferred |
| 39 | 0x71f0f8 | (unique, 0x100002a0, 8) = cast((register, 0x8, 8)) | (unique, 0x100002a0, 8) | (register, 0x8, 8) | inferred |
| 40 | 0x71f0fc | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 41 | 0x71f0fc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 42 | 0x71f100 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 43 | 0x71f10c | (register, 0x4000, 4) = (ram, 0x31c7a0, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) | (register, 0x4000, 4) | (ram, 0x31c7a0, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 44 | 0x71f10c | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x5a, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x5a, 4) | inferred |
| 45 | 0x71f10c | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x5a, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x5a, 4) | inferred |
| 46 | 0x71f110 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 47 | 0x71f114 | if ((register, 0x108, 1)) goto (ram, 0x71f1f4, 1) |  | (ram, 0x71f1f4, 1), (register, 0x108, 1) | inferred |
| 48 | 0x71f118 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 49 | 0x71f118 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 50 | 0x71f11c | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0x100000e8, 8) | exact |
| 51 | 0x71f11c | (unique, 0x100000e8, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000e8, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 52 | 0x71f11c | (register, 0x4048, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4048, 8) | (unique, 0x4cd00, 4) | inferred |
| 53 | 0x71f11c | (register, 0x4048, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4048, 8) | (unique, 0x4cd00, 4) | inferred |
| 54 | 0x71f124 | (unique, 0x2800, 1) = int_sless((unique, 0x4cd00, 4), (const, 0x8, 4)) | (unique, 0x2800, 1) | (unique, 0x4cd00, 4), (const, 0x8, 4) | inferred |
| 55 | 0x71f124 | if ((unique, 0x2800, 1)) goto (ram, 0x71f14c, 1) |  | (ram, 0x71f14c, 1), (unique, 0x2800, 1) | inferred |
| 56 | 0x71f134 | *((unique, 0xc000, 8)) = (stack, 0xffffffffffffffc8, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffc8, 4) | exact |
| 57 | 0x71f134 | (unique, 0x10000118, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x10000118, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 58 | 0x71f134 | (unique, 0x100001f8, 8) = ptradd((unique, 0x10000118, 8), (register, 0x4048, 8), (const, 0xc, 8)) | (unique, 0x100001f8, 8) | (unique, 0x10000118, 8), (register, 0x4048, 8), (const, 0xc, 8) | inferred |
| 59 | 0x71f134 | (unique, 0x10000200, 8) = ptrsub((unique, 0x100001f8, 8), (const, 0x0, 8)) | (unique, 0x10000200, 8) | (unique, 0x100001f8, 8), (const, 0x0, 8) | inferred |
| 60 | 0x71f134 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000200, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000200, 8), (const, 0x8, 8) | inferred |
| 61 | 0x71f13c | *((unique, 0x10000260, 8)) = (stack, 0xffffffffffffffc0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000260, 8), (stack, 0xfffffffffffff... | exact |
| 62 | 0x71f13c | (unique, 0x10000130, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x10000130, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 63 | 0x71f13c | (unique, 0xcb00, 8) = ptradd((unique, 0x10000130, 8), (register, 0x4048, 8), (const, 0xc, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000130, 8), (register, 0x4048, 8), (const, 0xc, 8) | inferred |
| 64 | 0x71f13c | (stack, 0xffffffffffffffc0, 4) = subpiece((stack, 0xffffffffffffffc0, 8), (const, 0x0, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 8), (const, 0x0, 4) | inferred |
| 65 | 0x71f13c | (stack, 0xffffffffffffffc4, 4) = subpiece((stack, 0xffffffffffffffc0, 8), (const, 0x4, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc0, 8), (const, 0x4, 4) | inferred |
| 66 | 0x71f13c | (unique, 0x10000258, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x10000258, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 67 | 0x71f13c | (unique, 0x10000260, 8) = ptrsub((unique, 0x10000258, 8), (const, 0x0, 8)) | (unique, 0x10000260, 8) | (unique, 0x10000258, 8), (const, 0x0, 8) | inferred |
| 68 | 0x71f13c | (unique, 0x10000268, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x10000268, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 69 | 0x71f13c | (unique, 0x10000270, 8) = ptrsub((unique, 0x10000268, 8), (const, 0x4, 8)) | (unique, 0x10000270, 8) | (unique, 0x10000268, 8), (const, 0x4, 8) | inferred |
| 70 | 0x71f13c | *((unique, 0x10000270, 8)) = (stack, 0xffffffffffffffc4, 4) |  | (const, 0x1b1, 4), (unique, 0x10000270, 8), (stack, 0xfffffffffffff... | exact |
| 71 | 0x71f140 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000140, 8) | exact |
| 72 | 0x71f140 | (unique, 0x10000140, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000140, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 73 | 0x71f144 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 74 | 0x71f148 | *((unique, 0x10000148, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000148, 8), (unique, 0x22f00, 4) | exact |
| 75 | 0x71f148 | (unique, 0x10000148, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000148, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 76 | 0x71f14c | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 77 | 0x71f14c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 78 | 0x71f158 | (ram, 0x31d440, 8)((unique, 0x23700, 8), (register, 0x4008, 8), (unique, 0x100002b8, 8)) |  | (ram, 0x31d440, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (u... | inferred |
| 79 | 0x71f158 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x99, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x99, 4) | inferred |
| 80 | 0x71f158 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x99, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x99, 4) | inferred |
| 81 | 0x71f158 | (unique, 0x100002b8, 8) = cast((register, 0x8, 8)) | (unique, 0x100002b8, 8) | (register, 0x8, 8) | inferred |
| 82 | 0x71f15c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 83 | 0x71f15c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 84 | 0x71f160 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0x10000160, 8) | exact |
| 85 | 0x71f160 | (unique, 0x10000160, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000160, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 86 | 0x71f160 | (register, 0x4048, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4048, 8) | (unique, 0x4cd00, 4) | inferred |
| 87 | 0x71f160 | (register, 0x4048, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4048, 8) | (unique, 0x4cd00, 4) | inferred |
| 88 | 0x71f168 | (unique, 0x2800, 1) = int_sless((unique, 0x4cd00, 4), (const, 0x8, 4)) | (unique, 0x2800, 1) | (unique, 0x4cd00, 4), (const, 0x8, 4) | inferred |
| 89 | 0x71f168 | if ((unique, 0x2800, 1)) goto (ram, 0x71f19c, 1) |  | (ram, 0x71f19c, 1), (unique, 0x2800, 1) | inferred |
| 90 | 0x71f178 | *((unique, 0xc000, 8)) = (stack, 0xffffffffffffffc8, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffc8, 4) | exact |
| 91 | 0x71f178 | (unique, 0x10000190, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x10000190, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 92 | 0x71f178 | (unique, 0x10000218, 8) = ptradd((unique, 0x10000190, 8), (register, 0x4048, 8), (const, 0xc, 8)) | (unique, 0x10000218, 8) | (unique, 0x10000190, 8), (register, 0x4048, 8), (const, 0xc, 8) | inferred |
| 93 | 0x71f178 | (unique, 0x10000220, 8) = ptrsub((unique, 0x10000218, 8), (const, 0x0, 8)) | (unique, 0x10000220, 8) | (unique, 0x10000218, 8), (const, 0x0, 8) | inferred |
| 94 | 0x71f178 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000220, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000220, 8), (const, 0x8, 8) | inferred |
| 95 | 0x71f180 | *((unique, 0x10000280, 8)) = (stack, 0xffffffffffffffc0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000280, 8), (stack, 0xfffffffffffff... | exact |
| 96 | 0x71f180 | (unique, 0x100001a8, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x100001a8, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 97 | 0x71f180 | (unique, 0xcb00, 8) = ptradd((unique, 0x100001a8, 8), (register, 0x4048, 8), (const, 0xc, 8)) | (unique, 0xcb00, 8) | (unique, 0x100001a8, 8), (register, 0x4048, 8), (const, 0xc, 8) | inferred |
| 98 | 0x71f180 | (stack, 0xffffffffffffffc0, 4) = subpiece((stack, 0xffffffffffffffc0, 8), (const, 0x0, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 8), (const, 0x0, 4) | inferred |
| 99 | 0x71f180 | (stack, 0xffffffffffffffc4, 4) = subpiece((stack, 0xffffffffffffffc0, 8), (const, 0x4, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc0, 8), (const, 0x4, 4) | inferred |
| 100 | 0x71f180 | (unique, 0x10000278, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x10000278, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 101 | 0x71f180 | (unique, 0x10000280, 8) = ptrsub((unique, 0x10000278, 8), (const, 0x0, 8)) | (unique, 0x10000280, 8) | (unique, 0x10000278, 8), (const, 0x0, 8) | inferred |
| 102 | 0x71f180 | (unique, 0x10000288, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x10000288, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 103 | 0x71f180 | (unique, 0x10000290, 8) = ptrsub((unique, 0x10000288, 8), (const, 0x4, 8)) | (unique, 0x10000290, 8) | (unique, 0x10000288, 8), (const, 0x4, 8) | inferred |
| 104 | 0x71f180 | *((unique, 0x10000290, 8)) = (stack, 0xffffffffffffffc4, 4) |  | (const, 0x1b1, 4), (unique, 0x10000290, 8), (stack, 0xfffffffffffff... | exact |
| 105 | 0x71f184 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100001b8, 8) | exact |
| 106 | 0x71f184 | (unique, 0x100001b8, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100001b8, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 107 | 0x71f188 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 108 | 0x71f18c | *((unique, 0x100001c0, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0x100001c0, 8), (unique, 0x22f00, 4) | exact |
| 109 | 0x71f18c | (unique, 0x100001c0, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100001c0, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 110 | 0x71f190 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 111 | 0x71f190 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 112 | 0x71f194 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100001d0, 8) | exact |
| 113 | 0x71f194 | (unique, 0x100001d0, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100001d0, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 114 | 0x71f198 | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 115 | 0x71f198 | if ((unique, 0x31500, 1)) goto (ram, 0x71f1d8, 1) |  | (ram, 0x71f1d8, 1), (unique, 0x31500, 1) | inferred |
| 116 | 0x71f1a0 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x50, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x50, 8) | inferred |
| 117 | 0x71f1a8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 118 | 0x71f1a8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 119 | 0x71f1ac | (register, 0x4010, 8) = *((const, 0x1b1, 4)) | (register, 0x4010, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 120 | 0x71f1ac | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 121 | 0x71f1d0 | (ram, 0x31e7b0, 8)((register, 0x4000, 8), (unique, 0x48f00, 4), (register, 0x4010, 8), (const, 0x0, 4), (const, 0x3f000000, 4), (const, 0x0, 4), (const, 0x1, 1), (const, 0x0, 1), (const, 0x0, 1)) |  | (ram, 0x31e7b0, 8), (register, 0x4000, 8), (unique, 0x48f00, 4), (r... | inferred |
| 122 | 0x71f1d4 | branch((ram, 0x71f1dc, 1)) |  | (ram, 0x71f1dc, 1) | inferred |
| 123 | 0x71f1d8 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 124 | 0x71f1dc | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 125 | 0x71f1dc | (register, 0x4098, 8) = phi((register, 0x4000, 8), (register, 0x4098, 8)) | (register, 0x4098, 8) | (register, 0x4000, 8), (register, 0x4098, 8) | inferred |
| 126 | 0x71f1dc | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 127 | 0x71f1f0 | return (unique, 0x100002c0, 8) |  | (const, 0x0, 8), (unique, 0x100002c0, 8) | inferred |
| 128 | 0x71f1f0 | return (unique, 0x100002b0, 8) |  | (const, 0x0, 8), (unique, 0x100002b0, 8) | inferred |
| 129 | 0x71f1f0 | (unique, 0x100002b0, 8) = cast((register, 0x4000, 8)) | (unique, 0x100002b0, 8) | (register, 0x4000, 8) | inferred |
| 130 | 0x71f1f0 | (unique, 0x100002c0, 8) = cast((register, 0x4000, 8)) | (unique, 0x100002c0, 8) | (register, 0x4000, 8) | inferred |
| 131 | 0x71f1f8 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x38, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x38, 8) | inferred |
| 132 | 0x71f228 | (ram, 0x319aa0, 8)((register, 0x4000, 8), (const, 0x4, 4), (unique, 0x100002a8, 8), (const, 0x3f000000, 4), (const, 0x40000000, 4), (const, 0x0, 1), (const, 0x0, 1)) |  | (ram, 0x319aa0, 8), (register, 0x4000, 8), (const, 0x4, 4), (unique... | inferred |
| 133 | 0x71f228 | (unique, 0x100002a8, 8) = cast((register, 0x8, 8)) | (unique, 0x100002a8, 8) | (register, 0x8, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined4 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x71f090\n0x71f0b0"]
    BB1["Block 1\n0x71f0b4\n0x71f0c8"]
    BB2["Block 2\n0x71f0cc\n0x71f0d0"]
    BB3["Block 3\n0x71f0d4\n0x71f0dc"]
    BB4["Block 4\n0x71f0e0\n0x71f114"]
    BB5["Block 5\n0x71f1dc\n0x71f22c"]
    BB6["Block 6\n0x71f118\n0x71f124"]
    BB7["Block 7\n0x71f128\n0x71f148"]
    BB8["Block 8\n0x71f14c\n0x71f168"]
    BB9["Block 9\n0x71f16c\n0x71f18c"]
    BB10["Block 10\n0x71f190\n0x71f198"]
    BB11["Block 11\n0x71f1d8\n0x71f1d8"]
    BB12["Block 12\n0x71f19c\n0x71f1d4"]
    BB13["Block 13\n0x71f1dc\n0x71f1f0"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB11
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB10
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB11
    BB3 -->|"branch false"| BB12
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB13
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB12
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"fallthrough"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x71f090 | 0x71f0b0 | 0 | 2 |
| 1 | 0x71f0b4 | 0x71f0c8 | 1 | 2 |
| 2 | 0x71f0cc | 0x71f0d0 | 1 | 2 |
| 3 | 0x71f0d4 | 0x71f0dc | 1 | 2 |
| 4 | 0x71f0e0 | 0x71f114 | 1 | 2 |
| 5 | 0x71f1dc | 0x71f22c | 1 | 0 |
| 6 | 0x71f118 | 0x71f124 | 1 | 2 |
| 7 | 0x71f128 | 0x71f148 | 1 | 1 |
| 8 | 0x71f14c | 0x71f168 | 2 | 2 |
| 9 | 0x71f16c | 0x71f18c | 1 | 1 |
| 10 | 0x71f190 | 0x71f198 | 2 | 2 |
| 11 | 0x71f1d8 | 0x71f1d8 | 3 | 1 |
| 12 | 0x71f19c | 0x71f1d4 | 3 | 1 |
| 13 | 0x71f1dc | 0x71f1f0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 14 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x71f090\n0x71f0b3"]
    BB1["Block 1\n0x71f0b4\n0x71f0cb"]
    BB2["Block 2\n0x71f0cc\n0x71f0d3"]
    BB3["Block 3\n0x71f0d4\n0x71f0df"]
    BB4["Block 4\n0x71f0e0\n0x71f117"]
    BB5["Block 5\n0x71f118\n0x71f127"]
    BB6["Block 6\n0x71f128\n0x71f14b"]
    BB7["Block 7\n0x71f14c\n0x71f16b"]
    BB8["Block 8\n0x71f16c\n0x71f18f"]
    BB9["Block 9\n0x71f190\n0x71f19b"]
    BB10["Block 10\n0x71f19c\n0x71f1d7"]
    BB11["Block 11\n0x71f1d8\n0x71f1db"]
    BB12["Block 12\n0x71f1dc\n0x71f1f3"]
    BB13["Block 13\n0x71f1f4\n0x71f22f"]
    BB0 -->|"CONDITIONAL JUMP"| BB11
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB9
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB11
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB10
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB13
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB10
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB12
    BB11 -->|"FALL THROUGH"| BB12
    BB13 -->|"UNCONDITIONAL JUMP"| BB12
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x71f090 | 0x71f0b3 | 9 |
| 1 | 0x71f0b4 | 0x71f0cb | 6 |
| 2 | 0x71f0cc | 0x71f0d3 | 2 |
| 3 | 0x71f0d4 | 0x71f0df | 3 |
| 4 | 0x71f0e0 | 0x71f117 | 14 |
| 5 | 0x71f118 | 0x71f127 | 4 |
| 6 | 0x71f128 | 0x71f14b | 9 |
| 7 | 0x71f14c | 0x71f16b | 8 |
| 8 | 0x71f16c | 0x71f18f | 9 |
| 9 | 0x71f190 | 0x71f19b | 3 |
| 10 | 0x71f19c | 0x71f1d7 | 15 |
| 11 | 0x71f1d8 | 0x71f1db | 1 |
| 12 | 0x71f1dc | 0x71f1f3 | 6 |
| 13 | 0x71f1f4 | 0x71f22f | 15 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 6 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 1 | 10 |
| 0 | 11 |
| 1 | 12 |
| 0 | 13 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CTaskComplexWalkRoundObject * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x31cc00, 8) |
| call_arg | callee: (ram, 0x31c7a0, 8) |
| call_arg | callee: (ram, 0x31c7a0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000260, 8) |
| global_write | addr: (unique, 0x10000270, 8) |
| global_write | addr: (unique, 0x10000148, 8) |
| call_arg | callee: (ram, 0x31d440, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000280, 8) |
| global_write | addr: (unique, 0x10000290, 8) |
| global_write | addr: (unique, 0x100001c0, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x31e7b0, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x100002c0 |
| return | ['(const, 0x0, 8)', '(unique, 0x100002b0 |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x319aa0, 8) |

## Call Graph

```mermaid
flowchart LR
    CreateNextSubTask["CreateNextSubTask"]
    None_callee[""]
    CreateNextSubTask --->|"indirect"| None_callee
    ComputeClosestSurfacePoint_callee["ComputeClosestSurfacePoint"]
    CreateNextSubTask -->|"call"| ComputeClosestSurfacePoint_callee
    ComputeEntityHitSide_callee["ComputeEntityHitSide"]
    CreateNextSubTask -->|"call"| ComputeEntityHitSide_callee
    ComputeEntityHitSide_callee["ComputeEntityHitSide"]
    CreateNextSubTask -->|"call"| ComputeEntityHitSide_callee
    ComputeClosestSurfacePoint_callee["ComputeClosestSurfacePoint"]
    CreateNextSubTask -->|"call"| ComputeClosestSurfacePoint_callee
    operator_new_callee["operator_new"]
    CreateNextSubTask -->|"call"| operator_new_callee
    CTaskComplexFollowPointRoute_callee["CTaskComplexFollowPointRoute"]
    CreateNextSubTask -->|"call"| CTaskComplexFollowPointRoute_callee
    operator_new_callee["operator_new"]
    CreateNextSubTask -->|"call"| operator_new_callee
    CTaskComplexGoToPointAndStandStill_callee["CTaskComplexGoToPointAndStandStill"]
    CreateNextSubTask -->|"call"| CTaskComplexGoToPointAndStandStill_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x71f0c0` | Yes | No |  |
| `ComputeClosestSurfacePoint` | `CPedGeometryAnalyser` | `0x31cc00` | `0x71f0ec` | No | Yes | ComputeClosestSurfacePoint |
| `ComputeEntityHitSide` | `CPedGeometryAnalyser` | `0x31c7a0` | `0x71f0f8` | No | Yes | ComputeEntityHitSide |
| `ComputeEntityHitSide` | `CPedGeometryAnalyser` | `0x31c7a0` | `0x71f10c` | No | Yes | ComputeEntityHitSide |
| `ComputeClosestSurfacePoint` | `CPedGeometryAnalyser` | `0x31d440` | `0x71f158` | No | Yes | ComputeClosestSurfacePoint |
| `operator_new` | `CTask` | `0x32c460` | `0x71f1a0` | No | Yes | operator_new |
| `CTaskComplexFollowPointRoute` | `CTaskComplexFollowPointRoute` | `0x31e7b0` | `0x71f1d0` | No | Yes | CTaskComplexFollowPointRoute |
| `operator_new` | `CTask` | `0x32c460` | `0x71f1f8` | No | Yes | operator_new |
| `CTaskComplexGoToPointAndStandStill` | `CTaskComplexGoToPointAndStandStill` | `0x319aa0` | `0x71f228` | No | Yes | CTaskComplexGoToPointAndStandStill |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x881b68` | — | — | INDIRECTION | No | Yes |
| `0x8f6948` | — | — | DATA | No | Yes |
| `0x937db8` | — | — | DATA | No | Yes |

## Class Context: `CTaskComplexWalkRoundObject`

```mermaid
classDiagram
    class CTaskComplexWalkRoundObject {
        CTaskComplex super_CTaskComplex
        int m_iMoveState
        CVector m_vTargetPos
        CEntity * m_pObject
        CPointRoute * m_pPointRoute
        CTaskComplexWalkRoundObject()
        CreateTask()
        CreateTask()
        CTaskComplexWalkRoundObject()
        virtual ~CTaskComplexWalkRoundObject()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x937d58`
