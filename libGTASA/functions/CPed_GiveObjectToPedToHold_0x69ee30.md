# Function: `GiveObjectToPedToHold`

> **Qualified Name:** `CPed::GiveObjectToPedToHold`

| Property | Value |
| -------- | ----- |
| **Address** | `0x69ee30` |
| **Signature** | `CEntity * GiveObjectToPedToHold(CPed * this, int32 modelIndex, bool8 dropCurrentObj)` |
| **Return Type** | `CEntity *` |
| **Namespace** | `CPed` |
| **Class** | `CPed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 97 |
| **Body Range** | `0x69ee30` .. `0x69efb3` |

## Function Metadata

**Comment:**

Ped.cpp:9222
DWARF DIE: d5a979
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CEntity * GiveObjectToPedToHold(CPed * this, int32 modelIndex, bool8 dropCurrentObj)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x69ee30
 * Qualified namespace: CPed
 * Class / struct (namespace): CPed
 * Signature: CEntity * GiveObjectToPedToHold(CPed * this, int32 modelIndex, bool8 dropCurrentObj)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindActiveTaskByType @ 0x31aee0 | CTaskManager
 * CALLEE: DropEntityThatThisPedIsHolding @ 0x69b6bc | CPed
 * CALLEE: operator_new @ 0x31d390 | CObject
 * CALLEE: CObject @ 0x3249c0 | CObject
 * CALLEE: Add @ 0x32b1e0 | CWorld
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskSimpleHoldEntity @ 0x3273f0 | CTaskSimpleHoldEntity
 * CALLEE: SetTaskSecondary @ 0x31dab0 | CTaskManager
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: typedef int32 sdword | typedef int32 sdword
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
 * TYPE: CMatrix * | CMatrix
 * TYPE: CPed * | CPed
 * TYPE: CPedIntelligence * | CPedIntelligence
 * TYPE: CTask * | CTask
 * TYPE: CObject * | CObject
 * TYPE: CTaskSimpleHoldEntity * | CTaskSimpleHoldEntity
 * TYPE: float | float
 * TYPE: CSimpleTransform * | CSimpleTransform
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Ped.cpp:9222
   DWARF DIE: d5a979
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CEntity * GiveObjectToPedToHold(CPed * this, int32 modelIndex, bool8
   dropCurrentObj) */

CEntity * __thiscall CPed::GiveObjectToPedToHold(CPed *this,int32 modelIndex,bool8 dropCurrentObj)

{
  CSimpleTransform *pCVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  CTask *pCVar5;
  CTask *pCVar6;
  CObject *this_00;
  CTaskSimpleHoldEntity *this_01;
  CMatrix *pCVar7;
  CMatrix *pCVar8;
  CPedIntelligence *pCVar9;
  RwV3d local_40;
  
                    /* Unresolved local var: bool8 giveObject@[???]
                       Unresolved local var: CTaskSimpleHoldEntity * pTask@[???] */
                    /* Begin: inline CPedIntelligence * GetPedIntelligence(CPed * this) */
                    /* Begin: inline CTask * FindTaskActiveByType(CPedIntelligence * this, int
                       iType) */
  pCVar5 = CTaskManager::FindActiveTaskByType(&this->m_pPedIntelligence->m_taskManager,0x133);
                    /* Begin: inline CEntity * GetEntityThatThisPedIsHolding(CPed * this)
                       Unresolved local var: CTask * pTask@[???]
                       Unresolved local var: CEntity * pEntityBeingHeld@[???]
                       Begin: inline CTaskSimpleHoldEntity * GetHoldingTask(CPed * this)
                       Unresolved local var: CTaskSimpleHoldEntity * pTask@[???] */
                    /* Begin: inline CTask * FindTaskActiveByType(CPedIntelligence * this, int
                       iType) */
  pCVar6 = CTaskManager::FindActiveTaskByType(&this->m_pPedIntelligence->m_taskManager,0x133);
                    /* Begin: inline CTask * FindTaskActiveByType(CPedIntelligence * this, int
                       iType) */
                    /* Begin: inline CTask * FindTaskActiveByType(CPedIntelligence * this, int
                       iType) */
  if (((pCVar6 == (CTask *)0x0) &&
      (pCVar6 = CTaskManager::FindActiveTaskByType(&this->m_pPedIntelligence->m_taskManager,0x134),
      pCVar6 == (CTask *)0x0)) &&
     (pCVar6 = CTaskManager::FindActiveTaskByType(&this->m_pPedIntelligence->m_taskManager,0x135),
     pCVar6 == (CTask *)0x0)) {
                    /* Begin: inline CTask * FindTaskActiveByType(CPedIntelligence * this, int
                       iType) */
    pCVar6 = CTaskManager::FindActiveTaskByType(&this->m_pPedIntelligence->m_taskManager,0x136);
    if (pCVar6 != (CTask *)0x0) {
      pCVar6 = (CTask *)&pCVar6[1].m_pParent;
      goto joined_r0x0069eea8;
    }
  }
  else {
    pCVar6 = pCVar6 + 1;
joined_r0x0069eea8:
    if ((dropCurrentObj != '\0') && (pCVar6->_vptr_CTask != (_func_int **)0x0)) {
      DropEntityThatThisPedIsHolding(this,'\x01');
      goto LAB_0069eef0;
    }
  }
  if (pCVar5 != (CTask *)0x0) {
    return (CEntity *)0x0;
  }
LAB_0069eef0:
                    /* Begin: lexical_block_3
                       Unresolved local var: CVector offset@[???]
                       Unresolved local var: CEntity * pEntity@[???] */
  this_00 = CObject::operator_new(0x1f8);
  CObject::CObject(this_00,modelIndex,false);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar7 = (this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline void SetPosition(CPlaceable * this, CVector * vec)
                       Begin: inline void SetPosition(CPlaceable * this, float x, float y, float z)
                        */
  pCVar8 = (this_00->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
  pCVar1 = &(this->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
  if (pCVar7 != (CMatrix *)0x0) {
    pCVar1 = (CSimpleTransform *)&pCVar7->tx;
  }
  fVar2 = (pCVar1->m_translate).super_RwV3d.x;
  fVar3 = (pCVar1->m_translate).super_RwV3d.y;
  fVar4 = (pCVar1->m_translate).super_RwV3d.z;
  if (pCVar8 == (CMatrix *)0x0) {
                    /* Begin: inline void SetTranslate(CSimpleTransform * this, float x, float y,
                       float z) */
    (this_00->super_CPhysical).super_CEntity.super_CPlaceable.m_transform.m_translate.super_RwV3d.x
         = fVar2;
    (this_00->super_CPhysical).super_CEntity.super_CPlaceable.m_transform.m_translate.super_RwV3d.y
         = fVar3;
    (this_00->super_CPhysical).super_CEntity.super_CPlaceable.m_transform.m_translate.super_RwV3d.z
         = fVar4;
  }
  else {
    pCVar8->tx = fVar2;
    ((this_00->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat)->ty = fVar3;
    ((this_00->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat)->tz = fVar4;
  }
  CWorld::Add((CEntity *)this_00);
  local_40.x = 0.0;
  local_40.y = 0.0;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
  local_40.z = 0.0;
  pCVar9 = this->m_pPedIntelligence;
  this_01 = CTask::operator_new(0x58);
  CTaskSimpleHoldEntity::CTaskSimpleHoldEntity
            (this_01,(CEntity *)this_00,(CVector *)&local_40,'\x06','\x10',ANIM_STD_NUM,ANIM_STD_PED
             ,true);
                    /* Begin: inline void AddTaskSecondary(CPedIntelligence * this, CTask * pTask,
                       int iType) */
  CTaskManager::SetTaskSecondary(&pCVar9->m_taskManager,(CTask *)this_01,4);
  return (CEntity *)this_00;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x69ee30` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x69ee48` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2 | `0x69ee48` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x69ee58` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x69ee5c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x133, 4)` | Direct function call |
| 5 | `0x69ee60` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x69ee60` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x69ee6c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x69ee70` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x133, 4)` | Direct function call |
| 9 | `0x69ee74` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 10 | `0x69ee74` | **CBRANCH** | `` | `(ram, 0x69eea0, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 11 | `0x69ee78` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 12 | `0x69ee78` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x69ee80` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x69ee84` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x134, 4)` | Direct function call |
| 15 | `0x69ee88` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 16 | `0x69ee88` | **CBRANCH** | `` | `(ram, 0x69eea0, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 17 | `0x69ee8c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 18 | `0x69ee8c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x69ee94` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x69ee98` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x135, 4)` | Direct function call |
| 21 | `0x69ee9c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 22 | `0x69ee9c` | **CBRANCH** | `` | `(ram, 0x69eec4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 23 | `0x69eea0` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x69eea0` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 25 | `0x69eea8` | **INT_NOTEQUAL** | `(unique, 0x10000293, 1)` | `(register, 0x4010, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 26 | `0x69eea8` | **CBRANCH** | `` | `(ram, 0x69eee4, 1), (unique, 0x10000293, 1)` | Conditional branch based on boolean condition |
| 27 | `0x69eea8` | **MULTIEQUAL** | `(unique, 0x1000028b, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x69eeac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000d1, 8)` | Load value from memory address |
| 29 | `0x69eeac` | **PTRSUB** | `(unique, 0x100000d1, 8)` | `(unique, 0x1000028b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x69eeb0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 31 | `0x69eeb0` | **CBRANCH** | `` | `(ram, 0x69eee4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 32 | `0x69eebc` | **CALL** | `` | `(ram, 0x69b6bc, 8), (register, 0x4000, 8), (const, 0x1, 1)` | Direct function call |
| 33 | `0x69eec0` | **BRANCH** | `` | `(ram, 0x69eef0, 1)` | Unconditional jump to target address |
| 34 | `0x69eec4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 35 | `0x69eec4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x69eecc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x69eed0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x136, 4)` | Direct function call |
| 38 | `0x69eed4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 39 | `0x69eed4` | **CBRANCH** | `` | `(ram, 0x69eee4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 40 | `0x69eed8` | **PTRADD** | `(unique, 0x100000e9, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 41 | `0x69eed8` | **PTRSUB** | `(unique, 0x100003e4, 8)` | `(unique, 0x100000e9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x69eed8` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100003e4, 8)` | Type cast without changing bit representation |
| 43 | `0x69eee4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 44 | `0x69eee4` | **CBRANCH** | `` | `(ram, 0x69eef0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 45 | `0x69eef4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31d390, 8), (const, 0x1f8, 8)` | Direct function call |
| 46 | `0x69ef04` | **CALL** | `` | `(ram, 0x3249c0, 8), (register, 0x4000, 8), (register, 0x4008, 4), (co...` | Direct function call |
| 47 | `0x69ef08` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 48 | `0x69ef08` | **PTRSUB** | `(unique, 0x100000f9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x69ef08` | **PTRSUB** | `(unique, 0x100001db, 8)` | `(unique, 0x100000f9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x69ef08` | **PTRSUB** | `(unique, 0x10000294, 8)` | `(unique, 0x100001db, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x69ef08` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000294, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x69ef0c` | **PTRSUB** | `(unique, 0x10000109, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x69ef0c` | **PTRSUB** | `(unique, 0x100001eb, 8)` | `(unique, 0x10000109, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x69ef0c` | **PTRSUB** | `(unique, 0x100002a4, 8)` | `(unique, 0x100001eb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x69ef0c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100002a4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x69ef10` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 57 | `0x69ef10` | **PTRSUB** | `(unique, 0x10000119, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x69ef10` | **PTRSUB** | `(unique, 0x100001fb, 8)` | `(unique, 0x10000119, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x69ef10` | **PTRSUB** | `(unique, 0x100002b4, 8)` | `(unique, 0x100001fb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x69ef10` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002b4, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x69ef14` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x69ef18` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 63 | `0x69ef1c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 64 | `0x69ef1c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100003d4, 8), (unique, 0x100003dc, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x69ef1c` | **COPY** | `(unique, 0x100003d4, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 66 | `0x69ef1c` | **COPY** | `(unique, 0x100003dc, 8)` | `(unique, 0x100003ec, 8)` | Direct copy/assignment of a value |
| 67 | `0x69ef1c` | **CAST** | `(unique, 0x100003ec, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 68 | `0x69ef20` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0x100002c4, 8)` | Load value from memory address |
| 69 | `0x69ef20` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 70 | `0x69ef20` | **PTRSUB** | `(unique, 0x10000131, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x69ef20` | **PTRSUB** | `(unique, 0x10000139, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x69ef20` | **PTRSUB** | `(unique, 0x1000020b, 8)` | `(unique, 0x10000131, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x69ef20` | **PTRSUB** | `(unique, 0x10000213, 8)` | `(unique, 0x10000139, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x69ef20` | **PTRSUB** | `(unique, 0x100002c4, 8)` | `(unique, 0x1000020b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x69ef20` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(unique, 0x10000213, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x69ef24` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 77 | `0x69ef24` | **PTRSUB** | `(unique, 0x10000149, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x69ef24` | **PTRSUB** | `(unique, 0x10000223, 8)` | `(unique, 0x10000149, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x69ef24` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000223, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x69ef28` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 81 | `0x69ef28` | **CBRANCH** | `` | `(ram, 0x69ef44, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 82 | `0x69ef2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x47c00, 4)` | Store value to memory address |
| 83 | `0x69ef2c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4050, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x69ef30` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 85 | `0x69ef30` | **PTRSUB** | `(unique, 0x10000161, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x69ef30` | **PTRSUB** | `(unique, 0x10000233, 8)` | `(unique, 0x10000161, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x69ef30` | **PTRSUB** | `(unique, 0x100002dc, 8)` | `(unique, 0x10000233, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x69ef30` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002dc, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x69ef34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48000, 4)` | Store value to memory address |
| 90 | `0x69ef34` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4050, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x69ef38` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 92 | `0x69ef38` | **PTRSUB** | `(unique, 0x10000179, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x69ef38` | **PTRSUB** | `(unique, 0x10000243, 8)` | `(unique, 0x10000179, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x69ef38` | **PTRSUB** | `(unique, 0x100002ec, 8)` | `(unique, 0x10000243, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x69ef38` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002ec, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x69ef3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 97 | `0x69ef3c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x69ef40` | **BRANCH** | `` | `(ram, 0x69ef4c, 1)` | Unconditional jump to target address |
| 99 | `0x69ef44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002fc, 8), (unique, 0x47c00, 4)` | Store value to memory address |
| 100 | `0x69ef44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48000, 4)` | Store value to memory address |
| 101 | `0x69ef44` | **PTRSUB** | `(unique, 0x10000191, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x69ef44` | **PTRSUB** | `(unique, 0x100001a1, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x69ef44` | **PTRSUB** | `(unique, 0x100001a9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x69ef44` | **PTRSUB** | `(unique, 0x10000253, 8)` | `(unique, 0x100001a1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x69ef44` | **PTRSUB** | `(unique, 0x1000025b, 8)` | `(unique, 0x10000191, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x69ef44` | **PTRSUB** | `(unique, 0x1000026b, 8)` | `(unique, 0x100001a9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x69ef44` | **PTRSUB** | `(unique, 0x100002fc, 8)` | `(unique, 0x10000253, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x69ef44` | **PTRSUB** | `(unique, 0x10000304, 8)` | `(unique, 0x1000025b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x69ef44` | **PTRSUB** | `(unique, 0x10000314, 8)` | `(unique, 0x1000026b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x69ef44` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000304, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x69ef44` | **PTRSUB** | `(unique, 0x10000364, 8)` | `(unique, 0x10000314, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x69ef44` | **PTRSUB** | `(unique, 0x10000384, 8)` | `(unique, 0x10000364, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x69ef44` | **PTRSUB** | `(unique, 0x100003a4, 8)` | `(unique, 0x10000384, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x69ef44` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x100003a4, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x69ef48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 116 | `0x69ef48` | **PTRSUB** | `(unique, 0x100001b9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x69ef48` | **PTRSUB** | `(unique, 0x1000027b, 8)` | `(unique, 0x100001b9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x69ef48` | **PTRSUB** | `(unique, 0x10000324, 8)` | `(unique, 0x1000027b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x69ef48` | **PTRSUB** | `(unique, 0x10000374, 8)` | `(unique, 0x10000324, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x69ef48` | **PTRSUB** | `(unique, 0x10000394, 8)` | `(unique, 0x10000374, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x69ef48` | **PTRSUB** | `(unique, 0x100003b4, 8)` | `(unique, 0x10000394, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x69ef48` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003b4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x69ef50` | **CALL** | `` | `(ram, 0x32b1e0, 8), (unique, 0x100003f4, 8)` | Direct function call |
| 124 | `0x69ef50` | **CAST** | `(unique, 0x100003f4, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 125 | `0x69ef54` | **PIECE** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc0, 4)` | Concatenate two values into a larger one |
| 126 | `0x69ef54` | **COPY** | `(stack, 0xffffffffffffffc0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 127 | `0x69ef54` | **COPY** | `(stack, 0xffffffffffffffc4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 128 | `0x69ef58` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 129 | `0x69ef5c` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 130 | `0x69ef5c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x69ef64` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x58, 8)` | Direct function call |
| 132 | `0x69ef64` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x69ef64` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x69ef88` | **CALL** | `` | `(ram, 0x3273f0, 8), (register, 0x4000, 8), (unique, 0x100003fc, 8), (...` | Direct function call |
| 135 | `0x69ef88` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x69ef88` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x69ef88` | **CAST** | `(unique, 0x100003fc, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 138 | `0x69ef88` | **CAST** | `(unique, 0x10000404, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 139 | `0x69ef8c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x69ef98` | **CALL** | `` | `(ram, 0x31dab0, 8), (unique, 0x23700, 8), (unique, 0x1000040c, 8), (c...` | Direct function call |
| 141 | `0x69ef98` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x69ef98` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x69ef98` | **CAST** | `(unique, 0x1000040c, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 144 | `0x69ef9c` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 145 | `0x69ef9c` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 146 | `0x69efb0` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000414, 8)` | Return from current function |
| 147 | `0x69efb0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 148 | `0x69efb0` | **CAST** | `(unique, 0x10000414, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| CALL | Direct function call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| BRANCH | Unconditional jump to target address |
| CAST | Type cast without changing bit representation |
| COPY | Direct copy/assignment of a value |
| STORE | Store value to memory address |
| PIECE | Concatenate two values into a larger one |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| dropCurrentObj | (register, 0x4010, 1) | ? | — | 93 | 93 | 0 |
| modelIndex | (register, 0x4008, 4) | ? | — | 114 | 114 | 0 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 779 | 1022 | 243 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 779 | 780 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 780 | 781 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 781 | 781 | 0 |
| pCVar8 | (register, 0x4050, 8) | ? | — | 125 | 940 | 815 |
| this | (register, 0x4000, 8) | ? | — | 102 | 954 | 852 |
| pCVar9 | (register, 0x40a0, 8) | ? | — | 181 | 955 | 774 |
| pCVar6 | (unique, 0x23700, 8) | ? | — | 922 | 980 | 58 |
| pCVar6 | (unique, 0x23700, 8) | ? | — | 980 | 1027 | 47 |
| pCVar6 | (unique, 0x1000028b, 8) | ? | — | 923 | 980 | 57 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 529 | 922 | 393 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 53 | 529 | 476 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 67 | 529 | 462 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 81 | 529 | 448 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 260 | 926 | 666 |
| this_00 | (register, 0x4000, 8) | ? | — | 108 | 1030 | 922 |
| this_01 | (register, 0x4000, 8) | ? | — | 184 | 1032 | 848 |
| pCVar7 | (register, 0x4040, 8) | ? | — | 116 | 934 | 818 |
| fVar2 | (unique, 0x47c00, 4) | ? | — | 148 | 240 | 92 |
| fVar3 | (unique, 0x48000, 4) | ? | — | 151 | 242 | 91 |
| fVar4 | (unique, 0x48f00, 4) | ? | — | 156 | 244 | 88 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 40 | 245 | 205 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 352 | 938 | 586 |
| pCVar1 | (unique, 0x100003d4, 8) | ? | — | 352 | 1025 | 673 |
| pCVar1 | (unique, 0x100003dc, 8) | ? | — | 352 | 1026 | 674 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| dropCurrentObj | typedef bool8 uchar | 1 |
| modelIndex | typedef int32 sdword | 1 |
| this | CPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CPed * | (register, 0x4000, 8) |
| pCVar6 | CTask * | (register, 0x4000, 8) |
| pCVar6 | CTask * | (register, 0x4000, 8) |
| pCVar6 | CTask * | (register, 0x4000, 8) |
| pCVar6 | CTask * | (register, 0x4000, 8) |
| pCVar6 | CTask * | (register, 0x4000, 8) |
| this_00 | CObject * | (register, 0x4000, 8) |
| this_01 | CTaskSimpleHoldEntity * | (register, 0x4000, 8) |
| pCVar5 | CTask * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar6 | (unique, 0x1000028b, 8) | 0x69eea8 | PTRSUB@0x69eeac |
| pCVar6 | (register, 0x4000, 8) | 0x69eea0 | PTRADD@0x69eea0 |
| pCVar1 | (unique, 0x3b500, 8) | 0x69ef1c | PTRSUB@0x69ef20, PTRSUB@0x69ef20, PTRSUB@0x69ef24 |

### SSA Def-Use Graph

Nodes: 27 | Edges: 79

## Decompiler AST

Nodes: 316 | Edges: 315

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x69ee30 | — |
| block_1 | BlockNode | B1 | 0x69ee78 | — |
| block_2 | BlockNode | B2 | 0x69ee8c | — |
| block_3 | BlockNode | B3 | 0x69eea0 | — |
| block_4 | BlockNode | B4 | 0x69eec4 | — |
| block_5 | BlockNode | B5 | 0x69eed8 | — |
| block_6 | BlockNode | B6 | 0x69eea8 | — |
| block_7 | BlockNode | B7 | 0x69eeac | — |
| block_8 | BlockNode | B8 | 0x69eeb4 | — |
| block_9 | BlockNode | B9 | 0x69eee4 | — |
| block_10 | BlockNode | B10 | 0x69eee8 | — |
| block_11 | BlockNode | B11 | 0x69eef0 | — |
| block_12 | BlockNode | B12 | 0x69ef1c | — |
| block_13 | BlockNode | B13 | 0x69ef1c | — |
| block_14 | BlockNode | B14 | 0x69ef44 | — |
| block_15 | BlockNode | B15 | 0x69ef2c | — |
| block_16 | BlockNode | B16 | 0x69ef4c | — |
| stmt_0 | StmtNode | assignment | 0x69ee30 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_2 | StmtNode | load | 0x69ee48 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x69ee48 | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x538, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x69ee58 | 3 |
| expr_7 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_8 | StmtNode | call | 0x69ee5c | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x133... | — | — |
| stmt_10 | StmtNode | load | 0x69ee60 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x69ee60 | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x538, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x69ee6c | 7 |
| expr_15 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_16 | StmtNode | call | 0x69ee70 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 8) (ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x133... | — | — |
| stmt_18 | StmtNode | assignment | 0x69ee74 | 9 |
| expr_19 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | branch | 0x69ee74 | 10 |
| expr_21 | ExprNode | None (ram, 0x69eea0, 1), (unique, 0x31400, 1) | — | — |
| stmt_22 | StmtNode | load | 0x69ee78 | 11 |
| expr_23 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x69ee78 | 12 |
| expr_25 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x538, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x69ee80 | 13 |
| expr_27 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_28 | StmtNode | call | 0x69ee84 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 8) (ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x134... | — | — |
| stmt_30 | StmtNode | assignment | 0x69ee88 | 15 |
| expr_31 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | branch | 0x69ee88 | 16 |
| expr_33 | ExprNode | None (ram, 0x69eea0, 1), (unique, 0x31400, 1) | — | — |
| stmt_34 | StmtNode | load | 0x69ee8c | 17 |
| expr_35 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x69ee8c | 18 |
| expr_37 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x538, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x69ee94 | 19 |
| expr_39 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_40 | StmtNode | call | 0x69ee98 | 20 |
| expr_41 | ExprNode | (register, 0x4000, 8) (ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x135... | — | — |
| stmt_42 | StmtNode | assignment | 0x69ee9c | 21 |
| expr_43 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | branch | 0x69ee9c | 22 |
| expr_45 | ExprNode | None (ram, 0x69eec4, 1), (unique, 0x31600, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x69eea0 | 23 |
| expr_47 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_48 | StmtNode | assignment | 0x69eea0 | 24 |
| expr_49 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x69eea8 | 25 |
| expr_51 | ExprNode | (unique, 0x10000293, 1) (register, 0x4010, 1), (const, 0x0, 1) | — | — |
| stmt_52 | StmtNode | branch | 0x69eea8 | 26 |
| expr_53 | ExprNode | None (ram, 0x69eee4, 1), (unique, 0x10000293, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x69eea8 | 27 |
| expr_55 | ExprNode | (unique, 0x1000028b, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_56 | StmtNode | load | 0x69eeac | 28 |
| expr_57 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000d1, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x69eeac | 29 |
| expr_59 | ExprNode | (unique, 0x100000d1, 8) (unique, 0x1000028b, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x69eeb0 | 30 |
| expr_61 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | branch | 0x69eeb0 | 31 |
| expr_63 | ExprNode | None (ram, 0x69eee4, 1), (unique, 0x31600, 1) | — | — |
| stmt_64 | StmtNode | call | 0x69eebc | 32 |
| expr_65 | ExprNode | None (ram, 0x69b6bc, 8), (register, 0x4000, 8), (const, 0x1, 1) | — | — |
| stmt_66 | StmtNode | branch | 0x69eec0 | 33 |
| expr_67 | ExprNode | None (ram, 0x69eef0, 1) | — | — |
| stmt_68 | StmtNode | load | 0x69eec4 | 34 |
| expr_69 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x69eec4 | 35 |
| expr_71 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x538, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x69eecc | 36 |
| expr_73 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_74 | StmtNode | call | 0x69eed0 | 37 |
| expr_75 | ExprNode | (register, 0x4000, 8) (ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x136... | — | — |
| stmt_76 | StmtNode | assignment | 0x69eed4 | 38 |
| expr_77 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | branch | 0x69eed4 | 39 |
| expr_79 | ExprNode | None (ram, 0x69eee4, 1), (unique, 0x31600, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x69eed8 | 40 |
| expr_81 | ExprNode | (unique, 0x100000e9, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x69eed8 | 41 |
| expr_83 | ExprNode | (unique, 0x100003e4, 8) (unique, 0x100000e9, 8), (const, 0x8, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x69eed8 | 42 |
| expr_85 | ExprNode | (unique, 0x23700, 8) (unique, 0x100003e4, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x69eee4 | 43 |
| expr_87 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | branch | 0x69eee4 | 44 |
| expr_89 | ExprNode | None (ram, 0x69eef0, 1), (unique, 0x31600, 1) | — | — |
| stmt_90 | StmtNode | call | 0x69eef4 | 45 |
| expr_91 | ExprNode | (register, 0x4000, 8) (ram, 0x31d390, 8), (const, 0x1f8, 8) | — | — |
| stmt_92 | StmtNode | call | 0x69ef04 | 46 |
| expr_93 | ExprNode | None (ram, 0x3249c0, 8), (register, 0x4000, 8), (register, 0x4008, 4), (const... | — | — |
| stmt_94 | StmtNode | load | 0x69ef08 | 47 |
| expr_95 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x69ef08 | 48 |
| expr_97 | ExprNode | (unique, 0x100000f9, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x69ef08 | 49 |
| expr_99 | ExprNode | (unique, 0x100001db, 8) (unique, 0x100000f9, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x69ef08 | 50 |
| expr_101 | ExprNode | (unique, 0x10000294, 8) (unique, 0x100001db, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x69ef08 | 51 |
| expr_103 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000294, 8), (const, 0x18, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x69ef0c | 52 |
| expr_105 | ExprNode | (unique, 0x10000109, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x69ef0c | 53 |
| expr_107 | ExprNode | (unique, 0x100001eb, 8) (unique, 0x10000109, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x69ef0c | 54 |
| expr_109 | ExprNode | (unique, 0x100002a4, 8) (unique, 0x100001eb, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x69ef0c | 55 |
| expr_111 | ExprNode | (unique, 0x23700, 8) (unique, 0x100002a4, 8), (const, 0x8, 8) | — | — |
| stmt_112 | StmtNode | load | 0x69ef10 | 56 |
| expr_113 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x69ef10 | 57 |
| expr_115 | ExprNode | (unique, 0x10000119, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x69ef10 | 58 |
| expr_117 | ExprNode | (unique, 0x100001fb, 8) (unique, 0x10000119, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x69ef10 | 59 |
| expr_119 | ExprNode | (unique, 0x100002b4, 8) (unique, 0x100001fb, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x69ef10 | 60 |
| expr_121 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002b4, 8), (const, 0x18, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x69ef14 | 61 |
| expr_123 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x69ef18 | 62 |
| expr_125 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | branch | 0x69ef1c | 63 |
| expr_127 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x69ef1c | 64 |
| expr_129 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100003d4, 8), (unique, 0x100003dc, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x69ef1c | 65 |
| expr_131 | ExprNode | (unique, 0x100003d4, 8) (unique, 0x23700, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x69ef1c | 66 |
| expr_133 | ExprNode | (unique, 0x100003dc, 8) (unique, 0x100003ec, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x69ef1c | 67 |
| expr_135 | ExprNode | (unique, 0x100003ec, 8) (unique, 0x23700, 8) | — | — |
| stmt_136 | StmtNode | load | 0x69ef20 | 68 |
| expr_137 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0x100002c4, 8) | — | — |
| stmt_138 | StmtNode | load | 0x69ef20 | 69 |
| expr_139 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x69ef20 | 70 |
| expr_141 | ExprNode | (unique, 0x10000131, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x69ef20 | 71 |
| expr_143 | ExprNode | (unique, 0x10000139, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x69ef20 | 72 |
| expr_145 | ExprNode | (unique, 0x1000020b, 8) (unique, 0x10000131, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x69ef20 | 73 |
| expr_147 | ExprNode | (unique, 0x10000213, 8) (unique, 0x10000139, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x69ef20 | 74 |
| expr_149 | ExprNode | (unique, 0x100002c4, 8) (unique, 0x1000020b, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x69ef20 | 75 |
| expr_151 | ExprNode | (unique, 0x47f00, 8) (unique, 0x10000213, 8), (const, 0x4, 8) | — | — |
| stmt_152 | StmtNode | load | 0x69ef24 | 76 |
| expr_153 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x69ef24 | 77 |
| expr_155 | ExprNode | (unique, 0x10000149, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x69ef24 | 78 |
| expr_157 | ExprNode | (unique, 0x10000223, 8) (unique, 0x10000149, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x69ef24 | 79 |
| expr_159 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000223, 8), (const, 0x8, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x69ef28 | 80 |
| expr_161 | ExprNode | (unique, 0x31600, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | branch | 0x69ef28 | 81 |
| expr_163 | ExprNode | None (ram, 0x69ef44, 1), (unique, 0x31600, 1) | — | — |
| stmt_164 | StmtNode | store | 0x69ef2c | 82 |
| expr_165 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x47c00, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x69ef2c | 83 |
| expr_167 | ExprNode | (unique, 0xc000, 8) (register, 0x4050, 8), (const, 0x30, 8) | — | — |
| stmt_168 | StmtNode | load | 0x69ef30 | 84 |
| expr_169 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x69ef30 | 85 |
| expr_171 | ExprNode | (unique, 0x10000161, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x69ef30 | 86 |
| expr_173 | ExprNode | (unique, 0x10000233, 8) (unique, 0x10000161, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x69ef30 | 87 |
| expr_175 | ExprNode | (unique, 0x100002dc, 8) (unique, 0x10000233, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x69ef30 | 88 |
| expr_177 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002dc, 8), (const, 0x18, 8) | — | — |
| stmt_178 | StmtNode | store | 0x69ef34 | 89 |
| expr_179 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48000, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x69ef34 | 90 |
| expr_181 | ExprNode | (unique, 0xc000, 8) (register, 0x4050, 8), (const, 0x34, 8) | — | — |
| stmt_182 | StmtNode | load | 0x69ef38 | 91 |
| expr_183 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x69ef38 | 92 |
| expr_185 | ExprNode | (unique, 0x10000179, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x69ef38 | 93 |
| expr_187 | ExprNode | (unique, 0x10000243, 8) (unique, 0x10000179, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x69ef38 | 94 |
| expr_189 | ExprNode | (unique, 0x100002ec, 8) (unique, 0x10000243, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x69ef38 | 95 |
| expr_191 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002ec, 8), (const, 0x18, 8) | — | — |
| stmt_192 | StmtNode | store | 0x69ef3c | 96 |
| expr_193 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x69ef3c | 97 |
| expr_195 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x38, 8) | — | — |
| stmt_196 | StmtNode | branch | 0x69ef40 | 98 |
| expr_197 | ExprNode | None (ram, 0x69ef4c, 1) | — | — |
| stmt_198 | StmtNode | store | 0x69ef44 | 99 |
| expr_199 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002fc, 8), (unique, 0x47c00, 4) | — | — |
| stmt_200 | StmtNode | store | 0x69ef44 | 100 |
| expr_201 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48000, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x69ef44 | 101 |
| expr_203 | ExprNode | (unique, 0x10000191, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x69ef44 | 102 |
| expr_205 | ExprNode | (unique, 0x100001a1, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x69ef44 | 103 |
| expr_207 | ExprNode | (unique, 0x100001a9, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x69ef44 | 104 |
| expr_209 | ExprNode | (unique, 0x10000253, 8) (unique, 0x100001a1, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x69ef44 | 105 |
| expr_211 | ExprNode | (unique, 0x1000025b, 8) (unique, 0x10000191, 8), (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x69ef44 | 106 |
| expr_213 | ExprNode | (unique, 0x1000026b, 8) (unique, 0x100001a9, 8), (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x69ef44 | 107 |
| expr_215 | ExprNode | (unique, 0x100002fc, 8) (unique, 0x10000253, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x69ef44 | 108 |
| expr_217 | ExprNode | (unique, 0x10000304, 8) (unique, 0x1000025b, 8), (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x69ef44 | 109 |
| expr_219 | ExprNode | (unique, 0x10000314, 8) (unique, 0x1000026b, 8), (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x69ef44 | 110 |
| expr_221 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000304, 8), (const, 0x8, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x69ef44 | 111 |
| expr_223 | ExprNode | (unique, 0x10000364, 8) (unique, 0x10000314, 8), (const, 0x8, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x69ef44 | 112 |
| expr_225 | ExprNode | (unique, 0x10000384, 8) (unique, 0x10000364, 8), (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x69ef44 | 113 |
| expr_227 | ExprNode | (unique, 0x100003a4, 8) (unique, 0x10000384, 8), (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x69ef44 | 114 |
| expr_229 | ExprNode | (unique, 0x73e00, 8) (unique, 0x100003a4, 8), (const, 0x4, 8) | — | — |
| stmt_230 | StmtNode | store | 0x69ef48 | 115 |
| expr_231 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x69ef48 | 116 |
| expr_233 | ExprNode | (unique, 0x100001b9, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x69ef48 | 117 |
| expr_235 | ExprNode | (unique, 0x1000027b, 8) (unique, 0x100001b9, 8), (const, 0x0, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x69ef48 | 118 |
| expr_237 | ExprNode | (unique, 0x10000324, 8) (unique, 0x1000027b, 8), (const, 0x0, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x69ef48 | 119 |
| expr_239 | ExprNode | (unique, 0x10000374, 8) (unique, 0x10000324, 8), (const, 0x8, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x69ef48 | 120 |
| expr_241 | ExprNode | (unique, 0x10000394, 8) (unique, 0x10000374, 8), (const, 0x0, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x69ef48 | 121 |
| expr_243 | ExprNode | (unique, 0x100003b4, 8) (unique, 0x10000394, 8), (const, 0x0, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x69ef48 | 122 |
| expr_245 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003b4, 8), (const, 0x8, 8) | — | — |
| stmt_246 | StmtNode | call | 0x69ef50 | 123 |
| expr_247 | ExprNode | None (ram, 0x32b1e0, 8), (unique, 0x100003f4, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x69ef50 | 124 |
| expr_249 | ExprNode | (unique, 0x100003f4, 8) (register, 0x4000, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x69ef54 | 125 |
| expr_251 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc4, 4), (stack, 0xffff... | — | — |
| stmt_252 | StmtNode | assignment | 0x69ef54 | 126 |
| expr_253 | ExprNode | (stack, 0xffffffffffffffc0, 4) (const, 0x0, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x69ef54 | 127 |
| expr_255 | ExprNode | (stack, 0xffffffffffffffc4, 4) (const, 0x0, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x69ef58 | 128 |
| expr_257 | ExprNode | (stack, 0xffffffffffffffc8, 4) (const, 0x0, 4) | — | — |
| stmt_258 | StmtNode | load | 0x69ef5c | 129 |
| expr_259 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x69ef5c | 130 |
| expr_261 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x538, 8) | — | — |
| stmt_262 | StmtNode | call | 0x69ef64 | 131 |
| expr_263 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x58, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x69ef64 | 132 |
| expr_265 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0xb8, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x69ef64 | 133 |
| expr_267 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0xb8, 4) | — | — |
| stmt_268 | StmtNode | call | 0x69ef88 | 134 |
| expr_269 | ExprNode | None (ram, 0x3273f0, 8), (register, 0x4000, 8), (unique, 0x100003fc, 8), (uni... | — | — |
| stmt_270 | StmtNode | assignment | 0x69ef88 | 135 |
| expr_271 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0xc5, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x69ef88 | 136 |
| expr_273 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0xc5, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x69ef88 | 137 |
| expr_275 | ExprNode | (unique, 0x100003fc, 8) (register, 0x4000, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x69ef88 | 138 |
| expr_277 | ExprNode | (unique, 0x10000404, 8) (register, 0x8, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x69ef8c | 139 |
| expr_279 | ExprNode | (unique, 0x23700, 8) (register, 0x40a0, 8), (const, 0x8, 8) | — | — |
| stmt_280 | StmtNode | call | 0x69ef98 | 140 |
| expr_281 | ExprNode | None (ram, 0x31dab0, 8), (unique, 0x23700, 8), (unique, 0x1000040c, 8), (cons... | — | — |
| stmt_282 | StmtNode | assignment | 0x69ef98 | 141 |
| expr_283 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0xd0, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x69ef98 | 142 |
| expr_285 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0xd0, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x69ef98 | 143 |
| expr_287 | ExprNode | (unique, 0x1000040c, 8) (register, 0x4000, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x69ef9c | 144 |
| expr_289 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x69ef9c | 145 |
| expr_291 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_292 | StmtNode | return | 0x69efb0 | 146 |
| expr_293 | ExprNode | None (const, 0x0, 8), (unique, 0x10000414, 8) | — | — |
| stmt_294 | StmtNode | return | 0x69efb0 | 147 |
| expr_295 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x69efb0 | 148 |
| expr_297 | ExprNode | (unique, 0x10000414, 8) (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x69ee30 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 1 | 0x69ee48 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 2 | 0x69ee48 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x538, 8) | inferred |
| 3 | 0x69ee58 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 4 | 0x69ee5c | (register, 0x4000, 8) = (ram, 0x31aee0, 8)((unique, 0x23700, 8), (const, 0x133, 4)) | (register, 0x4000, 8) | (ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x133, 4) | inferred |
| 5 | 0x69ee60 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x69ee60 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x538, 8) | inferred |
| 7 | 0x69ee6c | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 8 | 0x69ee70 | (register, 0x4000, 8) = (ram, 0x31aee0, 8)((unique, 0x23700, 8), (const, 0x133, 4)) | (register, 0x4000, 8) | (ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x133, 4) | inferred |
| 9 | 0x69ee74 | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 10 | 0x69ee74 | if ((unique, 0x31400, 1)) goto (ram, 0x69eea0, 1) |  | (ram, 0x69eea0, 1), (unique, 0x31400, 1) | inferred |
| 11 | 0x69ee78 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 12 | 0x69ee78 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x538, 8) | inferred |
| 13 | 0x69ee80 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 14 | 0x69ee84 | (register, 0x4000, 8) = (ram, 0x31aee0, 8)((unique, 0x23700, 8), (const, 0x134, 4)) | (register, 0x4000, 8) | (ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x134, 4) | inferred |
| 15 | 0x69ee88 | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 16 | 0x69ee88 | if ((unique, 0x31400, 1)) goto (ram, 0x69eea0, 1) |  | (ram, 0x69eea0, 1), (unique, 0x31400, 1) | inferred |
| 17 | 0x69ee8c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 18 | 0x69ee8c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x538, 8) | inferred |
| 19 | 0x69ee94 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 20 | 0x69ee98 | (register, 0x4000, 8) = (ram, 0x31aee0, 8)((unique, 0x23700, 8), (const, 0x135, 4)) | (register, 0x4000, 8) | (ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x135, 4) | inferred |
| 21 | 0x69ee9c | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 22 | 0x69ee9c | if ((unique, 0x31600, 1)) goto (ram, 0x69eec4, 1) |  | (ram, 0x69eec4, 1), (unique, 0x31600, 1) | inferred |
| 23 | 0x69eea0 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 24 | 0x69eea0 | (unique, 0x23700, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 25 | 0x69eea8 | (unique, 0x10000293, 1) = int_notequal((register, 0x4010, 1), (const, 0x0, 1)) | (unique, 0x10000293, 1) | (register, 0x4010, 1), (const, 0x0, 1) | inferred |
| 26 | 0x69eea8 | if ((unique, 0x10000293, 1)) goto (ram, 0x69eee4, 1) |  | (ram, 0x69eee4, 1), (unique, 0x10000293, 1) | inferred |
| 27 | 0x69eea8 | (unique, 0x1000028b, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (unique, 0x1000028b, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 28 | 0x69eeac | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000d1, 8) | exact |
| 29 | 0x69eeac | (unique, 0x100000d1, 8) = ptrsub((unique, 0x1000028b, 8), (const, 0x0, 8)) | (unique, 0x100000d1, 8) | (unique, 0x1000028b, 8), (const, 0x0, 8) | inferred |
| 30 | 0x69eeb0 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 31 | 0x69eeb0 | if ((unique, 0x31600, 1)) goto (ram, 0x69eee4, 1) |  | (ram, 0x69eee4, 1), (unique, 0x31600, 1) | inferred |
| 32 | 0x69eebc | (ram, 0x69b6bc, 8)((register, 0x4000, 8), (const, 0x1, 1)) |  | (ram, 0x69b6bc, 8), (register, 0x4000, 8), (const, 0x1, 1) | inferred |
| 33 | 0x69eec0 | branch((ram, 0x69eef0, 1)) |  | (ram, 0x69eef0, 1) | inferred |
| 34 | 0x69eec4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 35 | 0x69eec4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x538, 8) | inferred |
| 36 | 0x69eecc | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 37 | 0x69eed0 | (register, 0x4000, 8) = (ram, 0x31aee0, 8)((unique, 0x23700, 8), (const, 0x136, 4)) | (register, 0x4000, 8) | (ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x136, 4) | inferred |
| 38 | 0x69eed4 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 39 | 0x69eed4 | if ((unique, 0x31600, 1)) goto (ram, 0x69eee4, 1) |  | (ram, 0x69eee4, 1), (unique, 0x31600, 1) | inferred |
| 40 | 0x69eed8 | (unique, 0x100000e9, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x100000e9, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 41 | 0x69eed8 | (unique, 0x100003e4, 8) = ptrsub((unique, 0x100000e9, 8), (const, 0x8, 8)) | (unique, 0x100003e4, 8) | (unique, 0x100000e9, 8), (const, 0x8, 8) | inferred |
| 42 | 0x69eed8 | (unique, 0x23700, 8) = cast((unique, 0x100003e4, 8)) | (unique, 0x23700, 8) | (unique, 0x100003e4, 8) | inferred |
| 43 | 0x69eee4 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 44 | 0x69eee4 | if ((unique, 0x31600, 1)) goto (ram, 0x69eef0, 1) |  | (ram, 0x69eef0, 1), (unique, 0x31600, 1) | inferred |
| 45 | 0x69eef4 | (register, 0x4000, 8) = (ram, 0x31d390, 8)((const, 0x1f8, 8)) | (register, 0x4000, 8) | (ram, 0x31d390, 8), (const, 0x1f8, 8) | inferred |
| 46 | 0x69ef04 | (ram, 0x3249c0, 8)((register, 0x4000, 8), (register, 0x4008, 4), (const, 0x0, 1)) |  | (ram, 0x3249c0, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 47 | 0x69ef08 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 48 | 0x69ef08 | (unique, 0x100000f9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000f9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 49 | 0x69ef08 | (unique, 0x100001db, 8) = ptrsub((unique, 0x100000f9, 8), (const, 0x0, 8)) | (unique, 0x100001db, 8) | (unique, 0x100000f9, 8), (const, 0x0, 8) | inferred |
| 50 | 0x69ef08 | (unique, 0x10000294, 8) = ptrsub((unique, 0x100001db, 8), (const, 0x0, 8)) | (unique, 0x10000294, 8) | (unique, 0x100001db, 8), (const, 0x0, 8) | inferred |
| 51 | 0x69ef08 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000294, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000294, 8), (const, 0x18, 8) | inferred |
| 52 | 0x69ef0c | (unique, 0x10000109, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000109, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 53 | 0x69ef0c | (unique, 0x100001eb, 8) = ptrsub((unique, 0x10000109, 8), (const, 0x0, 8)) | (unique, 0x100001eb, 8) | (unique, 0x10000109, 8), (const, 0x0, 8) | inferred |
| 54 | 0x69ef0c | (unique, 0x100002a4, 8) = ptrsub((unique, 0x100001eb, 8), (const, 0x0, 8)) | (unique, 0x100002a4, 8) | (unique, 0x100001eb, 8), (const, 0x0, 8) | inferred |
| 55 | 0x69ef0c | (unique, 0x23700, 8) = ptrsub((unique, 0x100002a4, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100002a4, 8), (const, 0x8, 8) | inferred |
| 56 | 0x69ef10 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 57 | 0x69ef10 | (unique, 0x10000119, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000119, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 58 | 0x69ef10 | (unique, 0x100001fb, 8) = ptrsub((unique, 0x10000119, 8), (const, 0x0, 8)) | (unique, 0x100001fb, 8) | (unique, 0x10000119, 8), (const, 0x0, 8) | inferred |
| 59 | 0x69ef10 | (unique, 0x100002b4, 8) = ptrsub((unique, 0x100001fb, 8), (const, 0x0, 8)) | (unique, 0x100002b4, 8) | (unique, 0x100001fb, 8), (const, 0x0, 8) | inferred |
| 60 | 0x69ef10 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002b4, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100002b4, 8), (const, 0x18, 8) | inferred |
| 61 | 0x69ef14 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 62 | 0x69ef18 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 63 | 0x69ef1c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 64 | 0x69ef1c | (unique, 0x3b500, 8) = phi((unique, 0x100003d4, 8), (unique, 0x100003dc, 8)) | (unique, 0x3b500, 8) | (unique, 0x100003d4, 8), (unique, 0x100003dc, 8) | inferred |
| 65 | 0x69ef1c | (unique, 0x100003d4, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100003d4, 8) | (unique, 0x23700, 8) | inferred |
| 66 | 0x69ef1c | (unique, 0x100003dc, 8) = copy((unique, 0x100003ec, 8)) | (unique, 0x100003dc, 8) | (unique, 0x100003ec, 8) | inferred |
| 67 | 0x69ef1c | (unique, 0x100003ec, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100003ec, 8) | (unique, 0x23700, 8) | inferred |
| 68 | 0x69ef20 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0x100002c4, 8) | exact |
| 69 | 0x69ef20 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 70 | 0x69ef20 | (unique, 0x10000131, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000131, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 71 | 0x69ef20 | (unique, 0x10000139, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000139, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 72 | 0x69ef20 | (unique, 0x1000020b, 8) = ptrsub((unique, 0x10000131, 8), (const, 0x0, 8)) | (unique, 0x1000020b, 8) | (unique, 0x10000131, 8), (const, 0x0, 8) | inferred |
| 73 | 0x69ef20 | (unique, 0x10000213, 8) = ptrsub((unique, 0x10000139, 8), (const, 0x0, 8)) | (unique, 0x10000213, 8) | (unique, 0x10000139, 8), (const, 0x0, 8) | inferred |
| 74 | 0x69ef20 | (unique, 0x100002c4, 8) = ptrsub((unique, 0x1000020b, 8), (const, 0x0, 8)) | (unique, 0x100002c4, 8) | (unique, 0x1000020b, 8), (const, 0x0, 8) | inferred |
| 75 | 0x69ef20 | (unique, 0x47f00, 8) = ptrsub((unique, 0x10000213, 8), (const, 0x4, 8)) | (unique, 0x47f00, 8) | (unique, 0x10000213, 8), (const, 0x4, 8) | inferred |
| 76 | 0x69ef24 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 77 | 0x69ef24 | (unique, 0x10000149, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000149, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 78 | 0x69ef24 | (unique, 0x10000223, 8) = ptrsub((unique, 0x10000149, 8), (const, 0x0, 8)) | (unique, 0x10000223, 8) | (unique, 0x10000149, 8), (const, 0x0, 8) | inferred |
| 79 | 0x69ef24 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000223, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000223, 8), (const, 0x8, 8) | inferred |
| 80 | 0x69ef28 | (unique, 0x31600, 1) = int_equal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 81 | 0x69ef28 | if ((unique, 0x31600, 1)) goto (ram, 0x69ef44, 1) |  | (ram, 0x69ef44, 1), (unique, 0x31600, 1) | inferred |
| 82 | 0x69ef2c | *((unique, 0xc000, 8)) = (unique, 0x47c00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x47c00, 4) | exact |
| 83 | 0x69ef2c | (unique, 0xc000, 8) = ptrsub((register, 0x4050, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4050, 8), (const, 0x30, 8) | inferred |
| 84 | 0x69ef30 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 85 | 0x69ef30 | (unique, 0x10000161, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000161, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 86 | 0x69ef30 | (unique, 0x10000233, 8) = ptrsub((unique, 0x10000161, 8), (const, 0x0, 8)) | (unique, 0x10000233, 8) | (unique, 0x10000161, 8), (const, 0x0, 8) | inferred |
| 87 | 0x69ef30 | (unique, 0x100002dc, 8) = ptrsub((unique, 0x10000233, 8), (const, 0x0, 8)) | (unique, 0x100002dc, 8) | (unique, 0x10000233, 8), (const, 0x0, 8) | inferred |
| 88 | 0x69ef30 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002dc, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100002dc, 8), (const, 0x18, 8) | inferred |
| 89 | 0x69ef34 | *((unique, 0xc000, 8)) = (unique, 0x48000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48000, 4) | exact |
| 90 | 0x69ef34 | (unique, 0xc000, 8) = ptrsub((register, 0x4050, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4050, 8), (const, 0x34, 8) | inferred |
| 91 | 0x69ef38 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 92 | 0x69ef38 | (unique, 0x10000179, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000179, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 93 | 0x69ef38 | (unique, 0x10000243, 8) = ptrsub((unique, 0x10000179, 8), (const, 0x0, 8)) | (unique, 0x10000243, 8) | (unique, 0x10000179, 8), (const, 0x0, 8) | inferred |
| 94 | 0x69ef38 | (unique, 0x100002ec, 8) = ptrsub((unique, 0x10000243, 8), (const, 0x0, 8)) | (unique, 0x100002ec, 8) | (unique, 0x10000243, 8), (const, 0x0, 8) | inferred |
| 95 | 0x69ef38 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002ec, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100002ec, 8), (const, 0x18, 8) | inferred |
| 96 | 0x69ef3c | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 97 | 0x69ef3c | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x38, 8) | inferred |
| 98 | 0x69ef40 | branch((ram, 0x69ef4c, 1)) |  | (ram, 0x69ef4c, 1) | inferred |
| 99 | 0x69ef44 | *((unique, 0x100002fc, 8)) = (unique, 0x47c00, 4) |  | (const, 0x1b1, 4), (unique, 0x100002fc, 8), (unique, 0x47c00, 4) | exact |
| 100 | 0x69ef44 | *((unique, 0x73e00, 8)) = (unique, 0x48000, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48000, 4) | exact |
| 101 | 0x69ef44 | (unique, 0x10000191, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000191, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 102 | 0x69ef44 | (unique, 0x100001a1, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100001a1, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 103 | 0x69ef44 | (unique, 0x100001a9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001a9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 104 | 0x69ef44 | (unique, 0x10000253, 8) = ptrsub((unique, 0x100001a1, 8), (const, 0x0, 8)) | (unique, 0x10000253, 8) | (unique, 0x100001a1, 8), (const, 0x0, 8) | inferred |
| 105 | 0x69ef44 | (unique, 0x1000025b, 8) = ptrsub((unique, 0x10000191, 8), (const, 0x0, 8)) | (unique, 0x1000025b, 8) | (unique, 0x10000191, 8), (const, 0x0, 8) | inferred |
| 106 | 0x69ef44 | (unique, 0x1000026b, 8) = ptrsub((unique, 0x100001a9, 8), (const, 0x0, 8)) | (unique, 0x1000026b, 8) | (unique, 0x100001a9, 8), (const, 0x0, 8) | inferred |
| 107 | 0x69ef44 | (unique, 0x100002fc, 8) = ptrsub((unique, 0x10000253, 8), (const, 0x0, 8)) | (unique, 0x100002fc, 8) | (unique, 0x10000253, 8), (const, 0x0, 8) | inferred |
| 108 | 0x69ef44 | (unique, 0x10000304, 8) = ptrsub((unique, 0x1000025b, 8), (const, 0x0, 8)) | (unique, 0x10000304, 8) | (unique, 0x1000025b, 8), (const, 0x0, 8) | inferred |
| 109 | 0x69ef44 | (unique, 0x10000314, 8) = ptrsub((unique, 0x1000026b, 8), (const, 0x0, 8)) | (unique, 0x10000314, 8) | (unique, 0x1000026b, 8), (const, 0x0, 8) | inferred |
| 110 | 0x69ef44 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000304, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x10000304, 8), (const, 0x8, 8) | inferred |
| 111 | 0x69ef44 | (unique, 0x10000364, 8) = ptrsub((unique, 0x10000314, 8), (const, 0x8, 8)) | (unique, 0x10000364, 8) | (unique, 0x10000314, 8), (const, 0x8, 8) | inferred |
| 112 | 0x69ef44 | (unique, 0x10000384, 8) = ptrsub((unique, 0x10000364, 8), (const, 0x0, 8)) | (unique, 0x10000384, 8) | (unique, 0x10000364, 8), (const, 0x0, 8) | inferred |
| 113 | 0x69ef44 | (unique, 0x100003a4, 8) = ptrsub((unique, 0x10000384, 8), (const, 0x0, 8)) | (unique, 0x100003a4, 8) | (unique, 0x10000384, 8), (const, 0x0, 8) | inferred |
| 114 | 0x69ef44 | (unique, 0x73e00, 8) = ptrsub((unique, 0x100003a4, 8), (const, 0x4, 8)) | (unique, 0x73e00, 8) | (unique, 0x100003a4, 8), (const, 0x4, 8) | inferred |
| 115 | 0x69ef48 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 116 | 0x69ef48 | (unique, 0x100001b9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001b9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 117 | 0x69ef48 | (unique, 0x1000027b, 8) = ptrsub((unique, 0x100001b9, 8), (const, 0x0, 8)) | (unique, 0x1000027b, 8) | (unique, 0x100001b9, 8), (const, 0x0, 8) | inferred |
| 118 | 0x69ef48 | (unique, 0x10000324, 8) = ptrsub((unique, 0x1000027b, 8), (const, 0x0, 8)) | (unique, 0x10000324, 8) | (unique, 0x1000027b, 8), (const, 0x0, 8) | inferred |
| 119 | 0x69ef48 | (unique, 0x10000374, 8) = ptrsub((unique, 0x10000324, 8), (const, 0x8, 8)) | (unique, 0x10000374, 8) | (unique, 0x10000324, 8), (const, 0x8, 8) | inferred |
| 120 | 0x69ef48 | (unique, 0x10000394, 8) = ptrsub((unique, 0x10000374, 8), (const, 0x0, 8)) | (unique, 0x10000394, 8) | (unique, 0x10000374, 8), (const, 0x0, 8) | inferred |
| 121 | 0x69ef48 | (unique, 0x100003b4, 8) = ptrsub((unique, 0x10000394, 8), (const, 0x0, 8)) | (unique, 0x100003b4, 8) | (unique, 0x10000394, 8), (const, 0x0, 8) | inferred |
| 122 | 0x69ef48 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003b4, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100003b4, 8), (const, 0x8, 8) | inferred |
| 123 | 0x69ef50 | (ram, 0x32b1e0, 8)((unique, 0x100003f4, 8)) |  | (ram, 0x32b1e0, 8), (unique, 0x100003f4, 8) | inferred |
| 124 | 0x69ef50 | (unique, 0x100003f4, 8) = cast((register, 0x4000, 8)) | (unique, 0x100003f4, 8) | (register, 0x4000, 8) | inferred |
| 125 | 0x69ef54 | (stack, 0xffffffffffffffc0, 8) = piece((stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc0, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc0, 4) | inferred |
| 126 | 0x69ef54 | (stack, 0xffffffffffffffc0, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffc0, 4) | (const, 0x0, 4) | inferred |
| 127 | 0x69ef54 | (stack, 0xffffffffffffffc4, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffc4, 4) | (const, 0x0, 4) | inferred |
| 128 | 0x69ef58 | (stack, 0xffffffffffffffc8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffc8, 4) | (const, 0x0, 4) | inferred |
| 129 | 0x69ef5c | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 130 | 0x69ef5c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x538, 8) | inferred |
| 131 | 0x69ef64 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x58, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x58, 8) | inferred |
| 132 | 0x69ef64 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0xb8, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0xb8, 4) | inferred |
| 133 | 0x69ef64 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0xb8, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0xb8, 4) | inferred |
| 134 | 0x69ef88 | (ram, 0x3273f0, 8)((register, 0x4000, 8), (unique, 0x100003fc, 8), (unique, 0x10000404, 8), (const, 0x6, 1), (const, 0x10, 1), (const, 0xbf, 4), (const, 0x0, 4), (const, 0x1, 1)) |  | (ram, 0x3273f0, 8), (register, 0x4000, 8), (unique, 0x100003fc, 8),... | inferred |
| 135 | 0x69ef88 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0xc5, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0xc5, 4) | inferred |
| 136 | 0x69ef88 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0xc5, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0xc5, 4) | inferred |
| 137 | 0x69ef88 | (unique, 0x100003fc, 8) = cast((register, 0x4000, 8)) | (unique, 0x100003fc, 8) | (register, 0x4000, 8) | inferred |
| 138 | 0x69ef88 | (unique, 0x10000404, 8) = cast((register, 0x8, 8)) | (unique, 0x10000404, 8) | (register, 0x8, 8) | inferred |
| 139 | 0x69ef8c | (unique, 0x23700, 8) = ptrsub((register, 0x40a0, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0x8, 8) | inferred |
| 140 | 0x69ef98 | (ram, 0x31dab0, 8)((unique, 0x23700, 8), (unique, 0x1000040c, 8), (const, 0x4, 4)) |  | (ram, 0x31dab0, 8), (unique, 0x23700, 8), (unique, 0x1000040c, 8), ... | inferred |
| 141 | 0x69ef98 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0xd0, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0xd0, 4) | inferred |
| 142 | 0x69ef98 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0xd0, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0xd0, 4) | inferred |
| 143 | 0x69ef98 | (unique, 0x1000040c, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000040c, 8) | (register, 0x4000, 8) | inferred |
| 144 | 0x69ef9c | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 145 | 0x69ef9c | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 146 | 0x69efb0 | return (unique, 0x10000414, 8) |  | (const, 0x0, 8), (unique, 0x10000414, 8) | inferred |
| 147 | 0x69efb0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 148 | 0x69efb0 | (unique, 0x10000414, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000414, 8) | (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined4 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 17 | **Edges:** 24

```mermaid
flowchart TD
    BB0["Block 0\n0x69ee30\n0x69ee74"]
    BB1["Block 1\n0x69ee78\n0x69ee88"]
    BB2["Block 2\n0x69ee8c\n0x69ee9c"]
    BB3["Block 3\n0x69eea0\n0x69eea8"]
    BB4["Block 4\n0x69eec4\n0x69eed4"]
    BB5["Block 5\n0x69eed8\n0x69eee0"]
    BB6["Block 6\n0x69eea8\n0x69eea8"]
    BB7["Block 7\n0x69eeac\n0x69eeb0"]
    BB8["Block 8\n0x69eeb4\n0x69eec0"]
    BB9["Block 9\n0x69eee4\n0x69eee4"]
    BB10["Block 10\n0x69eee8\n0x69efb0"]
    BB11["Block 11\n0x69eef0\n0x69ef1c"]
    BB12["Block 12\n0x69ef1c\n0x69ef1c"]
    BB13["Block 13\n0x69ef1c\n0x69ef28"]
    BB14["Block 14\n0x69ef44\n0x69ef48"]
    BB15["Block 15\n0x69ef2c\n0x69ef40"]
    BB16["Block 16\n0x69ef4c\n0x69efb0"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB6
    BB4 -->|"branch false"| BB9
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB11
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB16
    BB15 -->|"fallthrough"| BB16
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x69ee30 | 0x69ee74 | 0 | 2 |
| 1 | 0x69ee78 | 0x69ee88 | 1 | 2 |
| 2 | 0x69ee8c | 0x69ee9c | 1 | 2 |
| 3 | 0x69eea0 | 0x69eea8 | 3 | 1 |
| 4 | 0x69eec4 | 0x69eed4 | 1 | 2 |
| 5 | 0x69eed8 | 0x69eee0 | 1 | 1 |
| 6 | 0x69eea8 | 0x69eea8 | 2 | 2 |
| 7 | 0x69eeac | 0x69eeb0 | 1 | 2 |
| 8 | 0x69eeb4 | 0x69eec0 | 1 | 1 |
| 9 | 0x69eee4 | 0x69eee4 | 3 | 2 |
| 10 | 0x69eee8 | 0x69efb0 | 1 | 0 |
| 11 | 0x69eef0 | 0x69ef1c | 2 | 2 |
| 12 | 0x69ef1c | 0x69ef1c | 1 | 1 |
| 13 | 0x69ef1c | 0x69ef28 | 2 | 2 |
| 14 | 0x69ef44 | 0x69ef48 | 1 | 1 |
| 15 | 0x69ef2c | 0x69ef40 | 1 | 1 |
| 16 | 0x69ef4c | 0x69efb0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 15 | **Edges:** 23

```mermaid
flowchart TD
    BB0["Block 0\n0x69ee30\n0x69ee77"]
    BB1["Block 1\n0x69ee78\n0x69ee8b"]
    BB2["Block 2\n0x69ee8c\n0x69ee9f"]
    BB3["Block 3\n0x69eea0\n0x69eeab"]
    BB4["Block 4\n0x69eeac\n0x69eeb3"]
    BB5["Block 5\n0x69eeb4\n0x69eec3"]
    BB6["Block 6\n0x69eec4\n0x69eed7"]
    BB7["Block 7\n0x69eed8\n0x69eee3"]
    BB8["Block 8\n0x69eee4\n0x69eee7"]
    BB9["Block 9\n0x69eee8\n0x69eeef"]
    BB10["Block 10\n0x69eef0\n0x69ef2b"]
    BB11["Block 11\n0x69ef2c\n0x69ef43"]
    BB12["Block 12\n0x69ef44\n0x69ef4b"]
    BB13["Block 13\n0x69ef4c\n0x69ef9b"]
    BB14["Block 14\n0x69ef9c\n0x69efb3"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB8
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB8
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB10
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB4
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB14
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB13
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x69ee30 | 0x69ee77 | 18 |
| 1 | 0x69ee78 | 0x69ee8b | 5 |
| 2 | 0x69ee8c | 0x69ee9f | 5 |
| 3 | 0x69eea0 | 0x69eeab | 3 |
| 4 | 0x69eeac | 0x69eeb3 | 2 |
| 5 | 0x69eeb4 | 0x69eec3 | 4 |
| 6 | 0x69eec4 | 0x69eed7 | 5 |
| 7 | 0x69eed8 | 0x69eee3 | 3 |
| 8 | 0x69eee4 | 0x69eee7 | 1 |
| 9 | 0x69eee8 | 0x69eeef | 2 |
| 10 | 0x69eef0 | 0x69ef2b | 15 |
| 11 | 0x69ef2c | 0x69ef43 | 6 |
| 12 | 0x69ef44 | 0x69ef4b | 2 |
| 13 | 0x69ef4c | 0x69ef9b | 20 |
| 14 | 0x69ef9c | 0x69efb3 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 2 | 4 |
| 4 | 5 |
| 0 | 6 |
| 6 | 7 |
| 7 | 8 |
| 0 | 9 |
| 9 | 10 |
| 0 | 11 |
| 13 | 14 |
| 13 | 15 |
| 13 | 16 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | dropCurrentObj | typedef bool8 uchar |
| parameter | modelIndex | typedef int32 sdword |
| parameter | this | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31aee0, 8) |
| call_arg | callee: (ram, 0x31aee0, 8) |
| call_arg | callee: (ram, 0x31aee0, 8) |
| call_arg | callee: (ram, 0x31aee0, 8) |
| call_arg | callee: (ram, 0x69b6bc, 8) |
| call_arg | callee: (ram, 0x31aee0, 8) |
| call_arg | callee: (ram, 0x31d390, 8) |
| call_arg | callee: (ram, 0x3249c0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100002fc, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32b1e0, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x3273f0, 8) |
| call_arg | callee: (ram, 0x31dab0, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x10000414 |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GiveObjectToPedToHold["GiveObjectToPedToHold"]
    GiveObjectToPedToHold_caller["GiveObjectToPedToHold"]
    GiveObjectToPedToHold_caller --> GiveObjectToPedToHold
    FindActiveTaskByType_callee["FindActiveTaskByType"]
    GiveObjectToPedToHold -->|"call"| FindActiveTaskByType_callee
    FindActiveTaskByType_callee["FindActiveTaskByType"]
    GiveObjectToPedToHold -->|"call"| FindActiveTaskByType_callee
    FindActiveTaskByType_callee["FindActiveTaskByType"]
    GiveObjectToPedToHold -->|"call"| FindActiveTaskByType_callee
    FindActiveTaskByType_callee["FindActiveTaskByType"]
    GiveObjectToPedToHold -->|"call"| FindActiveTaskByType_callee
    DropEntityThatThisPedIsHolding_callee["DropEntityThatThisPedIsHolding"]
    GiveObjectToPedToHold -->|"call"| DropEntityThatThisPedIsHolding_callee
    FindActiveTaskByType_callee["FindActiveTaskByType"]
    GiveObjectToPedToHold -->|"call"| FindActiveTaskByType_callee
    operator_new_callee["operator_new"]
    GiveObjectToPedToHold -->|"call"| operator_new_callee
    CObject_callee["CObject"]
    GiveObjectToPedToHold -->|"call"| CObject_callee
    Add_callee["Add"]
    GiveObjectToPedToHold -->|"call"| Add_callee
    operator_new_callee["operator_new"]
    GiveObjectToPedToHold -->|"call"| operator_new_callee
    CTaskSimpleHoldEntity_callee["CTaskSimpleHoldEntity"]
    GiveObjectToPedToHold -->|"call"| CTaskSimpleHoldEntity_callee
    SetTaskSecondary_callee["SetTaskSecondary"]
    GiveObjectToPedToHold -->|"call"| SetTaskSecondary_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GiveObjectToPedToHold` | `CPed` | `0x31ffb0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindActiveTaskByType` | `CTaskManager` | `0x31aee0` | `0x69ee5c` | No | Yes | FindActiveTaskByType |
| `FindActiveTaskByType` | `CTaskManager` | `0x31aee0` | `0x69ee70` | No | Yes | FindActiveTaskByType |
| `FindActiveTaskByType` | `CTaskManager` | `0x31aee0` | `0x69ee84` | No | Yes | FindActiveTaskByType |
| `FindActiveTaskByType` | `CTaskManager` | `0x31aee0` | `0x69ee98` | No | Yes | FindActiveTaskByType |
| `DropEntityThatThisPedIsHolding` | `CPed` | `0x69b6bc` | `0x69eebc` | No | No |  |
| `FindActiveTaskByType` | `CTaskManager` | `0x31aee0` | `0x69eed0` | No | Yes | FindActiveTaskByType |
| `operator_new` | `CObject` | `0x31d390` | `0x69eef4` | No | Yes | operator_new |
| `CObject` | `CObject` | `0x3249c0` | `0x69ef04` | No | Yes | CObject |
| `Add` | `CWorld` | `0x32b1e0` | `0x69ef50` | No | Yes | Add |
| `operator_new` | `CTask` | `0x32c460` | `0x69ef64` | No | Yes | operator_new |
| `CTaskSimpleHoldEntity` | `CTaskSimpleHoldEntity` | `0x3273f0` | `0x69ef88` | No | Yes | CTaskSimpleHoldEntity |
| `SetTaskSecondary` | `CTaskManager` | `0x31dab0` | `0x69ef98` | No | Yes | SetTaskSecondary |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x941088` | — | — | DATA | No | Yes |
| `0x31ffbc` | CPed::GiveObjectToPedToHold | CPed | COMPUTED_CALL | Yes | Yes |
| `0x87ce50` | — | — | INDIRECTION | No | Yes |
| `0x8e2ed8` | — | — | DATA | No | Yes |

## Class Context: `CPed`

```mermaid
classDiagram
    class CPed {
        CPhysical super_CPhysical
        CAEPedAudioEntity m_PedAudioEntity
        undefined ?
        undefined ?
        undefined ?
        UseFreeAimMagnetize()
        ReplaceWeaponForScriptedCutscene()
        DisablePedSpeechForScriptSpeech()
        GetWeaponSkill()
        AttachPedToBike()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x931f20`
