# Function: `CreateSubTask`

> **Qualified Name:** `CTaskComplexUseSwatRope::CreateSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x724060` |
| **Signature** | `CTask * CreateSubTask(CTaskComplexUseSwatRope * this, int iSubTaskType, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexUseSwatRope` |
| **Class** | `CTaskComplexUseSwatRope` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 61 |
| **Body Range** | `0x724060` .. `0x724153` |

## Function Metadata

**Comment:**

TaskEmergencyServices.cpp:1569
DWARF DIE: f6ebe7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * CreateSubTask(CTaskComplexUseSwatRope * this, int iSubTaskType, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x724060
 * Qualified namespace: CTaskComplexUseSwatRope
 * Class / struct (namespace): CTaskComplexUseSwatRope
 * Signature: CTask * CreateSubTask(CTaskComplexUseSwatRope * this, int iSubTaskType, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskSimple @ 0x32b7f0 | CTaskSimple
 * CALLEE: CTaskSimpleRunAnim @ 0x328580 | CTaskSimpleRunAnim
 * TYPE: int | int
 * TYPE: CPed * | CPed
 * TYPE: CTaskComplexUseSwatRope * | CTaskComplexUseSwatRope
 * TYPE: undefined1 * | undefined1
 * TYPE: /DWARF/Entity.h/CEntity/CFlags
pack()
Structure CFlags {
   0   uint32:1(0)   1   bUsesCollision   " | /DWARF/Entity.h/CEntity/CFlags
pack()
Structure CFlags {
   0   uint32:1(0)   1   bUsesCollision   ""
   0   uint32:1(1)   1   bCollisionProcessed   ""
   0   uint32:1(2)   1   bIsStatic   ""
   0   uint32:1(3)   1   bHasContacted   ""
   0   uint32:1(4)   1   bIsStuck   ""
   0   uint32:1(5)   1   bIsInSafePosition   ""
   0   uint32:1(6)   1   bWasPostponed   ""
   0   uint32:1(7)   1   bIsVisible   ""
   1   uint32:1(0)   1   bIsBIGBuilding   ""
   1   uint32:1(1)   1   bRenderDamaged   ""
   1   uint32:1(2)   1   bStreamingDontDelete   ""
   1   uint32:1(3)   1   bRemoveFromWorld   ""
   1   uint32:1(4)   1   bHasHitWall   ""
   1   uint32:1(5)   1   bImBeingRendered   ""
   1   uint32:1(6)   1   bDrawLast   ""
   1   uint32:1(7)   1   bDistanceFade   ""
   2   uint32:1(0)   1   bDontCastShadowsOn   ""
   2   uint32:1(1)   1   bOffscreen   ""
   2   uint32:1(2)   1   bIsStaticWaitingForCollision   ""
   2   uint32:1(3)   1   bDontStream   ""
   2   uint32:1(4)   1   bUnderwater   ""
   2   uint32:1(5)   1   bHasPreRenderEffects   ""
   2   uint32:1(6)   1   bIsTempBuilding   ""
   2   uint32:1(7)   1   bDontUpdateHierarchy   ""
   3   uint32:1(0)   1   bHasRoadsignText   ""
   3   uint32:1(1)   1   bDisplayedSuperLowLOD   ""
   3   uint32:1(2)   1   bIsProcObject   ""
   3   uint32:1(3)   1   bBackfaceCulled   ""
   3   uint32:1(4)   1   bLightObject   ""
   3   uint32:1(5)   1   bUnimportantStream   ""
   3   uint32:1(6)   1   bTunnel   ""
   3   uint32:1(7)   1   bTunnelTransition   ""
   4   uint32   4   bdummy   ""
}
Length: 8 Alignment: 4
 * TYPE: CTask * | CTask
 * TYPE: CTaskSimpleRunAnim * | CTaskSimpleRunAnim
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WARNING: Struct "CTaskSimpleRunAnim": ignoring overlapping field "m_animGroup" */
/* TaskEmergencyServices.cpp:1569
   DWARF DIE: f6ebe7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * CreateSubTask(CTaskComplexUseSwatRope * this, int iSubTaskType,
   CPed * pPed) */

CTask * __thiscall
CTaskComplexUseSwatRope::CreateSubTask(CTaskComplexUseSwatRope *this,int iSubTaskType,CPed *pPed)

{
  CTask *this_00;
  CTaskSimpleRunAnim *this_01;
  undefined1 *puVar1;
  CFlags CVar2;
  
                    /* Unresolved local var: CTask * pSubTask@[???] */
  if (iSubTaskType < 0x1a7) {
    if (iSubTaskType != 200) {
      if (iSubTaskType != 0xca) {
        return (CTask *)0x0;
      }
      this_00 = CTask::operator_new(0x20);
                    /* Begin: inline void CTaskSimplePause(CTaskSimplePause * this, int iPauseTime)
                        */
      CTaskSimple::CTaskSimple((CTaskSimple *)this_00);
                    /* Begin: inline void CTaskTimer(CTaskTimer * this) */
      *(undefined2 *)&this_00[1].m_pParent = 0;
      ((CTask *)&this_00[1]._vptr_CTask)->_vptr_CTask = (_func_int **)0x0;
      ((CTask *)&this_00->_vptr_CTask)->_vptr_CTask = (_func_int **)&PTR__CTask_0092bf60;
      *(undefined4 *)((long)&this_00[1].m_pParent + 4) = 100000;
      return this_00;
    }
    this_01 = CTask::operator_new(0x10);
                    /* Begin: inline void CTaskSimpleNone(CTaskSimpleNone * this) */
    CTaskSimple::CTaskSimple((CTaskSimple *)this_01);
    puVar1 = &CTaskSimpleNone::vtable;
  }
  else {
    if (iSubTaskType == 0x516) {
                    /* Begin: inline void SetUsesCollision(CEntity * this, bool bUsesCollision) */
      CVar2 = (pPed->super_CPhysical).super_CEntity.m_nFlags;
                    /* Begin: inline void SetMoveSpeed(CPhysical * this, CVector * vecMoveSpeed) */
      (pPed->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x = 0.0;
      (pPed->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y = 0.0;
      (pPed->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z = 0.0;
      (pPed->super_CPhysical).super_CEntity.m_nFlags = (CFlags)((ulong)CVar2 | 1);
      return (CTask *)0x0;
    }
    if (iSubTaskType != 0x1a7) {
      return (CTask *)0x0;
    }
    this_01 = CTask::operator_new(0x30);
                    /* Begin: inline void CTaskSimpleAbseil(CTaskSimpleAbseil * this) */
    CTaskSimpleRunAnim::CTaskSimpleRunAnim
              (this_01,ANIM_STD_PED,ANIM_STD_ABSEIL,4.0,0x1a7,"Abseil",false);
    puVar1 = &CTaskSimpleAbseil::vtable;
  }
  (this_01->super_CTaskSimpleAnim).super_CTaskSimple.super_CTask._vptr_CTask =
       (_func_int **)(puVar1 + 0x10);
  return (CTask *)this_01;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x724074` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x4008, 4), (const, 0x1a7, 4)` | Signed integer less-than (<) |
| 1 | `0x724074` | **CBRANCH** | `` | `(ram, 0x7240c0, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 2 | `0x724078` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0xc8, 4)` | Integer inequality comparison (!=) |
| 3 | `0x72407c` | **CBRANCH** | `` | `(ram, 0x724108, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4 | `0x724080` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0xca, 4)` | Integer inequality comparison (!=) |
| 5 | `0x724084` | **CBRANCH** | `` | `(ram, 0x724144, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 6 | `0x72408c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x20, 8)` | Direct function call |
| 7 | `0x724094` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x100001cd, 8)` | Direct function call |
| 8 | `0x724094` | **CAST** | `(unique, 0x100001cd, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 9 | `0x7240a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001d5, 8), (const, 0x0, 2)` | Store value to memory address |
| 10 | `0x7240a8` | **PTRADD** | `(unique, 0x1000005c, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x7240a8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000005c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x7240a8` | **CAST** | `(unique, 0x100001d5, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 13 | `0x7240b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000ed, 8), (const, 0x0, 8)` | Store value to memory address |
| 14 | `0x7240b0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x7240b0` | **PTRSUB** | `(unique, 0x100001dd, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x7240b0` | **PTRSUB** | `(unique, 0x100000ed, 8)` | `(unique, 0x10000074, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x7240b0` | **CAST** | `(unique, 0x10000074, 8)` | `(unique, 0x100001dd, 8)` | Type cast without changing bit representation |
| 18 | `0x7240b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000f5, 8), (unique, 0x100001ed, 8)` | Store value to memory address |
| 19 | `0x7240b4` | **PTRSUB** | `(unique, 0x10000054, 8)` | `(const, 0x0, 8), (const, 0x92bf60, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x7240b4` | **PTRSUB** | `(unique, 0x100001e5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x7240b4` | **PTRSUB** | `(unique, 0x100000f5, 8)` | `(unique, 0x1000007c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x7240b4` | **CAST** | `(unique, 0x1000007c, 8)` | `(unique, 0x100001e5, 8)` | Type cast without changing bit representation |
| 23 | `0x7240b4` | **CAST** | `(unique, 0x100001ed, 8)` | `(unique, 0x10000054, 8)` | Type cast without changing bit representation |
| 24 | `0x7240b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x186a0, 4)` | Store value to memory address |
| 25 | `0x7240b8` | **PTRADD** | `(unique, 0x10000084, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x7240b8` | **PTRSUB** | `(unique, 0x1000008c, 8)` | `(unique, 0x10000084, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x7240b8` | **INT_ADD** | `(unique, 0x100001fd, 8)` | `(unique, 0x100001f5, 8), (const, 0x4, 8)` | Integer addition |
| 28 | `0x7240b8` | **CAST** | `(unique, 0x100001f5, 8)` | `(unique, 0x1000008c, 8)` | Type cast without changing bit representation |
| 29 | `0x7240b8` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100001fd, 8)` | Type cast without changing bit representation |
| 30 | `0x7240c0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x516, 4)` | Integer equality comparison (==) |
| 31 | `0x7240c4` | **CBRANCH** | `` | `(ram, 0x72412c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 32 | `0x7240c8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x1a7, 4)` | Integer inequality comparison (!=) |
| 33 | `0x7240cc` | **CBRANCH** | `` | `(ram, 0x724144, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 34 | `0x7240d4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x30, 8)` | Direct function call |
| 35 | `0x7240f8` | **CALL** | `` | `(ram, 0x328580, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0...` | Direct function call |
| 36 | `0x7240f8` | **COPY** | `(unique, 0x1000004c, 8)` | `(const, 0x85caeb, 8)` | Direct copy/assignment of a value |
| 37 | `0x724100` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0x931840, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x724104` | **BRANCH** | `` | `(ram, 0x724120, 1)` | Unconditional jump to target address |
| 39 | `0x72410c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x10, 8)` | Direct function call |
| 40 | `0x724114` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x10000205, 8)` | Direct function call |
| 41 | `0x724114` | **CAST** | `(unique, 0x10000205, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 42 | `0x72411c` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0x932820, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x724120` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 44 | `0x724120` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x724120` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x724124` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000016d, 8), (unique, 0x1000020d, 8)` | Store value to memory address |
| 47 | `0x724124` | **PTRSUB** | `(unique, 0x1000009c, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x724124` | **PTRSUB** | `(unique, 0x100000fd, 8)` | `(unique, 0x1000009c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x724124` | **PTRSUB** | `(unique, 0x10000145, 8)` | `(unique, 0x100000fd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x724124` | **PTRSUB** | `(unique, 0x1000016d, 8)` | `(unique, 0x10000145, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x724124` | **CAST** | `(unique, 0x1000020d, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 52 | `0x72412c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 53 | `0x72412c` | **PTRSUB** | `(unique, 0x100000a4, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x72412c` | **PTRSUB** | `(unique, 0x10000105, 8)` | `(unique, 0x100000a4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x72412c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000105, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x724134` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000115, 8), (const, 0x0, 4)` | Store value to memory address |
| 57 | `0x724134` | **PTRSUB** | `(unique, 0x100000b4, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x724134` | **PTRSUB** | `(unique, 0x100000c4, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x724134` | **PTRSUB** | `(unique, 0x10000115, 8)` | `(unique, 0x100000c4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x724134` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000b4, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x724138` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000195, 8), (const, 0x0, 4)` | Store value to memory address |
| 62 | `0x724138` | **PTRSUB** | `(unique, 0x1000017d, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x724138` | **PTRSUB** | `(unique, 0x10000185, 8)` | `(unique, 0x1000017d, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x724138` | **PTRSUB** | `(unique, 0x1000018d, 8)` | `(unique, 0x10000185, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x724138` | **PTRSUB** | `(unique, 0x10000195, 8)` | `(unique, 0x1000018d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x724138` | **PTRSUB** | `(unique, 0x1000019d, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x724138` | **PTRSUB** | `(unique, 0x100001a5, 8)` | `(unique, 0x1000019d, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x724138` | **PTRSUB** | `(unique, 0x100001ad, 8)` | `(unique, 0x100001a5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x724138` | **PTRSUB** | `(unique, 0x100001b5, 8)` | `(unique, 0x100001ad, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x724138` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001b5, 8), (const, 0x0, 4)` | Store value to memory address |
| 71 | `0x72413c` | **INT_OR** | `(register, 0x4040, 8)` | `(unique, 0x100001bd, 8), (const, 0x1, 8)` | Bitwise OR |
| 72 | `0x72413c` | **CAST** | `(unique, 0x100001bd, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 73 | `0x724140` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100001c5, 8)` | Store value to memory address |
| 74 | `0x724140` | **PTRSUB** | `(unique, 0x100000dc, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x724140` | **PTRSUB** | `(unique, 0x10000135, 8)` | `(unique, 0x100000dc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x724140` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000135, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x724140` | **CAST** | `(unique, 0x100001c5, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 78 | `0x724148` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 79 | `0x724148` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 80 | `0x724148` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 81 | `0x724148` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 82 | `0x724148` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 83 | `0x724150` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000215, 8)` | Return from current function |
| 84 | `0x724150` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 85 | `0x724150` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 86 | `0x724150` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 87 | `0x724150` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 88 | `0x724150` | **CAST** | `(unique, 0x10000215, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALL | Direct function call |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ADD | Integer addition |
| INT_EQUAL | Integer equality comparison (==) |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| LOAD | Load value from memory address |
| INT_OR | Bitwise OR |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iSubTaskType | (register, 0x4008, 4) | ? | — | 29 | 133 | 104 |
| pPed | (register, 0x4010, 8) | ? | — | 482 | 514 | 32 |
| this | (register, 0x4000, 8) | ? | — | — | — | — |
| puVar1 | (register, 0x4040, 8) | ? | — | 110 | 368 | 258 |
| puVar1 | (register, 0x4040, 8) | ? | — | 106 | 368 | 262 |
| puVar1 | (register, 0x4040, 8) | ? | — | 169 | 368 | 199 |
| CVar2 | (register, 0x4040, 8) | ? | — | 172 | 519 | 347 |
| this_00 | (register, 0x4000, 8) | ? | — | 56 | 521 | 465 |
| this_01 | (register, 0x4000, 8) | ? | — | 100 | 528 | 428 |
| this_01 | (register, 0x4000, 8) | ? | — | 144 | 380 | 236 |
| this_01 | (register, 0x4098, 8) | ? | — | 92 | 481 | 389 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| iSubTaskType | int | 1 |
| pPed | CPed * | 1 |
| this | CTaskComplexUseSwatRope * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CTaskComplexUseSwatRope * | (register, 0x4000, 8) |
| this_00 | CTask * | (register, 0x4000, 8) |
| this_01 | CTaskSimpleRunAnim * | (register, 0x4000, 8) |
| this_01 | CTaskSimpleRunAnim * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| puVar1 | (register, 0x4040, 8) | 0x724120 | PTRADD@0x724120 |
| this_01 | (register, 0x4098, 8) | 0x724120 | PTRSUB@0x724124, COPY@0x724148 |

### SSA Def-Use Graph

Nodes: 11 | Edges: 34

## Decompiler AST

Nodes: 191 | Edges: 190

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x724060 | — |
| block_1 | BlockNode | B1 | 0x7240c0 | — |
| block_2 | BlockNode | B2 | 0x72412c | — |
| block_3 | BlockNode | B3 | 0x7240c8 | — |
| block_4 | BlockNode | B4 | 0x724144 | — |
| block_5 | BlockNode | B5 | 0x7240d0 | — |
| block_6 | BlockNode | B6 | 0x724078 | — |
| block_7 | BlockNode | B7 | 0x724080 | — |
| block_8 | BlockNode | B8 | 0x724088 | — |
| block_9 | BlockNode | B9 | 0x724144 | — |
| block_10 | BlockNode | B10 | 0x724108 | — |
| block_11 | BlockNode | B11 | 0x724120 | — |
| stmt_0 | StmtNode | assignment | 0x724074 | 0 |
| expr_1 | ExprNode | (unique, 0x2800, 1) (register, 0x4008, 4), (const, 0x1a7, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x724074 | 1 |
| expr_3 | ExprNode | None (ram, 0x7240c0, 1), (unique, 0x2800, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x724078 | 2 |
| expr_5 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0xc8, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x72407c | 3 |
| expr_7 | ExprNode | None (ram, 0x724108, 1), (register, 0x108, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x724080 | 4 |
| expr_9 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0xca, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x724084 | 5 |
| expr_11 | ExprNode | None (ram, 0x724144, 1), (register, 0x108, 1) | — | — |
| stmt_12 | StmtNode | call | 0x72408c | 6 |
| expr_13 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x20, 8) | — | — |
| stmt_14 | StmtNode | call | 0x724094 | 7 |
| expr_15 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x100001cd, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x724094 | 8 |
| expr_17 | ExprNode | (unique, 0x100001cd, 8) (register, 0x4000, 8) | — | — |
| stmt_18 | StmtNode | store | 0x7240a8 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001d5, 8), (const, 0x0, 2) | — | — |
| stmt_20 | StmtNode | assignment | 0x7240a8 | 10 |
| expr_21 | ExprNode | (unique, 0x1000005c, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7240a8 | 11 |
| expr_23 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000005c, 8), (const, 0x8, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7240a8 | 12 |
| expr_25 | ExprNode | (unique, 0x100001d5, 8) (unique, 0xbe00, 8) | — | — |
| stmt_26 | StmtNode | store | 0x7240b0 | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000ed, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7240b0 | 14 |
| expr_29 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7240b0 | 15 |
| expr_31 | ExprNode | (unique, 0x100001dd, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x7240b0 | 16 |
| expr_33 | ExprNode | (unique, 0x100000ed, 8) (unique, 0x10000074, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7240b0 | 17 |
| expr_35 | ExprNode | (unique, 0x10000074, 8) (unique, 0x100001dd, 8) | — | — |
| stmt_36 | StmtNode | store | 0x7240b4 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000f5, 8), (unique, 0x100001ed, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7240b4 | 19 |
| expr_39 | ExprNode | (unique, 0x10000054, 8) (const, 0x0, 8), (const, 0x92bf60, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x7240b4 | 20 |
| expr_41 | ExprNode | (unique, 0x100001e5, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x7240b4 | 21 |
| expr_43 | ExprNode | (unique, 0x100000f5, 8) (unique, 0x1000007c, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x7240b4 | 22 |
| expr_45 | ExprNode | (unique, 0x1000007c, 8) (unique, 0x100001e5, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x7240b4 | 23 |
| expr_47 | ExprNode | (unique, 0x100001ed, 8) (unique, 0x10000054, 8) | — | — |
| stmt_48 | StmtNode | store | 0x7240b8 | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x186a0, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x7240b8 | 25 |
| expr_51 | ExprNode | (unique, 0x10000084, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x7240b8 | 26 |
| expr_53 | ExprNode | (unique, 0x1000008c, 8) (unique, 0x10000084, 8), (const, 0x8, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x7240b8 | 27 |
| expr_55 | ExprNode | (unique, 0x100001fd, 8) (unique, 0x100001f5, 8), (const, 0x4, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x7240b8 | 28 |
| expr_57 | ExprNode | (unique, 0x100001f5, 8) (unique, 0x1000008c, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x7240b8 | 29 |
| expr_59 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001fd, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x7240c0 | 30 |
| expr_61 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x516, 4) | — | — |
| stmt_62 | StmtNode | branch | 0x7240c4 | 31 |
| expr_63 | ExprNode | None (ram, 0x72412c, 1), (register, 0x108, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x7240c8 | 32 |
| expr_65 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x1a7, 4) | — | — |
| stmt_66 | StmtNode | branch | 0x7240cc | 33 |
| expr_67 | ExprNode | None (ram, 0x724144, 1), (register, 0x108, 1) | — | — |
| stmt_68 | StmtNode | call | 0x7240d4 | 34 |
| expr_69 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x30, 8) | — | — |
| stmt_70 | StmtNode | call | 0x7240f8 | 35 |
| expr_71 | ExprNode | None (ram, 0x328580, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0x98... | — | — |
| stmt_72 | StmtNode | assignment | 0x7240f8 | 36 |
| expr_73 | ExprNode | (unique, 0x1000004c, 8) (const, 0x85caeb, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x724100 | 37 |
| expr_75 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8), (const, 0x931840, 8) | — | — |
| stmt_76 | StmtNode | branch | 0x724104 | 38 |
| expr_77 | ExprNode | None (ram, 0x724120, 1) | — | — |
| stmt_78 | StmtNode | call | 0x72410c | 39 |
| expr_79 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x10, 8) | — | — |
| stmt_80 | StmtNode | call | 0x724114 | 40 |
| expr_81 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x10000205, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x724114 | 41 |
| expr_83 | ExprNode | (unique, 0x10000205, 8) (register, 0x4000, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x72411c | 42 |
| expr_85 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8), (const, 0x932820, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x724120 | 43 |
| expr_87 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x10, 8), (const, 0x1, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x724120 | 44 |
| expr_89 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x724120 | 45 |
| expr_91 | ExprNode | (register, 0x4098, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_92 | StmtNode | store | 0x724124 | 46 |
| expr_93 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000016d, 8), (unique, 0x1000020d, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x724124 | 47 |
| expr_95 | ExprNode | (unique, 0x1000009c, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x724124 | 48 |
| expr_97 | ExprNode | (unique, 0x100000fd, 8) (unique, 0x1000009c, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x724124 | 49 |
| expr_99 | ExprNode | (unique, 0x10000145, 8) (unique, 0x100000fd, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x724124 | 50 |
| expr_101 | ExprNode | (unique, 0x1000016d, 8) (unique, 0x10000145, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x724124 | 51 |
| expr_103 | ExprNode | (unique, 0x1000020d, 8) (unique, 0x23700, 8) | — | — |
| stmt_104 | StmtNode | load | 0x72412c | 52 |
| expr_105 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x72412c | 53 |
| expr_107 | ExprNode | (unique, 0x100000a4, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x72412c | 54 |
| expr_109 | ExprNode | (unique, 0x10000105, 8) (unique, 0x100000a4, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x72412c | 55 |
| expr_111 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000105, 8), (const, 0x28, 8) | — | — |
| stmt_112 | StmtNode | store | 0x724134 | 56 |
| expr_113 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000115, 8), (const, 0x0, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x724134 | 57 |
| expr_115 | ExprNode | (unique, 0x100000b4, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x724134 | 58 |
| expr_117 | ExprNode | (unique, 0x100000c4, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x724134 | 59 |
| expr_119 | ExprNode | (unique, 0x10000115, 8) (unique, 0x100000c4, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x724134 | 60 |
| expr_121 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000b4, 8), (const, 0x68, 8) | — | — |
| stmt_122 | StmtNode | store | 0x724138 | 61 |
| expr_123 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000195, 8), (const, 0x0, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x724138 | 62 |
| expr_125 | ExprNode | (unique, 0x1000017d, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x724138 | 63 |
| expr_127 | ExprNode | (unique, 0x10000185, 8) (unique, 0x1000017d, 8), (const, 0x68, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x724138 | 64 |
| expr_129 | ExprNode | (unique, 0x1000018d, 8) (unique, 0x10000185, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x724138 | 65 |
| expr_131 | ExprNode | (unique, 0x10000195, 8) (unique, 0x1000018d, 8), (const, 0x4, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x724138 | 66 |
| expr_133 | ExprNode | (unique, 0x1000019d, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x724138 | 67 |
| expr_135 | ExprNode | (unique, 0x100001a5, 8) (unique, 0x1000019d, 8), (const, 0x68, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x724138 | 68 |
| expr_137 | ExprNode | (unique, 0x100001ad, 8) (unique, 0x100001a5, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x724138 | 69 |
| expr_139 | ExprNode | (unique, 0x100001b5, 8) (unique, 0x100001ad, 8), (const, 0x8, 8) | — | — |
| stmt_140 | StmtNode | store | 0x724138 | 70 |
| expr_141 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001b5, 8), (const, 0x0, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x72413c | 71 |
| expr_143 | ExprNode | (register, 0x4040, 8) (unique, 0x100001bd, 8), (const, 0x1, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x72413c | 72 |
| expr_145 | ExprNode | (unique, 0x100001bd, 8) (register, 0x4040, 8) | — | — |
| stmt_146 | StmtNode | store | 0x724140 | 73 |
| expr_147 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100001c5, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x724140 | 74 |
| expr_149 | ExprNode | (unique, 0x100000dc, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x724140 | 75 |
| expr_151 | ExprNode | (unique, 0x10000135, 8) (unique, 0x100000dc, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x724140 | 76 |
| expr_153 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000135, 8), (const, 0x28, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x724140 | 77 |
| expr_155 | ExprNode | (unique, 0x100001c5, 8) (register, 0x4040, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x724148 | 78 |
| expr_157 | ExprNode | (register, 0x4000, 8) (register, 0x4098, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x724148 | 79 |
| expr_159 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x724148 | 80 |
| expr_161 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x724148 | 81 |
| expr_163 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x724148 | 82 |
| expr_165 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | return | 0x724150 | 83 |
| expr_167 | ExprNode | None (const, 0x0, 8), (unique, 0x10000215, 8) | — | — |
| stmt_168 | StmtNode | return | 0x724150 | 84 |
| expr_169 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_170 | StmtNode | return | 0x724150 | 85 |
| expr_171 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_172 | StmtNode | return | 0x724150 | 86 |
| expr_173 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_174 | StmtNode | return | 0x724150 | 87 |
| expr_175 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x724150 | 88 |
| expr_177 | ExprNode | (unique, 0x10000215, 8) (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x724074 | (unique, 0x2800, 1) = int_sless((register, 0x4008, 4), (const, 0x1a7, 4)) | (unique, 0x2800, 1) | (register, 0x4008, 4), (const, 0x1a7, 4) | inferred |
| 1 | 0x724074 | if ((unique, 0x2800, 1)) goto (ram, 0x7240c0, 1) |  | (ram, 0x7240c0, 1), (unique, 0x2800, 1) | inferred |
| 2 | 0x724078 | (register, 0x108, 1) = int_notequal((register, 0x4008, 4), (const, 0xc8, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0xc8, 4) | inferred |
| 3 | 0x72407c | if ((register, 0x108, 1)) goto (ram, 0x724108, 1) |  | (ram, 0x724108, 1), (register, 0x108, 1) | inferred |
| 4 | 0x724080 | (register, 0x108, 1) = int_notequal((register, 0x4008, 4), (const, 0xca, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0xca, 4) | inferred |
| 5 | 0x724084 | if ((register, 0x108, 1)) goto (ram, 0x724144, 1) |  | (ram, 0x724144, 1), (register, 0x108, 1) | inferred |
| 6 | 0x72408c | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x20, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x20, 8) | inferred |
| 7 | 0x724094 | (ram, 0x32b7f0, 8)((unique, 0x100001cd, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x100001cd, 8) | inferred |
| 8 | 0x724094 | (unique, 0x100001cd, 8) = cast((register, 0x4000, 8)) | (unique, 0x100001cd, 8) | (register, 0x4000, 8) | inferred |
| 9 | 0x7240a8 | *((unique, 0x100001d5, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x100001d5, 8), (const, 0x0, 2) | exact |
| 10 | 0x7240a8 | (unique, 0x1000005c, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x1000005c, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 11 | 0x7240a8 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000005c, 8), (const, 0x8, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000005c, 8), (const, 0x8, 8) | inferred |
| 12 | 0x7240a8 | (unique, 0x100001d5, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x100001d5, 8) | (unique, 0xbe00, 8) | inferred |
| 13 | 0x7240b0 | *((unique, 0x100000ed, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100000ed, 8), (const, 0x0, 8) | exact |
| 14 | 0x7240b0 | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 15 | 0x7240b0 | (unique, 0x100001dd, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100001dd, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 16 | 0x7240b0 | (unique, 0x100000ed, 8) = ptrsub((unique, 0x10000074, 8), (const, 0x0, 8)) | (unique, 0x100000ed, 8) | (unique, 0x10000074, 8), (const, 0x0, 8) | inferred |
| 17 | 0x7240b0 | (unique, 0x10000074, 8) = cast((unique, 0x100001dd, 8)) | (unique, 0x10000074, 8) | (unique, 0x100001dd, 8) | inferred |
| 18 | 0x7240b4 | *((unique, 0x100000f5, 8)) = (unique, 0x100001ed, 8) |  | (const, 0x1b1, 4), (unique, 0x100000f5, 8), (unique, 0x100001ed, 8) | exact |
| 19 | 0x7240b4 | (unique, 0x10000054, 8) = ptrsub((const, 0x0, 8), (const, 0x92bf60, 8)) | (unique, 0x10000054, 8) | (const, 0x0, 8), (const, 0x92bf60, 8) | inferred |
| 20 | 0x7240b4 | (unique, 0x100001e5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001e5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 21 | 0x7240b4 | (unique, 0x100000f5, 8) = ptrsub((unique, 0x1000007c, 8), (const, 0x0, 8)) | (unique, 0x100000f5, 8) | (unique, 0x1000007c, 8), (const, 0x0, 8) | inferred |
| 22 | 0x7240b4 | (unique, 0x1000007c, 8) = cast((unique, 0x100001e5, 8)) | (unique, 0x1000007c, 8) | (unique, 0x100001e5, 8) | inferred |
| 23 | 0x7240b4 | (unique, 0x100001ed, 8) = cast((unique, 0x10000054, 8)) | (unique, 0x100001ed, 8) | (unique, 0x10000054, 8) | inferred |
| 24 | 0x7240b8 | *((unique, 0xc000, 8)) = (const, 0x186a0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x186a0, 4) | exact |
| 25 | 0x7240b8 | (unique, 0x10000084, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000084, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 26 | 0x7240b8 | (unique, 0x1000008c, 8) = ptrsub((unique, 0x10000084, 8), (const, 0x8, 8)) | (unique, 0x1000008c, 8) | (unique, 0x10000084, 8), (const, 0x8, 8) | inferred |
| 27 | 0x7240b8 | (unique, 0x100001fd, 8) = (unique, 0x100001f5, 8) + (const, 0x4, 8) | (unique, 0x100001fd, 8) | (unique, 0x100001f5, 8), (const, 0x4, 8) | exact |
| 28 | 0x7240b8 | (unique, 0x100001f5, 8) = cast((unique, 0x1000008c, 8)) | (unique, 0x100001f5, 8) | (unique, 0x1000008c, 8) | inferred |
| 29 | 0x7240b8 | (unique, 0xc000, 8) = cast((unique, 0x100001fd, 8)) | (unique, 0xc000, 8) | (unique, 0x100001fd, 8) | inferred |
| 30 | 0x7240c0 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x516, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x516, 4) | inferred |
| 31 | 0x7240c4 | if ((register, 0x108, 1)) goto (ram, 0x72412c, 1) |  | (ram, 0x72412c, 1), (register, 0x108, 1) | inferred |
| 32 | 0x7240c8 | (register, 0x108, 1) = int_notequal((register, 0x4008, 4), (const, 0x1a7, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x1a7, 4) | inferred |
| 33 | 0x7240cc | if ((register, 0x108, 1)) goto (ram, 0x724144, 1) |  | (ram, 0x724144, 1), (register, 0x108, 1) | inferred |
| 34 | 0x7240d4 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x30, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x30, 8) | inferred |
| 35 | 0x7240f8 | (ram, 0x328580, 8)((register, 0x4000, 8), (const, 0x0, 4), (const, 0x98, 4), (const, 0x40800000, 4), (const, 0x1a7, 4), (unique, 0x1000004c, 8), (const, 0x0, 1)) |  | (ram, 0x328580, 8), (register, 0x4000, 8), (const, 0x0, 4), (const,... | inferred |
| 36 | 0x7240f8 | (unique, 0x1000004c, 8) = copy((const, 0x85caeb, 8)) | (unique, 0x1000004c, 8) | (const, 0x85caeb, 8) | inferred |
| 37 | 0x724100 | (register, 0x4040, 8) = ptrsub((const, 0x0, 8), (const, 0x931840, 8)) | (register, 0x4040, 8) | (const, 0x0, 8), (const, 0x931840, 8) | inferred |
| 38 | 0x724104 | branch((ram, 0x724120, 1)) |  | (ram, 0x724120, 1) | inferred |
| 39 | 0x72410c | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x10, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x10, 8) | inferred |
| 40 | 0x724114 | (ram, 0x32b7f0, 8)((unique, 0x10000205, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x10000205, 8) | inferred |
| 41 | 0x724114 | (unique, 0x10000205, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000205, 8) | (register, 0x4000, 8) | inferred |
| 42 | 0x72411c | (register, 0x4040, 8) = ptrsub((const, 0x0, 8), (const, 0x932820, 8)) | (register, 0x4040, 8) | (const, 0x0, 8), (const, 0x932820, 8) | inferred |
| 43 | 0x724120 | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (const, 0x10, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x10, 8), (const, 0x1, 8) | inferred |
| 44 | 0x724120 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 45 | 0x724120 | (register, 0x4098, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4098, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 46 | 0x724124 | *((unique, 0x1000016d, 8)) = (unique, 0x1000020d, 8) |  | (const, 0x1b1, 4), (unique, 0x1000016d, 8), (unique, 0x1000020d, 8) | exact |
| 47 | 0x724124 | (unique, 0x1000009c, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x1000009c, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 48 | 0x724124 | (unique, 0x100000fd, 8) = ptrsub((unique, 0x1000009c, 8), (const, 0x0, 8)) | (unique, 0x100000fd, 8) | (unique, 0x1000009c, 8), (const, 0x0, 8) | inferred |
| 49 | 0x724124 | (unique, 0x10000145, 8) = ptrsub((unique, 0x100000fd, 8), (const, 0x0, 8)) | (unique, 0x10000145, 8) | (unique, 0x100000fd, 8), (const, 0x0, 8) | inferred |
| 50 | 0x724124 | (unique, 0x1000016d, 8) = ptrsub((unique, 0x10000145, 8), (const, 0x0, 8)) | (unique, 0x1000016d, 8) | (unique, 0x10000145, 8), (const, 0x0, 8) | inferred |
| 51 | 0x724124 | (unique, 0x1000020d, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000020d, 8) | (unique, 0x23700, 8) | inferred |
| 52 | 0x72412c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 53 | 0x72412c | (unique, 0x100000a4, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100000a4, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 54 | 0x72412c | (unique, 0x10000105, 8) = ptrsub((unique, 0x100000a4, 8), (const, 0x0, 8)) | (unique, 0x10000105, 8) | (unique, 0x100000a4, 8), (const, 0x0, 8) | inferred |
| 55 | 0x72412c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000105, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x10000105, 8), (const, 0x28, 8) | inferred |
| 56 | 0x724134 | *((unique, 0x10000115, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000115, 8), (const, 0x0, 4) | exact |
| 57 | 0x724134 | (unique, 0x100000b4, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100000b4, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 58 | 0x724134 | (unique, 0x100000c4, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100000c4, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 59 | 0x724134 | (unique, 0x10000115, 8) = ptrsub((unique, 0x100000c4, 8), (const, 0x0, 8)) | (unique, 0x10000115, 8) | (unique, 0x100000c4, 8), (const, 0x0, 8) | inferred |
| 60 | 0x724134 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000b4, 8), (const, 0x68, 8)) | (unique, 0xc000, 8) | (unique, 0x100000b4, 8), (const, 0x68, 8) | inferred |
| 61 | 0x724138 | *((unique, 0x10000195, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000195, 8), (const, 0x0, 4) | exact |
| 62 | 0x724138 | (unique, 0x1000017d, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x1000017d, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 63 | 0x724138 | (unique, 0x10000185, 8) = ptrsub((unique, 0x1000017d, 8), (const, 0x68, 8)) | (unique, 0x10000185, 8) | (unique, 0x1000017d, 8), (const, 0x68, 8) | inferred |
| 64 | 0x724138 | (unique, 0x1000018d, 8) = ptrsub((unique, 0x10000185, 8), (const, 0x0, 8)) | (unique, 0x1000018d, 8) | (unique, 0x10000185, 8), (const, 0x0, 8) | inferred |
| 65 | 0x724138 | (unique, 0x10000195, 8) = ptrsub((unique, 0x1000018d, 8), (const, 0x4, 8)) | (unique, 0x10000195, 8) | (unique, 0x1000018d, 8), (const, 0x4, 8) | inferred |
| 66 | 0x724138 | (unique, 0x1000019d, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x1000019d, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 67 | 0x724138 | (unique, 0x100001a5, 8) = ptrsub((unique, 0x1000019d, 8), (const, 0x68, 8)) | (unique, 0x100001a5, 8) | (unique, 0x1000019d, 8), (const, 0x68, 8) | inferred |
| 68 | 0x724138 | (unique, 0x100001ad, 8) = ptrsub((unique, 0x100001a5, 8), (const, 0x0, 8)) | (unique, 0x100001ad, 8) | (unique, 0x100001a5, 8), (const, 0x0, 8) | inferred |
| 69 | 0x724138 | (unique, 0x100001b5, 8) = ptrsub((unique, 0x100001ad, 8), (const, 0x8, 8)) | (unique, 0x100001b5, 8) | (unique, 0x100001ad, 8), (const, 0x8, 8) | inferred |
| 70 | 0x724138 | *((unique, 0x100001b5, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100001b5, 8), (const, 0x0, 4) | exact |
| 71 | 0x72413c | (register, 0x4040, 8) = int_or((unique, 0x100001bd, 8), (const, 0x1, 8)) | (register, 0x4040, 8) | (unique, 0x100001bd, 8), (const, 0x1, 8) | inferred |
| 72 | 0x72413c | (unique, 0x100001bd, 8) = cast((register, 0x4040, 8)) | (unique, 0x100001bd, 8) | (register, 0x4040, 8) | inferred |
| 73 | 0x724140 | *((unique, 0xc200, 8)) = (unique, 0x100001c5, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100001c5, 8) | exact |
| 74 | 0x724140 | (unique, 0x100000dc, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100000dc, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 75 | 0x724140 | (unique, 0x10000135, 8) = ptrsub((unique, 0x100000dc, 8), (const, 0x0, 8)) | (unique, 0x10000135, 8) | (unique, 0x100000dc, 8), (const, 0x0, 8) | inferred |
| 76 | 0x724140 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000135, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x10000135, 8), (const, 0x28, 8) | inferred |
| 77 | 0x724140 | (unique, 0x100001c5, 8) = cast((register, 0x4040, 8)) | (unique, 0x100001c5, 8) | (register, 0x4040, 8) | inferred |
| 78 | 0x724148 | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 79 | 0x724148 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 80 | 0x724148 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 81 | 0x724148 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 82 | 0x724148 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 83 | 0x724150 | return (unique, 0x10000215, 8) |  | (const, 0x0, 8), (unique, 0x10000215, 8) | inferred |
| 84 | 0x724150 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 85 | 0x724150 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 86 | 0x724150 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 87 | 0x724150 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 88 | 0x724150 | (unique, 0x10000215, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000215, 8) | (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x724060\n0x724074"]
    BB1["Block 1\n0x7240c0\n0x7240c4"]
    BB2["Block 2\n0x72412c\n0x724150"]
    BB3["Block 3\n0x7240c8\n0x7240cc"]
    BB4["Block 4\n0x724144\n0x724150"]
    BB5["Block 5\n0x7240d0\n0x724104"]
    BB6["Block 6\n0x724078\n0x72407c"]
    BB7["Block 7\n0x724080\n0x724084"]
    BB8["Block 8\n0x724088\n0x724150"]
    BB9["Block 9\n0x724144\n0x724150"]
    BB10["Block 10\n0x724108\n0x72411c"]
    BB11["Block 11\n0x724120\n0x724150"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB6
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB9
    BB5 -->|"fallthrough"| BB11
    BB6 -->|"branch false"| BB10
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB10 -->|"fallthrough"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x724060 | 0x724074 | 0 | 2 |
| 1 | 0x7240c0 | 0x7240c4 | 1 | 2 |
| 2 | 0x72412c | 0x724150 | 1 | 0 |
| 3 | 0x7240c8 | 0x7240cc | 1 | 2 |
| 4 | 0x724144 | 0x724150 | 1 | 0 |
| 5 | 0x7240d0 | 0x724104 | 1 | 1 |
| 6 | 0x724078 | 0x72407c | 1 | 2 |
| 7 | 0x724080 | 0x724084 | 1 | 2 |
| 8 | 0x724088 | 0x724150 | 1 | 0 |
| 9 | 0x724144 | 0x724150 | 1 | 0 |
| 10 | 0x724108 | 0x72411c | 1 | 1 |
| 11 | 0x724120 | 0x724150 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 11 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x724060\n0x724077"]
    BB1["Block 1\n0x724078\n0x72407f"]
    BB2["Block 2\n0x724080\n0x724087"]
    BB3["Block 3\n0x724088\n0x7240bf"]
    BB4["Block 4\n0x7240c0\n0x7240c7"]
    BB5["Block 5\n0x7240c8\n0x7240cf"]
    BB6["Block 6\n0x7240d0\n0x724107"]
    BB7["Block 7\n0x724108\n0x72411f"]
    BB8["Block 8\n0x724120\n0x72412b"]
    BB9["Block 9\n0x72412c\n0x724143"]
    BB10["Block 10\n0x724144\n0x724153"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB7
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB10
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB10
    BB4 -->|"CONDITIONAL JUMP"| BB9
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB10
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB8
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB10
    BB9 -->|"FALL THROUGH"| BB10
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x724060 | 0x724077 | 6 |
| 1 | 0x724078 | 0x72407f | 2 |
| 2 | 0x724080 | 0x724087 | 2 |
| 3 | 0x724088 | 0x7240bf | 14 |
| 4 | 0x7240c0 | 0x7240c7 | 2 |
| 5 | 0x7240c8 | 0x7240cf | 2 |
| 6 | 0x7240d0 | 0x724107 | 14 |
| 7 | 0x724108 | 0x72411f | 6 |
| 8 | 0x724120 | 0x72412b | 3 |
| 9 | 0x72412c | 0x724143 | 6 |
| 10 | 0x724144 | 0x724153 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 5 |
| 0 | 6 |
| 6 | 7 |
| 7 | 8 |
| 0 | 9 |
| 6 | 10 |
| 0 | 11 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | iSubTaskType | int |
| parameter | pPed | CPed * |
| parameter | this | CTaskComplexUseSwatRope * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| global_write | addr: (unique, 0x100001d5, 8) |
| global_write | addr: (unique, 0x100000ed, 8) |
| global_write | addr: (unique, 0x100000f5, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x328580, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| global_write | addr: (unique, 0x1000016d, 8) |
| global_write | addr: (unique, 0x10000115, 8) |
| global_write | addr: (unique, 0x10000195, 8) |
| global_write | addr: (unique, 0x100001b5, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x10000215 |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    CreateSubTask["CreateSubTask"]
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> CreateSubTask
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    CTaskSimple_callee["CTaskSimple"]
    CreateSubTask -->|"call"| CTaskSimple_callee
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    CTaskSimpleRunAnim_callee["CTaskSimpleRunAnim"]
    CreateSubTask -->|"call"| CTaskSimpleRunAnim_callee
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    CTaskSimple_callee["CTaskSimple"]
    CreateSubTask -->|"call"| CTaskSimple_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateNextSubTask` | `CTaskComplexUseSwatRope` | `0x724000` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `CTask` | `0x32c460` | `0x72408c` | No | Yes | operator_new |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x724094` | No | Yes | CTaskSimple |
| `operator_new` | `CTask` | `0x32c460` | `0x7240d4` | No | Yes | operator_new |
| `CTaskSimpleRunAnim` | `CTaskSimpleRunAnim` | `0x328580` | `0x7240f8` | No | Yes | CTaskSimpleRunAnim |
| `operator_new` | `CTask` | `0x32c460` | `0x72410c` | No | Yes | operator_new |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x724114` | No | Yes | CTaskSimple |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x881f68` | — | — | INDIRECTION | No | Yes |
| `0x8f7948` | — | — | DATA | No | Yes |
| `0x72404c` | CTaskComplexUseSwatRope::CreateNextSubTask | CTaskComplexUseSwatRope | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexUseSwatRope::CreateSubTask | CTaskComplexUseSwatRope | WRITE | Yes | Yes |

## Class Context: `CTaskComplexUseSwatRope`

```mermaid
classDiagram
    class CTaskComplexUseSwatRope {
        CTaskComplex super_CTaskComplex
        int m_iRopeID
        float m_fPositionAlongRope
        uint8:1 m_bAbseilingFromHeli
        CHeli * m_pHeli
        CTaskComplexUseSwatRope()
        CTaskComplexUseSwatRope()
        CTaskComplexUseSwatRope()
        CTaskComplexUseSwatRope()
        virtual ~CTaskComplexUseSwatRope()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9381f8`
