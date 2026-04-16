# Function: `ScriptTaskPickUpObject`

> **Qualified Name:** `CRunningScript::ScriptTaskPickUpObject`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4f8a3c` |
| **Signature** | `void ScriptTaskPickUpObject(CRunningScript * this, Int32 CurrCommand)` |
| **Return Type** | `void` |
| **Namespace** | `CRunningScript` |
| **Class** | `CRunningScript` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 157 |
| **Body Range** | `0x4f8a3c` .. `0x4f8caf` |

## Function Metadata

**Comment:**

script10.cpp:64
DWARF DIE: 61b7da
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ScriptTaskPickUpObject(CRunningScript * this, Int32 CurrCommand)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4f8a3c
 * Qualified namespace: CRunningScript
 * Class / struct (namespace): CRunningScript
 * Signature: void ScriptTaskPickUpObject(CRunningScript * this, Int32 CurrCommand)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: CollectParameters @ 0x324340 | CRunningScript
 * CALLEE: ReadTextLabelFromScript @ 0x32ebd0 | CRunningScript
 * CALLEE: strcmp @ 0x328660 | <EXTERNAL>
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskSimpleHoldEntity @ 0x3273f0 | CTaskSimpleHoldEntity
 * CALLEE: CTaskSimpleHoldEntity @ 0x31ad70 | CTaskSimpleHoldEntity
 * CALLEE: CTaskSimpleAffectSecondaryBehaviour @ 0x31dcb0 | CTaskSimpleAffectSecondaryBehaviour
 * CALLEE: AddTask @ 0x319f60 | CTaskComplexSequence
 * CALLEE: SetTaskSecondary @ 0x31dab0 | CTaskManager
 * CALLEE: GetVacantSlot @ 0x3197f0 | CPedScriptedTaskRecord
 * CALLEE: Set @ 0x31e540 | CPedScriptedTaskRecordData
 * CALLEE: __stack_chk_fail @ 0x323d00 | <EXTERNAL>
 * TYPE: long | long
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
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
 * TYPE: bool | bool
 * TYPE: int | int
 * TYPE: CTaskSimpleHoldEntity * | CTaskSimpleHoldEntity
 * TYPE: CTaskSimpleAffectSecondaryBehaviour * | CTaskSimpleAffectSecondaryBehaviour
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: CEntity * | CEntity
 * TYPE: CRunningScript * | CRunningScript
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* script10.cpp:64
   DWARF DIE: 61b7da
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ScriptTaskPickUpObject(CRunningScript * this, Int32 CurrCommand)
    */

void __thiscall CRunningScript::ScriptTaskPickUpObject(CRunningScript *this,Int32 CurrCommand)

{
  long lVar1;
  Int32 IVar2;
  Int32 IVar3;
  Int32 IVar4;
  Int32 IVar5;
  bool bVar6;
  int iVar7;
  CTaskSimpleHoldEntity *this_00;
  CTaskSimpleAffectSecondaryBehaviour *this_01;
  int32 nFlags;
  CEntity *pEntity;
  CPed *pPed;
  RwV3d local_a0;
  Char aCStack_90 [16];
  Char aCStack_80 [24];
  long local_68;
  
                    /* Unresolved local var: Char[24] AnimName@[DW_OP_breg31(sp): +32]
                       Unresolved local var: Char[16] AnimGroupName@[DW_OP_breg31(sp): +16]
                       Unresolved local var: int iPedID@[???]
                       Unresolved local var: AnimationId nAnimId@[???]
                       Unresolved local var: bool bUseBlankId@[???]
                       Unresolved local var: Int32 flags@[???]
                       Unresolved local var: CTask * pTaskSecond@[???]
                       Unresolved local var: CVector TempVec@[???]
                       Unresolved local var: CTask * pTask@[???]
                       Unresolved local var: CPed * pPed@[???]
                       Unresolved local var: CObject * pObj@[???]
                       Unresolved local var: float NewX@[???]
                       Unresolved local var: float NewY@[???]
                       Unresolved local var: float NewZ@[???]
                       Unresolved local var: uint8 nBone@[???]
                       Unresolved local var: uint8 nOrientateFlags@[???] */
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  CollectParameters(this,7);
  IVar5 = ScriptParams[6];
  IVar4 = ScriptParams[5];
  IVar2 = ScriptParams[0];
                    /* Begin: inline CObject * GetAt(CPool<CObject,_CCutsceneObject> * this, int32
                       index) */
                    /* Begin: inline CObjectPool * GetObjectPool(void) */
  if ((ScriptParams[1] < 0) ||
     ((uint)CPools::ms_pObjectPool->m_aFlags[(uint)ScriptParams[1] >> 8] !=
      (ScriptParams[1] & 0xffU))) {
    pEntity = (CEntity *)0x0;
  }
  else {
    pEntity = (CEntity *)(CPools::ms_pObjectPool->m_aStorage + ((uint)ScriptParams[1] >> 8));
  }
  local_a0.x = (RwReal)ScriptParams[2];
  local_a0.y = (RwReal)ScriptParams[3];
  local_a0.z = (RwReal)ScriptParams[4];
  ReadTextLabelFromScript(this,aCStack_80,'\x18');
  ReadTextLabelFromScript(this,aCStack_90,'\x10');
  iVar7 = strcmp((char *)aCStack_80,"NULL");
  if (iVar7 == 0) {
    bVar6 = true;
  }
  else {
    iVar7 = strcmp((char *)aCStack_90,"NULL");
    bVar6 = iVar7 == 0;
  }
  CollectParameters(this,1);
  IVar3 = ScriptParams[0];
  this_00 = CTask::operator_new(0x58);
  if (bVar6) {
    CTaskSimpleHoldEntity::CTaskSimpleHoldEntity
              (this_00,pEntity,(CVector *)&local_a0,(uint8)IVar4,(uint8)IVar5,ANIM_STD_NUM,
               ANIM_STD_PED,false);
  }
  else {
    nFlags = 0x18;
    if (IVar3 != 0) {
      nFlags = 0x10;
    }
    CTaskSimpleHoldEntity::CTaskSimpleHoldEntity
              (this_00,pEntity,(CVector *)&local_a0,(uint8)IVar4,(uint8)IVar5,(char *)aCStack_80,
               (char *)aCStack_90,nFlags);
  }
  if (IVar2 == -1) {
    if (CurrCommand == 0x70a) {
      this_01 = CTask::operator_new(0x20);
      CTaskSimpleAffectSecondaryBehaviour::CTaskSimpleAffectSecondaryBehaviour
                (this_01,true,4,(CTask *)this_00);
      CTaskComplexSequence::AddTask
                (CTaskSequences::ms_taskSequence + CTaskSequences::ms_iActiveSequence,
                 (CTask *)this_01);
    }
  }
  else {
                    /* Begin: lexical_block_2 - Disjoint
                       Unresolved local var: int iVacantSlot@[???]
                       Begin: inline CPed * GetAt(CPool<CPed,_CCopPed> * this, int32 index) */
                    /* Begin: inline CPedPool * GetPedPool(void) */
    if ((IVar2 < 0) || ((uint)CPools::ms_pPedPool->m_aFlags[(uint)IVar2 >> 8] != (IVar2 & 0xffU))) {
      pPed = (CPed *)0x0;
    }
    else {
      pPed = (CPed *)(CPools::ms_pPedPool->m_aStorage + ((uint)IVar2 >> 8));
    }
    if (CurrCommand == 0x70a) {
                    /* Begin: inline void AddTaskSecondaryPartialAnim(CPedIntelligence * this, CTask
                       * pTask) */
      iVar7 = 4;
    }
    else {
                    /* Begin: inline void AddTaskSecondaryAttack(CPedIntelligence * this, CTask *
                       pTask) */
      iVar7 = 0;
    }
    CTaskManager::SetTaskSecondary(&pPed->m_pPedIntelligence->m_taskManager,(CTask *)this_00,iVar7);
    iVar7 = CPedScriptedTaskRecord::GetVacantSlot();
    CPedScriptedTaskRecordData::Set
              (CPedScriptedTaskRecord::ms_scriptedTasks + iVar7,pPed,CurrCommand,(CTask *)this_00);
  }
  if (*(long *)(lVar1 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4f8a3c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x4f8a3c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x4f8a5c` | **CALLOTHER** | `(unique, 0x10000090, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 3 | `0x4f8a60` | **INT_ADD** | `(unique, 0x100001b7, 8)` | `(unique, 0x10000090, 8), (const, 0x28, 8)` | Integer addition |
| 4 | `0x4f8a60` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x4f8a60` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100001b7, 8)` | Type cast without changing bit representation |
| 6 | `0x4f8a74` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x7, 2)` | Direct function call |
| 7 | `0x4f8a74` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4040, 8), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x4f8a74` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x4f8a74` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x4f8a74` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x4f8a74` | **INDIRECT** | `(ram, 0xb001b4, 8)` | `(ram, 0xb001b4, 8), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x4f8a74` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x4f8a74` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x4f8a74` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x4f8a74` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x4f8a74` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x4f8a74` | **COPY** | `(unique, 0x100001a7, 4)` | `(ram, 0xb001ac, 4)` | Direct copy/assignment of a value |
| 18 | `0x4f8a74` | **COPY** | `(unique, 0x100001af, 4)` | `(ram, 0xb001c0, 4)` | Direct copy/assignment of a value |
| 19 | `0x4f8a74` | **COPY** | `(unique, 0x100001b3, 4)` | `(ram, 0xb001c4, 4)` | Direct copy/assignment of a value |
| 20 | `0x4f8a84` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(ram, 0xb001b0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 21 | `0x4f8a84` | **CBRANCH** | `` | `(ram, 0x4f8ab8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 22 | `0x4f8a90` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x100001bf, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 23 | `0x4f8a90` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 24 | `0x4f8a90` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 25 | `0x4f8a90` | **CAST** | `(unique, 0x100001bf, 4)` | `(ram, 0xb001b0, 4)` | Type cast without changing bit representation |
| 26 | `0x4f8a98` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 27 | `0x4f8a98` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x4f8a9c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x4f8a9c` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 30 | `0x4f8aa0` | **INT_AND** | `(unique, 0x9400, 4)` | `(ram, 0xb001b0, 4), (const, 0xff, 4)` | Bitwise AND |
| 31 | `0x4f8aa0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 4), (unique, 0x9400, 4)` | Integer inequality comparison (!=) |
| 32 | `0x4f8aa0` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 33 | `0x4f8aa4` | **CBRANCH** | `` | `(ram, 0x4f8ab8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 34 | `0x4f8aa8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000012f, 8)` | Load value from memory address |
| 35 | `0x4f8aa8` | **PTRSUB** | `(unique, 0x1000012f, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x4f8ab0` | **PTRADD** | `(unique, 0x100001c3, 8)` | `(register, 0x4040, 8), (register, 0x4050, 8), (const, 0x220, 8)` | Pointer arithmetic with element-size scaling |
| 37 | `0x4f8ab0` | **CAST** | `(register, 0x40a8, 8)` | `(unique, 0x100001c3, 8)` | Type cast without changing bit representation |
| 38 | `0x4f8ab4` | **BRANCH** | `` | `(ram, 0x4f8abc, 1)` | Unconditional jump to target address |
| 39 | `0x4f8ab8` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 40 | `0x4f8abc` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x4f8abc` | **SUBPIECE** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 42 | `0x4f8abc` | **SUBPIECE** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b4, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 43 | `0x4f8abc` | **PIECE** | `(register, 0x4040, 8)` | `(register, 0x4044, 4), (register, 0x4040, 4)` | Concatenate two values into a larger one |
| 44 | `0x4f8abc` | **COPY** | `(register, 0x4040, 4)` | `(unique, 0x100001cb, 4)` | Direct copy/assignment of a value |
| 45 | `0x4f8abc` | **COPY** | `(register, 0x4044, 4)` | `(unique, 0x100001cf, 4)` | Direct copy/assignment of a value |
| 46 | `0x4f8abc` | **CAST** | `(unique, 0x100001cb, 4)` | `(ram, 0xb001b4, 4)` | Type cast without changing bit representation |
| 47 | `0x4f8abc` | **CAST** | `(unique, 0x100001cf, 4)` | `(ram, 0xb001b8, 4)` | Type cast without changing bit representation |
| 48 | `0x4f8ac0` | **COPY** | `(unique, 0x47c00, 4)` | `(unique, 0x100001d3, 4)` | Direct copy/assignment of a value |
| 49 | `0x4f8ac0` | **CAST** | `(unique, 0x100001d3, 4)` | `(ram, 0xb001bc, 4)` | Type cast without changing bit representation |
| 50 | `0x4f8ac8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x4f8adc` | **CALL** | `` | `(ram, 0x32ebd0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 52 | `0x4f8adc` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(register, 0x4040, 8), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x4f8adc` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(unique, 0x47c00, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x4f8adc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x4f8adc` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x4f8adc` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x4f8adc` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x4f8adc` | **INDIRECT** | `(ram, 0xb001b4, 8)` | `(ram, 0xb001b4, 8), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x4f8adc` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x4f8adc` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x4f8adc` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x4f8adc` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x4f8adc` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x4f8ae0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x4f8aec` | **CALL** | `` | `(ram, 0x32ebd0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 66 | `0x4f8aec` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x4f8aec` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x4f8aec` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x4f8aec` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x4f8aec` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x4f8aec` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x4f8aec` | **INDIRECT** | `(ram, 0xb001b4, 8)` | `(ram, 0xb001b4, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x4f8aec` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x4f8aec` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x4f8aec` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x4f8aec` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x4f8aec` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x4f8af8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x4f8afc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (unique, 0x100001d7, 8), (unique, 0x100000ef, 8)` | Direct function call |
| 80 | `0x4f8afc` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x4f8afc` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x4f8afc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x4f8afc` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x4f8afc` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x4f8afc` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x4f8afc` | **INDIRECT** | `(ram, 0xb001b4, 8)` | `(ram, 0xb001b4, 8), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x4f8afc` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x4f8afc` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x4f8afc` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x4f8afc` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x4f8afc` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x4f8afc` | **COPY** | `(unique, 0x100000ef, 8)` | `(const, 0x834394, 8)` | Direct copy/assignment of a value |
| 93 | `0x4f8afc` | **CAST** | `(unique, 0x100001d7, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 94 | `0x4f8b00` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 95 | `0x4f8b00` | **CBRANCH** | `` | `(ram, 0x4f8b20, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 96 | `0x4f8b0c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x4f8b10` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (unique, 0x100001df, 8), (unique, 0x100000ff, 8)` | Direct function call |
| 98 | `0x4f8b10` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x4f8b10` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x4f8b10` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x4f8b10` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x4f8b10` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x4f8b10` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x4f8b10` | **INDIRECT** | `(ram, 0xb001b4, 8)` | `(ram, 0xb001b4, 8), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x4f8b10` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x4f8b10` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x4f8b10` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x4f8b10` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x4f8b10` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x4f8b10` | **COPY** | `(unique, 0x100000ff, 8)` | `(const, 0x834394, 8)` | Direct copy/assignment of a value |
| 111 | `0x4f8b10` | **CAST** | `(unique, 0x100001df, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 112 | `0x4f8b14` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 113 | `0x4f8b1c` | **BRANCH** | `` | `(ram, 0x4f8b24, 1)` | Unconditional jump to target address |
| 114 | `0x4f8b20` | **COPY** | `(unique, 0x100000ab, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 115 | `0x4f8b24` | **MULTIEQUAL** | `(unique, 0x100000aa, 1)` | `(register, 0x108, 1), (unique, 0x100000ab, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 116 | `0x4f8b24` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 117 | `0x4f8b24` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 118 | `0x4f8b24` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 119 | `0x4f8b24` | **MULTIEQUAL** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (ram, 0x98cd98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 120 | `0x4f8b24` | **MULTIEQUAL** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (ram, 0xb001ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 121 | `0x4f8b24` | **MULTIEQUAL** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (ram, 0xb001b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 122 | `0x4f8b24` | **MULTIEQUAL** | `(ram, 0xb001b4, 8)` | `(ram, 0xb001b4, 8), (ram, 0xb001b4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 123 | `0x4f8b24` | **MULTIEQUAL** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (ram, 0xb001bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 124 | `0x4f8b24` | **MULTIEQUAL** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (ram, 0xb001c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x4f8b24` | **MULTIEQUAL** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (ram, 0xb001c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 126 | `0x4f8b24` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 127 | `0x4f8b24` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 128 | `0x4f8b2c` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 129 | `0x4f8b2c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x4f8b2c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x4f8b2c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x4f8b2c` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x4f8b2c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x4f8b2c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x4f8b2c` | **INDIRECT** | `(ram, 0xb001b4, 8)` | `(ram, 0xb001b4, 8), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x4f8b2c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x4f8b2c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x4f8b2c` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x4f8b2c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x4f8b2c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x4f8b2c` | **COPY** | `(unique, 0x100001ab, 4)` | `(ram, 0xb001ac, 4)` | Direct copy/assignment of a value |
| 142 | `0x4f8b38` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x58, 8)` | Direct function call |
| 143 | `0x4f8b38` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x4f8b38` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x4f8b38` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x4f8b38` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x4f8b38` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x4f8b38` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x4f8b38` | **INDIRECT** | `(ram, 0xb001b4, 8)` | `(ram, 0xb001b4, 8), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x4f8b38` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x4f8b38` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x4f8b38` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x4f8b38` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x4f8b38` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x4f8b40` | **CBRANCH** | `` | `(ram, 0x4f8ba4, 1), (unique, 0x100000aa, 1)` | Conditional branch based on boolean condition |
| 156 | `0x4f8b40` | **SUBPIECE** | `(register, 0x4018, 1)` | `(unique, 0x100001af, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 157 | `0x4f8b40` | **SUBPIECE** | `(register, 0x4020, 1)` | `(unique, 0x100001b3, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 158 | `0x4f8b64` | **CALL** | `` | `(ram, 0x3273f0, 8), (register, 0x4000, 8), (register, 0x40a8, 8), (un...` | Direct function call |
| 159 | `0x4f8b64` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x4f8b64` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x4f8b64` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x4f8b64` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x4f8b64` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x4f8b64` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x4f8b64` | **INDIRECT** | `(ram, 0xb001b4, 8)` | `(ram, 0xb001b4, 8), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x4f8b64` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x4f8b64` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x4f8b64` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x4f8b64` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x4f8b64` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x4f8b64` | **CAST** | `(unique, 0x100001ff, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 172 | `0x4f8b70` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x100001a7, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 173 | `0x4f8b70` | **CBRANCH** | `` | `(ram, 0x4f8c2c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 174 | `0x4f8b7c` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10000217, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 175 | `0x4f8b7c` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 176 | `0x4f8b7c` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 177 | `0x4f8b7c` | **CAST** | `(unique, 0x10000217, 4)` | `(unique, 0x100001a7, 4)` | Type cast without changing bit representation |
| 178 | `0x4f8b84` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 179 | `0x4f8b84` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x4f8b88` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 181 | `0x4f8b88` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 182 | `0x4f8b8c` | **INT_AND** | `(unique, 0x9400, 4)` | `(unique, 0x100001a7, 4), (const, 0xff, 4)` | Bitwise AND |
| 183 | `0x4f8b8c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 4), (unique, 0x9400, 4)` | Integer inequality comparison (!=) |
| 184 | `0x4f8b8c` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 185 | `0x4f8b90` | **CBRANCH** | `` | `(ram, 0x4f8c2c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 186 | `0x4f8b94` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000015f, 8)` | Load value from memory address |
| 187 | `0x4f8b94` | **PTRSUB** | `(unique, 0x1000015f, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x4f8b9c` | **PTRADD** | `(unique, 0x1000021b, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 189 | `0x4f8b9c` | **CAST** | `(register, 0x40a8, 8)` | `(unique, 0x1000021b, 8)` | Type cast without changing bit representation |
| 190 | `0x4f8ba0` | **BRANCH** | `` | `(ram, 0x4f8c30, 1)` | Unconditional jump to target address |
| 191 | `0x4f8ba4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x100001ab, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 192 | `0x4f8bac` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x18, 4)` | Direct copy/assignment of a value |
| 193 | `0x4f8bb0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 194 | `0x4f8bb0` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4048, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 195 | `0x4f8bb0` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x10, 4)` | Direct copy/assignment of a value |
| 196 | `0x4f8bb8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x4f8bbc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x4f8bd0` | **CALL** | `` | `(ram, 0x31ad70, 8), (register, 0x4000, 8), (register, 0x40a8, 8), (un...` | Direct function call |
| 199 | `0x4f8bd0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x4f8bd0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x4f8bd0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x4f8bd0` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x4f8bd0` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x4f8bd0` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x4f8bd0` | **INDIRECT** | `(ram, 0xb001b4, 8)` | `(ram, 0xb001b4, 8), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x4f8bd0` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x4f8bd0` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x4f8bd0` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x4f8bd0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x4f8bd0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x4f8bd0` | **CAST** | `(unique, 0x100001e7, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 212 | `0x4f8bd0` | **CAST** | `(unique, 0x100001ef, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 213 | `0x4f8bd0` | **CAST** | `(unique, 0x100001f7, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 214 | `0x4f8bd4` | **INT_EQUAL** | `(unique, 0x100000d1, 1)` | `(unique, 0x100001a7, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 215 | `0x4f8bd8` | **CBRANCH** | `` | `(ram, 0x4f8b70, 1), (unique, 0x100000d1, 1)` | Conditional branch based on boolean condition |
| 216 | `0x4f8bd8` | **MULTIEQUAL** | `(unique, 0x100000d2, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 217 | `0x4f8bd8` | **MULTIEQUAL** | `(unique, 0x100000da, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 218 | `0x4f8bd8` | **MULTIEQUAL** | `(unique, 0x100000de, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 219 | `0x4f8bd8` | **MULTIEQUAL** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (ram, 0x98cd98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 220 | `0x4f8bd8` | **MULTIEQUAL** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (ram, 0xb001ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 221 | `0x4f8bd8` | **MULTIEQUAL** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (ram, 0xb001b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 222 | `0x4f8bd8` | **MULTIEQUAL** | `(ram, 0xb001b4, 8)` | `(ram, 0xb001b4, 8), (ram, 0xb001b4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 223 | `0x4f8bd8` | **MULTIEQUAL** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (ram, 0xb001bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 224 | `0x4f8bd8` | **MULTIEQUAL** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (ram, 0xb001c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 225 | `0x4f8bd8` | **MULTIEQUAL** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (ram, 0xb001c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 226 | `0x4f8bd8` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 227 | `0x4f8bd8` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 228 | `0x4f8bdc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x70a, 4)` | Integer equality comparison (==) |
| 229 | `0x4f8be0` | **CBRANCH** | `` | `(ram, 0x4f8c7c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 230 | `0x4f8be8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x20, 8)` | Direct function call |
| 231 | `0x4f8be8` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(unique, 0x100000d2, 8), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x4f8be8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(unique, 0x100000da, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x4f8be8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(unique, 0x100000de, 8), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x4f8be8` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x4f8be8` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x4f8be8` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x4f8be8` | **INDIRECT** | `(ram, 0xb001b4, 8)` | `(ram, 0xb001b4, 8), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x4f8be8` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x4f8be8` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x4f8be8` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x4f8be8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x4f8be8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x4f8bfc` | **CALL** | `` | `(ram, 0x31dcb0, 8), (register, 0x4000, 8), (const, 0x1, 1), (const, 0...` | Direct function call |
| 244 | `0x4f8bfc` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x4f8bfc` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x4f8bfc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x4f8bfc` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x4f8bfc` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x4f8bfc` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x4f8bfc` | **INDIRECT** | `(ram, 0xb001b4, 8)` | `(ram, 0xb001b4, 8), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x4f8bfc` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x4f8bfc` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x4f8bfc` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x4f8bfc` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x4f8bfc` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x4f8bfc` | **CAST** | `(unique, 0x10000207, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 257 | `0x4f8c14` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0x98cd98, 4)` | Sign-extend integer to a larger bit-width |
| 258 | `0x4f8c20` | **PTRSUB** | `(unique, 0x1000010f, 8)` | `(const, 0x0, 8), (const, 0xd9cb90, 8)` | Pointer subtraction or struct field offset access |
| 259 | `0x4f8c20` | **PTRADD** | `(register, 0x4000, 8)` | `(unique, 0x1000010f, 8), (register, 0x4040, 8), (const, 0x70, 8)` | Pointer arithmetic with element-size scaling |
| 260 | `0x4f8c24` | **CALL** | `` | `(ram, 0x319f60, 8), (register, 0x4000, 8), (unique, 0x1000020f, 8)` | Direct function call |
| 261 | `0x4f8c24` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x4f8c24` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x4f8c24` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x4f8c24` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x4f8c24` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x4f8c24` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x4f8c24` | **INDIRECT** | `(ram, 0xb001b4, 8)` | `(ram, 0xb001b4, 8), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x4f8c24` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x4f8c24` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x4f8c24` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x4f8c24` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x4f8c24` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x4f8c24` | **CAST** | `(unique, 0x1000020f, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 274 | `0x4f8c28` | **BRANCH** | `` | `(ram, 0x4f8c7c, 1)` | Unconditional jump to target address |
| 275 | `0x4f8c2c` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 276 | `0x4f8c30` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 277 | `0x4f8c30` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 278 | `0x4f8c30` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a8, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 279 | `0x4f8c34` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x70a, 4)` | Integer equality comparison (==) |
| 280 | `0x4f8c38` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 281 | `0x4f8c3c` | **CBRANCH** | `` | `(ram, 0x4f8c4c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 282 | `0x4f8c40` | **COPY** | `(register, 0x4010, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 283 | `0x4f8c48` | **BRANCH** | `` | `(ram, 0x4f8c54, 1)` | Unconditional jump to target address |
| 284 | `0x4f8c50` | **COPY** | `(register, 0x4010, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 285 | `0x4f8c54` | **CALL** | `` | `(ram, 0x31dab0, 8), (unique, 0x23700, 8), (unique, 0x10000223, 8), (r...` | Direct function call |
| 286 | `0x4f8c54` | **MULTIEQUAL** | `(register, 0x4010, 4)` | `(register, 0x4010, 4), (register, 0x4010, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 287 | `0x4f8c54` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(unique, 0x100000d2, 8), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x4f8c54` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(unique, 0x100000da, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x4f8c54` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(unique, 0x100000de, 8), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x4f8c54` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x4f8c54` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x4f8c54` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x4f8c54` | **INDIRECT** | `(ram, 0xb001b4, 8)` | `(ram, 0xb001b4, 8), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x4f8c54` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x4f8c54` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x4f8c54` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x4f8c54` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x4f8c54` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x4f8c54` | **CAST** | `(unique, 0x10000223, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 300 | `0x4f8c58` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3197f0, 8)` | Direct function call |
| 301 | `0x4f8c58` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x4f8c58` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x4f8c58` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x4f8c58` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x4f8c58` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x4f8c58` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x4f8c58` | **INDIRECT** | `(ram, 0xb001b4, 8)` | `(ram, 0xb001b4, 8), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x4f8c58` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x4f8c58` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x4f8c58` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x4f8c58` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x4f8c58` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x4f8c70` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 314 | `0x4f8c70` | **PTRSUB** | `(unique, 0x10000107, 8)` | `(const, 0x0, 8), (const, 0xd8c8d8, 8)` | Pointer subtraction or struct field offset access |
| 315 | `0x4f8c70` | **PTRADD** | `(register, 0x4000, 8)` | `(unique, 0x10000107, 8), (unique, 0x6db00, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 316 | `0x4f8c78` | **CALL** | `` | `(ram, 0x31e540, 8), (register, 0x4000, 8), (register, 0x40a8, 8), (re...` | Direct function call |
| 317 | `0x4f8c78` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x4f8c78` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x4f8c78` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x4f8c78` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x4f8c78` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x4f8c78` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x4f8c78` | **INDIRECT** | `(ram, 0xb001b4, 8)` | `(ram, 0xb001b4, 8), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x4f8c78` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x4f8c78` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x4f8c78` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x4f8c78` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x4f8c78` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x4f8c78` | **CAST** | `(unique, 0x1000022b, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 330 | `0x4f8c7c` | **INT_ADD** | `(unique, 0x10000233, 8)` | `(unique, 0x10000090, 8), (const, 0x28, 8)` | Integer addition |
| 331 | `0x4f8c7c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 332 | `0x4f8c7c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (unique, 0x100000d2, 8), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 333 | `0x4f8c7c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (unique, 0x100000da, 4), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 334 | `0x4f8c7c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (unique, 0x100000de, 8), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 335 | `0x4f8c7c` | **MULTIEQUAL** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (ram, 0x98cd98, 4), (ram, 0x98cd98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 336 | `0x4f8c7c` | **MULTIEQUAL** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (ram, 0xb001ac, 4), (ram, 0xb001ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 337 | `0x4f8c7c` | **MULTIEQUAL** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (ram, 0xb001b0, 4), (ram, 0xb001b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 338 | `0x4f8c7c` | **MULTIEQUAL** | `(ram, 0xb001b4, 8)` | `(ram, 0xb001b4, 8), (ram, 0xb001b4, 8), (ram, 0xb001b4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 339 | `0x4f8c7c` | **MULTIEQUAL** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (ram, 0xb001bc, 4), (ram, 0xb001bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 340 | `0x4f8c7c` | **MULTIEQUAL** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (ram, 0xb001c0, 4), (ram, 0xb001c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 341 | `0x4f8c7c` | **MULTIEQUAL** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (ram, 0xb001c4, 4), (ram, 0xb001c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 342 | `0x4f8c7c` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 343 | `0x4f8c7c` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 344 | `0x4f8c7c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000233, 8)` | Type cast without changing bit representation |
| 345 | `0x4f8c84` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (stack, 0xffffffffffffff98, 8)` | Integer inequality comparison (!=) |
| 346 | `0x4f8c88` | **CBRANCH** | `` | `(ram, 0x4f8cac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 347 | `0x4f8ca8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 348 | `0x4f8ca8` | **COPY** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4)` | Direct copy/assignment of a value |
| 349 | `0x4f8ca8` | **COPY** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4)` | Direct copy/assignment of a value |
| 350 | `0x4f8ca8` | **COPY** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4)` | Direct copy/assignment of a value |
| 351 | `0x4f8ca8` | **COPY** | `(ram, 0xb001b4, 8)` | `(ram, 0xb001b4, 8)` | Direct copy/assignment of a value |
| 352 | `0x4f8ca8` | **COPY** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4)` | Direct copy/assignment of a value |
| 353 | `0x4f8ca8` | **COPY** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4)` | Direct copy/assignment of a value |
| 354 | `0x4f8ca8` | **COPY** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4)` | Direct copy/assignment of a value |
| 355 | `0x4f8ca8` | **COPY** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8)` | Direct copy/assignment of a value |
| 356 | `0x4f8ca8` | **COPY** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8)` | Direct copy/assignment of a value |
| 357 | `0x4f8cac` | **CALL** | `` | `(ram, 0x323d00, 8)` | Direct function call |
| 358 | `0x4f8cac` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 359 | `0x4f8cac` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x4f8cac` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x4f8cac` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x4f8cac` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x4f8cac` | **COPY** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4)` | Direct copy/assignment of a value |
| 364 | `0x4f8cac` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x4f8cac` | **COPY** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4)` | Direct copy/assignment of a value |
| 366 | `0x4f8cac` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x4f8cac` | **COPY** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4)` | Direct copy/assignment of a value |
| 368 | `0x4f8cac` | **INDIRECT** | `(ram, 0xb001b4, 8)` | `(ram, 0xb001b4, 8), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x4f8cac` | **COPY** | `(ram, 0xb001b4, 8)` | `(ram, 0xb001b4, 8)` | Direct copy/assignment of a value |
| 370 | `0x4f8cac` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x4f8cac` | **COPY** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4)` | Direct copy/assignment of a value |
| 372 | `0x4f8cac` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x4f8cac` | **COPY** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4)` | Direct copy/assignment of a value |
| 374 | `0x4f8cac` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x4f8cac` | **COPY** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4)` | Direct copy/assignment of a value |
| 376 | `0x4f8cac` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x4f8cac` | **COPY** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8)` | Direct copy/assignment of a value |
| 378 | `0x4f8cac` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x4f8cac` | **COPY** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_AND | Bitwise AND |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| PIECE | Concatenate two values into a larger one |
| INT_EQUAL | Integer equality comparison (==) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar1 | (unique, 0x10000090, 8) | ? | — | 41 | 504 | 463 |
| IVar2 | (unique, 0x100001a7, 4) | ? | — | 231 | 1740 | 1509 |
| IVar3 | (unique, 0x100001ab, 4) | ? | — | 419 | 1723 | 1304 |
| local_a0 | (unique, 0x100000d2, 8) | ? | — | 1218 | 1496 | 278 |
| local_a0 | (register, 0x4040, 8) | ? | — | 1210 | 1717 | 507 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 1210 | 1211 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 1211 | 1212 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 1212 | 1228 | 16 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 1213 | 1228 | 15 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 1214 | 1228 | 14 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 1214 | 1215 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 1215 | 1217 | 2 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 1217 | 1496 | 279 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 1216 | 1496 | 280 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 1218 | 1219 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 1219 | 1220 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 1220 | 1225 | 5 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 1221 | 1222 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 1222 | 1223 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 1223 | 1225 | 2 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 1224 | 1225 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 1224 | 1224 | 0 |
| IVar4 | (unique, 0x100001af, 4) | ? | — | 1206 | 1724 | 518 |
| IVar5 | (unique, 0x100001b3, 4) | ? | — | 1207 | 1725 | 518 |
| bVar6 | (unique, 0x100000aa, 1) | ? | — | 205 | 1185 | 980 |
| bVar6 | (unique, 0x100000ab, 1) | ? | — | 1185 | 1186 | 1 |
| bVar6 | (register, 0x108, 1) | ? | — | 186 | 1185 | 999 |
| iVar7 | (register, 0x4000, 4) | ? | — | 161 | 162 | 1 |
| iVar7 | (register, 0x4000, 4) | ? | — | 180 | 186 | 6 |
| iVar7 | (register, 0x4000, 4) | ? | — | 297 | 304 | 7 |
| iVar7 | (register, 0x4010, 4) | ? | — | 295 | 1198 | 903 |
| iVar7 | (register, 0x4010, 4) | ? | — | 1198 | 1199 | 1 |
| iVar7 | (register, 0x4010, 4) | ? | — | 1197 | 1198 | 1 |
| CurrCommand | (register, 0x4008, 4) | ? | — | 277 | 380 | 103 |
| this_00 | (register, 0x4000, 8) | ? | — | 202 | 1743 | 1541 |
| local_68 | (unique, 0x100000de, 8) | ? | — | 1258 | 1498 | 240 |
| local_68 | (register, 0x4040, 8) | ? | — | 42 | 1249 | 1207 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1249 | 1250 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1250 | 1251 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1251 | 1252 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1252 | 1268 | 16 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1253 | 1268 | 15 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1254 | 1268 | 14 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1254 | 1255 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1255 | 1257 | 2 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1257 | 1498 | 241 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1256 | 1498 | 242 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1258 | 1259 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1259 | 1260 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1260 | 1265 | 5 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1261 | 1262 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1262 | 1263 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1263 | 1265 | 2 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 319 | 1265 | 946 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1264 | 1264 | 0 |
| this_01 | (register, 0x4000, 8) | ? | — | 389 | 1739 | 1350 |
| nFlags | (unique, 0x3b200, 4) | ? | — | 452 | 592 | 140 |
| nFlags | (register, 0x4040, 4) | ? | — | 592 | 1027 | 435 |
| nFlags | (register, 0x4048, 4) | ? | — | 592 | 1192 | 600 |
| pEntity | (register, 0x40a8, 8) | ? | — | 217 | 1140 | 923 |
| pEntity | (register, 0x40a8, 8) | ? | — | 1140 | 1728 | 588 |
| pEntity | (register, 0x40a8, 8) | ? | — | 466 | 1140 | 674 |
| this | (register, 0x4000, 8) | ? | — | 51 | 196 | 145 |
| pPed | (register, 0x40a8, 8) | ? | — | 310 | 1708 | 1398 |
| pPed | (register, 0x40a8, 8) | ? | — | 1138 | 1741 | 603 |
| pPed | (register, 0x40a8, 8) | ? | — | 374 | 1138 | 764 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| CurrCommand | typedef Int32 sdword | 1 |
| this | CRunningScript * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_a0 | (unique, 0x100000d2, 8) | 0x4f8bd8 | INDIRECT@0x4f8be8, INDIRECT@0x4f8c54, MULTIEQUAL@0x4f8c7c |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x4f8b24 | INDIRECT@0x4f8b2c |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x4f8c7c | INDIRECT@0x4f8cac |
| bVar6 | (unique, 0x100000aa, 1) | 0x4f8b24 | CBRANCH@0x4f8b40 |
| iVar7 | (register, 0x4010, 4) | 0x4f8c54 | CALL@0x4f8c54 |
| local_68 | (unique, 0x100000de, 8) | 0x4f8bd8 | INDIRECT@0x4f8be8, INDIRECT@0x4f8c54, MULTIEQUAL@0x4f8c7c |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x4f8b24 | INDIRECT@0x4f8b2c |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x4f8c7c | INT_NOTEQUAL@0x4f8c84, INDIRECT@0x4f8cac |
| nFlags | (unique, 0x3b200, 4) | 0x4f8bb0 | CALL@0x4f8bd0 |
| pEntity | (register, 0x40a8, 8) | 0x4f8abc | CALL@0x4f8bd0, CALL@0x4f8b64 |
| pPed | (register, 0x40a8, 8) | 0x4f8c30 | PTRSUB@0x4f8c30, CALL@0x4f8c78 |

### SSA Def-Use Graph

Nodes: 66 | Edges: 153

## Decompiler AST

Nodes: 787 | Edges: 786

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4f8a3c | — |
| block_1 | BlockNode | B1 | 0x4f8a88 | — |
| block_2 | BlockNode | B2 | 0x4f8ab8 | — |
| block_3 | BlockNode | B3 | 0x4f8aa8 | — |
| block_4 | BlockNode | B4 | 0x4f8abc | — |
| block_5 | BlockNode | B5 | 0x4f8b20 | — |
| block_6 | BlockNode | B6 | 0x4f8b04 | — |
| block_7 | BlockNode | B7 | 0x4f8b24 | — |
| block_8 | BlockNode | B8 | 0x4f8ba4 | — |
| block_9 | BlockNode | B9 | 0x4f8bb0 | — |
| block_10 | BlockNode | B10 | 0x4f8bb0 | — |
| block_11 | BlockNode | B11 | 0x4f8b44 | — |
| block_12 | BlockNode | B12 | 0x4f8bd8 | — |
| block_13 | BlockNode | B13 | 0x4f8bdc | — |
| block_14 | BlockNode | B14 | 0x4f8be4 | — |
| block_15 | BlockNode | B15 | 0x4f8b70 | — |
| block_16 | BlockNode | B16 | 0x4f8b74 | — |
| block_17 | BlockNode | B17 | 0x4f8c2c | — |
| block_18 | BlockNode | B18 | 0x4f8b94 | — |
| block_19 | BlockNode | B19 | 0x4f8c30 | — |
| block_20 | BlockNode | B20 | 0x4f8c4c | — |
| block_21 | BlockNode | B21 | 0x4f8c40 | — |
| block_22 | BlockNode | B22 | 0x4f8c54 | — |
| block_23 | BlockNode | B23 | 0x4f8c7c | — |
| block_24 | BlockNode | B24 | 0x4f8c8c | — |
| block_25 | BlockNode | B25 | 0x4f8cac | — |
| stmt_0 | StmtNode | assignment | 0x4f8a3c | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4f8a3c | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | — | — |
| stmt_4 | StmtNode | call | 0x4f8a5c | 2 |
| expr_5 | ExprNode | (unique, 0x10000090, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x4f8a60 | 3 |
| expr_7 | ExprNode | (unique, 0x100001b7, 8) (unique, 0x10000090, 8), (const, 0x28, 8) | — | — |
| stmt_8 | StmtNode | load | 0x4f8a60 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4f8a60 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001b7, 8) | — | — |
| stmt_12 | StmtNode | call | 0x4f8a74 | 6 |
| expr_13 | ExprNode | None (ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x7, 2) | — | — |
| stmt_14 | StmtNode | assignment | 0x4f8a74 | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffff98, 8) (register, 0x4040, 8), (const, 0x33, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x4f8a74 | 8 |
| expr_17 | ExprNode | (ram, 0x98cd98, 4) (ram, 0x98cd98, 4), (const, 0x33, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x4f8a74 | 9 |
| expr_19 | ExprNode | (ram, 0xb001ac, 4) (ram, 0xb001ac, 4), (const, 0x33, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x4f8a74 | 10 |
| expr_21 | ExprNode | (ram, 0xb001b0, 4) (ram, 0xb001b0, 4), (const, 0x33, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x4f8a74 | 11 |
| expr_23 | ExprNode | (ram, 0xb001b4, 8) (ram, 0xb001b4, 8), (const, 0x33, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x4f8a74 | 12 |
| expr_25 | ExprNode | (ram, 0xb001bc, 4) (ram, 0xb001bc, 4), (const, 0x33, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x4f8a74 | 13 |
| expr_27 | ExprNode | (ram, 0xb001c0, 4) (ram, 0xb001c0, 4), (const, 0x33, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x4f8a74 | 14 |
| expr_29 | ExprNode | (ram, 0xb001c4, 4) (ram, 0xb001c4, 4), (const, 0x33, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x4f8a74 | 15 |
| expr_31 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x33, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x4f8a74 | 16 |
| expr_33 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0x33, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x4f8a74 | 17 |
| expr_35 | ExprNode | (unique, 0x100001a7, 4) (ram, 0xb001ac, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x4f8a74 | 18 |
| expr_37 | ExprNode | (unique, 0x100001af, 4) (ram, 0xb001c0, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x4f8a74 | 19 |
| expr_39 | ExprNode | (unique, 0x100001b3, 4) (ram, 0xb001c4, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x4f8a84 | 20 |
| expr_41 | ExprNode | (unique, 0x30c00, 1) (ram, 0xb001b0, 4), (const, 0x0, 4) | — | — |
| stmt_42 | StmtNode | branch | 0x4f8a84 | 21 |
| expr_43 | ExprNode | None (ram, 0x4f8ab8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x4f8a90 | 22 |
| expr_45 | ExprNode | (unique, 0x50c00, 4) (unique, 0x100001bf, 4), (const, 0x8, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x4f8a90 | 23 |
| expr_47 | ExprNode | (register, 0x4050, 8) (unique, 0x50c00, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x4f8a90 | 24 |
| expr_49 | ExprNode | (register, 0x4050, 8) (unique, 0x50c00, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x4f8a90 | 25 |
| expr_51 | ExprNode | (unique, 0x100001bf, 4) (ram, 0xb001b0, 4) | — | — |
| stmt_52 | StmtNode | load | 0x4f8a98 | 26 |
| expr_53 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x4f8a98 | 27 |
| expr_55 | ExprNode | (unique, 0xc200, 8) (ram, 0xcc3bd0, 8), (const, 0x8, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x4f8a9c | 28 |
| expr_57 | ExprNode | (unique, 0xe300, 8) (register, 0x4058, 8), (register, 0x4050, 8), (const, 0x1... | — | — |
| stmt_58 | StmtNode | load | 0x4f8a9c | 29 |
| expr_59 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x4f8aa0 | 30 |
| expr_61 | ExprNode | (unique, 0x9400, 4) (ram, 0xb001b0, 4), (const, 0xff, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x4f8aa0 | 31 |
| expr_63 | ExprNode | (register, 0x108, 1) (register, 0x4058, 4), (unique, 0x9400, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x4f8aa0 | 32 |
| expr_65 | ExprNode | (register, 0x4058, 4) (unique, 0x4a300, 1) | — | — |
| stmt_66 | StmtNode | branch | 0x4f8aa4 | 33 |
| expr_67 | ExprNode | None (ram, 0x4f8ab8, 1), (register, 0x108, 1) | — | — |
| stmt_68 | StmtNode | load | 0x4f8aa8 | 34 |
| expr_69 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000012f, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x4f8aa8 | 35 |
| expr_71 | ExprNode | (unique, 0x1000012f, 8) (ram, 0xcc3bd0, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x4f8ab0 | 36 |
| expr_73 | ExprNode | (unique, 0x100001c3, 8) (register, 0x4040, 8), (register, 0x4050, 8), (const,... | — | — |
| stmt_74 | StmtNode | assignment | 0x4f8ab0 | 37 |
| expr_75 | ExprNode | (register, 0x40a8, 8) (unique, 0x100001c3, 8) | — | — |
| stmt_76 | StmtNode | branch | 0x4f8ab4 | 38 |
| expr_77 | ExprNode | None (ram, 0x4f8abc, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x4f8ab8 | 39 |
| expr_79 | ExprNode | (register, 0x40a8, 8) (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x4f8abc | 40 |
| expr_81 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (register, 0x40a8, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x4f8abc | 41 |
| expr_83 | ExprNode | (ram, 0xb001b4, 4) (ram, 0xb001b4, 8), (const, 0x0, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x4f8abc | 42 |
| expr_85 | ExprNode | (ram, 0xb001b8, 4) (ram, 0xb001b4, 8), (const, 0x4, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x4f8abc | 43 |
| expr_87 | ExprNode | (register, 0x4040, 8) (register, 0x4044, 4), (register, 0x4040, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x4f8abc | 44 |
| expr_89 | ExprNode | (register, 0x4040, 4) (unique, 0x100001cb, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x4f8abc | 45 |
| expr_91 | ExprNode | (register, 0x4044, 4) (unique, 0x100001cf, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x4f8abc | 46 |
| expr_93 | ExprNode | (unique, 0x100001cb, 4) (ram, 0xb001b4, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x4f8abc | 47 |
| expr_95 | ExprNode | (unique, 0x100001cf, 4) (ram, 0xb001b8, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x4f8ac0 | 48 |
| expr_97 | ExprNode | (unique, 0x47c00, 4) (unique, 0x100001d3, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x4f8ac0 | 49 |
| expr_99 | ExprNode | (unique, 0x100001d3, 4) (ram, 0xb001bc, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x4f8ac8 | 50 |
| expr_101 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_102 | StmtNode | call | 0x4f8adc | 51 |
| expr_103 | ExprNode | None (ram, 0x32ebd0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (const,... | — | — |
| stmt_104 | StmtNode | assignment | 0x4f8adc | 52 |
| expr_105 | ExprNode | (stack, 0xffffffffffffff60, 8) (register, 0x4040, 8), (const, 0x85, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x4f8adc | 53 |
| expr_107 | ExprNode | (stack, 0xffffffffffffff68, 4) (unique, 0x47c00, 4), (const, 0x85, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x4f8adc | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x85, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x4f8adc | 55 |
| expr_111 | ExprNode | (ram, 0x98cd98, 4) (ram, 0x98cd98, 4), (const, 0x85, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x4f8adc | 56 |
| expr_113 | ExprNode | (ram, 0xb001ac, 4) (ram, 0xb001ac, 4), (const, 0x85, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x4f8adc | 57 |
| expr_115 | ExprNode | (ram, 0xb001b0, 4) (ram, 0xb001b0, 4), (const, 0x85, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x4f8adc | 58 |
| expr_117 | ExprNode | (ram, 0xb001b4, 8) (ram, 0xb001b4, 8), (const, 0x85, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x4f8adc | 59 |
| expr_119 | ExprNode | (ram, 0xb001bc, 4) (ram, 0xb001bc, 4), (const, 0x85, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x4f8adc | 60 |
| expr_121 | ExprNode | (ram, 0xb001c0, 4) (ram, 0xb001c0, 4), (const, 0x85, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x4f8adc | 61 |
| expr_123 | ExprNode | (ram, 0xb001c4, 4) (ram, 0xb001c4, 4), (const, 0x85, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x4f8adc | 62 |
| expr_125 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x85, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x4f8adc | 63 |
| expr_127 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0x85, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x4f8ae0 | 64 |
| expr_129 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_130 | StmtNode | call | 0x4f8aec | 65 |
| expr_131 | ExprNode | None (ram, 0x32ebd0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (const,... | — | — |
| stmt_132 | StmtNode | assignment | 0x4f8aec | 66 |
| expr_133 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (const, 0x90, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x4f8aec | 67 |
| expr_135 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x90, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x4f8aec | 68 |
| expr_137 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x90, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x4f8aec | 69 |
| expr_139 | ExprNode | (ram, 0x98cd98, 4) (ram, 0x98cd98, 4), (const, 0x90, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x4f8aec | 70 |
| expr_141 | ExprNode | (ram, 0xb001ac, 4) (ram, 0xb001ac, 4), (const, 0x90, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x4f8aec | 71 |
| expr_143 | ExprNode | (ram, 0xb001b0, 4) (ram, 0xb001b0, 4), (const, 0x90, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x4f8aec | 72 |
| expr_145 | ExprNode | (ram, 0xb001b4, 8) (ram, 0xb001b4, 8), (const, 0x90, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x4f8aec | 73 |
| expr_147 | ExprNode | (ram, 0xb001bc, 4) (ram, 0xb001bc, 4), (const, 0x90, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x4f8aec | 74 |
| expr_149 | ExprNode | (ram, 0xb001c0, 4) (ram, 0xb001c0, 4), (const, 0x90, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x4f8aec | 75 |
| expr_151 | ExprNode | (ram, 0xb001c4, 4) (ram, 0xb001c4, 4), (const, 0x90, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x4f8aec | 76 |
| expr_153 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x90, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x4f8aec | 77 |
| expr_155 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0x90, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x4f8af8 | 78 |
| expr_157 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_158 | StmtNode | call | 0x4f8afc | 79 |
| expr_159 | ExprNode | (register, 0x4000, 4) (ram, 0x328660, 8), (unique, 0x100001d7, 8), (unique, 0... | — | — |
| stmt_160 | StmtNode | assignment | 0x4f8afc | 80 |
| expr_161 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (const, 0xa1, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x4f8afc | 81 |
| expr_163 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0xa1, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x4f8afc | 82 |
| expr_165 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0xa1, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x4f8afc | 83 |
| expr_167 | ExprNode | (ram, 0x98cd98, 4) (ram, 0x98cd98, 4), (const, 0xa1, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x4f8afc | 84 |
| expr_169 | ExprNode | (ram, 0xb001ac, 4) (ram, 0xb001ac, 4), (const, 0xa1, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x4f8afc | 85 |
| expr_171 | ExprNode | (ram, 0xb001b0, 4) (ram, 0xb001b0, 4), (const, 0xa1, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x4f8afc | 86 |
| expr_173 | ExprNode | (ram, 0xb001b4, 8) (ram, 0xb001b4, 8), (const, 0xa1, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x4f8afc | 87 |
| expr_175 | ExprNode | (ram, 0xb001bc, 4) (ram, 0xb001bc, 4), (const, 0xa1, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x4f8afc | 88 |
| expr_177 | ExprNode | (ram, 0xb001c0, 4) (ram, 0xb001c0, 4), (const, 0xa1, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x4f8afc | 89 |
| expr_179 | ExprNode | (ram, 0xb001c4, 4) (ram, 0xb001c4, 4), (const, 0xa1, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x4f8afc | 90 |
| expr_181 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0xa1, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x4f8afc | 91 |
| expr_183 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0xa1, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x4f8afc | 92 |
| expr_185 | ExprNode | (unique, 0x100000ef, 8) (const, 0x834394, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x4f8afc | 93 |
| expr_187 | ExprNode | (unique, 0x100001d7, 8) (unique, 0x23700, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x4f8b00 | 94 |
| expr_189 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_190 | StmtNode | branch | 0x4f8b00 | 95 |
| expr_191 | ExprNode | None (ram, 0x4f8b20, 1), (unique, 0x31500, 1) | — | — |
| stmt_192 | StmtNode | assignment | 0x4f8b0c | 96 |
| expr_193 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_194 | StmtNode | call | 0x4f8b10 | 97 |
| expr_195 | ExprNode | (register, 0x4000, 4) (ram, 0x328660, 8), (unique, 0x100001df, 8), (unique, 0... | — | — |
| stmt_196 | StmtNode | assignment | 0x4f8b10 | 98 |
| expr_197 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (const, 0xb4, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x4f8b10 | 99 |
| expr_199 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0xb4, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x4f8b10 | 100 |
| expr_201 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0xb4, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x4f8b10 | 101 |
| expr_203 | ExprNode | (ram, 0x98cd98, 4) (ram, 0x98cd98, 4), (const, 0xb4, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x4f8b10 | 102 |
| expr_205 | ExprNode | (ram, 0xb001ac, 4) (ram, 0xb001ac, 4), (const, 0xb4, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x4f8b10 | 103 |
| expr_207 | ExprNode | (ram, 0xb001b0, 4) (ram, 0xb001b0, 4), (const, 0xb4, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x4f8b10 | 104 |
| expr_209 | ExprNode | (ram, 0xb001b4, 8) (ram, 0xb001b4, 8), (const, 0xb4, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x4f8b10 | 105 |
| expr_211 | ExprNode | (ram, 0xb001bc, 4) (ram, 0xb001bc, 4), (const, 0xb4, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x4f8b10 | 106 |
| expr_213 | ExprNode | (ram, 0xb001c0, 4) (ram, 0xb001c0, 4), (const, 0xb4, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x4f8b10 | 107 |
| expr_215 | ExprNode | (ram, 0xb001c4, 4) (ram, 0xb001c4, 4), (const, 0xb4, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x4f8b10 | 108 |
| expr_217 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0xb4, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x4f8b10 | 109 |
| expr_219 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0xb4, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x4f8b10 | 110 |
| expr_221 | ExprNode | (unique, 0x100000ff, 8) (const, 0x834394, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x4f8b10 | 111 |
| expr_223 | ExprNode | (unique, 0x100001df, 8) (unique, 0x23700, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x4f8b14 | 112 |
| expr_225 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_226 | StmtNode | branch | 0x4f8b1c | 113 |
| expr_227 | ExprNode | None (ram, 0x4f8b24, 1) | — | — |
| stmt_228 | StmtNode | assignment | 0x4f8b20 | 114 |
| expr_229 | ExprNode | (unique, 0x100000ab, 1) (const, 0x1, 1) | — | — |
| stmt_230 | StmtNode | assignment | 0x4f8b24 | 115 |
| expr_231 | ExprNode | (unique, 0x100000aa, 1) (register, 0x108, 1), (unique, 0x100000ab, 1) | — | — |
| stmt_232 | StmtNode | assignment | 0x4f8b24 | 116 |
| expr_233 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (stack, 0xffff... | — | — |
| stmt_234 | StmtNode | assignment | 0x4f8b24 | 117 |
| expr_235 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (stack, 0xffff... | — | — |
| stmt_236 | StmtNode | assignment | 0x4f8b24 | 118 |
| expr_237 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_238 | StmtNode | assignment | 0x4f8b24 | 119 |
| expr_239 | ExprNode | (ram, 0x98cd98, 4) (ram, 0x98cd98, 4), (ram, 0x98cd98, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x4f8b24 | 120 |
| expr_241 | ExprNode | (ram, 0xb001ac, 4) (ram, 0xb001ac, 4), (ram, 0xb001ac, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x4f8b24 | 121 |
| expr_243 | ExprNode | (ram, 0xb001b0, 4) (ram, 0xb001b0, 4), (ram, 0xb001b0, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x4f8b24 | 122 |
| expr_245 | ExprNode | (ram, 0xb001b4, 8) (ram, 0xb001b4, 8), (ram, 0xb001b4, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x4f8b24 | 123 |
| expr_247 | ExprNode | (ram, 0xb001bc, 4) (ram, 0xb001bc, 4), (ram, 0xb001bc, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x4f8b24 | 124 |
| expr_249 | ExprNode | (ram, 0xb001c0, 4) (ram, 0xb001c0, 4), (ram, 0xb001c0, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x4f8b24 | 125 |
| expr_251 | ExprNode | (ram, 0xb001c4, 4) (ram, 0xb001c4, 4), (ram, 0xb001c4, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x4f8b24 | 126 |
| expr_253 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x4f8b24 | 127 |
| expr_255 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | — | — |
| stmt_256 | StmtNode | call | 0x4f8b2c | 128 |
| expr_257 | ExprNode | None (ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2) | — | — |
| stmt_258 | StmtNode | assignment | 0x4f8b2c | 129 |
| expr_259 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (const, 0xc4, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x4f8b2c | 130 |
| expr_261 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0xc4, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x4f8b2c | 131 |
| expr_263 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0xc4, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x4f8b2c | 132 |
| expr_265 | ExprNode | (ram, 0x98cd98, 4) (ram, 0x98cd98, 4), (const, 0xc4, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x4f8b2c | 133 |
| expr_267 | ExprNode | (ram, 0xb001ac, 4) (ram, 0xb001ac, 4), (const, 0xc4, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x4f8b2c | 134 |
| expr_269 | ExprNode | (ram, 0xb001b0, 4) (ram, 0xb001b0, 4), (const, 0xc4, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x4f8b2c | 135 |
| expr_271 | ExprNode | (ram, 0xb001b4, 8) (ram, 0xb001b4, 8), (const, 0xc4, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x4f8b2c | 136 |
| expr_273 | ExprNode | (ram, 0xb001bc, 4) (ram, 0xb001bc, 4), (const, 0xc4, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x4f8b2c | 137 |
| expr_275 | ExprNode | (ram, 0xb001c0, 4) (ram, 0xb001c0, 4), (const, 0xc4, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x4f8b2c | 138 |
| expr_277 | ExprNode | (ram, 0xb001c4, 4) (ram, 0xb001c4, 4), (const, 0xc4, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x4f8b2c | 139 |
| expr_279 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0xc4, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x4f8b2c | 140 |
| expr_281 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0xc4, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x4f8b2c | 141 |
| expr_283 | ExprNode | (unique, 0x100001ab, 4) (ram, 0xb001ac, 4) | — | — |
| stmt_284 | StmtNode | call | 0x4f8b38 | 142 |
| expr_285 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x58, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x4f8b38 | 143 |
| expr_287 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (const, 0xca, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x4f8b38 | 144 |
| expr_289 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0xca, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x4f8b38 | 145 |
| expr_291 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0xca, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x4f8b38 | 146 |
| expr_293 | ExprNode | (ram, 0x98cd98, 4) (ram, 0x98cd98, 4), (const, 0xca, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x4f8b38 | 147 |
| expr_295 | ExprNode | (ram, 0xb001ac, 4) (ram, 0xb001ac, 4), (const, 0xca, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x4f8b38 | 148 |
| expr_297 | ExprNode | (ram, 0xb001b0, 4) (ram, 0xb001b0, 4), (const, 0xca, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x4f8b38 | 149 |
| expr_299 | ExprNode | (ram, 0xb001b4, 8) (ram, 0xb001b4, 8), (const, 0xca, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x4f8b38 | 150 |
| expr_301 | ExprNode | (ram, 0xb001bc, 4) (ram, 0xb001bc, 4), (const, 0xca, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x4f8b38 | 151 |
| expr_303 | ExprNode | (ram, 0xb001c0, 4) (ram, 0xb001c0, 4), (const, 0xca, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x4f8b38 | 152 |
| expr_305 | ExprNode | (ram, 0xb001c4, 4) (ram, 0xb001c4, 4), (const, 0xca, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x4f8b38 | 153 |
| expr_307 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0xca, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x4f8b38 | 154 |
| expr_309 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0xca, 4) | — | — |
| stmt_310 | StmtNode | branch | 0x4f8b40 | 155 |
| expr_311 | ExprNode | None (ram, 0x4f8ba4, 1), (unique, 0x100000aa, 1) | — | — |
| stmt_312 | StmtNode | assignment | 0x4f8b40 | 156 |
| expr_313 | ExprNode | (register, 0x4018, 1) (unique, 0x100001af, 4), (const, 0x0, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x4f8b40 | 157 |
| expr_315 | ExprNode | (register, 0x4020, 1) (unique, 0x100001b3, 4), (const, 0x0, 4) | — | — |
| stmt_316 | StmtNode | call | 0x4f8b64 | 158 |
| expr_317 | ExprNode | None (ram, 0x3273f0, 8), (register, 0x4000, 8), (register, 0x40a8, 8), (uniqu... | — | — |
| stmt_318 | StmtNode | assignment | 0x4f8b64 | 159 |
| expr_319 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (const, 0xd9, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x4f8b64 | 160 |
| expr_321 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0xd9, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x4f8b64 | 161 |
| expr_323 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0xd9, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x4f8b64 | 162 |
| expr_325 | ExprNode | (ram, 0x98cd98, 4) (ram, 0x98cd98, 4), (const, 0xd9, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x4f8b64 | 163 |
| expr_327 | ExprNode | (ram, 0xb001ac, 4) (ram, 0xb001ac, 4), (const, 0xd9, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x4f8b64 | 164 |
| expr_329 | ExprNode | (ram, 0xb001b0, 4) (ram, 0xb001b0, 4), (const, 0xd9, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x4f8b64 | 165 |
| expr_331 | ExprNode | (ram, 0xb001b4, 8) (ram, 0xb001b4, 8), (const, 0xd9, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x4f8b64 | 166 |
| expr_333 | ExprNode | (ram, 0xb001bc, 4) (ram, 0xb001bc, 4), (const, 0xd9, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x4f8b64 | 167 |
| expr_335 | ExprNode | (ram, 0xb001c0, 4) (ram, 0xb001c0, 4), (const, 0xd9, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x4f8b64 | 168 |
| expr_337 | ExprNode | (ram, 0xb001c4, 4) (ram, 0xb001c4, 4), (const, 0xd9, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x4f8b64 | 169 |
| expr_339 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0xd9, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x4f8b64 | 170 |
| expr_341 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0xd9, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x4f8b64 | 171 |
| expr_343 | ExprNode | (unique, 0x100001ff, 8) (register, 0x8, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x4f8b70 | 172 |
| expr_345 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100001a7, 4), (const, 0x0, 4) | — | — |
| stmt_346 | StmtNode | branch | 0x4f8b70 | 173 |
| expr_347 | ExprNode | None (ram, 0x4f8c2c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_348 | StmtNode | assignment | 0x4f8b7c | 174 |
| expr_349 | ExprNode | (unique, 0x50c00, 4) (unique, 0x10000217, 4), (const, 0x8, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x4f8b7c | 175 |
| expr_351 | ExprNode | (register, 0x4048, 8) (unique, 0x50c00, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x4f8b7c | 176 |
| expr_353 | ExprNode | (register, 0x4048, 8) (unique, 0x50c00, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x4f8b7c | 177 |
| expr_355 | ExprNode | (unique, 0x10000217, 4) (unique, 0x100001a7, 4) | — | — |
| stmt_356 | StmtNode | load | 0x4f8b84 | 178 |
| expr_357 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x4f8b84 | 179 |
| expr_359 | ExprNode | (unique, 0xc200, 8) (ram, 0xcc3bb8, 8), (const, 0x8, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x4f8b88 | 180 |
| expr_361 | ExprNode | (unique, 0xe300, 8) (register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1... | — | — |
| stmt_362 | StmtNode | load | 0x4f8b88 | 181 |
| expr_363 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x4f8b8c | 182 |
| expr_365 | ExprNode | (unique, 0x9400, 4) (unique, 0x100001a7, 4), (const, 0xff, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x4f8b8c | 183 |
| expr_367 | ExprNode | (register, 0x108, 1) (register, 0x4050, 4), (unique, 0x9400, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x4f8b8c | 184 |
| expr_369 | ExprNode | (register, 0x4050, 4) (unique, 0x4a300, 1) | — | — |
| stmt_370 | StmtNode | branch | 0x4f8b90 | 185 |
| expr_371 | ExprNode | None (ram, 0x4f8c2c, 1), (register, 0x108, 1) | — | — |
| stmt_372 | StmtNode | load | 0x4f8b94 | 186 |
| expr_373 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000015f, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x4f8b94 | 187 |
| expr_375 | ExprNode | (unique, 0x1000015f, 8) (ram, 0xcc3bb8, 8), (const, 0x0, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x4f8b9c | 188 |
| expr_377 | ExprNode | (unique, 0x1000021b, 8) (register, 0x4040, 8), (register, 0x4048, 8), (const,... | — | — |
| stmt_378 | StmtNode | assignment | 0x4f8b9c | 189 |
| expr_379 | ExprNode | (register, 0x40a8, 8) (unique, 0x1000021b, 8) | — | — |
| stmt_380 | StmtNode | branch | 0x4f8ba0 | 190 |
| expr_381 | ExprNode | None (ram, 0x4f8c30, 1) | — | — |
| stmt_382 | StmtNode | assignment | 0x4f8ba4 | 191 |
| expr_383 | ExprNode | (register, 0x108, 1) (unique, 0x100001ab, 4), (const, 0x0, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x4f8bac | 192 |
| expr_385 | ExprNode | (register, 0x4048, 4) (const, 0x18, 4) | — | — |
| stmt_386 | StmtNode | branch | 0x4f8bb0 | 193 |
| expr_387 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_388 | StmtNode | assignment | 0x4f8bb0 | 194 |
| expr_389 | ExprNode | (unique, 0x3b200, 4) (register, 0x4048, 4), (register, 0x4040, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x4f8bb0 | 195 |
| expr_391 | ExprNode | (register, 0x4040, 4) (const, 0x10, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x4f8bb8 | 196 |
| expr_393 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x4f8bbc | 197 |
| expr_395 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_396 | StmtNode | call | 0x4f8bd0 | 198 |
| expr_397 | ExprNode | None (ram, 0x31ad70, 8), (register, 0x4000, 8), (register, 0x40a8, 8), (uniqu... | — | — |
| stmt_398 | StmtNode | assignment | 0x4f8bd0 | 199 |
| expr_399 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (const, 0x1c4, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x4f8bd0 | 200 |
| expr_401 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x1c4, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x4f8bd0 | 201 |
| expr_403 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x1c4, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x4f8bd0 | 202 |
| expr_405 | ExprNode | (ram, 0x98cd98, 4) (ram, 0x98cd98, 4), (const, 0x1c4, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x4f8bd0 | 203 |
| expr_407 | ExprNode | (ram, 0xb001ac, 4) (ram, 0xb001ac, 4), (const, 0x1c4, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x4f8bd0 | 204 |
| expr_409 | ExprNode | (ram, 0xb001b0, 4) (ram, 0xb001b0, 4), (const, 0x1c4, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x4f8bd0 | 205 |
| expr_411 | ExprNode | (ram, 0xb001b4, 8) (ram, 0xb001b4, 8), (const, 0x1c4, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x4f8bd0 | 206 |
| expr_413 | ExprNode | (ram, 0xb001bc, 4) (ram, 0xb001bc, 4), (const, 0x1c4, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x4f8bd0 | 207 |
| expr_415 | ExprNode | (ram, 0xb001c0, 4) (ram, 0xb001c0, 4), (const, 0x1c4, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x4f8bd0 | 208 |
| expr_417 | ExprNode | (ram, 0xb001c4, 4) (ram, 0xb001c4, 4), (const, 0x1c4, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x4f8bd0 | 209 |
| expr_419 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x1c4, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x4f8bd0 | 210 |
| expr_421 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0x1c4, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x4f8bd0 | 211 |
| expr_423 | ExprNode | (unique, 0x100001e7, 8) (register, 0x8, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x4f8bd0 | 212 |
| expr_425 | ExprNode | (unique, 0x100001ef, 8) (unique, 0x23700, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x4f8bd0 | 213 |
| expr_427 | ExprNode | (unique, 0x100001f7, 8) (unique, 0x23700, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x4f8bd4 | 214 |
| expr_429 | ExprNode | (unique, 0x100000d1, 1) (unique, 0x100001a7, 4), (const, 0xffffffff, 4) | — | — |
| stmt_430 | StmtNode | branch | 0x4f8bd8 | 215 |
| expr_431 | ExprNode | None (ram, 0x4f8b70, 1), (unique, 0x100000d1, 1) | — | — |
| stmt_432 | StmtNode | assignment | 0x4f8bd8 | 216 |
| expr_433 | ExprNode | (unique, 0x100000d2, 8) (stack, 0xffffffffffffff60, 8), (stack, 0xfffffffffff... | — | — |
| stmt_434 | StmtNode | assignment | 0x4f8bd8 | 217 |
| expr_435 | ExprNode | (unique, 0x100000da, 4) (stack, 0xffffffffffffff68, 4), (stack, 0xfffffffffff... | — | — |
| stmt_436 | StmtNode | assignment | 0x4f8bd8 | 218 |
| expr_437 | ExprNode | (unique, 0x100000de, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xfffffffffff... | — | — |
| stmt_438 | StmtNode | assignment | 0x4f8bd8 | 219 |
| expr_439 | ExprNode | (ram, 0x98cd98, 4) (ram, 0x98cd98, 4), (ram, 0x98cd98, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x4f8bd8 | 220 |
| expr_441 | ExprNode | (ram, 0xb001ac, 4) (ram, 0xb001ac, 4), (ram, 0xb001ac, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x4f8bd8 | 221 |
| expr_443 | ExprNode | (ram, 0xb001b0, 4) (ram, 0xb001b0, 4), (ram, 0xb001b0, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x4f8bd8 | 222 |
| expr_445 | ExprNode | (ram, 0xb001b4, 8) (ram, 0xb001b4, 8), (ram, 0xb001b4, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x4f8bd8 | 223 |
| expr_447 | ExprNode | (ram, 0xb001bc, 4) (ram, 0xb001bc, 4), (ram, 0xb001bc, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x4f8bd8 | 224 |
| expr_449 | ExprNode | (ram, 0xb001c0, 4) (ram, 0xb001c0, 4), (ram, 0xb001c0, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x4f8bd8 | 225 |
| expr_451 | ExprNode | (ram, 0xb001c4, 4) (ram, 0xb001c4, 4), (ram, 0xb001c4, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x4f8bd8 | 226 |
| expr_453 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x4f8bd8 | 227 |
| expr_455 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x4f8bdc | 228 |
| expr_457 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x70a, 4) | — | — |
| stmt_458 | StmtNode | branch | 0x4f8be0 | 229 |
| expr_459 | ExprNode | None (ram, 0x4f8c7c, 1), (register, 0x108, 1) | — | — |
| stmt_460 | StmtNode | call | 0x4f8be8 | 230 |
| expr_461 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x20, 8) | — | — |
| stmt_462 | StmtNode | assignment | 0x4f8be8 | 231 |
| expr_463 | ExprNode | (stack, 0xffffffffffffff60, 8) (unique, 0x100000d2, 8), (const, 0x185, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x4f8be8 | 232 |
| expr_465 | ExprNode | (stack, 0xffffffffffffff68, 4) (unique, 0x100000da, 4), (const, 0x185, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x4f8be8 | 233 |
| expr_467 | ExprNode | (stack, 0xffffffffffffff98, 8) (unique, 0x100000de, 8), (const, 0x185, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x4f8be8 | 234 |
| expr_469 | ExprNode | (ram, 0x98cd98, 4) (ram, 0x98cd98, 4), (const, 0x185, 4) | — | — |
| stmt_470 | StmtNode | assignment | 0x4f8be8 | 235 |
| expr_471 | ExprNode | (ram, 0xb001ac, 4) (ram, 0xb001ac, 4), (const, 0x185, 4) | — | — |
| stmt_472 | StmtNode | assignment | 0x4f8be8 | 236 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4f8a3c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 1 | 0x4f8a3c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 2 | 0x4f8a5c | (unique, 0x10000090, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x10000090, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 3 | 0x4f8a60 | (unique, 0x100001b7, 8) = (unique, 0x10000090, 8) + (const, 0x28, 8) | (unique, 0x100001b7, 8) | (unique, 0x10000090, 8), (const, 0x28, 8) | exact |
| 4 | 0x4f8a60 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x4f8a60 | (unique, 0xc200, 8) = cast((unique, 0x100001b7, 8)) | (unique, 0xc200, 8) | (unique, 0x100001b7, 8) | inferred |
| 6 | 0x4f8a74 | (ram, 0x324340, 8)((register, 0x4000, 8), (const, 0x7, 2)) |  | (ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x7, 2) | inferred |
| 7 | 0x4f8a74 | (stack, 0xffffffffffffff98, 8) = indirect((register, 0x4040, 8), (const, 0x33, 4)) | (stack, 0xffffffffffffff98, 8) | (register, 0x4040, 8), (const, 0x33, 4) | inferred |
| 8 | 0x4f8a74 | (ram, 0x98cd98, 4) = indirect((ram, 0x98cd98, 4), (const, 0x33, 4)) | (ram, 0x98cd98, 4) | (ram, 0x98cd98, 4), (const, 0x33, 4) | inferred |
| 9 | 0x4f8a74 | (ram, 0xb001ac, 4) = indirect((ram, 0xb001ac, 4), (const, 0x33, 4)) | (ram, 0xb001ac, 4) | (ram, 0xb001ac, 4), (const, 0x33, 4) | inferred |
| 10 | 0x4f8a74 | (ram, 0xb001b0, 4) = indirect((ram, 0xb001b0, 4), (const, 0x33, 4)) | (ram, 0xb001b0, 4) | (ram, 0xb001b0, 4), (const, 0x33, 4) | inferred |
| 11 | 0x4f8a74 | (ram, 0xb001b4, 8) = indirect((ram, 0xb001b4, 8), (const, 0x33, 4)) | (ram, 0xb001b4, 8) | (ram, 0xb001b4, 8), (const, 0x33, 4) | inferred |
| 12 | 0x4f8a74 | (ram, 0xb001bc, 4) = indirect((ram, 0xb001bc, 4), (const, 0x33, 4)) | (ram, 0xb001bc, 4) | (ram, 0xb001bc, 4), (const, 0x33, 4) | inferred |
| 13 | 0x4f8a74 | (ram, 0xb001c0, 4) = indirect((ram, 0xb001c0, 4), (const, 0x33, 4)) | (ram, 0xb001c0, 4) | (ram, 0xb001c0, 4), (const, 0x33, 4) | inferred |
| 14 | 0x4f8a74 | (ram, 0xb001c4, 4) = indirect((ram, 0xb001c4, 4), (const, 0x33, 4)) | (ram, 0xb001c4, 4) | (ram, 0xb001c4, 4), (const, 0x33, 4) | inferred |
| 15 | 0x4f8a74 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x33, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x33, 4) | inferred |
| 16 | 0x4f8a74 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x33, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x33, 4) | inferred |
| 17 | 0x4f8a74 | (unique, 0x100001a7, 4) = copy((ram, 0xb001ac, 4)) | (unique, 0x100001a7, 4) | (ram, 0xb001ac, 4) | inferred |
| 18 | 0x4f8a74 | (unique, 0x100001af, 4) = copy((ram, 0xb001c0, 4)) | (unique, 0x100001af, 4) | (ram, 0xb001c0, 4) | inferred |
| 19 | 0x4f8a74 | (unique, 0x100001b3, 4) = copy((ram, 0xb001c4, 4)) | (unique, 0x100001b3, 4) | (ram, 0xb001c4, 4) | inferred |
| 20 | 0x4f8a84 | (unique, 0x30c00, 1) = int_sless((ram, 0xb001b0, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (ram, 0xb001b0, 4), (const, 0x0, 4) | inferred |
| 21 | 0x4f8a84 | if ((unique, 0x30c00, 1)) goto (ram, 0x4f8ab8, 1) |  | (ram, 0x4f8ab8, 1), (unique, 0x30c00, 1) | inferred |
| 22 | 0x4f8a90 | (unique, 0x50c00, 4) = int_right((unique, 0x100001bf, 4), (const, 0x8, 4)) | (unique, 0x50c00, 4) | (unique, 0x100001bf, 4), (const, 0x8, 4) | inferred |
| 23 | 0x4f8a90 | (register, 0x4050, 8) = int_zext((unique, 0x50c00, 4)) | (register, 0x4050, 8) | (unique, 0x50c00, 4) | inferred |
| 24 | 0x4f8a90 | (register, 0x4050, 8) = int_zext((unique, 0x50c00, 4)) | (register, 0x4050, 8) | (unique, 0x50c00, 4) | inferred |
| 25 | 0x4f8a90 | (unique, 0x100001bf, 4) = cast((ram, 0xb001b0, 4)) | (unique, 0x100001bf, 4) | (ram, 0xb001b0, 4) | inferred |
| 26 | 0x4f8a98 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 27 | 0x4f8a98 | (unique, 0xc200, 8) = ptrsub((ram, 0xcc3bd0, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (ram, 0xcc3bd0, 8), (const, 0x8, 8) | inferred |
| 28 | 0x4f8a9c | (unique, 0xe300, 8) = ptradd((register, 0x4058, 8), (register, 0x4050, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4058, 8), (register, 0x4050, 8), (const, 0x1, 8) | inferred |
| 29 | 0x4f8a9c | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 30 | 0x4f8aa0 | (unique, 0x9400, 4) = int_and((ram, 0xb001b0, 4), (const, 0xff, 4)) | (unique, 0x9400, 4) | (ram, 0xb001b0, 4), (const, 0xff, 4) | inferred |
| 31 | 0x4f8aa0 | (register, 0x108, 1) = int_notequal((register, 0x4058, 4), (unique, 0x9400, 4)) | (register, 0x108, 1) | (register, 0x4058, 4), (unique, 0x9400, 4) | inferred |
| 32 | 0x4f8aa0 | (register, 0x4058, 4) = int_zext((unique, 0x4a300, 1)) | (register, 0x4058, 4) | (unique, 0x4a300, 1) | inferred |
| 33 | 0x4f8aa4 | if ((register, 0x108, 1)) goto (ram, 0x4f8ab8, 1) |  | (ram, 0x4f8ab8, 1), (register, 0x108, 1) | inferred |
| 34 | 0x4f8aa8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000012f, 8) | exact |
| 35 | 0x4f8aa8 | (unique, 0x1000012f, 8) = ptrsub((ram, 0xcc3bd0, 8), (const, 0x0, 8)) | (unique, 0x1000012f, 8) | (ram, 0xcc3bd0, 8), (const, 0x0, 8) | inferred |
| 36 | 0x4f8ab0 | (unique, 0x100001c3, 8) = ptradd((register, 0x4040, 8), (register, 0x4050, 8), (const, 0x220, 8)) | (unique, 0x100001c3, 8) | (register, 0x4040, 8), (register, 0x4050, 8), (const, 0x220, 8) | inferred |
| 37 | 0x4f8ab0 | (register, 0x40a8, 8) = cast((unique, 0x100001c3, 8)) | (register, 0x40a8, 8) | (unique, 0x100001c3, 8) | inferred |
| 38 | 0x4f8ab4 | branch((ram, 0x4f8abc, 1)) |  | (ram, 0x4f8abc, 1) | inferred |
| 39 | 0x4f8ab8 | (register, 0x40a8, 8) = copy((const, 0x0, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8) | inferred |
| 40 | 0x4f8abc | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (register, 0x40a8, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (register, 0x40a8, 8) | inferred |
| 41 | 0x4f8abc | (ram, 0xb001b4, 4) = subpiece((ram, 0xb001b4, 8), (const, 0x0, 4)) | (ram, 0xb001b4, 4) | (ram, 0xb001b4, 8), (const, 0x0, 4) | inferred |
| 42 | 0x4f8abc | (ram, 0xb001b8, 4) = subpiece((ram, 0xb001b4, 8), (const, 0x4, 4)) | (ram, 0xb001b8, 4) | (ram, 0xb001b4, 8), (const, 0x4, 4) | inferred |
| 43 | 0x4f8abc | (register, 0x4040, 8) = piece((register, 0x4044, 4), (register, 0x4040, 4)) | (register, 0x4040, 8) | (register, 0x4044, 4), (register, 0x4040, 4) | inferred |
| 44 | 0x4f8abc | (register, 0x4040, 4) = copy((unique, 0x100001cb, 4)) | (register, 0x4040, 4) | (unique, 0x100001cb, 4) | inferred |
| 45 | 0x4f8abc | (register, 0x4044, 4) = copy((unique, 0x100001cf, 4)) | (register, 0x4044, 4) | (unique, 0x100001cf, 4) | inferred |
| 46 | 0x4f8abc | (unique, 0x100001cb, 4) = cast((ram, 0xb001b4, 4)) | (unique, 0x100001cb, 4) | (ram, 0xb001b4, 4) | inferred |
| 47 | 0x4f8abc | (unique, 0x100001cf, 4) = cast((ram, 0xb001b8, 4)) | (unique, 0x100001cf, 4) | (ram, 0xb001b8, 4) | inferred |
| 48 | 0x4f8ac0 | (unique, 0x47c00, 4) = copy((unique, 0x100001d3, 4)) | (unique, 0x47c00, 4) | (unique, 0x100001d3, 4) | inferred |
| 49 | 0x4f8ac0 | (unique, 0x100001d3, 4) = cast((ram, 0xb001bc, 4)) | (unique, 0x100001d3, 4) | (ram, 0xb001bc, 4) | inferred |
| 50 | 0x4f8ac8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 51 | 0x4f8adc | (ram, 0x32ebd0, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (const, 0x18, 1)) |  | (ram, 0x32ebd0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (c... | inferred |
| 52 | 0x4f8adc | (stack, 0xffffffffffffff60, 8) = indirect((register, 0x4040, 8), (const, 0x85, 4)) | (stack, 0xffffffffffffff60, 8) | (register, 0x4040, 8), (const, 0x85, 4) | inferred |
| 53 | 0x4f8adc | (stack, 0xffffffffffffff68, 4) = indirect((unique, 0x47c00, 4), (const, 0x85, 4)) | (stack, 0xffffffffffffff68, 4) | (unique, 0x47c00, 4), (const, 0x85, 4) | inferred |
| 54 | 0x4f8adc | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x85, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x85, 4) | inferred |
| 55 | 0x4f8adc | (ram, 0x98cd98, 4) = indirect((ram, 0x98cd98, 4), (const, 0x85, 4)) | (ram, 0x98cd98, 4) | (ram, 0x98cd98, 4), (const, 0x85, 4) | inferred |
| 56 | 0x4f8adc | (ram, 0xb001ac, 4) = indirect((ram, 0xb001ac, 4), (const, 0x85, 4)) | (ram, 0xb001ac, 4) | (ram, 0xb001ac, 4), (const, 0x85, 4) | inferred |
| 57 | 0x4f8adc | (ram, 0xb001b0, 4) = indirect((ram, 0xb001b0, 4), (const, 0x85, 4)) | (ram, 0xb001b0, 4) | (ram, 0xb001b0, 4), (const, 0x85, 4) | inferred |
| 58 | 0x4f8adc | (ram, 0xb001b4, 8) = indirect((ram, 0xb001b4, 8), (const, 0x85, 4)) | (ram, 0xb001b4, 8) | (ram, 0xb001b4, 8), (const, 0x85, 4) | inferred |
| 59 | 0x4f8adc | (ram, 0xb001bc, 4) = indirect((ram, 0xb001bc, 4), (const, 0x85, 4)) | (ram, 0xb001bc, 4) | (ram, 0xb001bc, 4), (const, 0x85, 4) | inferred |
| 60 | 0x4f8adc | (ram, 0xb001c0, 4) = indirect((ram, 0xb001c0, 4), (const, 0x85, 4)) | (ram, 0xb001c0, 4) | (ram, 0xb001c0, 4), (const, 0x85, 4) | inferred |
| 61 | 0x4f8adc | (ram, 0xb001c4, 4) = indirect((ram, 0xb001c4, 4), (const, 0x85, 4)) | (ram, 0xb001c4, 4) | (ram, 0xb001c4, 4), (const, 0x85, 4) | inferred |
| 62 | 0x4f8adc | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x85, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x85, 4) | inferred |
| 63 | 0x4f8adc | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x85, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x85, 4) | inferred |
| 64 | 0x4f8ae0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 65 | 0x4f8aec | (ram, 0x32ebd0, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (const, 0x10, 1)) |  | (ram, 0x32ebd0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (c... | inferred |
| 66 | 0x4f8aec | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x90, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x90, 4) | inferred |
| 67 | 0x4f8aec | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x90, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x90, 4) | inferred |
| 68 | 0x4f8aec | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x90, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x90, 4) | inferred |
| 69 | 0x4f8aec | (ram, 0x98cd98, 4) = indirect((ram, 0x98cd98, 4), (const, 0x90, 4)) | (ram, 0x98cd98, 4) | (ram, 0x98cd98, 4), (const, 0x90, 4) | inferred |
| 70 | 0x4f8aec | (ram, 0xb001ac, 4) = indirect((ram, 0xb001ac, 4), (const, 0x90, 4)) | (ram, 0xb001ac, 4) | (ram, 0xb001ac, 4), (const, 0x90, 4) | inferred |
| 71 | 0x4f8aec | (ram, 0xb001b0, 4) = indirect((ram, 0xb001b0, 4), (const, 0x90, 4)) | (ram, 0xb001b0, 4) | (ram, 0xb001b0, 4), (const, 0x90, 4) | inferred |
| 72 | 0x4f8aec | (ram, 0xb001b4, 8) = indirect((ram, 0xb001b4, 8), (const, 0x90, 4)) | (ram, 0xb001b4, 8) | (ram, 0xb001b4, 8), (const, 0x90, 4) | inferred |
| 73 | 0x4f8aec | (ram, 0xb001bc, 4) = indirect((ram, 0xb001bc, 4), (const, 0x90, 4)) | (ram, 0xb001bc, 4) | (ram, 0xb001bc, 4), (const, 0x90, 4) | inferred |
| 74 | 0x4f8aec | (ram, 0xb001c0, 4) = indirect((ram, 0xb001c0, 4), (const, 0x90, 4)) | (ram, 0xb001c0, 4) | (ram, 0xb001c0, 4), (const, 0x90, 4) | inferred |
| 75 | 0x4f8aec | (ram, 0xb001c4, 4) = indirect((ram, 0xb001c4, 4), (const, 0x90, 4)) | (ram, 0xb001c4, 4) | (ram, 0xb001c4, 4), (const, 0x90, 4) | inferred |
| 76 | 0x4f8aec | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x90, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x90, 4) | inferred |
| 77 | 0x4f8aec | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x90, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x90, 4) | inferred |
| 78 | 0x4f8af8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 79 | 0x4f8afc | (register, 0x4000, 4) = (ram, 0x328660, 8)((unique, 0x100001d7, 8), (unique, 0x100000ef, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (unique, 0x100001d7, 8), (unique, 0x100000ef, 8) | inferred |
| 80 | 0x4f8afc | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0xa1, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0xa1, 4) | inferred |
| 81 | 0x4f8afc | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0xa1, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0xa1, 4) | inferred |
| 82 | 0x4f8afc | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xa1, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xa1, 4) | inferred |
| 83 | 0x4f8afc | (ram, 0x98cd98, 4) = indirect((ram, 0x98cd98, 4), (const, 0xa1, 4)) | (ram, 0x98cd98, 4) | (ram, 0x98cd98, 4), (const, 0xa1, 4) | inferred |
| 84 | 0x4f8afc | (ram, 0xb001ac, 4) = indirect((ram, 0xb001ac, 4), (const, 0xa1, 4)) | (ram, 0xb001ac, 4) | (ram, 0xb001ac, 4), (const, 0xa1, 4) | inferred |
| 85 | 0x4f8afc | (ram, 0xb001b0, 4) = indirect((ram, 0xb001b0, 4), (const, 0xa1, 4)) | (ram, 0xb001b0, 4) | (ram, 0xb001b0, 4), (const, 0xa1, 4) | inferred |
| 86 | 0x4f8afc | (ram, 0xb001b4, 8) = indirect((ram, 0xb001b4, 8), (const, 0xa1, 4)) | (ram, 0xb001b4, 8) | (ram, 0xb001b4, 8), (const, 0xa1, 4) | inferred |
| 87 | 0x4f8afc | (ram, 0xb001bc, 4) = indirect((ram, 0xb001bc, 4), (const, 0xa1, 4)) | (ram, 0xb001bc, 4) | (ram, 0xb001bc, 4), (const, 0xa1, 4) | inferred |
| 88 | 0x4f8afc | (ram, 0xb001c0, 4) = indirect((ram, 0xb001c0, 4), (const, 0xa1, 4)) | (ram, 0xb001c0, 4) | (ram, 0xb001c0, 4), (const, 0xa1, 4) | inferred |
| 89 | 0x4f8afc | (ram, 0xb001c4, 4) = indirect((ram, 0xb001c4, 4), (const, 0xa1, 4)) | (ram, 0xb001c4, 4) | (ram, 0xb001c4, 4), (const, 0xa1, 4) | inferred |
| 90 | 0x4f8afc | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0xa1, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0xa1, 4) | inferred |
| 91 | 0x4f8afc | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0xa1, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0xa1, 4) | inferred |
| 92 | 0x4f8afc | (unique, 0x100000ef, 8) = copy((const, 0x834394, 8)) | (unique, 0x100000ef, 8) | (const, 0x834394, 8) | inferred |
| 93 | 0x4f8afc | (unique, 0x100001d7, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100001d7, 8) | (unique, 0x23700, 8) | inferred |
| 94 | 0x4f8b00 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 95 | 0x4f8b00 | if ((unique, 0x31500, 1)) goto (ram, 0x4f8b20, 1) |  | (ram, 0x4f8b20, 1), (unique, 0x31500, 1) | inferred |
| 96 | 0x4f8b0c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 97 | 0x4f8b10 | (register, 0x4000, 4) = (ram, 0x328660, 8)((unique, 0x100001df, 8), (unique, 0x100000ff, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (unique, 0x100001df, 8), (unique, 0x100000ff, 8) | inferred |
| 98 | 0x4f8b10 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0xb4, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0xb4, 4) | inferred |
| 99 | 0x4f8b10 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0xb4, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0xb4, 4) | inferred |
| 100 | 0x4f8b10 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xb4, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xb4, 4) | inferred |
| 101 | 0x4f8b10 | (ram, 0x98cd98, 4) = indirect((ram, 0x98cd98, 4), (const, 0xb4, 4)) | (ram, 0x98cd98, 4) | (ram, 0x98cd98, 4), (const, 0xb4, 4) | inferred |
| 102 | 0x4f8b10 | (ram, 0xb001ac, 4) = indirect((ram, 0xb001ac, 4), (const, 0xb4, 4)) | (ram, 0xb001ac, 4) | (ram, 0xb001ac, 4), (const, 0xb4, 4) | inferred |
| 103 | 0x4f8b10 | (ram, 0xb001b0, 4) = indirect((ram, 0xb001b0, 4), (const, 0xb4, 4)) | (ram, 0xb001b0, 4) | (ram, 0xb001b0, 4), (const, 0xb4, 4) | inferred |
| 104 | 0x4f8b10 | (ram, 0xb001b4, 8) = indirect((ram, 0xb001b4, 8), (const, 0xb4, 4)) | (ram, 0xb001b4, 8) | (ram, 0xb001b4, 8), (const, 0xb4, 4) | inferred |
| 105 | 0x4f8b10 | (ram, 0xb001bc, 4) = indirect((ram, 0xb001bc, 4), (const, 0xb4, 4)) | (ram, 0xb001bc, 4) | (ram, 0xb001bc, 4), (const, 0xb4, 4) | inferred |
| 106 | 0x4f8b10 | (ram, 0xb001c0, 4) = indirect((ram, 0xb001c0, 4), (const, 0xb4, 4)) | (ram, 0xb001c0, 4) | (ram, 0xb001c0, 4), (const, 0xb4, 4) | inferred |
| 107 | 0x4f8b10 | (ram, 0xb001c4, 4) = indirect((ram, 0xb001c4, 4), (const, 0xb4, 4)) | (ram, 0xb001c4, 4) | (ram, 0xb001c4, 4), (const, 0xb4, 4) | inferred |
| 108 | 0x4f8b10 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0xb4, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0xb4, 4) | inferred |
| 109 | 0x4f8b10 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0xb4, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0xb4, 4) | inferred |
| 110 | 0x4f8b10 | (unique, 0x100000ff, 8) = copy((const, 0x834394, 8)) | (unique, 0x100000ff, 8) | (const, 0x834394, 8) | inferred |
| 111 | 0x4f8b10 | (unique, 0x100001df, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100001df, 8) | (unique, 0x23700, 8) | inferred |
| 112 | 0x4f8b14 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 113 | 0x4f8b1c | branch((ram, 0x4f8b24, 1)) |  | (ram, 0x4f8b24, 1) | inferred |
| 114 | 0x4f8b20 | (unique, 0x100000ab, 1) = copy((const, 0x1, 1)) | (unique, 0x100000ab, 1) | (const, 0x1, 1) | inferred |
| 115 | 0x4f8b24 | (unique, 0x100000aa, 1) = phi((register, 0x108, 1), (unique, 0x100000ab, 1)) | (unique, 0x100000aa, 1) | (register, 0x108, 1), (unique, 0x100000ab, 1) | inferred |
| 116 | 0x4f8b24 | (stack, 0xffffffffffffff60, 8) = phi((stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8) | inferred |
| 117 | 0x4f8b24 | (stack, 0xffffffffffffff68, 4) = phi((stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4) | inferred |
| 118 | 0x4f8b24 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 119 | 0x4f8b24 | (ram, 0x98cd98, 4) = phi((ram, 0x98cd98, 4), (ram, 0x98cd98, 4)) | (ram, 0x98cd98, 4) | (ram, 0x98cd98, 4), (ram, 0x98cd98, 4) | inferred |
| 120 | 0x4f8b24 | (ram, 0xb001ac, 4) = phi((ram, 0xb001ac, 4), (ram, 0xb001ac, 4)) | (ram, 0xb001ac, 4) | (ram, 0xb001ac, 4), (ram, 0xb001ac, 4) | inferred |
| 121 | 0x4f8b24 | (ram, 0xb001b0, 4) = phi((ram, 0xb001b0, 4), (ram, 0xb001b0, 4)) | (ram, 0xb001b0, 4) | (ram, 0xb001b0, 4), (ram, 0xb001b0, 4) | inferred |
| 122 | 0x4f8b24 | (ram, 0xb001b4, 8) = phi((ram, 0xb001b4, 8), (ram, 0xb001b4, 8)) | (ram, 0xb001b4, 8) | (ram, 0xb001b4, 8), (ram, 0xb001b4, 8) | inferred |
| 123 | 0x4f8b24 | (ram, 0xb001bc, 4) = phi((ram, 0xb001bc, 4), (ram, 0xb001bc, 4)) | (ram, 0xb001bc, 4) | (ram, 0xb001bc, 4), (ram, 0xb001bc, 4) | inferred |
| 124 | 0x4f8b24 | (ram, 0xb001c0, 4) = phi((ram, 0xb001c0, 4), (ram, 0xb001c0, 4)) | (ram, 0xb001c0, 4) | (ram, 0xb001c0, 4), (ram, 0xb001c0, 4) | inferred |
| 125 | 0x4f8b24 | (ram, 0xb001c4, 4) = phi((ram, 0xb001c4, 4), (ram, 0xb001c4, 4)) | (ram, 0xb001c4, 4) | (ram, 0xb001c4, 4), (ram, 0xb001c4, 4) | inferred |
| 126 | 0x4f8b24 | (ram, 0xcc3bb8, 8) = phi((ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | inferred |
| 127 | 0x4f8b24 | (ram, 0xcc3bd0, 8) = phi((ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | inferred |
| 128 | 0x4f8b2c | (ram, 0x324340, 8)((register, 0x4000, 8), (const, 0x1, 2)) |  | (ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2) | inferred |
| 129 | 0x4f8b2c | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0xc4, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0xc4, 4) | inferred |
| 130 | 0x4f8b2c | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0xc4, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0xc4, 4) | inferred |
| 131 | 0x4f8b2c | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xc4, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xc4, 4) | inferred |
| 132 | 0x4f8b2c | (ram, 0x98cd98, 4) = indirect((ram, 0x98cd98, 4), (const, 0xc4, 4)) | (ram, 0x98cd98, 4) | (ram, 0x98cd98, 4), (const, 0xc4, 4) | inferred |
| 133 | 0x4f8b2c | (ram, 0xb001ac, 4) = indirect((ram, 0xb001ac, 4), (const, 0xc4, 4)) | (ram, 0xb001ac, 4) | (ram, 0xb001ac, 4), (const, 0xc4, 4) | inferred |
| 134 | 0x4f8b2c | (ram, 0xb001b0, 4) = indirect((ram, 0xb001b0, 4), (const, 0xc4, 4)) | (ram, 0xb001b0, 4) | (ram, 0xb001b0, 4), (const, 0xc4, 4) | inferred |
| 135 | 0x4f8b2c | (ram, 0xb001b4, 8) = indirect((ram, 0xb001b4, 8), (const, 0xc4, 4)) | (ram, 0xb001b4, 8) | (ram, 0xb001b4, 8), (const, 0xc4, 4) | inferred |
| 136 | 0x4f8b2c | (ram, 0xb001bc, 4) = indirect((ram, 0xb001bc, 4), (const, 0xc4, 4)) | (ram, 0xb001bc, 4) | (ram, 0xb001bc, 4), (const, 0xc4, 4) | inferred |
| 137 | 0x4f8b2c | (ram, 0xb001c0, 4) = indirect((ram, 0xb001c0, 4), (const, 0xc4, 4)) | (ram, 0xb001c0, 4) | (ram, 0xb001c0, 4), (const, 0xc4, 4) | inferred |
| 138 | 0x4f8b2c | (ram, 0xb001c4, 4) = indirect((ram, 0xb001c4, 4), (const, 0xc4, 4)) | (ram, 0xb001c4, 4) | (ram, 0xb001c4, 4), (const, 0xc4, 4) | inferred |
| 139 | 0x4f8b2c | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0xc4, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0xc4, 4) | inferred |
| 140 | 0x4f8b2c | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0xc4, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0xc4, 4) | inferred |
| 141 | 0x4f8b2c | (unique, 0x100001ab, 4) = copy((ram, 0xb001ac, 4)) | (unique, 0x100001ab, 4) | (ram, 0xb001ac, 4) | inferred |
| 142 | 0x4f8b38 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x58, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x58, 8) | inferred |
| 143 | 0x4f8b38 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0xca, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0xca, 4) | inferred |
| 144 | 0x4f8b38 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0xca, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0xca, 4) | inferred |
| 145 | 0x4f8b38 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xca, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xca, 4) | inferred |
| 146 | 0x4f8b38 | (ram, 0x98cd98, 4) = indirect((ram, 0x98cd98, 4), (const, 0xca, 4)) | (ram, 0x98cd98, 4) | (ram, 0x98cd98, 4), (const, 0xca, 4) | inferred |
| 147 | 0x4f8b38 | (ram, 0xb001ac, 4) = indirect((ram, 0xb001ac, 4), (const, 0xca, 4)) | (ram, 0xb001ac, 4) | (ram, 0xb001ac, 4), (const, 0xca, 4) | inferred |
| 148 | 0x4f8b38 | (ram, 0xb001b0, 4) = indirect((ram, 0xb001b0, 4), (const, 0xca, 4)) | (ram, 0xb001b0, 4) | (ram, 0xb001b0, 4), (const, 0xca, 4) | inferred |
| 149 | 0x4f8b38 | (ram, 0xb001b4, 8) = indirect((ram, 0xb001b4, 8), (const, 0xca, 4)) | (ram, 0xb001b4, 8) | (ram, 0xb001b4, 8), (const, 0xca, 4) | inferred |
| 150 | 0x4f8b38 | (ram, 0xb001bc, 4) = indirect((ram, 0xb001bc, 4), (const, 0xca, 4)) | (ram, 0xb001bc, 4) | (ram, 0xb001bc, 4), (const, 0xca, 4) | inferred |
| 151 | 0x4f8b38 | (ram, 0xb001c0, 4) = indirect((ram, 0xb001c0, 4), (const, 0xca, 4)) | (ram, 0xb001c0, 4) | (ram, 0xb001c0, 4), (const, 0xca, 4) | inferred |
| 152 | 0x4f8b38 | (ram, 0xb001c4, 4) = indirect((ram, 0xb001c4, 4), (const, 0xca, 4)) | (ram, 0xb001c4, 4) | (ram, 0xb001c4, 4), (const, 0xca, 4) | inferred |
| 153 | 0x4f8b38 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0xca, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0xca, 4) | inferred |
| 154 | 0x4f8b38 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0xca, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0xca, 4) | inferred |
| 155 | 0x4f8b40 | if ((unique, 0x100000aa, 1)) goto (ram, 0x4f8ba4, 1) |  | (ram, 0x4f8ba4, 1), (unique, 0x100000aa, 1) | inferred |
| 156 | 0x4f8b40 | (register, 0x4018, 1) = subpiece((unique, 0x100001af, 4), (const, 0x0, 4)) | (register, 0x4018, 1) | (unique, 0x100001af, 4), (const, 0x0, 4) | inferred |
| 157 | 0x4f8b40 | (register, 0x4020, 1) = subpiece((unique, 0x100001b3, 4), (const, 0x0, 4)) | (register, 0x4020, 1) | (unique, 0x100001b3, 4), (const, 0x0, 4) | inferred |
| 158 | 0x4f8b64 | (ram, 0x3273f0, 8)((register, 0x4000, 8), (register, 0x40a8, 8), (unique, 0x100001ff, 8), (register, 0x4018, 1), (register, 0x4020, 1), (const, 0xbf, 4), (const, 0x0, 4), (const, 0x0, 1)) |  | (ram, 0x3273f0, 8), (register, 0x4000, 8), (register, 0x40a8, 8), (... | inferred |
| 159 | 0x4f8b64 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0xd9, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0xd9, 4) | inferred |
| 160 | 0x4f8b64 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0xd9, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0xd9, 4) | inferred |
| 161 | 0x4f8b64 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xd9, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xd9, 4) | inferred |
| 162 | 0x4f8b64 | (ram, 0x98cd98, 4) = indirect((ram, 0x98cd98, 4), (const, 0xd9, 4)) | (ram, 0x98cd98, 4) | (ram, 0x98cd98, 4), (const, 0xd9, 4) | inferred |
| 163 | 0x4f8b64 | (ram, 0xb001ac, 4) = indirect((ram, 0xb001ac, 4), (const, 0xd9, 4)) | (ram, 0xb001ac, 4) | (ram, 0xb001ac, 4), (const, 0xd9, 4) | inferred |
| 164 | 0x4f8b64 | (ram, 0xb001b0, 4) = indirect((ram, 0xb001b0, 4), (const, 0xd9, 4)) | (ram, 0xb001b0, 4) | (ram, 0xb001b0, 4), (const, 0xd9, 4) | inferred |
| 165 | 0x4f8b64 | (ram, 0xb001b4, 8) = indirect((ram, 0xb001b4, 8), (const, 0xd9, 4)) | (ram, 0xb001b4, 8) | (ram, 0xb001b4, 8), (const, 0xd9, 4) | inferred |
| 166 | 0x4f8b64 | (ram, 0xb001bc, 4) = indirect((ram, 0xb001bc, 4), (const, 0xd9, 4)) | (ram, 0xb001bc, 4) | (ram, 0xb001bc, 4), (const, 0xd9, 4) | inferred |
| 167 | 0x4f8b64 | (ram, 0xb001c0, 4) = indirect((ram, 0xb001c0, 4), (const, 0xd9, 4)) | (ram, 0xb001c0, 4) | (ram, 0xb001c0, 4), (const, 0xd9, 4) | inferred |
| 168 | 0x4f8b64 | (ram, 0xb001c4, 4) = indirect((ram, 0xb001c4, 4), (const, 0xd9, 4)) | (ram, 0xb001c4, 4) | (ram, 0xb001c4, 4), (const, 0xd9, 4) | inferred |
| 169 | 0x4f8b64 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0xd9, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0xd9, 4) | inferred |
| 170 | 0x4f8b64 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0xd9, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0xd9, 4) | inferred |
| 171 | 0x4f8b64 | (unique, 0x100001ff, 8) = cast((register, 0x8, 8)) | (unique, 0x100001ff, 8) | (register, 0x8, 8) | inferred |
| 172 | 0x4f8b70 | (unique, 0x30c00, 1) = int_sless((unique, 0x100001a7, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x100001a7, 4), (const, 0x0, 4) | inferred |
| 173 | 0x4f8b70 | if ((unique, 0x30c00, 1)) goto (ram, 0x4f8c2c, 1) |  | (ram, 0x4f8c2c, 1), (unique, 0x30c00, 1) | inferred |
| 174 | 0x4f8b7c | (unique, 0x50c00, 4) = int_right((unique, 0x10000217, 4), (const, 0x8, 4)) | (unique, 0x50c00, 4) | (unique, 0x10000217, 4), (const, 0x8, 4) | inferred |
| 175 | 0x4f8b7c | (register, 0x4048, 8) = int_zext((unique, 0x50c00, 4)) | (register, 0x4048, 8) | (unique, 0x50c00, 4) | inferred |
| 176 | 0x4f8b7c | (register, 0x4048, 8) = int_zext((unique, 0x50c00, 4)) | (register, 0x4048, 8) | (unique, 0x50c00, 4) | inferred |
| 177 | 0x4f8b7c | (unique, 0x10000217, 4) = cast((unique, 0x100001a7, 4)) | (unique, 0x10000217, 4) | (unique, 0x100001a7, 4) | inferred |
| 178 | 0x4f8b84 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 179 | 0x4f8b84 | (unique, 0xc200, 8) = ptrsub((ram, 0xcc3bb8, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (ram, 0xcc3bb8, 8), (const, 0x8, 8) | inferred |
| 180 | 0x4f8b88 | (unique, 0xe300, 8) = ptradd((register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 181 | 0x4f8b88 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 182 | 0x4f8b8c | (unique, 0x9400, 4) = int_and((unique, 0x100001a7, 4), (const, 0xff, 4)) | (unique, 0x9400, 4) | (unique, 0x100001a7, 4), (const, 0xff, 4) | inferred |
| 183 | 0x4f8b8c | (register, 0x108, 1) = int_notequal((register, 0x4050, 4), (unique, 0x9400, 4)) | (register, 0x108, 1) | (register, 0x4050, 4), (unique, 0x9400, 4) | inferred |
| 184 | 0x4f8b8c | (register, 0x4050, 4) = int_zext((unique, 0x4a300, 1)) | (register, 0x4050, 4) | (unique, 0x4a300, 1) | inferred |
| 185 | 0x4f8b90 | if ((register, 0x108, 1)) goto (ram, 0x4f8c2c, 1) |  | (ram, 0x4f8c2c, 1), (register, 0x108, 1) | inferred |
| 186 | 0x4f8b94 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000015f, 8) | exact |
| 187 | 0x4f8b94 | (unique, 0x1000015f, 8) = ptrsub((ram, 0xcc3bb8, 8), (const, 0x0, 8)) | (unique, 0x1000015f, 8) | (ram, 0xcc3bb8, 8), (const, 0x0, 8) | inferred |
| 188 | 0x4f8b9c | (unique, 0x1000021b, 8) = ptradd((register, 0x4040, 8), (register, 0x4048, 8), (const, 0x9c8, 8)) | (unique, 0x1000021b, 8) | (register, 0x4040, 8), (register, 0x4048, 8), (const, 0x9c8, 8) | inferred |
| 189 | 0x4f8b9c | (register, 0x40a8, 8) = cast((unique, 0x1000021b, 8)) | (register, 0x40a8, 8) | (unique, 0x1000021b, 8) | inferred |
| 190 | 0x4f8ba0 | branch((ram, 0x4f8c30, 1)) |  | (ram, 0x4f8c30, 1) | inferred |
| 191 | 0x4f8ba4 | (register, 0x108, 1) = int_notequal((unique, 0x100001ab, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x100001ab, 4), (const, 0x0, 4) | inferred |
| 192 | 0x4f8bac | (register, 0x4048, 4) = copy((const, 0x18, 4)) | (register, 0x4048, 4) | (const, 0x18, 4) | inferred |
| 193 | 0x4f8bb0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 194 | 0x4f8bb0 | (unique, 0x3b200, 4) = phi((register, 0x4048, 4), (register, 0x4040, 4)) | (unique, 0x3b200, 4) | (register, 0x4048, 4), (register, 0x4040, 4) | inferred |
| 195 | 0x4f8bb0 | (register, 0x4040, 4) = copy((const, 0x10, 4)) | (register, 0x4040, 4) | (const, 0x10, 4) | inferred |
| 196 | 0x4f8bb8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 197 | 0x4f8bbc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 198 | 0x4f8bd0 | (ram, 0x31ad70, 8)((register, 0x4000, 8), (register, 0x40a8, 8), (unique, 0x100001e7, 8), (register, 0x4018, 1), (register, 0x4020, 1), (unique, 0x100001ef, 8), (unique, 0x100001f7, 8), (unique, 0x3b200, 4)) |  | (ram, 0x31ad70, 8), (register, 0x4000, 8), (register, 0x40a8, 8), (... | inferred |
| 199 | 0x4f8bd0 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x1c4, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x1c4, 4) | inferred |
| 200 | 0x4f8bd0 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x1c4, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x1c4, 4) | inferred |
| 201 | 0x4f8bd0 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x1c4, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x1c4, 4) | inferred |
| 202 | 0x4f8bd0 | (ram, 0x98cd98, 4) = indirect((ram, 0x98cd98, 4), (const, 0x1c4, 4)) | (ram, 0x98cd98, 4) | (ram, 0x98cd98, 4), (const, 0x1c4, 4) | inferred |
| 203 | 0x4f8bd0 | (ram, 0xb001ac, 4) = indirect((ram, 0xb001ac, 4), (const, 0x1c4, 4)) | (ram, 0xb001ac, 4) | (ram, 0xb001ac, 4), (const, 0x1c4, 4) | inferred |
| 204 | 0x4f8bd0 | (ram, 0xb001b0, 4) = indirect((ram, 0xb001b0, 4), (const, 0x1c4, 4)) | (ram, 0xb001b0, 4) | (ram, 0xb001b0, 4), (const, 0x1c4, 4) | inferred |
| 205 | 0x4f8bd0 | (ram, 0xb001b4, 8) = indirect((ram, 0xb001b4, 8), (const, 0x1c4, 4)) | (ram, 0xb001b4, 8) | (ram, 0xb001b4, 8), (const, 0x1c4, 4) | inferred |
| 206 | 0x4f8bd0 | (ram, 0xb001bc, 4) = indirect((ram, 0xb001bc, 4), (const, 0x1c4, 4)) | (ram, 0xb001bc, 4) | (ram, 0xb001bc, 4), (const, 0x1c4, 4) | inferred |
| 207 | 0x4f8bd0 | (ram, 0xb001c0, 4) = indirect((ram, 0xb001c0, 4), (const, 0x1c4, 4)) | (ram, 0xb001c0, 4) | (ram, 0xb001c0, 4), (const, 0x1c4, 4) | inferred |
| 208 | 0x4f8bd0 | (ram, 0xb001c4, 4) = indirect((ram, 0xb001c4, 4), (const, 0x1c4, 4)) | (ram, 0xb001c4, 4) | (ram, 0xb001c4, 4), (const, 0x1c4, 4) | inferred |
| 209 | 0x4f8bd0 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x1c4, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x1c4, 4) | inferred |
| 210 | 0x4f8bd0 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x1c4, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x1c4, 4) | inferred |
| 211 | 0x4f8bd0 | (unique, 0x100001e7, 8) = cast((register, 0x8, 8)) | (unique, 0x100001e7, 8) | (register, 0x8, 8) | inferred |
| 212 | 0x4f8bd0 | (unique, 0x100001ef, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100001ef, 8) | (unique, 0x23700, 8) | inferred |
| 213 | 0x4f8bd0 | (unique, 0x100001f7, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100001f7, 8) | (unique, 0x23700, 8) | inferred |
| 214 | 0x4f8bd4 | (unique, 0x100000d1, 1) = int_equal((unique, 0x100001a7, 4), (const, 0xffffffff, 4)) | (unique, 0x100000d1, 1) | (unique, 0x100001a7, 4), (const, 0xffffffff, 4) | inferred |
| 215 | 0x4f8bd8 | if ((unique, 0x100000d1, 1)) goto (ram, 0x4f8b70, 1) |  | (ram, 0x4f8b70, 1), (unique, 0x100000d1, 1) | inferred |
| 216 | 0x4f8bd8 | (unique, 0x100000d2, 8) = phi((stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)) | (unique, 0x100000d2, 8) | (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8) | inferred |
| 217 | 0x4f8bd8 | (unique, 0x100000da, 4) = phi((stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)) | (unique, 0x100000da, 4) | (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4) | inferred |
| 218 | 0x4f8bd8 | (unique, 0x100000de, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (unique, 0x100000de, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 219 | 0x4f8bd8 | (ram, 0x98cd98, 4) = phi((ram, 0x98cd98, 4), (ram, 0x98cd98, 4)) | (ram, 0x98cd98, 4) | (ram, 0x98cd98, 4), (ram, 0x98cd98, 4) | inferred |
| 220 | 0x4f8bd8 | (ram, 0xb001ac, 4) = phi((ram, 0xb001ac, 4), (ram, 0xb001ac, 4)) | (ram, 0xb001ac, 4) | (ram, 0xb001ac, 4), (ram, 0xb001ac, 4) | inferred |
| 221 | 0x4f8bd8 | (ram, 0xb001b0, 4) = phi((ram, 0xb001b0, 4), (ram, 0xb001b0, 4)) | (ram, 0xb001b0, 4) | (ram, 0xb001b0, 4), (ram, 0xb001b0, 4) | inferred |
| 222 | 0x4f8bd8 | (ram, 0xb001b4, 8) = phi((ram, 0xb001b4, 8), (ram, 0xb001b4, 8)) | (ram, 0xb001b4, 8) | (ram, 0xb001b4, 8), (ram, 0xb001b4, 8) | inferred |
| 223 | 0x4f8bd8 | (ram, 0xb001bc, 4) = phi((ram, 0xb001bc, 4), (ram, 0xb001bc, 4)) | (ram, 0xb001bc, 4) | (ram, 0xb001bc, 4), (ram, 0xb001bc, 4) | inferred |
| 224 | 0x4f8bd8 | (ram, 0xb001c0, 4) = phi((ram, 0xb001c0, 4), (ram, 0xb001c0, 4)) | (ram, 0xb001c0, 4) | (ram, 0xb001c0, 4), (ram, 0xb001c0, 4) | inferred |
| 225 | 0x4f8bd8 | (ram, 0xb001c4, 4) = phi((ram, 0xb001c4, 4), (ram, 0xb001c4, 4)) | (ram, 0xb001c4, 4) | (ram, 0xb001c4, 4), (ram, 0xb001c4, 4) | inferred |
| 226 | 0x4f8bd8 | (ram, 0xcc3bb8, 8) = phi((ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | inferred |
| 227 | 0x4f8bd8 | (ram, 0xcc3bd0, 8) = phi((ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | inferred |
| 228 | 0x4f8bdc | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x70a, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x70a, 4) | inferred |
| 229 | 0x4f8be0 | if ((register, 0x108, 1)) goto (ram, 0x4f8c7c, 1) |  | (ram, 0x4f8c7c, 1), (register, 0x108, 1) | inferred |
| 230 | 0x4f8be8 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x20, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x20, 8) | inferred |
| 231 | 0x4f8be8 | (stack, 0xffffffffffffff60, 8) = indirect((unique, 0x100000d2, 8), (const, 0x185, 4)) | (stack, 0xffffffffffffff60, 8) | (unique, 0x100000d2, 8), (const, 0x185, 4) | inferred |
| 232 | 0x4f8be8 | (stack, 0xffffffffffffff68, 4) = indirect((unique, 0x100000da, 4), (const, 0x185, 4)) | (stack, 0xffffffffffffff68, 4) | (unique, 0x100000da, 4), (const, 0x185, 4) | inferred |
| 233 | 0x4f8be8 | (stack, 0xffffffffffffff98, 8) = indirect((unique, 0x100000de, 8), (const, 0x185, 4)) | (stack, 0xffffffffffffff98, 8) | (unique, 0x100000de, 8), (const, 0x185, 4) | inferred |
| 234 | 0x4f8be8 | (ram, 0x98cd98, 4) = indirect((ram, 0x98cd98, 4), (const, 0x185, 4)) | (ram, 0x98cd98, 4) | (ram, 0x98cd98, 4), (const, 0x185, 4) | inferred |
| 235 | 0x4f8be8 | (ram, 0xb001ac, 4) = indirect((ram, 0xb001ac, 4), (const, 0x185, 4)) | (ram, 0xb001ac, 4) | (ram, 0xb001ac, 4), (const, 0x185, 4) | inferred |
| 236 | 0x4f8be8 | (ram, 0xb001b0, 4) = indirect((ram, 0xb001b0, 4), (const, 0x185, 4)) | (ram, 0xb001b0, 4) | (ram, 0xb001b0, 4), (const, 0x185, 4) | inferred |
| 237 | 0x4f8be8 | (ram, 0xb001b4, 8) = indirect((ram, 0xb001b4, 8), (const, 0x185, 4)) | (ram, 0xb001b4, 8) | (ram, 0xb001b4, 8), (const, 0x185, 4) | inferred |
| 238 | 0x4f8be8 | (ram, 0xb001bc, 4) = indirect((ram, 0xb001bc, 4), (const, 0x185, 4)) | (ram, 0xb001bc, 4) | (ram, 0xb001bc, 4), (const, 0x185, 4) | inferred |
| 239 | 0x4f8be8 | (ram, 0xb001c0, 4) = indirect((ram, 0xb001c0, 4), (const, 0x185, 4)) | (ram, 0xb001c0, 4) | (ram, 0xb001c0, 4), (const, 0x185, 4) | inferred |
| 240 | 0x4f8be8 | (ram, 0xb001c4, 4) = indirect((ram, 0xb001c4, 4), (const, 0x185, 4)) | (ram, 0xb001c4, 4) | (ram, 0xb001c4, 4), (const, 0x185, 4) | inferred |
| 241 | 0x4f8be8 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x185, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x185, 4) | inferred |
| 242 | 0x4f8be8 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x185, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x185, 4) | inferred |
| 243 | 0x4f8bfc | (ram, 0x31dcb0, 8)((register, 0x4000, 8), (const, 0x1, 1), (const, 0x4, 4), (unique, 0x10000207, 8)) |  | (ram, 0x31dcb0, 8), (register, 0x4000, 8), (const, 0x1, 1), (const,... | inferred |
| 244 | 0x4f8bfc | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x18b, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x18b, 4) | inferred |
| 245 | 0x4f8bfc | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x18b, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x18b, 4) | inferred |
| 246 | 0x4f8bfc | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x18b, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x18b, 4) | inferred |
| 247 | 0x4f8bfc | (ram, 0x98cd98, 4) = indirect((ram, 0x98cd98, 4), (const, 0x18b, 4)) | (ram, 0x98cd98, 4) | (ram, 0x98cd98, 4), (const, 0x18b, 4) | inferred |
| 248 | 0x4f8bfc | (ram, 0xb001ac, 4) = indirect((ram, 0xb001ac, 4), (const, 0x18b, 4)) | (ram, 0xb001ac, 4) | (ram, 0xb001ac, 4), (const, 0x18b, 4) | inferred |
| 249 | 0x4f8bfc | (ram, 0xb001b0, 4) = indirect((ram, 0xb001b0, 4), (const, 0x18b, 4)) | (ram, 0xb001b0, 4) | (ram, 0xb001b0, 4), (const, 0x18b, 4) | inferred |
| 250 | 0x4f8bfc | (ram, 0xb001b4, 8) = indirect((ram, 0xb001b4, 8), (const, 0x18b, 4)) | (ram, 0xb001b4, 8) | (ram, 0xb001b4, 8), (const, 0x18b, 4) | inferred |
| 251 | 0x4f8bfc | (ram, 0xb001bc, 4) = indirect((ram, 0xb001bc, 4), (const, 0x18b, 4)) | (ram, 0xb001bc, 4) | (ram, 0xb001bc, 4), (const, 0x18b, 4) | inferred |
| 252 | 0x4f8bfc | (ram, 0xb001c0, 4) = indirect((ram, 0xb001c0, 4), (const, 0x18b, 4)) | (ram, 0xb001c0, 4) | (ram, 0xb001c0, 4), (const, 0x18b, 4) | inferred |
| 253 | 0x4f8bfc | (ram, 0xb001c4, 4) = indirect((ram, 0xb001c4, 4), (const, 0x18b, 4)) | (ram, 0xb001c4, 4) | (ram, 0xb001c4, 4), (const, 0x18b, 4) | inferred |
| 254 | 0x4f8bfc | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x18b, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x18b, 4) | inferred |
| 255 | 0x4f8bfc | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x18b, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x18b, 4) | inferred |
| 256 | 0x4f8bfc | (unique, 0x10000207, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000207, 8) | (register, 0x4000, 8) | inferred |
| 257 | 0x4f8c14 | (register, 0x4040, 8) = int_sext((ram, 0x98cd98, 4)) | (register, 0x4040, 8) | (ram, 0x98cd98, 4) | inferred |
| 258 | 0x4f8c20 | (unique, 0x1000010f, 8) = ptrsub((const, 0x0, 8), (const, 0xd9cb90, 8)) | (unique, 0x1000010f, 8) | (const, 0x0, 8), (const, 0xd9cb90, 8) | inferred |
| 259 | 0x4f8c20 | (register, 0x4000, 8) = ptradd((unique, 0x1000010f, 8), (register, 0x4040, 8), (const, 0x70, 8)) | (register, 0x4000, 8) | (unique, 0x1000010f, 8), (register, 0x4040, 8), (const, 0x70, 8) | inferred |
| 260 | 0x4f8c24 | (ram, 0x319f60, 8)((register, 0x4000, 8), (unique, 0x1000020f, 8)) |  | (ram, 0x319f60, 8), (register, 0x4000, 8), (unique, 0x1000020f, 8) | inferred |
| 261 | 0x4f8c24 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x19c, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x19c, 4) | inferred |
| 262 | 0x4f8c24 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x19c, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x19c, 4) | inferred |
| 263 | 0x4f8c24 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x19c, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x19c, 4) | inferred |
| 264 | 0x4f8c24 | (ram, 0x98cd98, 4) = indirect((ram, 0x98cd98, 4), (const, 0x19c, 4)) | (ram, 0x98cd98, 4) | (ram, 0x98cd98, 4), (const, 0x19c, 4) | inferred |
| 265 | 0x4f8c24 | (ram, 0xb001ac, 4) = indirect((ram, 0xb001ac, 4), (const, 0x19c, 4)) | (ram, 0xb001ac, 4) | (ram, 0xb001ac, 4), (const, 0x19c, 4) | inferred |
| 266 | 0x4f8c24 | (ram, 0xb001b0, 4) = indirect((ram, 0xb001b0, 4), (const, 0x19c, 4)) | (ram, 0xb001b0, 4) | (ram, 0xb001b0, 4), (const, 0x19c, 4) | inferred |
| 267 | 0x4f8c24 | (ram, 0xb001b4, 8) = indirect((ram, 0xb001b4, 8), (const, 0x19c, 4)) | (ram, 0xb001b4, 8) | (ram, 0xb001b4, 8), (const, 0x19c, 4) | inferred |
| 268 | 0x4f8c24 | (ram, 0xb001bc, 4) = indirect((ram, 0xb001bc, 4), (const, 0x19c, 4)) | (ram, 0xb001bc, 4) | (ram, 0xb001bc, 4), (const, 0x19c, 4) | inferred |
| 269 | 0x4f8c24 | (ram, 0xb001c0, 4) = indirect((ram, 0xb001c0, 4), (const, 0x19c, 4)) | (ram, 0xb001c0, 4) | (ram, 0xb001c0, 4), (const, 0x19c, 4) | inferred |
| 270 | 0x4f8c24 | (ram, 0xb001c4, 4) = indirect((ram, 0xb001c4, 4), (const, 0x19c, 4)) | (ram, 0xb001c4, 4) | (ram, 0xb001c4, 4), (const, 0x19c, 4) | inferred |
| 271 | 0x4f8c24 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x19c, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x19c, 4) | inferred |
| 272 | 0x4f8c24 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x19c, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x19c, 4) | inferred |
| 273 | 0x4f8c24 | (unique, 0x1000020f, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000020f, 8) | (register, 0x4000, 8) | inferred |
| 274 | 0x4f8c28 | branch((ram, 0x4f8c7c, 1)) |  | (ram, 0x4f8c7c, 1) | inferred |
| 275 | 0x4f8c2c | (register, 0x40a8, 8) = copy((const, 0x0, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8) | inferred |
| 276 | 0x4f8c30 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 277 | 0x4f8c30 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (register, 0x40a8, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (register, 0x40a8, 8) | inferred |
| 278 | 0x4f8c30 | (unique, 0xc200, 8) = ptrsub((register, 0x40a8, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x40a8, 8), (const, 0x538, 8) | inferred |
| 279 | 0x4f8c34 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x70a, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x70a, 4) | inferred |
| 280 | 0x4f8c38 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 281 | 0x4f8c3c | if ((register, 0x108, 1)) goto (ram, 0x4f8c4c, 1) |  | (ram, 0x4f8c4c, 1), (register, 0x108, 1) | inferred |
| 282 | 0x4f8c40 | (register, 0x4010, 4) = copy((const, 0x4, 4)) | (register, 0x4010, 4) | (const, 0x4, 4) | inferred |
| 283 | 0x4f8c48 | branch((ram, 0x4f8c54, 1)) |  | (ram, 0x4f8c54, 1) | inferred |
| 284 | 0x4f8c50 | (register, 0x4010, 4) = copy((const, 0x0, 4)) | (register, 0x4010, 4) | (const, 0x0, 4) | inferred |
| 285 | 0x4f8c54 | (ram, 0x31dab0, 8)((unique, 0x23700, 8), (unique, 0x10000223, 8), (register, 0x4010, 4)) |  | (ram, 0x31dab0, 8), (unique, 0x23700, 8), (unique, 0x10000223, 8), ... | inferred |
| 286 | 0x4f8c54 | (register, 0x4010, 4) = phi((register, 0x4010, 4), (register, 0x4010, 4)) | (register, 0x4010, 4) | (register, 0x4010, 4), (register, 0x4010, 4) | inferred |
| 287 | 0x4f8c54 | (stack, 0xffffffffffffff60, 8) = indirect((unique, 0x100000d2, 8), (const, 0x127, 4)) | (stack, 0xffffffffffffff60, 8) | (unique, 0x100000d2, 8), (const, 0x127, 4) | inferred |
| 288 | 0x4f8c54 | (stack, 0xffffffffffffff68, 4) = indirect((unique, 0x100000da, 4), (const, 0x127, 4)) | (stack, 0xffffffffffffff68, 4) | (unique, 0x100000da, 4), (const, 0x127, 4) | inferred |
| 289 | 0x4f8c54 | (stack, 0xffffffffffffff98, 8) = indirect((unique, 0x100000de, 8), (const, 0x127, 4)) | (stack, 0xffffffffffffff98, 8) | (unique, 0x100000de, 8), (const, 0x127, 4) | inferred |
| 290 | 0x4f8c54 | (ram, 0x98cd98, 4) = indirect((ram, 0x98cd98, 4), (const, 0x127, 4)) | (ram, 0x98cd98, 4) | (ram, 0x98cd98, 4), (const, 0x127, 4) | inferred |
| 291 | 0x4f8c54 | (ram, 0xb001ac, 4) = indirect((ram, 0xb001ac, 4), (const, 0x127, 4)) | (ram, 0xb001ac, 4) | (ram, 0xb001ac, 4), (const, 0x127, 4) | inferred |
| 292 | 0x4f8c54 | (ram, 0xb001b0, 4) = indirect((ram, 0xb001b0, 4), (const, 0x127, 4)) | (ram, 0xb001b0, 4) | (ram, 0xb001b0, 4), (const, 0x127, 4) | inferred |
| 293 | 0x4f8c54 | (ram, 0xb001b4, 8) = indirect((ram, 0xb001b4, 8), (const, 0x127, 4)) | (ram, 0xb001b4, 8) | (ram, 0xb001b4, 8), (const, 0x127, 4) | inferred |
| 294 | 0x4f8c54 | (ram, 0xb001bc, 4) = indirect((ram, 0xb001bc, 4), (const, 0x127, 4)) | (ram, 0xb001bc, 4) | (ram, 0xb001bc, 4), (const, 0x127, 4) | inferred |
| 295 | 0x4f8c54 | (ram, 0xb001c0, 4) = indirect((ram, 0xb001c0, 4), (const, 0x127, 4)) | (ram, 0xb001c0, 4) | (ram, 0xb001c0, 4), (const, 0x127, 4) | inferred |
| 296 | 0x4f8c54 | (ram, 0xb001c4, 4) = indirect((ram, 0xb001c4, 4), (const, 0x127, 4)) | (ram, 0xb001c4, 4) | (ram, 0xb001c4, 4), (const, 0x127, 4) | inferred |
| 297 | 0x4f8c54 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x127, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x127, 4) | inferred |
| 298 | 0x4f8c54 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x127, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x127, 4) | inferred |
| 299 | 0x4f8c54 | (unique, 0x10000223, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000223, 8) | (register, 0x4000, 8) | inferred |
| 300 | 0x4f8c58 | (register, 0x4000, 4) = (ram, 0x3197f0, 8)() | (register, 0x4000, 4) | (ram, 0x3197f0, 8) | inferred |
| 301 | 0x4f8c58 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x129, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x129, 4) | inferred |
| 302 | 0x4f8c58 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x129, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x129, 4) | inferred |
| 303 | 0x4f8c58 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x129, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x129, 4) | inferred |
| 304 | 0x4f8c58 | (ram, 0x98cd98, 4) = indirect((ram, 0x98cd98, 4), (const, 0x129, 4)) | (ram, 0x98cd98, 4) | (ram, 0x98cd98, 4), (const, 0x129, 4) | inferred |
| 305 | 0x4f8c58 | (ram, 0xb001ac, 4) = indirect((ram, 0xb001ac, 4), (const, 0x129, 4)) | (ram, 0xb001ac, 4) | (ram, 0xb001ac, 4), (const, 0x129, 4) | inferred |
| 306 | 0x4f8c58 | (ram, 0xb001b0, 4) = indirect((ram, 0xb001b0, 4), (const, 0x129, 4)) | (ram, 0xb001b0, 4) | (ram, 0xb001b0, 4), (const, 0x129, 4) | inferred |
| 307 | 0x4f8c58 | (ram, 0xb001b4, 8) = indirect((ram, 0xb001b4, 8), (const, 0x129, 4)) | (ram, 0xb001b4, 8) | (ram, 0xb001b4, 8), (const, 0x129, 4) | inferred |
| 308 | 0x4f8c58 | (ram, 0xb001bc, 4) = indirect((ram, 0xb001bc, 4), (const, 0x129, 4)) | (ram, 0xb001bc, 4) | (ram, 0xb001bc, 4), (const, 0x129, 4) | inferred |
| 309 | 0x4f8c58 | (ram, 0xb001c0, 4) = indirect((ram, 0xb001c0, 4), (const, 0x129, 4)) | (ram, 0xb001c0, 4) | (ram, 0xb001c0, 4), (const, 0x129, 4) | inferred |
| 310 | 0x4f8c58 | (ram, 0xb001c4, 4) = indirect((ram, 0xb001c4, 4), (const, 0x129, 4)) | (ram, 0xb001c4, 4) | (ram, 0xb001c4, 4), (const, 0x129, 4) | inferred |
| 311 | 0x4f8c58 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x129, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x129, 4) | inferred |
| 312 | 0x4f8c58 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x129, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x129, 4) | inferred |
| 313 | 0x4f8c70 | (unique, 0x6db00, 8) = int_sext((register, 0x4000, 4)) | (unique, 0x6db00, 8) | (register, 0x4000, 4) | inferred |
| 314 | 0x4f8c70 | (unique, 0x10000107, 8) = ptrsub((const, 0x0, 8), (const, 0xd8c8d8, 8)) | (unique, 0x10000107, 8) | (const, 0x0, 8), (const, 0xd8c8d8, 8) | inferred |
| 315 | 0x4f8c70 | (register, 0x4000, 8) = ptradd((unique, 0x10000107, 8), (unique, 0x6db00, 8), (const, 0x28, 8)) | (register, 0x4000, 8) | (unique, 0x10000107, 8), (unique, 0x6db00, 8), (const, 0x28, 8) | inferred |
| 316 | 0x4f8c78 | (ram, 0x31e540, 8)((register, 0x4000, 8), (register, 0x40a8, 8), (register, 0x4008, 4), (unique, 0x1000022b, 8)) |  | (ram, 0x31e540, 8), (register, 0x4000, 8), (register, 0x40a8, 8), (... | inferred |
| 317 | 0x4f8c78 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x136, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x136, 4) | inferred |
| 318 | 0x4f8c78 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x136, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x136, 4) | inferred |
| 319 | 0x4f8c78 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x136, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x136, 4) | inferred |
| 320 | 0x4f8c78 | (ram, 0x98cd98, 4) = indirect((ram, 0x98cd98, 4), (const, 0x136, 4)) | (ram, 0x98cd98, 4) | (ram, 0x98cd98, 4), (const, 0x136, 4) | inferred |
| 321 | 0x4f8c78 | (ram, 0xb001ac, 4) = indirect((ram, 0xb001ac, 4), (const, 0x136, 4)) | (ram, 0xb001ac, 4) | (ram, 0xb001ac, 4), (const, 0x136, 4) | inferred |
| 322 | 0x4f8c78 | (ram, 0xb001b0, 4) = indirect((ram, 0xb001b0, 4), (const, 0x136, 4)) | (ram, 0xb001b0, 4) | (ram, 0xb001b0, 4), (const, 0x136, 4) | inferred |
| 323 | 0x4f8c78 | (ram, 0xb001b4, 8) = indirect((ram, 0xb001b4, 8), (const, 0x136, 4)) | (ram, 0xb001b4, 8) | (ram, 0xb001b4, 8), (const, 0x136, 4) | inferred |
| 324 | 0x4f8c78 | (ram, 0xb001bc, 4) = indirect((ram, 0xb001bc, 4), (const, 0x136, 4)) | (ram, 0xb001bc, 4) | (ram, 0xb001bc, 4), (const, 0x136, 4) | inferred |
| 325 | 0x4f8c78 | (ram, 0xb001c0, 4) = indirect((ram, 0xb001c0, 4), (const, 0x136, 4)) | (ram, 0xb001c0, 4) | (ram, 0xb001c0, 4), (const, 0x136, 4) | inferred |
| 326 | 0x4f8c78 | (ram, 0xb001c4, 4) = indirect((ram, 0xb001c4, 4), (const, 0x136, 4)) | (ram, 0xb001c4, 4) | (ram, 0xb001c4, 4), (const, 0x136, 4) | inferred |
| 327 | 0x4f8c78 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x136, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x136, 4) | inferred |
| 328 | 0x4f8c78 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x136, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x136, 4) | inferred |
| 329 | 0x4f8c78 | (unique, 0x1000022b, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000022b, 8) | (register, 0x4000, 8) | inferred |
| 330 | 0x4f8c7c | (unique, 0x10000233, 8) = (unique, 0x10000090, 8) + (const, 0x28, 8) | (unique, 0x10000233, 8) | (unique, 0x10000090, 8), (const, 0x28, 8) | exact |
| 331 | 0x4f8c7c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 332 | 0x4f8c7c | (stack, 0xffffffffffffff60, 8) = phi((stack, 0xffffffffffffff60, 8), (unique, 0x100000d2, 8), (stack, 0xffffffffffffff60, 8)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (unique, 0x100000d2, 8), (stack, 0x... | inferred |
| 333 | 0x4f8c7c | (stack, 0xffffffffffffff68, 4) = phi((stack, 0xffffffffffffff68, 4), (unique, 0x100000da, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (unique, 0x100000da, 4), (stack, 0x... | inferred |
| 334 | 0x4f8c7c | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (unique, 0x100000de, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (unique, 0x100000de, 8), (stack, 0x... | inferred |
| 335 | 0x4f8c7c | (ram, 0x98cd98, 4) = phi((ram, 0x98cd98, 4), (ram, 0x98cd98, 4), (ram, 0x98cd98, 4)) | (ram, 0x98cd98, 4) | (ram, 0x98cd98, 4), (ram, 0x98cd98, 4), (ram, 0x98cd98, 4) | inferred |
| 336 | 0x4f8c7c | (ram, 0xb001ac, 4) = phi((ram, 0xb001ac, 4), (ram, 0xb001ac, 4), (ram, 0xb001ac, 4)) | (ram, 0xb001ac, 4) | (ram, 0xb001ac, 4), (ram, 0xb001ac, 4), (ram, 0xb001ac, 4) | inferred |
| 337 | 0x4f8c7c | (ram, 0xb001b0, 4) = phi((ram, 0xb001b0, 4), (ram, 0xb001b0, 4), (ram, 0xb001b0, 4)) | (ram, 0xb001b0, 4) | (ram, 0xb001b0, 4), (ram, 0xb001b0, 4), (ram, 0xb001b0, 4) | inferred |
| 338 | 0x4f8c7c | (ram, 0xb001b4, 8) = phi((ram, 0xb001b4, 8), (ram, 0xb001b4, 8), (ram, 0xb001b4, 8)) | (ram, 0xb001b4, 8) | (ram, 0xb001b4, 8), (ram, 0xb001b4, 8), (ram, 0xb001b4, 8) | inferred |
| 339 | 0x4f8c7c | (ram, 0xb001bc, 4) = phi((ram, 0xb001bc, 4), (ram, 0xb001bc, 4), (ram, 0xb001bc, 4)) | (ram, 0xb001bc, 4) | (ram, 0xb001bc, 4), (ram, 0xb001bc, 4), (ram, 0xb001bc, 4) | inferred |
| 340 | 0x4f8c7c | (ram, 0xb001c0, 4) = phi((ram, 0xb001c0, 4), (ram, 0xb001c0, 4), (ram, 0xb001c0, 4)) | (ram, 0xb001c0, 4) | (ram, 0xb001c0, 4), (ram, 0xb001c0, 4), (ram, 0xb001c0, 4) | inferred |
| 341 | 0x4f8c7c | (ram, 0xb001c4, 4) = phi((ram, 0xb001c4, 4), (ram, 0xb001c4, 4), (ram, 0xb001c4, 4)) | (ram, 0xb001c4, 4) | (ram, 0xb001c4, 4), (ram, 0xb001c4, 4), (ram, 0xb001c4, 4) | inferred |
| 342 | 0x4f8c7c | (ram, 0xcc3bb8, 8) = phi((ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | inferred |
| 343 | 0x4f8c7c | (ram, 0xcc3bd0, 8) = phi((ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | inferred |
| 344 | 0x4f8c7c | (unique, 0xc200, 8) = cast((unique, 0x10000233, 8)) | (unique, 0xc200, 8) | (unique, 0x10000233, 8) | inferred |
| 345 | 0x4f8c84 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (stack, 0xffffffffffffff98, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 346 | 0x4f8c88 | if ((register, 0x108, 1)) goto (ram, 0x4f8cac, 1) |  | (ram, 0x4f8cac, 1), (register, 0x108, 1) | inferred |
| 347 | 0x4f8ca8 | return  |  | (const, 0x0, 8) | inferred |
| 348 | 0x4f8ca8 | (ram, 0x98cd98, 4) = copy((ram, 0x98cd98, 4)) | (ram, 0x98cd98, 4) | (ram, 0x98cd98, 4) | inferred |
| 349 | 0x4f8ca8 | (ram, 0xb001ac, 4) = copy((ram, 0xb001ac, 4)) | (ram, 0xb001ac, 4) | (ram, 0xb001ac, 4) | inferred |
| 350 | 0x4f8ca8 | (ram, 0xb001b0, 4) = copy((ram, 0xb001b0, 4)) | (ram, 0xb001b0, 4) | (ram, 0xb001b0, 4) | inferred |
| 351 | 0x4f8ca8 | (ram, 0xb001b4, 8) = copy((ram, 0xb001b4, 8)) | (ram, 0xb001b4, 8) | (ram, 0xb001b4, 8) | inferred |
| 352 | 0x4f8ca8 | (ram, 0xb001bc, 4) = copy((ram, 0xb001bc, 4)) | (ram, 0xb001bc, 4) | (ram, 0xb001bc, 4) | inferred |
| 353 | 0x4f8ca8 | (ram, 0xb001c0, 4) = copy((ram, 0xb001c0, 4)) | (ram, 0xb001c0, 4) | (ram, 0xb001c0, 4) | inferred |
| 354 | 0x4f8ca8 | (ram, 0xb001c4, 4) = copy((ram, 0xb001c4, 4)) | (ram, 0xb001c4, 4) | (ram, 0xb001c4, 4) | inferred |
| 355 | 0x4f8ca8 | (ram, 0xcc3bb8, 8) = copy((ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8) | inferred |
| 356 | 0x4f8ca8 | (ram, 0xcc3bd0, 8) = copy((ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8) | inferred |
| 357 | 0x4f8cac | (ram, 0x323d00, 8)() |  | (ram, 0x323d00, 8) | inferred |
| 358 | 0x4f8cac | return  |  | (const, 0x1, 4) | inferred |
| 359 | 0x4f8cac | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x170, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x170, 4) | inferred |
| 360 | 0x4f8cac | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x170, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x170, 4) | inferred |
| 361 | 0x4f8cac | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x170, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x170, 4) | inferred |
| 362 | 0x4f8cac | (ram, 0x98cd98, 4) = indirect((ram, 0x98cd98, 4), (const, 0x170, 4)) | (ram, 0x98cd98, 4) | (ram, 0x98cd98, 4), (const, 0x170, 4) | inferred |
| 363 | 0x4f8cac | (ram, 0x98cd98, 4) = copy((ram, 0x98cd98, 4)) | (ram, 0x98cd98, 4) | (ram, 0x98cd98, 4) | inferred |
| 364 | 0x4f8cac | (ram, 0xb001ac, 4) = indirect((ram, 0xb001ac, 4), (const, 0x170, 4)) | (ram, 0xb001ac, 4) | (ram, 0xb001ac, 4), (const, 0x170, 4) | inferred |
| 365 | 0x4f8cac | (ram, 0xb001ac, 4) = copy((ram, 0xb001ac, 4)) | (ram, 0xb001ac, 4) | (ram, 0xb001ac, 4) | inferred |
| 366 | 0x4f8cac | (ram, 0xb001b0, 4) = indirect((ram, 0xb001b0, 4), (const, 0x170, 4)) | (ram, 0xb001b0, 4) | (ram, 0xb001b0, 4), (const, 0x170, 4) | inferred |
| 367 | 0x4f8cac | (ram, 0xb001b0, 4) = copy((ram, 0xb001b0, 4)) | (ram, 0xb001b0, 4) | (ram, 0xb001b0, 4) | inferred |
| 368 | 0x4f8cac | (ram, 0xb001b4, 8) = indirect((ram, 0xb001b4, 8), (const, 0x170, 4)) | (ram, 0xb001b4, 8) | (ram, 0xb001b4, 8), (const, 0x170, 4) | inferred |
| 369 | 0x4f8cac | (ram, 0xb001b4, 8) = copy((ram, 0xb001b4, 8)) | (ram, 0xb001b4, 8) | (ram, 0xb001b4, 8) | inferred |
| 370 | 0x4f8cac | (ram, 0xb001bc, 4) = indirect((ram, 0xb001bc, 4), (const, 0x170, 4)) | (ram, 0xb001bc, 4) | (ram, 0xb001bc, 4), (const, 0x170, 4) | inferred |
| 371 | 0x4f8cac | (ram, 0xb001bc, 4) = copy((ram, 0xb001bc, 4)) | (ram, 0xb001bc, 4) | (ram, 0xb001bc, 4) | inferred |
| 372 | 0x4f8cac | (ram, 0xb001c0, 4) = indirect((ram, 0xb001c0, 4), (const, 0x170, 4)) | (ram, 0xb001c0, 4) | (ram, 0xb001c0, 4), (const, 0x170, 4) | inferred |
| 373 | 0x4f8cac | (ram, 0xb001c0, 4) = copy((ram, 0xb001c0, 4)) | (ram, 0xb001c0, 4) | (ram, 0xb001c0, 4) | inferred |
| 374 | 0x4f8cac | (ram, 0xb001c4, 4) = indirect((ram, 0xb001c4, 4), (const, 0x170, 4)) | (ram, 0xb001c4, 4) | (ram, 0xb001c4, 4), (const, 0x170, 4) | inferred |
| 375 | 0x4f8cac | (ram, 0xb001c4, 4) = copy((ram, 0xb001c4, 4)) | (ram, 0xb001c4, 4) | (ram, 0xb001c4, 4) | inferred |
| 376 | 0x4f8cac | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x170, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x170, 4) | inferred |
| 377 | 0x4f8cac | (ram, 0xcc3bb8, 8) = copy((ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8) | inferred |
| 378 | 0x4f8cac | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x170, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x170, 4) | inferred |
| 379 | 0x4f8cac | (ram, 0xcc3bd0, 8) = copy((ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -160 | local_a0 | undefined8 | local | 0 | 0 | 0 |
| -152 | local_98 | undefined4 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 26 | **Edges:** 35

```mermaid
flowchart TD
    BB0["Block 0\n0x4f8a3c\n0x4f8a84"]
    BB1["Block 1\n0x4f8a88\n0x4f8aa4"]
    BB2["Block 2\n0x4f8ab8\n0x4f8ab8"]
    BB3["Block 3\n0x4f8aa8\n0x4f8ab4"]
    BB4["Block 4\n0x4f8abc\n0x4f8b00"]
    BB5["Block 5\n0x4f8b20\n0x4f8b20"]
    BB6["Block 6\n0x4f8b04\n0x4f8b1c"]
    BB7["Block 7\n0x4f8b24\n0x4f8b40"]
    BB8["Block 8\n0x4f8ba4\n0x4f8bb0"]
    BB9["Block 9\n0x4f8bb0\n0x4f8bb0"]
    BB10["Block 10\n0x4f8bb0\n0x4f8bd8"]
    BB11["Block 11\n0x4f8b44\n0x4f8b6c"]
    BB12["Block 12\n0x4f8bd8\n0x4f8bd8"]
    BB13["Block 13\n0x4f8bdc\n0x4f8be0"]
    BB14["Block 14\n0x4f8be4\n0x4f8c28"]
    BB15["Block 15\n0x4f8b70\n0x4f8b70"]
    BB16["Block 16\n0x4f8b74\n0x4f8b90"]
    BB17["Block 17\n0x4f8c2c\n0x4f8c2c"]
    BB18["Block 18\n0x4f8b94\n0x4f8ba0"]
    BB19["Block 19\n0x4f8c30\n0x4f8c3c"]
    BB20["Block 20\n0x4f8c4c\n0x4f8c50"]
    BB21["Block 21\n0x4f8c40\n0x4f8c48"]
    BB22["Block 22\n0x4f8c54\n0x4f8c78"]
    BB23["Block 23\n0x4f8c7c\n0x4f8c88"]
    BB24["Block 24\n0x4f8c8c\n0x4f8ca8"]
    BB25["Block 25\n0x4f8cac\n0x4f8cac"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB11
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"fallthrough"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB15
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB23
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB23
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB17
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB19
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB21
    BB20 -->|"fallthrough"| BB22
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB25
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4f8a3c | 0x4f8a84 | 0 | 2 |
| 1 | 0x4f8a88 | 0x4f8aa4 | 1 | 2 |
| 2 | 0x4f8ab8 | 0x4f8ab8 | 2 | 1 |
| 3 | 0x4f8aa8 | 0x4f8ab4 | 1 | 1 |
| 4 | 0x4f8abc | 0x4f8b00 | 2 | 2 |
| 5 | 0x4f8b20 | 0x4f8b20 | 1 | 1 |
| 6 | 0x4f8b04 | 0x4f8b1c | 1 | 1 |
| 7 | 0x4f8b24 | 0x4f8b40 | 2 | 2 |
| 8 | 0x4f8ba4 | 0x4f8bb0 | 1 | 2 |
| 9 | 0x4f8bb0 | 0x4f8bb0 | 1 | 1 |
| 10 | 0x4f8bb0 | 0x4f8bd8 | 2 | 1 |
| 11 | 0x4f8b44 | 0x4f8b6c | 1 | 1 |
| 12 | 0x4f8bd8 | 0x4f8bd8 | 2 | 2 |
| 13 | 0x4f8bdc | 0x4f8be0 | 1 | 2 |
| 14 | 0x4f8be4 | 0x4f8c28 | 1 | 1 |
| 15 | 0x4f8b70 | 0x4f8b70 | 1 | 2 |
| 16 | 0x4f8b74 | 0x4f8b90 | 1 | 2 |
| 17 | 0x4f8c2c | 0x4f8c2c | 2 | 1 |
| 18 | 0x4f8b94 | 0x4f8ba0 | 1 | 1 |
| 19 | 0x4f8c30 | 0x4f8c3c | 2 | 2 |
| 20 | 0x4f8c4c | 0x4f8c50 | 1 | 1 |
| 21 | 0x4f8c40 | 0x4f8c48 | 1 | 1 |
| 22 | 0x4f8c54 | 0x4f8c78 | 2 | 1 |
| 23 | 0x4f8c7c | 0x4f8c88 | 3 | 2 |
| 24 | 0x4f8c8c | 0x4f8ca8 | 1 | 0 |
| 25 | 0x4f8cac | 0x4f8cac | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 23 | **Edges:** 32

```mermaid
flowchart TD
    BB0["Block 0\n0x4f8a3c\n0x4f8a87"]
    BB1["Block 1\n0x4f8a88\n0x4f8aa7"]
    BB2["Block 2\n0x4f8aa8\n0x4f8ab7"]
    BB3["Block 3\n0x4f8ab8\n0x4f8abb"]
    BB4["Block 4\n0x4f8abc\n0x4f8b03"]
    BB5["Block 5\n0x4f8b04\n0x4f8b1f"]
    BB6["Block 6\n0x4f8b20\n0x4f8b23"]
    BB7["Block 7\n0x4f8b24\n0x4f8b43"]
    BB8["Block 8\n0x4f8b44\n0x4f8b6f"]
    BB9["Block 9\n0x4f8b70\n0x4f8b73"]
    BB10["Block 10\n0x4f8b74\n0x4f8b93"]
    BB11["Block 11\n0x4f8b94\n0x4f8ba3"]
    BB12["Block 12\n0x4f8ba4\n0x4f8bdb"]
    BB13["Block 13\n0x4f8bdc\n0x4f8be3"]
    BB14["Block 14\n0x4f8be4\n0x4f8c2b"]
    BB15["Block 15\n0x4f8c2c\n0x4f8c2f"]
    BB16["Block 16\n0x4f8c30\n0x4f8c3f"]
    BB17["Block 17\n0x4f8c40\n0x4f8c4b"]
    BB18["Block 18\n0x4f8c4c\n0x4f8c53"]
    BB19["Block 19\n0x4f8c54\n0x4f8c7b"]
    BB20["Block 20\n0x4f8c7c\n0x4f8c8b"]
    BB21["Block 21\n0x4f8c8c\n0x4f8cab"]
    BB22["Block 22\n0x4f8cac\n0x4f8caf"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB4
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB7
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB12
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB13
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB15
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB15
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB16
    BB12 -->|"CONDITIONAL JUMP"| BB9
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB20
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB20
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"UNCONDITIONAL JUMP"| BB19
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB22
    BB20 -->|"FALL THROUGH"| BB21
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4f8a3c | 0x4f8a87 | 19 |
| 1 | 0x4f8a88 | 0x4f8aa7 | 8 |
| 2 | 0x4f8aa8 | 0x4f8ab7 | 4 |
| 3 | 0x4f8ab8 | 0x4f8abb | 1 |
| 4 | 0x4f8abc | 0x4f8b03 | 18 |
| 5 | 0x4f8b04 | 0x4f8b1f | 7 |
| 6 | 0x4f8b20 | 0x4f8b23 | 1 |
| 7 | 0x4f8b24 | 0x4f8b43 | 8 |
| 8 | 0x4f8b44 | 0x4f8b6f | 11 |
| 9 | 0x4f8b70 | 0x4f8b73 | 1 |
| 10 | 0x4f8b74 | 0x4f8b93 | 8 |
| 11 | 0x4f8b94 | 0x4f8ba3 | 4 |
| 12 | 0x4f8ba4 | 0x4f8bdb | 14 |
| 13 | 0x4f8bdc | 0x4f8be3 | 2 |
| 14 | 0x4f8be4 | 0x4f8c2b | 18 |
| 15 | 0x4f8c2c | 0x4f8c2f | 1 |
| 16 | 0x4f8c30 | 0x4f8c3f | 4 |
| 17 | 0x4f8c40 | 0x4f8c4b | 3 |
| 18 | 0x4f8c4c | 0x4f8c53 | 2 |
| 19 | 0x4f8c54 | 0x4f8c7b | 10 |
| 20 | 0x4f8c7c | 0x4f8c8b | 4 |
| 21 | 0x4f8c8c | 0x4f8cab | 8 |
| 22 | 0x4f8cac | 0x4f8caf | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 1 | 3 |
| 0 | 4 |
| 4 | 5 |
| 4 | 6 |
| 4 | 7 |
| 7 | 8 |
| 7 | 11 |
| 12 | 13 |
| 13 | 14 |
| 12 | 15 |
| 15 | 16 |
| 15 | 17 |
| 16 | 18 |
| 15 | 19 |
| 19 | 20 |
| 19 | 21 |
| 19 | 22 |
| 12 | 23 |
| 23 | 24 |
| 23 | 25 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | CurrCommand | typedef Int32 sdword |
| parameter | this | CRunningScript * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10000001, 4) |
| call_arg | callee: (ram, 0x324340, 8) |
| call_arg | callee: (ram, 0x32ebd0, 8) |
| call_arg | callee: (ram, 0x32ebd0, 8) |
| call_arg | callee: (ram, 0x328660, 8) |
| call_arg | callee: (ram, 0x328660, 8) |
| call_arg | callee: (ram, 0x324340, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x3273f0, 8) |
| call_arg | callee: (ram, 0x31ad70, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x31dcb0, 8) |
| call_arg | callee: (ram, 0x319f60, 8) |
| call_arg | callee: (ram, 0x31dab0, 8) |
| call_arg | callee: (ram, 0x3197f0, 8) |
| call_arg | callee: (ram, 0x31e540, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x323d00, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    ScriptTaskPickUpObject["ScriptTaskPickUpObject"]
    ScriptTaskPickUpObject_caller["ScriptTaskPickUpObject"]
    ScriptTaskPickUpObject_caller --> ScriptTaskPickUpObject
    ProcessCommands1800To1899_caller["ProcessCommands1800To1899"]
    ProcessCommands1800To1899_caller --> ScriptTaskPickUpObject
    None_callee[""]
    ScriptTaskPickUpObject -->|"call"| None_callee
    CollectParameters_callee["CollectParameters"]
    ScriptTaskPickUpObject -->|"call"| CollectParameters_callee
    ReadTextLabelFromScript_callee["ReadTextLabelFromScript"]
    ScriptTaskPickUpObject -->|"call"| ReadTextLabelFromScript_callee
    ReadTextLabelFromScript_callee["ReadTextLabelFromScript"]
    ScriptTaskPickUpObject -->|"call"| ReadTextLabelFromScript_callee
    strcmp_callee["strcmp"]
    ScriptTaskPickUpObject -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    ScriptTaskPickUpObject -->|"call"| strcmp_callee
    CollectParameters_callee["CollectParameters"]
    ScriptTaskPickUpObject -->|"call"| CollectParameters_callee
    operator_new_callee["operator_new"]
    ScriptTaskPickUpObject -->|"call"| operator_new_callee
    CTaskSimpleHoldEntity_callee["CTaskSimpleHoldEntity"]
    ScriptTaskPickUpObject -->|"call"| CTaskSimpleHoldEntity_callee
    CTaskSimpleHoldEntity_callee["CTaskSimpleHoldEntity"]
    ScriptTaskPickUpObject -->|"call"| CTaskSimpleHoldEntity_callee
    operator_new_callee["operator_new"]
    ScriptTaskPickUpObject -->|"call"| operator_new_callee
    CTaskSimpleAffectSecondaryBehaviour_callee["CTaskSimpleAffectSecondaryBehaviour"]
    ScriptTaskPickUpObject -->|"call"| CTaskSimpleAffectSecondaryBehaviour_callee
    AddTask_callee["AddTask"]
    ScriptTaskPickUpObject -->|"call"| AddTask_callee
    SetTaskSecondary_callee["SetTaskSecondary"]
    ScriptTaskPickUpObject -->|"call"| SetTaskSecondary_callee
    GetVacantSlot_callee["GetVacantSlot"]
    ScriptTaskPickUpObject -->|"call"| GetVacantSlot_callee
    Set_callee["Set"]
    ScriptTaskPickUpObject -->|"call"| Set_callee
    __stack_chk_fail_callee["__stack_chk_fail"]
    ScriptTaskPickUpObject -->|"call"| __stack_chk_fail_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ScriptTaskPickUpObject` | `CRunningScript` | `0x320a00` |
| `ProcessCommands1800To1899` | `CRunningScript` | `0x4f9f0c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x4f8a5c` | No | No |  |
| `CollectParameters` | `CRunningScript` | `0x324340` | `0x4f8a74` | No | Yes | CollectParameters |
| `ReadTextLabelFromScript` | `CRunningScript` | `0x32ebd0` | `0x4f8adc` | No | Yes | ReadTextLabelFromScript |
| `ReadTextLabelFromScript` | `CRunningScript` | `0x32ebd0` | `0x4f8aec` | No | Yes | ReadTextLabelFromScript |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x4f8afc` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x4f8b10` | No | Yes | strcmp |
| `CollectParameters` | `CRunningScript` | `0x324340` | `0x4f8b2c` | No | Yes | CollectParameters |
| `operator_new` | `CTask` | `0x32c460` | `0x4f8b38` | No | Yes | operator_new |
| `CTaskSimpleHoldEntity` | `CTaskSimpleHoldEntity` | `0x3273f0` | `0x4f8b64` | No | Yes | CTaskSimpleHoldEntity |
| `CTaskSimpleHoldEntity` | `CTaskSimpleHoldEntity` | `0x31ad70` | `0x4f8bd0` | No | Yes | CTaskSimpleHoldEntity |
| `operator_new` | `CTask` | `0x32c460` | `0x4f8be8` | No | Yes | operator_new |
| `CTaskSimpleAffectSecondaryBehaviour` | `CTaskSimpleAffectSecondaryBehaviour` | `0x31dcb0` | `0x4f8bfc` | No | Yes | CTaskSimpleAffectSecondaryBehaviour |
| `AddTask` | `CTaskComplexSequence` | `0x319f60` | `0x4f8c24` | No | Yes | AddTask |
| `SetTaskSecondary` | `CTaskManager` | `0x31dab0` | `0x4f8c54` | No | Yes | SetTaskSecondary |
| `GetVacantSlot` | `CPedScriptedTaskRecord` | `0x3197f0` | `0x4f8c58` | No | Yes | GetVacantSlot |
| `Set` | `CPedScriptedTaskRecordData` | `0x31e540` | `0x4f8c78` | No | Yes | Set |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x4f8cac` | No | Yes | __stack_chk_fail |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9415b0` | — | — | DATA | No | Yes |
| `0x320a0c` | CRunningScript::ScriptTaskPickUpObject | CRunningScript | COMPUTED_CALL | Yes | Yes |
| `0x872ab0` | — | — | INDIRECTION | No | Yes |
| `0x8b8d20` | — | — | DATA | No | Yes |
| `0x4fa07c` | CRunningScript::ProcessCommands1800To1899 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CRunningScript`

```mermaid
classDiagram
    class CRunningScript {
        CRunningScript * pNext
        CRunningScript * pPrevious
        Char[8] ScriptName
        UInt8 * BaseAddressOfThisScript
        UInt8 * PCPointer
        GetPadState()
        UpdatePC()
        GivePedScriptedTask()
        PlayAnimScriptCommand()
        ReadParametersForNewlyStartedScript()
    }
    note "No inheritance relations found"
```

