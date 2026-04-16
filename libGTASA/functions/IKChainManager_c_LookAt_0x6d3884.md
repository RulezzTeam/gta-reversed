# Function: `LookAt`

> **Qualified Name:** `IKChainManager_c::LookAt`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6d3884` |
| **Signature** | `void LookAt(IKChainManager_c * this, char * idString, CPed * pPed, CEntity * pEntity, int32 time, int32 offsetBoneTag, RwV3d * pOffsetPos, bool8 useTorso, float speed, int32 blendTime, int32 priority, bool8 fromScript)` |
| **Return Type** | `void` |
| **Namespace** | `IKChainManager_c` |
| **Class** | `IKChainManager_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 160 |
| **Body Range** | `0x6d3884` .. `0x6d3b03` |

## Function Metadata

**Comment:**

IKChain.cpp:953
DWARF DIE: e4da4c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void LookAt(IKChainManager_c * this, char * idString, CPed * pPed, CEntity * pEntity, int32 time, int32 offsetBoneTag, RwV3d * pOffsetPos, bool8 useTorso, float speed, int32 blendTime, int32 priority, bool8 fromScript)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6d3884
 * Qualified namespace: IKChainManager_c
 * Class / struct (namespace): IKChainManager_c
 * Signature: void LookAt(IKChainManager_c * this, char * idString, CPed * pPed, CEntity * pEntity, int32 time, int32 offsetBoneTag, RwV3d * pOffsetPos, bool8 useTorso, float speed, int32 blendTime, int32 priority, bool8 fromScript)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CanAcceptLookAt @ 0x6d36b8 | IKChainManager_c
 * CALLEE: GetTaskSecondary @ 0x31d590 | CTaskManager
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskSimpleIKManager @ 0x319030 | CTaskSimpleIKManager
 * CALLEE: SetTaskSecondary @ 0x31dab0 | CTaskManager
 * CALLEE: GetTaskAtSlot @ 0x320c60 | CTaskSimpleIKManager
 * CALLEE: CTaskSimpleIKLookAt @ 0x32c370 | CTaskSimpleIKLookAt
 * CALLEE: AddIKChainTask @ 0x3190c0 | CTaskSimpleIKManager
 * CALLEE: UpdateLookAtInfo @ 0x3303c0 | CTaskSimpleIKLookAt
 * CALLEE: BlendOut @ 0x31b060 | CTaskSimpleIKChain
 * TYPE: IKChainManager_c * | IKChainManager_c
 * TYPE: CPed * | CPed
 * TYPE: char * | char
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: CEntity * | CEntity
 * TYPE: RwV3d * | RwV3d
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
 * TYPE: float | float
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: CTaskSimpleIKManager * | CTaskSimpleIKManager
 * TYPE: CTaskSimpleIKChain * | CTaskSimpleIKChain
 * TYPE: CPedIntelligence * | CPedIntelligence
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WARNING: Struct "CTaskSimpleIKLookAt": ignoring multiple overlapping fields */
/* IKChain.cpp:953
   DWARF DIE: e4da4c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void LookAt(IKChainManager_c * this, char * idString, CPed * pPed,
   CEntity * pEntity, int32 time, int32 offsetBoneTag, RwV3d * pOffsetPos, bool8 useTorso, float
   speed, int32 blendTime, int32 priority, bool8 fromScript) */

void __thiscall
IKChainManager_c::LookAt
          (IKChainManager_c *this,char *idString,CPed *pPed,CEntity *pEntity,int32 time,
          int32 offsetBoneTag,RwV3d *pOffsetPos,bool8 useTorso,float speed,int32 blendTime,
          int32 priority,bool8 fromScript)

{
  bool8 bVar1;
  CTaskSimpleIKManager *pCVar2;
  CTaskSimpleIKChain *pCVar3;
  CPedIntelligence *pCVar4;
  RwReal RVar5;
  RwReal RVar6;
  RwReal RVar7;
  RwV3d offsetPos;
  RwV3d offsetPos_00;
  
                    /* Unresolved local var: bool bTestReturnFromLookAt@[???]
                       Unresolved local var: CTaskSimpleIKManager * pIKManagerTask@[???]
                       Unresolved local var: RwV3d offsetPos@[???]
                       Unresolved local var: CTaskSimpleIKLookAt * pTaskIKLookAt@[???] */
  if ((fromScript == '\0') && (bVar1 = CanAcceptLookAt(this,pPed), bVar1 == '\0')) {
    return;
  }
                    /* Begin: inline CTask * GetTaskSecondaryIK(CPedIntelligence * this) */
  pCVar2 = (CTaskSimpleIKManager *)
           CTaskManager::GetTaskSecondary(&pPed->m_pPedIntelligence->m_taskManager,5);
  if (pCVar2 == (CTaskSimpleIKManager *)0x0) {
    pCVar4 = pPed->m_pPedIntelligence;
    pCVar2 = CTask::operator_new(0x38);
    CTaskSimpleIKManager::CTaskSimpleIKManager(pCVar2);
                    /* Begin: inline void AddTaskSecondaryIK(CPedIntelligence * this, CTask * pTask)
                        */
    CTaskManager::SetTaskSecondary(&pCVar4->m_taskManager,(CTask *)pCVar2,5);
                    /* Begin: inline CTask * GetTaskSecondaryIK(CPedIntelligence * this) */
    pCVar2 = (CTaskSimpleIKManager *)
             CTaskManager::GetTaskSecondary(&pPed->m_pPedIntelligence->m_taskManager,5);
  }
  if (pOffsetPos == (RwV3d *)0x0) {
    RVar5 = 0.0;
    RVar6 = 0.0;
    RVar7 = 0.0;
  }
  else {
    RVar5 = pOffsetPos->x;
    RVar6 = pOffsetPos->y;
    RVar7 = pOffsetPos->z;
  }
  pCVar3 = CTaskSimpleIKManager::GetTaskAtSlot(pCVar2,0);
  if (pCVar3 == (CTaskSimpleIKChain *)0x0) {
    pCVar3 = CTask::operator_new(0x70);
    offsetPos.y = RVar6;
    offsetPos.x = RVar5;
    offsetPos.z = RVar7;
    CTaskSimpleIKLookAt::CTaskSimpleIKLookAt
              ((CTaskSimpleIKLookAt *)pCVar3,idString,pEntity,time,offsetBoneTag,offsetPos,useTorso,
               speed,blendTime,priority);
    CTaskSimpleIKManager::AddIKChainTask(pCVar2,pCVar3,0);
    return;
  }
  if (priority < (char)pCVar3->field_0x6d) {
    return;
  }
  if (useTorso == '\0') {
    if (pCVar3->field_0x6c != '\0') {
                    /* Begin: inline void AbortLookAt(IKChainManager_c * this, CPed * pPed, int32
                       blendTime)
                       Unresolved local var: CTaskSimpleIKManager * pIKManagerTask@[???]
                       Unresolved local var: CTaskSimpleIKLookAt * pTaskIKLookAt@[???] */
                    /* Begin: inline CTask * GetTaskSecondaryIK(CPedIntelligence * this) */
      pCVar2 = (CTaskSimpleIKManager *)
               CTaskManager::GetTaskSecondary(&pPed->m_pPedIntelligence->m_taskManager,5);
      pCVar3 = CTaskSimpleIKManager::GetTaskAtSlot(pCVar2,0);
      if (pCVar3 == (CTaskSimpleIKChain *)0x0) {
        return;
      }
      CTaskSimpleIKChain::BlendOut(pCVar3,0xfa);
      return;
    }
    bVar1 = '\0';
  }
  else {
    bVar1 = '\0';
    if (pCVar3->field_0x6c != '\0') {
      bVar1 = useTorso;
    }
  }
  offsetPos_00.y = RVar6;
  offsetPos_00.x = RVar5;
  offsetPos_00.z = RVar7;
  CTaskSimpleIKLookAt::UpdateLookAtInfo
            ((CTaskSimpleIKLookAt *)pCVar3,idString,pPed,pEntity,time,offsetBoneTag,offsetPos_00,
             bVar1,speed,blendTime,priority);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6d38d8` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(stack, 0x10, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1 | `0x6d38d8` | **CBRANCH** | `` | `(ram, 0x6d38ec, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 2 | `0x6d38e0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x6d36b8, 8), (register, 0x4000, 8), (register, 0x4010, 8)` | Direct function call |
| 3 | `0x6d38e8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 4 | `0x6d38e8` | **CBRANCH** | `` | `(ram, 0x6d39b0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 5 | `0x6d38ec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x6d38ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4010, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6d38f4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6d38f8` | **CALL** | `(unique, 0x1000015a, 8)` | `(ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x5, 4)` | Direct function call |
| 9 | `0x6d38f8` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000015a, 8)` | Type cast without changing bit representation |
| 10 | `0x6d3900` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 11 | `0x6d3900` | **CBRANCH** | `` | `(ram, 0x6d3914, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 12 | `0x6d3908` | **LOAD** | `(register, 0x5120, 4)` | `(const, 0x1b1, 4), (unique, 0x100000ec, 8)` | Load value from memory address |
| 13 | `0x6d3908` | **LOAD** | `(register, 0x5140, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 14 | `0x6d3908` | **PTRSUB** | `(unique, 0x100000ec, 8)` | `(register, 0x4030, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x6d3908` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4030, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x6d390c` | **LOAD** | `(register, 0x5160, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 17 | `0x6d390c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4030, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x6d3910` | **BRANCH** | `` | `(ram, 0x6d3994, 1)` | Unconditional jump to target address |
| 19 | `0x6d3930` | **LOAD** | `(register, 0x4098, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 20 | `0x6d3930` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4010, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x6d3938` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x38, 8)` | Direct function call |
| 22 | `0x6d3940` | **CALL** | `` | `(ram, 0x319030, 8), (register, 0x4000, 8)` | Direct function call |
| 23 | `0x6d3944` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4098, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x6d396c` | **CALL** | `` | `(ram, 0x31dab0, 8), (unique, 0x23700, 8), (unique, 0x10000162, 8), (c...` | Direct function call |
| 25 | `0x6d396c` | **CAST** | `(unique, 0x10000162, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 26 | `0x6d3970` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 27 | `0x6d3970` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4010, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x6d3978` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x6d397c` | **CALL** | `(unique, 0x1000016a, 8)` | `(ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x5, 4)` | Direct function call |
| 30 | `0x6d397c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000016a, 8)` | Type cast without changing bit representation |
| 31 | `0x6d3984` | **INT_EQUAL** | `(unique, 0x1000014a, 1)` | `(register, 0x4030, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 32 | `0x6d3984` | **CBRANCH** | `` | `(ram, 0x6d3908, 1), (unique, 0x1000014a, 1)` | Conditional branch based on boolean condition |
| 33 | `0x6d3984` | **MULTIEQUAL** | `(unique, 0x1000014b, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x6d3988` | **COPY** | `(register, 0x5120, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 35 | `0x6d398c` | **COPY** | `(register, 0x5140, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 36 | `0x6d3990` | **COPY** | `(register, 0x5160, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 37 | `0x6d3994` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x6d3994` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (register, 0x5140, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x6d3994` | **MULTIEQUAL** | `(register, 0x5160, 4)` | `(register, 0x5160, 4), (register, 0x5160, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x6d399c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x320c60, 8), (unique, 0x1000014b, 8), (const, 0x0, 4)` | Direct function call |
| 41 | `0x6d39a0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 42 | `0x6d39a0` | **CBRANCH** | `` | `(ram, 0x6d39d8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 43 | `0x6d39a4` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 44 | `0x6d39a4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x6d, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x6d39a8` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x10000172, 1)` | Sign-extend integer to a larger bit-width |
| 46 | `0x6d39a8` | **CAST** | `(unique, 0x10000172, 1)` | `(unique, 0x4ab00, 1)` | Type cast without changing bit representation |
| 47 | `0x6d39ac` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(stack, 0x8, 4), (register, 0x4040, 4)` | Signed integer less-than (<) |
| 48 | `0x6d39ac` | **CBRANCH** | `` | `(ram, 0x6d3a48, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 49 | `0x6d39d4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 50 | `0x6d39d4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 51 | `0x6d39d4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 52 | `0x6d39dc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x70, 8)` | Direct function call |
| 53 | `0x6d3a10` | **CALL** | `` | `(ram, 0x32c370, 8), (unique, 0x10000183, 8), (register, 0x4008, 8), (...` | Direct function call |
| 54 | `0x6d3a10` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x10, 8)` | Concatenate two values into a larger one |
| 55 | `0x6d3a10` | **PIECE** | `(VARIABLE, 0x10, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 56 | `0x6d3a10` | **COPY** | `(register, 0x5040, 4)` | `(register, 0x5160, 4)` | Direct copy/assignment of a value |
| 57 | `0x6d3a10` | **COPY** | `(register, 0x5020, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 58 | `0x6d3a10` | **COPY** | `(register, 0x5000, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 59 | `0x6d3a10` | **CAST** | `(unique, 0x10000183, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 60 | `0x6d3a44` | **CALL** | `` | `(ram, 0x3190c0, 8), (unique, 0x1000014b, 8), (register, 0x4000, 8), (...` | Direct function call |
| 61 | `0x6d3a44` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 62 | `0x6d3a48` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 63 | `0x6d3a48` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x6c, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x6d3a50` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4038, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 65 | `0x6d3a50` | **CBRANCH** | `` | `(ram, 0x6d3ab0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 66 | `0x6d3a54` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 67 | `0x6d3a58` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 68 | `0x6d3a58` | **COPY** | `(unique, 0x300, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 69 | `0x6d3a58` | **COPY** | `(unique, 0x10000158, 1)` | `(unique, 0x300, 1)` | Direct copy/assignment of a value |
| 70 | `0x6d3a58` | **COPY** | `(unique, 0x10000159, 1)` | `(register, 0x4038, 1)` | Direct copy/assignment of a value |
| 71 | `0x6d3a5c` | **MULTIEQUAL** | `(register, 0x4030, 1)` | `(unique, 0x10000157, 1), (unique, 0x10000158, 1), (unique, 0x10000159...` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x6d3aac` | **CALL** | `` | `(ram, 0x3303c0, 8), (unique, 0x1000017b, 8), (register, 0x4008, 8), (...` | Direct function call |
| 73 | `0x6d3aac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 74 | `0x6d3aac` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x10, 8)` | Concatenate two values into a larger one |
| 75 | `0x6d3aac` | **PIECE** | `(VARIABLE, 0x10, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 76 | `0x6d3aac` | **COPY** | `(register, 0x5040, 4)` | `(register, 0x5160, 4)` | Direct copy/assignment of a value |
| 77 | `0x6d3aac` | **COPY** | `(register, 0x5020, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 78 | `0x6d3aac` | **COPY** | `(register, 0x5000, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 79 | `0x6d3aac` | **CAST** | `(unique, 0x1000017b, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 80 | `0x6d3ab0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 81 | `0x6d3ab0` | **CBRANCH** | `` | `(ram, 0x6d3afc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 82 | `0x6d3ab4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 83 | `0x6d3ab4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4010, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x6d3abc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x6d3ac0` | **CALL** | `(unique, 0x10000173, 8)` | `(ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x5, 4)` | Direct function call |
| 86 | `0x6d3ac0` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000173, 8)` | Type cast without changing bit representation |
| 87 | `0x6d3ac8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x320c60, 8), (register, 0x4000, 8), (const, 0x0, 4)` | Direct function call |
| 88 | `0x6d3acc` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 89 | `0x6d3acc` | **CBRANCH** | `` | `(ram, 0x6d39b0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 90 | `0x6d3af8` | **CALL** | `` | `(ram, 0x31b060, 8), (register, 0x4000, 8), (const, 0xfa, 4)` | Direct function call |
| 91 | `0x6d3af8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 92 | `0x6d3afc` | **COPY** | `(register, 0x4030, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 93 | `0x6d3b00` | **BRANCH** | `` | `(ram, 0x6d3a5c, 1)` | Unconditional jump to target address |
| 94 | `0x6d3b00` | **COPY** | `(unique, 0x10000157, 1)` | `(register, 0x4030, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_SLESS | Signed integer less-than (<) |
| RETURN | Return from current function |
| PIECE | Concatenate two values into a larger one |
| INT_NOTEQUAL | Integer inequality comparison (!=) |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 75 | 75 | 0 |
| pPed | (register, 0x4010, 8) | ? | — | 75 | 2225 | 2150 |
| idString | (register, 0x4008, 8) | ? | — | 308 | 425 | 117 |
| RVar7 | (register, 0x5160, 4) | ? | — | 1794 | 2244 | 450 |
| RVar7 | (register, 0x5160, 4) | ? | — | 110 | 1794 | 1684 |
| RVar7 | (register, 0x5160, 4) | ? | — | 1669 | 1794 | 125 |
| time | (register, 0x4020, 4) | ? | — | 308 | 425 | 117 |
| pEntity | (register, 0x4018, 8) | ? | — | 308 | 425 | 117 |
| pOffsetPos | (register, 0x4030, 8) | ? | — | 564 | 2218 | 1654 |
| offsetBoneTag | (register, 0x4028, 4) | ? | — | 308 | 425 | 117 |
| offsetPos | (VARIABLE, 0x0, 12) | ? | — | 425 | 599 | 174 |
| speed | (register, 0x5000, 4) | ? | — | 308 | 425 | 117 |
| offsetPos_00 | (VARIABLE, 0x0, 12) | ? | — | 308 | 605 | 297 |
| useTorso | (register, 0x4038, 1) | ? | — | 208 | 2249 | 2041 |
| RVar5 | (register, 0x5120, 4) | ? | — | 1792 | 2246 | 454 |
| RVar5 | (register, 0x5120, 4) | ? | — | 98 | 1792 | 1694 |
| RVar5 | (register, 0x5120, 4) | ? | — | 1535 | 1792 | 257 |
| priority | (stack, 0x8, 4) | ? | — | 136 | 425 | 289 |
| RVar6 | (register, 0x5140, 4) | ? | — | 1793 | 2245 | 452 |
| RVar6 | (register, 0x5140, 4) | ? | — | 104 | 1793 | 1689 |
| RVar6 | (register, 0x5140, 4) | ? | — | 1602 | 1793 | 191 |
| blendTime | (stack, 0x0, 4) | ? | — | 308 | 425 | 117 |
| bVar1 | (unique, 0x10000157, 1) | ? | — | 1749 | 2247 | 498 |
| bVar1 | (unique, 0x10000158, 1) | ? | — | 1749 | 2248 | 499 |
| bVar1 | (unique, 0x10000159, 1) | ? | — | 1749 | 2249 | 500 |
| bVar1 | (register, 0x4000, 1) | ? | — | 75 | 78 | 3 |
| bVar1 | (register, 0x4030, 1) | ? | — | 308 | 1749 | 1441 |
| fromScript | (stack, 0x10, 1) | ? | — | 71 | 71 | 0 |
| pCVar2 | (unique, 0x1000014b, 8) | ? | — | 120 | 2236 | 2116 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 2236 | 2252 | 16 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 93 | 2250 | 2157 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 527 | 2251 | 1724 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 327 | 2254 | 1927 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 120 | 2255 | 2135 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 327 | 394 | 67 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 403 | 2256 | 1853 |
| pCVar4 | (register, 0x4098, 8) | ? | — | 522 | 2220 | 1698 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | IKChainManager_c * | 1 |
| pPed | CPed * | 1 |
| idString | char * | 1 |
| time | typedef int32 sdword | 1 |
| pEntity | CEntity * | 1 |
| pOffsetPos | RwV3d * | 1 |
| offsetBoneTag | typedef int32 sdword | 1 |
| speed | float | 1 |
| useTorso | typedef bool8 uchar | 1 |
| priority | typedef int32 sdword | 1 |
| blendTime | typedef int32 sdword | 1 |
| fromScript | typedef bool8 uchar | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| RVar7 | (register, 0x5160, 4) | 0x6d3994 | COPY@0x6d3aac, COPY@0x6d3a10 |
| RVar5 | (register, 0x5120, 4) | 0x6d3994 | COPY@0x6d3aac, COPY@0x6d3a10 |
| RVar6 | (register, 0x5140, 4) | 0x6d3994 | COPY@0x6d3aac, COPY@0x6d3a10 |
| bVar1 | (register, 0x4030, 1) | 0x6d3a5c | CALL@0x6d3aac |
| pCVar2 | (unique, 0x1000014b, 8) | 0x6d3984 | CALL@0x6d399c, CALL@0x6d3a44 |

### SSA Def-Use Graph

Nodes: 37 | Edges: 91

## Decompiler AST

Nodes: 212 | Edges: 211

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6d3884 | — |
| block_1 | BlockNode | B1 | 0x6d38dc | — |
| block_2 | BlockNode | B2 | 0x6d39b0 | — |
| block_3 | BlockNode | B3 | 0x6d38ec | — |
| block_4 | BlockNode | B4 | 0x6d3914 | — |
| block_5 | BlockNode | B5 | 0x6d3984 | — |
| block_6 | BlockNode | B6 | 0x6d3988 | — |
| block_7 | BlockNode | B7 | 0x6d3908 | — |
| block_8 | BlockNode | B8 | 0x6d3994 | — |
| block_9 | BlockNode | B9 | 0x6d39a4 | — |
| block_10 | BlockNode | B10 | 0x6d39b0 | — |
| block_11 | BlockNode | B11 | 0x6d3a48 | — |
| block_12 | BlockNode | B12 | 0x6d3ab0 | — |
| block_13 | BlockNode | B13 | 0x6d3ab4 | — |
| block_14 | BlockNode | B14 | 0x6d3ad0 | — |
| block_15 | BlockNode | B15 | 0x6d39b0 | — |
| block_16 | BlockNode | B16 | 0x6d3afc | — |
| block_17 | BlockNode | B17 | 0x6d3a54 | — |
| block_18 | BlockNode | B18 | 0x6d3a58 | — |
| block_19 | BlockNode | B19 | 0x6d3a5c | — |
| block_20 | BlockNode | B20 | 0x6d39d8 | — |
| stmt_0 | StmtNode | assignment | 0x6d38d8 | 0 |
| expr_1 | ExprNode | (unique, 0x31300, 1) (stack, 0x10, 1), (const, 0x0, 1) | — | — |
| stmt_2 | StmtNode | branch | 0x6d38d8 | 1 |
| expr_3 | ExprNode | None (ram, 0x6d38ec, 1), (unique, 0x31300, 1) | — | — |
| stmt_4 | StmtNode | call | 0x6d38e0 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (ram, 0x6d36b8, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_6 | StmtNode | assignment | 0x6d38e8 | 3 |
| expr_7 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_8 | StmtNode | branch | 0x6d38e8 | 4 |
| expr_9 | ExprNode | None (ram, 0x6d39b0, 1), (unique, 0x31500, 1) | — | — |
| stmt_10 | StmtNode | load | 0x6d38ec | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6d38ec | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (register, 0x4010, 8), (const, 0x538, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6d38f4 | 7 |
| expr_15 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_16 | StmtNode | call | 0x6d38f8 | 8 |
| expr_17 | ExprNode | (unique, 0x1000015a, 8) (ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x5... | — | — |
| stmt_18 | StmtNode | assignment | 0x6d38f8 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 8) (unique, 0x1000015a, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6d3900 | 10 |
| expr_21 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x6d3900 | 11 |
| expr_23 | ExprNode | None (ram, 0x6d3914, 1), (unique, 0x31600, 1) | — | — |
| stmt_24 | StmtNode | load | 0x6d3908 | 12 |
| expr_25 | ExprNode | (register, 0x5120, 4) (const, 0x1b1, 4), (unique, 0x100000ec, 8) | — | — |
| stmt_26 | StmtNode | load | 0x6d3908 | 13 |
| expr_27 | ExprNode | (register, 0x5140, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6d3908 | 14 |
| expr_29 | ExprNode | (unique, 0x100000ec, 8) (register, 0x4030, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6d3908 | 15 |
| expr_31 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4030, 8), (const, 0x4, 8) | — | — |
| stmt_32 | StmtNode | load | 0x6d390c | 16 |
| expr_33 | ExprNode | (register, 0x5160, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6d390c | 17 |
| expr_35 | ExprNode | (unique, 0xc000, 8) (register, 0x4030, 8), (const, 0x8, 8) | — | — |
| stmt_36 | StmtNode | branch | 0x6d3910 | 18 |
| expr_37 | ExprNode | None (ram, 0x6d3994, 1) | — | — |
| stmt_38 | StmtNode | load | 0x6d3930 | 19 |
| expr_39 | ExprNode | (register, 0x4098, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6d3930 | 20 |
| expr_41 | ExprNode | (unique, 0xc200, 8) (register, 0x4010, 8), (const, 0x538, 8) | — | — |
| stmt_42 | StmtNode | call | 0x6d3938 | 21 |
| expr_43 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x38, 8) | — | — |
| stmt_44 | StmtNode | call | 0x6d3940 | 22 |
| expr_45 | ExprNode | None (ram, 0x319030, 8), (register, 0x4000, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6d3944 | 23 |
| expr_47 | ExprNode | (unique, 0x23700, 8) (register, 0x4098, 8), (const, 0x8, 8) | — | — |
| stmt_48 | StmtNode | call | 0x6d396c | 24 |
| expr_49 | ExprNode | None (ram, 0x31dab0, 8), (unique, 0x23700, 8), (unique, 0x10000162, 8), (cons... | — | — |
| stmt_50 | StmtNode | assignment | 0x6d396c | 25 |
| expr_51 | ExprNode | (unique, 0x10000162, 8) (register, 0x4000, 8) | — | — |
| stmt_52 | StmtNode | load | 0x6d3970 | 26 |
| expr_53 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6d3970 | 27 |
| expr_55 | ExprNode | (unique, 0xc200, 8) (register, 0x4010, 8), (const, 0x538, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6d3978 | 28 |
| expr_57 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_58 | StmtNode | call | 0x6d397c | 29 |
| expr_59 | ExprNode | (unique, 0x1000016a, 8) (ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x5... | — | — |
| stmt_60 | StmtNode | assignment | 0x6d397c | 30 |
| expr_61 | ExprNode | (register, 0x4000, 8) (unique, 0x1000016a, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6d3984 | 31 |
| expr_63 | ExprNode | (unique, 0x1000014a, 1) (register, 0x4030, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | branch | 0x6d3984 | 32 |
| expr_65 | ExprNode | None (ram, 0x6d3908, 1), (unique, 0x1000014a, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x6d3984 | 33 |
| expr_67 | ExprNode | (unique, 0x1000014b, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6d3988 | 34 |
| expr_69 | ExprNode | (register, 0x5120, 4) (const, 0x0, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x6d398c | 35 |
| expr_71 | ExprNode | (register, 0x5140, 4) (const, 0x0, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x6d3990 | 36 |
| expr_73 | ExprNode | (register, 0x5160, 4) (const, 0x0, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x6d3994 | 37 |
| expr_75 | ExprNode | (register, 0x5120, 4) (register, 0x5120, 4), (register, 0x5120, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x6d3994 | 38 |
| expr_77 | ExprNode | (register, 0x5140, 4) (register, 0x5140, 4), (register, 0x5140, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x6d3994 | 39 |
| expr_79 | ExprNode | (register, 0x5160, 4) (register, 0x5160, 4), (register, 0x5160, 4) | — | — |
| stmt_80 | StmtNode | call | 0x6d399c | 40 |
| expr_81 | ExprNode | (register, 0x4000, 8) (ram, 0x320c60, 8), (unique, 0x1000014b, 8), (const, 0x... | — | — |
| stmt_82 | StmtNode | assignment | 0x6d39a0 | 41 |
| expr_83 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | branch | 0x6d39a0 | 42 |
| expr_85 | ExprNode | None (ram, 0x6d39d8, 1), (unique, 0x31600, 1) | — | — |
| stmt_86 | StmtNode | load | 0x6d39a4 | 43 |
| expr_87 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x6d39a4 | 44 |
| expr_89 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x6d, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x6d39a8 | 45 |
| expr_91 | ExprNode | (register, 0x4040, 4) (unique, 0x10000172, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x6d39a8 | 46 |
| expr_93 | ExprNode | (unique, 0x10000172, 1) (unique, 0x4ab00, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x6d39ac | 47 |
| expr_95 | ExprNode | (unique, 0x2b00, 1) (stack, 0x8, 4), (register, 0x4040, 4) | — | — |
| stmt_96 | StmtNode | branch | 0x6d39ac | 48 |
| expr_97 | ExprNode | None (ram, 0x6d3a48, 1), (unique, 0x2b00, 1) | — | — |
| stmt_98 | StmtNode | return | 0x6d39d4 | 49 |
| expr_99 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | return | 0x6d39d4 | 50 |
| expr_101 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | return | 0x6d39d4 | 51 |
| expr_103 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | call | 0x6d39dc | 52 |
| expr_105 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x70, 8) | — | — |
| stmt_106 | StmtNode | call | 0x6d3a10 | 53 |
| expr_107 | ExprNode | None (ram, 0x32c370, 8), (unique, 0x10000183, 8), (register, 0x4008, 8), (reg... | — | — |
| stmt_108 | StmtNode | assignment | 0x6d3a10 | 54 |
| expr_109 | ExprNode | (VARIABLE, 0x0, 12) (register, 0x5040, 4), (VARIABLE, 0x10, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x6d3a10 | 55 |
| expr_111 | ExprNode | (VARIABLE, 0x10, 8) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x6d3a10 | 56 |
| expr_113 | ExprNode | (register, 0x5040, 4) (register, 0x5160, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x6d3a10 | 57 |
| expr_115 | ExprNode | (register, 0x5020, 4) (register, 0x5140, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x6d3a10 | 58 |
| expr_117 | ExprNode | (register, 0x5000, 4) (register, 0x5120, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x6d3a10 | 59 |
| expr_119 | ExprNode | (unique, 0x10000183, 8) (register, 0x4000, 8) | — | — |
| stmt_120 | StmtNode | call | 0x6d3a44 | 60 |
| expr_121 | ExprNode | None (ram, 0x3190c0, 8), (unique, 0x1000014b, 8), (register, 0x4000, 8), (con... | — | — |
| stmt_122 | StmtNode | return | 0x6d3a44 | 61 |
| expr_123 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | load | 0x6d3a48 | 62 |
| expr_125 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x6d3a48 | 63 |
| expr_127 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x6c, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x6d3a50 | 64 |
| expr_129 | ExprNode | (unique, 0x31500, 1) (register, 0x4038, 1), (const, 0x0, 1) | — | — |
| stmt_130 | StmtNode | branch | 0x6d3a50 | 65 |
| expr_131 | ExprNode | None (ram, 0x6d3ab0, 1), (unique, 0x31500, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x6d3a54 | 66 |
| expr_133 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_134 | StmtNode | branch | 0x6d3a58 | 67 |
| expr_135 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x6d3a58 | 68 |
| expr_137 | ExprNode | (unique, 0x300, 1) (const, 0x0, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x6d3a58 | 69 |
| expr_139 | ExprNode | (unique, 0x10000158, 1) (unique, 0x300, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x6d3a58 | 70 |
| expr_141 | ExprNode | (unique, 0x10000159, 1) (register, 0x4038, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x6d3a5c | 71 |
| expr_143 | ExprNode | (register, 0x4030, 1) (unique, 0x10000157, 1), (unique, 0x10000158, 1), (uniq... | — | — |
| stmt_144 | StmtNode | call | 0x6d3aac | 72 |
| expr_145 | ExprNode | None (ram, 0x3303c0, 8), (unique, 0x1000017b, 8), (register, 0x4008, 8), (reg... | — | — |
| stmt_146 | StmtNode | return | 0x6d3aac | 73 |
| expr_147 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x6d3aac | 74 |
| expr_149 | ExprNode | (VARIABLE, 0x0, 12) (register, 0x5040, 4), (VARIABLE, 0x10, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x6d3aac | 75 |
| expr_151 | ExprNode | (VARIABLE, 0x10, 8) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x6d3aac | 76 |
| expr_153 | ExprNode | (register, 0x5040, 4) (register, 0x5160, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x6d3aac | 77 |
| expr_155 | ExprNode | (register, 0x5020, 4) (register, 0x5140, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x6d3aac | 78 |
| expr_157 | ExprNode | (register, 0x5000, 4) (register, 0x5120, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x6d3aac | 79 |
| expr_159 | ExprNode | (unique, 0x1000017b, 8) (register, 0x4000, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x6d3ab0 | 80 |
| expr_161 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_162 | StmtNode | branch | 0x6d3ab0 | 81 |
| expr_163 | ExprNode | None (ram, 0x6d3afc, 1), (unique, 0x31500, 1) | — | — |
| stmt_164 | StmtNode | load | 0x6d3ab4 | 82 |
| expr_165 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x6d3ab4 | 83 |
| expr_167 | ExprNode | (unique, 0xc200, 8) (register, 0x4010, 8), (const, 0x538, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x6d3abc | 84 |
| expr_169 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_170 | StmtNode | call | 0x6d3ac0 | 85 |
| expr_171 | ExprNode | (unique, 0x10000173, 8) (ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x5... | — | — |
| stmt_172 | StmtNode | assignment | 0x6d3ac0 | 86 |
| expr_173 | ExprNode | (register, 0x4000, 8) (unique, 0x10000173, 8) | — | — |
| stmt_174 | StmtNode | call | 0x6d3ac8 | 87 |
| expr_175 | ExprNode | (register, 0x4000, 8) (ram, 0x320c60, 8), (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x6d3acc | 88 |
| expr_177 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | branch | 0x6d3acc | 89 |
| expr_179 | ExprNode | None (ram, 0x6d39b0, 1), (unique, 0x31600, 1) | — | — |
| stmt_180 | StmtNode | call | 0x6d3af8 | 90 |
| expr_181 | ExprNode | None (ram, 0x31b060, 8), (register, 0x4000, 8), (const, 0xfa, 4) | — | — |
| stmt_182 | StmtNode | return | 0x6d3af8 | 91 |
| expr_183 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x6d3afc | 92 |
| expr_185 | ExprNode | (register, 0x4030, 1) (const, 0x0, 1) | — | — |
| stmt_186 | StmtNode | branch | 0x6d3b00 | 93 |
| expr_187 | ExprNode | None (ram, 0x6d3a5c, 1) | — | — |
| stmt_188 | StmtNode | assignment | 0x6d3b00 | 94 |
| expr_189 | ExprNode | (unique, 0x10000157, 1) (register, 0x4030, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6d38d8 | (unique, 0x31300, 1) = int_equal((stack, 0x10, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (stack, 0x10, 1), (const, 0x0, 1) | inferred |
| 1 | 0x6d38d8 | if ((unique, 0x31300, 1)) goto (ram, 0x6d38ec, 1) |  | (ram, 0x6d38ec, 1), (unique, 0x31300, 1) | inferred |
| 2 | 0x6d38e0 | (register, 0x4000, 1) = (ram, 0x6d36b8, 8)((register, 0x4000, 8), (register, 0x4010, 8)) | (register, 0x4000, 1) | (ram, 0x6d36b8, 8), (register, 0x4000, 8), (register, 0x4010, 8) | inferred |
| 3 | 0x6d38e8 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 4 | 0x6d38e8 | if ((unique, 0x31500, 1)) goto (ram, 0x6d39b0, 1) |  | (ram, 0x6d39b0, 1), (unique, 0x31500, 1) | inferred |
| 5 | 0x6d38ec | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x6d38ec | (unique, 0xc200, 8) = ptrsub((register, 0x4010, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4010, 8), (const, 0x538, 8) | inferred |
| 7 | 0x6d38f4 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 8 | 0x6d38f8 | (unique, 0x1000015a, 8) = (ram, 0x31d590, 8)((unique, 0x23700, 8), (const, 0x5, 4)) | (unique, 0x1000015a, 8) | (ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x5, 4) | inferred |
| 9 | 0x6d38f8 | (register, 0x4000, 8) = cast((unique, 0x1000015a, 8)) | (register, 0x4000, 8) | (unique, 0x1000015a, 8) | inferred |
| 10 | 0x6d3900 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x6d3900 | if ((unique, 0x31600, 1)) goto (ram, 0x6d3914, 1) |  | (ram, 0x6d3914, 1), (unique, 0x31600, 1) | inferred |
| 12 | 0x6d3908 | (register, 0x5120, 4) = *((const, 0x1b1, 4)) | (register, 0x5120, 4) | (const, 0x1b1, 4), (unique, 0x100000ec, 8) | exact |
| 13 | 0x6d3908 | (register, 0x5140, 4) = *((const, 0x1b1, 4)) | (register, 0x5140, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 14 | 0x6d3908 | (unique, 0x100000ec, 8) = ptrsub((register, 0x4030, 8), (const, 0x0, 8)) | (unique, 0x100000ec, 8) | (register, 0x4030, 8), (const, 0x0, 8) | inferred |
| 15 | 0x6d3908 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4030, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (register, 0x4030, 8), (const, 0x4, 8) | inferred |
| 16 | 0x6d390c | (register, 0x5160, 4) = *((const, 0x1b1, 4)) | (register, 0x5160, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 17 | 0x6d390c | (unique, 0xc000, 8) = ptrsub((register, 0x4030, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4030, 8), (const, 0x8, 8) | inferred |
| 18 | 0x6d3910 | branch((ram, 0x6d3994, 1)) |  | (ram, 0x6d3994, 1) | inferred |
| 19 | 0x6d3930 | (register, 0x4098, 8) = *((const, 0x1b1, 4)) | (register, 0x4098, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 20 | 0x6d3930 | (unique, 0xc200, 8) = ptrsub((register, 0x4010, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4010, 8), (const, 0x538, 8) | inferred |
| 21 | 0x6d3938 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x38, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x38, 8) | inferred |
| 22 | 0x6d3940 | (ram, 0x319030, 8)((register, 0x4000, 8)) |  | (ram, 0x319030, 8), (register, 0x4000, 8) | inferred |
| 23 | 0x6d3944 | (unique, 0x23700, 8) = ptrsub((register, 0x4098, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4098, 8), (const, 0x8, 8) | inferred |
| 24 | 0x6d396c | (ram, 0x31dab0, 8)((unique, 0x23700, 8), (unique, 0x10000162, 8), (const, 0x5, 4)) |  | (ram, 0x31dab0, 8), (unique, 0x23700, 8), (unique, 0x10000162, 8), ... | inferred |
| 25 | 0x6d396c | (unique, 0x10000162, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000162, 8) | (register, 0x4000, 8) | inferred |
| 26 | 0x6d3970 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 27 | 0x6d3970 | (unique, 0xc200, 8) = ptrsub((register, 0x4010, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4010, 8), (const, 0x538, 8) | inferred |
| 28 | 0x6d3978 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 29 | 0x6d397c | (unique, 0x1000016a, 8) = (ram, 0x31d590, 8)((unique, 0x23700, 8), (const, 0x5, 4)) | (unique, 0x1000016a, 8) | (ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x5, 4) | inferred |
| 30 | 0x6d397c | (register, 0x4000, 8) = cast((unique, 0x1000016a, 8)) | (register, 0x4000, 8) | (unique, 0x1000016a, 8) | inferred |
| 31 | 0x6d3984 | (unique, 0x1000014a, 1) = int_equal((register, 0x4030, 8), (const, 0x0, 8)) | (unique, 0x1000014a, 1) | (register, 0x4030, 8), (const, 0x0, 8) | inferred |
| 32 | 0x6d3984 | if ((unique, 0x1000014a, 1)) goto (ram, 0x6d3908, 1) |  | (ram, 0x6d3908, 1), (unique, 0x1000014a, 1) | inferred |
| 33 | 0x6d3984 | (unique, 0x1000014b, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (unique, 0x1000014b, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 34 | 0x6d3988 | (register, 0x5120, 4) = copy((const, 0x0, 4)) | (register, 0x5120, 4) | (const, 0x0, 4) | inferred |
| 35 | 0x6d398c | (register, 0x5140, 4) = copy((const, 0x0, 4)) | (register, 0x5140, 4) | (const, 0x0, 4) | inferred |
| 36 | 0x6d3990 | (register, 0x5160, 4) = copy((const, 0x0, 4)) | (register, 0x5160, 4) | (const, 0x0, 4) | inferred |
| 37 | 0x6d3994 | (register, 0x5120, 4) = phi((register, 0x5120, 4), (register, 0x5120, 4)) | (register, 0x5120, 4) | (register, 0x5120, 4), (register, 0x5120, 4) | inferred |
| 38 | 0x6d3994 | (register, 0x5140, 4) = phi((register, 0x5140, 4), (register, 0x5140, 4)) | (register, 0x5140, 4) | (register, 0x5140, 4), (register, 0x5140, 4) | inferred |
| 39 | 0x6d3994 | (register, 0x5160, 4) = phi((register, 0x5160, 4), (register, 0x5160, 4)) | (register, 0x5160, 4) | (register, 0x5160, 4), (register, 0x5160, 4) | inferred |
| 40 | 0x6d399c | (register, 0x4000, 8) = (ram, 0x320c60, 8)((unique, 0x1000014b, 8), (const, 0x0, 4)) | (register, 0x4000, 8) | (ram, 0x320c60, 8), (unique, 0x1000014b, 8), (const, 0x0, 4) | inferred |
| 41 | 0x6d39a0 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 42 | 0x6d39a0 | if ((unique, 0x31600, 1)) goto (ram, 0x6d39d8, 1) |  | (ram, 0x6d39d8, 1), (unique, 0x31600, 1) | inferred |
| 43 | 0x6d39a4 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 44 | 0x6d39a4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x6d, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x6d, 8) | inferred |
| 45 | 0x6d39a8 | (register, 0x4040, 4) = int_sext((unique, 0x10000172, 1)) | (register, 0x4040, 4) | (unique, 0x10000172, 1) | inferred |
| 46 | 0x6d39a8 | (unique, 0x10000172, 1) = cast((unique, 0x4ab00, 1)) | (unique, 0x10000172, 1) | (unique, 0x4ab00, 1) | inferred |
| 47 | 0x6d39ac | (unique, 0x2b00, 1) = int_sless((stack, 0x8, 4), (register, 0x4040, 4)) | (unique, 0x2b00, 1) | (stack, 0x8, 4), (register, 0x4040, 4) | inferred |
| 48 | 0x6d39ac | if ((unique, 0x2b00, 1)) goto (ram, 0x6d3a48, 1) |  | (ram, 0x6d3a48, 1), (unique, 0x2b00, 1) | inferred |
| 49 | 0x6d39d4 | return  |  | (const, 0x0, 8) | inferred |
| 50 | 0x6d39d4 | return  |  | (const, 0x0, 8) | inferred |
| 51 | 0x6d39d4 | return  |  | (const, 0x0, 8) | inferred |
| 52 | 0x6d39dc | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x70, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x70, 8) | inferred |
| 53 | 0x6d3a10 | (ram, 0x32c370, 8)((unique, 0x10000183, 8), (register, 0x4008, 8), (register, 0x4018, 8), (register, 0x4020, 4), (register, 0x4028, 4), (VARIABLE, 0x0, 12), (register, 0x4038, 1), (register, 0x5000, 4), (stack, 0x0, 4), (stack, 0x8, 4)) |  | (ram, 0x32c370, 8), (unique, 0x10000183, 8), (register, 0x4008, 8),... | inferred |
| 54 | 0x6d3a10 | (VARIABLE, 0x0, 12) = piece((register, 0x5040, 4), (VARIABLE, 0x10, 8)) | (VARIABLE, 0x0, 12) | (register, 0x5040, 4), (VARIABLE, 0x10, 8) | inferred |
| 55 | 0x6d3a10 | (VARIABLE, 0x10, 8) = piece((register, 0x5020, 4), (register, 0x5000, 4)) | (VARIABLE, 0x10, 8) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 56 | 0x6d3a10 | (register, 0x5040, 4) = copy((register, 0x5160, 4)) | (register, 0x5040, 4) | (register, 0x5160, 4) | inferred |
| 57 | 0x6d3a10 | (register, 0x5020, 4) = copy((register, 0x5140, 4)) | (register, 0x5020, 4) | (register, 0x5140, 4) | inferred |
| 58 | 0x6d3a10 | (register, 0x5000, 4) = copy((register, 0x5120, 4)) | (register, 0x5000, 4) | (register, 0x5120, 4) | inferred |
| 59 | 0x6d3a10 | (unique, 0x10000183, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000183, 8) | (register, 0x4000, 8) | inferred |
| 60 | 0x6d3a44 | (ram, 0x3190c0, 8)((unique, 0x1000014b, 8), (register, 0x4000, 8), (const, 0x0, 4)) |  | (ram, 0x3190c0, 8), (unique, 0x1000014b, 8), (register, 0x4000, 8),... | inferred |
| 61 | 0x6d3a44 | return  |  | (const, 0x0, 8) | inferred |
| 62 | 0x6d3a48 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 63 | 0x6d3a48 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x6c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x6c, 8) | inferred |
| 64 | 0x6d3a50 | (unique, 0x31500, 1) = int_equal((register, 0x4038, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4038, 1), (const, 0x0, 1) | inferred |
| 65 | 0x6d3a50 | if ((unique, 0x31500, 1)) goto (ram, 0x6d3ab0, 1) |  | (ram, 0x6d3ab0, 1), (unique, 0x31500, 1) | inferred |
| 66 | 0x6d3a54 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 67 | 0x6d3a58 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 68 | 0x6d3a58 | (unique, 0x300, 1) = copy((const, 0x0, 1)) | (unique, 0x300, 1) | (const, 0x0, 1) | inferred |
| 69 | 0x6d3a58 | (unique, 0x10000158, 1) = copy((unique, 0x300, 1)) | (unique, 0x10000158, 1) | (unique, 0x300, 1) | inferred |
| 70 | 0x6d3a58 | (unique, 0x10000159, 1) = copy((register, 0x4038, 1)) | (unique, 0x10000159, 1) | (register, 0x4038, 1) | inferred |
| 71 | 0x6d3a5c | (register, 0x4030, 1) = phi((unique, 0x10000157, 1), (unique, 0x10000158, 1), (unique, 0x10000159, 1)) | (register, 0x4030, 1) | (unique, 0x10000157, 1), (unique, 0x10000158, 1), (unique, 0x100001... | inferred |
| 72 | 0x6d3aac | (ram, 0x3303c0, 8)((unique, 0x1000017b, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 8), (register, 0x4020, 4), (register, 0x4028, 4), (VARIABLE, 0x0, 12), (register, 0x4030, 1), (register, 0x5000, 4), (stack, 0x0, 4), (stack, 0x8, 4)) |  | (ram, 0x3303c0, 8), (unique, 0x1000017b, 8), (register, 0x4008, 8),... | inferred |
| 73 | 0x6d3aac | return  |  | (const, 0x0, 8) | inferred |
| 74 | 0x6d3aac | (VARIABLE, 0x0, 12) = piece((register, 0x5040, 4), (VARIABLE, 0x10, 8)) | (VARIABLE, 0x0, 12) | (register, 0x5040, 4), (VARIABLE, 0x10, 8) | inferred |
| 75 | 0x6d3aac | (VARIABLE, 0x10, 8) = piece((register, 0x5020, 4), (register, 0x5000, 4)) | (VARIABLE, 0x10, 8) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 76 | 0x6d3aac | (register, 0x5040, 4) = copy((register, 0x5160, 4)) | (register, 0x5040, 4) | (register, 0x5160, 4) | inferred |
| 77 | 0x6d3aac | (register, 0x5020, 4) = copy((register, 0x5140, 4)) | (register, 0x5020, 4) | (register, 0x5140, 4) | inferred |
| 78 | 0x6d3aac | (register, 0x5000, 4) = copy((register, 0x5120, 4)) | (register, 0x5000, 4) | (register, 0x5120, 4) | inferred |
| 79 | 0x6d3aac | (unique, 0x1000017b, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000017b, 8) | (register, 0x4000, 8) | inferred |
| 80 | 0x6d3ab0 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 81 | 0x6d3ab0 | if ((unique, 0x31500, 1)) goto (ram, 0x6d3afc, 1) |  | (ram, 0x6d3afc, 1), (unique, 0x31500, 1) | inferred |
| 82 | 0x6d3ab4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 83 | 0x6d3ab4 | (unique, 0xc200, 8) = ptrsub((register, 0x4010, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4010, 8), (const, 0x538, 8) | inferred |
| 84 | 0x6d3abc | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 85 | 0x6d3ac0 | (unique, 0x10000173, 8) = (ram, 0x31d590, 8)((unique, 0x23700, 8), (const, 0x5, 4)) | (unique, 0x10000173, 8) | (ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x5, 4) | inferred |
| 86 | 0x6d3ac0 | (register, 0x4000, 8) = cast((unique, 0x10000173, 8)) | (register, 0x4000, 8) | (unique, 0x10000173, 8) | inferred |
| 87 | 0x6d3ac8 | (register, 0x4000, 8) = (ram, 0x320c60, 8)((register, 0x4000, 8), (const, 0x0, 4)) | (register, 0x4000, 8) | (ram, 0x320c60, 8), (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 88 | 0x6d3acc | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 89 | 0x6d3acc | if ((unique, 0x31600, 1)) goto (ram, 0x6d39b0, 1) |  | (ram, 0x6d39b0, 1), (unique, 0x31600, 1) | inferred |
| 90 | 0x6d3af8 | (ram, 0x31b060, 8)((register, 0x4000, 8), (const, 0xfa, 4)) |  | (ram, 0x31b060, 8), (register, 0x4000, 8), (const, 0xfa, 4) | inferred |
| 91 | 0x6d3af8 | return  |  | (const, 0x0, 8) | inferred |
| 92 | 0x6d3afc | (register, 0x4030, 1) = copy((const, 0x0, 1)) | (register, 0x4030, 1) | (const, 0x0, 1) | inferred |
| 93 | 0x6d3b00 | branch((ram, 0x6d3a5c, 1)) |  | (ram, 0x6d3a5c, 1) | inferred |
| 94 | 0x6d3b00 | (unique, 0x10000157, 1) = copy((register, 0x4030, 1)) | (unique, 0x10000157, 1) | (register, 0x4030, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -132 | local_84 | undefined4 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |
| 0 | blendTime | typedef int32 sdword | parameter | 0 | 0 | 0 |
| 8 | priority | typedef int32 sdword | parameter | 0 | 0 | 0 |
| 16 | fromScript | typedef bool8 uchar | parameter | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 21 | **Edges:** 25

```mermaid
flowchart TD
    BB0["Block 0\n0x6d3884\n0x6d38d8"]
    BB1["Block 1\n0x6d38dc\n0x6d38e8"]
    BB2["Block 2\n0x6d39b0\n0x6d39d4"]
    BB3["Block 3\n0x6d38ec\n0x6d3900"]
    BB4["Block 4\n0x6d3914\n0x6d3984"]
    BB5["Block 5\n0x6d3984\n0x6d3984"]
    BB6["Block 6\n0x6d3988\n0x6d3990"]
    BB7["Block 7\n0x6d3908\n0x6d3910"]
    BB8["Block 8\n0x6d3994\n0x6d39a0"]
    BB9["Block 9\n0x6d39a4\n0x6d39ac"]
    BB10["Block 10\n0x6d39b0\n0x6d39d4"]
    BB11["Block 11\n0x6d3a48\n0x6d3a50"]
    BB12["Block 12\n0x6d3ab0\n0x6d3ab0"]
    BB13["Block 13\n0x6d3ab4\n0x6d3acc"]
    BB14["Block 14\n0x6d3ad0\n0x6d3af8"]
    BB15["Block 15\n0x6d39b0\n0x6d39d4"]
    BB16["Block 16\n0x6d3afc\n0x6d3b00"]
    BB17["Block 17\n0x6d3a54\n0x6d3a58"]
    BB18["Block 18\n0x6d3a58\n0x6d3a58"]
    BB19["Block 19\n0x6d3a5c\n0x6d3aac"]
    BB20["Block 20\n0x6d39d8\n0x6d3a44"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB15
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB20
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB15
    BB11 -->|"branch false"| BB17
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB16
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB15
    BB16 -->|"fallthrough"| BB19
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6d3884 | 0x6d38d8 | 0 | 2 |
| 1 | 0x6d38dc | 0x6d38e8 | 1 | 2 |
| 2 | 0x6d39b0 | 0x6d39d4 | 1 | 0 |
| 3 | 0x6d38ec | 0x6d3900 | 2 | 2 |
| 4 | 0x6d3914 | 0x6d3984 | 1 | 1 |
| 5 | 0x6d3984 | 0x6d3984 | 2 | 2 |
| 6 | 0x6d3988 | 0x6d3990 | 1 | 1 |
| 7 | 0x6d3908 | 0x6d3910 | 1 | 1 |
| 8 | 0x6d3994 | 0x6d39a0 | 2 | 2 |
| 9 | 0x6d39a4 | 0x6d39ac | 1 | 2 |
| 10 | 0x6d39b0 | 0x6d39d4 | 1 | 0 |
| 11 | 0x6d3a48 | 0x6d3a50 | 1 | 2 |
| 12 | 0x6d3ab0 | 0x6d3ab0 | 1 | 2 |
| 13 | 0x6d3ab4 | 0x6d3acc | 1 | 2 |
| 14 | 0x6d3ad0 | 0x6d3af8 | 1 | 0 |
| 15 | 0x6d39b0 | 0x6d39d4 | 1 | 0 |
| 16 | 0x6d3afc | 0x6d3b00 | 1 | 1 |
| 17 | 0x6d3a54 | 0x6d3a58 | 1 | 2 |
| 18 | 0x6d3a58 | 0x6d3a58 | 1 | 1 |
| 19 | 0x6d3a5c | 0x6d3aac | 3 | 0 |
| 20 | 0x6d39d8 | 0x6d3a44 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 18 | **Edges:** 24

```mermaid
flowchart TD
    BB0["Block 0\n0x6d3884\n0x6d38db"]
    BB1["Block 1\n0x6d38dc\n0x6d38eb"]
    BB2["Block 2\n0x6d38ec\n0x6d3903"]
    BB3["Block 3\n0x6d3904\n0x6d3907"]
    BB4["Block 4\n0x6d3908\n0x6d3913"]
    BB5["Block 5\n0x6d3914\n0x6d3987"]
    BB6["Block 6\n0x6d3988\n0x6d3993"]
    BB7["Block 7\n0x6d3994\n0x6d39a3"]
    BB8["Block 8\n0x6d39a4\n0x6d39af"]
    BB9["Block 9\n0x6d39b0\n0x6d39d7"]
    BB10["Block 10\n0x6d39d8\n0x6d3a47"]
    BB11["Block 11\n0x6d3a48\n0x6d3a53"]
    BB12["Block 12\n0x6d3a54\n0x6d3a5b"]
    BB13["Block 13\n0x6d3a5c\n0x6d3aaf"]
    BB14["Block 14\n0x6d3ab0\n0x6d3ab3"]
    BB15["Block 15\n0x6d3ab4\n0x6d3acf"]
    BB16["Block 16\n0x6d3ad0\n0x6d3afb"]
    BB17["Block 17\n0x6d3afc\n0x6d3b03"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB9
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB7
    BB5 -->|"CONDITIONAL JUMP"| BB4
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB10
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB11
    BB8 -->|"FALL THROUGH"| BB9
    BB11 -->|"CONDITIONAL JUMP"| BB14
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB14 -->|"CONDITIONAL JUMP"| BB17
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB9
    BB15 -->|"FALL THROUGH"| BB16
    BB17 -->|"UNCONDITIONAL JUMP"| BB13
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6d3884 | 0x6d38db | 22 |
| 1 | 0x6d38dc | 0x6d38eb | 4 |
| 2 | 0x6d38ec | 0x6d3903 | 6 |
| 3 | 0x6d3904 | 0x6d3907 | 1 |
| 4 | 0x6d3908 | 0x6d3913 | 3 |
| 5 | 0x6d3914 | 0x6d3987 | 29 |
| 6 | 0x6d3988 | 0x6d3993 | 3 |
| 7 | 0x6d3994 | 0x6d39a3 | 4 |
| 8 | 0x6d39a4 | 0x6d39af | 3 |
| 9 | 0x6d39b0 | 0x6d39d7 | 10 |
| 10 | 0x6d39d8 | 0x6d3a47 | 28 |
| 11 | 0x6d3a48 | 0x6d3a53 | 3 |
| 12 | 0x6d3a54 | 0x6d3a5b | 2 |
| 13 | 0x6d3a5c | 0x6d3aaf | 21 |
| 14 | 0x6d3ab0 | 0x6d3ab3 | 1 |
| 15 | 0x6d3ab4 | 0x6d3acf | 7 |
| 16 | 0x6d3ad0 | 0x6d3afb | 11 |
| 17 | 0x6d3afc | 0x6d3b03 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 5 | 7 |
| 5 | 8 |
| 8 | 9 |
| 9 | 11 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 0 | 15 |
| 12 | 16 |
| 11 | 17 |
| 17 | 18 |
| 11 | 19 |
| 8 | 20 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | IKChainManager_c * |
| parameter | pPed | CPed * |
| parameter | idString | char * |
| parameter | time | typedef int32 sdword |
| parameter | pEntity | CEntity * |
| parameter | pOffsetPos | RwV3d * |
| parameter | offsetBoneTag | typedef int32 sdword |
| parameter | speed | float |
| parameter | useTorso | typedef bool8 uchar |
| parameter | priority | typedef int32 sdword |
| parameter | blendTime | typedef int32 sdword |
| parameter | fromScript | typedef bool8 uchar |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6d36b8, 8) |
| call_arg | callee: (ram, 0x31d590, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x319030, 8) |
| call_arg | callee: (ram, 0x31dab0, 8) |
| call_arg | callee: (ram, 0x31d590, 8) |
| call_arg | callee: (ram, 0x320c60, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32c370, 8) |
| call_arg | callee: (ram, 0x3190c0, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x3303c0, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x31d590, 8) |
| call_arg | callee: (ram, 0x320c60, 8) |
| call_arg | callee: (ram, 0x31b060, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    LookAt["LookAt"]
    LookAt_caller["LookAt"]
    LookAt_caller --> LookAt
    CanAcceptLookAt_callee["CanAcceptLookAt"]
    LookAt -->|"call"| CanAcceptLookAt_callee
    GetTaskSecondary_callee["GetTaskSecondary"]
    LookAt -->|"call"| GetTaskSecondary_callee
    operator_new_callee["operator_new"]
    LookAt -->|"call"| operator_new_callee
    CTaskSimpleIKManager_callee["CTaskSimpleIKManager"]
    LookAt -->|"call"| CTaskSimpleIKManager_callee
    SetTaskSecondary_callee["SetTaskSecondary"]
    LookAt -->|"call"| SetTaskSecondary_callee
    GetTaskSecondary_callee["GetTaskSecondary"]
    LookAt -->|"call"| GetTaskSecondary_callee
    GetTaskAtSlot_callee["GetTaskAtSlot"]
    LookAt -->|"call"| GetTaskAtSlot_callee
    operator_new_callee["operator_new"]
    LookAt -->|"call"| operator_new_callee
    CTaskSimpleIKLookAt_callee["CTaskSimpleIKLookAt"]
    LookAt -->|"call"| CTaskSimpleIKLookAt_callee
    AddIKChainTask_callee["AddIKChainTask"]
    LookAt -->|"call"| AddIKChainTask_callee
    UpdateLookAtInfo_callee["UpdateLookAtInfo"]
    LookAt -->|"call"| UpdateLookAtInfo_callee
    GetTaskSecondary_callee["GetTaskSecondary"]
    LookAt -->|"call"| GetTaskSecondary_callee
    GetTaskAtSlot_callee["GetTaskAtSlot"]
    LookAt -->|"call"| GetTaskAtSlot_callee
    BlendOut_callee["BlendOut"]
    LookAt -->|"call"| BlendOut_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `LookAt` | `IKChainManager_c` | `0x31ff90` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CanAcceptLookAt` | `IKChainManager_c` | `0x6d36b8` | `0x6d38e0` | No | No |  |
| `GetTaskSecondary` | `CTaskManager` | `0x31d590` | `0x6d38f8` | No | Yes | GetTaskSecondary |
| `operator_new` | `CTask` | `0x32c460` | `0x6d3938` | No | Yes | operator_new |
| `CTaskSimpleIKManager` | `CTaskSimpleIKManager` | `0x319030` | `0x6d3940` | No | Yes | CTaskSimpleIKManager |
| `SetTaskSecondary` | `CTaskManager` | `0x31dab0` | `0x6d396c` | No | Yes | SetTaskSecondary |
| `GetTaskSecondary` | `CTaskManager` | `0x31d590` | `0x6d397c` | No | Yes | GetTaskSecondary |
| `GetTaskAtSlot` | `CTaskSimpleIKManager` | `0x320c60` | `0x6d399c` | No | Yes | GetTaskAtSlot |
| `operator_new` | `CTask` | `0x32c460` | `0x6d39dc` | No | Yes | operator_new |
| `CTaskSimpleIKLookAt` | `CTaskSimpleIKLookAt` | `0x32c370` | `0x6d3a10` | No | Yes | CTaskSimpleIKLookAt |
| `AddIKChainTask` | `CTaskSimpleIKManager` | `0x3190c0` | `0x6d3a44` | No | Yes | AddIKChainTask |
| `UpdateLookAtInfo` | `CTaskSimpleIKLookAt` | `0x3303c0` | `0x6d3aac` | No | Yes | UpdateLookAtInfo |
| `GetTaskSecondary` | `CTaskManager` | `0x31d590` | `0x6d3ac0` | No | Yes | GetTaskSecondary |
| `GetTaskAtSlot` | `CTaskSimpleIKManager` | `0x320c60` | `0x6d3ac8` | No | Yes | GetTaskAtSlot |
| `BlendOut` | `CTaskSimpleIKChain` | `0x31b060` | `0x6d3af8` | No | Yes | BlendOut |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x941078` | — | — | DATA | No | Yes |
| `0x31ff9c` | IKChainManager_c::LookAt | IKChainManager_c | COMPUTED_CALL | Yes | Yes |
| `0x87e758` | — | — | INDIRECTION | No | Yes |
| `0x8e95f0` | — | — | DATA | No | Yes |

## Class Context: `IKChainManager_c`

```mermaid
classDiagram
    class IKChainManager_c {
        IKChain_c[32] m_ikChains
        List_c m_ikChainList
        List_c m_ikChainPool
        IsArmPointing()
        IKChainManager_c()
        IsLooking()
        AddIKChain()
        LookAt()
    }
    note "No inheritance relations found"
```

