# Function: `CreateFirstSubTask`

> **Qualified Name:** `CTaskComplexAvoidOtherPedWhileWandering::CreateFirstSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7380f8` |
| **Signature** | `CTask * CreateFirstSubTask(CTaskComplexAvoidOtherPedWhileWandering * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexAvoidOtherPedWhileWandering` |
| **Class** | `CTaskComplexAvoidOtherPedWhileWandering` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 105 |
| **Body Range** | `0x7380f8` .. `0x73829b` |

## Function Metadata

**Comment:**

TaskGoTo.cpp:3649
DWARF DIE: fc3dfe
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * CreateFirstSubTask(CTaskComplexAvoidOtherPedWhileWandering * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7380f8
 * Qualified namespace: CTaskComplexAvoidOtherPedWhileWandering
 * Class / struct (namespace): CTaskComplexAvoidOtherPedWhileWandering
 * Signature: CTask * CreateFirstSubTask(CTaskComplexAvoidOtherPedWhileWandering * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ComputeAvoidSphere @ 0x738628 | CTaskComplexAvoidOtherPedWhileWandering
 * CALLEE: ComputeRouteRoundSphere @ 0x31a0c0 | CPedGeometryAnalyser
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskSimple @ 0x32b7f0 | CTaskSimple
 * CALLEE: IsLooking @ 0x31cb40 | IKChainManager_c
 * CALLEE: AbortLookAt @ 0x331160 | IKChainManager_c
 * TYPE: bool | bool
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: CTask * | CTask
 * TYPE: CMatrix * | CMatrix
 * TYPE: int | int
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
 * TYPE: byte | byte
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: undefined1 * | undefined1
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: /DWARF/ColSphere.h/CColSphere
pack()
Structure CColSphere {
   0   CSphere   16   super_CSphere   "" | /DWARF/ColSphere.h/CColSphere
pack()
Structure CColSphere {
   0   CSphere   16   super_CSphere   ""
   16   ColData   3   m_data   ""
}
Length: 20 Alignment: 4
 * TYPE: CPed * | CPed
 * TYPE: CTaskComplexAvoidOtherPedWhileWandering * | CTaskComplexAvoidOtherPedWhileWandering
 * TYPE: undefined8 | undefined8
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskGoTo.cpp:3649
   DWARF DIE: fc3dfe
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * CreateFirstSubTask(CTaskComplexAvoidOtherPedWhileWandering *
   this, CPed * pPed) */

CTask * __thiscall
CTaskComplexAvoidOtherPedWhileWandering::CreateFirstSubTask
          (CTaskComplexAvoidOtherPedWhileWandering *this,CPed *pPed)

{
  undefined1 *puVar1;
  CSimpleTransform *pCVar2;
  CSimpleTransform *pCVar3;
  int iVar4;
  byte bVar5;
  RwReal RVar6;
  uint32 uVar7;
  bool bVar8;
  bool8 bVar9;
  CTask *this_00;
  CMatrix *pCVar10;
  undefined8 uVar11;
  CColSphere CStack_68;
  RwV3d local_50;
  RwV3d local_40;
  
                    /* Unresolved local var: CTask * p@[???]
                       Unresolved local var: bool must_avoid@[???] */
  if (this->m_pOtherPed != (CPed *)0x0) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar10 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    pCVar3 = &(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
                    /* Begin: inline bool
                       ComputeDetourTarget(CTaskComplexAvoidOtherPedWhileWandering * this, CPed *
                       ped)
                       Unresolved local var: CColSphere sphere@[???] */
    pCVar2 = pCVar3;
    if (pCVar10 != (CMatrix *)0x0) {
      pCVar2 = (CSimpleTransform *)&pCVar10->tx;
    }
    (this->m_vStartPoint).super_RwV3d.z = (pCVar2->m_translate).super_RwV3d.z;
    RVar6 = (pCVar2->m_translate).super_RwV3d.y;
    (this->m_vStartPoint).super_RwV3d.x = (pCVar2->m_translate).super_RwV3d.x;
    (this->m_vStartPoint).super_RwV3d.y = RVar6;
    ComputeAvoidSphere(this,pPed,&CStack_68);
                    /* Begin: inline bool
                       ComputeDetourTarget(CTaskComplexAvoidOtherPedWhileWandering * this, CPed *
                       ped, CColSphere * sphere)
                       Unresolved local var: CVector vTarget@[???]
                       Unresolved local var: CVector vStart@[???] */
    local_40.x = (this->m_vStartPoint).super_RwV3d.x;
    local_40.y = (this->m_vStartPoint).super_RwV3d.y;
    local_50.x = (this->m_vTarget).super_RwV3d.x;
    local_50.y = (this->m_vTarget).super_RwV3d.y;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar10 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    if (pCVar10 != (CMatrix *)0x0) {
      pCVar3 = (CSimpleTransform *)&pCVar10->tx;
    }
    CStack_68.super_CSphere.m_vecCentre.super_RwV3d.z = (pCVar3->m_translate).super_RwV3d.z;
    local_50.z = CStack_68.super_CSphere.m_vecCentre.super_RwV3d.z;
    local_40.z = CStack_68.super_CSphere.m_vecCentre.super_RwV3d.z;
    bVar8 = CPedGeometryAnalyser::ComputeRouteRoundSphere
                      (pPed,&CStack_68,(CVector *)&local_40,(CVector *)&local_50,&this->m_vNewTarget
                       ,&this->m_vDetourTarget);
    if (bVar8) {
      puVar1 = &(pPed->m_nPedFlags).field_0x8;
      *(ulong *)puVar1 = *(ulong *)puVar1 | 0x4000000000;
      this_00 = CTask::operator_new(0x38);
      iVar4 = this->m_iMoveState;
                    /* Begin: inline void CTaskSimpleGoToPoint(CTaskSimpleGoToPoint * this, int
                       iMoveState, CVector * vTarget, float fTargetRadius, bool
                       bSlowSmoothlyApproachTarget, bool bMustOverShootTarget)
                       Begin: inline void CTaskSimpleGoTo(CTaskSimpleGoTo * this, int iMoveState,
                       CVector * vTarget, float fTargetRadius) */
      CTaskSimple::CTaskSimple((CTaskSimple *)this_00);
      *(int *)&((CTask *)&this_00[1]._vptr_CTask)->_vptr_CTask = iVar4;
      ((CTask *)&this_00->_vptr_CTask)->_vptr_CTask = (_func_int **)&PTR__CTaskSimpleGoTo_00938f18;
      *(RwReal *)((long)&this_00[1].m_pParent + 4) = (this->m_vDetourTarget).super_RwV3d.z;
      bVar5 = *(byte *)((long)&((CTask *)&this_00[2]._vptr_CTask)->_vptr_CTask + 4);
      uVar11 = *(undefined8 *)&(this->m_vDetourTarget).super_RwV3d;
      *(undefined4 *)&((CTask *)&this_00[2]._vptr_CTask)->_vptr_CTask = 0x3f000000;
      *(byte *)((long)&((CTask *)&this_00[2]._vptr_CTask)->_vptr_CTask + 4) = bVar5 & 0xc0;
      bVar5 = *(byte *)((long)&((CTask *)&this_00[2]._vptr_CTask)->_vptr_CTask + 5);
      ((CTask *)&this_00->_vptr_CTask)->_vptr_CTask = (_func_int **)&PTR__CTaskSimpleGoTo_00938f80;
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
      *(byte *)((long)&((CTask *)&this_00[2]._vptr_CTask)->_vptr_CTask + 5) = bVar5 & 0xe0;
      *(undefined8 *)((long)&((CTask *)&this_00[1]._vptr_CTask)->_vptr_CTask + 4) = uVar11;
      uVar7 = CTimer::m_snTimeInMilliseconds;
                    /* Begin: inline void Set(CTaskTimer * this, int iStartTime, int iDuration) */
      (this->m_DontQuitYetTimer).m_bIsActive = '\x01';
      (this->m_DontQuitYetTimer).m_iStartTime = uVar7;
      (this->m_DontQuitYetTimer).m_iDuration = 2000;
      return this_00;
    }
                    /* Begin: inline void QuitIK(CTaskComplexAvoidOtherPedWhileWandering * this,
                       CPed * pPed) */
    if (((this->field_0x6c & 1) != 0) &&
       (bVar9 = IKChainManager_c::IsLooking(&g_ikChainMan,pPed), bVar9 != '\0')) {
      IKChainManager_c::AbortLookAt(&g_ikChainMan,pPed,0xfa);
    }
  }
  puVar1 = &(pPed->m_nPedFlags).field_0x8;
  *(ulong *)puVar1 = *(ulong *)puVar1 & 0xffffffbfffffffff;
  return (CTask *)0x0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x738110` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x738110` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x738118` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x738118` | **CBRANCH** | `` | `(ram, 0x738270, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x73811c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x73811c` | **PTRSUB** | `(unique, 0x10000085, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x73811c` | **PTRSUB** | `(unique, 0x10000295, 8)` | `(unique, 0x10000085, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x73811c` | **PTRSUB** | `(unique, 0x1000039d, 8)` | `(unique, 0x10000295, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x73811c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000039d, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x738120` | **PTRSUB** | `(unique, 0x10000095, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x738120` | **PTRSUB** | `(unique, 0x100002a5, 8)` | `(unique, 0x10000095, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x738120` | **PTRSUB** | `(unique, 0x100003ad, 8)` | `(unique, 0x100002a5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x738120` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100003ad, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x738124` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff98, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x73812c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x738130` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 16 | `0x738134` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 17 | `0x738134` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100004e1, 8), (unique, 0x100004e9, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x738134` | **COPY** | `(unique, 0x100004e1, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 19 | `0x738134` | **COPY** | `(unique, 0x100004e9, 8)` | `(unique, 0x100004f9, 8)` | Direct copy/assignment of a value |
| 20 | `0x738134` | **CAST** | `(unique, 0x100004f9, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 21 | `0x738138` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 22 | `0x738138` | **PTRSUB** | `(unique, 0x100000b5, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x738138` | **PTRSUB** | `(unique, 0x100002b5, 8)` | `(unique, 0x100000b5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x738138` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002b5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x738140` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 26 | `0x738140` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x738140` | **PTRSUB** | `(unique, 0x100000c5, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x738140` | **PTRSUB** | `(unique, 0x100002c5, 8)` | `(unique, 0x100000c5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x738140` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002c5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x738144` | **PTRSUB** | `(unique, 0x10000405, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x738144` | **PTRSUB** | `(unique, 0x1000040d, 8)` | `(unique, 0x10000405, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x738144` | **PTRSUB** | `(unique, 0x10000415, 8)` | `(unique, 0x1000040d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x738144` | **PTRSUB** | `(unique, 0x1000041d, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x738144` | **PTRSUB** | `(unique, 0x10000425, 8)` | `(unique, 0x1000041d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x738144` | **PTRSUB** | `(unique, 0x1000042d, 8)` | `(unique, 0x10000425, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x738144` | **LOAD** | `(unique, 0x10000435, 4)` | `(const, 0x1b1, 4), (unique, 0x10000415, 8)` | Load value from memory address |
| 37 | `0x738144` | **LOAD** | `(unique, 0x10000439, 4)` | `(const, 0x1b1, 4), (unique, 0x1000042d, 8)` | Load value from memory address |
| 38 | `0x738148` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000044d, 8), (unique, 0x10000435, 4)` | Store value to memory address |
| 39 | `0x738148` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x738148` | **PTRSUB** | `(unique, 0x1000043d, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x738148` | **PTRSUB** | `(unique, 0x10000445, 8)` | `(unique, 0x1000043d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x738148` | **PTRSUB** | `(unique, 0x1000044d, 8)` | `(unique, 0x10000445, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x738148` | **PTRSUB** | `(unique, 0x10000455, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x738148` | **PTRSUB** | `(unique, 0x1000045d, 8)` | `(unique, 0x10000455, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x738148` | **PTRSUB** | `(unique, 0x10000465, 8)` | `(unique, 0x1000045d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x738148` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000465, 8), (unique, 0x10000439, 4)` | Store value to memory address |
| 47 | `0x73814c` | **CALL** | `` | `(ram, 0x738628, 8), (register, 0x4000, 8), (register, 0x4008, 8), (un...` | Direct function call |
| 48 | `0x73814c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x738150` | **PTRSUB** | `(unique, 0x1000046d, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x738150` | **PTRSUB** | `(unique, 0x10000475, 8)` | `(unique, 0x1000046d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x738150` | **PTRSUB** | `(unique, 0x1000047d, 8)` | `(unique, 0x10000475, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x738150` | **PTRSUB** | `(unique, 0x10000485, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x738150` | **PTRSUB** | `(unique, 0x1000048d, 8)` | `(unique, 0x10000485, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x738150` | **PTRSUB** | `(unique, 0x10000495, 8)` | `(unique, 0x1000048d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x738150` | **PIECE** | `(register, 0x4040, 8)` | `(register, 0x4044, 4), (register, 0x4040, 4)` | Concatenate two values into a larger one |
| 56 | `0x738150` | **LOAD** | `(register, 0x4040, 4)` | `(const, 0x1b1, 4), (unique, 0x1000047d, 8)` | Load value from memory address |
| 57 | `0x738150` | **LOAD** | `(register, 0x4044, 4)` | `(const, 0x1b1, 4), (unique, 0x10000495, 8)` | Load value from memory address |
| 58 | `0x738154` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x738158` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x73815c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff98, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x738164` | **PTRSUB** | `(unique, 0x1000049d, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x738164` | **PTRSUB** | `(unique, 0x100004a5, 8)` | `(unique, 0x1000049d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x738164` | **PTRSUB** | `(unique, 0x100004ad, 8)` | `(unique, 0x100004a5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x738164` | **PTRSUB** | `(unique, 0x100004b5, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x738164` | **PTRSUB** | `(unique, 0x100004bd, 8)` | `(unique, 0x100004b5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x738164` | **PTRSUB** | `(unique, 0x100004c5, 8)` | `(unique, 0x100004bd, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x738164` | **PIECE** | `(register, 0x4040, 8)` | `(register, 0x4044, 4), (register, 0x4040, 4)` | Concatenate two values into a larger one |
| 68 | `0x738164` | **LOAD** | `(register, 0x4040, 4)` | `(const, 0x1b1, 4), (unique, 0x100004ad, 8)` | Load value from memory address |
| 69 | `0x738164` | **LOAD** | `(register, 0x4044, 4)` | `(const, 0x1b1, 4), (unique, 0x100004c5, 8)` | Load value from memory address |
| 70 | `0x738168` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x73816c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x738178` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 73 | `0x738178` | **PTRSUB** | `(unique, 0x10000135, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x738178` | **PTRSUB** | `(unique, 0x100002dd, 8)` | `(unique, 0x10000135, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x738178` | **PTRSUB** | `(unique, 0x100003cd, 8)` | `(unique, 0x100002dd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x738178` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003cd, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x738180` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x738184` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 79 | `0x738188` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 80 | `0x738188` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100004d1, 8), (unique, 0x100004d9, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x738188` | **COPY** | `(unique, 0x100004d1, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 82 | `0x738188` | **COPY** | `(unique, 0x100004d9, 8)` | `(unique, 0x10000501, 8)` | Direct copy/assignment of a value |
| 83 | `0x738188` | **CAST** | `(unique, 0x10000501, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 84 | `0x73818c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 85 | `0x73818c` | **PTRSUB** | `(unique, 0x1000014d, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x73818c` | **PTRSUB** | `(unique, 0x100002ed, 8)` | `(unique, 0x1000014d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x73818c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002ed, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x73819c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31a0c0, 8), (register, 0x4008, 8), (unique, 0x23700, 8), (uni...` | Direct function call |
| 89 | `0x73819c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(unique, 0x48f00, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x73819c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(register, 0x4040, 8), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x73819c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x100004f1, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x73819c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(register, 0x4040, 8), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x73819c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x100004f5, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x73819c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x73819c` | **COPY** | `(unique, 0x100004f1, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 96 | `0x73819c` | **COPY** | `(unique, 0x100004f5, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 97 | `0x73819c` | **CAST** | `(unique, 0x10000509, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 98 | `0x73819c` | **CAST** | `(unique, 0x10000511, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 99 | `0x7381a0` | **CBRANCH** | `` | `(ram, 0x73823c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 100 | `0x7381a4` | **PTRSUB** | `(unique, 0x1000015d, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x7381a4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000015d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x7381a8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000519, 8)` | Load value from memory address |
| 103 | `0x7381a8` | **CAST** | `(unique, 0x10000519, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 104 | `0x7381b0` | **INT_OR** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x4000000000, 8)` | Bitwise OR |
| 105 | `0x7381b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000521, 8), (register, 0x4048, 8)` | Store value to memory address |
| 106 | `0x7381b4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x7381b4` | **CAST** | `(unique, 0x10000521, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 108 | `0x7381b8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x38, 8)` | Direct function call |
| 109 | `0x7381b8` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x7381b8` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x7381b8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x7381b8` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x7381b8` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x7381b8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x7381bc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 116 | `0x7381bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x7381c4` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x10000529, 8)` | Direct function call |
| 118 | `0x7381c4` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x7381c4` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x7381c4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x7381c4` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x7381c4` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x7381c4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x7381c4` | **CAST** | `(unique, 0x10000529, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 125 | `0x7381d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000539, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 126 | `0x7381d0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x7381d0` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 128 | `0x7381d0` | **PTRSUB** | `(unique, 0x10000531, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x7381d0` | **PTRSUB** | `(unique, 0x10000305, 8)` | `(unique, 0x1000017d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x7381d0` | **CAST** | `(unique, 0x1000017d, 8)` | `(unique, 0x10000531, 8)` | Type cast without changing bit representation |
| 131 | `0x7381d0` | **CAST** | `(unique, 0x10000539, 8)` | `(unique, 0x10000305, 8)` | Type cast without changing bit representation |
| 132 | `0x7381dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000030d, 8), (unique, 0x10000549, 8)` | Store value to memory address |
| 133 | `0x7381dc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x7381dc` | **PTRSUB** | `(unique, 0x1000005d, 8)` | `(const, 0x0, 8), (const, 0x938f18, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x7381dc` | **PTRSUB** | `(unique, 0x10000541, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x7381dc` | **PTRSUB** | `(unique, 0x1000030d, 8)` | `(unique, 0x10000185, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x7381dc` | **CAST** | `(unique, 0x10000185, 8)` | `(unique, 0x10000541, 8)` | Type cast without changing bit representation |
| 138 | `0x7381dc` | **CAST** | `(unique, 0x10000549, 8)` | `(unique, 0x1000005d, 8)` | Type cast without changing bit representation |
| 139 | `0x7381e0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 140 | `0x7381e0` | **PTRSUB** | `(unique, 0x1000018d, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x7381e0` | **PTRSUB** | `(unique, 0x10000315, 8)` | `(unique, 0x1000018d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x7381e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000315, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x7381e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 144 | `0x7381e4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x7381e4` | **PTRADD** | `(unique, 0x1000019d, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 146 | `0x7381e4` | **PTRSUB** | `(unique, 0x100001a5, 8)` | `(unique, 0x1000019d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x7381e4` | **INT_ADD** | `(unique, 0x10000559, 8)` | `(unique, 0x10000551, 8), (const, 0x4, 8)` | Integer addition |
| 148 | `0x7381e4` | **CAST** | `(unique, 0x10000551, 8)` | `(unique, 0x100001a5, 8)` | Type cast without changing bit representation |
| 149 | `0x7381e4` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000559, 8)` | Type cast without changing bit representation |
| 150 | `0x7381e8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 151 | `0x7381e8` | **PTRADD** | `(unique, 0x100001b5, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 152 | `0x7381e8` | **PTRSUB** | `(unique, 0x10000561, 8)` | `(unique, 0x100001b5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x7381e8` | **PTRSUB** | `(unique, 0x10000325, 8)` | `(unique, 0x100001bd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x7381e8` | **INT_ADD** | `(unique, 0x10000571, 8)` | `(unique, 0x10000569, 8), (const, 0x4, 8)` | Integer addition |
| 155 | `0x7381e8` | **CAST** | `(unique, 0x100001bd, 8)` | `(unique, 0x10000561, 8)` | Type cast without changing bit representation |
| 156 | `0x7381e8` | **CAST** | `(unique, 0x10000569, 8)` | `(unique, 0x10000325, 8)` | Type cast without changing bit representation |
| 157 | `0x7381e8` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000571, 8)` | Type cast without changing bit representation |
| 158 | `0x7381ec` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x10000579, 8)` | Load value from memory address |
| 159 | `0x7381ec` | **PTRSUB** | `(unique, 0x100001cd, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x7381ec` | **CAST** | `(unique, 0x10000579, 8)` | `(unique, 0x100001cd, 8)` | Type cast without changing bit representation |
| 161 | `0x7381f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000589, 8), (const, 0x3f000000, 4)` | Store value to memory address |
| 162 | `0x7381f0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x7381f0` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 164 | `0x7381f0` | **PTRSUB** | `(unique, 0x10000581, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x7381f0` | **PTRSUB** | `(unique, 0x10000335, 8)` | `(unique, 0x100001dd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x7381f0` | **CAST** | `(unique, 0x100001dd, 8)` | `(unique, 0x10000581, 8)` | Type cast without changing bit representation |
| 167 | `0x7381f0` | **CAST** | `(unique, 0x10000589, 8)` | `(unique, 0x10000335, 8)` | Type cast without changing bit representation |
| 168 | `0x7381fc` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0xc0, 1)` | Bitwise AND |
| 169 | `0x738200` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24300, 1)` | Store value to memory address |
| 170 | `0x738200` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x738200` | **PTRADD** | `(unique, 0x100001e5, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 172 | `0x738200` | **PTRSUB** | `(unique, 0x10000591, 8)` | `(unique, 0x100001e5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x738200` | **PTRSUB** | `(unique, 0x1000033d, 8)` | `(unique, 0x100001ed, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x738200` | **INT_ADD** | `(unique, 0x100005a1, 8)` | `(unique, 0x10000599, 8), (const, 0x4, 8)` | Integer addition |
| 175 | `0x738200` | **CAST** | `(unique, 0x100001ed, 8)` | `(unique, 0x10000591, 8)` | Type cast without changing bit representation |
| 176 | `0x738200` | **CAST** | `(unique, 0x10000599, 8)` | `(unique, 0x1000033d, 8)` | Type cast without changing bit representation |
| 177 | `0x738200` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100005a1, 8)` | Type cast without changing bit representation |
| 178 | `0x738204` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 179 | `0x738204` | **PTRADD** | `(unique, 0x100001fd, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 180 | `0x738204` | **PTRSUB** | `(unique, 0x100005a9, 8)` | `(unique, 0x100001fd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x738204` | **PTRSUB** | `(unique, 0x1000034d, 8)` | `(unique, 0x10000205, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x738204` | **INT_ADD** | `(unique, 0x100005b9, 8)` | `(unique, 0x100005b1, 8), (const, 0x5, 8)` | Integer addition |
| 183 | `0x738204` | **CAST** | `(unique, 0x10000205, 8)` | `(unique, 0x100005a9, 8)` | Type cast without changing bit representation |
| 184 | `0x738204` | **CAST** | `(unique, 0x100005b1, 8)` | `(unique, 0x1000034d, 8)` | Type cast without changing bit representation |
| 185 | `0x738204` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100005b9, 8)` | Type cast without changing bit representation |
| 186 | `0x73820c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000035d, 8), (unique, 0x100005c9, 8)` | Store value to memory address |
| 187 | `0x73820c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x73820c` | **PTRSUB** | `(unique, 0x10000065, 8)` | `(const, 0x0, 8), (const, 0x938f80, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x73820c` | **PTRSUB** | `(unique, 0x100005c1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x73820c` | **PTRSUB** | `(unique, 0x1000035d, 8)` | `(unique, 0x10000215, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x73820c` | **CAST** | `(unique, 0x10000215, 8)` | `(unique, 0x100005c1, 8)` | Type cast without changing bit representation |
| 192 | `0x73820c` | **CAST** | `(unique, 0x100005c9, 8)` | `(unique, 0x10000065, 8)` | Type cast without changing bit representation |
| 193 | `0x738218` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0xe0, 1)` | Bitwise AND |
| 194 | `0x73821c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24300, 1)` | Store value to memory address |
| 195 | `0x73821c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x73821c` | **PTRADD** | `(unique, 0x1000021d, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 197 | `0x73821c` | **PTRSUB** | `(unique, 0x100005d1, 8)` | `(unique, 0x1000021d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x73821c` | **PTRSUB** | `(unique, 0x10000365, 8)` | `(unique, 0x10000225, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x73821c` | **INT_ADD** | `(unique, 0x100005e1, 8)` | `(unique, 0x100005d9, 8), (const, 0x5, 8)` | Integer addition |
| 200 | `0x73821c` | **CAST** | `(unique, 0x10000225, 8)` | `(unique, 0x100005d1, 8)` | Type cast without changing bit representation |
| 201 | `0x73821c` | **CAST** | `(unique, 0x100005d9, 8)` | `(unique, 0x10000365, 8)` | Type cast without changing bit representation |
| 202 | `0x73821c` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100005e1, 8)` | Type cast without changing bit representation |
| 203 | `0x738220` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4050, 8)` | Store value to memory address |
| 204 | `0x738220` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x738220` | **PTRADD** | `(unique, 0x10000235, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 206 | `0x738220` | **PTRSUB** | `(unique, 0x100005e9, 8)` | `(unique, 0x10000235, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x738220` | **PTRSUB** | `(unique, 0x10000375, 8)` | `(unique, 0x1000023d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x738220` | **INT_ADD** | `(unique, 0x100005f9, 8)` | `(unique, 0x100005f1, 8), (const, 0x4, 8)` | Integer addition |
| 209 | `0x738220` | **COPY** | `(unique, 0x100004cd, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 210 | `0x738220` | **CAST** | `(unique, 0x1000023d, 8)` | `(unique, 0x100005e9, 8)` | Type cast without changing bit representation |
| 211 | `0x738220` | **CAST** | `(unique, 0x100005f1, 8)` | `(unique, 0x10000375, 8)` | Type cast without changing bit representation |
| 212 | `0x738220` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100005f9, 8)` | Type cast without changing bit representation |
| 213 | `0x738230` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 214 | `0x738230` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x738230` | **PTRSUB** | `(unique, 0x1000024d, 8)` | `(register, 0x4000, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 216 | `0x738230` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000024d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x738234` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000265, 8), (unique, 0x100004cd, 4)` | Store value to memory address |
| 218 | `0x738234` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x7d0, 4)` | Store value to memory address |
| 219 | `0x738234` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x738234` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x738234` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x738234` | **PTRSUB** | `(unique, 0x10000265, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x738234` | **PTRSUB** | `(unique, 0x1000026d, 8)` | `(register, 0x4000, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x738234` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x1000026d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x73823c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 226 | `0x73823c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x6c, 8)` | Pointer subtraction or struct field offset access |
| 227 | `0x738240` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000056, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 228 | `0x738240` | **CBRANCH** | `` | `(ram, 0x738270, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 229 | `0x738240` | **INT_AND** | `(unique, 0x10000056, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 230 | `0x738250` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31cb40, 8), (unique, 0x1000006d, 8), (register, 0x4008, 8)` | Direct function call |
| 231 | `0x738250` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x738250` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x738250` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x738250` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x738250` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x738250` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x738250` | **PTRSUB** | `(unique, 0x1000006d, 8)` | `(const, 0x0, 8), (const, 0xd98340, 8)` | Pointer subtraction or struct field offset access |
| 238 | `0x738258` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 239 | `0x738258` | **CBRANCH** | `` | `(ram, 0x738270, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 240 | `0x73826c` | **CALL** | `` | `(ram, 0x331160, 8), (unique, 0x10000075, 8), (register, 0x4008, 8), (...` | Direct function call |
| 241 | `0x73826c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x73826c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x73826c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x73826c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x73826c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x73826c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x73826c` | **PTRSUB** | `(unique, 0x10000075, 8)` | `(const, 0x0, 8), (const, 0xd98340, 8)` | Pointer subtraction or struct field offset access |
| 248 | `0x738270` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 249 | `0x738270` | **PTRSUB** | `(unique, 0x10000285, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 250 | `0x738270` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000285, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 251 | `0x738274` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000601, 8)` | Load value from memory address |
| 252 | `0x738274` | **CAST** | `(unique, 0x10000601, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 253 | `0x73827c` | **INT_AND** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0xffffffbfffffffff, 8)` | Bitwise AND |
| 254 | `0x738280` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000609, 8), (register, 0x4048, 8)` | Store value to memory address |
| 255 | `0x738280` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x738280` | **CAST** | `(unique, 0x10000609, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 257 | `0x738284` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 258 | `0x738284` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 259 | `0x738284` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 260 | `0x738298` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 261 | `0x738298` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 262 | `0x738298` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 263 | `0x738298` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CALL | Direct function call |
| PIECE | Concatenate two values into a larger one |
| INT_OR | Bitwise OR |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| INT_AND | Bitwise AND |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar8 | (register, 0x4000, 1) | ? | — | 160 | 165 | 5 |
| bVar9 | (register, 0x4000, 1) | ? | — | 305 | 308 | 3 |
| this_00 | (register, 0x4000, 8) | ? | — | 182 | 883 | 701 |
| pCVar10 | (register, 0x4040, 8) | ? | — | 33 | 730 | 697 |
| pCVar10 | (register, 0x4040, 8) | ? | — | 127 | 749 | 622 |
| iVar4 | (unique, 0x48f00, 4) | ? | — | 184 | 193 | 9 |
| local_40 | (register, 0x4040, 8) | ? | — | 622 | 858 | 236 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 622 | 625 | 3 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 625 | 626 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 626 | 626 | 0 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 623 | 624 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 624 | 624 | 0 |
| bVar5 | (unique, 0x4a100, 1) | ? | — | 212 | 579 | 367 |
| bVar5 | (unique, 0x4a100, 1) | ? | — | 227 | 586 | 359 |
| RVar6 | (unique, 0x10000439, 4) | ? | — | 844 | 851 | 7 |
| local_50 | (register, 0x4040, 8) | ? | — | 606 | 867 | 261 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 606 | 609 | 3 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 609 | 610 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 610 | 610 | 0 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 607 | 608 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 608 | 608 | 0 |
| uVar7 | (unique, 0x100004cd, 4) | ? | — | 260 | 870 | 610 |
| puVar1 | (unique, 0x23700, 8) | ? | — | 804 | 882 | 78 |
| puVar1 | (unique, 0x23700, 8) | ? | — | 823 | 911 | 88 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 378 | 840 | 462 |
| pCVar2 | (unique, 0x100004e1, 8) | ? | — | 378 | 873 | 495 |
| pCVar2 | (unique, 0x100004e9, 8) | ? | — | 378 | 874 | 496 |
| pCVar3 | (unique, 0x23700, 8) | ? | — | 835 | 873 | 38 |
| pCVar3 | (unique, 0x3b500, 8) | ? | — | 375 | 750 | 375 |
| pCVar3 | (unique, 0x100004d1, 8) | ? | — | 375 | 871 | 496 |
| pCVar3 | (unique, 0x100004d9, 8) | ? | — | 375 | 872 | 497 |
| CStack_68 | (unique, 0x48f00, 4) | ? | — | 151 | 876 | 725 |
| CStack_68 | (stack, 0xffffffffffffffa0, 4) | ? | — | 598 | 601 | 3 |
| CStack_68 | (stack, 0xffffffffffffffa0, 4) | ? | — | 601 | 602 | 1 |
| CStack_68 | (stack, 0xffffffffffffffa0, 4) | ? | — | 602 | 602 | 0 |
| CStack_68 | (stack, 0xffffffffffffffa0, 4) | ? | — | 599 | 600 | 1 |
| CStack_68 | (stack, 0xffffffffffffffa0, 4) | ? | — | 600 | 600 | 0 |
| pPed | (register, 0x4008, 8) | ? | — | 81 | 789 | 708 |
| this | (register, 0x4000, 8) | ? | — | 81 | 864 | 783 |
| uVar11 | (register, 0x4050, 8) | ? | — | 215 | 248 | 33 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CTaskComplexAvoidOtherPedWhileWandering * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this_00 | CTask * | (register, 0x4000, 8) |
| this | CTaskComplexAvoidOtherPedWhileWandering * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar2 | (unique, 0x3b500, 8) | 0x738134 | PTRSUB@0x738138, PTRSUB@0x738144, PTRSUB@0x738144 |
| pCVar3 | (unique, 0x3b500, 8) | 0x738188 | PTRSUB@0x73818c |

### SSA Def-Use Graph

Nodes: 40 | Edges: 119

## Decompiler AST

Nodes: 540 | Edges: 539

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7380f8 | — |
| block_1 | BlockNode | B1 | 0x73811c | — |
| block_2 | BlockNode | B2 | 0x738134 | — |
| block_3 | BlockNode | B3 | 0x738134 | — |
| block_4 | BlockNode | B4 | 0x738188 | — |
| block_5 | BlockNode | B5 | 0x738188 | — |
| block_6 | BlockNode | B6 | 0x7381a4 | — |
| block_7 | BlockNode | B7 | 0x73823c | — |
| block_8 | BlockNode | B8 | 0x738244 | — |
| block_9 | BlockNode | B9 | 0x73825c | — |
| block_10 | BlockNode | B10 | 0x738270 | — |
| stmt_0 | StmtNode | load | 0x738110 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x738110 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x738118 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x738118 | 3 |
| expr_7 | ExprNode | None (ram, 0x738270, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | load | 0x73811c | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x73811c | 5 |
| expr_11 | ExprNode | (unique, 0x10000085, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x73811c | 6 |
| expr_13 | ExprNode | (unique, 0x10000295, 8) (unique, 0x10000085, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x73811c | 7 |
| expr_15 | ExprNode | (unique, 0x1000039d, 8) (unique, 0x10000295, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x73811c | 8 |
| expr_17 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000039d, 8), (const, 0x18, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x738120 | 9 |
| expr_19 | ExprNode | (unique, 0x10000095, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x738120 | 10 |
| expr_21 | ExprNode | (unique, 0x100002a5, 8) (unique, 0x10000095, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x738120 | 11 |
| expr_23 | ExprNode | (unique, 0x100003ad, 8) (unique, 0x100002a5, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x738120 | 12 |
| expr_25 | ExprNode | (unique, 0x23700, 8) (unique, 0x100003ad, 8), (const, 0x8, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x738124 | 13 |
| expr_27 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x73812c | 14 |
| expr_29 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x738130 | 15 |
| expr_31 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | branch | 0x738134 | 16 |
| expr_33 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x738134 | 17 |
| expr_35 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100004e1, 8), (unique, 0x100004e9, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x738134 | 18 |
| expr_37 | ExprNode | (unique, 0x100004e1, 8) (unique, 0x23700, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x738134 | 19 |
| expr_39 | ExprNode | (unique, 0x100004e9, 8) (unique, 0x100004f9, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x738134 | 20 |
| expr_41 | ExprNode | (unique, 0x100004f9, 8) (unique, 0x23700, 8) | — | — |
| stmt_42 | StmtNode | load | 0x738138 | 21 |
| expr_43 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x738138 | 22 |
| expr_45 | ExprNode | (unique, 0x100000b5, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x738138 | 23 |
| expr_47 | ExprNode | (unique, 0x100002b5, 8) (unique, 0x100000b5, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x738138 | 24 |
| expr_49 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002b5, 8), (const, 0x8, 8) | — | — |
| stmt_50 | StmtNode | store | 0x738140 | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x738140 | 26 |
| expr_53 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x4b, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x738140 | 27 |
| expr_55 | ExprNode | (unique, 0x100000c5, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x738140 | 28 |
| expr_57 | ExprNode | (unique, 0x100002c5, 8) (unique, 0x100000c5, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x738140 | 29 |
| expr_59 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002c5, 8), (const, 0x8, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x738144 | 30 |
| expr_61 | ExprNode | (unique, 0x10000405, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x738144 | 31 |
| expr_63 | ExprNode | (unique, 0x1000040d, 8) (unique, 0x10000405, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x738144 | 32 |
| expr_65 | ExprNode | (unique, 0x10000415, 8) (unique, 0x1000040d, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x738144 | 33 |
| expr_67 | ExprNode | (unique, 0x1000041d, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x738144 | 34 |
| expr_69 | ExprNode | (unique, 0x10000425, 8) (unique, 0x1000041d, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x738144 | 35 |
| expr_71 | ExprNode | (unique, 0x1000042d, 8) (unique, 0x10000425, 8), (const, 0x4, 8) | — | — |
| stmt_72 | StmtNode | load | 0x738144 | 36 |
| expr_73 | ExprNode | (unique, 0x10000435, 4) (const, 0x1b1, 4), (unique, 0x10000415, 8) | — | — |
| stmt_74 | StmtNode | load | 0x738144 | 37 |
| expr_75 | ExprNode | (unique, 0x10000439, 4) (const, 0x1b1, 4), (unique, 0x1000042d, 8) | — | — |
| stmt_76 | StmtNode | store | 0x738148 | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000044d, 8), (unique, 0x10000435, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x738148 | 39 |
| expr_79 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x4f, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x738148 | 40 |
| expr_81 | ExprNode | (unique, 0x1000043d, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x738148 | 41 |
| expr_83 | ExprNode | (unique, 0x10000445, 8) (unique, 0x1000043d, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x738148 | 42 |
| expr_85 | ExprNode | (unique, 0x1000044d, 8) (unique, 0x10000445, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x738148 | 43 |
| expr_87 | ExprNode | (unique, 0x10000455, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x738148 | 44 |
| expr_89 | ExprNode | (unique, 0x1000045d, 8) (unique, 0x10000455, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x738148 | 45 |
| expr_91 | ExprNode | (unique, 0x10000465, 8) (unique, 0x1000045d, 8), (const, 0x4, 8) | — | — |
| stmt_92 | StmtNode | store | 0x738148 | 46 |
| expr_93 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000465, 8), (unique, 0x10000439, 4) | — | — |
| stmt_94 | StmtNode | call | 0x73814c | 47 |
| expr_95 | ExprNode | None (ram, 0x738628, 8), (register, 0x4000, 8), (register, 0x4008, 8), (uniqu... | — | — |
| stmt_96 | StmtNode | assignment | 0x73814c | 48 |
| expr_97 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x51, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x738150 | 49 |
| expr_99 | ExprNode | (unique, 0x1000046d, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x738150 | 50 |
| expr_101 | ExprNode | (unique, 0x10000475, 8) (unique, 0x1000046d, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x738150 | 51 |
| expr_103 | ExprNode | (unique, 0x1000047d, 8) (unique, 0x10000475, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x738150 | 52 |
| expr_105 | ExprNode | (unique, 0x10000485, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x738150 | 53 |
| expr_107 | ExprNode | (unique, 0x1000048d, 8) (unique, 0x10000485, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x738150 | 54 |
| expr_109 | ExprNode | (unique, 0x10000495, 8) (unique, 0x1000048d, 8), (const, 0x4, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x738150 | 55 |
| expr_111 | ExprNode | (register, 0x4040, 8) (register, 0x4044, 4), (register, 0x4040, 4) | — | — |
| stmt_112 | StmtNode | load | 0x738150 | 56 |
| expr_113 | ExprNode | (register, 0x4040, 4) (const, 0x1b1, 4), (unique, 0x1000047d, 8) | — | — |
| stmt_114 | StmtNode | load | 0x738150 | 57 |
| expr_115 | ExprNode | (register, 0x4044, 4) (const, 0x1b1, 4), (unique, 0x10000495, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x738154 | 58 |
| expr_117 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x738158 | 59 |
| expr_119 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x44, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x73815c | 60 |
| expr_121 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x738164 | 61 |
| expr_123 | ExprNode | (unique, 0x1000049d, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x738164 | 62 |
| expr_125 | ExprNode | (unique, 0x100004a5, 8) (unique, 0x1000049d, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x738164 | 63 |
| expr_127 | ExprNode | (unique, 0x100004ad, 8) (unique, 0x100004a5, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x738164 | 64 |
| expr_129 | ExprNode | (unique, 0x100004b5, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x738164 | 65 |
| expr_131 | ExprNode | (unique, 0x100004bd, 8) (unique, 0x100004b5, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x738164 | 66 |
| expr_133 | ExprNode | (unique, 0x100004c5, 8) (unique, 0x100004bd, 8), (const, 0x4, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x738164 | 67 |
| expr_135 | ExprNode | (register, 0x4040, 8) (register, 0x4044, 4), (register, 0x4040, 4) | — | — |
| stmt_136 | StmtNode | load | 0x738164 | 68 |
| expr_137 | ExprNode | (register, 0x4040, 4) (const, 0x1b1, 4), (unique, 0x100004ad, 8) | — | — |
| stmt_138 | StmtNode | load | 0x738164 | 69 |
| expr_139 | ExprNode | (register, 0x4044, 4) (const, 0x1b1, 4), (unique, 0x100004c5, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x738168 | 70 |
| expr_141 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x73816c | 71 |
| expr_143 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_144 | StmtNode | load | 0x738178 | 72 |
| expr_145 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x738178 | 73 |
| expr_147 | ExprNode | (unique, 0x10000135, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x738178 | 74 |
| expr_149 | ExprNode | (unique, 0x100002dd, 8) (unique, 0x10000135, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x738178 | 75 |
| expr_151 | ExprNode | (unique, 0x100003cd, 8) (unique, 0x100002dd, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x738178 | 76 |
| expr_153 | ExprNode | (unique, 0xc200, 8) (unique, 0x100003cd, 8), (const, 0x18, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x738180 | 77 |
| expr_155 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x738184 | 78 |
| expr_157 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | branch | 0x738188 | 79 |
| expr_159 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x738188 | 80 |
| expr_161 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100004d1, 8), (unique, 0x100004d9, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x738188 | 81 |
| expr_163 | ExprNode | (unique, 0x100004d1, 8) (unique, 0x23700, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x738188 | 82 |
| expr_165 | ExprNode | (unique, 0x100004d9, 8) (unique, 0x10000501, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x738188 | 83 |
| expr_167 | ExprNode | (unique, 0x10000501, 8) (unique, 0x23700, 8) | — | — |
| stmt_168 | StmtNode | load | 0x73818c | 84 |
| expr_169 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x73818c | 85 |
| expr_171 | ExprNode | (unique, 0x1000014d, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x73818c | 86 |
| expr_173 | ExprNode | (unique, 0x100002ed, 8) (unique, 0x1000014d, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x73818c | 87 |
| expr_175 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002ed, 8), (const, 0x8, 8) | — | — |
| stmt_176 | StmtNode | call | 0x73819c | 88 |
| expr_177 | ExprNode | (register, 0x4000, 1) (ram, 0x31a0c0, 8), (register, 0x4008, 8), (unique, 0x2... | — | — |
| stmt_178 | StmtNode | assignment | 0x73819c | 89 |
| expr_179 | ExprNode | (stack, 0xffffffffffffffa0, 4) (unique, 0x48f00, 4), (const, 0xa0, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x73819c | 90 |
| expr_181 | ExprNode | (stack, 0xffffffffffffffb0, 8) (register, 0x4040, 8), (const, 0xa0, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x73819c | 91 |
| expr_183 | ExprNode | (stack, 0xffffffffffffffb8, 4) (unique, 0x100004f1, 4), (const, 0xa0, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x73819c | 92 |
| expr_185 | ExprNode | (stack, 0xffffffffffffffc0, 8) (register, 0x4040, 8), (const, 0xa0, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x73819c | 93 |
| expr_187 | ExprNode | (stack, 0xffffffffffffffc8, 4) (unique, 0x100004f5, 4), (const, 0xa0, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x73819c | 94 |
| expr_189 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xa0, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x73819c | 95 |
| expr_191 | ExprNode | (unique, 0x100004f1, 4) (unique, 0x48f00, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x73819c | 96 |
| expr_193 | ExprNode | (unique, 0x100004f5, 4) (unique, 0x48f00, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x73819c | 97 |
| expr_195 | ExprNode | (unique, 0x10000509, 8) (unique, 0x23700, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x73819c | 98 |
| expr_197 | ExprNode | (unique, 0x10000511, 8) (unique, 0x23700, 8) | — | — |
| stmt_198 | StmtNode | branch | 0x7381a0 | 99 |
| expr_199 | ExprNode | None (ram, 0x73823c, 1), (register, 0x4000, 1) | — | — |
| stmt_200 | StmtNode | assignment | 0x7381a4 | 100 |
| expr_201 | ExprNode | (unique, 0x1000015d, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x7381a4 | 101 |
| expr_203 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000015d, 8), (const, 0x8, 8) | — | — |
| stmt_204 | StmtNode | load | 0x7381a8 | 102 |
| expr_205 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000519, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x7381a8 | 103 |
| expr_207 | ExprNode | (unique, 0x10000519, 8) (unique, 0x23700, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x7381b0 | 104 |
| expr_209 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0x4000000000, 8) | — | — |
| stmt_210 | StmtNode | store | 0x7381b4 | 105 |
| expr_211 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000521, 8), (register, 0x4048, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x7381b4 | 106 |
| expr_213 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xb4, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x7381b4 | 107 |
| expr_215 | ExprNode | (unique, 0x10000521, 8) (unique, 0x23700, 8) | — | — |
| stmt_216 | StmtNode | call | 0x7381b8 | 108 |
| expr_217 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x38, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x7381b8 | 109 |
| expr_219 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0xb6, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x7381b8 | 110 |
| expr_221 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0xb6, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x7381b8 | 111 |
| expr_223 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0xb6, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x7381b8 | 112 |
| expr_225 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0xb6, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x7381b8 | 113 |
| expr_227 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0xb6, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x7381b8 | 114 |
| expr_229 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xb6, 4) | — | — |
| stmt_230 | StmtNode | load | 0x7381bc | 115 |
| expr_231 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x7381bc | 116 |
| expr_233 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_234 | StmtNode | call | 0x7381c4 | 117 |
| expr_235 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x10000529, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x7381c4 | 118 |
| expr_237 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0xbc, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x7381c4 | 119 |
| expr_239 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0xbc, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x7381c4 | 120 |
| expr_241 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0xbc, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x7381c4 | 121 |
| expr_243 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0xbc, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x7381c4 | 122 |
| expr_245 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0xbc, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x7381c4 | 123 |
| expr_247 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xbc, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x7381c4 | 124 |
| expr_249 | ExprNode | (unique, 0x10000529, 8) (register, 0x4000, 8) | — | — |
| stmt_250 | StmtNode | store | 0x7381d0 | 125 |
| expr_251 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000539, 8), (unique, 0x48f00, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x7381d0 | 126 |
| expr_253 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xc1, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x7381d0 | 127 |
| expr_255 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x7381d0 | 128 |
| expr_257 | ExprNode | (unique, 0x10000531, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x7381d0 | 129 |
| expr_259 | ExprNode | (unique, 0x10000305, 8) (unique, 0x1000017d, 8), (const, 0x0, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x7381d0 | 130 |
| expr_261 | ExprNode | (unique, 0x1000017d, 8) (unique, 0x10000531, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x7381d0 | 131 |
| expr_263 | ExprNode | (unique, 0x10000539, 8) (unique, 0x10000305, 8) | — | — |
| stmt_264 | StmtNode | store | 0x7381dc | 132 |
| expr_265 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000030d, 8), (unique, 0x10000549, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x7381dc | 133 |
| expr_267 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xcd, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x7381dc | 134 |
| expr_269 | ExprNode | (unique, 0x1000005d, 8) (const, 0x0, 8), (const, 0x938f18, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x7381dc | 135 |
| expr_271 | ExprNode | (unique, 0x10000541, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x7381dc | 136 |
| expr_273 | ExprNode | (unique, 0x1000030d, 8) (unique, 0x10000185, 8), (const, 0x0, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x7381dc | 137 |
| expr_275 | ExprNode | (unique, 0x10000185, 8) (unique, 0x10000541, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x7381dc | 138 |
| expr_277 | ExprNode | (unique, 0x10000549, 8) (unique, 0x1000005d, 8) | — | — |
| stmt_278 | StmtNode | load | 0x7381e0 | 139 |
| expr_279 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x7381e0 | 140 |
| expr_281 | ExprNode | (unique, 0x1000018d, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x7381e0 | 141 |
| expr_283 | ExprNode | (unique, 0x10000315, 8) (unique, 0x1000018d, 8), (const, 0x0, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x7381e0 | 142 |
| expr_285 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000315, 8), (const, 0x8, 8) | — | — |
| stmt_286 | StmtNode | store | 0x7381e4 | 143 |
| expr_287 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x7381e4 | 144 |
| expr_289 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xd2, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x7381e4 | 145 |
| expr_291 | ExprNode | (unique, 0x1000019d, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x7381e4 | 146 |
| expr_293 | ExprNode | (unique, 0x100001a5, 8) (unique, 0x1000019d, 8), (const, 0x8, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x7381e4 | 147 |
| expr_295 | ExprNode | (unique, 0x10000559, 8) (unique, 0x10000551, 8), (const, 0x4, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x7381e4 | 148 |
| expr_297 | ExprNode | (unique, 0x10000551, 8) (unique, 0x100001a5, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x7381e4 | 149 |
| expr_299 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000559, 8) | — | — |
| stmt_300 | StmtNode | load | 0x7381e8 | 150 |
| expr_301 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x7381e8 | 151 |
| expr_303 | ExprNode | (unique, 0x100001b5, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x7381e8 | 152 |
| expr_305 | ExprNode | (unique, 0x10000561, 8) (unique, 0x100001b5, 8), (const, 0x0, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x7381e8 | 153 |
| expr_307 | ExprNode | (unique, 0x10000325, 8) (unique, 0x100001bd, 8), (const, 0x0, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x7381e8 | 154 |
| expr_309 | ExprNode | (unique, 0x10000571, 8) (unique, 0x10000569, 8), (const, 0x4, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x7381e8 | 155 |
| expr_311 | ExprNode | (unique, 0x100001bd, 8) (unique, 0x10000561, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x7381e8 | 156 |
| expr_313 | ExprNode | (unique, 0x10000569, 8) (unique, 0x10000325, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x7381e8 | 157 |
| expr_315 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000571, 8) | — | — |
| stmt_316 | StmtNode | load | 0x7381ec | 158 |
| expr_317 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x10000579, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x7381ec | 159 |
| expr_319 | ExprNode | (unique, 0x100001cd, 8) (unique, 0x23700, 8), (const, 0x0, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x7381ec | 160 |
| expr_321 | ExprNode | (unique, 0x10000579, 8) (unique, 0x100001cd, 8) | — | — |
| stmt_322 | StmtNode | store | 0x7381f0 | 161 |
| expr_323 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000589, 8), (const, 0x3f000000, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x7381f0 | 162 |
| expr_325 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xd9, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x7381f0 | 163 |
| expr_327 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x7381f0 | 164 |
| expr_329 | ExprNode | (unique, 0x10000581, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x7381f0 | 165 |
| expr_331 | ExprNode | (unique, 0x10000335, 8) (unique, 0x100001dd, 8), (const, 0x0, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x7381f0 | 166 |
| expr_333 | ExprNode | (unique, 0x100001dd, 8) (unique, 0x10000581, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x7381f0 | 167 |
| expr_335 | ExprNode | (unique, 0x10000589, 8) (unique, 0x10000335, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x7381fc | 168 |
| expr_337 | ExprNode | (unique, 0x24300, 1) (unique, 0x4a100, 1), (const, 0xc0, 1) | — | — |
| stmt_338 | StmtNode | store | 0x738200 | 169 |
| expr_339 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24300, 1) | — | — |
| stmt_340 | StmtNode | assignment | 0x738200 | 170 |
| expr_341 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xe1, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x738200 | 171 |
| expr_343 | ExprNode | (unique, 0x100001e5, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x738200 | 172 |
| expr_345 | ExprNode | (unique, 0x10000591, 8) (unique, 0x100001e5, 8), (const, 0x0, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x738200 | 173 |
| expr_347 | ExprNode | (unique, 0x1000033d, 8) (unique, 0x100001ed, 8), (const, 0x0, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x738200 | 174 |
| expr_349 | ExprNode | (unique, 0x100005a1, 8) (unique, 0x10000599, 8), (const, 0x4, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x738200 | 175 |
| expr_351 | ExprNode | (unique, 0x100001ed, 8) (unique, 0x10000591, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x738200 | 176 |
| expr_353 | ExprNode | (unique, 0x10000599, 8) (unique, 0x1000033d, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x738200 | 177 |
| expr_355 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100005a1, 8) | — | — |
| stmt_356 | StmtNode | load | 0x738204 | 178 |
| expr_357 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x738204 | 179 |
| expr_359 | ExprNode | (unique, 0x100001fd, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x738204 | 180 |
| expr_361 | ExprNode | (unique, 0x100005a9, 8) (unique, 0x100001fd, 8), (const, 0x0, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x738204 | 181 |
| expr_363 | ExprNode | (unique, 0x1000034d, 8) (unique, 0x10000205, 8), (const, 0x0, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x738204 | 182 |
| expr_365 | ExprNode | (unique, 0x100005b9, 8) (unique, 0x100005b1, 8), (const, 0x5, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x738204 | 183 |
| expr_367 | ExprNode | (unique, 0x10000205, 8) (unique, 0x100005a9, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x738204 | 184 |
| expr_369 | ExprNode | (unique, 0x100005b1, 8) (unique, 0x1000034d, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x738204 | 185 |
| expr_371 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100005b9, 8) | — | — |
| stmt_372 | StmtNode | store | 0x73820c | 186 |
| expr_373 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000035d, 8), (unique, 0x100005c9, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x73820c | 187 |
| expr_375 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xed, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x73820c | 188 |
| expr_377 | ExprNode | (unique, 0x10000065, 8) (const, 0x0, 8), (const, 0x938f80, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x73820c | 189 |
| expr_379 | ExprNode | (unique, 0x100005c1, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x73820c | 190 |
| expr_381 | ExprNode | (unique, 0x1000035d, 8) (unique, 0x10000215, 8), (const, 0x0, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x73820c | 191 |
| expr_383 | ExprNode | (unique, 0x10000215, 8) (unique, 0x100005c1, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x73820c | 192 |
| expr_385 | ExprNode | (unique, 0x100005c9, 8) (unique, 0x10000065, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x738218 | 193 |
| expr_387 | ExprNode | (unique, 0x24300, 1) (unique, 0x4a100, 1), (const, 0xe0, 1) | — | — |
| stmt_388 | StmtNode | store | 0x73821c | 194 |
| expr_389 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24300, 1) | — | — |
| stmt_390 | StmtNode | assignment | 0x73821c | 195 |
| expr_391 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xf5, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x73821c | 196 |
| expr_393 | ExprNode | (unique, 0x1000021d, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x73821c | 197 |
| expr_395 | ExprNode | (unique, 0x100005d1, 8) (unique, 0x1000021d, 8), (const, 0x0, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x73821c | 198 |
| expr_397 | ExprNode | (unique, 0x10000365, 8) (unique, 0x10000225, 8), (const, 0x0, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x73821c | 199 |
| expr_399 | ExprNode | (unique, 0x100005e1, 8) (unique, 0x100005d9, 8), (const, 0x5, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x73821c | 200 |
| expr_401 | ExprNode | (unique, 0x10000225, 8) (unique, 0x100005d1, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x73821c | 201 |
| expr_403 | ExprNode | (unique, 0x100005d9, 8) (unique, 0x10000365, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x73821c | 202 |
| expr_405 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100005e1, 8) | — | — |
| stmt_406 | StmtNode | store | 0x738220 | 203 |
| expr_407 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4050, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x738220 | 204 |
| expr_409 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xf8, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x738220 | 205 |
| expr_411 | ExprNode | (unique, 0x10000235, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x738220 | 206 |
| expr_413 | ExprNode | (unique, 0x100005e9, 8) (unique, 0x10000235, 8), (const, 0x0, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x738220 | 207 |
| expr_415 | ExprNode | (unique, 0x10000375, 8) (unique, 0x1000023d, 8), (const, 0x0, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x738220 | 208 |
| expr_417 | ExprNode | (unique, 0x100005f9, 8) (unique, 0x100005f1, 8), (const, 0x4, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x738220 | 209 |
| expr_419 | ExprNode | (unique, 0x100004cd, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x738220 | 210 |
| expr_421 | ExprNode | (unique, 0x1000023d, 8) (unique, 0x100005e9, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x738220 | 211 |
| expr_423 | ExprNode | (unique, 0x100005f1, 8) (unique, 0x10000375, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x738220 | 212 |
| expr_425 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100005f9, 8) | — | — |
| stmt_426 | StmtNode | store | 0x738230 | 213 |
| expr_427 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_428 | StmtNode | assignment | 0x738230 | 214 |
| expr_429 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x100, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x738230 | 215 |
| expr_431 | ExprNode | (unique, 0x1000024d, 8) (register, 0x4000, 8), (const, 0x5c, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x738230 | 216 |
| expr_433 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000024d, 8), (const, 0x8, 8) | — | — |
| stmt_434 | StmtNode | store | 0x738234 | 217 |
| expr_435 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000265, 8), (unique, 0x100004cd, 4) | — | — |
| stmt_436 | StmtNode | store | 0x738234 | 218 |
| expr_437 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x7d0, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x738234 | 219 |
| expr_439 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x104, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x738234 | 220 |
| expr_441 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x106, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x738234 | 221 |
| expr_443 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x5c, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x738234 | 222 |
| expr_445 | ExprNode | (unique, 0x10000265, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x738234 | 223 |
| expr_447 | ExprNode | (unique, 0x1000026d, 8) (register, 0x4000, 8), (const, 0x5c, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x738234 | 224 |
| expr_449 | ExprNode | (unique, 0x73e00, 8) (unique, 0x1000026d, 8), (const, 0x4, 8) | — | — |
| stmt_450 | StmtNode | load | 0x73823c | 225 |
| expr_451 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x73823c | 226 |
| expr_453 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x6c, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x738240 | 227 |
| expr_455 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000056, 1), (const, 0x0, 1) | — | — |
| stmt_456 | StmtNode | branch | 0x738240 | 228 |
| expr_457 | ExprNode | None (ram, 0x738270, 1), (unique, 0x30c00, 1) | — | — |
| stmt_458 | StmtNode | assignment | 0x738240 | 229 |
| expr_459 | ExprNode | (unique, 0x10000056, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_460 | StmtNode | call | 0x738250 | 230 |
| expr_461 | ExprNode | (register, 0x4000, 1) (ram, 0x31cb40, 8), (unique, 0x1000006d, 8), (register,... | — | — |
| stmt_462 | StmtNode | assignment | 0x738250 | 231 |
| expr_463 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0x131, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x738250 | 232 |
| expr_465 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x131, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x738250 | 233 |
| expr_467 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x131, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x738250 | 234 |
| expr_469 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x131, 4) | — | — |
| stmt_470 | StmtNode | assignment | 0x738250 | 235 |
| expr_471 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x131, 4) | — | — |
| stmt_472 | StmtNode | assignment | 0x738250 | 236 |
| expr_473 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x131, 4) | — | — |
| stmt_474 | StmtNode | assignment | 0x738250 | 237 |
| expr_475 | ExprNode | (unique, 0x1000006d, 8) (const, 0x0, 8), (const, 0xd98340, 8) | — | — |
| stmt_476 | StmtNode | assignment | 0x738258 | 238 |
| expr_477 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_478 | StmtNode | branch | 0x738258 | 239 |
| expr_479 | ExprNode | None (ram, 0x738270, 1), (unique, 0x31500, 1) | — | — |
| stmt_480 | StmtNode | call | 0x73826c | 240 |
| expr_481 | ExprNode | None (ram, 0x331160, 8), (unique, 0x10000075, 8), (register, 0x4008, 8), (con... | — | — |
| stmt_482 | StmtNode | assignment | 0x73826c | 241 |
| expr_483 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0x13c, 4) | — | — |
| stmt_484 | StmtNode | assignment | 0x73826c | 242 |
| expr_485 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x13c, 4) | — | — |
| stmt_486 | StmtNode | assignment | 0x73826c | 243 |
| expr_487 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x13c, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x738110 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x738110 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 2 | 0x738118 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 3 | 0x738118 | if ((unique, 0x31600, 1)) goto (ram, 0x738270, 1) |  | (ram, 0x738270, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x73811c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x73811c | (unique, 0x10000085, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000085, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 6 | 0x73811c | (unique, 0x10000295, 8) = ptrsub((unique, 0x10000085, 8), (const, 0x0, 8)) | (unique, 0x10000295, 8) | (unique, 0x10000085, 8), (const, 0x0, 8) | inferred |
| 7 | 0x73811c | (unique, 0x1000039d, 8) = ptrsub((unique, 0x10000295, 8), (const, 0x0, 8)) | (unique, 0x1000039d, 8) | (unique, 0x10000295, 8), (const, 0x0, 8) | inferred |
| 8 | 0x73811c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000039d, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000039d, 8), (const, 0x18, 8) | inferred |
| 9 | 0x738120 | (unique, 0x10000095, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000095, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 10 | 0x738120 | (unique, 0x100002a5, 8) = ptrsub((unique, 0x10000095, 8), (const, 0x0, 8)) | (unique, 0x100002a5, 8) | (unique, 0x10000095, 8), (const, 0x0, 8) | inferred |
| 11 | 0x738120 | (unique, 0x100003ad, 8) = ptrsub((unique, 0x100002a5, 8), (const, 0x0, 8)) | (unique, 0x100003ad, 8) | (unique, 0x100002a5, 8), (const, 0x0, 8) | inferred |
| 12 | 0x738120 | (unique, 0x23700, 8) = ptrsub((unique, 0x100003ad, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100003ad, 8), (const, 0x8, 8) | inferred |
| 13 | 0x738124 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | inferred |
| 14 | 0x73812c | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 15 | 0x738130 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 16 | 0x738134 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 17 | 0x738134 | (unique, 0x3b500, 8) = phi((unique, 0x100004e1, 8), (unique, 0x100004e9, 8)) | (unique, 0x3b500, 8) | (unique, 0x100004e1, 8), (unique, 0x100004e9, 8) | inferred |
| 18 | 0x738134 | (unique, 0x100004e1, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100004e1, 8) | (unique, 0x23700, 8) | inferred |
| 19 | 0x738134 | (unique, 0x100004e9, 8) = copy((unique, 0x100004f9, 8)) | (unique, 0x100004e9, 8) | (unique, 0x100004f9, 8) | inferred |
| 20 | 0x738134 | (unique, 0x100004f9, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100004f9, 8) | (unique, 0x23700, 8) | inferred |
| 21 | 0x738138 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 22 | 0x738138 | (unique, 0x100000b5, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000b5, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 23 | 0x738138 | (unique, 0x100002b5, 8) = ptrsub((unique, 0x100000b5, 8), (const, 0x0, 8)) | (unique, 0x100002b5, 8) | (unique, 0x100000b5, 8), (const, 0x0, 8) | inferred |
| 24 | 0x738138 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002b5, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100002b5, 8), (const, 0x8, 8) | inferred |
| 25 | 0x738140 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 26 | 0x738140 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x4b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x4b, 4) | inferred |
| 27 | 0x738140 | (unique, 0x100000c5, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100000c5, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 28 | 0x738140 | (unique, 0x100002c5, 8) = ptrsub((unique, 0x100000c5, 8), (const, 0x0, 8)) | (unique, 0x100002c5, 8) | (unique, 0x100000c5, 8), (const, 0x0, 8) | inferred |
| 29 | 0x738140 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002c5, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100002c5, 8), (const, 0x8, 8) | inferred |
| 30 | 0x738144 | (unique, 0x10000405, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000405, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 31 | 0x738144 | (unique, 0x1000040d, 8) = ptrsub((unique, 0x10000405, 8), (const, 0x0, 8)) | (unique, 0x1000040d, 8) | (unique, 0x10000405, 8), (const, 0x0, 8) | inferred |
| 32 | 0x738144 | (unique, 0x10000415, 8) = ptrsub((unique, 0x1000040d, 8), (const, 0x0, 8)) | (unique, 0x10000415, 8) | (unique, 0x1000040d, 8), (const, 0x0, 8) | inferred |
| 33 | 0x738144 | (unique, 0x1000041d, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000041d, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 34 | 0x738144 | (unique, 0x10000425, 8) = ptrsub((unique, 0x1000041d, 8), (const, 0x0, 8)) | (unique, 0x10000425, 8) | (unique, 0x1000041d, 8), (const, 0x0, 8) | inferred |
| 35 | 0x738144 | (unique, 0x1000042d, 8) = ptrsub((unique, 0x10000425, 8), (const, 0x4, 8)) | (unique, 0x1000042d, 8) | (unique, 0x10000425, 8), (const, 0x4, 8) | inferred |
| 36 | 0x738144 | (unique, 0x10000435, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000435, 4) | (const, 0x1b1, 4), (unique, 0x10000415, 8) | exact |
| 37 | 0x738144 | (unique, 0x10000439, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000439, 4) | (const, 0x1b1, 4), (unique, 0x1000042d, 8) | exact |
| 38 | 0x738148 | *((unique, 0x1000044d, 8)) = (unique, 0x10000435, 4) |  | (const, 0x1b1, 4), (unique, 0x1000044d, 8), (unique, 0x10000435, 4) | exact |
| 39 | 0x738148 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x4f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x4f, 4) | inferred |
| 40 | 0x738148 | (unique, 0x1000043d, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x1000043d, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 41 | 0x738148 | (unique, 0x10000445, 8) = ptrsub((unique, 0x1000043d, 8), (const, 0x0, 8)) | (unique, 0x10000445, 8) | (unique, 0x1000043d, 8), (const, 0x0, 8) | inferred |
| 42 | 0x738148 | (unique, 0x1000044d, 8) = ptrsub((unique, 0x10000445, 8), (const, 0x0, 8)) | (unique, 0x1000044d, 8) | (unique, 0x10000445, 8), (const, 0x0, 8) | inferred |
| 43 | 0x738148 | (unique, 0x10000455, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000455, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 44 | 0x738148 | (unique, 0x1000045d, 8) = ptrsub((unique, 0x10000455, 8), (const, 0x0, 8)) | (unique, 0x1000045d, 8) | (unique, 0x10000455, 8), (const, 0x0, 8) | inferred |
| 45 | 0x738148 | (unique, 0x10000465, 8) = ptrsub((unique, 0x1000045d, 8), (const, 0x4, 8)) | (unique, 0x10000465, 8) | (unique, 0x1000045d, 8), (const, 0x4, 8) | inferred |
| 46 | 0x738148 | *((unique, 0x10000465, 8)) = (unique, 0x10000439, 4) |  | (const, 0x1b1, 4), (unique, 0x10000465, 8), (unique, 0x10000439, 4) | exact |
| 47 | 0x73814c | (ram, 0x738628, 8)((register, 0x4000, 8), (register, 0x4008, 8), (unique, 0x23700, 8)) |  | (ram, 0x738628, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 48 | 0x73814c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x51, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x51, 4) | inferred |
| 49 | 0x738150 | (unique, 0x1000046d, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x1000046d, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 50 | 0x738150 | (unique, 0x10000475, 8) = ptrsub((unique, 0x1000046d, 8), (const, 0x0, 8)) | (unique, 0x10000475, 8) | (unique, 0x1000046d, 8), (const, 0x0, 8) | inferred |
| 51 | 0x738150 | (unique, 0x1000047d, 8) = ptrsub((unique, 0x10000475, 8), (const, 0x0, 8)) | (unique, 0x1000047d, 8) | (unique, 0x10000475, 8), (const, 0x0, 8) | inferred |
| 52 | 0x738150 | (unique, 0x10000485, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000485, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 53 | 0x738150 | (unique, 0x1000048d, 8) = ptrsub((unique, 0x10000485, 8), (const, 0x0, 8)) | (unique, 0x1000048d, 8) | (unique, 0x10000485, 8), (const, 0x0, 8) | inferred |
| 54 | 0x738150 | (unique, 0x10000495, 8) = ptrsub((unique, 0x1000048d, 8), (const, 0x4, 8)) | (unique, 0x10000495, 8) | (unique, 0x1000048d, 8), (const, 0x4, 8) | inferred |
| 55 | 0x738150 | (register, 0x4040, 8) = piece((register, 0x4044, 4), (register, 0x4040, 4)) | (register, 0x4040, 8) | (register, 0x4044, 4), (register, 0x4040, 4) | inferred |
| 56 | 0x738150 | (register, 0x4040, 4) = *((const, 0x1b1, 4)) | (register, 0x4040, 4) | (const, 0x1b1, 4), (unique, 0x1000047d, 8) | exact |
| 57 | 0x738150 | (register, 0x4044, 4) = *((const, 0x1b1, 4)) | (register, 0x4044, 4) | (const, 0x1b1, 4), (unique, 0x10000495, 8) | exact |
| 58 | 0x738154 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 59 | 0x738158 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x44, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x44, 8) | inferred |
| 60 | 0x73815c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | inferred |
| 61 | 0x738164 | (unique, 0x1000049d, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0x1000049d, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 62 | 0x738164 | (unique, 0x100004a5, 8) = ptrsub((unique, 0x1000049d, 8), (const, 0x0, 8)) | (unique, 0x100004a5, 8) | (unique, 0x1000049d, 8), (const, 0x0, 8) | inferred |
| 63 | 0x738164 | (unique, 0x100004ad, 8) = ptrsub((unique, 0x100004a5, 8), (const, 0x0, 8)) | (unique, 0x100004ad, 8) | (unique, 0x100004a5, 8), (const, 0x0, 8) | inferred |
| 64 | 0x738164 | (unique, 0x100004b5, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0x100004b5, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 65 | 0x738164 | (unique, 0x100004bd, 8) = ptrsub((unique, 0x100004b5, 8), (const, 0x0, 8)) | (unique, 0x100004bd, 8) | (unique, 0x100004b5, 8), (const, 0x0, 8) | inferred |
| 66 | 0x738164 | (unique, 0x100004c5, 8) = ptrsub((unique, 0x100004bd, 8), (const, 0x4, 8)) | (unique, 0x100004c5, 8) | (unique, 0x100004bd, 8), (const, 0x4, 8) | inferred |
| 67 | 0x738164 | (register, 0x4040, 8) = piece((register, 0x4044, 4), (register, 0x4040, 4)) | (register, 0x4040, 8) | (register, 0x4044, 4), (register, 0x4040, 4) | inferred |
| 68 | 0x738164 | (register, 0x4040, 4) = *((const, 0x1b1, 4)) | (register, 0x4040, 4) | (const, 0x1b1, 4), (unique, 0x100004ad, 8) | exact |
| 69 | 0x738164 | (register, 0x4044, 4) = *((const, 0x1b1, 4)) | (register, 0x4044, 4) | (const, 0x1b1, 4), (unique, 0x100004c5, 8) | exact |
| 70 | 0x738168 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 71 | 0x73816c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 72 | 0x738178 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 73 | 0x738178 | (unique, 0x10000135, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000135, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 74 | 0x738178 | (unique, 0x100002dd, 8) = ptrsub((unique, 0x10000135, 8), (const, 0x0, 8)) | (unique, 0x100002dd, 8) | (unique, 0x10000135, 8), (const, 0x0, 8) | inferred |
| 75 | 0x738178 | (unique, 0x100003cd, 8) = ptrsub((unique, 0x100002dd, 8), (const, 0x0, 8)) | (unique, 0x100003cd, 8) | (unique, 0x100002dd, 8), (const, 0x0, 8) | inferred |
| 76 | 0x738178 | (unique, 0xc200, 8) = ptrsub((unique, 0x100003cd, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100003cd, 8), (const, 0x18, 8) | inferred |
| 77 | 0x738180 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 78 | 0x738184 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 79 | 0x738188 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 80 | 0x738188 | (unique, 0x3b500, 8) = phi((unique, 0x100004d1, 8), (unique, 0x100004d9, 8)) | (unique, 0x3b500, 8) | (unique, 0x100004d1, 8), (unique, 0x100004d9, 8) | inferred |
| 81 | 0x738188 | (unique, 0x100004d1, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100004d1, 8) | (unique, 0x23700, 8) | inferred |
| 82 | 0x738188 | (unique, 0x100004d9, 8) = copy((unique, 0x10000501, 8)) | (unique, 0x100004d9, 8) | (unique, 0x10000501, 8) | inferred |
| 83 | 0x738188 | (unique, 0x10000501, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000501, 8) | (unique, 0x23700, 8) | inferred |
| 84 | 0x73818c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 85 | 0x73818c | (unique, 0x1000014d, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000014d, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 86 | 0x73818c | (unique, 0x100002ed, 8) = ptrsub((unique, 0x1000014d, 8), (const, 0x0, 8)) | (unique, 0x100002ed, 8) | (unique, 0x1000014d, 8), (const, 0x0, 8) | inferred |
| 87 | 0x73818c | (unique, 0xc000, 8) = ptrsub((unique, 0x100002ed, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100002ed, 8), (const, 0x8, 8) | inferred |
| 88 | 0x73819c | (register, 0x4000, 1) = (ram, 0x31a0c0, 8)((register, 0x4008, 8), (unique, 0x23700, 8), (unique, 0x10000509, 8), (unique, 0x10000511, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4000, 1) | (ram, 0x31a0c0, 8), (register, 0x4008, 8), (unique, 0x23700, 8), (u... | inferred |
| 89 | 0x73819c | (stack, 0xffffffffffffffa0, 4) = indirect((unique, 0x48f00, 4), (const, 0xa0, 4)) | (stack, 0xffffffffffffffa0, 4) | (unique, 0x48f00, 4), (const, 0xa0, 4) | inferred |
| 90 | 0x73819c | (stack, 0xffffffffffffffb0, 8) = indirect((register, 0x4040, 8), (const, 0xa0, 4)) | (stack, 0xffffffffffffffb0, 8) | (register, 0x4040, 8), (const, 0xa0, 4) | inferred |
| 91 | 0x73819c | (stack, 0xffffffffffffffb8, 4) = indirect((unique, 0x100004f1, 4), (const, 0xa0, 4)) | (stack, 0xffffffffffffffb8, 4) | (unique, 0x100004f1, 4), (const, 0xa0, 4) | inferred |
| 92 | 0x73819c | (stack, 0xffffffffffffffc0, 8) = indirect((register, 0x4040, 8), (const, 0xa0, 4)) | (stack, 0xffffffffffffffc0, 8) | (register, 0x4040, 8), (const, 0xa0, 4) | inferred |
| 93 | 0x73819c | (stack, 0xffffffffffffffc8, 4) = indirect((unique, 0x100004f5, 4), (const, 0xa0, 4)) | (stack, 0xffffffffffffffc8, 4) | (unique, 0x100004f5, 4), (const, 0xa0, 4) | inferred |
| 94 | 0x73819c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xa0, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xa0, 4) | inferred |
| 95 | 0x73819c | (unique, 0x100004f1, 4) = copy((unique, 0x48f00, 4)) | (unique, 0x100004f1, 4) | (unique, 0x48f00, 4) | inferred |
| 96 | 0x73819c | (unique, 0x100004f5, 4) = copy((unique, 0x48f00, 4)) | (unique, 0x100004f5, 4) | (unique, 0x48f00, 4) | inferred |
| 97 | 0x73819c | (unique, 0x10000509, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000509, 8) | (unique, 0x23700, 8) | inferred |
| 98 | 0x73819c | (unique, 0x10000511, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000511, 8) | (unique, 0x23700, 8) | inferred |
| 99 | 0x7381a0 | if ((register, 0x4000, 1)) goto (ram, 0x73823c, 1) |  | (ram, 0x73823c, 1), (register, 0x4000, 1) | inferred |
| 100 | 0x7381a4 | (unique, 0x1000015d, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x1000015d, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 101 | 0x7381a4 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000015d, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000015d, 8), (const, 0x8, 8) | inferred |
| 102 | 0x7381a8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000519, 8) | exact |
| 103 | 0x7381a8 | (unique, 0x10000519, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000519, 8) | (unique, 0x23700, 8) | inferred |
| 104 | 0x7381b0 | (register, 0x4048, 8) = int_or((register, 0x4048, 8), (const, 0x4000000000, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x4000000000, 8) | inferred |
| 105 | 0x7381b4 | *((unique, 0x10000521, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0x10000521, 8), (register, 0x4048, 8) | exact |
| 106 | 0x7381b4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xb4, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xb4, 4) | inferred |
| 107 | 0x7381b4 | (unique, 0x10000521, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000521, 8) | (unique, 0x23700, 8) | inferred |
| 108 | 0x7381b8 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x38, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x38, 8) | inferred |
| 109 | 0x7381b8 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0xb6, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0xb6, 4) | inferred |
| 110 | 0x7381b8 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0xb6, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0xb6, 4) | inferred |
| 111 | 0x7381b8 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0xb6, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0xb6, 4) | inferred |
| 112 | 0x7381b8 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0xb6, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0xb6, 4) | inferred |
| 113 | 0x7381b8 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0xb6, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0xb6, 4) | inferred |
| 114 | 0x7381b8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xb6, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xb6, 4) | inferred |
| 115 | 0x7381bc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 116 | 0x7381bc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 117 | 0x7381c4 | (ram, 0x32b7f0, 8)((unique, 0x10000529, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x10000529, 8) | inferred |
| 118 | 0x7381c4 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0xbc, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0xbc, 4) | inferred |
| 119 | 0x7381c4 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0xbc, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0xbc, 4) | inferred |
| 120 | 0x7381c4 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0xbc, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0xbc, 4) | inferred |
| 121 | 0x7381c4 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0xbc, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0xbc, 4) | inferred |
| 122 | 0x7381c4 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0xbc, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0xbc, 4) | inferred |
| 123 | 0x7381c4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xbc, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xbc, 4) | inferred |
| 124 | 0x7381c4 | (unique, 0x10000529, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000529, 8) | (register, 0x4000, 8) | inferred |
| 125 | 0x7381d0 | *((unique, 0x10000539, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000539, 8), (unique, 0x48f00, 4) | exact |
| 126 | 0x7381d0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xc1, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xc1, 4) | inferred |
| 127 | 0x7381d0 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 128 | 0x7381d0 | (unique, 0x10000531, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000531, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 129 | 0x7381d0 | (unique, 0x10000305, 8) = ptrsub((unique, 0x1000017d, 8), (const, 0x0, 8)) | (unique, 0x10000305, 8) | (unique, 0x1000017d, 8), (const, 0x0, 8) | inferred |
| 130 | 0x7381d0 | (unique, 0x1000017d, 8) = cast((unique, 0x10000531, 8)) | (unique, 0x1000017d, 8) | (unique, 0x10000531, 8) | inferred |
| 131 | 0x7381d0 | (unique, 0x10000539, 8) = cast((unique, 0x10000305, 8)) | (unique, 0x10000539, 8) | (unique, 0x10000305, 8) | inferred |
| 132 | 0x7381dc | *((unique, 0x1000030d, 8)) = (unique, 0x10000549, 8) |  | (const, 0x1b1, 4), (unique, 0x1000030d, 8), (unique, 0x10000549, 8) | exact |
| 133 | 0x7381dc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xcd, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xcd, 4) | inferred |
| 134 | 0x7381dc | (unique, 0x1000005d, 8) = ptrsub((const, 0x0, 8), (const, 0x938f18, 8)) | (unique, 0x1000005d, 8) | (const, 0x0, 8), (const, 0x938f18, 8) | inferred |
| 135 | 0x7381dc | (unique, 0x10000541, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000541, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 136 | 0x7381dc | (unique, 0x1000030d, 8) = ptrsub((unique, 0x10000185, 8), (const, 0x0, 8)) | (unique, 0x1000030d, 8) | (unique, 0x10000185, 8), (const, 0x0, 8) | inferred |
| 137 | 0x7381dc | (unique, 0x10000185, 8) = cast((unique, 0x10000541, 8)) | (unique, 0x10000185, 8) | (unique, 0x10000541, 8) | inferred |
| 138 | 0x7381dc | (unique, 0x10000549, 8) = cast((unique, 0x1000005d, 8)) | (unique, 0x10000549, 8) | (unique, 0x1000005d, 8) | inferred |
| 139 | 0x7381e0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 140 | 0x7381e0 | (unique, 0x1000018d, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x1000018d, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 141 | 0x7381e0 | (unique, 0x10000315, 8) = ptrsub((unique, 0x1000018d, 8), (const, 0x0, 8)) | (unique, 0x10000315, 8) | (unique, 0x1000018d, 8), (const, 0x0, 8) | inferred |
| 142 | 0x7381e0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000315, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000315, 8), (const, 0x8, 8) | inferred |
| 143 | 0x7381e4 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 144 | 0x7381e4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xd2, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xd2, 4) | inferred |
| 145 | 0x7381e4 | (unique, 0x1000019d, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x1000019d, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 146 | 0x7381e4 | (unique, 0x100001a5, 8) = ptrsub((unique, 0x1000019d, 8), (const, 0x8, 8)) | (unique, 0x100001a5, 8) | (unique, 0x1000019d, 8), (const, 0x8, 8) | inferred |
| 147 | 0x7381e4 | (unique, 0x10000559, 8) = (unique, 0x10000551, 8) + (const, 0x4, 8) | (unique, 0x10000559, 8) | (unique, 0x10000551, 8), (const, 0x4, 8) | exact |
| 148 | 0x7381e4 | (unique, 0x10000551, 8) = cast((unique, 0x100001a5, 8)) | (unique, 0x10000551, 8) | (unique, 0x100001a5, 8) | inferred |
| 149 | 0x7381e4 | (unique, 0xc000, 8) = cast((unique, 0x10000559, 8)) | (unique, 0xc000, 8) | (unique, 0x10000559, 8) | inferred |
| 150 | 0x7381e8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 151 | 0x7381e8 | (unique, 0x100001b5, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x100001b5, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 152 | 0x7381e8 | (unique, 0x10000561, 8) = ptrsub((unique, 0x100001b5, 8), (const, 0x0, 8)) | (unique, 0x10000561, 8) | (unique, 0x100001b5, 8), (const, 0x0, 8) | inferred |
| 153 | 0x7381e8 | (unique, 0x10000325, 8) = ptrsub((unique, 0x100001bd, 8), (const, 0x0, 8)) | (unique, 0x10000325, 8) | (unique, 0x100001bd, 8), (const, 0x0, 8) | inferred |
| 154 | 0x7381e8 | (unique, 0x10000571, 8) = (unique, 0x10000569, 8) + (const, 0x4, 8) | (unique, 0x10000571, 8) | (unique, 0x10000569, 8), (const, 0x4, 8) | exact |
| 155 | 0x7381e8 | (unique, 0x100001bd, 8) = cast((unique, 0x10000561, 8)) | (unique, 0x100001bd, 8) | (unique, 0x10000561, 8) | inferred |
| 156 | 0x7381e8 | (unique, 0x10000569, 8) = cast((unique, 0x10000325, 8)) | (unique, 0x10000569, 8) | (unique, 0x10000325, 8) | inferred |
| 157 | 0x7381e8 | (unique, 0xbc00, 8) = cast((unique, 0x10000571, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000571, 8) | inferred |
| 158 | 0x7381ec | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x10000579, 8) | exact |
| 159 | 0x7381ec | (unique, 0x100001cd, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 8)) | (unique, 0x100001cd, 8) | (unique, 0x23700, 8), (const, 0x0, 8) | inferred |
| 160 | 0x7381ec | (unique, 0x10000579, 8) = cast((unique, 0x100001cd, 8)) | (unique, 0x10000579, 8) | (unique, 0x100001cd, 8) | inferred |
| 161 | 0x7381f0 | *((unique, 0x10000589, 8)) = (const, 0x3f000000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000589, 8), (const, 0x3f000000, 4) | exact |
| 162 | 0x7381f0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xd9, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xd9, 4) | inferred |
| 163 | 0x7381f0 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 164 | 0x7381f0 | (unique, 0x10000581, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000581, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 165 | 0x7381f0 | (unique, 0x10000335, 8) = ptrsub((unique, 0x100001dd, 8), (const, 0x0, 8)) | (unique, 0x10000335, 8) | (unique, 0x100001dd, 8), (const, 0x0, 8) | inferred |
| 166 | 0x7381f0 | (unique, 0x100001dd, 8) = cast((unique, 0x10000581, 8)) | (unique, 0x100001dd, 8) | (unique, 0x10000581, 8) | inferred |
| 167 | 0x7381f0 | (unique, 0x10000589, 8) = cast((unique, 0x10000335, 8)) | (unique, 0x10000589, 8) | (unique, 0x10000335, 8) | inferred |
| 168 | 0x7381fc | (unique, 0x24300, 1) = int_and((unique, 0x4a100, 1), (const, 0xc0, 1)) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0xc0, 1) | inferred |
| 169 | 0x738200 | *((unique, 0xbc00, 8)) = (unique, 0x24300, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24300, 1) | exact |
| 170 | 0x738200 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xe1, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xe1, 4) | inferred |
| 171 | 0x738200 | (unique, 0x100001e5, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x100001e5, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 172 | 0x738200 | (unique, 0x10000591, 8) = ptrsub((unique, 0x100001e5, 8), (const, 0x0, 8)) | (unique, 0x10000591, 8) | (unique, 0x100001e5, 8), (const, 0x0, 8) | inferred |
| 173 | 0x738200 | (unique, 0x1000033d, 8) = ptrsub((unique, 0x100001ed, 8), (const, 0x0, 8)) | (unique, 0x1000033d, 8) | (unique, 0x100001ed, 8), (const, 0x0, 8) | inferred |
| 174 | 0x738200 | (unique, 0x100005a1, 8) = (unique, 0x10000599, 8) + (const, 0x4, 8) | (unique, 0x100005a1, 8) | (unique, 0x10000599, 8), (const, 0x4, 8) | exact |
| 175 | 0x738200 | (unique, 0x100001ed, 8) = cast((unique, 0x10000591, 8)) | (unique, 0x100001ed, 8) | (unique, 0x10000591, 8) | inferred |
| 176 | 0x738200 | (unique, 0x10000599, 8) = cast((unique, 0x1000033d, 8)) | (unique, 0x10000599, 8) | (unique, 0x1000033d, 8) | inferred |
| 177 | 0x738200 | (unique, 0xbc00, 8) = cast((unique, 0x100005a1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100005a1, 8) | inferred |
| 178 | 0x738204 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 179 | 0x738204 | (unique, 0x100001fd, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x100001fd, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 180 | 0x738204 | (unique, 0x100005a9, 8) = ptrsub((unique, 0x100001fd, 8), (const, 0x0, 8)) | (unique, 0x100005a9, 8) | (unique, 0x100001fd, 8), (const, 0x0, 8) | inferred |
| 181 | 0x738204 | (unique, 0x1000034d, 8) = ptrsub((unique, 0x10000205, 8), (const, 0x0, 8)) | (unique, 0x1000034d, 8) | (unique, 0x10000205, 8), (const, 0x0, 8) | inferred |
| 182 | 0x738204 | (unique, 0x100005b9, 8) = (unique, 0x100005b1, 8) + (const, 0x5, 8) | (unique, 0x100005b9, 8) | (unique, 0x100005b1, 8), (const, 0x5, 8) | exact |
| 183 | 0x738204 | (unique, 0x10000205, 8) = cast((unique, 0x100005a9, 8)) | (unique, 0x10000205, 8) | (unique, 0x100005a9, 8) | inferred |
| 184 | 0x738204 | (unique, 0x100005b1, 8) = cast((unique, 0x1000034d, 8)) | (unique, 0x100005b1, 8) | (unique, 0x1000034d, 8) | inferred |
| 185 | 0x738204 | (unique, 0xbc00, 8) = cast((unique, 0x100005b9, 8)) | (unique, 0xbc00, 8) | (unique, 0x100005b9, 8) | inferred |
| 186 | 0x73820c | *((unique, 0x1000035d, 8)) = (unique, 0x100005c9, 8) |  | (const, 0x1b1, 4), (unique, 0x1000035d, 8), (unique, 0x100005c9, 8) | exact |
| 187 | 0x73820c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xed, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xed, 4) | inferred |
| 188 | 0x73820c | (unique, 0x10000065, 8) = ptrsub((const, 0x0, 8), (const, 0x938f80, 8)) | (unique, 0x10000065, 8) | (const, 0x0, 8), (const, 0x938f80, 8) | inferred |
| 189 | 0x73820c | (unique, 0x100005c1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100005c1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 190 | 0x73820c | (unique, 0x1000035d, 8) = ptrsub((unique, 0x10000215, 8), (const, 0x0, 8)) | (unique, 0x1000035d, 8) | (unique, 0x10000215, 8), (const, 0x0, 8) | inferred |
| 191 | 0x73820c | (unique, 0x10000215, 8) = cast((unique, 0x100005c1, 8)) | (unique, 0x10000215, 8) | (unique, 0x100005c1, 8) | inferred |
| 192 | 0x73820c | (unique, 0x100005c9, 8) = cast((unique, 0x10000065, 8)) | (unique, 0x100005c9, 8) | (unique, 0x10000065, 8) | inferred |
| 193 | 0x738218 | (unique, 0x24300, 1) = int_and((unique, 0x4a100, 1), (const, 0xe0, 1)) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0xe0, 1) | inferred |
| 194 | 0x73821c | *((unique, 0xbc00, 8)) = (unique, 0x24300, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24300, 1) | exact |
| 195 | 0x73821c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xf5, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xf5, 4) | inferred |
| 196 | 0x73821c | (unique, 0x1000021d, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x1000021d, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 197 | 0x73821c | (unique, 0x100005d1, 8) = ptrsub((unique, 0x1000021d, 8), (const, 0x0, 8)) | (unique, 0x100005d1, 8) | (unique, 0x1000021d, 8), (const, 0x0, 8) | inferred |
| 198 | 0x73821c | (unique, 0x10000365, 8) = ptrsub((unique, 0x10000225, 8), (const, 0x0, 8)) | (unique, 0x10000365, 8) | (unique, 0x10000225, 8), (const, 0x0, 8) | inferred |
| 199 | 0x73821c | (unique, 0x100005e1, 8) = (unique, 0x100005d9, 8) + (const, 0x5, 8) | (unique, 0x100005e1, 8) | (unique, 0x100005d9, 8), (const, 0x5, 8) | exact |
| 200 | 0x73821c | (unique, 0x10000225, 8) = cast((unique, 0x100005d1, 8)) | (unique, 0x10000225, 8) | (unique, 0x100005d1, 8) | inferred |
| 201 | 0x73821c | (unique, 0x100005d9, 8) = cast((unique, 0x10000365, 8)) | (unique, 0x100005d9, 8) | (unique, 0x10000365, 8) | inferred |
| 202 | 0x73821c | (unique, 0xbc00, 8) = cast((unique, 0x100005e1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100005e1, 8) | inferred |
| 203 | 0x738220 | *((unique, 0xcb00, 8)) = (register, 0x4050, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4050, 8) | exact |
| 204 | 0x738220 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xf8, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xf8, 4) | inferred |
| 205 | 0x738220 | (unique, 0x10000235, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000235, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 206 | 0x738220 | (unique, 0x100005e9, 8) = ptrsub((unique, 0x10000235, 8), (const, 0x0, 8)) | (unique, 0x100005e9, 8) | (unique, 0x10000235, 8), (const, 0x0, 8) | inferred |
| 207 | 0x738220 | (unique, 0x10000375, 8) = ptrsub((unique, 0x1000023d, 8), (const, 0x0, 8)) | (unique, 0x10000375, 8) | (unique, 0x1000023d, 8), (const, 0x0, 8) | inferred |
| 208 | 0x738220 | (unique, 0x100005f9, 8) = (unique, 0x100005f1, 8) + (const, 0x4, 8) | (unique, 0x100005f9, 8) | (unique, 0x100005f1, 8), (const, 0x4, 8) | exact |
| 209 | 0x738220 | (unique, 0x100004cd, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x100004cd, 4) | (ram, 0xcdc558, 4) | inferred |
| 210 | 0x738220 | (unique, 0x1000023d, 8) = cast((unique, 0x100005e9, 8)) | (unique, 0x1000023d, 8) | (unique, 0x100005e9, 8) | inferred |
| 211 | 0x738220 | (unique, 0x100005f1, 8) = cast((unique, 0x10000375, 8)) | (unique, 0x100005f1, 8) | (unique, 0x10000375, 8) | inferred |
| 212 | 0x738220 | (unique, 0xcb00, 8) = cast((unique, 0x100005f9, 8)) | (unique, 0xcb00, 8) | (unique, 0x100005f9, 8) | inferred |
| 213 | 0x738230 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 214 | 0x738230 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x100, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x100, 4) | inferred |
| 215 | 0x738230 | (unique, 0x1000024d, 8) = ptrsub((register, 0x4000, 8), (const, 0x5c, 8)) | (unique, 0x1000024d, 8) | (register, 0x4000, 8), (const, 0x5c, 8) | inferred |
| 216 | 0x738230 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000024d, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000024d, 8), (const, 0x8, 8) | inferred |
| 217 | 0x738234 | *((unique, 0x10000265, 8)) = (unique, 0x100004cd, 4) |  | (const, 0x1b1, 4), (unique, 0x10000265, 8), (unique, 0x100004cd, 4) | exact |
| 218 | 0x738234 | *((unique, 0x73e00, 8)) = (const, 0x7d0, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x7d0, 4) | exact |
| 219 | 0x738234 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x104, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x104, 4) | inferred |
| 220 | 0x738234 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x106, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x106, 4) | inferred |
| 221 | 0x738234 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x5c, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x5c, 8) | inferred |
| 222 | 0x738234 | (unique, 0x10000265, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000265, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 223 | 0x738234 | (unique, 0x1000026d, 8) = ptrsub((register, 0x4000, 8), (const, 0x5c, 8)) | (unique, 0x1000026d, 8) | (register, 0x4000, 8), (const, 0x5c, 8) | inferred |
| 224 | 0x738234 | (unique, 0x73e00, 8) = ptrsub((unique, 0x1000026d, 8), (const, 0x4, 8)) | (unique, 0x73e00, 8) | (unique, 0x1000026d, 8), (const, 0x4, 8) | inferred |
| 225 | 0x73823c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 226 | 0x73823c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x6c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x6c, 8) | inferred |
| 227 | 0x738240 | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000056, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000056, 1), (const, 0x0, 1) | inferred |
| 228 | 0x738240 | if ((unique, 0x30c00, 1)) goto (ram, 0x738270, 1) |  | (ram, 0x738270, 1), (unique, 0x30c00, 1) | inferred |
| 229 | 0x738240 | (unique, 0x10000056, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x10000056, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 230 | 0x738250 | (register, 0x4000, 1) = (ram, 0x31cb40, 8)((unique, 0x1000006d, 8), (register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x31cb40, 8), (unique, 0x1000006d, 8), (register, 0x4008, 8) | inferred |
| 231 | 0x738250 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x131, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x131, 4) | inferred |
| 232 | 0x738250 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x131, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x131, 4) | inferred |
| 233 | 0x738250 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x131, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x131, 4) | inferred |
| 234 | 0x738250 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x131, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x131, 4) | inferred |
| 235 | 0x738250 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x131, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x131, 4) | inferred |
| 236 | 0x738250 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x131, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x131, 4) | inferred |
| 237 | 0x738250 | (unique, 0x1000006d, 8) = ptrsub((const, 0x0, 8), (const, 0xd98340, 8)) | (unique, 0x1000006d, 8) | (const, 0x0, 8), (const, 0xd98340, 8) | inferred |
| 238 | 0x738258 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 239 | 0x738258 | if ((unique, 0x31500, 1)) goto (ram, 0x738270, 1) |  | (ram, 0x738270, 1), (unique, 0x31500, 1) | inferred |
| 240 | 0x73826c | (ram, 0x331160, 8)((unique, 0x10000075, 8), (register, 0x4008, 8), (const, 0xfa, 4)) |  | (ram, 0x331160, 8), (unique, 0x10000075, 8), (register, 0x4008, 8),... | inferred |
| 241 | 0x73826c | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x13c, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x13c, 4) | inferred |
| 242 | 0x73826c | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x13c, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x13c, 4) | inferred |
| 243 | 0x73826c | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x13c, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x13c, 4) | inferred |
| 244 | 0x73826c | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x13c, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x13c, 4) | inferred |
| 245 | 0x73826c | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x13c, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x13c, 4) | inferred |
| 246 | 0x73826c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x13c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x13c, 4) | inferred |
| 247 | 0x73826c | (unique, 0x10000075, 8) = ptrsub((const, 0x0, 8), (const, 0xd98340, 8)) | (unique, 0x10000075, 8) | (const, 0x0, 8), (const, 0xd98340, 8) | inferred |
| 248 | 0x738270 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 249 | 0x738270 | (unique, 0x10000285, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x10000285, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 250 | 0x738270 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000285, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000285, 8), (const, 0x8, 8) | inferred |
| 251 | 0x738274 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000601, 8) | exact |
| 252 | 0x738274 | (unique, 0x10000601, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000601, 8) | (unique, 0x23700, 8) | inferred |
| 253 | 0x73827c | (register, 0x4048, 8) = int_and((register, 0x4048, 8), (const, 0xffffffbfffffffff, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0xffffffbfffffffff, 8) | inferred |
| 254 | 0x738280 | *((unique, 0x10000609, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0x10000609, 8), (register, 0x4048, 8) | exact |
| 255 | 0x738280 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x149, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x149, 4) | inferred |
| 256 | 0x738280 | (unique, 0x10000609, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000609, 8) | (unique, 0x23700, 8) | inferred |
| 257 | 0x738284 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 258 | 0x738284 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 259 | 0x738284 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 260 | 0x738298 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 261 | 0x738298 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 262 | 0x738298 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 263 | 0x738298 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -96 | local_60 | undefined4 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined4 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined4 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x7380f8\n0x738118"]
    BB1["Block 1\n0x73811c\n0x738134"]
    BB2["Block 2\n0x738134\n0x738134"]
    BB3["Block 3\n0x738134\n0x738188"]
    BB4["Block 4\n0x738188\n0x738188"]
    BB5["Block 5\n0x738188\n0x7381a0"]
    BB6["Block 6\n0x7381a4\n0x738298"]
    BB7["Block 7\n0x73823c\n0x738240"]
    BB8["Block 8\n0x738244\n0x738258"]
    BB9["Block 9\n0x73825c\n0x73826c"]
    BB10["Block 10\n0x738270\n0x738298"]
    BB0 -->|"branch false"| BB10
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7380f8 | 0x738118 | 0 | 2 |
| 1 | 0x73811c | 0x738134 | 1 | 2 |
| 2 | 0x738134 | 0x738134 | 1 | 1 |
| 3 | 0x738134 | 0x738188 | 2 | 2 |
| 4 | 0x738188 | 0x738188 | 1 | 1 |
| 5 | 0x738188 | 0x7381a0 | 2 | 2 |
| 6 | 0x7381a4 | 0x738298 | 1 | 0 |
| 7 | 0x73823c | 0x738240 | 1 | 2 |
| 8 | 0x738244 | 0x738258 | 1 | 2 |
| 9 | 0x73825c | 0x73826c | 1 | 1 |
| 10 | 0x738270 | 0x738298 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x7380f8\n0x73811b"]
    BB1["Block 1\n0x73811c\n0x7381a3"]
    BB2["Block 2\n0x7381a4\n0x73823b"]
    BB3["Block 3\n0x73823c\n0x738243"]
    BB4["Block 4\n0x738244\n0x73825b"]
    BB5["Block 5\n0x73825c\n0x73826f"]
    BB6["Block 6\n0x738270\n0x738283"]
    BB7["Block 7\n0x738284\n0x73829b"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB7
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7380f8 | 0x73811b | 9 |
| 1 | 0x73811c | 0x7381a3 | 34 |
| 2 | 0x7381a4 | 0x73823b | 38 |
| 3 | 0x73823c | 0x738243 | 2 |
| 4 | 0x738244 | 0x73825b | 6 |
| 5 | 0x73825c | 0x73826f | 5 |
| 6 | 0x738270 | 0x738283 | 5 |
| 7 | 0x738284 | 0x73829b | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 5 | 6 |
| 5 | 7 |
| 7 | 8 |
| 8 | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CTaskComplexAvoidOtherPedWhileWanderi... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000044d, 8) |
| global_write | addr: (unique, 0x10000465, 8) |
| call_arg | callee: (ram, 0x738628, 8) |
| call_arg | callee: (ram, 0x31a0c0, 8) |
| global_write | addr: (unique, 0x10000521, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| global_write | addr: (unique, 0x10000539, 8) |
| global_write | addr: (unique, 0x1000030d, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000589, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x1000035d, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000265, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| call_arg | callee: (ram, 0x31cb40, 8) |
| call_arg | callee: (ram, 0x331160, 8) |
| global_write | addr: (unique, 0x10000609, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    CreateFirstSubTask["CreateFirstSubTask"]
    ComputeAvoidSphere_callee["ComputeAvoidSphere"]
    CreateFirstSubTask -->|"call"| ComputeAvoidSphere_callee
    ComputeRouteRoundSphere_callee["ComputeRouteRoundSphere"]
    CreateFirstSubTask -->|"call"| ComputeRouteRoundSphere_callee
    operator_new_callee["operator_new"]
    CreateFirstSubTask -->|"call"| operator_new_callee
    CTaskSimple_callee["CTaskSimple"]
    CreateFirstSubTask -->|"call"| CTaskSimple_callee
    IsLooking_callee["IsLooking"]
    CreateFirstSubTask -->|"call"| IsLooking_callee
    AbortLookAt_callee["AbortLookAt"]
    CreateFirstSubTask -->|"call"| AbortLookAt_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ComputeAvoidSphere` | `CTaskComplexAvoidOtherPedWhileWandering` | `0x738628` | `0x73814c` | No | No |  |
| `ComputeRouteRoundSphere` | `CPedGeometryAnalyser` | `0x31a0c0` | `0x73819c` | No | Yes | ComputeRouteRoundSphere |
| `operator_new` | `CTask` | `0x32c460` | `0x7381b8` | No | Yes | operator_new |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x7381c4` | No | Yes | CTaskSimple |
| `IsLooking` | `IKChainManager_c` | `0x31cb40` | `0x738250` | No | Yes | IsLooking |
| `AbortLookAt` | `IKChainManager_c` | `0x331160` | `0x73826c` | No | Yes | AbortLookAt |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x882b40` | — | — | INDIRECTION | No | Yes |
| `0x8faa28` | — | — | DATA | No | Yes |
| `0x939410` | — | — | DATA | No | Yes |

## Class Context: `CTaskComplexAvoidOtherPedWhileWandering`

```mermaid
classDiagram
    class CTaskComplexAvoidOtherPedWhileWandering {
        CTaskComplex super_CTaskComplex
        CPed * m_pOtherPed
        CVector m_vStartPoint
        CVector m_vTarget
        CVector m_vDetourTarget
        CTaskComplexAvoidOtherPedWhileWandering()
        CreateTask()
        CreateTask()
        CTaskComplexAvoidOtherPedWhileWandering()
        virtual ~CTaskComplexAvoidOtherPedWhileWandering()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9393a8`
