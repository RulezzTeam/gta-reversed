# Function: `ControlSubTask`

> **Qualified Name:** `CTaskComplexGoPickUpEntity::ControlSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x760670` |
| **Signature** | `CTask * ControlSubTask(CTaskComplexGoPickUpEntity * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexGoPickUpEntity` |
| **Class** | `CTaskComplexGoPickUpEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 164 |
| **Body Range** | `0x760670` .. `0x7608ff` |

## Function Metadata

**Comment:**

TaskSecondary.cpp:1557
DWARF DIE: 10685a2
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * ControlSubTask(CTaskComplexGoPickUpEntity * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x760670
 * Qualified namespace: CTaskComplexGoPickUpEntity
 * Class / struct (namespace): CTaskComplexGoPickUpEntity
 * Signature: CTask * ControlSubTask(CTaskComplexGoPickUpEntity * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: GetAnimBlockName @ 0x32bf40 | CAnimManager
 * CALLEE: GetAnimationBlock @ 0x329840 | CAnimManager
 * CALLEE: AddAnimBlockRef @ 0x31cba0 | CAnimManager
 * CALLEE: GetPadFromPlayer @ 0x3285a0 | CPlayerPed
 * CALLEE: GetPedWalkLeftRight @ 0x321a40 | CPad
 * CALLEE: GetPedWalkUpDown @ 0x31fc20 | CPad
 * CALLEE: atan2f @ 0x31c930 | <EXTERNAL>
 * CALLEE: GetRadianAngleBetweenPoints @ 0x328de0 | CGeneral
 * CALLEE: RequestModel @ 0x322000 | CStreaming
 * CALLEE: JumpJustDown @ 0x31eeb0 | CPad
 * CALLEE: SprintJustDown @ 0x320180 | CPad
 * TYPE: float | float
 * TYPE: CPed * | CPed
 * TYPE: char * | char
 * TYPE: CPad * | CPad
 * TYPE: int | int
 * TYPE: CTask * | CTask
 * TYPE: CAnimBlock * | CAnimBlock
 * TYPE: CMatrix * | CMatrix
 * TYPE: CTaskComplexGoPickUpEntity * | CTaskComplexGoPickUpEntity
 * TYPE: bool | bool
 * TYPE: typedef int16 sword | typedef int16 sword
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: AssocGroupId | AssocGroupId
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskSecondary.cpp:1557
   DWARF DIE: 10685a2
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * ControlSubTask(CTaskComplexGoPickUpEntity * this, CPed * pPed)
    */

CTask * __thiscall
CTaskComplexGoPickUpEntity::ControlSubTask(CTaskComplexGoPickUpEntity *this,CPed *pPed)

{
  CSimpleTransform *pCVar1;
  AssocGroupId groupId;
  bool bVar2;
  int16 iVar3;
  int iVar4;
  CTask *pCVar5;
  char *pName;
  CPad *this_00;
  CAnimBlock *pCVar6;
  CMatrix *pCVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fY2;
  float fVar11;
  
  groupId = this->m_nAnimGroup;
  if ((groupId == ANIM_STD_PED) || (this->m_bAnimsReferenced != false)) {
    pCVar5 = (this->super_CTaskComplex).m_pSubTask;
  }
  else {
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: CAnimBlock * pAnimBlock@[???]
                       Unresolved local var: int32 blockIndex@[???]
                       Begin: inline CAnimBlendAssocGroup * GetAnimBlendAssoc(AssocGroupId groupId)
                        */
                    /* Begin: inline CAnimBlock * GetAnimBlock(CAnimBlendAssocGroup * this) */
    pCVar6 = CAnimManager::ms_aAnimAssocGroups[groupId].m_pAnimBlock;
    if (pCVar6 == (CAnimBlock *)0x0) {
      pName = CAnimManager::GetAnimBlockName(groupId);
      pCVar6 = CAnimManager::GetAnimationBlock(pName);
    }
    iVar4 = (int)((ulong)(pCVar6 + -0x65391) >> 5);
    if (pCVar6->m_loaded == false) {
                    /* Begin: inline void RequestAnimations(int32 index, int32 flags) */
      CStreaming::RequestModel(iVar4 + 0x63e7,8);
      pCVar5 = (this->super_CTaskComplex).m_pSubTask;
    }
    else {
      CAnimManager::AddAnimBlockRef(iVar4);
      this->m_bAnimsReferenced = true;
      pCVar5 = (this->super_CTaskComplex).m_pSubTask;
    }
  }
  if (pCVar5 == (CTask *)0x0) goto LAB_0076086c;
  iVar4 = (*pCVar5->_vptr_CTask[5])();
  if (iVar4 == 0x134) {
    pCVar5 = (this->super_CTaskComplex).m_pSubTask;
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
    if (((pCVar5[5]._vptr_CTask != (_func_int **)0x0) || (*(char *)&pCVar5[4].m_pParent != '\0')) ||
       (CTimer::m_snTimeInMilliseconds <= MAX_PICKUP_TIME + this->m_nStartTime)) goto LAB_0076086c;
    goto LAB_007606f0;
  }
  if (iVar4 != 0x387) goto LAB_0076086c;
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
  if (CTimer::m_snTimeInMilliseconds <= MAX_GOTO_TIME + this->m_nStartTime) {
    if (pPed->m_pPlayerData == (CPlayerPedData *)0x0) goto LAB_0076086c;
                    /* Begin: lexical_block_3 - Disjoint
                       Unresolved local var: CTaskComplexGoToPointAndStandStill * pTaskGoTo@[???]
                       Unresolved local var: CPad * pPad@[???] */
    pCVar5 = (this->super_CTaskComplex).m_pSubTask;
    this_00 = CPlayerPed::GetPadFromPlayer((CPlayerPed *)pPed);
    if (this_00 == (CPad *)0x0) goto LAB_0076086c;
                    /* Begin: lexical_block_3_0 - Disjoint
                       Unresolved local var: float fTargetHeading@[???]
                       Unresolved local var: float fInputDirn@[???]
                       Unresolved local var: float fInputMag@[???]
                       Unresolved local var: CVector2D vecStick@[???] */
    iVar3 = CPad::GetPedWalkLeftRight(this_00);
    fVar11 = (float)(int)iVar3;
    iVar3 = CPad::GetPedWalkUpDown(this_00);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar7 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    pCVar1 = &(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
    if (pCVar7 != (CMatrix *)0x0) {
      pCVar1 = (CSimpleTransform *)&pCVar7->tx;
    }
    fY2 = (float)(int)iVar3;
                    /* Begin: inline float ATan2(float y, float x) */
    fVar8 = atan2f(-(*(float *)((long)&pCVar5[1].m_pParent + 4) -
                    (pCVar1->m_translate).super_RwV3d.x),
                   *(float *)&pCVar5[2]._vptr_CTask - (pCVar1->m_translate).super_RwV3d.y);
    fVar9 = CGeneral::GetRadianAngleBetweenPoints(0.0,0.0,-fVar11,fY2);
    fVar9 = fVar9 - TheCamera.Orientation;
    if (fVar9 <= fVar8 + 3.1415927) {
      if (fVar9 < fVar8 + -3.1415927) {
        fVar10 = 6.2831855;
        goto LAB_007608a4;
      }
    }
    else {
      fVar10 = -6.2831855;
LAB_007608a4:
      fVar9 = fVar9 + fVar10;
    }
    bVar2 = CPad::JumpJustDown(this_00);
                    /* Begin: inline float Magnitude(CVector2D * this) */
    if (((!bVar2) && (bVar2 = CPad::SprintJustDown(this_00), !bVar2)) &&
       ((SQRT(fY2 * fY2 + fVar11 * fVar11) * 0.0078125 <= 0.75 || (ABS(fVar9 - fVar8) <= 0.7853982))
       )) {
LAB_0076086c:
      return (this->super_CTaskComplex).m_pSubTask;
    }
  }
  pCVar5 = (this->super_CTaskComplex).m_pSubTask;
LAB_007606f0:
  (*pCVar5->_vptr_CTask[7])(pCVar5,pPed,1,0);
  return (CTask *)0x0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x76068c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x76068c` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 2 | `0x76068c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x760694` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 4 | `0x760694` | **CBRANCH** | `` | `(ram, 0x7606a0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 5 | `0x760698` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 6 | `0x760698` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x76069c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 8 | `0x76069c` | **CBRANCH** | `` | `(ram, 0x760710, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 9 | `0x7606a0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 10 | `0x7606a0` | **PTRSUB** | `(unique, 0x100000e0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x7606a0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000e0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x7606a8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000f8, 8)` | Load value from memory address |
| 13 | `0x7606a8` | **PTRSUB** | `(unique, 0x100000f8, 8)` | `(unique, 0x100002c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x7606ac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 15 | `0x7606ac` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x7606b0` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 17 | `0x7606b0` | **INDIRECT** | `(ram, 0x98cec4, 4)` | `(unique, 0x100002d1, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x7606b0` | **INDIRECT** | `(ram, 0x98cec8, 4)` | `(unique, 0x100002d5, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x7606b0` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(unique, 0x100002d9, 8), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x7606b0` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(unique, 0x100002e1, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x7606b0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(unique, 0x100002e5, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x7606b4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x134, 4)` | Integer equality comparison (==) |
| 23 | `0x7606b8` | **CBRANCH** | `` | `(ram, 0x760764, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 24 | `0x7606bc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x387, 4)` | Integer inequality comparison (!=) |
| 25 | `0x7606c0` | **CBRANCH** | `` | `(ram, 0x76086c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 26 | `0x7606d0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 27 | `0x7606d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x7606e0` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(ram, 0x98cec4, 4), (unique, 0x48f00, 4)` | Integer addition |
| 29 | `0x7606e8` | **INT_LESSEQUAL** | `(unique, 0x2000, 1)` | `(ram, 0xcdc558, 4), (unique, 0x23d00, 4)` | Unsigned integer less-than-or-equal (<=) |
| 30 | `0x7606e8` | **CBRANCH** | `` | `(ram, 0x7607a4, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 31 | `0x7606ec` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 32 | `0x7606ec` | **MULTIEQUAL** | `(ram, 0x98cec4, 4)` | `(ram, 0x98cec4, 4), (ram, 0x98cec4, 4), (ram, 0x98cec4, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x7606ec` | **MULTIEQUAL** | `(ram, 0x98cec8, 4)` | `(ram, 0x98cec8, 4), (ram, 0x98cec8, 4), (ram, 0x98cec8, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x7606ec` | **MULTIEQUAL** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (ram, 0xca88a8, 8), (ram, 0xca88a8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x7606ec` | **MULTIEQUAL** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x7606ec` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x7606ec` | **PTRSUB** | `(unique, 0x10000108, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x7606ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000108, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x7606f0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000120, 8)` | Load value from memory address |
| 40 | `0x7606f0` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x7606f0` | **MULTIEQUAL** | `(ram, 0x98cec4, 4)` | `(ram, 0x98cec4, 4), (ram, 0x98cec4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x7606f0` | **MULTIEQUAL** | `(ram, 0x98cec8, 4)` | `(ram, 0x98cec8, 4), (ram, 0x98cec8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x7606f0` | **MULTIEQUAL** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (ram, 0xca88a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x7606f0` | **MULTIEQUAL** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x7606f0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x7606f0` | **PTRSUB** | `(unique, 0x10000120, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x760700` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 48 | `0x760700` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 49 | `0x760704` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 50 | `0x760704` | **INDIRECT** | `(ram, 0x98cec4, 4)` | `(ram, 0x98cec4, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x760704` | **INDIRECT** | `(ram, 0x98cec8, 4)` | `(ram, 0x98cec8, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x760704` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x760704` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x760704` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x760720` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000130, 8)` | Load value from memory address |
| 56 | `0x760720` | **PTRADD** | `(unique, 0xe300, 8)` | `(ram, 0xca88a8, 8), (register, 0x4000, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 57 | `0x760720` | **PTRSUB** | `(unique, 0x10000130, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x760724` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 59 | `0x760724` | **CBRANCH** | `` | `(ram, 0x760734, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 60 | `0x760728` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32bf40, 8), (unique, 0x48f00, 4)` | Direct function call |
| 61 | `0x760728` | **INDIRECT** | `(ram, 0x98cec4, 4)` | `(ram, 0x98cec4, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x760728` | **INDIRECT** | `(ram, 0x98cec8, 4)` | `(ram, 0x98cec8, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x760728` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x760728` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x760728` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x76072c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x329840, 8), (register, 0x4000, 8)` | Direct function call |
| 67 | `0x76072c` | **INDIRECT** | `(ram, 0x98cec4, 4)` | `(ram, 0x98cec4, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x76072c` | **INDIRECT** | `(ram, 0x98cec8, 4)` | `(ram, 0x98cec8, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x76072c` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x76072c` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x76072c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x760734` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x760734` | **MULTIEQUAL** | `(ram, 0x98cec4, 4)` | `(ram, 0x98cec4, 4), (ram, 0x98cec4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x760734` | **MULTIEQUAL** | `(ram, 0x98cec8, 4)` | `(ram, 0x98cec8, 4), (ram, 0x98cec8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x760734` | **MULTIEQUAL** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (ram, 0xca88a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x760734` | **MULTIEQUAL** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x760734` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x760738` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 79 | `0x760738` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x760740` | **PTRADD** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffff9ac6f, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 81 | `0x760744` | **INT_RIGHT** | `(register, 0x4000, 8)` | `(unique, 0x10000324, 8), (const, 0x5, 8)` | Unsigned (logical) right bit shift |
| 82 | `0x760744` | **CAST** | `(unique, 0x10000324, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 83 | `0x760748` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 84 | `0x760748` | **CBRANCH** | `` | `(ram, 0x760854, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 85 | `0x760748` | **SUBPIECE** | `(register, 0x4000, 4)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 86 | `0x76074c` | **CALL** | `` | `(ram, 0x31cba0, 8), (register, 0x4000, 4)` | Direct function call |
| 87 | `0x76074c` | **INDIRECT** | `(ram, 0x98cec4, 4)` | `(ram, 0x98cec4, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x76074c` | **INDIRECT** | `(ram, 0x98cec8, 4)` | `(ram, 0x98cec8, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x76074c` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x76074c` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x76074c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x760754` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 93 | `0x760754` | **INDIRECT** | `(ram, 0x98cec4, 4)` | `(ram, 0x98cec4, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x760754` | **INDIRECT** | `(ram, 0x98cec8, 4)` | `(ram, 0x98cec8, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x760754` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x230, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x760754` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x760754` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x760754` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x760758` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 100 | `0x760758` | **PTRSUB** | `(unique, 0x10000150, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x760758` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000150, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x760764` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 103 | `0x760764` | **PTRSUB** | `(unique, 0x10000168, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x760764` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000168, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x760768` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000188, 8)` | Load value from memory address |
| 106 | `0x760768` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x5, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 107 | `0x760768` | **PTRSUB** | `(unique, 0x10000188, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x76076c` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 109 | `0x76076c` | **CBRANCH** | `` | `(ram, 0x76086c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 110 | `0x760770` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x1000032c, 8)` | Load value from memory address |
| 111 | `0x760770` | **PTRADD** | `(unique, 0x10000190, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 112 | `0x760770` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000190, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x760770` | **CAST** | `(unique, 0x1000032c, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 114 | `0x760774` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 115 | `0x760774` | **CBRANCH** | `` | `(ram, 0x76086c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 116 | `0x760784` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 117 | `0x760784` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x760794` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(ram, 0x98cec8, 4), (unique, 0x48f00, 4)` | Integer addition |
| 119 | `0x76079c` | **INT_LESSEQUAL** | `(unique, 0x1d00, 1)` | `(ram, 0xcdc558, 4), (unique, 0x23d00, 4)` | Unsigned integer less-than-or-equal (<=) |
| 120 | `0x76079c` | **CBRANCH** | `` | `(ram, 0x7606f0, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 121 | `0x7607a4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 122 | `0x7607a4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x7607a8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 124 | `0x7607a8` | **CBRANCH** | `` | `(ram, 0x76086c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 125 | `0x7607ac` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 126 | `0x7607ac` | **PTRSUB** | `(unique, 0x100001b0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x7607ac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001b0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x7607b4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3285a0, 8), (unique, 0x10000334, 8)` | Direct function call |
| 129 | `0x7607b4` | **INDIRECT** | `(ram, 0x98cec4, 4)` | `(ram, 0x98cec4, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x7607b4` | **INDIRECT** | `(ram, 0x98cec8, 4)` | `(ram, 0x98cec8, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x7607b4` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x7607b4` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x7607b4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x7607b4` | **CAST** | `(unique, 0x10000334, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 135 | `0x7607bc` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 136 | `0x7607bc` | **CBRANCH** | `` | `(ram, 0x76086c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 137 | `0x7607c4` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x321a40, 8), (register, 0x4000, 8)` | Direct function call |
| 138 | `0x7607c4` | **INDIRECT** | `(ram, 0x98cec4, 4)` | `(ram, 0x98cec4, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x7607c4` | **INDIRECT** | `(ram, 0x98cec8, 4)` | `(ram, 0x98cec8, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x7607c4` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x7607c4` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x7607c4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x7607c8` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(register, 0x4000, 2)` | Sign-extend integer to a larger bit-width |
| 144 | `0x7607d0` | **INT2FLOAT** | `(register, 0x5140, 4)` | `(unique, 0x7cb00, 4)` | P-code operation |
| 145 | `0x7607d4` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x31fc20, 8), (register, 0x4000, 8)` | Direct function call |
| 146 | `0x7607d4` | **INDIRECT** | `(ram, 0x98cec4, 4)` | `(ram, 0x98cec4, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x7607d4` | **INDIRECT** | `(ram, 0x98cec8, 4)` | `(ram, 0x98cec8, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x7607d4` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x7607d4` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x7607d4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x7607d8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 152 | `0x7607d8` | **PTRSUB** | `(unique, 0x100001c8, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x7607d8` | **PTRSUB** | `(unique, 0x100001d8, 8)` | `(unique, 0x100001c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x7607d8` | **PTRSUB** | `(unique, 0x100001e8, 8)` | `(unique, 0x100001d8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x7607d8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001e8, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x7607dc` | **PTRSUB** | `(unique, 0x10000200, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x7607dc` | **PTRSUB** | `(unique, 0x10000210, 8)` | `(unique, 0x10000200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x7607dc` | **PTRSUB** | `(unique, 0x10000220, 8)` | `(unique, 0x10000210, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x7607dc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000220, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x7607e0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 161 | `0x7607e0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1000034c, 8)` | Load value from memory address |
| 162 | `0x7607e0` | **PTRADD** | `(unique, 0x10000238, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 163 | `0x7607e0` | **PTRSUB** | `(unique, 0x10000240, 8)` | `(unique, 0x10000238, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x7607e0` | **INT_ADD** | `(unique, 0x10000344, 8)` | `(unique, 0x1000033c, 8), (const, 0x4, 8)` | Integer addition |
| 165 | `0x7607e0` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(register, 0x40b0, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 166 | `0x7607e0` | **PTRSUB** | `(unique, 0x10000258, 8)` | `(unique, 0x1a2300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x7607e0` | **CAST** | `(unique, 0x1000033c, 8)` | `(unique, 0x10000240, 8)` | Type cast without changing bit representation |
| 168 | `0x7607e0` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x10000344, 8)` | Type cast without changing bit representation |
| 169 | `0x7607e0` | **CAST** | `(unique, 0x1000034c, 8)` | `(unique, 0x10000258, 8)` | Type cast without changing bit representation |
| 170 | `0x7607e4` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(register, 0x4000, 2)` | Sign-extend integer to a larger bit-width |
| 171 | `0x7607e8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x7607ec` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 173 | `0x7607f0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 174 | `0x7607f0` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000314, 8), (unique, 0x1000031c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 175 | `0x7607f0` | **COPY** | `(unique, 0x10000314, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 176 | `0x7607f0` | **COPY** | `(unique, 0x1000031c, 8)` | `(unique, 0x10000354, 8)` | Direct copy/assignment of a value |
| 177 | `0x7607f0` | **CAST** | `(unique, 0x10000354, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 178 | `0x7607f4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000306, 8)` | Load value from memory address |
| 179 | `0x7607f4` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 180 | `0x7607f4` | **PTRSUB** | `(unique, 0x10000268, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x7607f4` | **PTRSUB** | `(unique, 0x10000270, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x7607f4` | **PTRSUB** | `(unique, 0x10000280, 8)` | `(unique, 0x10000270, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x7607f4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000280, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x7607f4` | **PTRSUB** | `(unique, 0x100002fc, 8)` | `(unique, 0x10000268, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x7607f4` | **PTRSUB** | `(unique, 0x10000306, 8)` | `(unique, 0x100002fc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x7607f8` | **INT2FLOAT** | `(register, 0x5120, 4)` | `(unique, 0x7cb00, 4)` | P-code operation |
| 187 | `0x7607fc` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 188 | `0x760800` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 189 | `0x760804` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 190 | `0x760808` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0x5020, 4)` | Direct function call |
| 191 | `0x760808` | **INDIRECT** | `(ram, 0x98cec4, 4)` | `(ram, 0x98cec4, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x760808` | **INDIRECT** | `(ram, 0x98cec8, 4)` | `(ram, 0x98cec8, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x760808` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x760808` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x760808` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x760810` | **FLOAT_NEG** | `(register, 0x5040, 4)` | `(register, 0x5140, 4)` | Floating-point negation (unary minus) |
| 197 | `0x760820` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x328de0, 8), (const, 0x0, 4), (const, 0x0, 4), (register, 0x50...` | Direct function call |
| 198 | `0x760820` | **INDIRECT** | `(ram, 0x98cec4, 4)` | `(ram, 0x98cec4, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x760820` | **INDIRECT** | `(ram, 0x98cec8, 4)` | `(ram, 0x98cec8, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x760820` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x760820` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x760820` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x760838` | **FLOAT_SUB** | `(register, 0x5160, 4)` | `(register, 0x5000, 4), (ram, 0xcbaa24, 4)` | Floating-point subtraction |
| 204 | `0x76083c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x40490fdb, 4)` | Floating-point addition |
| 205 | `0x760844` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5160, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 206 | `0x760844` | **CBRANCH** | `` | `(ram, 0x760888, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 207 | `0x76084c` | **COPY** | `(register, 0x5000, 4)` | `(const, 0xc0c90fdb, 4)` | Direct copy/assignment of a value |
| 208 | `0x760850` | **BRANCH** | `` | `(ram, 0x7608a4, 1)` | Unconditional jump to target address |
| 209 | `0x760858` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4000, 4), (const, 0x63e7, 4)` | Integer addition |
| 210 | `0x760860` | **CALL** | `` | `(ram, 0x322000, 8), (unique, 0x23d00, 4), (const, 0x8, 4)` | Direct function call |
| 211 | `0x760860` | **INDIRECT** | `(ram, 0x98cec4, 4)` | `(ram, 0x98cec4, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x760860` | **INDIRECT** | `(ram, 0x98cec8, 4)` | `(ram, 0x98cec8, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x760860` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x760860` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x760860` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x760864` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 217 | `0x760864` | **PTRSUB** | `(unique, 0x10000298, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 218 | `0x760864` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000298, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x760868` | **INT_EQUAL** | `(unique, 0x100002d0, 1)` | `(unique, 0x100002c8, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 220 | `0x760868` | **CBRANCH** | `` | `(ram, 0x7606a8, 1), (unique, 0x100002d0, 1)` | Conditional branch based on boolean condition |
| 221 | `0x760868` | **MULTIEQUAL** | `(unique, 0x100002c8, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 222 | `0x760868` | **MULTIEQUAL** | `(unique, 0x100002d1, 4)` | `(ram, 0x98cec4, 4), (ram, 0x98cec4, 4), (ram, 0x98cec4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 223 | `0x760868` | **MULTIEQUAL** | `(unique, 0x100002d5, 4)` | `(ram, 0x98cec8, 4), (ram, 0x98cec8, 4), (ram, 0x98cec8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 224 | `0x760868` | **MULTIEQUAL** | `(unique, 0x100002d9, 8)` | `(ram, 0xca88a8, 8), (ram, 0xca88a8, 8), (ram, 0xca88a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 225 | `0x760868` | **MULTIEQUAL** | `(unique, 0x100002e1, 4)` | `(ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 226 | `0x760868` | **MULTIEQUAL** | `(unique, 0x100002e5, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 227 | `0x76086c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 228 | `0x76086c` | **MULTIEQUAL** | `(ram, 0x98cec4, 4)` | `(unique, 0x100002d1, 4), (ram, 0x98cec4, 4), (ram, 0x98cec4, 4), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 229 | `0x76086c` | **MULTIEQUAL** | `(ram, 0x98cec8, 4)` | `(unique, 0x100002d5, 4), (ram, 0x98cec8, 4), (ram, 0x98cec8, 4), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 230 | `0x76086c` | **MULTIEQUAL** | `(ram, 0xca88a8, 8)` | `(unique, 0x100002d9, 8), (ram, 0xca88a8, 8), (ram, 0xca88a8, 8), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 231 | `0x76086c` | **MULTIEQUAL** | `(ram, 0xcbaa24, 4)` | `(unique, 0x100002e1, 4), (ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 232 | `0x76086c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(unique, 0x100002e5, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 233 | `0x76086c` | **PTRSUB** | `(unique, 0x100002b0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x76086c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002b0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x760870` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 236 | `0x760870` | **COPY** | `(ram, 0x98cec4, 4)` | `(ram, 0x98cec4, 4)` | Direct copy/assignment of a value |
| 237 | `0x760870` | **COPY** | `(ram, 0x98cec8, 4)` | `(ram, 0x98cec8, 4)` | Direct copy/assignment of a value |
| 238 | `0x760870` | **COPY** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8)` | Direct copy/assignment of a value |
| 239 | `0x760870` | **COPY** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4)` | Direct copy/assignment of a value |
| 240 | `0x760870` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 241 | `0x760870` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 242 | `0x760884` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 243 | `0x760884` | **COPY** | `(ram, 0x98cec4, 4)` | `(ram, 0x98cec4, 4)` | Direct copy/assignment of a value |
| 244 | `0x760884` | **COPY** | `(ram, 0x98cec8, 4)` | `(ram, 0x98cec8, 4)` | Direct copy/assignment of a value |
| 245 | `0x760884` | **COPY** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8)` | Direct copy/assignment of a value |
| 246 | `0x760884` | **COPY** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4)` | Direct copy/assignment of a value |
| 247 | `0x760884` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 248 | `0x760884` | **COPY** | `(ram, 0x98cec4, 4)` | `(ram, 0x98cec4, 4)` | Direct copy/assignment of a value |
| 249 | `0x760884` | **COPY** | `(ram, 0x98cec8, 4)` | `(ram, 0x98cec8, 4)` | Direct copy/assignment of a value |
| 250 | `0x760884` | **COPY** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8)` | Direct copy/assignment of a value |
| 251 | `0x760884` | **COPY** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4)` | Direct copy/assignment of a value |
| 252 | `0x760884` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 253 | `0x760884` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 254 | `0x760890` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xc0490fdb, 4)` | Floating-point addition |
| 255 | `0x760894` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5160, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 256 | `0x760898` | **CBRANCH** | `` | `(ram, 0x7608a8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 257 | `0x7608a0` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x40c90fdb, 4)` | Direct copy/assignment of a value |
| 258 | `0x7608a4` | **FLOAT_ADD** | `(register, 0x5160, 4)` | `(register, 0x5160, 4), (register, 0x5000, 4)` | Floating-point addition |
| 259 | `0x7608a4` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 260 | `0x7608a8` | **MULTIEQUAL** | `(register, 0x5160, 4)` | `(register, 0x5160, 4), (register, 0x5160, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 261 | `0x7608ac` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31eeb0, 8), (register, 0x4000, 8)` | Direct function call |
| 262 | `0x7608ac` | **INDIRECT** | `(ram, 0x98cec4, 4)` | `(ram, 0x98cec4, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x7608ac` | **INDIRECT** | `(ram, 0x98cec8, 4)` | `(ram, 0x98cec8, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x7608ac` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x7608ac` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x7608ac` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x7608b0` | **CBRANCH** | `` | `(ram, 0x7606ec, 1), (unique, 0x10000310, 1)` | Conditional branch based on boolean condition |
| 268 | `0x7608b0` | **BOOL_NEGATE** | `(unique, 0x10000310, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 269 | `0x7608b8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x320180, 8), (register, 0x4000, 8)` | Direct function call |
| 270 | `0x7608b8` | **INDIRECT** | `(ram, 0x98cec4, 4)` | `(ram, 0x98cec4, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x7608b8` | **INDIRECT** | `(ram, 0x98cec8, 4)` | `(ram, 0x98cec8, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x7608b8` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x7608b8` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x7608b8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x7608bc` | **CBRANCH** | `` | `(ram, 0x7606ec, 1), (unique, 0x10000311, 1)` | Conditional branch based on boolean condition |
| 276 | `0x7608bc` | **BOOL_NEGATE** | `(unique, 0x10000311, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 277 | `0x7608c8` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4)` | Floating-point multiplication |
| 278 | `0x7608cc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5140, 4), (register, 0x5140, 4)` | Floating-point multiplication |
| 279 | `0x7608cc` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 280 | `0x7608d0` | **FLOAT_SQRT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point square root |
| 281 | `0x7608d4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0x3c000000, 4)` | Floating-point multiplication |
| 282 | `0x7608e0` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0x3f400000, 4)` | Floating-point less-than-or-equal |
| 283 | `0x7608e0` | **CBRANCH** | `` | `(ram, 0x76086c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 284 | `0x7608ec` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5160, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 285 | `0x7608f0` | **FLOAT_ABS** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point absolute value |
| 286 | `0x7608f8` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5020, 4), (const, 0x3f490fdb, 4)` | Floating-point less-than-or-equal |
| 287 | `0x7608f8` | **CBRANCH** | `` | `(ram, 0x7606ec, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_ADD | Integer addition |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |
| INT_RIGHT | Unsigned (logical) right bit shift |
| CAST | Type cast without changing bit representation |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| STORE | Store value to memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT2FLOAT | P-code operation |
| COPY | Direct copy/assignment of a value |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_NEG | Floating-point negation (unary minus) |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |
| FLOAT_LESS | Floating-point less-than |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_ABS | Floating-point absolute value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar11 | (register, 0x5140, 4) | ? | — | 187 | 380 | 193 |
| pPed | (register, 0x4008, 8) | ? | — | 124 | 2398 | 2274 |
| fVar10 | (register, 0x5000, 4) | ? | — | 347 | 1257 | 910 |
| fVar10 | (register, 0x5000, 4) | ? | — | 341 | 1257 | 916 |
| fVar10 | (register, 0x5000, 4) | ? | — | 476 | 1257 | 781 |
| fY2 | (register, 0x5120, 4) | ? | — | 251 | 375 | 124 |
| pName | (register, 0x4000, 8) | ? | — | 541 | 543 | 2 |
| this_00 | (register, 0x4000, 8) | ? | — | 176 | 362 | 186 |
| iVar4 | (register, 0x4000, 4) | ? | — | 556 | 1911 | 1355 |
| iVar4 | (register, 0x4000, 4) | ? | — | 55 | 72 | 17 |
| pCVar5 | (unique, 0x100002c8, 8) | ? | — | 579 | 2360 | 1781 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 562 | 2360 | 1798 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 578 | 2360 | 1782 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 46 | 2360 | 2314 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 124 | 2307 | 2183 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 114 | 1062 | 948 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 482 | 2321 | 1839 |
| pCVar5 | (register, 0x40b0, 8) | ? | — | 173 | 2345 | 2172 |
| fVar8 | (register, 0x5000, 4) | ? | — | 272 | 455 | 183 |
| fVar9 | (register, 0x5000, 4) | ? | — | 297 | 314 | 17 |
| fVar9 | (register, 0x5160, 4) | ? | — | 419 | 1942 | 1523 |
| fVar9 | (register, 0x5160, 4) | ? | — | 347 | 1942 | 1595 |
| fVar9 | (register, 0x5160, 4) | ? | — | 314 | 1954 | 1640 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 543 | 1153 | 610 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 1153 | 2311 | 1158 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 537 | 1153 | 616 |
| pCVar7 | (register, 0x4040, 8) | ? | — | 195 | 2347 | 2152 |
| this | (register, 0x4000, 8) | ? | — | 2297 | 2357 | 60 |
| bVar2 | (register, 0x4000, 1) | ? | — | 354 | 2390 | 2036 |
| bVar2 | (register, 0x4000, 1) | ? | — | 362 | 2391 | 2029 |
| iVar3 | (register, 0x4000, 2) | ? | — | 182 | 184 | 2 |
| iVar3 | (register, 0x4000, 2) | ? | — | 193 | 216 | 23 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 780 | 2349 | 1569 |
| pCVar1 | (unique, 0x10000314, 8) | ? | — | 780 | 2394 | 1614 |
| pCVar1 | (unique, 0x1000031c, 8) | ? | — | 780 | 2395 | 1615 |
| groupId | (unique, 0x48f00, 4) | ? | — | 35 | 541 | 506 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CTaskComplexGoPickUpEntity * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pName | char * | (register, 0x4000, 8) |
| this_00 | CPad * | (register, 0x4000, 8) |
| pCVar5 | CTask * | (register, 0x4000, 8) |
| pCVar5 | CTask * | (register, 0x4000, 8) |
| pCVar5 | CTask * | (register, 0x4000, 8) |
| pCVar5 | CTask * | (register, 0x4000, 8) |
| pCVar5 | CTask * | (register, 0x4000, 8) |
| pCVar5 | CTask * | (register, 0x4000, 8) |
| pCVar6 | CAnimBlock * | (register, 0x4000, 8) |
| this | CTaskComplexGoPickUpEntity * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar10 | (register, 0x5000, 4) | 0x7608a4 | FLOAT_ADD@0x7608a4 |
| pCVar5 | (unique, 0x100002c8, 8) | 0x760868 | INT_EQUAL@0x760868, PTRSUB@0x7606a8 |
| pCVar5 | (register, 0x4000, 8) | 0x7606f0 | PTRSUB@0x7606f0, CALLIND@0x760704 |
| fVar9 | (register, 0x5160, 4) | 0x7608a8 | FLOAT_SUB@0x7608ec |
| pCVar6 | (register, 0x4040, 8) | 0x760734 | PTRSUB@0x760738, PTRADD@0x760740 |
| pCVar1 | (unique, 0x3b500, 8) | 0x7607f0 | PTRSUB@0x7607f4, PTRSUB@0x7607f4 |

### SSA Def-Use Graph

Nodes: 36 | Edges: 111

## Decompiler AST

Nodes: 608 | Edges: 607

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x760670 | — |
| block_1 | BlockNode | B1 | 0x760698 | — |
| block_2 | BlockNode | B2 | 0x7606a0 | — |
| block_3 | BlockNode | B3 | 0x760710 | — |
| block_4 | BlockNode | B4 | 0x760728 | — |
| block_5 | BlockNode | B5 | 0x760734 | — |
| block_6 | BlockNode | B6 | 0x760854 | — |
| block_7 | BlockNode | B7 | 0x76074c | — |
| block_8 | BlockNode | B8 | 0x760868 | — |
| block_9 | BlockNode | B9 | 0x7606a8 | — |
| block_10 | BlockNode | B10 | 0x760764 | — |
| block_11 | BlockNode | B11 | 0x760770 | — |
| block_12 | BlockNode | B12 | 0x760778 | — |
| block_13 | BlockNode | B13 | 0x7606bc | — |
| block_14 | BlockNode | B14 | 0x7606c4 | — |
| block_15 | BlockNode | B15 | 0x7607a4 | — |
| block_16 | BlockNode | B16 | 0x7607ac | — |
| block_17 | BlockNode | B17 | 0x7607c0 | — |
| block_18 | BlockNode | B18 | 0x7607f0 | — |
| block_19 | BlockNode | B19 | 0x7607f0 | — |
| block_20 | BlockNode | B20 | 0x760888 | — |
| block_21 | BlockNode | B21 | 0x76089c | — |
| block_22 | BlockNode | B22 | 0x760848 | — |
| block_23 | BlockNode | B23 | 0x7608a4 | — |
| block_24 | BlockNode | B24 | 0x7608a8 | — |
| block_25 | BlockNode | B25 | 0x7608b4 | — |
| block_26 | BlockNode | B26 | 0x7608c0 | — |
| block_27 | BlockNode | B27 | 0x7608e4 | — |
| block_28 | BlockNode | B28 | 0x76086c | — |
| block_29 | BlockNode | B29 | 0x7606ec | — |
| block_30 | BlockNode | B30 | 0x7606f0 | — |
| stmt_0 | StmtNode | load | 0x76068c | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x76068c | 1 |
| expr_3 | ExprNode | (register, 0x4000, 8) (unique, 0x48f00, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x76068c | 2 |
| expr_5 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x3c, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x760694 | 3 |
| expr_7 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x760694 | 4 |
| expr_9 | ExprNode | None (ram, 0x7606a0, 1), (unique, 0x31500, 1) | — | — |
| stmt_10 | StmtNode | load | 0x760698 | 5 |
| expr_11 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x760698 | 6 |
| expr_13 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x76069c | 7 |
| expr_15 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_16 | StmtNode | branch | 0x76069c | 8 |
| expr_17 | ExprNode | None (ram, 0x760710, 1), (unique, 0x31500, 1) | — | — |
| stmt_18 | StmtNode | load | 0x7606a0 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7606a0 | 10 |
| expr_21 | ExprNode | (unique, 0x100000e0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7606a0 | 11 |
| expr_23 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000e0, 8), (const, 0x10, 8) | — | — |
| stmt_24 | StmtNode | load | 0x7606a8 | 12 |
| expr_25 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000f8, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7606a8 | 13 |
| expr_27 | ExprNode | (unique, 0x100000f8, 8) (unique, 0x100002c8, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | load | 0x7606ac | 14 |
| expr_29 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7606ac | 15 |
| expr_31 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_32 | StmtNode | call | 0x7606b0 | 16 |
| expr_33 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7606b0 | 17 |
| expr_35 | ExprNode | (ram, 0x98cec4, 4) (unique, 0x100002d1, 4), (const, 0x37, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x7606b0 | 18 |
| expr_37 | ExprNode | (ram, 0x98cec8, 4) (unique, 0x100002d5, 4), (const, 0x37, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x7606b0 | 19 |
| expr_39 | ExprNode | (ram, 0xca88a8, 8) (unique, 0x100002d9, 8), (const, 0x37, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x7606b0 | 20 |
| expr_41 | ExprNode | (ram, 0xcbaa24, 4) (unique, 0x100002e1, 4), (const, 0x37, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x7606b0 | 21 |
| expr_43 | ExprNode | (ram, 0xcdc558, 4) (unique, 0x100002e5, 4), (const, 0x37, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x7606b4 | 22 |
| expr_45 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x134, 4) | — | — |
| stmt_46 | StmtNode | branch | 0x7606b8 | 23 |
| expr_47 | ExprNode | None (ram, 0x760764, 1), (register, 0x108, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x7606bc | 24 |
| expr_49 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x387, 4) | — | — |
| stmt_50 | StmtNode | branch | 0x7606c0 | 25 |
| expr_51 | ExprNode | None (ram, 0x76086c, 1), (register, 0x108, 1) | — | — |
| stmt_52 | StmtNode | load | 0x7606d0 | 26 |
| expr_53 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x7606d0 | 27 |
| expr_55 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x7606e0 | 28 |
| expr_57 | ExprNode | (unique, 0x23d00, 4) (ram, 0x98cec4, 4), (unique, 0x48f00, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x7606e8 | 29 |
| expr_59 | ExprNode | (unique, 0x2000, 1) (ram, 0xcdc558, 4), (unique, 0x23d00, 4) | — | — |
| stmt_60 | StmtNode | branch | 0x7606e8 | 30 |
| expr_61 | ExprNode | None (ram, 0x7607a4, 1), (unique, 0x2000, 1) | — | — |
| stmt_62 | StmtNode | load | 0x7606ec | 31 |
| expr_63 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x7606ec | 32 |
| expr_65 | ExprNode | (ram, 0x98cec4, 4) (ram, 0x98cec4, 4), (ram, 0x98cec4, 4), (ram, 0x98cec4, 4)... | — | — |
| stmt_66 | StmtNode | assignment | 0x7606ec | 33 |
| expr_67 | ExprNode | (ram, 0x98cec8, 4) (ram, 0x98cec8, 4), (ram, 0x98cec8, 4), (ram, 0x98cec8, 4)... | — | — |
| stmt_68 | StmtNode | assignment | 0x7606ec | 34 |
| expr_69 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8), (ram, 0xca88a8, 8), (ram, 0xca88a8, 8)... | — | — |
| stmt_70 | StmtNode | assignment | 0x7606ec | 35 |
| expr_71 | ExprNode | (ram, 0xcbaa24, 4) (ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4)... | — | — |
| stmt_72 | StmtNode | assignment | 0x7606ec | 36 |
| expr_73 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)... | — | — |
| stmt_74 | StmtNode | assignment | 0x7606ec | 37 |
| expr_75 | ExprNode | (unique, 0x10000108, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x7606ec | 38 |
| expr_77 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000108, 8), (const, 0x10, 8) | — | — |
| stmt_78 | StmtNode | load | 0x7606f0 | 39 |
| expr_79 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000120, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x7606f0 | 40 |
| expr_81 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x7606f0 | 41 |
| expr_83 | ExprNode | (ram, 0x98cec4, 4) (ram, 0x98cec4, 4), (ram, 0x98cec4, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x7606f0 | 42 |
| expr_85 | ExprNode | (ram, 0x98cec8, 4) (ram, 0x98cec8, 4), (ram, 0x98cec8, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x7606f0 | 43 |
| expr_87 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8), (ram, 0xca88a8, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x7606f0 | 44 |
| expr_89 | ExprNode | (ram, 0xcbaa24, 4) (ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x7606f0 | 45 |
| expr_91 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x7606f0 | 46 |
| expr_93 | ExprNode | (unique, 0x10000120, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | load | 0x760700 | 47 |
| expr_95 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x760700 | 48 |
| expr_97 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_98 | StmtNode | call | 0x760704 | 49 |
| expr_99 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co... | — | — |
| stmt_100 | StmtNode | assignment | 0x760704 | 50 |
| expr_101 | ExprNode | (ram, 0x98cec4, 4) (ram, 0x98cec4, 4), (const, 0x7c, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x760704 | 51 |
| expr_103 | ExprNode | (ram, 0x98cec8, 4) (ram, 0x98cec8, 4), (const, 0x7c, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x760704 | 52 |
| expr_105 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8), (const, 0x7c, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x760704 | 53 |
| expr_107 | ExprNode | (ram, 0xcbaa24, 4) (ram, 0xcbaa24, 4), (const, 0x7c, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x760704 | 54 |
| expr_109 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x7c, 4) | — | — |
| stmt_110 | StmtNode | load | 0x760720 | 55 |
| expr_111 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000130, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x760720 | 56 |
| expr_113 | ExprNode | (unique, 0xe300, 8) (ram, 0xca88a8, 8), (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x760720 | 57 |
| expr_115 | ExprNode | (unique, 0x10000130, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x760724 | 58 |
| expr_117 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | branch | 0x760724 | 59 |
| expr_119 | ExprNode | None (ram, 0x760734, 1), (unique, 0x31400, 1) | — | — |
| stmt_120 | StmtNode | call | 0x760728 | 60 |
| expr_121 | ExprNode | (register, 0x4000, 8) (ram, 0x32bf40, 8), (unique, 0x48f00, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x760728 | 61 |
| expr_123 | ExprNode | (ram, 0x98cec4, 4) (ram, 0x98cec4, 4), (const, 0x21d, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x760728 | 62 |
| expr_125 | ExprNode | (ram, 0x98cec8, 4) (ram, 0x98cec8, 4), (const, 0x21d, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x760728 | 63 |
| expr_127 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8), (const, 0x21d, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x760728 | 64 |
| expr_129 | ExprNode | (ram, 0xcbaa24, 4) (ram, 0xcbaa24, 4), (const, 0x21d, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x760728 | 65 |
| expr_131 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x21d, 4) | — | — |
| stmt_132 | StmtNode | call | 0x76072c | 66 |
| expr_133 | ExprNode | (register, 0x4000, 8) (ram, 0x329840, 8), (register, 0x4000, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x76072c | 67 |
| expr_135 | ExprNode | (ram, 0x98cec4, 4) (ram, 0x98cec4, 4), (const, 0x21f, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x76072c | 68 |
| expr_137 | ExprNode | (ram, 0x98cec8, 4) (ram, 0x98cec8, 4), (const, 0x21f, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x76072c | 69 |
| expr_139 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8), (const, 0x21f, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x76072c | 70 |
| expr_141 | ExprNode | (ram, 0xcbaa24, 4) (ram, 0xcbaa24, 4), (const, 0x21f, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x76072c | 71 |
| expr_143 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x21f, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x760734 | 72 |
| expr_145 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x760734 | 73 |
| expr_147 | ExprNode | (ram, 0x98cec4, 4) (ram, 0x98cec4, 4), (ram, 0x98cec4, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x760734 | 74 |
| expr_149 | ExprNode | (ram, 0x98cec8, 4) (ram, 0x98cec8, 4), (ram, 0x98cec8, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x760734 | 75 |
| expr_151 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8), (ram, 0xca88a8, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x760734 | 76 |
| expr_153 | ExprNode | (ram, 0xcbaa24, 4) (ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x760734 | 77 |
| expr_155 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_156 | StmtNode | load | 0x760738 | 78 |
| expr_157 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x760738 | 79 |
| expr_159 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x760740 | 80 |
| expr_161 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0xfffffffffff9ac6f, 8), ... | — | — |
| stmt_162 | StmtNode | assignment | 0x760744 | 81 |
| expr_163 | ExprNode | (register, 0x4000, 8) (unique, 0x10000324, 8), (const, 0x5, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x760744 | 82 |
| expr_165 | ExprNode | (unique, 0x10000324, 8) (register, 0x4040, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x760748 | 83 |
| expr_167 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_168 | StmtNode | branch | 0x760748 | 84 |
| expr_169 | ExprNode | None (ram, 0x760854, 1), (unique, 0x31500, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x760748 | 85 |
| expr_171 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_172 | StmtNode | call | 0x76074c | 86 |
| expr_173 | ExprNode | None (ram, 0x31cba0, 8), (register, 0x4000, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x76074c | 87 |
| expr_175 | ExprNode | (ram, 0x98cec4, 4) (ram, 0x98cec4, 4), (const, 0x22c, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x76074c | 88 |
| expr_177 | ExprNode | (ram, 0x98cec8, 4) (ram, 0x98cec8, 4), (const, 0x22c, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x76074c | 89 |
| expr_179 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8), (const, 0x22c, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x76074c | 90 |
| expr_181 | ExprNode | (ram, 0xcbaa24, 4) (ram, 0xcbaa24, 4), (const, 0x22c, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x76074c | 91 |
| expr_183 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x22c, 4) | — | — |
| stmt_184 | StmtNode | store | 0x760754 | 92 |
| expr_185 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_186 | StmtNode | assignment | 0x760754 | 93 |
| expr_187 | ExprNode | (ram, 0x98cec4, 4) (ram, 0x98cec4, 4), (const, 0x230, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x760754 | 94 |
| expr_189 | ExprNode | (ram, 0x98cec8, 4) (ram, 0x98cec8, 4), (const, 0x230, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x760754 | 95 |
| expr_191 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8), (const, 0x230, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x760754 | 96 |
| expr_193 | ExprNode | (ram, 0xcbaa24, 4) (ram, 0xcbaa24, 4), (const, 0x230, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x760754 | 97 |
| expr_195 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x230, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x760754 | 98 |
| expr_197 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_198 | StmtNode | load | 0x760758 | 99 |
| expr_199 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x760758 | 100 |
| expr_201 | ExprNode | (unique, 0x10000150, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x760758 | 101 |
| expr_203 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000150, 8), (const, 0x10, 8) | — | — |
| stmt_204 | StmtNode | load | 0x760764 | 102 |
| expr_205 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x760764 | 103 |
| expr_207 | ExprNode | (unique, 0x10000168, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x760764 | 104 |
| expr_209 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000168, 8), (const, 0x10, 8) | — | — |
| stmt_210 | StmtNode | load | 0x760768 | 105 |
| expr_211 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000188, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x760768 | 106 |
| expr_213 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x5, 8), (const, 0x10, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x760768 | 107 |
| expr_215 | ExprNode | (unique, 0x10000188, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x76076c | 108 |
| expr_217 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | branch | 0x76076c | 109 |
| expr_219 | ExprNode | None (ram, 0x76086c, 1), (unique, 0x31400, 1) | — | — |
| stmt_220 | StmtNode | load | 0x760770 | 110 |
| expr_221 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x1000032c, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x760770 | 111 |
| expr_223 | ExprNode | (unique, 0x10000190, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x760770 | 112 |
| expr_225 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000190, 8), (const, 0x8, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x760770 | 113 |
| expr_227 | ExprNode | (unique, 0x1000032c, 8) (unique, 0xbc00, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x760774 | 114 |
| expr_229 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_230 | StmtNode | branch | 0x760774 | 115 |
| expr_231 | ExprNode | None (ram, 0x76086c, 1), (unique, 0x31300, 1) | — | — |
| stmt_232 | StmtNode | load | 0x760784 | 116 |
| expr_233 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x760784 | 117 |
| expr_235 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x760794 | 118 |
| expr_237 | ExprNode | (unique, 0x23d00, 4) (ram, 0x98cec8, 4), (unique, 0x48f00, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x76079c | 119 |
| expr_239 | ExprNode | (unique, 0x1d00, 1) (ram, 0xcdc558, 4), (unique, 0x23d00, 4) | — | — |
| stmt_240 | StmtNode | branch | 0x76079c | 120 |
| expr_241 | ExprNode | None (ram, 0x7606f0, 1), (unique, 0x1d00, 1) | — | — |
| stmt_242 | StmtNode | load | 0x7607a4 | 121 |
| expr_243 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x7607a4 | 122 |
| expr_245 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x540, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x7607a8 | 123 |
| expr_247 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_248 | StmtNode | branch | 0x7607a8 | 124 |
| expr_249 | ExprNode | None (ram, 0x76086c, 1), (unique, 0x31600, 1) | — | — |
| stmt_250 | StmtNode | load | 0x7607ac | 125 |
| expr_251 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x7607ac | 126 |
| expr_253 | ExprNode | (unique, 0x100001b0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x7607ac | 127 |
| expr_255 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001b0, 8), (const, 0x10, 8) | — | — |
| stmt_256 | StmtNode | call | 0x7607b4 | 128 |
| expr_257 | ExprNode | (register, 0x4000, 8) (ram, 0x3285a0, 8), (unique, 0x10000334, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x7607b4 | 129 |
| expr_259 | ExprNode | (ram, 0x98cec4, 4) (ram, 0x98cec4, 4), (const, 0xb0, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x7607b4 | 130 |
| expr_261 | ExprNode | (ram, 0x98cec8, 4) (ram, 0x98cec8, 4), (const, 0xb0, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x7607b4 | 131 |
| expr_263 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8), (const, 0xb0, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x7607b4 | 132 |
| expr_265 | ExprNode | (ram, 0xcbaa24, 4) (ram, 0xcbaa24, 4), (const, 0xb0, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x7607b4 | 133 |
| expr_267 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xb0, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x7607b4 | 134 |
| expr_269 | ExprNode | (unique, 0x10000334, 8) (register, 0x4008, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x7607bc | 135 |
| expr_271 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_272 | StmtNode | branch | 0x7607bc | 136 |
| expr_273 | ExprNode | None (ram, 0x76086c, 1), (unique, 0x31600, 1) | — | — |
| stmt_274 | StmtNode | call | 0x7607c4 | 137 |
| expr_275 | ExprNode | (register, 0x4000, 2) (ram, 0x321a40, 8), (register, 0x4000, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x7607c4 | 138 |
| expr_277 | ExprNode | (ram, 0x98cec4, 4) (ram, 0x98cec4, 4), (const, 0xb6, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x7607c4 | 139 |
| expr_279 | ExprNode | (ram, 0x98cec8, 4) (ram, 0x98cec8, 4), (const, 0xb6, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x7607c4 | 140 |
| expr_281 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8), (const, 0xb6, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x7607c4 | 141 |
| expr_283 | ExprNode | (ram, 0xcbaa24, 4) (ram, 0xcbaa24, 4), (const, 0xb6, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x7607c4 | 142 |
| expr_285 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xb6, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x7607c8 | 143 |
| expr_287 | ExprNode | (unique, 0x7cb00, 4) (register, 0x4000, 2) | — | — |
| stmt_288 | StmtNode | assignment | 0x7607d0 | 144 |
| expr_289 | ExprNode | (register, 0x5140, 4) (unique, 0x7cb00, 4) | — | — |
| stmt_290 | StmtNode | call | 0x7607d4 | 145 |
| expr_291 | ExprNode | (register, 0x4000, 2) (ram, 0x31fc20, 8), (register, 0x4000, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x7607d4 | 146 |
| expr_293 | ExprNode | (ram, 0x98cec4, 4) (ram, 0x98cec4, 4), (const, 0xc1, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x7607d4 | 147 |
| expr_295 | ExprNode | (ram, 0x98cec8, 4) (ram, 0x98cec8, 4), (const, 0xc1, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x7607d4 | 148 |
| expr_297 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8), (const, 0xc1, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x7607d4 | 149 |
| expr_299 | ExprNode | (ram, 0xcbaa24, 4) (ram, 0xcbaa24, 4), (const, 0xc1, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x7607d4 | 150 |
| expr_301 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xc1, 4) | — | — |
| stmt_302 | StmtNode | load | 0x7607d8 | 151 |
| expr_303 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x7607d8 | 152 |
| expr_305 | ExprNode | (unique, 0x100001c8, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x7607d8 | 153 |
| expr_307 | ExprNode | (unique, 0x100001d8, 8) (unique, 0x100001c8, 8), (const, 0x0, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x7607d8 | 154 |
| expr_309 | ExprNode | (unique, 0x100001e8, 8) (unique, 0x100001d8, 8), (const, 0x0, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x7607d8 | 155 |
| expr_311 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001e8, 8), (const, 0x18, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x7607dc | 156 |
| expr_313 | ExprNode | (unique, 0x10000200, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x7607dc | 157 |
| expr_315 | ExprNode | (unique, 0x10000210, 8) (unique, 0x10000200, 8), (const, 0x0, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x7607dc | 158 |
| expr_317 | ExprNode | (unique, 0x10000220, 8) (unique, 0x10000210, 8), (const, 0x0, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x7607dc | 159 |
| expr_319 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000220, 8), (const, 0x8, 8) | — | — |
| stmt_320 | StmtNode | load | 0x7607e0 | 160 |
| expr_321 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_322 | StmtNode | load | 0x7607e0 | 161 |
| expr_323 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1000034c, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x7607e0 | 162 |
| expr_325 | ExprNode | (unique, 0x10000238, 8) (register, 0x40b0, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x7607e0 | 163 |
| expr_327 | ExprNode | (unique, 0x10000240, 8) (unique, 0x10000238, 8), (const, 0x8, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x7607e0 | 164 |
| expr_329 | ExprNode | (unique, 0x10000344, 8) (unique, 0x1000033c, 8), (const, 0x4, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x7607e0 | 165 |
| expr_331 | ExprNode | (unique, 0x1a2300, 8) (register, 0x40b0, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x7607e0 | 166 |
| expr_333 | ExprNode | (unique, 0x10000258, 8) (unique, 0x1a2300, 8), (const, 0x0, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x7607e0 | 167 |
| expr_335 | ExprNode | (unique, 0x1000033c, 8) (unique, 0x10000240, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x7607e0 | 168 |
| expr_337 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000344, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x7607e0 | 169 |
| expr_339 | ExprNode | (unique, 0x1000034c, 8) (unique, 0x10000258, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x7607e4 | 170 |
| expr_341 | ExprNode | (unique, 0x7cb00, 4) (register, 0x4000, 2) | — | — |
| stmt_342 | StmtNode | assignment | 0x7607e8 | 171 |
| expr_343 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x7607ec | 172 |
| expr_345 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_346 | StmtNode | branch | 0x7607f0 | 173 |
| expr_347 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_348 | StmtNode | assignment | 0x7607f0 | 174 |
| expr_349 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000314, 8), (unique, 0x1000031c, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x7607f0 | 175 |
| expr_351 | ExprNode | (unique, 0x10000314, 8) (unique, 0x23700, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x7607f0 | 176 |
| expr_353 | ExprNode | (unique, 0x1000031c, 8) (unique, 0x10000354, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x7607f0 | 177 |
| expr_355 | ExprNode | (unique, 0x10000354, 8) (unique, 0x23700, 8) | — | — |
| stmt_356 | StmtNode | load | 0x7607f4 | 178 |
| expr_357 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000306, 8) | — | — |
| stmt_358 | StmtNode | load | 0x7607f4 | 179 |
| expr_359 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x7607f4 | 180 |
| expr_361 | ExprNode | (unique, 0x10000268, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x7607f4 | 181 |
| expr_363 | ExprNode | (unique, 0x10000270, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x7607f4 | 182 |
| expr_365 | ExprNode | (unique, 0x10000280, 8) (unique, 0x10000270, 8), (const, 0x0, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x7607f4 | 183 |
| expr_367 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000280, 8), (const, 0x4, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x7607f4 | 184 |
| expr_369 | ExprNode | (unique, 0x100002fc, 8) (unique, 0x10000268, 8), (const, 0x0, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x7607f4 | 185 |
| expr_371 | ExprNode | (unique, 0x10000306, 8) (unique, 0x100002fc, 8), (const, 0x0, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x7607f8 | 186 |
| expr_373 | ExprNode | (register, 0x5120, 4) (unique, 0x7cb00, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x7607fc | 187 |
| expr_375 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x760800 | 188 |
| expr_377 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x760804 | 189 |
| expr_379 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (register, 0x5060, 4) | — | — |
| stmt_380 | StmtNode | call | 0x760808 | 190 |
| expr_381 | ExprNode | (register, 0x5000, 4) (ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0... | — | — |
| stmt_382 | StmtNode | assignment | 0x760808 | 191 |
| expr_383 | ExprNode | (ram, 0x98cec4, 4) (ram, 0x98cec4, 4), (const, 0x110, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x760808 | 192 |
| expr_385 | ExprNode | (ram, 0x98cec8, 4) (ram, 0x98cec8, 4), (const, 0x110, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x760808 | 193 |
| expr_387 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8), (const, 0x110, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x760808 | 194 |
| expr_389 | ExprNode | (ram, 0xcbaa24, 4) (ram, 0xcbaa24, 4), (const, 0x110, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x760808 | 195 |
| expr_391 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x110, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x760810 | 196 |
| expr_393 | ExprNode | (register, 0x5040, 4) (register, 0x5140, 4) | — | — |
| stmt_394 | StmtNode | call | 0x760820 | 197 |
| expr_395 | ExprNode | (register, 0x5000, 4) (ram, 0x328de0, 8), (const, 0x0, 4), (const, 0x0, 4), (... | — | — |
| stmt_396 | StmtNode | assignment | 0x760820 | 198 |
| expr_397 | ExprNode | (ram, 0x98cec4, 4) (ram, 0x98cec4, 4), (const, 0x129, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x760820 | 199 |
| expr_399 | ExprNode | (ram, 0x98cec8, 4) (ram, 0x98cec8, 4), (const, 0x129, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x760820 | 200 |
| expr_401 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8), (const, 0x129, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x760820 | 201 |
| expr_403 | ExprNode | (ram, 0xcbaa24, 4) (ram, 0xcbaa24, 4), (const, 0x129, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x760820 | 202 |
| expr_405 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x129, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x760838 | 203 |
| expr_407 | ExprNode | (register, 0x5160, 4) (register, 0x5000, 4), (ram, 0xcbaa24, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x76083c | 204 |
| expr_409 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x40490fdb, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x760844 | 205 |
| expr_411 | ExprNode | (unique, 0x2b00, 1) (register, 0x5160, 4), (register, 0x5000, 4) | — | — |
| stmt_412 | StmtNode | branch | 0x760844 | 206 |
| expr_413 | ExprNode | None (ram, 0x760888, 1), (unique, 0x2b00, 1) | — | — |
| stmt_414 | StmtNode | assignment | 0x76084c | 207 |
| expr_415 | ExprNode | (register, 0x5000, 4) (const, 0xc0c90fdb, 4) | — | — |
| stmt_416 | StmtNode | branch | 0x760850 | 208 |
| expr_417 | ExprNode | None (ram, 0x7608a4, 1) | — | — |
| stmt_418 | StmtNode | assignment | 0x760858 | 209 |
| expr_419 | ExprNode | (unique, 0x23d00, 4) (register, 0x4000, 4), (const, 0x63e7, 4) | — | — |
| stmt_420 | StmtNode | call | 0x760860 | 210 |
| expr_421 | ExprNode | None (ram, 0x322000, 8), (unique, 0x23d00, 4), (const, 0x8, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x760860 | 211 |
| expr_423 | ExprNode | (ram, 0x98cec4, 4) (ram, 0x98cec4, 4), (const, 0x240, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x760860 | 212 |
| expr_425 | ExprNode | (ram, 0x98cec8, 4) (ram, 0x98cec8, 4), (const, 0x240, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x760860 | 213 |
| expr_427 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8), (const, 0x240, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x760860 | 214 |
| expr_429 | ExprNode | (ram, 0xcbaa24, 4) (ram, 0xcbaa24, 4), (const, 0x240, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x760860 | 215 |
| expr_431 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x240, 4) | — | — |
| stmt_432 | StmtNode | load | 0x760864 | 216 |
| expr_433 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x760864 | 217 |
| expr_435 | ExprNode | (unique, 0x10000298, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x760864 | 218 |
| expr_437 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000298, 8), (const, 0x10, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x760868 | 219 |
| expr_439 | ExprNode | (unique, 0x100002d0, 1) (unique, 0x100002c8, 8), (const, 0x0, 8) | — | — |
| stmt_440 | StmtNode | branch | 0x760868 | 220 |
| expr_441 | ExprNode | None (ram, 0x7606a8, 1), (unique, 0x100002d0, 1) | — | — |
| stmt_442 | StmtNode | assignment | 0x760868 | 221 |
| expr_443 | ExprNode | (unique, 0x100002c8, 8) (register, 0x4000, 8), (register, 0x4000, 8), (regist... | — | — |
| stmt_444 | StmtNode | assignment | 0x760868 | 222 |
| expr_445 | ExprNode | (unique, 0x100002d1, 4) (ram, 0x98cec4, 4), (ram, 0x98cec4, 4), (ram, 0x98cec... | — | — |
| stmt_446 | StmtNode | assignment | 0x760868 | 223 |
| expr_447 | ExprNode | (unique, 0x100002d5, 4) (ram, 0x98cec8, 4), (ram, 0x98cec8, 4), (ram, 0x98cec... | — | — |
| stmt_448 | StmtNode | assignment | 0x760868 | 224 |
| expr_449 | ExprNode | (unique, 0x100002d9, 8) (ram, 0xca88a8, 8), (ram, 0xca88a8, 8), (ram, 0xca88a... | — | — |
| stmt_450 | StmtNode | assignment | 0x760868 | 225 |
| expr_451 | ExprNode | (unique, 0x100002e1, 4) (ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4), (ram, 0xcbaa2... | — | — |
| stmt_452 | StmtNode | assignment | 0x760868 | 226 |
| expr_453 | ExprNode | (unique, 0x100002e5, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc55... | — | — |
| stmt_454 | StmtNode | load | 0x76086c | 227 |
| expr_455 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x76086c | 228 |
| expr_457 | ExprNode | (ram, 0x98cec4, 4) (unique, 0x100002d1, 4), (ram, 0x98cec4, 4), (ram, 0x98cec... | — | — |
| stmt_458 | StmtNode | assignment | 0x76086c | 229 |
| expr_459 | ExprNode | (ram, 0x98cec8, 4) (unique, 0x100002d5, 4), (ram, 0x98cec8, 4), (ram, 0x98cec... | — | — |
| stmt_460 | StmtNode | assignment | 0x76086c | 230 |
| expr_461 | ExprNode | (ram, 0xca88a8, 8) (unique, 0x100002d9, 8), (ram, 0xca88a8, 8), (ram, 0xca88a... | — | — |
| stmt_462 | StmtNode | assignment | 0x76086c | 231 |
| expr_463 | ExprNode | (ram, 0xcbaa24, 4) (unique, 0x100002e1, 4), (ram, 0xcbaa24, 4), (ram, 0xcbaa2... | — | — |
| stmt_464 | StmtNode | assignment | 0x76086c | 232 |
| expr_465 | ExprNode | (ram, 0xcdc558, 4) (unique, 0x100002e5, 4), (ram, 0xcdc558, 4), (ram, 0xcdc55... | — | — |
| stmt_466 | StmtNode | assignment | 0x76086c | 233 |
| expr_467 | ExprNode | (unique, 0x100002b0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x76068c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x76068c | (register, 0x4000, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4000, 8) | (unique, 0x48f00, 4) | inferred |
| 2 | 0x76068c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 3 | 0x760694 | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 4 | 0x760694 | if ((unique, 0x31500, 1)) goto (ram, 0x7606a0, 1) |  | (ram, 0x7606a0, 1), (unique, 0x31500, 1) | inferred |
| 5 | 0x760698 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 6 | 0x760698 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 7 | 0x76069c | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 8 | 0x76069c | if ((unique, 0x31500, 1)) goto (ram, 0x760710, 1) |  | (ram, 0x760710, 1), (unique, 0x31500, 1) | inferred |
| 9 | 0x7606a0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 10 | 0x7606a0 | (unique, 0x100000e0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000e0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x7606a0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000e0, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x100000e0, 8), (const, 0x10, 8) | inferred |
| 12 | 0x7606a8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000f8, 8) | exact |
| 13 | 0x7606a8 | (unique, 0x100000f8, 8) = ptrsub((unique, 0x100002c8, 8), (const, 0x0, 8)) | (unique, 0x100000f8, 8) | (unique, 0x100002c8, 8), (const, 0x0, 8) | inferred |
| 14 | 0x7606ac | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 15 | 0x7606ac | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 16 | 0x7606b0 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 17 | 0x7606b0 | (ram, 0x98cec4, 4) = indirect((unique, 0x100002d1, 4), (const, 0x37, 4)) | (ram, 0x98cec4, 4) | (unique, 0x100002d1, 4), (const, 0x37, 4) | inferred |
| 18 | 0x7606b0 | (ram, 0x98cec8, 4) = indirect((unique, 0x100002d5, 4), (const, 0x37, 4)) | (ram, 0x98cec8, 4) | (unique, 0x100002d5, 4), (const, 0x37, 4) | inferred |
| 19 | 0x7606b0 | (ram, 0xca88a8, 8) = indirect((unique, 0x100002d9, 8), (const, 0x37, 4)) | (ram, 0xca88a8, 8) | (unique, 0x100002d9, 8), (const, 0x37, 4) | inferred |
| 20 | 0x7606b0 | (ram, 0xcbaa24, 4) = indirect((unique, 0x100002e1, 4), (const, 0x37, 4)) | (ram, 0xcbaa24, 4) | (unique, 0x100002e1, 4), (const, 0x37, 4) | inferred |
| 21 | 0x7606b0 | (ram, 0xcdc558, 4) = indirect((unique, 0x100002e5, 4), (const, 0x37, 4)) | (ram, 0xcdc558, 4) | (unique, 0x100002e5, 4), (const, 0x37, 4) | inferred |
| 22 | 0x7606b4 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x134, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x134, 4) | inferred |
| 23 | 0x7606b8 | if ((register, 0x108, 1)) goto (ram, 0x760764, 1) |  | (ram, 0x760764, 1), (register, 0x108, 1) | inferred |
| 24 | 0x7606bc | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x387, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x387, 4) | inferred |
| 25 | 0x7606c0 | if ((register, 0x108, 1)) goto (ram, 0x76086c, 1) |  | (ram, 0x76086c, 1), (register, 0x108, 1) | inferred |
| 26 | 0x7606d0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 27 | 0x7606d0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 28 | 0x7606e0 | (unique, 0x23d00, 4) = (ram, 0x98cec4, 4) + (unique, 0x48f00, 4) | (unique, 0x23d00, 4) | (ram, 0x98cec4, 4), (unique, 0x48f00, 4) | exact |
| 29 | 0x7606e8 | (unique, 0x2000, 1) = int_lessequal((ram, 0xcdc558, 4), (unique, 0x23d00, 4)) | (unique, 0x2000, 1) | (ram, 0xcdc558, 4), (unique, 0x23d00, 4) | inferred |
| 30 | 0x7606e8 | if ((unique, 0x2000, 1)) goto (ram, 0x7607a4, 1) |  | (ram, 0x7607a4, 1), (unique, 0x2000, 1) | inferred |
| 31 | 0x7606ec | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 32 | 0x7606ec | (ram, 0x98cec4, 4) = phi((ram, 0x98cec4, 4), (ram, 0x98cec4, 4), (ram, 0x98cec4, 4), (ram, 0x98cec4, 4)) | (ram, 0x98cec4, 4) | (ram, 0x98cec4, 4), (ram, 0x98cec4, 4), (ram, 0x98cec4, 4), (ram, 0... | inferred |
| 33 | 0x7606ec | (ram, 0x98cec8, 4) = phi((ram, 0x98cec8, 4), (ram, 0x98cec8, 4), (ram, 0x98cec8, 4), (ram, 0x98cec8, 4)) | (ram, 0x98cec8, 4) | (ram, 0x98cec8, 4), (ram, 0x98cec8, 4), (ram, 0x98cec8, 4), (ram, 0... | inferred |
| 34 | 0x7606ec | (ram, 0xca88a8, 8) = phi((ram, 0xca88a8, 8), (ram, 0xca88a8, 8), (ram, 0xca88a8, 8), (ram, 0xca88a8, 8)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (ram, 0xca88a8, 8), (ram, 0xca88a8, 8), (ram, 0... | inferred |
| 35 | 0x7606ec | (ram, 0xcbaa24, 4) = phi((ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4)) | (ram, 0xcbaa24, 4) | (ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4), (ram, 0... | inferred |
| 36 | 0x7606ec | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 37 | 0x7606ec | (unique, 0x10000108, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000108, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 38 | 0x7606ec | (unique, 0xc200, 8) = ptrsub((unique, 0x10000108, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000108, 8), (const, 0x10, 8) | inferred |
| 39 | 0x7606f0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000120, 8) | exact |
| 40 | 0x7606f0 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 41 | 0x7606f0 | (ram, 0x98cec4, 4) = phi((ram, 0x98cec4, 4), (ram, 0x98cec4, 4)) | (ram, 0x98cec4, 4) | (ram, 0x98cec4, 4), (ram, 0x98cec4, 4) | inferred |
| 42 | 0x7606f0 | (ram, 0x98cec8, 4) = phi((ram, 0x98cec8, 4), (ram, 0x98cec8, 4)) | (ram, 0x98cec8, 4) | (ram, 0x98cec8, 4), (ram, 0x98cec8, 4) | inferred |
| 43 | 0x7606f0 | (ram, 0xca88a8, 8) = phi((ram, 0xca88a8, 8), (ram, 0xca88a8, 8)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (ram, 0xca88a8, 8) | inferred |
| 44 | 0x7606f0 | (ram, 0xcbaa24, 4) = phi((ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4)) | (ram, 0xcbaa24, 4) | (ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4) | inferred |
| 45 | 0x7606f0 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 46 | 0x7606f0 | (unique, 0x10000120, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000120, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 47 | 0x760700 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 48 | 0x760700 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 49 | 0x760704 | (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x1, 8), (const, 0x0, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8)... | inferred |
| 50 | 0x760704 | (ram, 0x98cec4, 4) = indirect((ram, 0x98cec4, 4), (const, 0x7c, 4)) | (ram, 0x98cec4, 4) | (ram, 0x98cec4, 4), (const, 0x7c, 4) | inferred |
| 51 | 0x760704 | (ram, 0x98cec8, 4) = indirect((ram, 0x98cec8, 4), (const, 0x7c, 4)) | (ram, 0x98cec8, 4) | (ram, 0x98cec8, 4), (const, 0x7c, 4) | inferred |
| 52 | 0x760704 | (ram, 0xca88a8, 8) = indirect((ram, 0xca88a8, 8), (const, 0x7c, 4)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (const, 0x7c, 4) | inferred |
| 53 | 0x760704 | (ram, 0xcbaa24, 4) = indirect((ram, 0xcbaa24, 4), (const, 0x7c, 4)) | (ram, 0xcbaa24, 4) | (ram, 0xcbaa24, 4), (const, 0x7c, 4) | inferred |
| 54 | 0x760704 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x7c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x7c, 4) | inferred |
| 55 | 0x760720 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000130, 8) | exact |
| 56 | 0x760720 | (unique, 0xe300, 8) = ptradd((ram, 0xca88a8, 8), (register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xe300, 8) | (ram, 0xca88a8, 8), (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 57 | 0x760720 | (unique, 0x10000130, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x10000130, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 58 | 0x760724 | (unique, 0x31400, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 59 | 0x760724 | if ((unique, 0x31400, 1)) goto (ram, 0x760734, 1) |  | (ram, 0x760734, 1), (unique, 0x31400, 1) | inferred |
| 60 | 0x760728 | (register, 0x4000, 8) = (ram, 0x32bf40, 8)((unique, 0x48f00, 4)) | (register, 0x4000, 8) | (ram, 0x32bf40, 8), (unique, 0x48f00, 4) | inferred |
| 61 | 0x760728 | (ram, 0x98cec4, 4) = indirect((ram, 0x98cec4, 4), (const, 0x21d, 4)) | (ram, 0x98cec4, 4) | (ram, 0x98cec4, 4), (const, 0x21d, 4) | inferred |
| 62 | 0x760728 | (ram, 0x98cec8, 4) = indirect((ram, 0x98cec8, 4), (const, 0x21d, 4)) | (ram, 0x98cec8, 4) | (ram, 0x98cec8, 4), (const, 0x21d, 4) | inferred |
| 63 | 0x760728 | (ram, 0xca88a8, 8) = indirect((ram, 0xca88a8, 8), (const, 0x21d, 4)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (const, 0x21d, 4) | inferred |
| 64 | 0x760728 | (ram, 0xcbaa24, 4) = indirect((ram, 0xcbaa24, 4), (const, 0x21d, 4)) | (ram, 0xcbaa24, 4) | (ram, 0xcbaa24, 4), (const, 0x21d, 4) | inferred |
| 65 | 0x760728 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x21d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x21d, 4) | inferred |
| 66 | 0x76072c | (register, 0x4000, 8) = (ram, 0x329840, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x329840, 8), (register, 0x4000, 8) | inferred |
| 67 | 0x76072c | (ram, 0x98cec4, 4) = indirect((ram, 0x98cec4, 4), (const, 0x21f, 4)) | (ram, 0x98cec4, 4) | (ram, 0x98cec4, 4), (const, 0x21f, 4) | inferred |
| 68 | 0x76072c | (ram, 0x98cec8, 4) = indirect((ram, 0x98cec8, 4), (const, 0x21f, 4)) | (ram, 0x98cec8, 4) | (ram, 0x98cec8, 4), (const, 0x21f, 4) | inferred |
| 69 | 0x76072c | (ram, 0xca88a8, 8) = indirect((ram, 0xca88a8, 8), (const, 0x21f, 4)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (const, 0x21f, 4) | inferred |
| 70 | 0x76072c | (ram, 0xcbaa24, 4) = indirect((ram, 0xcbaa24, 4), (const, 0x21f, 4)) | (ram, 0xcbaa24, 4) | (ram, 0xcbaa24, 4), (const, 0x21f, 4) | inferred |
| 71 | 0x76072c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x21f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x21f, 4) | inferred |
| 72 | 0x760734 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4000, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 73 | 0x760734 | (ram, 0x98cec4, 4) = phi((ram, 0x98cec4, 4), (ram, 0x98cec4, 4)) | (ram, 0x98cec4, 4) | (ram, 0x98cec4, 4), (ram, 0x98cec4, 4) | inferred |
| 74 | 0x760734 | (ram, 0x98cec8, 4) = phi((ram, 0x98cec8, 4), (ram, 0x98cec8, 4)) | (ram, 0x98cec8, 4) | (ram, 0x98cec8, 4), (ram, 0x98cec8, 4) | inferred |
| 75 | 0x760734 | (ram, 0xca88a8, 8) = phi((ram, 0xca88a8, 8), (ram, 0xca88a8, 8)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (ram, 0xca88a8, 8) | inferred |
| 76 | 0x760734 | (ram, 0xcbaa24, 4) = phi((ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4)) | (ram, 0xcbaa24, 4) | (ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4) | inferred |
| 77 | 0x760734 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 78 | 0x760738 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 79 | 0x760738 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 80 | 0x760740 | (register, 0x4040, 8) = ptradd((register, 0x4040, 8), (const, 0xfffffffffff9ac6f, 8), (const, 0x20, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0xfffffffffff9ac6f, 8), (const, 0x20... | inferred |
| 81 | 0x760744 | (register, 0x4000, 8) = int_right((unique, 0x10000324, 8), (const, 0x5, 8)) | (register, 0x4000, 8) | (unique, 0x10000324, 8), (const, 0x5, 8) | inferred |
| 82 | 0x760744 | (unique, 0x10000324, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000324, 8) | (register, 0x4040, 8) | inferred |
| 83 | 0x760748 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 84 | 0x760748 | if ((unique, 0x31500, 1)) goto (ram, 0x760854, 1) |  | (ram, 0x760854, 1), (unique, 0x31500, 1) | inferred |
| 85 | 0x760748 | (register, 0x4000, 4) = subpiece((register, 0x4000, 8), (const, 0x0, 4)) | (register, 0x4000, 4) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 86 | 0x76074c | (ram, 0x31cba0, 8)((register, 0x4000, 4)) |  | (ram, 0x31cba0, 8), (register, 0x4000, 4) | inferred |
| 87 | 0x76074c | (ram, 0x98cec4, 4) = indirect((ram, 0x98cec4, 4), (const, 0x22c, 4)) | (ram, 0x98cec4, 4) | (ram, 0x98cec4, 4), (const, 0x22c, 4) | inferred |
| 88 | 0x76074c | (ram, 0x98cec8, 4) = indirect((ram, 0x98cec8, 4), (const, 0x22c, 4)) | (ram, 0x98cec8, 4) | (ram, 0x98cec8, 4), (const, 0x22c, 4) | inferred |
| 89 | 0x76074c | (ram, 0xca88a8, 8) = indirect((ram, 0xca88a8, 8), (const, 0x22c, 4)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (const, 0x22c, 4) | inferred |
| 90 | 0x76074c | (ram, 0xcbaa24, 4) = indirect((ram, 0xcbaa24, 4), (const, 0x22c, 4)) | (ram, 0xcbaa24, 4) | (ram, 0xcbaa24, 4), (const, 0x22c, 4) | inferred |
| 91 | 0x76074c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x22c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x22c, 4) | inferred |
| 92 | 0x760754 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 93 | 0x760754 | (ram, 0x98cec4, 4) = indirect((ram, 0x98cec4, 4), (const, 0x230, 4)) | (ram, 0x98cec4, 4) | (ram, 0x98cec4, 4), (const, 0x230, 4) | inferred |
| 94 | 0x760754 | (ram, 0x98cec8, 4) = indirect((ram, 0x98cec8, 4), (const, 0x230, 4)) | (ram, 0x98cec8, 4) | (ram, 0x98cec8, 4), (const, 0x230, 4) | inferred |
| 95 | 0x760754 | (ram, 0xca88a8, 8) = indirect((ram, 0xca88a8, 8), (const, 0x230, 4)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (const, 0x230, 4) | inferred |
| 96 | 0x760754 | (ram, 0xcbaa24, 4) = indirect((ram, 0xcbaa24, 4), (const, 0x230, 4)) | (ram, 0xcbaa24, 4) | (ram, 0xcbaa24, 4), (const, 0x230, 4) | inferred |
| 97 | 0x760754 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x230, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x230, 4) | inferred |
| 98 | 0x760754 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 99 | 0x760758 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 100 | 0x760758 | (unique, 0x10000150, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000150, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 101 | 0x760758 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000150, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000150, 8), (const, 0x10, 8) | inferred |
| 102 | 0x760764 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 103 | 0x760764 | (unique, 0x10000168, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000168, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 104 | 0x760764 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000168, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000168, 8), (const, 0x10, 8) | inferred |
| 105 | 0x760768 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000188, 8) | exact |
| 106 | 0x760768 | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x5, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x5, 8), (const, 0x10, 8) | inferred |
| 107 | 0x760768 | (unique, 0x10000188, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000188, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 108 | 0x76076c | (unique, 0x31400, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 109 | 0x76076c | if ((unique, 0x31400, 1)) goto (ram, 0x76086c, 1) |  | (ram, 0x76086c, 1), (unique, 0x31400, 1) | inferred |
| 110 | 0x760770 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x1000032c, 8) | exact |
| 111 | 0x760770 | (unique, 0x10000190, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8)) | (unique, 0x10000190, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8) | inferred |
| 112 | 0x760770 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000190, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000190, 8), (const, 0x8, 8) | inferred |
| 113 | 0x760770 | (unique, 0x1000032c, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x1000032c, 8) | (unique, 0xbc00, 8) | inferred |
| 114 | 0x760774 | (unique, 0x31300, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 115 | 0x760774 | if ((unique, 0x31300, 1)) goto (ram, 0x76086c, 1) |  | (ram, 0x76086c, 1), (unique, 0x31300, 1) | inferred |
| 116 | 0x760784 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 117 | 0x760784 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 118 | 0x760794 | (unique, 0x23d00, 4) = (ram, 0x98cec8, 4) + (unique, 0x48f00, 4) | (unique, 0x23d00, 4) | (ram, 0x98cec8, 4), (unique, 0x48f00, 4) | exact |
| 119 | 0x76079c | (unique, 0x1d00, 1) = int_lessequal((ram, 0xcdc558, 4), (unique, 0x23d00, 4)) | (unique, 0x1d00, 1) | (ram, 0xcdc558, 4), (unique, 0x23d00, 4) | inferred |
| 120 | 0x76079c | if ((unique, 0x1d00, 1)) goto (ram, 0x7606f0, 1) |  | (ram, 0x7606f0, 1), (unique, 0x1d00, 1) | inferred |
| 121 | 0x7607a4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 122 | 0x7607a4 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x540, 8) | inferred |
| 123 | 0x7607a8 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 124 | 0x7607a8 | if ((unique, 0x31600, 1)) goto (ram, 0x76086c, 1) |  | (ram, 0x76086c, 1), (unique, 0x31600, 1) | inferred |
| 125 | 0x7607ac | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 126 | 0x7607ac | (unique, 0x100001b0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001b0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 127 | 0x7607ac | (unique, 0xc200, 8) = ptrsub((unique, 0x100001b0, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x100001b0, 8), (const, 0x10, 8) | inferred |
| 128 | 0x7607b4 | (register, 0x4000, 8) = (ram, 0x3285a0, 8)((unique, 0x10000334, 8)) | (register, 0x4000, 8) | (ram, 0x3285a0, 8), (unique, 0x10000334, 8) | inferred |
| 129 | 0x7607b4 | (ram, 0x98cec4, 4) = indirect((ram, 0x98cec4, 4), (const, 0xb0, 4)) | (ram, 0x98cec4, 4) | (ram, 0x98cec4, 4), (const, 0xb0, 4) | inferred |
| 130 | 0x7607b4 | (ram, 0x98cec8, 4) = indirect((ram, 0x98cec8, 4), (const, 0xb0, 4)) | (ram, 0x98cec8, 4) | (ram, 0x98cec8, 4), (const, 0xb0, 4) | inferred |
| 131 | 0x7607b4 | (ram, 0xca88a8, 8) = indirect((ram, 0xca88a8, 8), (const, 0xb0, 4)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (const, 0xb0, 4) | inferred |
| 132 | 0x7607b4 | (ram, 0xcbaa24, 4) = indirect((ram, 0xcbaa24, 4), (const, 0xb0, 4)) | (ram, 0xcbaa24, 4) | (ram, 0xcbaa24, 4), (const, 0xb0, 4) | inferred |
| 133 | 0x7607b4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xb0, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xb0, 4) | inferred |
| 134 | 0x7607b4 | (unique, 0x10000334, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000334, 8) | (register, 0x4008, 8) | inferred |
| 135 | 0x7607bc | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 136 | 0x7607bc | if ((unique, 0x31600, 1)) goto (ram, 0x76086c, 1) |  | (ram, 0x76086c, 1), (unique, 0x31600, 1) | inferred |
| 137 | 0x7607c4 | (register, 0x4000, 2) = (ram, 0x321a40, 8)((register, 0x4000, 8)) | (register, 0x4000, 2) | (ram, 0x321a40, 8), (register, 0x4000, 8) | inferred |
| 138 | 0x7607c4 | (ram, 0x98cec4, 4) = indirect((ram, 0x98cec4, 4), (const, 0xb6, 4)) | (ram, 0x98cec4, 4) | (ram, 0x98cec4, 4), (const, 0xb6, 4) | inferred |
| 139 | 0x7607c4 | (ram, 0x98cec8, 4) = indirect((ram, 0x98cec8, 4), (const, 0xb6, 4)) | (ram, 0x98cec8, 4) | (ram, 0x98cec8, 4), (const, 0xb6, 4) | inferred |
| 140 | 0x7607c4 | (ram, 0xca88a8, 8) = indirect((ram, 0xca88a8, 8), (const, 0xb6, 4)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (const, 0xb6, 4) | inferred |
| 141 | 0x7607c4 | (ram, 0xcbaa24, 4) = indirect((ram, 0xcbaa24, 4), (const, 0xb6, 4)) | (ram, 0xcbaa24, 4) | (ram, 0xcbaa24, 4), (const, 0xb6, 4) | inferred |
| 142 | 0x7607c4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xb6, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xb6, 4) | inferred |
| 143 | 0x7607c8 | (unique, 0x7cb00, 4) = int_sext((register, 0x4000, 2)) | (unique, 0x7cb00, 4) | (register, 0x4000, 2) | inferred |
| 144 | 0x7607d0 | (register, 0x5140, 4) = int2float((unique, 0x7cb00, 4)) | (register, 0x5140, 4) | (unique, 0x7cb00, 4) | inferred |
| 145 | 0x7607d4 | (register, 0x4000, 2) = (ram, 0x31fc20, 8)((register, 0x4000, 8)) | (register, 0x4000, 2) | (ram, 0x31fc20, 8), (register, 0x4000, 8) | inferred |
| 146 | 0x7607d4 | (ram, 0x98cec4, 4) = indirect((ram, 0x98cec4, 4), (const, 0xc1, 4)) | (ram, 0x98cec4, 4) | (ram, 0x98cec4, 4), (const, 0xc1, 4) | inferred |
| 147 | 0x7607d4 | (ram, 0x98cec8, 4) = indirect((ram, 0x98cec8, 4), (const, 0xc1, 4)) | (ram, 0x98cec8, 4) | (ram, 0x98cec8, 4), (const, 0xc1, 4) | inferred |
| 148 | 0x7607d4 | (ram, 0xca88a8, 8) = indirect((ram, 0xca88a8, 8), (const, 0xc1, 4)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (const, 0xc1, 4) | inferred |
| 149 | 0x7607d4 | (ram, 0xcbaa24, 4) = indirect((ram, 0xcbaa24, 4), (const, 0xc1, 4)) | (ram, 0xcbaa24, 4) | (ram, 0xcbaa24, 4), (const, 0xc1, 4) | inferred |
| 150 | 0x7607d4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xc1, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xc1, 4) | inferred |
| 151 | 0x7607d8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 152 | 0x7607d8 | (unique, 0x100001c8, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100001c8, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 153 | 0x7607d8 | (unique, 0x100001d8, 8) = ptrsub((unique, 0x100001c8, 8), (const, 0x0, 8)) | (unique, 0x100001d8, 8) | (unique, 0x100001c8, 8), (const, 0x0, 8) | inferred |
| 154 | 0x7607d8 | (unique, 0x100001e8, 8) = ptrsub((unique, 0x100001d8, 8), (const, 0x0, 8)) | (unique, 0x100001e8, 8) | (unique, 0x100001d8, 8), (const, 0x0, 8) | inferred |
| 155 | 0x7607d8 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001e8, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100001e8, 8), (const, 0x18, 8) | inferred |
| 156 | 0x7607dc | (unique, 0x10000200, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000200, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 157 | 0x7607dc | (unique, 0x10000210, 8) = ptrsub((unique, 0x10000200, 8), (const, 0x0, 8)) | (unique, 0x10000210, 8) | (unique, 0x10000200, 8), (const, 0x0, 8) | inferred |
| 158 | 0x7607dc | (unique, 0x10000220, 8) = ptrsub((unique, 0x10000210, 8), (const, 0x0, 8)) | (unique, 0x10000220, 8) | (unique, 0x10000210, 8), (const, 0x0, 8) | inferred |
| 159 | 0x7607dc | (unique, 0x23700, 8) = ptrsub((unique, 0x10000220, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000220, 8), (const, 0x8, 8) | inferred |
| 160 | 0x7607e0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 161 | 0x7607e0 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1000034c, 8) | exact |
| 162 | 0x7607e0 | (unique, 0x10000238, 8) = ptradd((register, 0x40b0, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000238, 8) | (register, 0x40b0, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 163 | 0x7607e0 | (unique, 0x10000240, 8) = ptrsub((unique, 0x10000238, 8), (const, 0x8, 8)) | (unique, 0x10000240, 8) | (unique, 0x10000238, 8), (const, 0x8, 8) | inferred |
| 164 | 0x7607e0 | (unique, 0x10000344, 8) = (unique, 0x1000033c, 8) + (const, 0x4, 8) | (unique, 0x10000344, 8) | (unique, 0x1000033c, 8), (const, 0x4, 8) | exact |
| 165 | 0x7607e0 | (unique, 0x1a2300, 8) = ptradd((register, 0x40b0, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x1a2300, 8) | (register, 0x40b0, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 166 | 0x7607e0 | (unique, 0x10000258, 8) = ptrsub((unique, 0x1a2300, 8), (const, 0x0, 8)) | (unique, 0x10000258, 8) | (unique, 0x1a2300, 8), (const, 0x0, 8) | inferred |
| 167 | 0x7607e0 | (unique, 0x1000033c, 8) = cast((unique, 0x10000240, 8)) | (unique, 0x1000033c, 8) | (unique, 0x10000240, 8) | inferred |
| 168 | 0x7607e0 | (unique, 0xef00, 8) = cast((unique, 0x10000344, 8)) | (unique, 0xef00, 8) | (unique, 0x10000344, 8) | inferred |
| 169 | 0x7607e0 | (unique, 0x1000034c, 8) = cast((unique, 0x10000258, 8)) | (unique, 0x1000034c, 8) | (unique, 0x10000258, 8) | inferred |
| 170 | 0x7607e4 | (unique, 0x7cb00, 4) = int_sext((register, 0x4000, 2)) | (unique, 0x7cb00, 4) | (register, 0x4000, 2) | inferred |
| 171 | 0x7607e8 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 172 | 0x7607ec | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 173 | 0x7607f0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 174 | 0x7607f0 | (unique, 0x3b500, 8) = phi((unique, 0x10000314, 8), (unique, 0x1000031c, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000314, 8), (unique, 0x1000031c, 8) | inferred |
| 175 | 0x7607f0 | (unique, 0x10000314, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000314, 8) | (unique, 0x23700, 8) | inferred |
| 176 | 0x7607f0 | (unique, 0x1000031c, 8) = copy((unique, 0x10000354, 8)) | (unique, 0x1000031c, 8) | (unique, 0x10000354, 8) | inferred |
| 177 | 0x7607f0 | (unique, 0x10000354, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000354, 8) | (unique, 0x23700, 8) | inferred |
| 178 | 0x7607f4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000306, 8) | exact |
| 179 | 0x7607f4 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 180 | 0x7607f4 | (unique, 0x10000268, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000268, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 181 | 0x7607f4 | (unique, 0x10000270, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000270, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 182 | 0x7607f4 | (unique, 0x10000280, 8) = ptrsub((unique, 0x10000270, 8), (const, 0x0, 8)) | (unique, 0x10000280, 8) | (unique, 0x10000270, 8), (const, 0x0, 8) | inferred |
| 183 | 0x7607f4 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000280, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000280, 8), (const, 0x4, 8) | inferred |
| 184 | 0x7607f4 | (unique, 0x100002fc, 8) = ptrsub((unique, 0x10000268, 8), (const, 0x0, 8)) | (unique, 0x100002fc, 8) | (unique, 0x10000268, 8), (const, 0x0, 8) | inferred |
| 185 | 0x7607f4 | (unique, 0x10000306, 8) = ptrsub((unique, 0x100002fc, 8), (const, 0x0, 8)) | (unique, 0x10000306, 8) | (unique, 0x100002fc, 8), (const, 0x0, 8) | inferred |
| 186 | 0x7607f8 | (register, 0x5120, 4) = int2float((unique, 0x7cb00, 4)) | (register, 0x5120, 4) | (unique, 0x7cb00, 4) | inferred |
| 187 | 0x7607fc | (register, 0x5000, 4) = float_sub((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 188 | 0x760800 | (register, 0x5000, 4) = float_neg((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 189 | 0x760804 | (register, 0x5020, 4) = float_sub((register, 0x5040, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 190 | 0x760808 | (register, 0x5000, 4) = (ram, 0x31c930, 8)((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 191 | 0x760808 | (ram, 0x98cec4, 4) = indirect((ram, 0x98cec4, 4), (const, 0x110, 4)) | (ram, 0x98cec4, 4) | (ram, 0x98cec4, 4), (const, 0x110, 4) | inferred |
| 192 | 0x760808 | (ram, 0x98cec8, 4) = indirect((ram, 0x98cec8, 4), (const, 0x110, 4)) | (ram, 0x98cec8, 4) | (ram, 0x98cec8, 4), (const, 0x110, 4) | inferred |
| 193 | 0x760808 | (ram, 0xca88a8, 8) = indirect((ram, 0xca88a8, 8), (const, 0x110, 4)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (const, 0x110, 4) | inferred |
| 194 | 0x760808 | (ram, 0xcbaa24, 4) = indirect((ram, 0xcbaa24, 4), (const, 0x110, 4)) | (ram, 0xcbaa24, 4) | (ram, 0xcbaa24, 4), (const, 0x110, 4) | inferred |
| 195 | 0x760808 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x110, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x110, 4) | inferred |
| 196 | 0x760810 | (register, 0x5040, 4) = float_neg((register, 0x5140, 4)) | (register, 0x5040, 4) | (register, 0x5140, 4) | inferred |
| 197 | 0x760820 | (register, 0x5000, 4) = (ram, 0x328de0, 8)((const, 0x0, 4), (const, 0x0, 4), (register, 0x5040, 4), (register, 0x5120, 4)) | (register, 0x5000, 4) | (ram, 0x328de0, 8), (const, 0x0, 4), (const, 0x0, 4), (register, 0x... | inferred |
| 198 | 0x760820 | (ram, 0x98cec4, 4) = indirect((ram, 0x98cec4, 4), (const, 0x129, 4)) | (ram, 0x98cec4, 4) | (ram, 0x98cec4, 4), (const, 0x129, 4) | inferred |
| 199 | 0x760820 | (ram, 0x98cec8, 4) = indirect((ram, 0x98cec8, 4), (const, 0x129, 4)) | (ram, 0x98cec8, 4) | (ram, 0x98cec8, 4), (const, 0x129, 4) | inferred |
| 200 | 0x760820 | (ram, 0xca88a8, 8) = indirect((ram, 0xca88a8, 8), (const, 0x129, 4)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (const, 0x129, 4) | inferred |
| 201 | 0x760820 | (ram, 0xcbaa24, 4) = indirect((ram, 0xcbaa24, 4), (const, 0x129, 4)) | (ram, 0xcbaa24, 4) | (ram, 0xcbaa24, 4), (const, 0x129, 4) | inferred |
| 202 | 0x760820 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x129, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x129, 4) | inferred |
| 203 | 0x760838 | (register, 0x5160, 4) = float_sub((register, 0x5000, 4), (ram, 0xcbaa24, 4)) | (register, 0x5160, 4) | (register, 0x5000, 4), (ram, 0xcbaa24, 4) | inferred |
| 204 | 0x76083c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x40490fdb, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x40490fdb, 4) | inferred |
| 205 | 0x760844 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5160, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (register, 0x5160, 4), (register, 0x5000, 4) | inferred |
| 206 | 0x760844 | if ((unique, 0x2b00, 1)) goto (ram, 0x760888, 1) |  | (ram, 0x760888, 1), (unique, 0x2b00, 1) | inferred |
| 207 | 0x76084c | (register, 0x5000, 4) = copy((const, 0xc0c90fdb, 4)) | (register, 0x5000, 4) | (const, 0xc0c90fdb, 4) | inferred |
| 208 | 0x760850 | branch((ram, 0x7608a4, 1)) |  | (ram, 0x7608a4, 1) | inferred |
| 209 | 0x760858 | (unique, 0x23d00, 4) = (register, 0x4000, 4) + (const, 0x63e7, 4) | (unique, 0x23d00, 4) | (register, 0x4000, 4), (const, 0x63e7, 4) | exact |
| 210 | 0x760860 | (ram, 0x322000, 8)((unique, 0x23d00, 4), (const, 0x8, 4)) |  | (ram, 0x322000, 8), (unique, 0x23d00, 4), (const, 0x8, 4) | inferred |
| 211 | 0x760860 | (ram, 0x98cec4, 4) = indirect((ram, 0x98cec4, 4), (const, 0x240, 4)) | (ram, 0x98cec4, 4) | (ram, 0x98cec4, 4), (const, 0x240, 4) | inferred |
| 212 | 0x760860 | (ram, 0x98cec8, 4) = indirect((ram, 0x98cec8, 4), (const, 0x240, 4)) | (ram, 0x98cec8, 4) | (ram, 0x98cec8, 4), (const, 0x240, 4) | inferred |
| 213 | 0x760860 | (ram, 0xca88a8, 8) = indirect((ram, 0xca88a8, 8), (const, 0x240, 4)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (const, 0x240, 4) | inferred |
| 214 | 0x760860 | (ram, 0xcbaa24, 4) = indirect((ram, 0xcbaa24, 4), (const, 0x240, 4)) | (ram, 0xcbaa24, 4) | (ram, 0xcbaa24, 4), (const, 0x240, 4) | inferred |
| 215 | 0x760860 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x240, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x240, 4) | inferred |
| 216 | 0x760864 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 217 | 0x760864 | (unique, 0x10000298, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000298, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 218 | 0x760864 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000298, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000298, 8), (const, 0x10, 8) | inferred |
| 219 | 0x760868 | (unique, 0x100002d0, 1) = int_equal((unique, 0x100002c8, 8), (const, 0x0, 8)) | (unique, 0x100002d0, 1) | (unique, 0x100002c8, 8), (const, 0x0, 8) | inferred |
| 220 | 0x760868 | if ((unique, 0x100002d0, 1)) goto (ram, 0x7606a8, 1) |  | (ram, 0x7606a8, 1), (unique, 0x100002d0, 1) | inferred |
| 221 | 0x760868 | (unique, 0x100002c8, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (unique, 0x100002c8, 8) | (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 222 | 0x760868 | (unique, 0x100002d1, 4) = phi((ram, 0x98cec4, 4), (ram, 0x98cec4, 4), (ram, 0x98cec4, 4)) | (unique, 0x100002d1, 4) | (ram, 0x98cec4, 4), (ram, 0x98cec4, 4), (ram, 0x98cec4, 4) | inferred |
| 223 | 0x760868 | (unique, 0x100002d5, 4) = phi((ram, 0x98cec8, 4), (ram, 0x98cec8, 4), (ram, 0x98cec8, 4)) | (unique, 0x100002d5, 4) | (ram, 0x98cec8, 4), (ram, 0x98cec8, 4), (ram, 0x98cec8, 4) | inferred |
| 224 | 0x760868 | (unique, 0x100002d9, 8) = phi((ram, 0xca88a8, 8), (ram, 0xca88a8, 8), (ram, 0xca88a8, 8)) | (unique, 0x100002d9, 8) | (ram, 0xca88a8, 8), (ram, 0xca88a8, 8), (ram, 0xca88a8, 8) | inferred |
| 225 | 0x760868 | (unique, 0x100002e1, 4) = phi((ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4)) | (unique, 0x100002e1, 4) | (ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4) | inferred |
| 226 | 0x760868 | (unique, 0x100002e5, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (unique, 0x100002e5, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 227 | 0x76086c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 228 | 0x76086c | (ram, 0x98cec4, 4) = phi((unique, 0x100002d1, 4), (ram, 0x98cec4, 4), (ram, 0x98cec4, 4), (ram, 0x98cec4, 4), (ram, 0x98cec4, 4), (ram, 0x98cec4, 4), (ram, 0x98cec4, 4), (ram, 0x98cec4, 4), (ram, 0x98cec4, 4)) | (ram, 0x98cec4, 4) | (unique, 0x100002d1, 4), (ram, 0x98cec4, 4), (ram, 0x98cec4, 4), (r... | inferred |
| 229 | 0x76086c | (ram, 0x98cec8, 4) = phi((unique, 0x100002d5, 4), (ram, 0x98cec8, 4), (ram, 0x98cec8, 4), (ram, 0x98cec8, 4), (ram, 0x98cec8, 4), (ram, 0x98cec8, 4), (ram, 0x98cec8, 4), (ram, 0x98cec8, 4), (ram, 0x98cec8, 4)) | (ram, 0x98cec8, 4) | (unique, 0x100002d5, 4), (ram, 0x98cec8, 4), (ram, 0x98cec8, 4), (r... | inferred |
| 230 | 0x76086c | (ram, 0xca88a8, 8) = phi((unique, 0x100002d9, 8), (ram, 0xca88a8, 8), (ram, 0xca88a8, 8), (ram, 0xca88a8, 8), (ram, 0xca88a8, 8), (ram, 0xca88a8, 8), (ram, 0xca88a8, 8), (ram, 0xca88a8, 8), (ram, 0xca88a8, 8)) | (ram, 0xca88a8, 8) | (unique, 0x100002d9, 8), (ram, 0xca88a8, 8), (ram, 0xca88a8, 8), (r... | inferred |
| 231 | 0x76086c | (ram, 0xcbaa24, 4) = phi((unique, 0x100002e1, 4), (ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4)) | (ram, 0xcbaa24, 4) | (unique, 0x100002e1, 4), (ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4), (r... | inferred |
| 232 | 0x76086c | (ram, 0xcdc558, 4) = phi((unique, 0x100002e5, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (unique, 0x100002e5, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (r... | inferred |
| 233 | 0x76086c | (unique, 0x100002b0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002b0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 234 | 0x76086c | (unique, 0xc200, 8) = ptrsub((unique, 0x100002b0, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x100002b0, 8), (const, 0x10, 8) | inferred |
| 235 | 0x760870 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 236 | 0x760870 | (ram, 0x98cec4, 4) = copy((ram, 0x98cec4, 4)) | (ram, 0x98cec4, 4) | (ram, 0x98cec4, 4) | inferred |
| 237 | 0x760870 | (ram, 0x98cec8, 4) = copy((ram, 0x98cec8, 4)) | (ram, 0x98cec8, 4) | (ram, 0x98cec8, 4) | inferred |
| 238 | 0x760870 | (ram, 0xca88a8, 8) = copy((ram, 0xca88a8, 8)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8) | inferred |
| 239 | 0x760870 | (ram, 0xcbaa24, 4) = copy((ram, 0xcbaa24, 4)) | (ram, 0xcbaa24, 4) | (ram, 0xcbaa24, 4) | inferred |
| 240 | 0x760870 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 241 | 0x760870 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 242 | 0x760884 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 243 | 0x760884 | (ram, 0x98cec4, 4) = copy((ram, 0x98cec4, 4)) | (ram, 0x98cec4, 4) | (ram, 0x98cec4, 4) | inferred |
| 244 | 0x760884 | (ram, 0x98cec8, 4) = copy((ram, 0x98cec8, 4)) | (ram, 0x98cec8, 4) | (ram, 0x98cec8, 4) | inferred |
| 245 | 0x760884 | (ram, 0xca88a8, 8) = copy((ram, 0xca88a8, 8)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8) | inferred |
| 246 | 0x760884 | (ram, 0xcbaa24, 4) = copy((ram, 0xcbaa24, 4)) | (ram, 0xcbaa24, 4) | (ram, 0xcbaa24, 4) | inferred |
| 247 | 0x760884 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 248 | 0x760884 | (ram, 0x98cec4, 4) = copy((ram, 0x98cec4, 4)) | (ram, 0x98cec4, 4) | (ram, 0x98cec4, 4) | inferred |
| 249 | 0x760884 | (ram, 0x98cec8, 4) = copy((ram, 0x98cec8, 4)) | (ram, 0x98cec8, 4) | (ram, 0x98cec8, 4) | inferred |
| 250 | 0x760884 | (ram, 0xca88a8, 8) = copy((ram, 0xca88a8, 8)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8) | inferred |
| 251 | 0x760884 | (ram, 0xcbaa24, 4) = copy((ram, 0xcbaa24, 4)) | (ram, 0xcbaa24, 4) | (ram, 0xcbaa24, 4) | inferred |
| 252 | 0x760884 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 253 | 0x760884 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 254 | 0x760890 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0xc0490fdb, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0xc0490fdb, 4) | inferred |
| 255 | 0x760894 | (register, 0x100, 1) = float_less((register, 0x5160, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5160, 4), (register, 0x5000, 4) | inferred |
| 256 | 0x760898 | if ((register, 0x100, 1)) goto (ram, 0x7608a8, 1) |  | (ram, 0x7608a8, 1), (register, 0x100, 1) | inferred |
| 257 | 0x7608a0 | (register, 0x5000, 4) = copy((const, 0x40c90fdb, 4)) | (register, 0x5000, 4) | (const, 0x40c90fdb, 4) | inferred |
| 258 | 0x7608a4 | (register, 0x5160, 4) = float_add((register, 0x5160, 4), (register, 0x5000, 4)) | (register, 0x5160, 4) | (register, 0x5160, 4), (register, 0x5000, 4) | inferred |
| 259 | 0x7608a4 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 260 | 0x7608a8 | (register, 0x5160, 4) = phi((register, 0x5160, 4), (register, 0x5160, 4)) | (register, 0x5160, 4) | (register, 0x5160, 4), (register, 0x5160, 4) | inferred |
| 261 | 0x7608ac | (register, 0x4000, 1) = (ram, 0x31eeb0, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x31eeb0, 8), (register, 0x4000, 8) | inferred |
| 262 | 0x7608ac | (ram, 0x98cec4, 4) = indirect((ram, 0x98cec4, 4), (const, 0x162, 4)) | (ram, 0x98cec4, 4) | (ram, 0x98cec4, 4), (const, 0x162, 4) | inferred |
| 263 | 0x7608ac | (ram, 0x98cec8, 4) = indirect((ram, 0x98cec8, 4), (const, 0x162, 4)) | (ram, 0x98cec8, 4) | (ram, 0x98cec8, 4), (const, 0x162, 4) | inferred |
| 264 | 0x7608ac | (ram, 0xca88a8, 8) = indirect((ram, 0xca88a8, 8), (const, 0x162, 4)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (const, 0x162, 4) | inferred |
| 265 | 0x7608ac | (ram, 0xcbaa24, 4) = indirect((ram, 0xcbaa24, 4), (const, 0x162, 4)) | (ram, 0xcbaa24, 4) | (ram, 0xcbaa24, 4), (const, 0x162, 4) | inferred |
| 266 | 0x7608ac | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x162, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x162, 4) | inferred |
| 267 | 0x7608b0 | if ((unique, 0x10000310, 1)) goto (ram, 0x7606ec, 1) |  | (ram, 0x7606ec, 1), (unique, 0x10000310, 1) | inferred |
| 268 | 0x7608b0 | (unique, 0x10000310, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x10000310, 1) | (register, 0x4000, 1) | inferred |
| 269 | 0x7608b8 | (register, 0x4000, 1) = (ram, 0x320180, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x320180, 8), (register, 0x4000, 8) | inferred |
| 270 | 0x7608b8 | (ram, 0x98cec4, 4) = indirect((ram, 0x98cec4, 4), (const, 0x16a, 4)) | (ram, 0x98cec4, 4) | (ram, 0x98cec4, 4), (const, 0x16a, 4) | inferred |
| 271 | 0x7608b8 | (ram, 0x98cec8, 4) = indirect((ram, 0x98cec8, 4), (const, 0x16a, 4)) | (ram, 0x98cec8, 4) | (ram, 0x98cec8, 4), (const, 0x16a, 4) | inferred |
| 272 | 0x7608b8 | (ram, 0xca88a8, 8) = indirect((ram, 0xca88a8, 8), (const, 0x16a, 4)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (const, 0x16a, 4) | inferred |
| 273 | 0x7608b8 | (ram, 0xcbaa24, 4) = indirect((ram, 0xcbaa24, 4), (const, 0x16a, 4)) | (ram, 0xcbaa24, 4) | (ram, 0xcbaa24, 4), (const, 0x16a, 4) | inferred |
| 274 | 0x7608b8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x16a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x16a, 4) | inferred |
| 275 | 0x7608bc | if ((unique, 0x10000311, 1)) goto (ram, 0x7606ec, 1) |  | (ram, 0x7606ec, 1), (unique, 0x10000311, 1) | inferred |
| 276 | 0x7608bc | (unique, 0x10000311, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x10000311, 1) | (register, 0x4000, 1) | inferred |
| 277 | 0x7608c8 | (register, 0x5020, 4) = float_mult((register, 0x5120, 4), (register, 0x5120, 4)) | (register, 0x5020, 4) | (register, 0x5120, 4), (register, 0x5120, 4) | inferred |
| 278 | 0x7608cc | (unique, 0x176400, 4) = float_mult((register, 0x5140, 4), (register, 0x5140, 4)) | (unique, 0x176400, 4) | (register, 0x5140, 4), (register, 0x5140, 4) | inferred |
| 279 | 0x7608cc | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 280 | 0x7608d0 | (register, 0x5020, 4) = float_sqrt((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 281 | 0x7608d4 | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (const, 0x3c000000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (const, 0x3c000000, 4) | inferred |
| 282 | 0x7608e0 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x3f400000, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (const, 0x3f400000, 4) | inferred |
| 283 | 0x7608e0 | if ((unique, 0x2b00, 1)) goto (ram, 0x76086c, 1) |  | (ram, 0x76086c, 1), (unique, 0x2b00, 1) | inferred |
| 284 | 0x7608ec | (register, 0x5020, 4) = float_sub((register, 0x5160, 4), (register, 0x5000, 4)) | (register, 0x5020, 4) | (register, 0x5160, 4), (register, 0x5000, 4) | inferred |
| 285 | 0x7608f0 | (register, 0x5020, 4) = float_abs((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 286 | 0x7608f8 | (unique, 0x2800, 1) = float_lessequal((register, 0x5020, 4), (const, 0x3f490fdb, 4)) | (unique, 0x2800, 1) | (register, 0x5020, 4), (const, 0x3f490fdb, 4) | inferred |
| 287 | 0x7608f8 | if ((unique, 0x2800, 1)) goto (ram, 0x7606ec, 1) |  | (ram, 0x7606ec, 1), (unique, 0x2800, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 31 | **Edges:** 49

```mermaid
flowchart TD
    BB0["Block 0\n0x760670\n0x760694"]
    BB1["Block 1\n0x760698\n0x76069c"]
    BB2["Block 2\n0x7606a0\n0x7606a4"]
    BB3["Block 3\n0x760710\n0x760724"]
    BB4["Block 4\n0x760728\n0x760730"]
    BB5["Block 5\n0x760734\n0x760748"]
    BB6["Block 6\n0x760854\n0x760868"]
    BB7["Block 7\n0x76074c\n0x76075c"]
    BB8["Block 8\n0x760868\n0x760868"]
    BB9["Block 9\n0x7606a8\n0x7606b8"]
    BB10["Block 10\n0x760764\n0x76076c"]
    BB11["Block 11\n0x760770\n0x760774"]
    BB12["Block 12\n0x760778\n0x76079c"]
    BB13["Block 13\n0x7606bc\n0x7606c0"]
    BB14["Block 14\n0x7606c4\n0x7606e8"]
    BB15["Block 15\n0x7607a4\n0x7607a8"]
    BB16["Block 16\n0x7607ac\n0x7607bc"]
    BB17["Block 17\n0x7607c0\n0x7607f0"]
    BB18["Block 18\n0x7607f0\n0x7607f0"]
    BB19["Block 19\n0x7607f0\n0x760844"]
    BB20["Block 20\n0x760888\n0x760898"]
    BB21["Block 21\n0x76089c\n0x7608a0"]
    BB22["Block 22\n0x760848\n0x760850"]
    BB23["Block 23\n0x7608a4\n0x7608a4"]
    BB24["Block 24\n0x7608a8\n0x7608b0"]
    BB25["Block 25\n0x7608b4\n0x7608bc"]
    BB26["Block 26\n0x7608c0\n0x7608e0"]
    BB27["Block 27\n0x7608e4\n0x7608f8"]
    BB28["Block 28\n0x76086c\n0x760884"]
    BB29["Block 29\n0x7606ec\n0x7606ec"]
    BB30["Block 30\n0x7606f0\n0x760884"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB8
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB28
    BB9 -->|"branch false"| BB13
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB28
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB28
    BB12 -->|"branch false"| BB30
    BB12 -->|"branch true"| BB28
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB28
    BB14 -->|"branch false"| BB29
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB28
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB28
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB19
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB22
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB24
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB23
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB29
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB29
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB28
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB29 -->|"fallthrough"| BB30
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x760670 | 0x760694 | 0 | 2 |
| 1 | 0x760698 | 0x76069c | 1 | 2 |
| 2 | 0x7606a0 | 0x7606a4 | 2 | 1 |
| 3 | 0x760710 | 0x760724 | 1 | 2 |
| 4 | 0x760728 | 0x760730 | 1 | 1 |
| 5 | 0x760734 | 0x760748 | 2 | 2 |
| 6 | 0x760854 | 0x760868 | 1 | 1 |
| 7 | 0x76074c | 0x76075c | 1 | 1 |
| 8 | 0x760868 | 0x760868 | 3 | 2 |
| 9 | 0x7606a8 | 0x7606b8 | 1 | 2 |
| 10 | 0x760764 | 0x76076c | 1 | 2 |
| 11 | 0x760770 | 0x760774 | 1 | 2 |
| 12 | 0x760778 | 0x76079c | 1 | 2 |
| 13 | 0x7606bc | 0x7606c0 | 1 | 2 |
| 14 | 0x7606c4 | 0x7606e8 | 1 | 2 |
| 15 | 0x7607a4 | 0x7607a8 | 1 | 2 |
| 16 | 0x7607ac | 0x7607bc | 1 | 2 |
| 17 | 0x7607c0 | 0x7607f0 | 1 | 2 |
| 18 | 0x7607f0 | 0x7607f0 | 1 | 1 |
| 19 | 0x7607f0 | 0x760844 | 2 | 2 |
| 20 | 0x760888 | 0x760898 | 1 | 2 |
| 21 | 0x76089c | 0x7608a0 | 1 | 1 |
| 22 | 0x760848 | 0x760850 | 1 | 1 |
| 23 | 0x7608a4 | 0x7608a4 | 2 | 1 |
| 24 | 0x7608a8 | 0x7608b0 | 2 | 2 |
| 25 | 0x7608b4 | 0x7608bc | 1 | 2 |
| 26 | 0x7608c0 | 0x7608e0 | 1 | 2 |
| 27 | 0x7608e4 | 0x7608f8 | 1 | 2 |
| 28 | 0x76086c | 0x760884 | 9 | 0 |
| 29 | 0x7606ec | 0x7606ec | 4 | 1 |
| 30 | 0x7606f0 | 0x760884 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 32 | **Edges:** 52

```mermaid
flowchart TD
    BB0["Block 0\n0x760670\n0x760697"]
    BB1["Block 1\n0x760698\n0x76069f"]
    BB2["Block 2\n0x7606a0\n0x7606a7"]
    BB3["Block 3\n0x7606a8\n0x7606bb"]
    BB4["Block 4\n0x7606bc\n0x7606c3"]
    BB5["Block 5\n0x7606c4\n0x7606eb"]
    BB6["Block 6\n0x7606ec\n0x7606ef"]
    BB7["Block 7\n0x7606f0\n0x76070f"]
    BB8["Block 8\n0x760710\n0x760727"]
    BB9["Block 9\n0x760728\n0x760733"]
    BB10["Block 10\n0x760734\n0x76074b"]
    BB11["Block 11\n0x76074c\n0x76075f"]
    BB12["Block 12\n0x760760\n0x760763"]
    BB13["Block 13\n0x760764\n0x76076f"]
    BB14["Block 14\n0x760770\n0x760777"]
    BB15["Block 15\n0x760778\n0x76079f"]
    BB16["Block 16\n0x7607a0\n0x7607a3"]
    BB17["Block 17\n0x7607a4\n0x7607ab"]
    BB18["Block 18\n0x7607ac\n0x7607bf"]
    BB19["Block 19\n0x7607c0\n0x760847"]
    BB20["Block 20\n0x760848\n0x760853"]
    BB21["Block 21\n0x760854\n0x76086b"]
    BB22["Block 22\n0x76086c\n0x76086f"]
    BB23["Block 23\n0x760870\n0x760887"]
    BB24["Block 24\n0x760888\n0x76089b"]
    BB25["Block 25\n0x76089c\n0x7608a3"]
    BB26["Block 26\n0x7608a4\n0x7608a7"]
    BB27["Block 27\n0x7608a8\n0x7608b3"]
    BB28["Block 28\n0x7608b4\n0x7608bf"]
    BB29["Block 29\n0x7608c0\n0x7608e3"]
    BB30["Block 30\n0x7608e4\n0x7608fb"]
    BB31["Block 31\n0x7608fc\n0x7608ff"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB8
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB22
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB13
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB22
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB17
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB23
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB21
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB3
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB22
    BB13 -->|"CONDITIONAL JUMP"| BB22
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB22
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB7
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"UNCONDITIONAL JUMP"| BB22
    BB17 -->|"CONDITIONAL JUMP"| BB22
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB22
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB24
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"UNCONDITIONAL JUMP"| BB26
    BB21 -->|"CONDITIONAL JUMP"| BB3
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"FALL THROUGH"| BB23
    BB24 -->|"CONDITIONAL JUMP"| BB27
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB6
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB6
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB22
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB6
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"UNCONDITIONAL JUMP"| BB22
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x760670 | 0x760697 | 10 |
| 1 | 0x760698 | 0x76069f | 2 |
| 2 | 0x7606a0 | 0x7606a7 | 2 |
| 3 | 0x7606a8 | 0x7606bb | 5 |
| 4 | 0x7606bc | 0x7606c3 | 2 |
| 5 | 0x7606c4 | 0x7606eb | 10 |
| 6 | 0x7606ec | 0x7606ef | 1 |
| 7 | 0x7606f0 | 0x76070f | 8 |
| 8 | 0x760710 | 0x760727 | 6 |
| 9 | 0x760728 | 0x760733 | 3 |
| 10 | 0x760734 | 0x76074b | 6 |
| 11 | 0x76074c | 0x76075f | 5 |
| 12 | 0x760760 | 0x760763 | 1 |
| 13 | 0x760764 | 0x76076f | 3 |
| 14 | 0x760770 | 0x760777 | 2 |
| 15 | 0x760778 | 0x76079f | 10 |
| 16 | 0x7607a0 | 0x7607a3 | 1 |
| 17 | 0x7607a4 | 0x7607ab | 2 |
| 18 | 0x7607ac | 0x7607bf | 5 |
| 19 | 0x7607c0 | 0x760847 | 34 |
| 20 | 0x760848 | 0x760853 | 3 |
| 21 | 0x760854 | 0x76086b | 6 |
| 22 | 0x76086c | 0x76086f | 1 |
| 23 | 0x760870 | 0x760887 | 6 |
| 24 | 0x760888 | 0x76089b | 5 |
| 25 | 0x76089c | 0x7608a3 | 2 |
| 26 | 0x7608a4 | 0x7608a7 | 1 |
| 27 | 0x7608a8 | 0x7608b3 | 3 |
| 28 | 0x7608b4 | 0x7608bf | 3 |
| 29 | 0x7608c0 | 0x7608e3 | 9 |
| 30 | 0x7608e4 | 0x7608fb | 6 |
| 31 | 0x7608fc | 0x7608ff | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 1 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 5 | 7 |
| 0 | 8 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 9 | 13 |
| 13 | 14 |
| 14 | 15 |
| 15 | 16 |
| 16 | 17 |
| 19 | 20 |
| 20 | 21 |
| 19 | 22 |
| 19 | 23 |
| 19 | 24 |
| 24 | 25 |
| 25 | 26 |
| 26 | 27 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CTaskComplexGoPickUpEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x32bf40, 8) |
| call_arg | callee: (ram, 0x329840, 8) |
| call_arg | callee: (ram, 0x31cba0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x3285a0, 8) |
| call_arg | callee: (ram, 0x321a40, 8) |
| call_arg | callee: (ram, 0x31fc20, 8) |
| call_arg | callee: (ram, 0x31c930, 8) |
| call_arg | callee: (ram, 0x328de0, 8) |
| call_arg | callee: (ram, 0x322000, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x31eeb0, 8) |
| call_arg | callee: (ram, 0x320180, 8) |

## Call Graph

```mermaid
flowchart LR
    ControlSubTask["ControlSubTask"]
    None_callee[""]
    ControlSubTask --->|"indirect"| None_callee
    None_callee[""]
    ControlSubTask --->|"indirect"| None_callee
    GetAnimBlockName_callee["GetAnimBlockName"]
    ControlSubTask -->|"call"| GetAnimBlockName_callee
    GetAnimationBlock_callee["GetAnimationBlock"]
    ControlSubTask -->|"call"| GetAnimationBlock_callee
    AddAnimBlockRef_callee["AddAnimBlockRef"]
    ControlSubTask -->|"call"| AddAnimBlockRef_callee
    GetPadFromPlayer_callee["GetPadFromPlayer"]
    ControlSubTask -->|"call"| GetPadFromPlayer_callee
    GetPedWalkLeftRight_callee["GetPedWalkLeftRight"]
    ControlSubTask -->|"call"| GetPedWalkLeftRight_callee
    GetPedWalkUpDown_callee["GetPedWalkUpDown"]
    ControlSubTask -->|"call"| GetPedWalkUpDown_callee
    atan2f_callee["atan2f"]
    ControlSubTask -->|"call"| atan2f_callee
    GetRadianAngleBetweenPoints_callee["GetRadianAngleBetweenPoints"]
    ControlSubTask -->|"call"| GetRadianAngleBetweenPoints_callee
    RequestModel_callee["RequestModel"]
    ControlSubTask -->|"call"| RequestModel_callee
    JumpJustDown_callee["JumpJustDown"]
    ControlSubTask -->|"call"| JumpJustDown_callee
    SprintJustDown_callee["SprintJustDown"]
    ControlSubTask -->|"call"| SprintJustDown_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x7606b0` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x760704` | Yes | No |  |
| `GetAnimBlockName` | `CAnimManager` | `0x32bf40` | `0x760728` | No | Yes | GetAnimBlockName |
| `GetAnimationBlock` | `CAnimManager` | `0x329840` | `0x76072c` | No | Yes | GetAnimationBlock |
| `AddAnimBlockRef` | `CAnimManager` | `0x31cba0` | `0x76074c` | No | Yes | AddAnimBlockRef |
| `GetPadFromPlayer` | `CPlayerPed` | `0x3285a0` | `0x7607b4` | No | Yes | GetPadFromPlayer |
| `GetPedWalkLeftRight` | `CPad` | `0x321a40` | `0x7607c4` | No | Yes | GetPedWalkLeftRight |
| `GetPedWalkUpDown` | `CPad` | `0x31fc20` | `0x7607d4` | No | Yes | GetPedWalkUpDown |
| `atan2f` | `<EXTERNAL>` | `0x31c930` | `0x760808` | No | Yes | atan2f |
| `GetRadianAngleBetweenPoints` | `CGeneral` | `0x328de0` | `0x760820` | No | Yes | GetRadianAngleBetweenPoints |
| `RequestModel` | `CStreaming` | `0x322000` | `0x760860` | No | Yes | RequestModel |
| `JumpJustDown` | `CPad` | `0x31eeb0` | `0x7608ac` | No | Yes | JumpJustDown |
| `SprintJustDown` | `CPad` | `0x320180` | `0x7608b8` | No | Yes | SprintJustDown |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x884018` | — | — | INDIRECTION | No | Yes |
| `0x9002c0` | — | — | DATA | No | Yes |
| `0x93b240` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | CTaskComplexGoPickUpEntity::ControlSubTask | CTaskComplexGoPickUpEntity | WRITE | Yes | Yes |

## Class Context: `CTaskComplexGoPickUpEntity`

```mermaid
classDiagram
    class CTaskComplexGoPickUpEntity {
        CTaskComplex super_CTaskComplex
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CreateTask()
        CTaskComplexGoPickUpEntity()
        CreateTask()
        CTaskComplexGoPickUpEntity()
        virtual ~CTaskComplexGoPickUpEntity()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93b1d0`
