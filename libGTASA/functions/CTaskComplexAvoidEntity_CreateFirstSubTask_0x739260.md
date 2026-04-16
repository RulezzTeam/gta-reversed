# Function: `CreateFirstSubTask`

> **Qualified Name:** `CTaskComplexAvoidEntity::CreateFirstSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x739260` |
| **Signature** | `CTask * CreateFirstSubTask(CTaskComplexAvoidEntity * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexAvoidEntity` |
| **Class** | `CTaskComplexAvoidEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 89 |
| **Body Range** | `0x739260` .. `0x7393c3` |

## Function Metadata

**Comment:**

TaskGoTo.cpp:4171
DWARF DIE: fc4d90
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * CreateFirstSubTask(CTaskComplexAvoidEntity * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x739260
 * Qualified namespace: CTaskComplexAvoidEntity
 * Class / struct (namespace): CTaskComplexAvoidEntity
 * Signature: CTask * CreateFirstSubTask(CTaskComplexAvoidEntity * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: memset @ 0x31fff0 | <EXTERNAL>
 * CALLEE: ComputeSphere @ 0x739458 | CTaskComplexAvoidEntity
 * CALLEE: ComputeRouteRoundSphere @ 0x31a0c0 | CPedGeometryAnalyser
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskSimple @ 0x32b7f0 | CTaskSimple
 * CALLEE: IsLooking @ 0x31cb40 | IKChainManager_c
 * CALLEE: AbortLookAt @ 0x331160 | IKChainManager_c
 * TYPE: CPed * | CPed
 * TYPE: CMatrix * | CMatrix
 * TYPE: CTask * | CTask
 * TYPE: CVector * | CVector
 * TYPE: undefined8 | undefined8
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
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: CTaskComplexAvoidEntity * | CTaskComplexAvoidEntity
 * TYPE: CEntity * | CEntity
 * TYPE: bool | bool
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: int | int
 * TYPE: byte | byte
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskGoTo.cpp:4171
   DWARF DIE: fc4d90
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * CreateFirstSubTask(CTaskComplexAvoidEntity * this, CPed * pPed)
    */

CTask * __thiscall
CTaskComplexAvoidEntity::CreateFirstSubTask(CTaskComplexAvoidEntity *this,CPed *pPed)

{
  CSimpleTransform *pCVar1;
  CSimpleTransform *pCVar2;
  int iVar3;
  byte bVar4;
  byte bVar5;
  RwReal RVar6;
  bool bVar7;
  bool8 bVar8;
  CTaskComplexAvoidEntity *this_00;
  CTask *this_01;
  CMatrix *pCVar9;
  undefined8 uVar10;
  CVector *vStartPoint;
  CColSphere CStack_c8;
  CEntity *local_b0;
  undefined1[120] auStack_a8 [120];
  
                    /* Unresolved local var: CTask * p@[???]
                       Unresolved local var: bool must_avoid@[???] */
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar9 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector * GetTranslate(CSimpleTransform * this) */
  pCVar2 = &(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
  pCVar1 = pCVar2;
  if (pCVar9 != (CMatrix *)0x0) {
    pCVar1 = (CSimpleTransform *)&pCVar9->tx;
  }
  RVar6 = (pCVar1->m_translate).super_RwV3d.y;
  vStartPoint = &this->m_vStartPoint;
                    /* Begin: inline bool ComputeDetourTarget(CTaskComplexAvoidEntity * this, CPed *
                       ped)
                       Unresolved local var: CColSphere sphere@[???]
                       Begin: inline void ComputeAvoidSphere(CTaskComplexAvoidEntity * this, CPed *
                       ped, CColSphere * sphere)
                       Unresolved local var: CEntity *[16] accountedEntities@[DW_OP_breg31(sp): +32]
                       Unresolved local var: int i@[???] */
  (vStartPoint->super_RwV3d).x = (pCVar1->m_translate).super_RwV3d.x;
  (vStartPoint->super_RwV3d).y = RVar6;
  local_b0 = this->m_pEntity;
  (this->m_vStartPoint).super_RwV3d.z = (pCVar1->m_translate).super_RwV3d.z;
  this_00 = memset(auStack_a8,0,0x78);
  ComputeSphere(this_00,&CStack_c8,&local_b0);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar9 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline bool ComputeDetourTarget(CTaskComplexAvoidEntity * this, CPed *
                       ped, CColSphere * sphere) */
  if (pCVar9 != (CMatrix *)0x0) {
    pCVar2 = (CSimpleTransform *)&pCVar9->tx;
  }
  CStack_c8.super_CSphere.m_vecCentre.super_RwV3d.z = (pCVar2->m_translate).super_RwV3d.z;
  bVar7 = CPedGeometryAnalyser::ComputeRouteRoundSphere
                    (pPed,&CStack_c8,vStartPoint,&this->m_vTarget,&this->m_vNewTarget,
                     &this->m_vDetourTarget);
  if (bVar7) {
    this_01 = CTask::operator_new(0x38);
    iVar3 = this->m_iMoveState;
                    /* Begin: inline void CTaskSimpleGoToPoint(CTaskSimpleGoToPoint * this, int
                       iMoveState, CVector * vTarget, float fTargetRadius, bool
                       bSlowSmoothlyApproachTarget, bool bMustOverShootTarget)
                       Begin: inline void CTaskSimpleGoTo(CTaskSimpleGoTo * this, int iMoveState,
                       CVector * vTarget, float fTargetRadius) */
    CTaskSimple::CTaskSimple((CTaskSimple *)this_01);
    *(int *)&((CTask *)&this_01[1]._vptr_CTask)->_vptr_CTask = iVar3;
    ((CTask *)&this_01->_vptr_CTask)->_vptr_CTask = (_func_int **)&PTR__CTaskSimpleGoTo_00938f18;
    *(RwReal *)((long)&this_01[1].m_pParent + 4) = (this->m_vDetourTarget).super_RwV3d.z;
    bVar4 = *(byte *)((long)&((CTask *)&this_01[2]._vptr_CTask)->_vptr_CTask + 4);
    uVar10 = *(undefined8 *)&(this->m_vDetourTarget).super_RwV3d;
    *(undefined4 *)&((CTask *)&this_01[2]._vptr_CTask)->_vptr_CTask = 0x3f000000;
    bVar5 = *(byte *)((long)&((CTask *)&this_01[2]._vptr_CTask)->_vptr_CTask + 5);
    *(byte *)((long)&((CTask *)&this_01[2]._vptr_CTask)->_vptr_CTask + 4) = bVar4 & 0xc0;
    *(undefined8 *)((long)&((CTask *)&this_01[1]._vptr_CTask)->_vptr_CTask + 4) = uVar10;
    *(byte *)((long)&((CTask *)&this_01[2]._vptr_CTask)->_vptr_CTask + 5) = bVar5 & 0xe0;
    ((CTask *)&this_01->_vptr_CTask)->_vptr_CTask = (_func_int **)&PTR__CTaskSimpleGoTo_00938f80;
  }
  else {
                    /* Begin: inline void QuitIK(CTaskComplexAvoidEntity * this, CPed * pPed) */
    if (((this->field_0x60 & 1) != 0) &&
       (bVar8 = IKChainManager_c::IsLooking(&g_ikChainMan,pPed), bVar8 != '\0')) {
      IKChainManager_c::AbortLookAt(&g_ikChainMan,pPed,0xfa);
    }
    this_01 = (CTask *)0x0;
  }
  return this_01;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x739278` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x739278` | **PTRSUB** | `(unique, 0x10000084, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x739278` | **PTRSUB** | `(unique, 0x10000234, 8)` | `(unique, 0x10000084, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x739278` | **PTRSUB** | `(unique, 0x1000031c, 8)` | `(unique, 0x10000234, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x739278` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000031c, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x73927c` | **PTRSUB** | `(unique, 0x10000094, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x73927c` | **PTRSUB** | `(unique, 0x10000244, 8)` | `(unique, 0x10000094, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x73927c` | **PTRSUB** | `(unique, 0x1000032c, 8)` | `(unique, 0x10000244, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x73927c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000032c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x739288` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x73928c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 11 | `0x739290` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 12 | `0x739290` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100003ec, 8), (unique, 0x100003f4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x739290` | **COPY** | `(unique, 0x100003ec, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 14 | `0x739290` | **COPY** | `(unique, 0x100003f4, 8)` | `(unique, 0x100003fc, 8)` | Direct copy/assignment of a value |
| 15 | `0x739290` | **CAST** | `(unique, 0x100003fc, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 16 | `0x739294` | **PTRSUB** | `(unique, 0x10000384, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x739294` | **PTRSUB** | `(unique, 0x1000038c, 8)` | `(unique, 0x10000384, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x739294` | **PTRSUB** | `(unique, 0x10000394, 8)` | `(unique, 0x1000038c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x739294` | **PTRSUB** | `(unique, 0x1000039c, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x739294` | **PTRSUB** | `(unique, 0x100003a4, 8)` | `(unique, 0x1000039c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x739294` | **PTRSUB** | `(unique, 0x100003ac, 8)` | `(unique, 0x100003a4, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x739294` | **LOAD** | `(unique, 0x100003b4, 4)` | `(const, 0x1b1, 4), (unique, 0x10000394, 8)` | Load value from memory address |
| 23 | `0x739294` | **LOAD** | `(unique, 0x100003b8, 4)` | `(const, 0x1b1, 4), (unique, 0x100003ac, 8)` | Load value from memory address |
| 24 | `0x7392a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003c4, 8), (unique, 0x100003b4, 4)` | Store value to memory address |
| 25 | `0x7392a0` | **PTRSUB** | `(register, 0x40b0, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x7392a0` | **PTRSUB** | `(unique, 0x100003bc, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x7392a0` | **PTRSUB** | `(unique, 0x100003c4, 8)` | `(unique, 0x100003bc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x7392a0` | **PTRSUB** | `(unique, 0x100003cc, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x7392a0` | **PTRSUB** | `(unique, 0x100003d4, 8)` | `(unique, 0x100003cc, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x7392a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003d4, 8), (unique, 0x100003b8, 4)` | Store value to memory address |
| 31 | `0x7392a4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 32 | `0x7392a4` | **PTRSUB** | `(unique, 0x100000c4, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x7392a4` | **PTRSUB** | `(unique, 0x1000025c, 8)` | `(unique, 0x100000c4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x7392a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000025c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x7392a8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 36 | `0x7392a8` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x7392ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 38 | `0x7392ac` | **PTRSUB** | `(unique, 0x100000dc, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x7392ac` | **PTRSUB** | `(unique, 0x1000026c, 8)` | `(unique, 0x100000dc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x7392ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000026c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x7392b4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff58, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x7392bc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, 0x...` | Direct function call |
| 43 | `0x7392bc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(register, 0x4048, 8), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x7392c0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff38, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x7392c4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x7392c8` | **CALL** | `` | `(ram, 0x739458, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (uni...` | Direct function call |
| 47 | `0x7392c8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x7392cc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 49 | `0x7392cc` | **PTRSUB** | `(unique, 0x10000104, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x7392cc` | **PTRSUB** | `(unique, 0x1000027c, 8)` | `(unique, 0x10000104, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x7392cc` | **PTRSUB** | `(unique, 0x1000034c, 8)` | `(unique, 0x1000027c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x7392cc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000034c, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x7392d0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x7392d4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x7392d8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff38, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x7392dc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x7392e0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 58 | `0x7392e4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 59 | `0x7392e4` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100003dc, 8), (unique, 0x100003e4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x7392e4` | **COPY** | `(unique, 0x100003dc, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 61 | `0x7392e4` | **COPY** | `(unique, 0x100003e4, 8)` | `(unique, 0x10000404, 8)` | Direct copy/assignment of a value |
| 62 | `0x7392e4` | **CAST** | `(unique, 0x10000404, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 63 | `0x7392e8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 64 | `0x7392e8` | **PTRSUB** | `(unique, 0x10000134, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x7392e8` | **PTRSUB** | `(unique, 0x1000028c, 8)` | `(unique, 0x10000134, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x7392e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000028c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x7392ec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x739300` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31a0c0, 8), (register, 0x4008, 8), (unique, 0x23700, 8), (reg...` | Direct function call |
| 69 | `0x739300` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(unique, 0x48f00, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x739300` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x739304` | **CBRANCH** | `` | `(ram, 0x739374, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 72 | `0x73930c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x38, 8)` | Direct function call |
| 73 | `0x73930c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x73930c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x739310` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 76 | `0x739310` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x739318` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x1000040c, 8)` | Direct function call |
| 78 | `0x739318` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x739318` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x739318` | **CAST** | `(unique, 0x1000040c, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 81 | `0x739324` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000041c, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 82 | `0x739324` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 83 | `0x739324` | **PTRSUB** | `(unique, 0x10000414, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x739324` | **PTRSUB** | `(unique, 0x1000029c, 8)` | `(unique, 0x1000015c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x739324` | **CAST** | `(unique, 0x1000015c, 8)` | `(unique, 0x10000414, 8)` | Type cast without changing bit representation |
| 86 | `0x739324` | **CAST** | `(unique, 0x1000041c, 8)` | `(unique, 0x1000029c, 8)` | Type cast without changing bit representation |
| 87 | `0x739330` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002a4, 8), (unique, 0x1000042c, 8)` | Store value to memory address |
| 88 | `0x739330` | **PTRSUB** | `(unique, 0x10000064, 8)` | `(const, 0x0, 8), (const, 0x938f18, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x739330` | **PTRSUB** | `(unique, 0x10000424, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x739330` | **PTRSUB** | `(unique, 0x100002a4, 8)` | `(unique, 0x10000164, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x739330` | **CAST** | `(unique, 0x10000164, 8)` | `(unique, 0x10000424, 8)` | Type cast without changing bit representation |
| 92 | `0x739330` | **CAST** | `(unique, 0x1000042c, 8)` | `(unique, 0x10000064, 8)` | Type cast without changing bit representation |
| 93 | `0x739334` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 94 | `0x739334` | **PTRSUB** | `(unique, 0x1000016c, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x739334` | **PTRSUB** | `(unique, 0x100002ac, 8)` | `(unique, 0x1000016c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x739334` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002ac, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x739338` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 98 | `0x739338` | **PTRADD** | `(unique, 0x1000017c, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 99 | `0x739338` | **PTRSUB** | `(unique, 0x10000184, 8)` | `(unique, 0x1000017c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x739338` | **INT_ADD** | `(unique, 0x1000043c, 8)` | `(unique, 0x10000434, 8), (const, 0x4, 8)` | Integer addition |
| 101 | `0x739338` | **CAST** | `(unique, 0x10000434, 8)` | `(unique, 0x10000184, 8)` | Type cast without changing bit representation |
| 102 | `0x739338` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000043c, 8)` | Type cast without changing bit representation |
| 103 | `0x73933c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 104 | `0x73933c` | **PTRADD** | `(unique, 0x10000194, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 105 | `0x73933c` | **PTRSUB** | `(unique, 0x10000444, 8)` | `(unique, 0x10000194, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x73933c` | **PTRSUB** | `(unique, 0x100002bc, 8)` | `(unique, 0x1000019c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x73933c` | **INT_ADD** | `(unique, 0x10000454, 8)` | `(unique, 0x1000044c, 8), (const, 0x4, 8)` | Integer addition |
| 108 | `0x73933c` | **CAST** | `(unique, 0x1000019c, 8)` | `(unique, 0x10000444, 8)` | Type cast without changing bit representation |
| 109 | `0x73933c` | **CAST** | `(unique, 0x1000044c, 8)` | `(unique, 0x100002bc, 8)` | Type cast without changing bit representation |
| 110 | `0x73933c` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000454, 8)` | Type cast without changing bit representation |
| 111 | `0x739340` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x1000045c, 8)` | Load value from memory address |
| 112 | `0x739340` | **PTRSUB** | `(unique, 0x100001ac, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x739340` | **CAST** | `(unique, 0x1000045c, 8)` | `(unique, 0x100001ac, 8)` | Type cast without changing bit representation |
| 114 | `0x739344` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000046c, 8), (const, 0x3f000000, 4)` | Store value to memory address |
| 115 | `0x739344` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 116 | `0x739344` | **PTRSUB** | `(unique, 0x10000464, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x739344` | **PTRSUB** | `(unique, 0x100002cc, 8)` | `(unique, 0x100001bc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x739344` | **CAST** | `(unique, 0x100001bc, 8)` | `(unique, 0x10000464, 8)` | Type cast without changing bit representation |
| 119 | `0x739344` | **CAST** | `(unique, 0x1000046c, 8)` | `(unique, 0x100002cc, 8)` | Type cast without changing bit representation |
| 120 | `0x739348` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 121 | `0x739348` | **PTRADD** | `(unique, 0x100001c4, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 122 | `0x739348` | **PTRSUB** | `(unique, 0x10000474, 8)` | `(unique, 0x100001c4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x739348` | **PTRSUB** | `(unique, 0x100002d4, 8)` | `(unique, 0x100001cc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x739348` | **INT_ADD** | `(unique, 0x10000484, 8)` | `(unique, 0x1000047c, 8), (const, 0x5, 8)` | Integer addition |
| 125 | `0x739348` | **CAST** | `(unique, 0x100001cc, 8)` | `(unique, 0x10000474, 8)` | Type cast without changing bit representation |
| 126 | `0x739348` | **CAST** | `(unique, 0x1000047c, 8)` | `(unique, 0x100002d4, 8)` | Type cast without changing bit representation |
| 127 | `0x739348` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000484, 8)` | Type cast without changing bit representation |
| 128 | `0x73934c` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0xc0, 1)` | Bitwise AND |
| 129 | `0x739350` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24300, 1)` | Store value to memory address |
| 130 | `0x739350` | **PTRADD** | `(unique, 0x100001dc, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 131 | `0x739350` | **PTRSUB** | `(unique, 0x1000048c, 8)` | `(unique, 0x100001dc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x739350` | **PTRSUB** | `(unique, 0x100002e4, 8)` | `(unique, 0x100001e4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x739350` | **INT_ADD** | `(unique, 0x1000049c, 8)` | `(unique, 0x10000494, 8), (const, 0x4, 8)` | Integer addition |
| 134 | `0x739350` | **CAST** | `(unique, 0x100001e4, 8)` | `(unique, 0x1000048c, 8)` | Type cast without changing bit representation |
| 135 | `0x739350` | **CAST** | `(unique, 0x10000494, 8)` | `(unique, 0x100002e4, 8)` | Type cast without changing bit representation |
| 136 | `0x739350` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x1000049c, 8)` | Type cast without changing bit representation |
| 137 | `0x73935c` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0xe0, 1)` | Bitwise AND |
| 138 | `0x739360` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4050, 8)` | Store value to memory address |
| 139 | `0x739360` | **PTRADD** | `(unique, 0x100001f4, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 140 | `0x739360` | **PTRSUB** | `(unique, 0x100004a4, 8)` | `(unique, 0x100001f4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x739360` | **PTRSUB** | `(unique, 0x100002f4, 8)` | `(unique, 0x100001fc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x739360` | **INT_ADD** | `(unique, 0x100004b4, 8)` | `(unique, 0x100004ac, 8), (const, 0x4, 8)` | Integer addition |
| 143 | `0x739360` | **CAST** | `(unique, 0x100001fc, 8)` | `(unique, 0x100004a4, 8)` | Type cast without changing bit representation |
| 144 | `0x739360` | **CAST** | `(unique, 0x100004ac, 8)` | `(unique, 0x100002f4, 8)` | Type cast without changing bit representation |
| 145 | `0x739360` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100004b4, 8)` | Type cast without changing bit representation |
| 146 | `0x739364` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24300, 1)` | Store value to memory address |
| 147 | `0x739364` | **PTRADD** | `(unique, 0x1000020c, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 148 | `0x739364` | **PTRSUB** | `(unique, 0x100004bc, 8)` | `(unique, 0x1000020c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x739364` | **PTRSUB** | `(unique, 0x10000304, 8)` | `(unique, 0x10000214, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x739364` | **INT_ADD** | `(unique, 0x100004cc, 8)` | `(unique, 0x100004c4, 8), (const, 0x5, 8)` | Integer addition |
| 151 | `0x739364` | **CAST** | `(unique, 0x10000214, 8)` | `(unique, 0x100004bc, 8)` | Type cast without changing bit representation |
| 152 | `0x739364` | **CAST** | `(unique, 0x100004c4, 8)` | `(unique, 0x10000304, 8)` | Type cast without changing bit representation |
| 153 | `0x739364` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100004cc, 8)` | Type cast without changing bit representation |
| 154 | `0x73936c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000314, 8), (unique, 0x100004dc, 8)` | Store value to memory address |
| 155 | `0x73936c` | **PTRSUB** | `(unique, 0x1000006c, 8)` | `(const, 0x0, 8), (const, 0x938f80, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x73936c` | **PTRSUB** | `(unique, 0x100004d4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x73936c` | **PTRSUB** | `(unique, 0x10000314, 8)` | `(unique, 0x10000224, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x73936c` | **CAST** | `(unique, 0x10000224, 8)` | `(unique, 0x100004d4, 8)` | Type cast without changing bit representation |
| 159 | `0x73936c` | **CAST** | `(unique, 0x100004dc, 8)` | `(unique, 0x1000006c, 8)` | Type cast without changing bit representation |
| 160 | `0x739370` | **BRANCH** | `` | `(ram, 0x7393ac, 1)` | Unconditional jump to target address |
| 161 | `0x739374` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 162 | `0x739374` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x739378` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000005f, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 164 | `0x739378` | **CBRANCH** | `` | `(ram, 0x7393a8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 165 | `0x739378` | **INT_AND** | `(unique, 0x1000005f, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 166 | `0x739388` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31cb40, 8), (unique, 0x10000074, 8), (register, 0x4008, 8)` | Direct function call |
| 167 | `0x739388` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x739388` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x739388` | **PTRSUB** | `(unique, 0x10000074, 8)` | `(const, 0x0, 8), (const, 0xd98340, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x739390` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 171 | `0x739390` | **CBRANCH** | `` | `(ram, 0x7393a8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 172 | `0x7393a4` | **CALL** | `` | `(ram, 0x331160, 8), (unique, 0x1000007c, 8), (register, 0x4008, 8), (...` | Direct function call |
| 173 | `0x7393a4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x7393a4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x7393a4` | **PTRSUB** | `(unique, 0x1000007c, 8)` | `(const, 0x0, 8), (const, 0xd98340, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x7393a8` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 177 | `0x7393ac` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 178 | `0x7393ac` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4000, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 179 | `0x7393c0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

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
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| INT_AND | Bitwise AND |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pPed | (register, 0x4008, 8) | ? | — | 170 | 647 | 477 |
| pCVar9 | (register, 0x4040, 8) | ? | — | 28 | 635 | 607 |
| pCVar9 | (register, 0x4040, 8) | ? | — | 111 | 652 | 541 |
| this_01 | (register, 0x4000, 8) | ? | — | 180 | 746 | 566 |
| this_01 | (register, 0x4098, 8) | ? | — | 245 | 521 | 276 |
| this_01 | (register, 0x4098, 8) | ? | — | 298 | 521 | 223 |
| vStartPoint | (register, 0x40b0, 8) | ? | — | 170 | 737 | 567 |
| uVar10 | (register, 0x4050, 8) | ? | — | 213 | 231 | 18 |
| CStack_c8 | (unique, 0x48f00, 4) | ? | — | 155 | 553 | 398 |
| CStack_c8 | (stack, 0xffffffffffffff40, 4) | ? | — | 553 | 556 | 3 |
| CStack_c8 | (stack, 0xffffffffffffff40, 4) | ? | — | 556 | 557 | 1 |
| CStack_c8 | (stack, 0xffffffffffffff40, 4) | ? | — | 557 | 557 | 0 |
| CStack_c8 | (stack, 0xffffffffffffff40, 4) | ? | — | 554 | 555 | 1 |
| CStack_c8 | (stack, 0xffffffffffffff40, 4) | ? | — | 555 | 555 | 0 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 332 | 730 | 398 |
| pCVar1 | (unique, 0x100003ec, 8) | ? | — | 332 | 742 | 410 |
| pCVar1 | (unique, 0x100003f4, 8) | ? | — | 332 | 743 | 411 |
| this | (register, 0x4000, 8) | ? | — | 637 | 684 | 47 |
| local_b0 | (register, 0x4048, 8) | ? | — | 73 | 560 | 487 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 560 | 561 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 561 | 562 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 562 | 565 | 3 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 565 | 566 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 566 | 566 | 0 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 563 | 564 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 564 | 564 | 0 |
| bVar7 | (register, 0x4000, 1) | ? | — | 170 | 175 | 5 |
| RVar6 | (unique, 0x100003b8, 4) | ? | — | 734 | 739 | 5 |
| this_00 | (register, 0x4000, 8) | ? | — | 93 | 109 | 16 |
| bVar8 | (register, 0x4000, 1) | ? | — | 286 | 289 | 3 |
| iVar3 | (unique, 0x48f00, 4) | ? | — | 182 | 191 | 9 |
| pCVar2 | (unique, 0x23700, 8) | ? | — | 725 | 742 | 17 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 331 | 653 | 322 |
| pCVar2 | (unique, 0x100003dc, 8) | ? | — | 331 | 740 | 409 |
| pCVar2 | (unique, 0x100003e4, 8) | ? | — | 331 | 741 | 410 |
| bVar5 | (unique, 0x4a100, 1) | ? | — | 217 | 543 | 326 |
| bVar4 | (unique, 0x4a100, 1) | ? | — | 210 | 537 | 327 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CTaskComplexAvoidEntity * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this_01 | CTask * | (register, 0x4000, 8) |
| this | CTaskComplexAvoidEntity * | (register, 0x4000, 8) |
| this_00 | CTaskComplexAvoidEntity * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| this_01 | (register, 0x4098, 8) | 0x7393ac | COPY@0x7393ac |
| pCVar1 | (unique, 0x3b500, 8) | 0x739290 | PTRSUB@0x739294, PTRSUB@0x739294, PTRSUB@0x7392a4 |
| pCVar2 | (unique, 0x3b500, 8) | 0x7392e4 | PTRSUB@0x7392e8 |

### SSA Def-Use Graph

Nodes: 37 | Edges: 101

## Decompiler AST

Nodes: 372 | Edges: 371

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x739260 | — |
| block_1 | BlockNode | B1 | 0x739290 | — |
| block_2 | BlockNode | B2 | 0x739290 | — |
| block_3 | BlockNode | B3 | 0x7392e4 | — |
| block_4 | BlockNode | B4 | 0x7392e4 | — |
| block_5 | BlockNode | B5 | 0x739374 | — |
| block_6 | BlockNode | B6 | 0x73937c | — |
| block_7 | BlockNode | B7 | 0x739394 | — |
| block_8 | BlockNode | B8 | 0x7393a8 | — |
| block_9 | BlockNode | B9 | 0x739308 | — |
| block_10 | BlockNode | B10 | 0x7393ac | — |
| stmt_0 | StmtNode | load | 0x739278 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x739278 | 1 |
| expr_3 | ExprNode | (unique, 0x10000084, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x739278 | 2 |
| expr_5 | ExprNode | (unique, 0x10000234, 8) (unique, 0x10000084, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x739278 | 3 |
| expr_7 | ExprNode | (unique, 0x1000031c, 8) (unique, 0x10000234, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x739278 | 4 |
| expr_9 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000031c, 8), (const, 0x18, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x73927c | 5 |
| expr_11 | ExprNode | (unique, 0x10000094, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x73927c | 6 |
| expr_13 | ExprNode | (unique, 0x10000244, 8) (unique, 0x10000094, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x73927c | 7 |
| expr_15 | ExprNode | (unique, 0x1000032c, 8) (unique, 0x10000244, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x73927c | 8 |
| expr_17 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000032c, 8), (const, 0x8, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x739288 | 9 |
| expr_19 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x73928c | 10 |
| expr_21 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x739290 | 11 |
| expr_23 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x739290 | 12 |
| expr_25 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100003ec, 8), (unique, 0x100003f4, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x739290 | 13 |
| expr_27 | ExprNode | (unique, 0x100003ec, 8) (unique, 0x23700, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x739290 | 14 |
| expr_29 | ExprNode | (unique, 0x100003f4, 8) (unique, 0x100003fc, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x739290 | 15 |
| expr_31 | ExprNode | (unique, 0x100003fc, 8) (unique, 0x23700, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x739294 | 16 |
| expr_33 | ExprNode | (unique, 0x10000384, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x739294 | 17 |
| expr_35 | ExprNode | (unique, 0x1000038c, 8) (unique, 0x10000384, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x739294 | 18 |
| expr_37 | ExprNode | (unique, 0x10000394, 8) (unique, 0x1000038c, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x739294 | 19 |
| expr_39 | ExprNode | (unique, 0x1000039c, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x739294 | 20 |
| expr_41 | ExprNode | (unique, 0x100003a4, 8) (unique, 0x1000039c, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x739294 | 21 |
| expr_43 | ExprNode | (unique, 0x100003ac, 8) (unique, 0x100003a4, 8), (const, 0x4, 8) | — | — |
| stmt_44 | StmtNode | load | 0x739294 | 22 |
| expr_45 | ExprNode | (unique, 0x100003b4, 4) (const, 0x1b1, 4), (unique, 0x10000394, 8) | — | — |
| stmt_46 | StmtNode | load | 0x739294 | 23 |
| expr_47 | ExprNode | (unique, 0x100003b8, 4) (const, 0x1b1, 4), (unique, 0x100003ac, 8) | — | — |
| stmt_48 | StmtNode | store | 0x7392a0 | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003c4, 8), (unique, 0x100003b4, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x7392a0 | 25 |
| expr_51 | ExprNode | (register, 0x40b0, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x7392a0 | 26 |
| expr_53 | ExprNode | (unique, 0x100003bc, 8) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x7392a0 | 27 |
| expr_55 | ExprNode | (unique, 0x100003c4, 8) (unique, 0x100003bc, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x7392a0 | 28 |
| expr_57 | ExprNode | (unique, 0x100003cc, 8) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x7392a0 | 29 |
| expr_59 | ExprNode | (unique, 0x100003d4, 8) (unique, 0x100003cc, 8), (const, 0x4, 8) | — | — |
| stmt_60 | StmtNode | store | 0x7392a0 | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003d4, 8), (unique, 0x100003b8, 4) | — | — |
| stmt_62 | StmtNode | load | 0x7392a4 | 31 |
| expr_63 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x7392a4 | 32 |
| expr_65 | ExprNode | (unique, 0x100000c4, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x7392a4 | 33 |
| expr_67 | ExprNode | (unique, 0x1000025c, 8) (unique, 0x100000c4, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x7392a4 | 34 |
| expr_69 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000025c, 8), (const, 0x8, 8) | — | — |
| stmt_70 | StmtNode | load | 0x7392a8 | 35 |
| expr_71 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x7392a8 | 36 |
| expr_73 | ExprNode | (unique, 0xcb00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_74 | StmtNode | store | 0x7392ac | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x7392ac | 38 |
| expr_77 | ExprNode | (unique, 0x100000dc, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x7392ac | 39 |
| expr_79 | ExprNode | (unique, 0x1000026c, 8) (unique, 0x100000dc, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x7392ac | 40 |
| expr_81 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000026c, 8), (const, 0x8, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x7392b4 | 41 |
| expr_83 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff58, 8) | — | — |
| stmt_84 | StmtNode | call | 0x7392bc | 42 |
| expr_85 | ExprNode | (register, 0x4000, 8) (ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0x0, ... | — | — |
| stmt_86 | StmtNode | assignment | 0x7392bc | 43 |
| expr_87 | ExprNode | (stack, 0xffffffffffffff50, 8) (register, 0x4048, 8), (const, 0x5d, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x7392c0 | 44 |
| expr_89 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff38, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x7392c4 | 45 |
| expr_91 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | — | — |
| stmt_92 | StmtNode | call | 0x7392c8 | 46 |
| expr_93 | ExprNode | None (ram, 0x739458, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (unique... | — | — |
| stmt_94 | StmtNode | assignment | 0x7392c8 | 47 |
| expr_95 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0x6d, 4) | — | — |
| stmt_96 | StmtNode | load | 0x7392cc | 48 |
| expr_97 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x7392cc | 49 |
| expr_99 | ExprNode | (unique, 0x10000104, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x7392cc | 50 |
| expr_101 | ExprNode | (unique, 0x1000027c, 8) (unique, 0x10000104, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x7392cc | 51 |
| expr_103 | ExprNode | (unique, 0x1000034c, 8) (unique, 0x1000027c, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x7392cc | 52 |
| expr_105 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000034c, 8), (const, 0x18, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x7392d0 | 53 |
| expr_107 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x7392d4 | 54 |
| expr_109 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x7392d8 | 55 |
| expr_111 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff38, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x7392dc | 56 |
| expr_113 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x7392e0 | 57 |
| expr_115 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | branch | 0x7392e4 | 58 |
| expr_117 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x7392e4 | 59 |
| expr_119 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100003dc, 8), (unique, 0x100003e4, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x7392e4 | 60 |
| expr_121 | ExprNode | (unique, 0x100003dc, 8) (unique, 0x23700, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x7392e4 | 61 |
| expr_123 | ExprNode | (unique, 0x100003e4, 8) (unique, 0x10000404, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x7392e4 | 62 |
| expr_125 | ExprNode | (unique, 0x10000404, 8) (unique, 0x23700, 8) | — | — |
| stmt_126 | StmtNode | load | 0x7392e8 | 63 |
| expr_127 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x7392e8 | 64 |
| expr_129 | ExprNode | (unique, 0x10000134, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x7392e8 | 65 |
| expr_131 | ExprNode | (unique, 0x1000028c, 8) (unique, 0x10000134, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x7392e8 | 66 |
| expr_133 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000028c, 8), (const, 0x8, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x7392ec | 67 |
| expr_135 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x3c, 8) | — | — |
| stmt_136 | StmtNode | call | 0x739300 | 68 |
| expr_137 | ExprNode | (register, 0x4000, 1) (ram, 0x31a0c0, 8), (register, 0x4008, 8), (unique, 0x2... | — | — |
| stmt_138 | StmtNode | assignment | 0x739300 | 69 |
| expr_139 | ExprNode | (stack, 0xffffffffffffff40, 4) (unique, 0x48f00, 4), (const, 0xaa, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x739300 | 70 |
| expr_141 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0xaa, 4) | — | — |
| stmt_142 | StmtNode | branch | 0x739304 | 71 |
| expr_143 | ExprNode | None (ram, 0x739374, 1), (register, 0x4000, 1) | — | — |
| stmt_144 | StmtNode | call | 0x73930c | 72 |
| expr_145 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x38, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x73930c | 73 |
| expr_147 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (const, 0xb4, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x73930c | 74 |
| expr_149 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0xb4, 4) | — | — |
| stmt_150 | StmtNode | load | 0x739310 | 75 |
| expr_151 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x739310 | 76 |
| expr_153 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_154 | StmtNode | call | 0x739318 | 77 |
| expr_155 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x1000040c, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x739318 | 78 |
| expr_157 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (const, 0xba, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x739318 | 79 |
| expr_159 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0xba, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x739318 | 80 |
| expr_161 | ExprNode | (unique, 0x1000040c, 8) (register, 0x4000, 8) | — | — |
| stmt_162 | StmtNode | store | 0x739324 | 81 |
| expr_163 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000041c, 8), (unique, 0x48f00, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x739324 | 82 |
| expr_165 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x739324 | 83 |
| expr_167 | ExprNode | (unique, 0x10000414, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x739324 | 84 |
| expr_169 | ExprNode | (unique, 0x1000029c, 8) (unique, 0x1000015c, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x739324 | 85 |
| expr_171 | ExprNode | (unique, 0x1000015c, 8) (unique, 0x10000414, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x739324 | 86 |
| expr_173 | ExprNode | (unique, 0x1000041c, 8) (unique, 0x1000029c, 8) | — | — |
| stmt_174 | StmtNode | store | 0x739330 | 87 |
| expr_175 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002a4, 8), (unique, 0x1000042c, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x739330 | 88 |
| expr_177 | ExprNode | (unique, 0x10000064, 8) (const, 0x0, 8), (const, 0x938f18, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x739330 | 89 |
| expr_179 | ExprNode | (unique, 0x10000424, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x739330 | 90 |
| expr_181 | ExprNode | (unique, 0x100002a4, 8) (unique, 0x10000164, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x739330 | 91 |
| expr_183 | ExprNode | (unique, 0x10000164, 8) (unique, 0x10000424, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x739330 | 92 |
| expr_185 | ExprNode | (unique, 0x1000042c, 8) (unique, 0x10000064, 8) | — | — |
| stmt_186 | StmtNode | load | 0x739334 | 93 |
| expr_187 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x739334 | 94 |
| expr_189 | ExprNode | (unique, 0x1000016c, 8) (register, 0x4000, 8), (const, 0x3c, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x739334 | 95 |
| expr_191 | ExprNode | (unique, 0x100002ac, 8) (unique, 0x1000016c, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x739334 | 96 |
| expr_193 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002ac, 8), (const, 0x8, 8) | — | — |
| stmt_194 | StmtNode | store | 0x739338 | 97 |
| expr_195 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x739338 | 98 |
| expr_197 | ExprNode | (unique, 0x1000017c, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x739338 | 99 |
| expr_199 | ExprNode | (unique, 0x10000184, 8) (unique, 0x1000017c, 8), (const, 0x8, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x739338 | 100 |
| expr_201 | ExprNode | (unique, 0x1000043c, 8) (unique, 0x10000434, 8), (const, 0x4, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x739338 | 101 |
| expr_203 | ExprNode | (unique, 0x10000434, 8) (unique, 0x10000184, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x739338 | 102 |
| expr_205 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000043c, 8) | — | — |
| stmt_206 | StmtNode | load | 0x73933c | 103 |
| expr_207 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x73933c | 104 |
| expr_209 | ExprNode | (unique, 0x10000194, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x73933c | 105 |
| expr_211 | ExprNode | (unique, 0x10000444, 8) (unique, 0x10000194, 8), (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x73933c | 106 |
| expr_213 | ExprNode | (unique, 0x100002bc, 8) (unique, 0x1000019c, 8), (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x73933c | 107 |
| expr_215 | ExprNode | (unique, 0x10000454, 8) (unique, 0x1000044c, 8), (const, 0x4, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x73933c | 108 |
| expr_217 | ExprNode | (unique, 0x1000019c, 8) (unique, 0x10000444, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x73933c | 109 |
| expr_219 | ExprNode | (unique, 0x1000044c, 8) (unique, 0x100002bc, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x73933c | 110 |
| expr_221 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000454, 8) | — | — |
| stmt_222 | StmtNode | load | 0x739340 | 111 |
| expr_223 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x1000045c, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x739340 | 112 |
| expr_225 | ExprNode | (unique, 0x100001ac, 8) (unique, 0x23700, 8), (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x739340 | 113 |
| expr_227 | ExprNode | (unique, 0x1000045c, 8) (unique, 0x100001ac, 8) | — | — |
| stmt_228 | StmtNode | store | 0x739344 | 114 |
| expr_229 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000046c, 8), (const, 0x3f000000, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x739344 | 115 |
| expr_231 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x739344 | 116 |
| expr_233 | ExprNode | (unique, 0x10000464, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x739344 | 117 |
| expr_235 | ExprNode | (unique, 0x100002cc, 8) (unique, 0x100001bc, 8), (const, 0x0, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x739344 | 118 |
| expr_237 | ExprNode | (unique, 0x100001bc, 8) (unique, 0x10000464, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x739344 | 119 |
| expr_239 | ExprNode | (unique, 0x1000046c, 8) (unique, 0x100002cc, 8) | — | — |
| stmt_240 | StmtNode | load | 0x739348 | 120 |
| expr_241 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x739348 | 121 |
| expr_243 | ExprNode | (unique, 0x100001c4, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x739348 | 122 |
| expr_245 | ExprNode | (unique, 0x10000474, 8) (unique, 0x100001c4, 8), (const, 0x0, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x739348 | 123 |
| expr_247 | ExprNode | (unique, 0x100002d4, 8) (unique, 0x100001cc, 8), (const, 0x0, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x739348 | 124 |
| expr_249 | ExprNode | (unique, 0x10000484, 8) (unique, 0x1000047c, 8), (const, 0x5, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x739348 | 125 |
| expr_251 | ExprNode | (unique, 0x100001cc, 8) (unique, 0x10000474, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x739348 | 126 |
| expr_253 | ExprNode | (unique, 0x1000047c, 8) (unique, 0x100002d4, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x739348 | 127 |
| expr_255 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000484, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x73934c | 128 |
| expr_257 | ExprNode | (unique, 0x24300, 1) (unique, 0x4a100, 1), (const, 0xc0, 1) | — | — |
| stmt_258 | StmtNode | store | 0x739350 | 129 |
| expr_259 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24300, 1) | — | — |
| stmt_260 | StmtNode | assignment | 0x739350 | 130 |
| expr_261 | ExprNode | (unique, 0x100001dc, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x739350 | 131 |
| expr_263 | ExprNode | (unique, 0x1000048c, 8) (unique, 0x100001dc, 8), (const, 0x0, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x739350 | 132 |
| expr_265 | ExprNode | (unique, 0x100002e4, 8) (unique, 0x100001e4, 8), (const, 0x0, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x739350 | 133 |
| expr_267 | ExprNode | (unique, 0x1000049c, 8) (unique, 0x10000494, 8), (const, 0x4, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x739350 | 134 |
| expr_269 | ExprNode | (unique, 0x100001e4, 8) (unique, 0x1000048c, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x739350 | 135 |
| expr_271 | ExprNode | (unique, 0x10000494, 8) (unique, 0x100002e4, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x739350 | 136 |
| expr_273 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000049c, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x73935c | 137 |
| expr_275 | ExprNode | (unique, 0x24300, 1) (unique, 0x4a100, 1), (const, 0xe0, 1) | — | — |
| stmt_276 | StmtNode | store | 0x739360 | 138 |
| expr_277 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4050, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x739360 | 139 |
| expr_279 | ExprNode | (unique, 0x100001f4, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x739360 | 140 |
| expr_281 | ExprNode | (unique, 0x100004a4, 8) (unique, 0x100001f4, 8), (const, 0x0, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x739360 | 141 |
| expr_283 | ExprNode | (unique, 0x100002f4, 8) (unique, 0x100001fc, 8), (const, 0x0, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x739360 | 142 |
| expr_285 | ExprNode | (unique, 0x100004b4, 8) (unique, 0x100004ac, 8), (const, 0x4, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x739360 | 143 |
| expr_287 | ExprNode | (unique, 0x100001fc, 8) (unique, 0x100004a4, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x739360 | 144 |
| expr_289 | ExprNode | (unique, 0x100004ac, 8) (unique, 0x100002f4, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x739360 | 145 |
| expr_291 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100004b4, 8) | — | — |
| stmt_292 | StmtNode | store | 0x739364 | 146 |
| expr_293 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24300, 1) | — | — |
| stmt_294 | StmtNode | assignment | 0x739364 | 147 |
| expr_295 | ExprNode | (unique, 0x1000020c, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x739364 | 148 |
| expr_297 | ExprNode | (unique, 0x100004bc, 8) (unique, 0x1000020c, 8), (const, 0x0, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x739364 | 149 |
| expr_299 | ExprNode | (unique, 0x10000304, 8) (unique, 0x10000214, 8), (const, 0x0, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x739364 | 150 |
| expr_301 | ExprNode | (unique, 0x100004cc, 8) (unique, 0x100004c4, 8), (const, 0x5, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x739364 | 151 |
| expr_303 | ExprNode | (unique, 0x10000214, 8) (unique, 0x100004bc, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x739364 | 152 |
| expr_305 | ExprNode | (unique, 0x100004c4, 8) (unique, 0x10000304, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x739364 | 153 |
| expr_307 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100004cc, 8) | — | — |
| stmt_308 | StmtNode | store | 0x73936c | 154 |
| expr_309 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000314, 8), (unique, 0x100004dc, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x73936c | 155 |
| expr_311 | ExprNode | (unique, 0x1000006c, 8) (const, 0x0, 8), (const, 0x938f80, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x73936c | 156 |
| expr_313 | ExprNode | (unique, 0x100004d4, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x73936c | 157 |
| expr_315 | ExprNode | (unique, 0x10000314, 8) (unique, 0x10000224, 8), (const, 0x0, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x73936c | 158 |
| expr_317 | ExprNode | (unique, 0x10000224, 8) (unique, 0x100004d4, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x73936c | 159 |
| expr_319 | ExprNode | (unique, 0x100004dc, 8) (unique, 0x1000006c, 8) | — | — |
| stmt_320 | StmtNode | branch | 0x739370 | 160 |
| expr_321 | ExprNode | None (ram, 0x7393ac, 1) | — | — |
| stmt_322 | StmtNode | load | 0x739374 | 161 |
| expr_323 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x739374 | 162 |
| expr_325 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x739378 | 163 |
| expr_327 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000005f, 1), (const, 0x0, 1) | — | — |
| stmt_328 | StmtNode | branch | 0x739378 | 164 |
| expr_329 | ExprNode | None (ram, 0x7393a8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_330 | StmtNode | assignment | 0x739378 | 165 |
| expr_331 | ExprNode | (unique, 0x1000005f, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_332 | StmtNode | call | 0x739388 | 166 |
| expr_333 | ExprNode | (register, 0x4000, 1) (ram, 0x31cb40, 8), (unique, 0x10000074, 8), (register,... | — | — |
| stmt_334 | StmtNode | assignment | 0x739388 | 167 |
| expr_335 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (const, 0x11e, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x739388 | 168 |
| expr_337 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0x11e, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x739388 | 169 |
| expr_339 | ExprNode | (unique, 0x10000074, 8) (const, 0x0, 8), (const, 0xd98340, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x739390 | 170 |
| expr_341 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_342 | StmtNode | branch | 0x739390 | 171 |
| expr_343 | ExprNode | None (ram, 0x7393a8, 1), (unique, 0x31500, 1) | — | — |
| stmt_344 | StmtNode | call | 0x7393a4 | 172 |
| expr_345 | ExprNode | None (ram, 0x331160, 8), (unique, 0x1000007c, 8), (register, 0x4008, 8), (con... | — | — |
| stmt_346 | StmtNode | assignment | 0x7393a4 | 173 |
| expr_347 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (const, 0x129, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x7393a4 | 174 |
| expr_349 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0x129, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x7393a4 | 175 |
| expr_351 | ExprNode | (unique, 0x1000007c, 8) (const, 0x0, 8), (const, 0xd98340, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x7393a8 | 176 |
| expr_353 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x7393ac | 177 |
| expr_355 | ExprNode | (register, 0x4000, 8) (register, 0x4098, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x7393ac | 178 |
| expr_357 | ExprNode | (register, 0x4098, 8) (register, 0x4000, 8), (register, 0x4098, 8) | — | — |
| stmt_358 | StmtNode | return | 0x7393c0 | 179 |
| expr_359 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x739278 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x739278 | (unique, 0x10000084, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000084, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 2 | 0x739278 | (unique, 0x10000234, 8) = ptrsub((unique, 0x10000084, 8), (const, 0x0, 8)) | (unique, 0x10000234, 8) | (unique, 0x10000084, 8), (const, 0x0, 8) | inferred |
| 3 | 0x739278 | (unique, 0x1000031c, 8) = ptrsub((unique, 0x10000234, 8), (const, 0x0, 8)) | (unique, 0x1000031c, 8) | (unique, 0x10000234, 8), (const, 0x0, 8) | inferred |
| 4 | 0x739278 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000031c, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000031c, 8), (const, 0x18, 8) | inferred |
| 5 | 0x73927c | (unique, 0x10000094, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000094, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 6 | 0x73927c | (unique, 0x10000244, 8) = ptrsub((unique, 0x10000094, 8), (const, 0x0, 8)) | (unique, 0x10000244, 8) | (unique, 0x10000094, 8), (const, 0x0, 8) | inferred |
| 7 | 0x73927c | (unique, 0x1000032c, 8) = ptrsub((unique, 0x10000244, 8), (const, 0x0, 8)) | (unique, 0x1000032c, 8) | (unique, 0x10000244, 8), (const, 0x0, 8) | inferred |
| 8 | 0x73927c | (unique, 0x23700, 8) = ptrsub((unique, 0x1000032c, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000032c, 8), (const, 0x8, 8) | inferred |
| 9 | 0x739288 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 10 | 0x73928c | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 11 | 0x739290 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 12 | 0x739290 | (unique, 0x3b500, 8) = phi((unique, 0x100003ec, 8), (unique, 0x100003f4, 8)) | (unique, 0x3b500, 8) | (unique, 0x100003ec, 8), (unique, 0x100003f4, 8) | inferred |
| 13 | 0x739290 | (unique, 0x100003ec, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100003ec, 8) | (unique, 0x23700, 8) | inferred |
| 14 | 0x739290 | (unique, 0x100003f4, 8) = copy((unique, 0x100003fc, 8)) | (unique, 0x100003f4, 8) | (unique, 0x100003fc, 8) | inferred |
| 15 | 0x739290 | (unique, 0x100003fc, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100003fc, 8) | (unique, 0x23700, 8) | inferred |
| 16 | 0x739294 | (unique, 0x10000384, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000384, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 17 | 0x739294 | (unique, 0x1000038c, 8) = ptrsub((unique, 0x10000384, 8), (const, 0x0, 8)) | (unique, 0x1000038c, 8) | (unique, 0x10000384, 8), (const, 0x0, 8) | inferred |
| 18 | 0x739294 | (unique, 0x10000394, 8) = ptrsub((unique, 0x1000038c, 8), (const, 0x0, 8)) | (unique, 0x10000394, 8) | (unique, 0x1000038c, 8), (const, 0x0, 8) | inferred |
| 19 | 0x739294 | (unique, 0x1000039c, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000039c, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 20 | 0x739294 | (unique, 0x100003a4, 8) = ptrsub((unique, 0x1000039c, 8), (const, 0x0, 8)) | (unique, 0x100003a4, 8) | (unique, 0x1000039c, 8), (const, 0x0, 8) | inferred |
| 21 | 0x739294 | (unique, 0x100003ac, 8) = ptrsub((unique, 0x100003a4, 8), (const, 0x4, 8)) | (unique, 0x100003ac, 8) | (unique, 0x100003a4, 8), (const, 0x4, 8) | inferred |
| 22 | 0x739294 | (unique, 0x100003b4, 4) = *((const, 0x1b1, 4)) | (unique, 0x100003b4, 4) | (const, 0x1b1, 4), (unique, 0x10000394, 8) | exact |
| 23 | 0x739294 | (unique, 0x100003b8, 4) = *((const, 0x1b1, 4)) | (unique, 0x100003b8, 4) | (const, 0x1b1, 4), (unique, 0x100003ac, 8) | exact |
| 24 | 0x7392a0 | *((unique, 0x100003c4, 8)) = (unique, 0x100003b4, 4) |  | (const, 0x1b1, 4), (unique, 0x100003c4, 8), (unique, 0x100003b4, 4) | exact |
| 25 | 0x7392a0 | (register, 0x40b0, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (register, 0x40b0, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 26 | 0x7392a0 | (unique, 0x100003bc, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x100003bc, 8) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 27 | 0x7392a0 | (unique, 0x100003c4, 8) = ptrsub((unique, 0x100003bc, 8), (const, 0x0, 8)) | (unique, 0x100003c4, 8) | (unique, 0x100003bc, 8), (const, 0x0, 8) | inferred |
| 28 | 0x7392a0 | (unique, 0x100003cc, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x100003cc, 8) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 29 | 0x7392a0 | (unique, 0x100003d4, 8) = ptrsub((unique, 0x100003cc, 8), (const, 0x4, 8)) | (unique, 0x100003d4, 8) | (unique, 0x100003cc, 8), (const, 0x4, 8) | inferred |
| 30 | 0x7392a0 | *((unique, 0x100003d4, 8)) = (unique, 0x100003b8, 4) |  | (const, 0x1b1, 4), (unique, 0x100003d4, 8), (unique, 0x100003b8, 4) | exact |
| 31 | 0x7392a4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 32 | 0x7392a4 | (unique, 0x100000c4, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000c4, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 33 | 0x7392a4 | (unique, 0x1000025c, 8) = ptrsub((unique, 0x100000c4, 8), (const, 0x0, 8)) | (unique, 0x1000025c, 8) | (unique, 0x100000c4, 8), (const, 0x0, 8) | inferred |
| 34 | 0x7392a4 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000025c, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000025c, 8), (const, 0x8, 8) | inferred |
| 35 | 0x7392a8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 36 | 0x7392a8 | (unique, 0xcb00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xcb00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 37 | 0x7392ac | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 38 | 0x7392ac | (unique, 0x100000dc, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0x100000dc, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 39 | 0x7392ac | (unique, 0x1000026c, 8) = ptrsub((unique, 0x100000dc, 8), (const, 0x0, 8)) | (unique, 0x1000026c, 8) | (unique, 0x100000dc, 8), (const, 0x0, 8) | inferred |
| 40 | 0x7392ac | (unique, 0xc000, 8) = ptrsub((unique, 0x1000026c, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000026c, 8), (const, 0x8, 8) | inferred |
| 41 | 0x7392b4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff58, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff58, 8) | inferred |
| 42 | 0x7392bc | (register, 0x4000, 8) = (ram, 0x31fff0, 8)((unique, 0x23700, 8), (const, 0x0, 4), (const, 0x78, 8)) | (register, 0x4000, 8) | (ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, ... | inferred |
| 43 | 0x7392bc | (stack, 0xffffffffffffff50, 8) = indirect((register, 0x4048, 8), (const, 0x5d, 4)) | (stack, 0xffffffffffffff50, 8) | (register, 0x4048, 8), (const, 0x5d, 4) | inferred |
| 44 | 0x7392c0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff38, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff38, 8) | inferred |
| 45 | 0x7392c4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 46 | 0x7392c8 | (ram, 0x739458, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)) |  | (ram, 0x739458, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (u... | inferred |
| 47 | 0x7392c8 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x6d, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x6d, 4) | inferred |
| 48 | 0x7392cc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 49 | 0x7392cc | (unique, 0x10000104, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000104, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 50 | 0x7392cc | (unique, 0x1000027c, 8) = ptrsub((unique, 0x10000104, 8), (const, 0x0, 8)) | (unique, 0x1000027c, 8) | (unique, 0x10000104, 8), (const, 0x0, 8) | inferred |
| 51 | 0x7392cc | (unique, 0x1000034c, 8) = ptrsub((unique, 0x1000027c, 8), (const, 0x0, 8)) | (unique, 0x1000034c, 8) | (unique, 0x1000027c, 8), (const, 0x0, 8) | inferred |
| 52 | 0x7392cc | (unique, 0xc200, 8) = ptrsub((unique, 0x1000034c, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000034c, 8), (const, 0x18, 8) | inferred |
| 53 | 0x7392d0 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 54 | 0x7392d4 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 55 | 0x7392d8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff38, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff38, 8) | inferred |
| 56 | 0x7392dc | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 57 | 0x7392e0 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 58 | 0x7392e4 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 59 | 0x7392e4 | (unique, 0x3b500, 8) = phi((unique, 0x100003dc, 8), (unique, 0x100003e4, 8)) | (unique, 0x3b500, 8) | (unique, 0x100003dc, 8), (unique, 0x100003e4, 8) | inferred |
| 60 | 0x7392e4 | (unique, 0x100003dc, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100003dc, 8) | (unique, 0x23700, 8) | inferred |
| 61 | 0x7392e4 | (unique, 0x100003e4, 8) = copy((unique, 0x10000404, 8)) | (unique, 0x100003e4, 8) | (unique, 0x10000404, 8) | inferred |
| 62 | 0x7392e4 | (unique, 0x10000404, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000404, 8) | (unique, 0x23700, 8) | inferred |
| 63 | 0x7392e8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 64 | 0x7392e8 | (unique, 0x10000134, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000134, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 65 | 0x7392e8 | (unique, 0x1000028c, 8) = ptrsub((unique, 0x10000134, 8), (const, 0x0, 8)) | (unique, 0x1000028c, 8) | (unique, 0x10000134, 8), (const, 0x0, 8) | inferred |
| 66 | 0x7392e8 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000028c, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000028c, 8), (const, 0x8, 8) | inferred |
| 67 | 0x7392ec | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 68 | 0x739300 | (register, 0x4000, 1) = (ram, 0x31a0c0, 8)((register, 0x4008, 8), (unique, 0x23700, 8), (register, 0x40b0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4000, 1) | (ram, 0x31a0c0, 8), (register, 0x4008, 8), (unique, 0x23700, 8), (r... | inferred |
| 69 | 0x739300 | (stack, 0xffffffffffffff40, 4) = indirect((unique, 0x48f00, 4), (const, 0xaa, 4)) | (stack, 0xffffffffffffff40, 4) | (unique, 0x48f00, 4), (const, 0xaa, 4) | inferred |
| 70 | 0x739300 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0xaa, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0xaa, 4) | inferred |
| 71 | 0x739304 | if ((register, 0x4000, 1)) goto (ram, 0x739374, 1) |  | (ram, 0x739374, 1), (register, 0x4000, 1) | inferred |
| 72 | 0x73930c | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x38, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x38, 8) | inferred |
| 73 | 0x73930c | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0xb4, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0xb4, 4) | inferred |
| 74 | 0x73930c | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0xb4, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0xb4, 4) | inferred |
| 75 | 0x739310 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 76 | 0x739310 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 77 | 0x739318 | (ram, 0x32b7f0, 8)((unique, 0x1000040c, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x1000040c, 8) | inferred |
| 78 | 0x739318 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0xba, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0xba, 4) | inferred |
| 79 | 0x739318 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0xba, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0xba, 4) | inferred |
| 80 | 0x739318 | (unique, 0x1000040c, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000040c, 8) | (register, 0x4000, 8) | inferred |
| 81 | 0x739324 | *((unique, 0x1000041c, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x1000041c, 8), (unique, 0x48f00, 4) | exact |
| 82 | 0x739324 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 83 | 0x739324 | (unique, 0x10000414, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000414, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 84 | 0x739324 | (unique, 0x1000029c, 8) = ptrsub((unique, 0x1000015c, 8), (const, 0x0, 8)) | (unique, 0x1000029c, 8) | (unique, 0x1000015c, 8), (const, 0x0, 8) | inferred |
| 85 | 0x739324 | (unique, 0x1000015c, 8) = cast((unique, 0x10000414, 8)) | (unique, 0x1000015c, 8) | (unique, 0x10000414, 8) | inferred |
| 86 | 0x739324 | (unique, 0x1000041c, 8) = cast((unique, 0x1000029c, 8)) | (unique, 0x1000041c, 8) | (unique, 0x1000029c, 8) | inferred |
| 87 | 0x739330 | *((unique, 0x100002a4, 8)) = (unique, 0x1000042c, 8) |  | (const, 0x1b1, 4), (unique, 0x100002a4, 8), (unique, 0x1000042c, 8) | exact |
| 88 | 0x739330 | (unique, 0x10000064, 8) = ptrsub((const, 0x0, 8), (const, 0x938f18, 8)) | (unique, 0x10000064, 8) | (const, 0x0, 8), (const, 0x938f18, 8) | inferred |
| 89 | 0x739330 | (unique, 0x10000424, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000424, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 90 | 0x739330 | (unique, 0x100002a4, 8) = ptrsub((unique, 0x10000164, 8), (const, 0x0, 8)) | (unique, 0x100002a4, 8) | (unique, 0x10000164, 8), (const, 0x0, 8) | inferred |
| 91 | 0x739330 | (unique, 0x10000164, 8) = cast((unique, 0x10000424, 8)) | (unique, 0x10000164, 8) | (unique, 0x10000424, 8) | inferred |
| 92 | 0x739330 | (unique, 0x1000042c, 8) = cast((unique, 0x10000064, 8)) | (unique, 0x1000042c, 8) | (unique, 0x10000064, 8) | inferred |
| 93 | 0x739334 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 94 | 0x739334 | (unique, 0x1000016c, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0x1000016c, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 95 | 0x739334 | (unique, 0x100002ac, 8) = ptrsub((unique, 0x1000016c, 8), (const, 0x0, 8)) | (unique, 0x100002ac, 8) | (unique, 0x1000016c, 8), (const, 0x0, 8) | inferred |
| 96 | 0x739334 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002ac, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100002ac, 8), (const, 0x8, 8) | inferred |
| 97 | 0x739338 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 98 | 0x739338 | (unique, 0x1000017c, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x1000017c, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 99 | 0x739338 | (unique, 0x10000184, 8) = ptrsub((unique, 0x1000017c, 8), (const, 0x8, 8)) | (unique, 0x10000184, 8) | (unique, 0x1000017c, 8), (const, 0x8, 8) | inferred |
| 100 | 0x739338 | (unique, 0x1000043c, 8) = (unique, 0x10000434, 8) + (const, 0x4, 8) | (unique, 0x1000043c, 8) | (unique, 0x10000434, 8), (const, 0x4, 8) | exact |
| 101 | 0x739338 | (unique, 0x10000434, 8) = cast((unique, 0x10000184, 8)) | (unique, 0x10000434, 8) | (unique, 0x10000184, 8) | inferred |
| 102 | 0x739338 | (unique, 0xc000, 8) = cast((unique, 0x1000043c, 8)) | (unique, 0xc000, 8) | (unique, 0x1000043c, 8) | inferred |
| 103 | 0x73933c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 104 | 0x73933c | (unique, 0x10000194, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x10000194, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 105 | 0x73933c | (unique, 0x10000444, 8) = ptrsub((unique, 0x10000194, 8), (const, 0x0, 8)) | (unique, 0x10000444, 8) | (unique, 0x10000194, 8), (const, 0x0, 8) | inferred |
| 106 | 0x73933c | (unique, 0x100002bc, 8) = ptrsub((unique, 0x1000019c, 8), (const, 0x0, 8)) | (unique, 0x100002bc, 8) | (unique, 0x1000019c, 8), (const, 0x0, 8) | inferred |
| 107 | 0x73933c | (unique, 0x10000454, 8) = (unique, 0x1000044c, 8) + (const, 0x4, 8) | (unique, 0x10000454, 8) | (unique, 0x1000044c, 8), (const, 0x4, 8) | exact |
| 108 | 0x73933c | (unique, 0x1000019c, 8) = cast((unique, 0x10000444, 8)) | (unique, 0x1000019c, 8) | (unique, 0x10000444, 8) | inferred |
| 109 | 0x73933c | (unique, 0x1000044c, 8) = cast((unique, 0x100002bc, 8)) | (unique, 0x1000044c, 8) | (unique, 0x100002bc, 8) | inferred |
| 110 | 0x73933c | (unique, 0xbc00, 8) = cast((unique, 0x10000454, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000454, 8) | inferred |
| 111 | 0x739340 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x1000045c, 8) | exact |
| 112 | 0x739340 | (unique, 0x100001ac, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 8)) | (unique, 0x100001ac, 8) | (unique, 0x23700, 8), (const, 0x0, 8) | inferred |
| 113 | 0x739340 | (unique, 0x1000045c, 8) = cast((unique, 0x100001ac, 8)) | (unique, 0x1000045c, 8) | (unique, 0x100001ac, 8) | inferred |
| 114 | 0x739344 | *((unique, 0x1000046c, 8)) = (const, 0x3f000000, 4) |  | (const, 0x1b1, 4), (unique, 0x1000046c, 8), (const, 0x3f000000, 4) | exact |
| 115 | 0x739344 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 116 | 0x739344 | (unique, 0x10000464, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000464, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 117 | 0x739344 | (unique, 0x100002cc, 8) = ptrsub((unique, 0x100001bc, 8), (const, 0x0, 8)) | (unique, 0x100002cc, 8) | (unique, 0x100001bc, 8), (const, 0x0, 8) | inferred |
| 118 | 0x739344 | (unique, 0x100001bc, 8) = cast((unique, 0x10000464, 8)) | (unique, 0x100001bc, 8) | (unique, 0x10000464, 8) | inferred |
| 119 | 0x739344 | (unique, 0x1000046c, 8) = cast((unique, 0x100002cc, 8)) | (unique, 0x1000046c, 8) | (unique, 0x100002cc, 8) | inferred |
| 120 | 0x739348 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 121 | 0x739348 | (unique, 0x100001c4, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x100001c4, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 122 | 0x739348 | (unique, 0x10000474, 8) = ptrsub((unique, 0x100001c4, 8), (const, 0x0, 8)) | (unique, 0x10000474, 8) | (unique, 0x100001c4, 8), (const, 0x0, 8) | inferred |
| 123 | 0x739348 | (unique, 0x100002d4, 8) = ptrsub((unique, 0x100001cc, 8), (const, 0x0, 8)) | (unique, 0x100002d4, 8) | (unique, 0x100001cc, 8), (const, 0x0, 8) | inferred |
| 124 | 0x739348 | (unique, 0x10000484, 8) = (unique, 0x1000047c, 8) + (const, 0x5, 8) | (unique, 0x10000484, 8) | (unique, 0x1000047c, 8), (const, 0x5, 8) | exact |
| 125 | 0x739348 | (unique, 0x100001cc, 8) = cast((unique, 0x10000474, 8)) | (unique, 0x100001cc, 8) | (unique, 0x10000474, 8) | inferred |
| 126 | 0x739348 | (unique, 0x1000047c, 8) = cast((unique, 0x100002d4, 8)) | (unique, 0x1000047c, 8) | (unique, 0x100002d4, 8) | inferred |
| 127 | 0x739348 | (unique, 0xbc00, 8) = cast((unique, 0x10000484, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000484, 8) | inferred |
| 128 | 0x73934c | (unique, 0x24300, 1) = int_and((unique, 0x4a100, 1), (const, 0xc0, 1)) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0xc0, 1) | inferred |
| 129 | 0x739350 | *((unique, 0xbc00, 8)) = (unique, 0x24300, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24300, 1) | exact |
| 130 | 0x739350 | (unique, 0x100001dc, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x100001dc, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 131 | 0x739350 | (unique, 0x1000048c, 8) = ptrsub((unique, 0x100001dc, 8), (const, 0x0, 8)) | (unique, 0x1000048c, 8) | (unique, 0x100001dc, 8), (const, 0x0, 8) | inferred |
| 132 | 0x739350 | (unique, 0x100002e4, 8) = ptrsub((unique, 0x100001e4, 8), (const, 0x0, 8)) | (unique, 0x100002e4, 8) | (unique, 0x100001e4, 8), (const, 0x0, 8) | inferred |
| 133 | 0x739350 | (unique, 0x1000049c, 8) = (unique, 0x10000494, 8) + (const, 0x4, 8) | (unique, 0x1000049c, 8) | (unique, 0x10000494, 8), (const, 0x4, 8) | exact |
| 134 | 0x739350 | (unique, 0x100001e4, 8) = cast((unique, 0x1000048c, 8)) | (unique, 0x100001e4, 8) | (unique, 0x1000048c, 8) | inferred |
| 135 | 0x739350 | (unique, 0x10000494, 8) = cast((unique, 0x100002e4, 8)) | (unique, 0x10000494, 8) | (unique, 0x100002e4, 8) | inferred |
| 136 | 0x739350 | (unique, 0xbc00, 8) = cast((unique, 0x1000049c, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000049c, 8) | inferred |
| 137 | 0x73935c | (unique, 0x24300, 1) = int_and((unique, 0x4a100, 1), (const, 0xe0, 1)) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0xe0, 1) | inferred |
| 138 | 0x739360 | *((unique, 0xcb00, 8)) = (register, 0x4050, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4050, 8) | exact |
| 139 | 0x739360 | (unique, 0x100001f4, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x100001f4, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 140 | 0x739360 | (unique, 0x100004a4, 8) = ptrsub((unique, 0x100001f4, 8), (const, 0x0, 8)) | (unique, 0x100004a4, 8) | (unique, 0x100001f4, 8), (const, 0x0, 8) | inferred |
| 141 | 0x739360 | (unique, 0x100002f4, 8) = ptrsub((unique, 0x100001fc, 8), (const, 0x0, 8)) | (unique, 0x100002f4, 8) | (unique, 0x100001fc, 8), (const, 0x0, 8) | inferred |
| 142 | 0x739360 | (unique, 0x100004b4, 8) = (unique, 0x100004ac, 8) + (const, 0x4, 8) | (unique, 0x100004b4, 8) | (unique, 0x100004ac, 8), (const, 0x4, 8) | exact |
| 143 | 0x739360 | (unique, 0x100001fc, 8) = cast((unique, 0x100004a4, 8)) | (unique, 0x100001fc, 8) | (unique, 0x100004a4, 8) | inferred |
| 144 | 0x739360 | (unique, 0x100004ac, 8) = cast((unique, 0x100002f4, 8)) | (unique, 0x100004ac, 8) | (unique, 0x100002f4, 8) | inferred |
| 145 | 0x739360 | (unique, 0xcb00, 8) = cast((unique, 0x100004b4, 8)) | (unique, 0xcb00, 8) | (unique, 0x100004b4, 8) | inferred |
| 146 | 0x739364 | *((unique, 0xbc00, 8)) = (unique, 0x24300, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24300, 1) | exact |
| 147 | 0x739364 | (unique, 0x1000020c, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x1000020c, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 148 | 0x739364 | (unique, 0x100004bc, 8) = ptrsub((unique, 0x1000020c, 8), (const, 0x0, 8)) | (unique, 0x100004bc, 8) | (unique, 0x1000020c, 8), (const, 0x0, 8) | inferred |
| 149 | 0x739364 | (unique, 0x10000304, 8) = ptrsub((unique, 0x10000214, 8), (const, 0x0, 8)) | (unique, 0x10000304, 8) | (unique, 0x10000214, 8), (const, 0x0, 8) | inferred |
| 150 | 0x739364 | (unique, 0x100004cc, 8) = (unique, 0x100004c4, 8) + (const, 0x5, 8) | (unique, 0x100004cc, 8) | (unique, 0x100004c4, 8), (const, 0x5, 8) | exact |
| 151 | 0x739364 | (unique, 0x10000214, 8) = cast((unique, 0x100004bc, 8)) | (unique, 0x10000214, 8) | (unique, 0x100004bc, 8) | inferred |
| 152 | 0x739364 | (unique, 0x100004c4, 8) = cast((unique, 0x10000304, 8)) | (unique, 0x100004c4, 8) | (unique, 0x10000304, 8) | inferred |
| 153 | 0x739364 | (unique, 0xbc00, 8) = cast((unique, 0x100004cc, 8)) | (unique, 0xbc00, 8) | (unique, 0x100004cc, 8) | inferred |
| 154 | 0x73936c | *((unique, 0x10000314, 8)) = (unique, 0x100004dc, 8) |  | (const, 0x1b1, 4), (unique, 0x10000314, 8), (unique, 0x100004dc, 8) | exact |
| 155 | 0x73936c | (unique, 0x1000006c, 8) = ptrsub((const, 0x0, 8), (const, 0x938f80, 8)) | (unique, 0x1000006c, 8) | (const, 0x0, 8), (const, 0x938f80, 8) | inferred |
| 156 | 0x73936c | (unique, 0x100004d4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100004d4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 157 | 0x73936c | (unique, 0x10000314, 8) = ptrsub((unique, 0x10000224, 8), (const, 0x0, 8)) | (unique, 0x10000314, 8) | (unique, 0x10000224, 8), (const, 0x0, 8) | inferred |
| 158 | 0x73936c | (unique, 0x10000224, 8) = cast((unique, 0x100004d4, 8)) | (unique, 0x10000224, 8) | (unique, 0x100004d4, 8) | inferred |
| 159 | 0x73936c | (unique, 0x100004dc, 8) = cast((unique, 0x1000006c, 8)) | (unique, 0x100004dc, 8) | (unique, 0x1000006c, 8) | inferred |
| 160 | 0x739370 | branch((ram, 0x7393ac, 1)) |  | (ram, 0x7393ac, 1) | inferred |
| 161 | 0x739374 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 162 | 0x739374 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 163 | 0x739378 | (unique, 0x30c00, 1) = int_notequal((unique, 0x1000005f, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000005f, 1), (const, 0x0, 1) | inferred |
| 164 | 0x739378 | if ((unique, 0x30c00, 1)) goto (ram, 0x7393a8, 1) |  | (ram, 0x7393a8, 1), (unique, 0x30c00, 1) | inferred |
| 165 | 0x739378 | (unique, 0x1000005f, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x1000005f, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 166 | 0x739388 | (register, 0x4000, 1) = (ram, 0x31cb40, 8)((unique, 0x10000074, 8), (register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x31cb40, 8), (unique, 0x10000074, 8), (register, 0x4008, 8) | inferred |
| 167 | 0x739388 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x11e, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x11e, 4) | inferred |
| 168 | 0x739388 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x11e, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x11e, 4) | inferred |
| 169 | 0x739388 | (unique, 0x10000074, 8) = ptrsub((const, 0x0, 8), (const, 0xd98340, 8)) | (unique, 0x10000074, 8) | (const, 0x0, 8), (const, 0xd98340, 8) | inferred |
| 170 | 0x739390 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 171 | 0x739390 | if ((unique, 0x31500, 1)) goto (ram, 0x7393a8, 1) |  | (ram, 0x7393a8, 1), (unique, 0x31500, 1) | inferred |
| 172 | 0x7393a4 | (ram, 0x331160, 8)((unique, 0x1000007c, 8), (register, 0x4008, 8), (const, 0xfa, 4)) |  | (ram, 0x331160, 8), (unique, 0x1000007c, 8), (register, 0x4008, 8),... | inferred |
| 173 | 0x7393a4 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x129, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x129, 4) | inferred |
| 174 | 0x7393a4 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x129, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x129, 4) | inferred |
| 175 | 0x7393a4 | (unique, 0x1000007c, 8) = ptrsub((const, 0x0, 8), (const, 0xd98340, 8)) | (unique, 0x1000007c, 8) | (const, 0x0, 8), (const, 0xd98340, 8) | inferred |
| 176 | 0x7393a8 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 177 | 0x7393ac | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 178 | 0x7393ac | (register, 0x4098, 8) = phi((register, 0x4000, 8), (register, 0x4098, 8)) | (register, 0x4098, 8) | (register, 0x4000, 8), (register, 0x4098, 8) | inferred |
| 179 | 0x7393c0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -192 | local_c0 | undefined4 | local | 0 | 0 | 0 |
| -176 | local_b0 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x739260\n0x739290"]
    BB1["Block 1\n0x739290\n0x739290"]
    BB2["Block 2\n0x739290\n0x7392e4"]
    BB3["Block 3\n0x7392e4\n0x7392e4"]
    BB4["Block 4\n0x7392e4\n0x739304"]
    BB5["Block 5\n0x739374\n0x739378"]
    BB6["Block 6\n0x73937c\n0x739390"]
    BB7["Block 7\n0x739394\n0x7393a4"]
    BB8["Block 8\n0x7393a8\n0x7393a8"]
    BB9["Block 9\n0x739308\n0x739370"]
    BB10["Block 10\n0x7393ac\n0x7393c0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB9
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x739260 | 0x739290 | 0 | 2 |
| 1 | 0x739290 | 0x739290 | 1 | 1 |
| 2 | 0x739290 | 0x7392e4 | 2 | 2 |
| 3 | 0x7392e4 | 0x7392e4 | 1 | 1 |
| 4 | 0x7392e4 | 0x739304 | 2 | 2 |
| 5 | 0x739374 | 0x739378 | 1 | 2 |
| 6 | 0x73937c | 0x739390 | 1 | 2 |
| 7 | 0x739394 | 0x7393a4 | 1 | 1 |
| 8 | 0x7393a8 | 0x7393a8 | 3 | 1 |
| 9 | 0x739308 | 0x739370 | 1 | 1 |
| 10 | 0x7393ac | 0x7393c0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x739260\n0x739307"]
    BB1["Block 1\n0x739308\n0x739373"]
    BB2["Block 2\n0x739374\n0x73937b"]
    BB3["Block 3\n0x73937c\n0x739393"]
    BB4["Block 4\n0x739394\n0x7393a7"]
    BB5["Block 5\n0x7393a8\n0x7393ab"]
    BB6["Block 6\n0x7393ac\n0x7393c3"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB6
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x739260 | 0x739307 | 42 |
| 1 | 0x739308 | 0x739373 | 27 |
| 2 | 0x739374 | 0x73937b | 2 |
| 3 | 0x73937c | 0x739393 | 6 |
| 4 | 0x739394 | 0x7393a7 | 5 |
| 5 | 0x7393a8 | 0x7393ab | 1 |
| 6 | 0x7393ac | 0x7393c3 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 5 | 8 |
| 4 | 9 |
| 4 | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CTaskComplexAvoidEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x100003c4, 8) |
| global_write | addr: (unique, 0x100003d4, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31fff0, 8) |
| call_arg | callee: (ram, 0x739458, 8) |
| call_arg | callee: (ram, 0x31a0c0, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| global_write | addr: (unique, 0x1000041c, 8) |
| global_write | addr: (unique, 0x100002a4, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000046c, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000314, 8) |
| call_arg | callee: (ram, 0x31cb40, 8) |
| call_arg | callee: (ram, 0x331160, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    CreateFirstSubTask["CreateFirstSubTask"]
    memset_callee["memset"]
    CreateFirstSubTask -->|"call"| memset_callee
    ComputeSphere_callee["ComputeSphere"]
    CreateFirstSubTask -->|"call"| ComputeSphere_callee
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
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x7392bc` | No | Yes | memset |
| `ComputeSphere` | `CTaskComplexAvoidEntity` | `0x739458` | `0x7392c8` | No | No |  |
| `ComputeRouteRoundSphere` | `CPedGeometryAnalyser` | `0x31a0c0` | `0x739300` | No | Yes | ComputeRouteRoundSphere |
| `operator_new` | `CTask` | `0x32c460` | `0x73930c` | No | Yes | operator_new |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x739318` | No | Yes | CTaskSimple |
| `IsLooking` | `IKChainManager_c` | `0x31cb40` | `0x739388` | No | Yes | IsLooking |
| `AbortLookAt` | `IKChainManager_c` | `0x331160` | `0x7393a4` | No | Yes | AbortLookAt |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x882bb8` | — | — | INDIRECTION | No | Yes |
| `0x8fac40` | — | — | DATA | No | Yes |
| `0x939488` | — | — | DATA | No | Yes |

## Class Context: `CTaskComplexAvoidEntity`

```mermaid
classDiagram
    class CTaskComplexAvoidEntity {
        CTaskComplex super_CTaskComplex
        CEntity * m_pEntity
        int m_iMoveState
        CVector m_vStartPoint
        CVector m_vTarget
        CTaskComplexAvoidEntity()
        virtual ~CTaskComplexAvoidEntity()
        virtual ~CTaskComplexAvoidEntity()
        SetUpIK()
        QuitIK()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x939420`
