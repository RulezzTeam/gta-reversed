# Function: `PointArm`

> **Qualified Name:** `IKChainManager_c::PointArm`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6d3b94` |
| **Signature** | `void PointArm(IKChainManager_c * this, char * idString, int32 armId, CPed * pPed, CEntity * pEntity, int32 offsetBoneTag, RwV3d * pOffsetPos, float speed, int32 blendTime, float cullDist)` |
| **Return Type** | `void` |
| **Namespace** | `IKChainManager_c` |
| **Class** | `IKChainManager_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 142 |
| **Body Range** | `0x6d3b94` .. `0x6d3dcb` |

## Function Metadata

**Comment:**

IKChain.cpp:1160
DWARF DIE: e5802c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void PointArm(IKChainManager_c * this, char * idString, int32 armId, CPed * pPed, CEntity * pEntity, int32 offsetBoneTag, RwV3d * pOffsetPos, float speed, int32 blendTime, float cullDist)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6d3b94
 * Qualified namespace: IKChainManager_c
 * Class / struct (namespace): IKChainManager_c
 * Signature: void PointArm(IKChainManager_c * this, char * idString, int32 armId, CPed * pPed, CEntity * pEntity, int32 offsetBoneTag, RwV3d * pOffsetPos, float speed, int32 blendTime, float cullDist)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsAlive @ 0x326350 | CPed
 * CALLEE: GetIsOnScreen @ 0x324f50 | CEntity
 * CALLEE: GetTaskSecondary @ 0x31d590 | CTaskManager
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskSimpleIKManager @ 0x319030 | CTaskSimpleIKManager
 * CALLEE: SetTaskSecondary @ 0x31dab0 | CTaskManager
 * CALLEE: GetTaskAtSlot @ 0x320c60 | CTaskSimpleIKManager
 * CALLEE: UpdatePointArmInfo @ 0x323230 | CTaskSimpleIKPointArm
 * CALLEE: CTaskSimpleIKPointArm @ 0x31a030 | CTaskSimpleIKPointArm
 * CALLEE: AddIKChainTask @ 0x3190c0 | CTaskSimpleIKManager
 * TYPE: char * | char
 * TYPE: CPed * | CPed
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: CEntity * | CEntity
 * TYPE: float | float
 * TYPE: RwV3d * | RwV3d
 * TYPE: IKChainManager_c * | IKChainManager_c
 * TYPE: undefined4 | undefined4
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: undefined8 | undefined8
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
 * TYPE: CPedIntelligence * | CPedIntelligence
 * TYPE: CTaskSimpleIKChain * | CTaskSimpleIKChain
 * TYPE: CMatrix * | CMatrix
 * TYPE: bool | bool
 * TYPE: CTaskSimpleIKManager * | CTaskSimpleIKManager
 * TYPE: CSimpleTransform * | CSimpleTransform
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WARNING: Struct "CTaskSimpleIKPointArm": ignoring overlapping field "m_armId" */
/* IKChain.cpp:1160
   DWARF DIE: e5802c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void PointArm(IKChainManager_c * this, char * idString, int32 armId,
   CPed * pPed, CEntity * pEntity, int32 offsetBoneTag, RwV3d * pOffsetPos, float speed, int32
   blendTime, float cullDist) */

void __thiscall
IKChainManager_c::PointArm
          (IKChainManager_c *this,char *idString,int32 armId,CPed *pPed,CEntity *pEntity,
          int32 offsetBoneTag,RwV3d *pOffsetPos,float speed,int32 blendTime,float cullDist)

{
  CSimpleTransform *pCVar1;
  CSimpleTransform *pCVar2;
  bool bVar3;
  CTaskSimpleIKManager *pCVar4;
  CTaskSimpleIKChain *pCVar5;
  CMatrix *pCVar6;
  CPedIntelligence *pCVar7;
  float fVar8;
  float fVar9;
  undefined8 uVar10;
  float fVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  RwReal RVar14;
  RwReal RVar15;
  RwReal RVar16;
  RwV3d offsetPos;
  RwV3d offsetPos_00;
  
                    /* Unresolved local var: CTaskSimpleIKManager * pIKManagerTask@[???]
                       Unresolved local var: RwV3d offsetPos@[???]
                       Unresolved local var: CTaskSimpleIKPointArm * pTaskIKArm@[???] */
                    /* Begin: inline bool8 CanAccept(IKChainManager_c * this, CPed * pPed, float
                       range)
                       Begin: inline RwMatrix * GetRwMatrix(CEntity * this) */
  if ((((pPed->super_CPhysical).super_CEntity.m_pRwObject == (RwObject *)0x0) ||
      (bVar3 = CPed::IsAlive(pPed), !bVar3)) ||
     (bVar3 = CEntity::GetIsOnScreen((CEntity *)pPed), !bVar3)) {
    return;
  }
  if ((cullDist < 999.0) && (TheCamera.PlayerWeaponMode.Mode != 7)) {
                    /* Begin: lexical_block_0_1
                       Unresolved local var: float distSqr@[???]
                       Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar6 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar1 = &(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
    if (pCVar6 != (CMatrix *)0x0) {
      pCVar1 = (CSimpleTransform *)&pCVar6->tx;
    }
    pCVar2 = &TheCamera.super_CPlaceable.m_transform;
    if (TheCamera.super_CPlaceable.m_pMat != (CMatrix *)0x0) {
      pCVar2 = (CSimpleTransform *)&(TheCamera.super_CPlaceable.m_pMat)->tx;
    }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
    uVar10 = *(undefined8 *)&(pCVar1->m_translate).super_RwV3d.y;
    uVar12 = (pCVar2->m_translate).super_RwV3d.y;
    uVar13 = (pCVar2->m_translate).super_RwV3d.z;
    fVar9 = (float)uVar10 - (float)uVar12;
    fVar11 = (float)((ulong)uVar10 >> 0x20) - (float)uVar13;
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
    fVar8 = (pCVar1->m_translate).super_RwV3d.x - (pCVar2->m_translate).super_RwV3d.x;
    if (cullDist * cullDist < fVar9 * fVar9 + fVar8 * fVar8 + fVar11 * fVar11) {
      return;
    }
  }
                    /* Begin: inline CTask * GetTaskSecondaryIK(CPedIntelligence * this) */
  pCVar4 = (CTaskSimpleIKManager *)
           CTaskManager::GetTaskSecondary(&pPed->m_pPedIntelligence->m_taskManager,5);
  if (pCVar4 == (CTaskSimpleIKManager *)0x0) {
    pCVar7 = pPed->m_pPedIntelligence;
    pCVar4 = CTask::operator_new(0x38);
    CTaskSimpleIKManager::CTaskSimpleIKManager(pCVar4);
                    /* Begin: inline void AddTaskSecondaryIK(CPedIntelligence * this, CTask * pTask)
                        */
    CTaskManager::SetTaskSecondary(&pCVar7->m_taskManager,(CTask *)pCVar4,5);
                    /* Begin: inline CTask * GetTaskSecondaryIK(CPedIntelligence * this) */
    pCVar4 = (CTaskSimpleIKManager *)
             CTaskManager::GetTaskSecondary(&pPed->m_pPedIntelligence->m_taskManager,5);
  }
  if (pOffsetPos == (RwV3d *)0x0) {
    RVar14 = 0.0;
    RVar15 = 0.0;
    RVar16 = 0.0;
  }
  else {
    RVar14 = pOffsetPos->x;
    RVar15 = pOffsetPos->y;
    RVar16 = pOffsetPos->z;
  }
  pCVar5 = CTaskSimpleIKManager::GetTaskAtSlot(pCVar4,armId + 1);
  if (pCVar5 != (CTaskSimpleIKChain *)0x0) {
    offsetPos.y = RVar15;
    offsetPos.x = RVar14;
    offsetPos.z = RVar16;
    CTaskSimpleIKPointArm::UpdatePointArmInfo
              ((CTaskSimpleIKPointArm *)pCVar5,idString,pEntity,offsetBoneTag,offsetPos,speed,
               blendTime);
    return;
  }
  pCVar5 = CTask::operator_new(0x70);
  offsetPos_00.y = RVar15;
  offsetPos_00.x = RVar14;
  offsetPos_00.z = RVar16;
  CTaskSimpleIKPointArm::CTaskSimpleIKPointArm
            ((CTaskSimpleIKPointArm *)pCVar5,idString,armId,pEntity,offsetBoneTag,offsetPos_00,speed
             ,blendTime);
  CTaskSimpleIKManager::AddIKChainTask(pCVar4,pCVar5,armId + 1);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6d3bbc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x6d3bbc` | **PTRSUB** | `(unique, 0x100000f2, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6d3bbc` | **PTRSUB** | `(unique, 0x100001ab, 8)` | `(unique, 0x100000f2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6d3bbc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001ab, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6d3be0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 5 | `0x6d3be0` | **CBRANCH** | `` | `(ram, 0x6d3ca4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 6 | `0x6d3be8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326350, 8), (register, 0x4018, 8)` | Direct function call |
| 7 | `0x6d3be8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x6d3be8` | **INDIRECT** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x6d3bec` | **CBRANCH** | `` | `(ram, 0x6d3ca4, 1), (unique, 0x10000285, 1)` | Conditional branch based on boolean condition |
| 10 | `0x6d3bec` | **BOOL_NEGATE** | `(unique, 0x10000285, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 11 | `0x6d3bf4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x324f50, 8), (unique, 0x100002e0, 8)` | Direct function call |
| 12 | `0x6d3bf4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x6d3bf4` | **INDIRECT** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x6d3bf4` | **CAST** | `(unique, 0x100002e0, 8)` | `(register, 0x4018, 8)` | Type cast without changing bit representation |
| 15 | `0x6d3bf8` | **CBRANCH** | `` | `(ram, 0x6d3ca4, 1), (unique, 0x10000286, 1)` | Conditional branch based on boolean condition |
| 16 | `0x6d3bf8` | **BOOL_NEGATE** | `(unique, 0x10000286, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 17 | `0x6d3c04` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (const, 0x4479c000, 4)` | Floating-point less-than |
| 18 | `0x6d3c08` | **CBRANCH** | `` | `(ram, 0x6d3c7c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 19 | `0x6d3c18` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xcbb0dc, 2), (const, 0x7, 2)` | Integer inequality comparison (!=) |
| 20 | `0x6d3c1c` | **CBRANCH** | `` | `(ram, 0x6d3c7c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 21 | `0x6d3c20` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 22 | `0x6d3c20` | **PTRSUB** | `(unique, 0x10000102, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x6d3c20` | **PTRSUB** | `(unique, 0x100001bb, 8)` | `(unique, 0x10000102, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x6d3c20` | **PTRSUB** | `(unique, 0x1000021c, 8)` | `(unique, 0x100001bb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x6d3c20` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000021c, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x6d3c28` | **PTRSUB** | `(unique, 0x10000112, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x6d3c28` | **PTRSUB** | `(unique, 0x100001cb, 8)` | `(unique, 0x10000112, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x6d3c28` | **PTRSUB** | `(unique, 0x1000022c, 8)` | `(unique, 0x100001cb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x6d3c28` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000022c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x6d3c2c` | **PTRSUB** | `(unique, 0x100000ea, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x6d3c2c` | **PTRSUB** | `(unique, 0x10000122, 8)` | `(unique, 0x100000ea, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x6d3c2c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000122, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x6d3c30` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 34 | `0x6d3c34` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x6d3c38` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 36 | `0x6d3c38` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100002d0, 8), (unique, 0x100002d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x6d3c38` | **COPY** | `(unique, 0x100002d0, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 38 | `0x6d3c38` | **COPY** | `(unique, 0x100002d8, 8)` | `(unique, 0x100002e8, 8)` | Direct copy/assignment of a value |
| 39 | `0x6d3c38` | **CAST** | `(unique, 0x100002e8, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 40 | `0x6d3c3c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(ram, 0xcba8e8, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x6d3c40` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xcba8e8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 42 | `0x6d3c44` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 43 | `0x6d3c44` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100002c0, 8), (unique, 0x100002c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x6d3c44` | **COPY** | `(unique, 0x100002c0, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 45 | `0x6d3c44` | **COPY** | `(unique, 0x100002c8, 8)` | `(unique, 0x100002f0, 8)` | Direct copy/assignment of a value |
| 46 | `0x6d3c44` | **CAST** | `(unique, 0x100002f0, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 47 | `0x6d3c48` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (unique, 0x100002f8, 8)` | Load value from memory address |
| 48 | `0x6d3c48` | **PTRSUB** | `(unique, 0x10000142, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x6d3c48` | **PTRSUB** | `(unique, 0x100001e3, 8)` | `(unique, 0x10000142, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x6d3c48` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x100001e3, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x6d3c48` | **CAST** | `(unique, 0x100002f8, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 52 | `0x6d3c4c` | **PTRSUB** | `(unique, 0x10000288, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x6d3c4c` | **PTRSUB** | `(unique, 0x10000290, 8)` | `(unique, 0x10000288, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x6d3c4c` | **PTRSUB** | `(unique, 0x10000298, 8)` | `(unique, 0x10000290, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x6d3c4c` | **PTRSUB** | `(unique, 0x100002a0, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x6d3c4c` | **PTRSUB** | `(unique, 0x100002a8, 8)` | `(unique, 0x100002a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x6d3c4c` | **PTRSUB** | `(unique, 0x100002b0, 8)` | `(unique, 0x100002a8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x6d3c4c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000298, 8)` | Load value from memory address |
| 59 | `0x6d3c4c` | **LOAD** | `(register, 0x5064, 4)` | `(const, 0x1b1, 4), (unique, 0x100002b0, 8)` | Load value from memory address |
| 60 | `0x6d3c50` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000254, 8)` | Load value from memory address |
| 61 | `0x6d3c50` | **PTRSUB** | `(unique, 0x1000015a, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x6d3c50` | **PTRSUB** | `(unique, 0x10000203, 8)` | `(unique, 0x1000015a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x6d3c50` | **PTRSUB** | `(unique, 0x10000254, 8)` | `(unique, 0x10000203, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x6d3c54` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1000027c, 8)` | Load value from memory address |
| 65 | `0x6d3c54` | **PTRSUB** | `(unique, 0x1000020b, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x6d3c54` | **PTRSUB** | `(unique, 0x1000025c, 8)` | `(unique, 0x1000020b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x6d3c54` | **PTRSUB** | `(unique, 0x1000027c, 8)` | `(unique, 0x1000025c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x6d3c58` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x10000308, 4)` | Floating-point subtraction |
| 69 | `0x6d3c58` | **FLOAT_SUB** | `(register, 0x5024, 4)` | `(register, 0x5024, 4), (unique, 0x1000030c, 4)` | Floating-point subtraction |
| 70 | `0x6d3c58` | **SUBPIECE** | `(register, 0x5020, 4)` | `(register, 0x5020, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 71 | `0x6d3c58` | **SUBPIECE** | `(register, 0x5024, 4)` | `(unique, 0x100002b8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 72 | `0x6d3c58` | **INT_RIGHT** | `(unique, 0x100002b8, 8)` | `(unique, 0x10000300, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 73 | `0x6d3c58` | **CAST** | `(unique, 0x10000300, 8)` | `(register, 0x5020, 8)` | Type cast without changing bit representation |
| 74 | `0x6d3c58` | **CAST** | `(unique, 0x10000308, 4)` | `(register, 0x5060, 4)` | Type cast without changing bit representation |
| 75 | `0x6d3c58` | **CAST** | `(unique, 0x1000030c, 4)` | `(register, 0x5064, 4)` | Type cast without changing bit representation |
| 76 | `0x6d3c5c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 77 | `0x6d3c5c` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(register, 0x5024, 4), (register, 0x5024, 4)` | Floating-point multiplication |
| 78 | `0x6d3c60` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 79 | `0x6d3c64` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 80 | `0x6d3c64` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 81 | `0x6d3c6c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5024, 4)` | Floating-point addition |
| 82 | `0x6d3c70` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 83 | `0x6d3c78` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 84 | `0x6d3c78` | **CBRANCH** | `` | `(ram, 0x6d3ca4, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 85 | `0x6d3c7c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 86 | `0x6d3c7c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4018, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x6d3c84` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x6d3c88` | **CALL** | `(unique, 0x10000310, 8)` | `(ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x5, 4)` | Direct function call |
| 89 | `0x6d3c88` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x6d3c88` | **INDIRECT** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x6d3c88` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000310, 8)` | Type cast without changing bit representation |
| 92 | `0x6d3c90` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 93 | `0x6d3c90` | **CBRANCH** | `` | `(ram, 0x6d3cc8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 94 | `0x6d3c98` | **LOAD** | `(register, 0x5120, 4)` | `(const, 0x1b1, 4), (unique, 0x10000172, 8)` | Load value from memory address |
| 95 | `0x6d3c98` | **LOAD** | `(register, 0x5140, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 96 | `0x6d3c98` | **PTRSUB** | `(unique, 0x10000172, 8)` | `(register, 0x4030, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x6d3c98` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4030, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x6d3c9c` | **LOAD** | `(register, 0x5160, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 99 | `0x6d3c9c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4030, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x6d3ca0` | **BRANCH** | `` | `(ram, 0x6d3d10, 1)` | Unconditional jump to target address |
| 101 | `0x6d3ca4` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 102 | `0x6d3ca4` | **MULTIEQUAL** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (ram, 0xcbb0dc, 2), (ram, 0xcbb0dc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x6d3cc4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 104 | `0x6d3cc4` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 105 | `0x6d3cc4` | **COPY** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2)` | Direct copy/assignment of a value |
| 106 | `0x6d3cc4` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 107 | `0x6d3cc4` | **COPY** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2)` | Direct copy/assignment of a value |
| 108 | `0x6d3cc4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 109 | `0x6d3cc8` | **LOAD** | `(register, 0x40d8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 110 | `0x6d3cc8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4018, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x6d3cd0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x38, 8)` | Direct function call |
| 112 | `0x6d3cd0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x6d3cd0` | **INDIRECT** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x6d3cd8` | **CALL** | `` | `(ram, 0x319030, 8), (register, 0x4000, 8)` | Direct function call |
| 115 | `0x6d3cd8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x6d3cd8` | **INDIRECT** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x6d3cdc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x40d8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x6d3ce8` | **CALL** | `` | `(ram, 0x31dab0, 8), (unique, 0x23700, 8), (unique, 0x10000318, 8), (c...` | Direct function call |
| 119 | `0x6d3ce8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x6d3ce8` | **INDIRECT** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x6d3ce8` | **CAST** | `(unique, 0x10000318, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 122 | `0x6d3cec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 123 | `0x6d3cec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4018, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x6d3cf4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x6d3cf8` | **CALL** | `(unique, 0x10000320, 8)` | `(ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x5, 4)` | Direct function call |
| 126 | `0x6d3cf8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x6d3cf8` | **INDIRECT** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x6d3cf8` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000320, 8)` | Type cast without changing bit representation |
| 129 | `0x6d3d00` | **INT_EQUAL** | `(unique, 0x100000dd, 1)` | `(register, 0x4030, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 130 | `0x6d3d00` | **CBRANCH** | `` | `(ram, 0x6d3c98, 1), (unique, 0x100000dd, 1)` | Conditional branch based on boolean condition |
| 131 | `0x6d3d00` | **MULTIEQUAL** | `(unique, 0x100000de, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 132 | `0x6d3d00` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 133 | `0x6d3d00` | **MULTIEQUAL** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (ram, 0xcbb0dc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 134 | `0x6d3d04` | **COPY** | `(register, 0x5120, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 135 | `0x6d3d08` | **COPY** | `(register, 0x5140, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 136 | `0x6d3d0c` | **COPY** | `(register, 0x5160, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 137 | `0x6d3d10` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4010, 4), (const, 0x1, 4)` | Integer addition |
| 138 | `0x6d3d10` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 139 | `0x6d3d10` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (register, 0x5140, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 140 | `0x6d3d10` | **MULTIEQUAL** | `(register, 0x5160, 4)` | `(register, 0x5160, 4), (register, 0x5160, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 141 | `0x6d3d1c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x320c60, 8), (unique, 0x100000de, 8), (unique, 0x22f00, 4)` | Direct function call |
| 142 | `0x6d3d1c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x6d3d1c` | **INDIRECT** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x6d3d20` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 145 | `0x6d3d20` | **CBRANCH** | `` | `(ram, 0x6d3d68, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 146 | `0x6d3d64` | **CALL** | `` | `(ram, 0x323230, 8), (unique, 0x10000330, 8), (register, 0x4008, 8), (...` | Direct function call |
| 147 | `0x6d3d64` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 148 | `0x6d3d64` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x10, 8)` | Concatenate two values into a larger one |
| 149 | `0x6d3d64` | **PIECE** | `(VARIABLE, 0x10, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 150 | `0x6d3d64` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x6d3d64` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 152 | `0x6d3d64` | **INDIRECT** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x6d3d64` | **COPY** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2)` | Direct copy/assignment of a value |
| 154 | `0x6d3d64` | **COPY** | `(register, 0x5040, 4)` | `(register, 0x5160, 4)` | Direct copy/assignment of a value |
| 155 | `0x6d3d64` | **COPY** | `(register, 0x5020, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 156 | `0x6d3d64` | **COPY** | `(register, 0x5000, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 157 | `0x6d3d64` | **CAST** | `(unique, 0x10000330, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 158 | `0x6d3d6c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x70, 8)` | Direct function call |
| 159 | `0x6d3d6c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x6d3d6c` | **INDIRECT** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x6d3d98` | **CALL** | `` | `(ram, 0x31a030, 8), (unique, 0x10000328, 8), (register, 0x4008, 8), (...` | Direct function call |
| 162 | `0x6d3d98` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x10, 8)` | Concatenate two values into a larger one |
| 163 | `0x6d3d98` | **PIECE** | `(VARIABLE, 0x10, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 164 | `0x6d3d98` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x6d3d98` | **INDIRECT** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x6d3d98` | **COPY** | `(register, 0x5040, 4)` | `(register, 0x5160, 4)` | Direct copy/assignment of a value |
| 167 | `0x6d3d98` | **COPY** | `(register, 0x5020, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 168 | `0x6d3d98` | **COPY** | `(register, 0x5000, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 169 | `0x6d3d98` | **CAST** | `(unique, 0x10000328, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 170 | `0x6d3dc8` | **CALL** | `` | `(ram, 0x3190c0, 8), (unique, 0x100000de, 8), (register, 0x4000, 8), (...` | Direct function call |
| 171 | `0x6d3dc8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 172 | `0x6d3dc8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x6d3dc8` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 174 | `0x6d3dc8` | **INDIRECT** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x6d3dc8` | **COPY** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2)` | Direct copy/assignment of a value |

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
| CAST | Type cast without changing bit representation |
| FLOAT_LESS | Floating-point less-than |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| FLOAT_SUB | Floating-point subtraction |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |
| INT_ADD | Integer addition |
| PIECE | Concatenate two values into a larger one |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| idString | (register, 0x4008, 8) | ? | — | 366 | 392 | 26 |
| pPed | (register, 0x4018, 8) | ? | — | 66 | 2120 | 2054 |
| armId | (register, 0x4010, 4) | ? | — | 287 | 392 | 105 |
| offsetBoneTag | (register, 0x4028, 4) | ? | — | 366 | 392 | 26 |
| pEntity | (register, 0x4020, 8) | ? | — | 366 | 392 | 26 |
| speed | (register, 0x5000, 4) | ? | — | 366 | 392 | 26 |
| pOffsetPos | (register, 0x4030, 8) | ? | — | 503 | 2057 | 1554 |
| cullDist | (register, 0x5020, 4) | ? | — | 227 | 1684 | 1457 |
| blendTime | (register, 0x4038, 4) | ? | — | 366 | 392 | 26 |
| this | (register, 0x4000, 8) | ? | — | — | — | — |
| uVar13 | (register, 0x5064, 4) | ? | — | 2108 | 2126 | 18 |
| RVar14 | (register, 0x5120, 4) | ? | — | 1738 | 2115 | 377 |
| RVar14 | (register, 0x5120, 4) | ? | — | 266 | 1738 | 1472 |
| RVar14 | (register, 0x5120, 4) | ? | — | 1510 | 1738 | 228 |
| fVar11 | (register, 0x5024, 4) | ? | — | 201 | 206 | 5 |
| uVar12 | (register, 0x5060, 4) | ? | — | 2107 | 2125 | 18 |
| fVar9 | (register, 0x5020, 4) | ? | — | 200 | 205 | 5 |
| uVar10 | (register, 0x5020, 8) | ? | — | 179 | 2124 | 1945 |
| offsetPos | (VARIABLE, 0x0, 12) | ? | — | 366 | 596 | 230 |
| offsetPos_00 | (VARIABLE, 0x0, 12) | ? | — | 392 | 590 | 198 |
| pCVar7 | (register, 0x40d8, 8) | ? | — | 470 | 2059 | 1589 |
| fVar8 | (register, 0x5000, 4) | ? | — | 210 | 215 | 5 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 294 | 2131 | 1837 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 372 | 2130 | 1758 |
| pCVar6 | (register, 0x4048, 8) | ? | — | 119 | 2047 | 1928 |
| bVar3 | (register, 0x4000, 1) | ? | — | 66 | 2097 | 2031 |
| bVar3 | (register, 0x4000, 1) | ? | — | 74 | 2098 | 2024 |
| pCVar4 | (unique, 0x100000de, 8) | ? | — | 294 | 1999 | 1705 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 1999 | 2129 | 130 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 261 | 2127 | 1866 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 475 | 2128 | 1653 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 682 | 2052 | 1370 |
| pCVar1 | (unique, 0x100002d0, 8) | ? | — | 682 | 2118 | 1436 |
| pCVar1 | (unique, 0x100002d8, 8) | ? | — | 682 | 2119 | 1437 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 679 | 2103 | 1424 |
| pCVar2 | (unique, 0x100002c0, 8) | ? | — | 679 | 2116 | 1437 |
| pCVar2 | (unique, 0x100002c8, 8) | ? | — | 679 | 2117 | 1438 |
| RVar15 | (register, 0x5140, 4) | ? | — | 1739 | 2114 | 375 |
| RVar15 | (register, 0x5140, 4) | ? | — | 272 | 1739 | 1467 |
| RVar15 | (register, 0x5140, 4) | ? | — | 1567 | 1739 | 172 |
| RVar16 | (register, 0x5160, 4) | ? | — | 1740 | 2113 | 373 |
| RVar16 | (register, 0x5160, 4) | ? | — | 278 | 1740 | 1462 |
| RVar16 | (register, 0x5160, 4) | ? | — | 1624 | 1740 | 116 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| idString | char * | 1 |
| pPed | CPed * | 1 |
| armId | typedef int32 sdword | 1 |
| offsetBoneTag | typedef int32 sdword | 1 |
| pEntity | CEntity * | 1 |
| speed | float | 1 |
| pOffsetPos | RwV3d * | 1 |
| cullDist | float | 1 |
| blendTime | typedef int32 sdword | 1 |
| this | IKChainManager_c * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| RVar14 | (register, 0x5120, 4) | 0x6d3d10 | COPY@0x6d3d98, COPY@0x6d3d64 |
| pCVar4 | (unique, 0x100000de, 8) | 0x6d3d00 | CALL@0x6d3d1c, CALL@0x6d3dc8 |
| pCVar1 | (unique, 0x3b500, 8) | 0x6d3c38 | PTRSUB@0x6d3c48, PTRSUB@0x6d3c50 |
| pCVar2 | (unique, 0x3b500, 8) | 0x6d3c44 | PTRSUB@0x6d3c4c, PTRSUB@0x6d3c4c, PTRSUB@0x6d3c54 |
| RVar15 | (register, 0x5140, 4) | 0x6d3d10 | COPY@0x6d3d98, COPY@0x6d3d64 |
| RVar16 | (register, 0x5160, 4) | 0x6d3d10 | COPY@0x6d3d98, COPY@0x6d3d64 |

### SSA Def-Use Graph

Nodes: 43 | Edges: 109

## Decompiler AST

Nodes: 373 | Edges: 372

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6d3b94 | — |
| block_1 | BlockNode | B1 | 0x6d3be4 | — |
| block_2 | BlockNode | B2 | 0x6d3bf0 | — |
| block_3 | BlockNode | B3 | 0x6d3bfc | — |
| block_4 | BlockNode | B4 | 0x6d3c0c | — |
| block_5 | BlockNode | B5 | 0x6d3c20 | — |
| block_6 | BlockNode | B6 | 0x6d3c38 | — |
| block_7 | BlockNode | B7 | 0x6d3c38 | — |
| block_8 | BlockNode | B8 | 0x6d3c44 | — |
| block_9 | BlockNode | B9 | 0x6d3c44 | — |
| block_10 | BlockNode | B10 | 0x6d3ca4 | — |
| block_11 | BlockNode | B11 | 0x6d3c7c | — |
| block_12 | BlockNode | B12 | 0x6d3cc8 | — |
| block_13 | BlockNode | B13 | 0x6d3d00 | — |
| block_14 | BlockNode | B14 | 0x6d3d04 | — |
| block_15 | BlockNode | B15 | 0x6d3c98 | — |
| block_16 | BlockNode | B16 | 0x6d3d10 | — |
| block_17 | BlockNode | B17 | 0x6d3d68 | — |
| block_18 | BlockNode | B18 | 0x6d3d24 | — |
| block_19 | BlockNode | B19 | 0x6d3ca4 | — |
| stmt_0 | StmtNode | load | 0x6d3bbc | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6d3bbc | 1 |
| expr_3 | ExprNode | (unique, 0x100000f2, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6d3bbc | 2 |
| expr_5 | ExprNode | (unique, 0x100001ab, 8) (unique, 0x100000f2, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6d3bbc | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001ab, 8), (const, 0x20, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6d3be0 | 4 |
| expr_9 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x6d3be0 | 5 |
| expr_11 | ExprNode | None (ram, 0x6d3ca4, 1), (unique, 0x31600, 1) | — | — |
| stmt_12 | StmtNode | call | 0x6d3be8 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 1) (ram, 0x326350, 8), (register, 0x4018, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6d3be8 | 7 |
| expr_15 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x42, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x6d3be8 | 8 |
| expr_17 | ExprNode | (ram, 0xcbb0dc, 2) (ram, 0xcbb0dc, 2), (const, 0x42, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x6d3bec | 9 |
| expr_19 | ExprNode | None (ram, 0x6d3ca4, 1), (unique, 0x10000285, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x6d3bec | 10 |
| expr_21 | ExprNode | (unique, 0x10000285, 1) (register, 0x4000, 1) | — | — |
| stmt_22 | StmtNode | call | 0x6d3bf4 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 1) (ram, 0x324f50, 8), (unique, 0x100002e0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6d3bf4 | 12 |
| expr_25 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x4a, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x6d3bf4 | 13 |
| expr_27 | ExprNode | (ram, 0xcbb0dc, 2) (ram, 0xcbb0dc, 2), (const, 0x4a, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x6d3bf4 | 14 |
| expr_29 | ExprNode | (unique, 0x100002e0, 8) (register, 0x4018, 8) | — | — |
| stmt_30 | StmtNode | branch | 0x6d3bf8 | 15 |
| expr_31 | ExprNode | None (ram, 0x6d3ca4, 1), (unique, 0x10000286, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x6d3bf8 | 16 |
| expr_33 | ExprNode | (unique, 0x10000286, 1) (register, 0x4000, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x6d3c04 | 17 |
| expr_35 | ExprNode | (register, 0x100, 1) (register, 0x5020, 4), (const, 0x4479c000, 4) | — | — |
| stmt_36 | StmtNode | branch | 0x6d3c08 | 18 |
| expr_37 | ExprNode | None (ram, 0x6d3c7c, 1), (register, 0x100, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x6d3c18 | 19 |
| expr_39 | ExprNode | (register, 0x108, 1) (ram, 0xcbb0dc, 2), (const, 0x7, 2) | — | — |
| stmt_40 | StmtNode | branch | 0x6d3c1c | 20 |
| expr_41 | ExprNode | None (ram, 0x6d3c7c, 1), (register, 0x108, 1) | — | — |
| stmt_42 | StmtNode | load | 0x6d3c20 | 21 |
| expr_43 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6d3c20 | 22 |
| expr_45 | ExprNode | (unique, 0x10000102, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6d3c20 | 23 |
| expr_47 | ExprNode | (unique, 0x100001bb, 8) (unique, 0x10000102, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6d3c20 | 24 |
| expr_49 | ExprNode | (unique, 0x1000021c, 8) (unique, 0x100001bb, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6d3c20 | 25 |
| expr_51 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000021c, 8), (const, 0x18, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6d3c28 | 26 |
| expr_53 | ExprNode | (unique, 0x10000112, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6d3c28 | 27 |
| expr_55 | ExprNode | (unique, 0x100001cb, 8) (unique, 0x10000112, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6d3c28 | 28 |
| expr_57 | ExprNode | (unique, 0x1000022c, 8) (unique, 0x100001cb, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6d3c28 | 29 |
| expr_59 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000022c, 8), (const, 0x8, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6d3c2c | 30 |
| expr_61 | ExprNode | (unique, 0x100000ea, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6d3c2c | 31 |
| expr_63 | ExprNode | (unique, 0x10000122, 8) (unique, 0x100000ea, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6d3c2c | 32 |
| expr_65 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000122, 8), (const, 0x8, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6d3c30 | 33 |
| expr_67 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6d3c34 | 34 |
| expr_69 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_70 | StmtNode | branch | 0x6d3c38 | 35 |
| expr_71 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x6d3c38 | 36 |
| expr_73 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100002d0, 8), (unique, 0x100002d8, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6d3c38 | 37 |
| expr_75 | ExprNode | (unique, 0x100002d0, 8) (unique, 0x23700, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x6d3c38 | 38 |
| expr_77 | ExprNode | (unique, 0x100002d8, 8) (unique, 0x100002e8, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6d3c38 | 39 |
| expr_79 | ExprNode | (unique, 0x100002e8, 8) (unique, 0x23700, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x6d3c3c | 40 |
| expr_81 | ExprNode | (unique, 0x23700, 8) (ram, 0xcba8e8, 8), (const, 0x30, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x6d3c40 | 41 |
| expr_83 | ExprNode | (register, 0x108, 1) (ram, 0xcba8e8, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | branch | 0x6d3c44 | 42 |
| expr_85 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x6d3c44 | 43 |
| expr_87 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100002c0, 8), (unique, 0x100002c8, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x6d3c44 | 44 |
| expr_89 | ExprNode | (unique, 0x100002c0, 8) (unique, 0x23700, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x6d3c44 | 45 |
| expr_91 | ExprNode | (unique, 0x100002c8, 8) (unique, 0x100002f0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x6d3c44 | 46 |
| expr_93 | ExprNode | (unique, 0x100002f0, 8) (unique, 0x23700, 8) | — | — |
| stmt_94 | StmtNode | load | 0x6d3c48 | 47 |
| expr_95 | ExprNode | (register, 0x5020, 8) (const, 0x1b1, 4), (unique, 0x100002f8, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x6d3c48 | 48 |
| expr_97 | ExprNode | (unique, 0x10000142, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x6d3c48 | 49 |
| expr_99 | ExprNode | (unique, 0x100001e3, 8) (unique, 0x10000142, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x6d3c48 | 50 |
| expr_101 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100001e3, 8), (const, 0x4, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x6d3c48 | 51 |
| expr_103 | ExprNode | (unique, 0x100002f8, 8) (unique, 0xcb00, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x6d3c4c | 52 |
| expr_105 | ExprNode | (unique, 0x10000288, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x6d3c4c | 53 |
| expr_107 | ExprNode | (unique, 0x10000290, 8) (unique, 0x10000288, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x6d3c4c | 54 |
| expr_109 | ExprNode | (unique, 0x10000298, 8) (unique, 0x10000290, 8), (const, 0x4, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x6d3c4c | 55 |
| expr_111 | ExprNode | (unique, 0x100002a0, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x6d3c4c | 56 |
| expr_113 | ExprNode | (unique, 0x100002a8, 8) (unique, 0x100002a0, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x6d3c4c | 57 |
| expr_115 | ExprNode | (unique, 0x100002b0, 8) (unique, 0x100002a8, 8), (const, 0x8, 8) | — | — |
| stmt_116 | StmtNode | load | 0x6d3c4c | 58 |
| expr_117 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x10000298, 8) | — | — |
| stmt_118 | StmtNode | load | 0x6d3c4c | 59 |
| expr_119 | ExprNode | (register, 0x5064, 4) (const, 0x1b1, 4), (unique, 0x100002b0, 8) | — | — |
| stmt_120 | StmtNode | load | 0x6d3c50 | 60 |
| expr_121 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000254, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x6d3c50 | 61 |
| expr_123 | ExprNode | (unique, 0x1000015a, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x6d3c50 | 62 |
| expr_125 | ExprNode | (unique, 0x10000203, 8) (unique, 0x1000015a, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x6d3c50 | 63 |
| expr_127 | ExprNode | (unique, 0x10000254, 8) (unique, 0x10000203, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | load | 0x6d3c54 | 64 |
| expr_129 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1000027c, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x6d3c54 | 65 |
| expr_131 | ExprNode | (unique, 0x1000020b, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x6d3c54 | 66 |
| expr_133 | ExprNode | (unique, 0x1000025c, 8) (unique, 0x1000020b, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x6d3c54 | 67 |
| expr_135 | ExprNode | (unique, 0x1000027c, 8) (unique, 0x1000025c, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x6d3c58 | 68 |
| expr_137 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (unique, 0x10000308, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x6d3c58 | 69 |
| expr_139 | ExprNode | (register, 0x5024, 4) (register, 0x5024, 4), (unique, 0x1000030c, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x6d3c58 | 70 |
| expr_141 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 8), (const, 0x0, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x6d3c58 | 71 |
| expr_143 | ExprNode | (register, 0x5024, 4) (unique, 0x100002b8, 8), (const, 0x0, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x6d3c58 | 72 |
| expr_145 | ExprNode | (unique, 0x100002b8, 8) (unique, 0x10000300, 8), (const, 0x20, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x6d3c58 | 73 |
| expr_147 | ExprNode | (unique, 0x10000300, 8) (register, 0x5020, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x6d3c58 | 74 |
| expr_149 | ExprNode | (unique, 0x10000308, 4) (register, 0x5060, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x6d3c58 | 75 |
| expr_151 | ExprNode | (unique, 0x1000030c, 4) (register, 0x5064, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x6d3c5c | 76 |
| expr_153 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x6d3c5c | 77 |
| expr_155 | ExprNode | (register, 0x5024, 4) (register, 0x5024, 4), (register, 0x5024, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x6d3c60 | 78 |
| expr_157 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x6d3c64 | 79 |
| expr_159 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x6d3c64 | 80 |
| expr_161 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x6d3c6c | 81 |
| expr_163 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5024, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x6d3c70 | 82 |
| expr_165 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x6d3c78 | 83 |
| expr_167 | ExprNode | (unique, 0x2800, 1) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_168 | StmtNode | branch | 0x6d3c78 | 84 |
| expr_169 | ExprNode | None (ram, 0x6d3ca4, 1), (unique, 0x2800, 1) | — | — |
| stmt_170 | StmtNode | load | 0x6d3c7c | 85 |
| expr_171 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x6d3c7c | 86 |
| expr_173 | ExprNode | (unique, 0xc200, 8) (register, 0x4018, 8), (const, 0x538, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x6d3c84 | 87 |
| expr_175 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_176 | StmtNode | call | 0x6d3c88 | 88 |
| expr_177 | ExprNode | (unique, 0x10000310, 8) (ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x5... | — | — |
| stmt_178 | StmtNode | assignment | 0x6d3c88 | 89 |
| expr_179 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x103, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x6d3c88 | 90 |
| expr_181 | ExprNode | (ram, 0xcbb0dc, 2) (ram, 0xcbb0dc, 2), (const, 0x103, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x6d3c88 | 91 |
| expr_183 | ExprNode | (register, 0x4000, 8) (unique, 0x10000310, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x6d3c90 | 92 |
| expr_185 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | branch | 0x6d3c90 | 93 |
| expr_187 | ExprNode | None (ram, 0x6d3cc8, 1), (unique, 0x31600, 1) | — | — |
| stmt_188 | StmtNode | load | 0x6d3c98 | 94 |
| expr_189 | ExprNode | (register, 0x5120, 4) (const, 0x1b1, 4), (unique, 0x10000172, 8) | — | — |
| stmt_190 | StmtNode | load | 0x6d3c98 | 95 |
| expr_191 | ExprNode | (register, 0x5140, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x6d3c98 | 96 |
| expr_193 | ExprNode | (unique, 0x10000172, 8) (register, 0x4030, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x6d3c98 | 97 |
| expr_195 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4030, 8), (const, 0x4, 8) | — | — |
| stmt_196 | StmtNode | load | 0x6d3c9c | 98 |
| expr_197 | ExprNode | (register, 0x5160, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x6d3c9c | 99 |
| expr_199 | ExprNode | (unique, 0xc000, 8) (register, 0x4030, 8), (const, 0x8, 8) | — | — |
| stmt_200 | StmtNode | branch | 0x6d3ca0 | 100 |
| expr_201 | ExprNode | None (ram, 0x6d3d10, 1) | — | — |
| stmt_202 | StmtNode | assignment | 0x6d3ca4 | 101 |
| expr_203 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x6d3ca4 | 102 |
| expr_205 | ExprNode | (ram, 0xcbb0dc, 2) (ram, 0xcbb0dc, 2), (ram, 0xcbb0dc, 2), (ram, 0xcbb0dc, 2) | — | — |
| stmt_206 | StmtNode | return | 0x6d3cc4 | 103 |
| expr_207 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x6d3cc4 | 104 |
| expr_209 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x6d3cc4 | 105 |
| expr_211 | ExprNode | (ram, 0xcbb0dc, 2) (ram, 0xcbb0dc, 2) | — | — |
| stmt_212 | StmtNode | assignment | 0x6d3cc4 | 106 |
| expr_213 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x6d3cc4 | 107 |
| expr_215 | ExprNode | (ram, 0xcbb0dc, 2) (ram, 0xcbb0dc, 2) | — | — |
| stmt_216 | StmtNode | return | 0x6d3cc4 | 108 |
| expr_217 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | load | 0x6d3cc8 | 109 |
| expr_219 | ExprNode | (register, 0x40d8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x6d3cc8 | 110 |
| expr_221 | ExprNode | (unique, 0xc200, 8) (register, 0x4018, 8), (const, 0x538, 8) | — | — |
| stmt_222 | StmtNode | call | 0x6d3cd0 | 111 |
| expr_223 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x38, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x6d3cd0 | 112 |
| expr_225 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x1db, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x6d3cd0 | 113 |
| expr_227 | ExprNode | (ram, 0xcbb0dc, 2) (ram, 0xcbb0dc, 2), (const, 0x1db, 4) | — | — |
| stmt_228 | StmtNode | call | 0x6d3cd8 | 114 |
| expr_229 | ExprNode | None (ram, 0x319030, 8), (register, 0x4000, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x6d3cd8 | 115 |
| expr_231 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x1de, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x6d3cd8 | 116 |
| expr_233 | ExprNode | (ram, 0xcbb0dc, 2) (ram, 0xcbb0dc, 2), (const, 0x1de, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x6d3cdc | 117 |
| expr_235 | ExprNode | (unique, 0x23700, 8) (register, 0x40d8, 8), (const, 0x8, 8) | — | — |
| stmt_236 | StmtNode | call | 0x6d3ce8 | 118 |
| expr_237 | ExprNode | None (ram, 0x31dab0, 8), (unique, 0x23700, 8), (unique, 0x10000318, 8), (cons... | — | — |
| stmt_238 | StmtNode | assignment | 0x6d3ce8 | 119 |
| expr_239 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x1e9, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x6d3ce8 | 120 |
| expr_241 | ExprNode | (ram, 0xcbb0dc, 2) (ram, 0xcbb0dc, 2), (const, 0x1e9, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x6d3ce8 | 121 |
| expr_243 | ExprNode | (unique, 0x10000318, 8) (register, 0x4000, 8) | — | — |
| stmt_244 | StmtNode | load | 0x6d3cec | 122 |
| expr_245 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x6d3cec | 123 |
| expr_247 | ExprNode | (unique, 0xc200, 8) (register, 0x4018, 8), (const, 0x538, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x6d3cf4 | 124 |
| expr_249 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_250 | StmtNode | call | 0x6d3cf8 | 125 |
| expr_251 | ExprNode | (unique, 0x10000320, 8) (ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x5... | — | — |
| stmt_252 | StmtNode | assignment | 0x6d3cf8 | 126 |
| expr_253 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x1f5, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x6d3cf8 | 127 |
| expr_255 | ExprNode | (ram, 0xcbb0dc, 2) (ram, 0xcbb0dc, 2), (const, 0x1f5, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x6d3cf8 | 128 |
| expr_257 | ExprNode | (register, 0x4000, 8) (unique, 0x10000320, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x6d3d00 | 129 |
| expr_259 | ExprNode | (unique, 0x100000dd, 1) (register, 0x4030, 8), (const, 0x0, 8) | — | — |
| stmt_260 | StmtNode | branch | 0x6d3d00 | 130 |
| expr_261 | ExprNode | None (ram, 0x6d3c98, 1), (unique, 0x100000dd, 1) | — | — |
| stmt_262 | StmtNode | assignment | 0x6d3d00 | 131 |
| expr_263 | ExprNode | (unique, 0x100000de, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x6d3d00 | 132 |
| expr_265 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x6d3d00 | 133 |
| expr_267 | ExprNode | (ram, 0xcbb0dc, 2) (ram, 0xcbb0dc, 2), (ram, 0xcbb0dc, 2) | — | — |
| stmt_268 | StmtNode | assignment | 0x6d3d04 | 134 |
| expr_269 | ExprNode | (register, 0x5120, 4) (const, 0x0, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x6d3d08 | 135 |
| expr_271 | ExprNode | (register, 0x5140, 4) (const, 0x0, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x6d3d0c | 136 |
| expr_273 | ExprNode | (register, 0x5160, 4) (const, 0x0, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x6d3d10 | 137 |
| expr_275 | ExprNode | (unique, 0x22f00, 4) (register, 0x4010, 4), (const, 0x1, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x6d3d10 | 138 |
| expr_277 | ExprNode | (register, 0x5120, 4) (register, 0x5120, 4), (register, 0x5120, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x6d3d10 | 139 |
| expr_279 | ExprNode | (register, 0x5140, 4) (register, 0x5140, 4), (register, 0x5140, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x6d3d10 | 140 |
| expr_281 | ExprNode | (register, 0x5160, 4) (register, 0x5160, 4), (register, 0x5160, 4) | — | — |
| stmt_282 | StmtNode | call | 0x6d3d1c | 141 |
| expr_283 | ExprNode | (register, 0x4000, 8) (ram, 0x320c60, 8), (unique, 0x100000de, 8), (unique, 0... | — | — |
| stmt_284 | StmtNode | assignment | 0x6d3d1c | 142 |
| expr_285 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x126, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x6d3d1c | 143 |
| expr_287 | ExprNode | (ram, 0xcbb0dc, 2) (ram, 0xcbb0dc, 2), (const, 0x126, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x6d3d20 | 144 |
| expr_289 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_290 | StmtNode | branch | 0x6d3d20 | 145 |
| expr_291 | ExprNode | None (ram, 0x6d3d68, 1), (unique, 0x31600, 1) | — | — |
| stmt_292 | StmtNode | call | 0x6d3d64 | 146 |
| expr_293 | ExprNode | None (ram, 0x323230, 8), (unique, 0x10000330, 8), (register, 0x4008, 8), (reg... | — | — |
| stmt_294 | StmtNode | return | 0x6d3d64 | 147 |
| expr_295 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x6d3d64 | 148 |
| expr_297 | ExprNode | (VARIABLE, 0x0, 12) (register, 0x5040, 4), (VARIABLE, 0x10, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x6d3d64 | 149 |
| expr_299 | ExprNode | (VARIABLE, 0x10, 8) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x6d3d64 | 150 |
| expr_301 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x16e, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x6d3d64 | 151 |
| expr_303 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x6d3d64 | 152 |
| expr_305 | ExprNode | (ram, 0xcbb0dc, 2) (ram, 0xcbb0dc, 2), (const, 0x16e, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x6d3d64 | 153 |
| expr_307 | ExprNode | (ram, 0xcbb0dc, 2) (ram, 0xcbb0dc, 2) | — | — |
| stmt_308 | StmtNode | assignment | 0x6d3d64 | 154 |
| expr_309 | ExprNode | (register, 0x5040, 4) (register, 0x5160, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x6d3d64 | 155 |
| expr_311 | ExprNode | (register, 0x5020, 4) (register, 0x5140, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x6d3d64 | 156 |
| expr_313 | ExprNode | (register, 0x5000, 4) (register, 0x5120, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x6d3d64 | 157 |
| expr_315 | ExprNode | (unique, 0x10000330, 8) (register, 0x4000, 8) | — | — |
| stmt_316 | StmtNode | call | 0x6d3d6c | 158 |
| expr_317 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x70, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x6d3d6c | 159 |
| expr_319 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x174, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x6d3d6c | 160 |
| expr_321 | ExprNode | (ram, 0xcbb0dc, 2) (ram, 0xcbb0dc, 2), (const, 0x174, 4) | — | — |
| stmt_322 | StmtNode | call | 0x6d3d98 | 161 |
| expr_323 | ExprNode | None (ram, 0x31a030, 8), (unique, 0x10000328, 8), (register, 0x4008, 8), (reg... | — | — |
| stmt_324 | StmtNode | assignment | 0x6d3d98 | 162 |
| expr_325 | ExprNode | (VARIABLE, 0x0, 12) (register, 0x5040, 4), (VARIABLE, 0x10, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x6d3d98 | 163 |
| expr_327 | ExprNode | (VARIABLE, 0x10, 8) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x6d3d98 | 164 |
| expr_329 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x188, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x6d3d98 | 165 |
| expr_331 | ExprNode | (ram, 0xcbb0dc, 2) (ram, 0xcbb0dc, 2), (const, 0x188, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x6d3d98 | 166 |
| expr_333 | ExprNode | (register, 0x5040, 4) (register, 0x5160, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x6d3d98 | 167 |
| expr_335 | ExprNode | (register, 0x5020, 4) (register, 0x5140, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x6d3d98 | 168 |
| expr_337 | ExprNode | (register, 0x5000, 4) (register, 0x5120, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x6d3d98 | 169 |
| expr_339 | ExprNode | (unique, 0x10000328, 8) (register, 0x4000, 8) | — | — |
| stmt_340 | StmtNode | call | 0x6d3dc8 | 170 |
| expr_341 | ExprNode | None (ram, 0x3190c0, 8), (unique, 0x100000de, 8), (register, 0x4000, 8), (uni... | — | — |
| stmt_342 | StmtNode | return | 0x6d3dc8 | 171 |
| expr_343 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x6d3dc8 | 172 |
| expr_345 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x1c1, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x6d3dc8 | 173 |
| expr_347 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x6d3dc8 | 174 |
| expr_349 | ExprNode | (ram, 0xcbb0dc, 2) (ram, 0xcbb0dc, 2), (const, 0x1c1, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x6d3dc8 | 175 |
| expr_351 | ExprNode | (ram, 0xcbb0dc, 2) (ram, 0xcbb0dc, 2) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6d3bbc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x6d3bbc | (unique, 0x100000f2, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x100000f2, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 2 | 0x6d3bbc | (unique, 0x100001ab, 8) = ptrsub((unique, 0x100000f2, 8), (const, 0x0, 8)) | (unique, 0x100001ab, 8) | (unique, 0x100000f2, 8), (const, 0x0, 8) | inferred |
| 3 | 0x6d3bbc | (unique, 0xc200, 8) = ptrsub((unique, 0x100001ab, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x100001ab, 8), (const, 0x20, 8) | inferred |
| 4 | 0x6d3be0 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 5 | 0x6d3be0 | if ((unique, 0x31600, 1)) goto (ram, 0x6d3ca4, 1) |  | (ram, 0x6d3ca4, 1), (unique, 0x31600, 1) | inferred |
| 6 | 0x6d3be8 | (register, 0x4000, 1) = (ram, 0x326350, 8)((register, 0x4018, 8)) | (register, 0x4000, 1) | (ram, 0x326350, 8), (register, 0x4018, 8) | inferred |
| 7 | 0x6d3be8 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x42, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x42, 4) | inferred |
| 8 | 0x6d3be8 | (ram, 0xcbb0dc, 2) = indirect((ram, 0xcbb0dc, 2), (const, 0x42, 4)) | (ram, 0xcbb0dc, 2) | (ram, 0xcbb0dc, 2), (const, 0x42, 4) | inferred |
| 9 | 0x6d3bec | if ((unique, 0x10000285, 1)) goto (ram, 0x6d3ca4, 1) |  | (ram, 0x6d3ca4, 1), (unique, 0x10000285, 1) | inferred |
| 10 | 0x6d3bec | (unique, 0x10000285, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x10000285, 1) | (register, 0x4000, 1) | inferred |
| 11 | 0x6d3bf4 | (register, 0x4000, 1) = (ram, 0x324f50, 8)((unique, 0x100002e0, 8)) | (register, 0x4000, 1) | (ram, 0x324f50, 8), (unique, 0x100002e0, 8) | inferred |
| 12 | 0x6d3bf4 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x4a, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x4a, 4) | inferred |
| 13 | 0x6d3bf4 | (ram, 0xcbb0dc, 2) = indirect((ram, 0xcbb0dc, 2), (const, 0x4a, 4)) | (ram, 0xcbb0dc, 2) | (ram, 0xcbb0dc, 2), (const, 0x4a, 4) | inferred |
| 14 | 0x6d3bf4 | (unique, 0x100002e0, 8) = cast((register, 0x4018, 8)) | (unique, 0x100002e0, 8) | (register, 0x4018, 8) | inferred |
| 15 | 0x6d3bf8 | if ((unique, 0x10000286, 1)) goto (ram, 0x6d3ca4, 1) |  | (ram, 0x6d3ca4, 1), (unique, 0x10000286, 1) | inferred |
| 16 | 0x6d3bf8 | (unique, 0x10000286, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x10000286, 1) | (register, 0x4000, 1) | inferred |
| 17 | 0x6d3c04 | (register, 0x100, 1) = float_less((register, 0x5020, 4), (const, 0x4479c000, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (const, 0x4479c000, 4) | inferred |
| 18 | 0x6d3c08 | if ((register, 0x100, 1)) goto (ram, 0x6d3c7c, 1) |  | (ram, 0x6d3c7c, 1), (register, 0x100, 1) | inferred |
| 19 | 0x6d3c18 | (register, 0x108, 1) = int_notequal((ram, 0xcbb0dc, 2), (const, 0x7, 2)) | (register, 0x108, 1) | (ram, 0xcbb0dc, 2), (const, 0x7, 2) | inferred |
| 20 | 0x6d3c1c | if ((register, 0x108, 1)) goto (ram, 0x6d3c7c, 1) |  | (ram, 0x6d3c7c, 1), (register, 0x108, 1) | inferred |
| 21 | 0x6d3c20 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 22 | 0x6d3c20 | (unique, 0x10000102, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x10000102, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 23 | 0x6d3c20 | (unique, 0x100001bb, 8) = ptrsub((unique, 0x10000102, 8), (const, 0x0, 8)) | (unique, 0x100001bb, 8) | (unique, 0x10000102, 8), (const, 0x0, 8) | inferred |
| 24 | 0x6d3c20 | (unique, 0x1000021c, 8) = ptrsub((unique, 0x100001bb, 8), (const, 0x0, 8)) | (unique, 0x1000021c, 8) | (unique, 0x100001bb, 8), (const, 0x0, 8) | inferred |
| 25 | 0x6d3c20 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000021c, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000021c, 8), (const, 0x18, 8) | inferred |
| 26 | 0x6d3c28 | (unique, 0x10000112, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x10000112, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 27 | 0x6d3c28 | (unique, 0x100001cb, 8) = ptrsub((unique, 0x10000112, 8), (const, 0x0, 8)) | (unique, 0x100001cb, 8) | (unique, 0x10000112, 8), (const, 0x0, 8) | inferred |
| 28 | 0x6d3c28 | (unique, 0x1000022c, 8) = ptrsub((unique, 0x100001cb, 8), (const, 0x0, 8)) | (unique, 0x1000022c, 8) | (unique, 0x100001cb, 8), (const, 0x0, 8) | inferred |
| 29 | 0x6d3c28 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000022c, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000022c, 8), (const, 0x8, 8) | inferred |
| 30 | 0x6d3c2c | (unique, 0x100000ea, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x100000ea, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 31 | 0x6d3c2c | (unique, 0x10000122, 8) = ptrsub((unique, 0x100000ea, 8), (const, 0x0, 8)) | (unique, 0x10000122, 8) | (unique, 0x100000ea, 8), (const, 0x0, 8) | inferred |
| 32 | 0x6d3c2c | (unique, 0x23700, 8) = ptrsub((unique, 0x10000122, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000122, 8), (const, 0x8, 8) | inferred |
| 33 | 0x6d3c30 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 34 | 0x6d3c34 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 35 | 0x6d3c38 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 36 | 0x6d3c38 | (unique, 0x3b500, 8) = phi((unique, 0x100002d0, 8), (unique, 0x100002d8, 8)) | (unique, 0x3b500, 8) | (unique, 0x100002d0, 8), (unique, 0x100002d8, 8) | inferred |
| 37 | 0x6d3c38 | (unique, 0x100002d0, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100002d0, 8) | (unique, 0x23700, 8) | inferred |
| 38 | 0x6d3c38 | (unique, 0x100002d8, 8) = copy((unique, 0x100002e8, 8)) | (unique, 0x100002d8, 8) | (unique, 0x100002e8, 8) | inferred |
| 39 | 0x6d3c38 | (unique, 0x100002e8, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100002e8, 8) | (unique, 0x23700, 8) | inferred |
| 40 | 0x6d3c3c | (unique, 0x23700, 8) = ptrsub((ram, 0xcba8e8, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (ram, 0xcba8e8, 8), (const, 0x30, 8) | inferred |
| 41 | 0x6d3c40 | (register, 0x108, 1) = int_notequal((ram, 0xcba8e8, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (ram, 0xcba8e8, 8), (const, 0x0, 8) | inferred |
| 42 | 0x6d3c44 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 43 | 0x6d3c44 | (unique, 0x3b500, 8) = phi((unique, 0x100002c0, 8), (unique, 0x100002c8, 8)) | (unique, 0x3b500, 8) | (unique, 0x100002c0, 8), (unique, 0x100002c8, 8) | inferred |
| 44 | 0x6d3c44 | (unique, 0x100002c0, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100002c0, 8) | (unique, 0x23700, 8) | inferred |
| 45 | 0x6d3c44 | (unique, 0x100002c8, 8) = copy((unique, 0x100002f0, 8)) | (unique, 0x100002c8, 8) | (unique, 0x100002f0, 8) | inferred |
| 46 | 0x6d3c44 | (unique, 0x100002f0, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100002f0, 8) | (unique, 0x23700, 8) | inferred |
| 47 | 0x6d3c48 | (register, 0x5020, 8) = *((const, 0x1b1, 4)) | (register, 0x5020, 8) | (const, 0x1b1, 4), (unique, 0x100002f8, 8) | exact |
| 48 | 0x6d3c48 | (unique, 0x10000142, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000142, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 49 | 0x6d3c48 | (unique, 0x100001e3, 8) = ptrsub((unique, 0x10000142, 8), (const, 0x0, 8)) | (unique, 0x100001e3, 8) | (unique, 0x10000142, 8), (const, 0x0, 8) | inferred |
| 50 | 0x6d3c48 | (unique, 0xcb00, 8) = ptrsub((unique, 0x100001e3, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (unique, 0x100001e3, 8), (const, 0x4, 8) | inferred |
| 51 | 0x6d3c48 | (unique, 0x100002f8, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100002f8, 8) | (unique, 0xcb00, 8) | inferred |
| 52 | 0x6d3c4c | (unique, 0x10000288, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000288, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 53 | 0x6d3c4c | (unique, 0x10000290, 8) = ptrsub((unique, 0x10000288, 8), (const, 0x0, 8)) | (unique, 0x10000290, 8) | (unique, 0x10000288, 8), (const, 0x0, 8) | inferred |
| 54 | 0x6d3c4c | (unique, 0x10000298, 8) = ptrsub((unique, 0x10000290, 8), (const, 0x4, 8)) | (unique, 0x10000298, 8) | (unique, 0x10000290, 8), (const, 0x4, 8) | inferred |
| 55 | 0x6d3c4c | (unique, 0x100002a0, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100002a0, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 56 | 0x6d3c4c | (unique, 0x100002a8, 8) = ptrsub((unique, 0x100002a0, 8), (const, 0x0, 8)) | (unique, 0x100002a8, 8) | (unique, 0x100002a0, 8), (const, 0x0, 8) | inferred |
| 57 | 0x6d3c4c | (unique, 0x100002b0, 8) = ptrsub((unique, 0x100002a8, 8), (const, 0x8, 8)) | (unique, 0x100002b0, 8) | (unique, 0x100002a8, 8), (const, 0x8, 8) | inferred |
| 58 | 0x6d3c4c | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x10000298, 8) | exact |
| 59 | 0x6d3c4c | (register, 0x5064, 4) = *((const, 0x1b1, 4)) | (register, 0x5064, 4) | (const, 0x1b1, 4), (unique, 0x100002b0, 8) | exact |
| 60 | 0x6d3c50 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000254, 8) | exact |
| 61 | 0x6d3c50 | (unique, 0x1000015a, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000015a, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 62 | 0x6d3c50 | (unique, 0x10000203, 8) = ptrsub((unique, 0x1000015a, 8), (const, 0x0, 8)) | (unique, 0x10000203, 8) | (unique, 0x1000015a, 8), (const, 0x0, 8) | inferred |
| 63 | 0x6d3c50 | (unique, 0x10000254, 8) = ptrsub((unique, 0x10000203, 8), (const, 0x0, 8)) | (unique, 0x10000254, 8) | (unique, 0x10000203, 8), (const, 0x0, 8) | inferred |
| 64 | 0x6d3c54 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1000027c, 8) | exact |
| 65 | 0x6d3c54 | (unique, 0x1000020b, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000020b, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 66 | 0x6d3c54 | (unique, 0x1000025c, 8) = ptrsub((unique, 0x1000020b, 8), (const, 0x0, 8)) | (unique, 0x1000025c, 8) | (unique, 0x1000020b, 8), (const, 0x0, 8) | inferred |
| 67 | 0x6d3c54 | (unique, 0x1000027c, 8) = ptrsub((unique, 0x1000025c, 8), (const, 0x0, 8)) | (unique, 0x1000027c, 8) | (unique, 0x1000025c, 8), (const, 0x0, 8) | inferred |
| 68 | 0x6d3c58 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (unique, 0x10000308, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x10000308, 4) | inferred |
| 69 | 0x6d3c58 | (register, 0x5024, 4) = float_sub((register, 0x5024, 4), (unique, 0x1000030c, 4)) | (register, 0x5024, 4) | (register, 0x5024, 4), (unique, 0x1000030c, 4) | inferred |
| 70 | 0x6d3c58 | (register, 0x5020, 4) = subpiece((register, 0x5020, 8), (const, 0x0, 4)) | (register, 0x5020, 4) | (register, 0x5020, 8), (const, 0x0, 4) | inferred |
| 71 | 0x6d3c58 | (register, 0x5024, 4) = subpiece((unique, 0x100002b8, 8), (const, 0x0, 4)) | (register, 0x5024, 4) | (unique, 0x100002b8, 8), (const, 0x0, 4) | inferred |
| 72 | 0x6d3c58 | (unique, 0x100002b8, 8) = int_right((unique, 0x10000300, 8), (const, 0x20, 4)) | (unique, 0x100002b8, 8) | (unique, 0x10000300, 8), (const, 0x20, 4) | inferred |
| 73 | 0x6d3c58 | (unique, 0x10000300, 8) = cast((register, 0x5020, 8)) | (unique, 0x10000300, 8) | (register, 0x5020, 8) | inferred |
| 74 | 0x6d3c58 | (unique, 0x10000308, 4) = cast((register, 0x5060, 4)) | (unique, 0x10000308, 4) | (register, 0x5060, 4) | inferred |
| 75 | 0x6d3c58 | (unique, 0x1000030c, 4) = cast((register, 0x5064, 4)) | (unique, 0x1000030c, 4) | (register, 0x5064, 4) | inferred |
| 76 | 0x6d3c5c | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 77 | 0x6d3c5c | (register, 0x5024, 4) = float_mult((register, 0x5024, 4), (register, 0x5024, 4)) | (register, 0x5024, 4) | (register, 0x5024, 4), (register, 0x5024, 4) | inferred |
| 78 | 0x6d3c60 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 79 | 0x6d3c64 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 80 | 0x6d3c64 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 81 | 0x6d3c6c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5024, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5024, 4) | inferred |
| 82 | 0x6d3c70 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 83 | 0x6d3c78 | (unique, 0x2800, 1) = float_less((register, 0x5020, 4), (register, 0x5000, 4)) | (unique, 0x2800, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 84 | 0x6d3c78 | if ((unique, 0x2800, 1)) goto (ram, 0x6d3ca4, 1) |  | (ram, 0x6d3ca4, 1), (unique, 0x2800, 1) | inferred |
| 85 | 0x6d3c7c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 86 | 0x6d3c7c | (unique, 0xc200, 8) = ptrsub((register, 0x4018, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4018, 8), (const, 0x538, 8) | inferred |
| 87 | 0x6d3c84 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 88 | 0x6d3c88 | (unique, 0x10000310, 8) = (ram, 0x31d590, 8)((unique, 0x23700, 8), (const, 0x5, 4)) | (unique, 0x10000310, 8) | (ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x5, 4) | inferred |
| 89 | 0x6d3c88 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x103, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x103, 4) | inferred |
| 90 | 0x6d3c88 | (ram, 0xcbb0dc, 2) = indirect((ram, 0xcbb0dc, 2), (const, 0x103, 4)) | (ram, 0xcbb0dc, 2) | (ram, 0xcbb0dc, 2), (const, 0x103, 4) | inferred |
| 91 | 0x6d3c88 | (register, 0x4000, 8) = cast((unique, 0x10000310, 8)) | (register, 0x4000, 8) | (unique, 0x10000310, 8) | inferred |
| 92 | 0x6d3c90 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 93 | 0x6d3c90 | if ((unique, 0x31600, 1)) goto (ram, 0x6d3cc8, 1) |  | (ram, 0x6d3cc8, 1), (unique, 0x31600, 1) | inferred |
| 94 | 0x6d3c98 | (register, 0x5120, 4) = *((const, 0x1b1, 4)) | (register, 0x5120, 4) | (const, 0x1b1, 4), (unique, 0x10000172, 8) | exact |
| 95 | 0x6d3c98 | (register, 0x5140, 4) = *((const, 0x1b1, 4)) | (register, 0x5140, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 96 | 0x6d3c98 | (unique, 0x10000172, 8) = ptrsub((register, 0x4030, 8), (const, 0x0, 8)) | (unique, 0x10000172, 8) | (register, 0x4030, 8), (const, 0x0, 8) | inferred |
| 97 | 0x6d3c98 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4030, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (register, 0x4030, 8), (const, 0x4, 8) | inferred |
| 98 | 0x6d3c9c | (register, 0x5160, 4) = *((const, 0x1b1, 4)) | (register, 0x5160, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 99 | 0x6d3c9c | (unique, 0xc000, 8) = ptrsub((register, 0x4030, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4030, 8), (const, 0x8, 8) | inferred |
| 100 | 0x6d3ca0 | branch((ram, 0x6d3d10, 1)) |  | (ram, 0x6d3d10, 1) | inferred |
| 101 | 0x6d3ca4 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 102 | 0x6d3ca4 | (ram, 0xcbb0dc, 2) = phi((ram, 0xcbb0dc, 2), (ram, 0xcbb0dc, 2), (ram, 0xcbb0dc, 2)) | (ram, 0xcbb0dc, 2) | (ram, 0xcbb0dc, 2), (ram, 0xcbb0dc, 2), (ram, 0xcbb0dc, 2) | inferred |
| 103 | 0x6d3cc4 | return  |  | (const, 0x0, 8) | inferred |
| 104 | 0x6d3cc4 | (ram, 0xcba8e8, 8) = copy((ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8) | inferred |
| 105 | 0x6d3cc4 | (ram, 0xcbb0dc, 2) = copy((ram, 0xcbb0dc, 2)) | (ram, 0xcbb0dc, 2) | (ram, 0xcbb0dc, 2) | inferred |
| 106 | 0x6d3cc4 | (ram, 0xcba8e8, 8) = copy((ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8) | inferred |
| 107 | 0x6d3cc4 | (ram, 0xcbb0dc, 2) = copy((ram, 0xcbb0dc, 2)) | (ram, 0xcbb0dc, 2) | (ram, 0xcbb0dc, 2) | inferred |
| 108 | 0x6d3cc4 | return  |  | (const, 0x0, 8) | inferred |
| 109 | 0x6d3cc8 | (register, 0x40d8, 8) = *((const, 0x1b1, 4)) | (register, 0x40d8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 110 | 0x6d3cc8 | (unique, 0xc200, 8) = ptrsub((register, 0x4018, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4018, 8), (const, 0x538, 8) | inferred |
| 111 | 0x6d3cd0 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x38, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x38, 8) | inferred |
| 112 | 0x6d3cd0 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x1db, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x1db, 4) | inferred |
| 113 | 0x6d3cd0 | (ram, 0xcbb0dc, 2) = indirect((ram, 0xcbb0dc, 2), (const, 0x1db, 4)) | (ram, 0xcbb0dc, 2) | (ram, 0xcbb0dc, 2), (const, 0x1db, 4) | inferred |
| 114 | 0x6d3cd8 | (ram, 0x319030, 8)((register, 0x4000, 8)) |  | (ram, 0x319030, 8), (register, 0x4000, 8) | inferred |
| 115 | 0x6d3cd8 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x1de, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x1de, 4) | inferred |
| 116 | 0x6d3cd8 | (ram, 0xcbb0dc, 2) = indirect((ram, 0xcbb0dc, 2), (const, 0x1de, 4)) | (ram, 0xcbb0dc, 2) | (ram, 0xcbb0dc, 2), (const, 0x1de, 4) | inferred |
| 117 | 0x6d3cdc | (unique, 0x23700, 8) = ptrsub((register, 0x40d8, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x40d8, 8), (const, 0x8, 8) | inferred |
| 118 | 0x6d3ce8 | (ram, 0x31dab0, 8)((unique, 0x23700, 8), (unique, 0x10000318, 8), (const, 0x5, 4)) |  | (ram, 0x31dab0, 8), (unique, 0x23700, 8), (unique, 0x10000318, 8), ... | inferred |
| 119 | 0x6d3ce8 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x1e9, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x1e9, 4) | inferred |
| 120 | 0x6d3ce8 | (ram, 0xcbb0dc, 2) = indirect((ram, 0xcbb0dc, 2), (const, 0x1e9, 4)) | (ram, 0xcbb0dc, 2) | (ram, 0xcbb0dc, 2), (const, 0x1e9, 4) | inferred |
| 121 | 0x6d3ce8 | (unique, 0x10000318, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000318, 8) | (register, 0x4000, 8) | inferred |
| 122 | 0x6d3cec | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 123 | 0x6d3cec | (unique, 0xc200, 8) = ptrsub((register, 0x4018, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4018, 8), (const, 0x538, 8) | inferred |
| 124 | 0x6d3cf4 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 125 | 0x6d3cf8 | (unique, 0x10000320, 8) = (ram, 0x31d590, 8)((unique, 0x23700, 8), (const, 0x5, 4)) | (unique, 0x10000320, 8) | (ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x5, 4) | inferred |
| 126 | 0x6d3cf8 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x1f5, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x1f5, 4) | inferred |
| 127 | 0x6d3cf8 | (ram, 0xcbb0dc, 2) = indirect((ram, 0xcbb0dc, 2), (const, 0x1f5, 4)) | (ram, 0xcbb0dc, 2) | (ram, 0xcbb0dc, 2), (const, 0x1f5, 4) | inferred |
| 128 | 0x6d3cf8 | (register, 0x4000, 8) = cast((unique, 0x10000320, 8)) | (register, 0x4000, 8) | (unique, 0x10000320, 8) | inferred |
| 129 | 0x6d3d00 | (unique, 0x100000dd, 1) = int_equal((register, 0x4030, 8), (const, 0x0, 8)) | (unique, 0x100000dd, 1) | (register, 0x4030, 8), (const, 0x0, 8) | inferred |
| 130 | 0x6d3d00 | if ((unique, 0x100000dd, 1)) goto (ram, 0x6d3c98, 1) |  | (ram, 0x6d3c98, 1), (unique, 0x100000dd, 1) | inferred |
| 131 | 0x6d3d00 | (unique, 0x100000de, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (unique, 0x100000de, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 132 | 0x6d3d00 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 133 | 0x6d3d00 | (ram, 0xcbb0dc, 2) = phi((ram, 0xcbb0dc, 2), (ram, 0xcbb0dc, 2)) | (ram, 0xcbb0dc, 2) | (ram, 0xcbb0dc, 2), (ram, 0xcbb0dc, 2) | inferred |
| 134 | 0x6d3d04 | (register, 0x5120, 4) = copy((const, 0x0, 4)) | (register, 0x5120, 4) | (const, 0x0, 4) | inferred |
| 135 | 0x6d3d08 | (register, 0x5140, 4) = copy((const, 0x0, 4)) | (register, 0x5140, 4) | (const, 0x0, 4) | inferred |
| 136 | 0x6d3d0c | (register, 0x5160, 4) = copy((const, 0x0, 4)) | (register, 0x5160, 4) | (const, 0x0, 4) | inferred |
| 137 | 0x6d3d10 | (unique, 0x22f00, 4) = (register, 0x4010, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4010, 4), (const, 0x1, 4) | exact |
| 138 | 0x6d3d10 | (register, 0x5120, 4) = phi((register, 0x5120, 4), (register, 0x5120, 4)) | (register, 0x5120, 4) | (register, 0x5120, 4), (register, 0x5120, 4) | inferred |
| 139 | 0x6d3d10 | (register, 0x5140, 4) = phi((register, 0x5140, 4), (register, 0x5140, 4)) | (register, 0x5140, 4) | (register, 0x5140, 4), (register, 0x5140, 4) | inferred |
| 140 | 0x6d3d10 | (register, 0x5160, 4) = phi((register, 0x5160, 4), (register, 0x5160, 4)) | (register, 0x5160, 4) | (register, 0x5160, 4), (register, 0x5160, 4) | inferred |
| 141 | 0x6d3d1c | (register, 0x4000, 8) = (ram, 0x320c60, 8)((unique, 0x100000de, 8), (unique, 0x22f00, 4)) | (register, 0x4000, 8) | (ram, 0x320c60, 8), (unique, 0x100000de, 8), (unique, 0x22f00, 4) | inferred |
| 142 | 0x6d3d1c | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x126, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x126, 4) | inferred |
| 143 | 0x6d3d1c | (ram, 0xcbb0dc, 2) = indirect((ram, 0xcbb0dc, 2), (const, 0x126, 4)) | (ram, 0xcbb0dc, 2) | (ram, 0xcbb0dc, 2), (const, 0x126, 4) | inferred |
| 144 | 0x6d3d20 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 145 | 0x6d3d20 | if ((unique, 0x31600, 1)) goto (ram, 0x6d3d68, 1) |  | (ram, 0x6d3d68, 1), (unique, 0x31600, 1) | inferred |
| 146 | 0x6d3d64 | (ram, 0x323230, 8)((unique, 0x10000330, 8), (register, 0x4008, 8), (register, 0x4020, 8), (register, 0x4028, 4), (VARIABLE, 0x0, 12), (register, 0x5000, 4), (register, 0x4038, 4)) |  | (ram, 0x323230, 8), (unique, 0x10000330, 8), (register, 0x4008, 8),... | inferred |
| 147 | 0x6d3d64 | return  |  | (const, 0x0, 8) | inferred |
| 148 | 0x6d3d64 | (VARIABLE, 0x0, 12) = piece((register, 0x5040, 4), (VARIABLE, 0x10, 8)) | (VARIABLE, 0x0, 12) | (register, 0x5040, 4), (VARIABLE, 0x10, 8) | inferred |
| 149 | 0x6d3d64 | (VARIABLE, 0x10, 8) = piece((register, 0x5020, 4), (register, 0x5000, 4)) | (VARIABLE, 0x10, 8) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 150 | 0x6d3d64 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x16e, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x16e, 4) | inferred |
| 151 | 0x6d3d64 | (ram, 0xcba8e8, 8) = copy((ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8) | inferred |
| 152 | 0x6d3d64 | (ram, 0xcbb0dc, 2) = indirect((ram, 0xcbb0dc, 2), (const, 0x16e, 4)) | (ram, 0xcbb0dc, 2) | (ram, 0xcbb0dc, 2), (const, 0x16e, 4) | inferred |
| 153 | 0x6d3d64 | (ram, 0xcbb0dc, 2) = copy((ram, 0xcbb0dc, 2)) | (ram, 0xcbb0dc, 2) | (ram, 0xcbb0dc, 2) | inferred |
| 154 | 0x6d3d64 | (register, 0x5040, 4) = copy((register, 0x5160, 4)) | (register, 0x5040, 4) | (register, 0x5160, 4) | inferred |
| 155 | 0x6d3d64 | (register, 0x5020, 4) = copy((register, 0x5140, 4)) | (register, 0x5020, 4) | (register, 0x5140, 4) | inferred |
| 156 | 0x6d3d64 | (register, 0x5000, 4) = copy((register, 0x5120, 4)) | (register, 0x5000, 4) | (register, 0x5120, 4) | inferred |
| 157 | 0x6d3d64 | (unique, 0x10000330, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000330, 8) | (register, 0x4000, 8) | inferred |
| 158 | 0x6d3d6c | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x70, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x70, 8) | inferred |
| 159 | 0x6d3d6c | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x174, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x174, 4) | inferred |
| 160 | 0x6d3d6c | (ram, 0xcbb0dc, 2) = indirect((ram, 0xcbb0dc, 2), (const, 0x174, 4)) | (ram, 0xcbb0dc, 2) | (ram, 0xcbb0dc, 2), (const, 0x174, 4) | inferred |
| 161 | 0x6d3d98 | (ram, 0x31a030, 8)((unique, 0x10000328, 8), (register, 0x4008, 8), (register, 0x4010, 4), (register, 0x4020, 8), (register, 0x4028, 4), (VARIABLE, 0x0, 12), (register, 0x5000, 4), (register, 0x4038, 4)) |  | (ram, 0x31a030, 8), (unique, 0x10000328, 8), (register, 0x4008, 8),... | inferred |
| 162 | 0x6d3d98 | (VARIABLE, 0x0, 12) = piece((register, 0x5040, 4), (VARIABLE, 0x10, 8)) | (VARIABLE, 0x0, 12) | (register, 0x5040, 4), (VARIABLE, 0x10, 8) | inferred |
| 163 | 0x6d3d98 | (VARIABLE, 0x10, 8) = piece((register, 0x5020, 4), (register, 0x5000, 4)) | (VARIABLE, 0x10, 8) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 164 | 0x6d3d98 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x188, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x188, 4) | inferred |
| 165 | 0x6d3d98 | (ram, 0xcbb0dc, 2) = indirect((ram, 0xcbb0dc, 2), (const, 0x188, 4)) | (ram, 0xcbb0dc, 2) | (ram, 0xcbb0dc, 2), (const, 0x188, 4) | inferred |
| 166 | 0x6d3d98 | (register, 0x5040, 4) = copy((register, 0x5160, 4)) | (register, 0x5040, 4) | (register, 0x5160, 4) | inferred |
| 167 | 0x6d3d98 | (register, 0x5020, 4) = copy((register, 0x5140, 4)) | (register, 0x5020, 4) | (register, 0x5140, 4) | inferred |
| 168 | 0x6d3d98 | (register, 0x5000, 4) = copy((register, 0x5120, 4)) | (register, 0x5000, 4) | (register, 0x5120, 4) | inferred |
| 169 | 0x6d3d98 | (unique, 0x10000328, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000328, 8) | (register, 0x4000, 8) | inferred |
| 170 | 0x6d3dc8 | (ram, 0x3190c0, 8)((unique, 0x100000de, 8), (register, 0x4000, 8), (unique, 0x22f00, 4)) |  | (ram, 0x3190c0, 8), (unique, 0x100000de, 8), (register, 0x4000, 8),... | inferred |
| 171 | 0x6d3dc8 | return  |  | (const, 0x0, 8) | inferred |
| 172 | 0x6d3dc8 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x1c1, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x1c1, 4) | inferred |
| 173 | 0x6d3dc8 | (ram, 0xcba8e8, 8) = copy((ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8) | inferred |
| 174 | 0x6d3dc8 | (ram, 0xcbb0dc, 2) = indirect((ram, 0xcbb0dc, 2), (const, 0x1c1, 4)) | (ram, 0xcbb0dc, 2) | (ram, 0xcbb0dc, 2), (const, 0x1c1, 4) | inferred |
| 175 | 0x6d3dc8 | (ram, 0xcbb0dc, 2) = copy((ram, 0xcbb0dc, 2)) | (ram, 0xcbb0dc, 2) | (ram, 0xcbb0dc, 2) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 20 | **Edges:** 27

```mermaid
flowchart TD
    BB0["Block 0\n0x6d3b94\n0x6d3be0"]
    BB1["Block 1\n0x6d3be4\n0x6d3bec"]
    BB2["Block 2\n0x6d3bf0\n0x6d3bf8"]
    BB3["Block 3\n0x6d3bfc\n0x6d3c08"]
    BB4["Block 4\n0x6d3c0c\n0x6d3c1c"]
    BB5["Block 5\n0x6d3c20\n0x6d3c38"]
    BB6["Block 6\n0x6d3c38\n0x6d3c38"]
    BB7["Block 7\n0x6d3c38\n0x6d3c44"]
    BB8["Block 8\n0x6d3c44\n0x6d3c44"]
    BB9["Block 9\n0x6d3c44\n0x6d3c78"]
    BB10["Block 10\n0x6d3ca4\n0x6d3cc4"]
    BB11["Block 11\n0x6d3c7c\n0x6d3c90"]
    BB12["Block 12\n0x6d3cc8\n0x6d3d00"]
    BB13["Block 13\n0x6d3d00\n0x6d3d00"]
    BB14["Block 14\n0x6d3d04\n0x6d3d0c"]
    BB15["Block 15\n0x6d3c98\n0x6d3ca0"]
    BB16["Block 16\n0x6d3d10\n0x6d3d20"]
    BB17["Block 17\n0x6d3d68\n0x6d3dc8"]
    BB18["Block 18\n0x6d3d24\n0x6d3d64"]
    BB19["Block 19\n0x6d3ca4\n0x6d3cc4"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB19
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB19
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB19
    BB3 -->|"branch false"| BB11
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB11
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB19
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB16
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB18
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6d3b94 | 0x6d3be0 | 0 | 2 |
| 1 | 0x6d3be4 | 0x6d3bec | 1 | 2 |
| 2 | 0x6d3bf0 | 0x6d3bf8 | 1 | 2 |
| 3 | 0x6d3bfc | 0x6d3c08 | 1 | 2 |
| 4 | 0x6d3c0c | 0x6d3c1c | 1 | 2 |
| 5 | 0x6d3c20 | 0x6d3c38 | 1 | 2 |
| 6 | 0x6d3c38 | 0x6d3c38 | 1 | 1 |
| 7 | 0x6d3c38 | 0x6d3c44 | 2 | 2 |
| 8 | 0x6d3c44 | 0x6d3c44 | 1 | 1 |
| 9 | 0x6d3c44 | 0x6d3c78 | 2 | 2 |
| 10 | 0x6d3ca4 | 0x6d3cc4 | 1 | 0 |
| 11 | 0x6d3c7c | 0x6d3c90 | 3 | 2 |
| 12 | 0x6d3cc8 | 0x6d3d00 | 1 | 1 |
| 13 | 0x6d3d00 | 0x6d3d00 | 2 | 2 |
| 14 | 0x6d3d04 | 0x6d3d0c | 1 | 1 |
| 15 | 0x6d3c98 | 0x6d3ca0 | 1 | 1 |
| 16 | 0x6d3d10 | 0x6d3d20 | 2 | 2 |
| 17 | 0x6d3d68 | 0x6d3dc8 | 1 | 0 |
| 18 | 0x6d3d24 | 0x6d3d64 | 1 | 0 |
| 19 | 0x6d3ca4 | 0x6d3cc4 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 15 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x6d3b94\n0x6d3be3"]
    BB1["Block 1\n0x6d3be4\n0x6d3bef"]
    BB2["Block 2\n0x6d3bf0\n0x6d3bfb"]
    BB3["Block 3\n0x6d3bfc\n0x6d3c0b"]
    BB4["Block 4\n0x6d3c0c\n0x6d3c1f"]
    BB5["Block 5\n0x6d3c20\n0x6d3c7b"]
    BB6["Block 6\n0x6d3c7c\n0x6d3c93"]
    BB7["Block 7\n0x6d3c94\n0x6d3c97"]
    BB8["Block 8\n0x6d3c98\n0x6d3ca3"]
    BB9["Block 9\n0x6d3ca4\n0x6d3cc7"]
    BB10["Block 10\n0x6d3cc8\n0x6d3d03"]
    BB11["Block 11\n0x6d3d04\n0x6d3d0f"]
    BB12["Block 12\n0x6d3d10\n0x6d3d23"]
    BB13["Block 13\n0x6d3d24\n0x6d3d67"]
    BB14["Block 14\n0x6d3d68\n0x6d3dcb"]
    BB0 -->|"CONDITIONAL JUMP"| BB9
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB9
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB9
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB9
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB10
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB11
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB12
    BB10 -->|"CONDITIONAL JUMP"| BB8
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6d3b94 | 0x6d3be3 | 20 |
| 1 | 0x6d3be4 | 0x6d3bef | 3 |
| 2 | 0x6d3bf0 | 0x6d3bfb | 3 |
| 3 | 0x6d3bfc | 0x6d3c0b | 4 |
| 4 | 0x6d3c0c | 0x6d3c1f | 5 |
| 5 | 0x6d3c20 | 0x6d3c7b | 23 |
| 6 | 0x6d3c7c | 0x6d3c93 | 6 |
| 7 | 0x6d3c94 | 0x6d3c97 | 1 |
| 8 | 0x6d3c98 | 0x6d3ca3 | 3 |
| 9 | 0x6d3ca4 | 0x6d3cc7 | 9 |
| 10 | 0x6d3cc8 | 0x6d3d03 | 15 |
| 11 | 0x6d3d04 | 0x6d3d0f | 3 |
| 12 | 0x6d3d10 | 0x6d3d23 | 5 |
| 13 | 0x6d3d24 | 0x6d3d67 | 17 |
| 14 | 0x6d3d68 | 0x6d3dcb | 25 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 11 | 12 |
| 11 | 13 |
| 13 | 14 |
| 13 | 15 |
| 13 | 16 |
| 16 | 17 |
| 16 | 18 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | idString | char * |
| parameter | pPed | CPed * |
| parameter | armId | typedef int32 sdword |
| parameter | offsetBoneTag | typedef int32 sdword |
| parameter | pEntity | CEntity * |
| parameter | speed | float |
| parameter | pOffsetPos | RwV3d * |
| parameter | cullDist | float |
| parameter | blendTime | typedef int32 sdword |
| parameter | this | IKChainManager_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x326350, 8) |
| call_arg | callee: (ram, 0x324f50, 8) |
| call_arg | callee: (ram, 0x31d590, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x319030, 8) |
| call_arg | callee: (ram, 0x31dab0, 8) |
| call_arg | callee: (ram, 0x31d590, 8) |
| call_arg | callee: (ram, 0x320c60, 8) |
| call_arg | callee: (ram, 0x323230, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x31a030, 8) |
| call_arg | callee: (ram, 0x3190c0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    PointArm["PointArm"]
    PointArm_caller["PointArm"]
    PointArm_caller --> PointArm
    IsAlive_callee["IsAlive"]
    PointArm -->|"call"| IsAlive_callee
    GetIsOnScreen_callee["GetIsOnScreen"]
    PointArm -->|"call"| GetIsOnScreen_callee
    GetTaskSecondary_callee["GetTaskSecondary"]
    PointArm -->|"call"| GetTaskSecondary_callee
    operator_new_callee["operator_new"]
    PointArm -->|"call"| operator_new_callee
    CTaskSimpleIKManager_callee["CTaskSimpleIKManager"]
    PointArm -->|"call"| CTaskSimpleIKManager_callee
    SetTaskSecondary_callee["SetTaskSecondary"]
    PointArm -->|"call"| SetTaskSecondary_callee
    GetTaskSecondary_callee["GetTaskSecondary"]
    PointArm -->|"call"| GetTaskSecondary_callee
    GetTaskAtSlot_callee["GetTaskAtSlot"]
    PointArm -->|"call"| GetTaskAtSlot_callee
    UpdatePointArmInfo_callee["UpdatePointArmInfo"]
    PointArm -->|"call"| UpdatePointArmInfo_callee
    operator_new_callee["operator_new"]
    PointArm -->|"call"| operator_new_callee
    CTaskSimpleIKPointArm_callee["CTaskSimpleIKPointArm"]
    PointArm -->|"call"| CTaskSimpleIKPointArm_callee
    AddIKChainTask_callee["AddIKChainTask"]
    PointArm -->|"call"| AddIKChainTask_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `PointArm` | `IKChainManager_c` | `0x32fa80` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsAlive` | `CPed` | `0x326350` | `0x6d3be8` | No | Yes | IsAlive |
| `GetIsOnScreen` | `CEntity` | `0x324f50` | `0x6d3bf4` | No | Yes | GetIsOnScreen |
| `GetTaskSecondary` | `CTaskManager` | `0x31d590` | `0x6d3c88` | No | Yes | GetTaskSecondary |
| `operator_new` | `CTask` | `0x32c460` | `0x6d3cd0` | No | Yes | operator_new |
| `CTaskSimpleIKManager` | `CTaskSimpleIKManager` | `0x319030` | `0x6d3cd8` | No | Yes | CTaskSimpleIKManager |
| `SetTaskSecondary` | `CTaskManager` | `0x31dab0` | `0x6d3ce8` | No | Yes | SetTaskSecondary |
| `GetTaskSecondary` | `CTaskManager` | `0x31d590` | `0x6d3cf8` | No | Yes | GetTaskSecondary |
| `GetTaskAtSlot` | `CTaskSimpleIKManager` | `0x320c60` | `0x6d3d1c` | No | Yes | GetTaskAtSlot |
| `UpdatePointArmInfo` | `CTaskSimpleIKPointArm` | `0x323230` | `0x6d3d64` | No | Yes | UpdatePointArmInfo |
| `operator_new` | `CTask` | `0x32c460` | `0x6d3d6c` | No | Yes | operator_new |
| `CTaskSimpleIKPointArm` | `CTaskSimpleIKPointArm` | `0x31a030` | `0x6d3d98` | No | Yes | CTaskSimpleIKPointArm |
| `AddIKChainTask` | `CTaskSimpleIKManager` | `0x3190c0` | `0x6d3dc8` | No | Yes | AddIKChainTask |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x948df0` | — | — | DATA | No | Yes |
| `0x32fa8c` | IKChainManager_c::PointArm | IKChainManager_c | COMPUTED_CALL | Yes | Yes |
| `0x87e770` | — | — | INDIRECTION | No | Yes |
| `0x8e9670` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffff80` | — | IKChainManager_c::PointArm | IKChainManager_c | WRITE | Yes | Yes |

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

