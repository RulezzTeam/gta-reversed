# Function: `ControlSubTask`

> **Qualified Name:** `CTaskComplexStuckInAir::ControlSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x74c6f0` |
| **Signature** | `CTask * ControlSubTask(CTaskComplexStuckInAir * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexStuckInAir` |
| **Class** | `CTaskComplexStuckInAir` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 248 |
| **Body Range** | `0x74c6f0` .. `0x74cacf` |

## Function Metadata

**Comment:**

TaskJumpFall.cpp:4408
DWARF DIE: 10043c1
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * ControlSubTask(CTaskComplexStuckInAir * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x74c6f0
 * Qualified namespace: CTaskComplexStuckInAir
 * Class / struct (namespace): CTaskComplexStuckInAir
 * Signature: CTask * ControlSubTask(CTaskComplexStuckInAir * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: GetPadFromPlayer @ 0x3285a0 | CPlayerPed
 * CALLEE: GetPedWalkLeftRight @ 0x321a40 | CPad
 * CALLEE: GetPedWalkUpDown @ 0x31fc20 | CPad
 * CALLEE: GetRadianAngleBetweenPoints @ 0x328de0 | CGeneral
 * CALLEE: LimitRadianAngle @ 0x321c80 | CGeneral
 * CALLEE: JumpJustDown @ 0x31eeb0 | CPad
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * CALLEE: RpAnimBlendClumpGetAssociation @ 0x32fca0 | (global)
 * CALLEE: CTaskSimpleStandStill @ 0x322130 | CTaskSimpleStandStill
 * TYPE: bool | bool
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: typedef int16 sword | typedef int16 sword
 * TYPE: long | long
 * TYPE: CPed * | CPed
 * TYPE: CTaskComplexStuckInAir * | CTaskComplexStuckInAir
 * TYPE: CPad * | CPad
 * TYPE: CAnimBlendAssociation * | CAnimBlendAssociation
 * TYPE: CTaskSimpleStandStill * | CTaskSimpleStandStill
 * TYPE: float | float
 * TYPE: CPedIntelligence * | CPedIntelligence
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskJumpFall.cpp:4408
   DWARF DIE: 10043c1
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * ControlSubTask(CTaskComplexStuckInAir * this, CPed * pPed) */

CTask * __thiscall CTaskComplexStuckInAir::ControlSubTask(CTaskComplexStuckInAir *this,CPed *pPed)

{
  bool bVar1;
  int16 iVar2;
  int16 iVar3;
  int iVar4;
  uint uVar5;
  CPad *this_00;
  CAnimBlendAssociation *pCVar6;
  long lVar7;
  long *plVar8;
  CTaskSimpleStandStill *pCVar9;
  CPedIntelligence *pCVar10;
  CTaskSimpleStandStill *this_01;
  float fVar11;
  
                    /* Unresolved local var: CTask * pNewSubTask@[???] */
  this_01 = (CTaskSimpleStandStill *)(this->super_CTaskComplex).m_pSubTask;
  iVar4 = (*(this_01->super_CTaskSimple).super_CTask._vptr_CTask[5])(this_01);
  if (iVar4 < 0xd3) {
    if (iVar4 == 0xcb) {
      if ((pPed->m_pPedIntelligence->m_stuckChecker).m_nStuck == 0) {
        this_01 = (CTaskSimpleStandStill *)0x0;
      }
      else {
                    /* Begin: lexical_block_9
                       Unresolved local var: CAnimBlendAssociation * pAnim@[???] */
        if (pPed->m_pPlayerData != (CPlayerPedData *)0x0) {
                    /* Begin: lexical_block_9_1
                       Unresolved local var: CPad * pPad@[???]
                       Unresolved local var: float fStickX@[???]
                       Unresolved local var: float fStickY@[???] */
          this_00 = CPlayerPed::GetPadFromPlayer((CPlayerPed *)pPed);
          iVar2 = CPad::GetPedWalkLeftRight(this_00);
          iVar3 = CPad::GetPedWalkUpDown(this_00);
          if (iVar3 != 0 || iVar2 != 0) {
                    /* Begin: lexical_block_9_1_0
                       Unresolved local var: float fNewHeading@[???] */
            fVar11 = CGeneral::GetRadianAngleBetweenPoints
                               (0.0,0.0,-(float)(int)iVar2,(float)(int)iVar3);
            fVar11 = CGeneral::LimitRadianAngle(fVar11 - TheCamera.Orientation);
            pPed->m_fDesiredHeading = fVar11;
          }
          bVar1 = CPad::JumpJustDown(this_00);
          if (bVar1) {
                    /* Begin: inline CTask * CreateSubTask(CTaskComplexStuckInAir * this, int
                       iSubTaskType, CPed * pPed)
                       Unresolved local var: CTask * pSubTask@[???]
                       Begin: inline void SetIsStanding(CPed * this, bool bIsStanding) */
            *(ulong *)&pPed->m_nPedFlags = *(ulong *)&pPed->m_nPedFlags | 1;
            pCVar10 = pPed->m_pPedIntelligence;
            (pCVar10->m_stuckChecker).m_nStuckCounter = 0;
            (pCVar10->m_stuckChecker).m_nStuck = 0;
            this_01 = CTask::operator_new(0x20);
                    /* Begin: inline void CTaskComplexJump(CTaskComplexJump * this, int32
                       nForceClimb) */
            CTaskComplex::CTaskComplex((CTaskComplex *)this_01);
            (this_01->m_timer).m_iDuration = -1;
            (this_01->m_timer).m_bIsActive = '\0';
            (this_01->super_CTaskSimple).super_CTask._vptr_CTask =
                 (_func_int **)&PTR__CTaskComplexJump_0093a5e0;
          }
        }
                    /* Begin: inline void SetIsStanding(CPed * this, bool bIsStanding) */
                    /* Begin: lexical_block_9_3 - Disjoint
                       Unresolved local var: int i@[???] */
        *(ulong *)&pPed->m_nPedFlags = *(ulong *)&pPed->m_nPedFlags & 0xfffffffffffffdfe | 1;
                    /* Begin: inline RwObject * GetRwObject(CEntity * this) */
        pCVar6 = RpAnimBlendClumpGetAssociation
                           ((RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject,0x74);
                    /* Begin: inline float GetBlendAmount(CAnimBlendAssociation * this) */
                    /* Begin: inline float GetBlendDelta(CAnimBlendAssociation * this) */
        if (((pCVar6 != (CAnimBlendAssociation *)0x0) && (0.0 < pCVar6->m_fBlendAmount)) &&
           (0.0 <= pCVar6->m_fBlendDelta)) {
                    /* Begin: inline void SetBlendDelta(CAnimBlendAssociation * this, float
                       fBlendDelta) */
          pCVar6->m_fBlendDelta = -8.0;
        }
        pCVar6 = RpAnimBlendClumpGetAssociation
                           ((RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject,0x75);
        if (((pCVar6 != (CAnimBlendAssociation *)0x0) && (0.0 < pCVar6->m_fBlendAmount)) &&
           (0.0 <= pCVar6->m_fBlendDelta)) {
          pCVar6->m_fBlendDelta = -8.0;
        }
        pCVar6 = RpAnimBlendClumpGetAssociation
                           ((RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject,0x76);
        if (((pCVar6 != (CAnimBlendAssociation *)0x0) && (0.0 < pCVar6->m_fBlendAmount)) &&
           (0.0 <= pCVar6->m_fBlendDelta)) {
          pCVar6->m_fBlendDelta = -8.0;
        }
        pCVar6 = RpAnimBlendClumpGetAssociation
                           ((RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject,0x77);
        if (((pCVar6 != (CAnimBlendAssociation *)0x0) && (0.0 < pCVar6->m_fBlendAmount)) &&
           (0.0 <= pCVar6->m_fBlendDelta)) {
          pCVar6->m_fBlendDelta = -8.0;
        }
        pCVar6 = RpAnimBlendClumpGetAssociation
                           ((RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject,0x78);
        if (((pCVar6 != (CAnimBlendAssociation *)0x0) && (0.0 < pCVar6->m_fBlendAmount)) &&
           (0.0 <= pCVar6->m_fBlendDelta)) {
          pCVar6->m_fBlendDelta = -8.0;
        }
        pCVar6 = RpAnimBlendClumpGetAssociation
                           ((RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject,0x79);
        if (((pCVar6 != (CAnimBlendAssociation *)0x0) && (0.0 < pCVar6->m_fBlendAmount)) &&
           (0.0 <= pCVar6->m_fBlendDelta)) {
          pCVar6->m_fBlendDelta = -8.0;
        }
      }
    }
    else if ((iVar4 == 0xd0) &&
            (iVar4 = (*((this->super_CTaskComplex).m_pSubTask)->_vptr_CTask[3])(), iVar4 != 0)) {
      uVar5 = (*((this->super_CTaskComplex).m_pSubTask)->_vptr_CTask[3])();
      iVar4 = (**(code **)(*(long *)(ulong)uVar5 + 0x28))();
                    /* Begin: inline bool GetIsFinished(CTaskSimpleFall * this) */
                    /* Begin: inline uint16 IsPedStuckInAir(CPedIntelligence * this)
                       Begin: inline uint16 IsPedStuck(CPedStuckChecker * this) */
      if ((iVar4 == 0xcf) &&
         ((uVar5 = (*((this->super_CTaskComplex).m_pSubTask)->_vptr_CTask[3])(),
          *(char *)((ulong)uVar5 + 0x10) != '\0' &&
          ((pPed->m_pPedIntelligence->m_stuckChecker).m_nStuck != 0)))) {
                    /* Begin: inline void SetIsStanding(CPed * this, bool bIsStanding) */
        *(ulong *)&pPed->m_nPedFlags = *(ulong *)&pPed->m_nPedFlags | 1;
      }
    }
    goto LAB_0074ca94;
  }
  if (iVar4 == 0xd3) {
    if (((pPed->m_pPedIntelligence->m_stuckChecker).m_nStuck == 0) ||
       (iVar4 = (*((this->super_CTaskComplex).m_pSubTask)->_vptr_CTask[3])(), iVar4 == 0))
    goto LAB_0074ca94;
    uVar5 = (*((this->super_CTaskComplex).m_pSubTask)->_vptr_CTask[3])();
    iVar4 = (**(code **)(*(long *)(ulong)uVar5 + 0x28))();
    if (iVar4 != 0xf1) {
      uVar5 = (*((this->super_CTaskComplex).m_pSubTask)->_vptr_CTask[3])();
      lVar7 = (**(code **)(*(long *)(ulong)uVar5 + 0x18))();
      if (lVar7 == 0) goto LAB_0074ca94;
      uVar5 = (*((this->super_CTaskComplex).m_pSubTask)->_vptr_CTask[3])();
      plVar8 = (long *)(**(code **)(*(long *)(ulong)uVar5 + 0x18))();
      iVar4 = (**(code **)(*plVar8 + 0x28))();
      if (iVar4 != 0xf1) goto LAB_0074ca94;
    }
  }
  else {
                    /* Begin: inline uint16 IsPedStuckInAir(CPedIntelligence * this)
                       Begin: inline uint16 IsPedStuck(CPedStuckChecker * this) */
    if ((iVar4 != 0x38c) || ((pPed->m_pPedIntelligence->m_stuckChecker).m_nStuck == 0))
    goto LAB_0074ca94;
  }
                    /* Begin: inline CTask * CreateSubTask(CTaskComplexStuckInAir * this, int
                       iSubTaskType, CPed * pPed)
                       Unresolved local var: CTask * pSubTask@[???]
                       Begin: inline void SetIsStanding(CPed * this, bool bIsStanding) */
  *(ulong *)&pPed->m_nPedFlags = *(ulong *)&pPed->m_nPedFlags | 1;
  this_01 = CTask::operator_new(0x28);
  CTaskSimpleStandStill::CTaskSimpleStandStill(this_01,5000,false,false,8.0);
LAB_0074ca94:
  pCVar9 = (CTaskSimpleStandStill *)(this->super_CTaskComplex).m_pSubTask;
  if (this_01 != pCVar9) {
    (*(pCVar9->super_CTaskSimple).super_CTask._vptr_CTask[7])(pCVar9,pPed,1,0);
  }
  return (CTask *)this_01;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x74c708` | **LOAD** | `(unique, 0x100005d4, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x74c708` | **PTRSUB** | `(unique, 0x100001a4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x74c708` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001a4, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x74c708` | **CAST** | `(register, 0x40a8, 8)` | `(unique, 0x100005d4, 8)` | Type cast without changing bit representation |
| 4 | `0x74c710` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000044c, 8)` | Load value from memory address |
| 5 | `0x74c710` | **PTRSUB** | `(unique, 0x100005dc, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x74c710` | **PTRSUB** | `(unique, 0x1000044c, 8)` | `(unique, 0x100001b4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x74c710` | **PTRSUB** | `(unique, 0x100001b4, 8)` | `(unique, 0x100005dc, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 8 | `0x74c718` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 9 | `0x74c718` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 10 | `0x74c71c` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x40a8, 8)` | Indirect (virtual/computed) function call |
| 11 | `0x74c71c` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x74c724` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x4000, 4), (const, 0xd3, 4)` | Signed integer less-than (<) |
| 13 | `0x74c724` | **CBRANCH** | `` | `(ram, 0x74c7a8, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 14 | `0x74c728` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xcb, 4)` | Integer equality comparison (==) |
| 15 | `0x74c72c` | **CBRANCH** | `` | `(ram, 0x74c7c8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 16 | `0x74c730` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xd0, 4)` | Integer equality comparison (==) |
| 17 | `0x74c734` | **CBRANCH** | `` | `(ram, 0x74ca94, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 18 | `0x74c738` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 19 | `0x74c738` | **PTRSUB** | `(unique, 0x100001bc, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x74c738` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001bc, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x74c73c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001cc, 8)` | Load value from memory address |
| 22 | `0x74c73c` | **PTRSUB** | `(unique, 0x100001cc, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x74c740` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 24 | `0x74c740` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 25 | `0x74c744` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 26 | `0x74c744` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x74c748` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 28 | `0x74c748` | **CBRANCH** | `` | `(ram, 0x74ca94, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 29 | `0x74c74c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 30 | `0x74c74c` | **PTRSUB** | `(unique, 0x100001d4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x74c74c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001d4, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x74c750` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001e4, 8)` | Load value from memory address |
| 33 | `0x74c750` | **PTRSUB** | `(unique, 0x100001e4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x74c754` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 35 | `0x74c754` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 36 | `0x74c758` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 37 | `0x74c758` | **INT_ZEXT** | `(unique, 0x10000654, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 38 | `0x74c758` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x74c758` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000654, 8)` | Type cast without changing bit representation |
| 40 | `0x74c75c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 41 | `0x74c760` | **INT_ADD** | `(unique, 0x1000065c, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Integer addition |
| 42 | `0x74c760` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 43 | `0x74c760` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000065c, 8)` | Type cast without changing bit representation |
| 44 | `0x74c764` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 45 | `0x74c764` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x74c768` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xcf, 4)` | Integer equality comparison (==) |
| 47 | `0x74c76c` | **CBRANCH** | `` | `(ram, 0x74ca94, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 48 | `0x74c770` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 49 | `0x74c770` | **PTRSUB** | `(unique, 0x100001ec, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x74c770` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001ec, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x74c774` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001fc, 8)` | Load value from memory address |
| 52 | `0x74c774` | **PTRSUB** | `(unique, 0x100001fc, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x74c778` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 54 | `0x74c778` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 55 | `0x74c77c` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 56 | `0x74c77c` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 57 | `0x74c77c` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x74c780` | **INT_ADD** | `(unique, 0x10000664, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Integer addition |
| 59 | `0x74c780` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 60 | `0x74c780` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000664, 8)` | Type cast without changing bit representation |
| 61 | `0x74c784` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 62 | `0x74c784` | **CBRANCH** | `` | `(ram, 0x74ca94, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 63 | `0x74c788` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 64 | `0x74c788` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x74c78c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 66 | `0x74c78c` | **PTRSUB** | `(unique, 0x1000020c, 8)` | `(register, 0x4040, 8), (const, 0x404, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x74c78c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000020c, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x74c790` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 69 | `0x74c790` | **CBRANCH** | `` | `(ram, 0x74ca94, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 70 | `0x74c794` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x74c798` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x1000066c, 8)` | Load value from memory address |
| 72 | `0x74c798` | **CAST** | `(unique, 0x1000066c, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 73 | `0x74c79c` | **INT_OR** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Bitwise OR |
| 74 | `0x74c7a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000674, 8), (register, 0x4048, 8)` | Store value to memory address |
| 75 | `0x74c7a0` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x74c7a0` | **CAST** | `(unique, 0x10000674, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 77 | `0x74c7a4` | **BRANCH** | `` | `(ram, 0x74ca94, 1)` | Unconditional jump to target address |
| 78 | `0x74c7a8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xd3, 4)` | Integer equality comparison (==) |
| 79 | `0x74c7ac` | **CBRANCH** | `` | `(ram, 0x74c9c8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 80 | `0x74c7b0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x38c, 4)` | Integer inequality comparison (!=) |
| 81 | `0x74c7b4` | **CBRANCH** | `` | `(ram, 0x74ca94, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 82 | `0x74c7b8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 83 | `0x74c7b8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x74c7bc` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 85 | `0x74c7bc` | **PTRSUB** | `(unique, 0x1000022c, 8)` | `(register, 0x4040, 8), (const, 0x404, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x74c7bc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000022c, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x74c7c0` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 88 | `0x74c7c0` | **CBRANCH** | `` | `(ram, 0x74ca5c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 89 | `0x74c7c8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 90 | `0x74c7c8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x74c7cc` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 92 | `0x74c7cc` | **PTRSUB** | `(unique, 0x10000244, 8)` | `(register, 0x4040, 8), (const, 0x404, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x74c7cc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000244, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x74c7d0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 95 | `0x74c7d0` | **CBRANCH** | `` | `(ram, 0x74ca90, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 96 | `0x74c7d4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 97 | `0x74c7d4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x74c7d8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 99 | `0x74c7d8` | **CBRANCH** | `` | `(ram, 0x74c88c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 100 | `0x74c7e0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3285a0, 8), (unique, 0x100005e4, 8)` | Direct function call |
| 101 | `0x74c7e0` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x74c7e0` | **CAST** | `(unique, 0x100005e4, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 103 | `0x74c7e8` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x321a40, 8), (register, 0x4000, 8)` | Direct function call |
| 104 | `0x74c7e8` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x74c7f4` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x31fc20, 8), (register, 0x4000, 8)` | Direct function call |
| 106 | `0x74c7f4` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x74c800` | **CBRANCH** | `` | `(ram, 0x74c83c, 1), (unique, 0x10000178, 1)` | Conditional branch based on boolean condition |
| 108 | `0x74c800` | **INT_NOTEQUAL** | `(unique, 0x1000016e, 1)` | `(register, 0x4000, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 109 | `0x74c800` | **INT_NOTEQUAL** | `(unique, 0x1000016f, 1)` | `(register, 0x4000, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 110 | `0x74c800` | **BOOL_OR** | `(unique, 0x10000178, 1)` | `(unique, 0x1000016e, 1), (unique, 0x1000016f, 1)` | Boolean OR |
| 111 | `0x74c804` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(register, 0x4000, 2)` | Sign-extend integer to a larger bit-width |
| 112 | `0x74c808` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(register, 0x4000, 2)` | Sign-extend integer to a larger bit-width |
| 113 | `0x74c80c` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x7cb00, 4)` | P-code operation |
| 114 | `0x74c810` | **INT2FLOAT** | `(register, 0x5060, 4)` | `(unique, 0x7cb00, 4)` | P-code operation |
| 115 | `0x74c814` | **FLOAT_NEG** | `(register, 0x5040, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 116 | `0x74c820` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x328de0, 8), (const, 0x0, 4), (const, 0x0, 4), (register, 0x50...` | Direct function call |
| 117 | `0x74c820` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x74c830` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (ram, 0xcbaa24, 4)` | Floating-point subtraction |
| 119 | `0x74c834` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x321c80, 8), (register, 0x5000, 4)` | Direct function call |
| 120 | `0x74c834` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x74c838` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 122 | `0x74c838` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x74c838` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x6c8, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x74c83c` | **MULTIEQUAL** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x74c840` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31eeb0, 8), (register, 0x4000, 8)` | Direct function call |
| 126 | `0x74c840` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x74c844` | **CBRANCH** | `` | `(ram, 0x74c88c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 128 | `0x74c848` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x74c84c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100005ec, 8)` | Load value from memory address |
| 130 | `0x74c84c` | **CAST** | `(unique, 0x100005ec, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 131 | `0x74c854` | **INT_OR** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Bitwise OR |
| 132 | `0x74c858` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005f4, 8), (register, 0x4048, 8)` | Store value to memory address |
| 133 | `0x74c858` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x74c858` | **CAST** | `(unique, 0x100005f4, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 135 | `0x74c85c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 136 | `0x74c85c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x74c860` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005bc, 8), (const, 0x0, 2)` | Store value to memory address |
| 138 | `0x74c860` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x74c860` | **PTRSUB** | `(unique, 0x100005b4, 8)` | `(register, 0x4040, 8), (const, 0x404, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x74c860` | **PTRSUB** | `(unique, 0x100005bc, 8)` | `(unique, 0x100005b4, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x74c860` | **PTRSUB** | `(unique, 0x100005c4, 8)` | `(register, 0x4040, 8), (const, 0x404, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x74c860` | **PTRSUB** | `(unique, 0x100005cc, 8)` | `(unique, 0x100005c4, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x74c860` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005cc, 8), (const, 0x0, 2)` | Store value to memory address |
| 144 | `0x74c864` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x20, 8)` | Direct function call |
| 145 | `0x74c864` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x74c86c` | **CALL** | `` | `(ram, 0x329ba0, 8), (unique, 0x100005fc, 8)` | Direct function call |
| 147 | `0x74c86c` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x74c86c` | **CAST** | `(unique, 0x100005fc, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 149 | `0x74c87c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 150 | `0x74c87c` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x74c87c` | **PTRSUB** | `(unique, 0x10000284, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x74c87c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000284, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x74c880` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 154 | `0x74c880` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x74c880` | **PTRSUB** | `(unique, 0x1000029c, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x74c880` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000029c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x74c888` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004bc, 8), (unique, 0x1000060c, 8)` | Store value to memory address |
| 158 | `0x74c888` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x74c888` | **PTRSUB** | `(unique, 0x1000019c, 8)` | `(const, 0x0, 8), (const, 0x93a5e0, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x74c888` | **PTRSUB** | `(unique, 0x10000604, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x74c888` | **PTRSUB** | `(unique, 0x100004bc, 8)` | `(unique, 0x100002ac, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x74c888` | **PTRSUB** | `(unique, 0x100002ac, 8)` | `(unique, 0x10000604, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 163 | `0x74c888` | **CAST** | `(unique, 0x1000060c, 8)` | `(unique, 0x1000019c, 8)` | Type cast without changing bit representation |
| 164 | `0x74c88c` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (register, 0x40a8, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 165 | `0x74c88c` | **MULTIEQUAL** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 166 | `0x74c88c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x74c890` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000614, 8)` | Load value from memory address |
| 168 | `0x74c890` | **CAST** | `(unique, 0x10000614, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 169 | `0x74c89c` | **INT_AND** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0xfffffffffffffdfe, 8)` | Bitwise AND |
| 170 | `0x74c8a0` | **INT_OR** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Bitwise OR |
| 171 | `0x74c8a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000061c, 8), (register, 0x4048, 8)` | Store value to memory address |
| 172 | `0x74c8a4` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x74c8a4` | **CAST** | `(unique, 0x1000061c, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 174 | `0x74c8a8` | **LOAD** | `(unique, 0x10000624, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 175 | `0x74c8a8` | **PTRSUB** | `(unique, 0x100002bc, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x74c8a8` | **PTRSUB** | `(unique, 0x100004c4, 8)` | `(unique, 0x100002bc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x74c8a8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100004c4, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x74c8a8` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000624, 8)` | Type cast without changing bit representation |
| 179 | `0x74c8ac` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fca0, 8), (register, 0x4000, 8), (const, 0x74, 4)` | Direct function call |
| 180 | `0x74c8ac` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x74c8b0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 182 | `0x74c8b0` | **CBRANCH** | `` | `(ram, 0x74c8d4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 183 | `0x74c8b4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 184 | `0x74c8b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x74c8bc` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 186 | `0x74c8bc` | **CBRANCH** | `` | `(ram, 0x74c8d4, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 187 | `0x74c8c0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 188 | `0x74c8c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x74c8c4` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 190 | `0x74c8c8` | **CBRANCH** | `` | `(ram, 0x74c8d4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 191 | `0x74c8d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc1000000, 4)` | Store value to memory address |
| 192 | `0x74c8d0` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x74c8d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x74c8d4` | **LOAD** | `(unique, 0x1000062c, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 195 | `0x74c8d4` | **MULTIEQUAL** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 196 | `0x74c8d4` | **PTRSUB** | `(unique, 0x100002e4, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x74c8d4` | **PTRSUB** | `(unique, 0x100004d4, 8)` | `(unique, 0x100002e4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x74c8d4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100004d4, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x74c8d4` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000062c, 8)` | Type cast without changing bit representation |
| 200 | `0x74c8dc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fca0, 8), (register, 0x4000, 8), (const, 0x75, 4)` | Direct function call |
| 201 | `0x74c8dc` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x74c8e0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 203 | `0x74c8e0` | **CBRANCH** | `` | `(ram, 0x74c904, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 204 | `0x74c8e4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 205 | `0x74c8e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x74c8ec` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 207 | `0x74c8ec` | **CBRANCH** | `` | `(ram, 0x74c904, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 208 | `0x74c8f0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 209 | `0x74c8f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x74c8f4` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 211 | `0x74c8f8` | **CBRANCH** | `` | `(ram, 0x74c904, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 212 | `0x74c900` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc1000000, 4)` | Store value to memory address |
| 213 | `0x74c900` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x74c900` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x74c904` | **LOAD** | `(unique, 0x10000634, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 216 | `0x74c904` | **MULTIEQUAL** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 217 | `0x74c904` | **PTRSUB** | `(unique, 0x1000030c, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 218 | `0x74c904` | **PTRSUB** | `(unique, 0x100004e4, 8)` | `(unique, 0x1000030c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x74c904` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100004e4, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x74c904` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000634, 8)` | Type cast without changing bit representation |
| 221 | `0x74c90c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fca0, 8), (register, 0x4000, 8), (const, 0x76, 4)` | Direct function call |
| 222 | `0x74c90c` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x74c910` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 224 | `0x74c910` | **CBRANCH** | `` | `(ram, 0x74c934, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 225 | `0x74c914` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 226 | `0x74c914` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 227 | `0x74c91c` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 228 | `0x74c91c` | **CBRANCH** | `` | `(ram, 0x74c934, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 229 | `0x74c920` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 230 | `0x74c920` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 231 | `0x74c924` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 232 | `0x74c928` | **CBRANCH** | `` | `(ram, 0x74c934, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 233 | `0x74c930` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc1000000, 4)` | Store value to memory address |
| 234 | `0x74c930` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x74c930` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x74c934` | **LOAD** | `(unique, 0x1000063c, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 237 | `0x74c934` | **MULTIEQUAL** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 238 | `0x74c934` | **PTRSUB** | `(unique, 0x10000334, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 239 | `0x74c934` | **PTRSUB** | `(unique, 0x100004f4, 8)` | `(unique, 0x10000334, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x74c934` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100004f4, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 241 | `0x74c934` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000063c, 8)` | Type cast without changing bit representation |
| 242 | `0x74c93c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fca0, 8), (register, 0x4000, 8), (const, 0x77, 4)` | Direct function call |
| 243 | `0x74c93c` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x74c940` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 245 | `0x74c940` | **CBRANCH** | `` | `(ram, 0x74c964, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 246 | `0x74c944` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 247 | `0x74c944` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 248 | `0x74c94c` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 249 | `0x74c94c` | **CBRANCH** | `` | `(ram, 0x74c964, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 250 | `0x74c950` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 251 | `0x74c950` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 252 | `0x74c954` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 253 | `0x74c958` | **CBRANCH** | `` | `(ram, 0x74c964, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 254 | `0x74c960` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc1000000, 4)` | Store value to memory address |
| 255 | `0x74c960` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x74c960` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 257 | `0x74c964` | **LOAD** | `(unique, 0x10000644, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 258 | `0x74c964` | **MULTIEQUAL** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 259 | `0x74c964` | **PTRSUB** | `(unique, 0x1000035c, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 260 | `0x74c964` | **PTRSUB** | `(unique, 0x10000504, 8)` | `(unique, 0x1000035c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 261 | `0x74c964` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000504, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 262 | `0x74c964` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000644, 8)` | Type cast without changing bit representation |
| 263 | `0x74c96c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fca0, 8), (register, 0x4000, 8), (const, 0x78, 4)` | Direct function call |
| 264 | `0x74c96c` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x74c970` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 266 | `0x74c970` | **CBRANCH** | `` | `(ram, 0x74c994, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 267 | `0x74c974` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 268 | `0x74c974` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 269 | `0x74c97c` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 270 | `0x74c97c` | **CBRANCH** | `` | `(ram, 0x74c994, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 271 | `0x74c980` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 272 | `0x74c980` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 273 | `0x74c984` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 274 | `0x74c988` | **CBRANCH** | `` | `(ram, 0x74c994, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 275 | `0x74c990` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc1000000, 4)` | Store value to memory address |
| 276 | `0x74c990` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x74c990` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 278 | `0x74c994` | **LOAD** | `(unique, 0x1000064c, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 279 | `0x74c994` | **MULTIEQUAL** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 280 | `0x74c994` | **PTRSUB** | `(unique, 0x10000384, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 281 | `0x74c994` | **PTRSUB** | `(unique, 0x10000514, 8)` | `(unique, 0x10000384, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 282 | `0x74c994` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000514, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 283 | `0x74c994` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000064c, 8)` | Type cast without changing bit representation |
| 284 | `0x74c99c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fca0, 8), (register, 0x4000, 8), (const, 0x79, 4)` | Direct function call |
| 285 | `0x74c99c` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x74c9a0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 287 | `0x74c9a0` | **CBRANCH** | `` | `(ram, 0x74ca94, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 288 | `0x74c9a4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 289 | `0x74c9a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 290 | `0x74c9ac` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 291 | `0x74c9ac` | **CBRANCH** | `` | `(ram, 0x74ca94, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 292 | `0x74c9b0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 293 | `0x74c9b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 294 | `0x74c9b4` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 295 | `0x74c9b8` | **CBRANCH** | `` | `(ram, 0x74ca94, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 296 | `0x74c9c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc1000000, 4)` | Store value to memory address |
| 297 | `0x74c9c0` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x74c9c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 299 | `0x74c9c4` | **BRANCH** | `` | `(ram, 0x74ca94, 1)` | Unconditional jump to target address |
| 300 | `0x74c9c8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 301 | `0x74c9c8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 302 | `0x74c9cc` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 303 | `0x74c9cc` | **PTRSUB** | `(unique, 0x100003b4, 8)` | `(register, 0x4040, 8), (const, 0x404, 8)` | Pointer subtraction or struct field offset access |
| 304 | `0x74c9cc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100003b4, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 305 | `0x74c9d0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 306 | `0x74c9d0` | **CBRANCH** | `` | `(ram, 0x74ca94, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 307 | `0x74c9d4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 308 | `0x74c9d4` | **PTRSUB** | `(unique, 0x100003c4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 309 | `0x74c9d4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003c4, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 310 | `0x74c9d8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100003d4, 8)` | Load value from memory address |
| 311 | `0x74c9d8` | **PTRSUB** | `(unique, 0x100003d4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 312 | `0x74c9dc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 313 | `0x74c9dc` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 314 | `0x74c9e0` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 315 | `0x74c9e0` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x74c9e4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 317 | `0x74c9e4` | **CBRANCH** | `` | `(ram, 0x74ca94, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 318 | `0x74c9e8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 319 | `0x74c9e8` | **PTRSUB** | `(unique, 0x100003dc, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 320 | `0x74c9e8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003dc, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 321 | `0x74c9ec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100003ec, 8)` | Load value from memory address |
| 322 | `0x74c9ec` | **PTRSUB** | `(unique, 0x100003ec, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 323 | `0x74c9f0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 324 | `0x74c9f0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 325 | `0x74c9f4` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 326 | `0x74c9f4` | **INT_ZEXT** | `(unique, 0x1000067c, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 327 | `0x74c9f4` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x74c9f4` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000067c, 8)` | Type cast without changing bit representation |
| 329 | `0x74c9f8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 330 | `0x74c9fc` | **INT_ADD** | `(unique, 0x10000684, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Integer addition |
| 331 | `0x74c9fc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 332 | `0x74c9fc` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000684, 8)` | Type cast without changing bit representation |
| 333 | `0x74ca00` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 334 | `0x74ca00` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0x2f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x74ca04` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xf1, 4)` | Integer inequality comparison (!=) |
| 336 | `0x74ca08` | **CBRANCH** | `` | `(ram, 0x74ca5c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 337 | `0x74ca0c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 338 | `0x74ca0c` | **PTRSUB** | `(unique, 0x100003f4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 339 | `0x74ca0c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003f4, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 340 | `0x74ca10` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000404, 8)` | Load value from memory address |
| 341 | `0x74ca10` | **PTRSUB** | `(unique, 0x10000404, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 342 | `0x74ca14` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 343 | `0x74ca14` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 344 | `0x74ca18` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 345 | `0x74ca18` | **INT_ZEXT** | `(unique, 0x1000068c, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 346 | `0x74ca18` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0x307, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x74ca18` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000068c, 8)` | Type cast without changing bit representation |
| 348 | `0x74ca1c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 349 | `0x74ca20` | **INT_ADD** | `(unique, 0x10000694, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Integer addition |
| 350 | `0x74ca20` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 351 | `0x74ca20` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000694, 8)` | Type cast without changing bit representation |
| 352 | `0x74ca24` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 353 | `0x74ca24` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0x30e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x74ca28` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 355 | `0x74ca28` | **CBRANCH** | `` | `(ram, 0x74ca94, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 356 | `0x74ca2c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 357 | `0x74ca2c` | **PTRSUB** | `(unique, 0x1000040c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 358 | `0x74ca2c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000040c, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 359 | `0x74ca30` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000041c, 8)` | Load value from memory address |
| 360 | `0x74ca30` | **PTRSUB** | `(unique, 0x1000041c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 361 | `0x74ca34` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 362 | `0x74ca34` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 363 | `0x74ca38` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 364 | `0x74ca38` | **INT_ZEXT** | `(unique, 0x1000069c, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 365 | `0x74ca38` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x74ca38` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000069c, 8)` | Type cast without changing bit representation |
| 367 | `0x74ca3c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 368 | `0x74ca40` | **INT_ADD** | `(unique, 0x100006a4, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Integer addition |
| 369 | `0x74ca40` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 370 | `0x74ca40` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100006a4, 8)` | Type cast without changing bit representation |
| 371 | `0x74ca44` | **CALLIND** | `(unique, 0x100006ac, 8)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 372 | `0x74ca44` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x74ca44` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100006ac, 8)` | Type cast without changing bit representation |
| 374 | `0x74ca48` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 375 | `0x74ca4c` | **INT_ADD** | `(unique, 0x100006b4, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Integer addition |
| 376 | `0x74ca4c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 377 | `0x74ca4c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100006b4, 8)` | Type cast without changing bit representation |
| 378 | `0x74ca50` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 379 | `0x74ca50` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0x327, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x74ca54` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xf1, 4)` | Integer inequality comparison (!=) |
| 381 | `0x74ca58` | **CBRANCH** | `` | `(ram, 0x74ca94, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 382 | `0x74ca5c` | **MULTIEQUAL** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 383 | `0x74ca5c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 384 | `0x74ca60` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100006bc, 8)` | Load value from memory address |
| 385 | `0x74ca60` | **CAST** | `(unique, 0x100006bc, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 386 | `0x74ca68` | **INT_OR** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Bitwise OR |
| 387 | `0x74ca6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006c4, 8), (register, 0x4048, 8)` | Store value to memory address |
| 388 | `0x74ca6c` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x74ca6c` | **CAST** | `(unique, 0x100006c4, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 390 | `0x74ca70` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x28, 8)` | Direct function call |
| 391 | `0x74ca70` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x74ca88` | **CALL** | `` | `(ram, 0x322130, 8), (register, 0x4000, 8), (const, 0x1388, 4), (const...` | Direct function call |
| 393 | `0x74ca88` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x74ca8c` | **BRANCH** | `` | `(ram, 0x74ca94, 1)` | Unconditional jump to target address |
| 395 | `0x74ca90` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 396 | `0x74ca94` | **LOAD** | `(unique, 0x100006cc, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 397 | `0x74ca94` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (register, 0x40a8, 8), (register, 0x40a8, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 398 | `0x74ca94` | **MULTIEQUAL** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 399 | `0x74ca94` | **PTRSUB** | `(unique, 0x1000042c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 400 | `0x74ca94` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000042c, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 401 | `0x74ca94` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100006cc, 8)` | Type cast without changing bit representation |
| 402 | `0x74ca98` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40a8, 8), (register, 0x4000, 8)` | Integer inequality comparison (!=) |
| 403 | `0x74ca9c` | **CBRANCH** | `` | `(ram, 0x74cab8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 404 | `0x74caa0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000574, 8)` | Load value from memory address |
| 405 | `0x74caa0` | **PTRSUB** | `(unique, 0x100006d4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 406 | `0x74caa0` | **PTRSUB** | `(unique, 0x10000574, 8)` | `(unique, 0x1000043c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 407 | `0x74caa0` | **PTRSUB** | `(unique, 0x1000043c, 8)` | `(unique, 0x100006d4, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 408 | `0x74cab0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 409 | `0x74cab0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 410 | `0x74cab4` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 411 | `0x74cab4` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x74cab8` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x40a8, 8)` | Direct copy/assignment of a value |
| 413 | `0x74cab8` | **MULTIEQUAL** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 414 | `0x74cacc` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x100006dc, 8)` | Return from current function |
| 415 | `0x74cacc` | **COPY** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4)` | Direct copy/assignment of a value |
| 416 | `0x74cacc` | **CAST** | `(unique, 0x100006dc, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| INT_OR | Bitwise OR |
| STORE | Store value to memory address |
| BRANCH | Unconditional jump to target address |
| CALL | Direct function call |
| BOOL_OR | Boolean OR |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT2FLOAT | P-code operation |
| FLOAT_NEG | Floating-point negation (unary minus) |
| FLOAT_SUB | Floating-point subtraction |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_AND | Bitwise AND |
| FLOAT_LESS | Floating-point less-than |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | ? | — | 278 | 283 | 5 |
| iVar4 | (register, 0x4000, 4) | ? | — | 39 | 678 | 639 |
| iVar4 | (register, 0x4000, 4) | ? | — | 85 | 86 | 1 |
| iVar4 | (register, 0x4000, 4) | ? | — | 103 | 109 | 6 |
| iVar4 | (register, 0x4000, 4) | ? | — | 737 | 738 | 1 |
| iVar4 | (register, 0x4000, 4) | ? | — | 755 | 761 | 6 |
| iVar4 | (register, 0x4000, 4) | ? | — | 807 | 813 | 6 |
| uVar5 | (register, 0x4000, 4) | ? | — | 96 | 1439 | 1343 |
| uVar5 | (register, 0x4000, 4) | ? | — | 124 | 1441 | 1317 |
| uVar5 | (register, 0x4000, 4) | ? | — | 748 | 1445 | 697 |
| uVar5 | (register, 0x4000, 4) | ? | — | 775 | 1447 | 672 |
| uVar5 | (register, 0x4000, 4) | ? | — | 793 | 1449 | 656 |
| iVar2 | (register, 0x4000, 2) | ? | — | 212 | 2564 | 2352 |
| iVar3 | (register, 0x4000, 2) | ? | — | 216 | 2563 | 2347 |
| lVar7 | (register, 0x4000, 8) | ? | — | 782 | 783 | 1 |
| plVar8 | (register, 0x4000, 8) | ? | — | 802 | 3073 | 2271 |
| pPed | (register, 0x4008, 8) | ? | — | 171 | 3048 | 2877 |
| this | (register, 0x4000, 8) | ? | — | 2911 | 2992 | 81 |
| this_00 | (register, 0x4000, 8) | ? | — | 209 | 278 | 69 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 344 | 2950 | 2606 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 397 | 2955 | 2558 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 450 | 2960 | 2510 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 503 | 2965 | 2462 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 558 | 2970 | 2412 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 611 | 2975 | 2364 |
| this_01 | (register, 0x4000, 8) | ? | — | 303 | 3051 | 2748 |
| this_01 | (register, 0x4000, 8) | ? | — | 707 | 1719 | 1012 |
| this_01 | (register, 0x40a8, 8) | ? | — | 156 | 1719 | 1563 |
| this_01 | (register, 0x40a8, 8) | ? | — | 1718 | 1719 | 1 |
| this_01 | (register, 0x40a8, 8) | ? | — | 39 | 3046 | 3007 |
| this_01 | (register, 0x40a8, 8) | ? | — | 661 | 1719 | 1058 |
| fVar11 | (register, 0x5000, 4) | ? | — | 257 | 267 | 10 |
| fVar11 | (register, 0x5000, 4) | ? | — | 273 | 275 | 2 |
| pCVar9 | (register, 0x4000, 8) | ? | — | 156 | 3077 | 2921 |
| pCVar10 | (register, 0x4040, 8) | ? | — | 298 | 3043 | 2745 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CTaskComplexStuckInAir * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| this_01 | (register, 0x40a8, 8) | 0x74ca94 | INT_NOTEQUAL@0x74ca98, COPY@0x74cab8 |
| this_01 | (register, 0x40a8, 8) | 0x74c88c | MULTIEQUAL@0x74ca94, MULTIEQUAL@0x74ca94, MULTIEQUAL@0x74ca94, MULTIEQUAL@0x74ca94 |

### SSA Def-Use Graph

Nodes: 35 | Edges: 147

## Decompiler AST

Nodes: 886 | Edges: 885

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x74c6f0 | — |
| block_1 | BlockNode | B1 | 0x74c728 | — |
| block_2 | BlockNode | B2 | 0x74c7c8 | — |
| block_3 | BlockNode | B3 | 0x74ca90 | — |
| block_4 | BlockNode | B4 | 0x74c7d4 | — |
| block_5 | BlockNode | B5 | 0x74c7dc | — |
| block_6 | BlockNode | B6 | 0x74c804 | — |
| block_7 | BlockNode | B7 | 0x74c83c | — |
| block_8 | BlockNode | B8 | 0x74c848 | — |
| block_9 | BlockNode | B9 | 0x74c88c | — |
| block_10 | BlockNode | B10 | 0x74c8b4 | — |
| block_11 | BlockNode | B11 | 0x74c8c0 | — |
| block_12 | BlockNode | B12 | 0x74c8cc | — |
| block_13 | BlockNode | B13 | 0x74c8d4 | — |
| block_14 | BlockNode | B14 | 0x74c8e4 | — |
| block_15 | BlockNode | B15 | 0x74c8f0 | — |
| block_16 | BlockNode | B16 | 0x74c8fc | — |
| block_17 | BlockNode | B17 | 0x74c904 | — |
| block_18 | BlockNode | B18 | 0x74c914 | — |
| block_19 | BlockNode | B19 | 0x74c920 | — |
| block_20 | BlockNode | B20 | 0x74c92c | — |
| block_21 | BlockNode | B21 | 0x74c934 | — |
| block_22 | BlockNode | B22 | 0x74c944 | — |
| block_23 | BlockNode | B23 | 0x74c950 | — |
| block_24 | BlockNode | B24 | 0x74c95c | — |
| block_25 | BlockNode | B25 | 0x74c964 | — |
| block_26 | BlockNode | B26 | 0x74c974 | — |
| block_27 | BlockNode | B27 | 0x74c980 | — |
| block_28 | BlockNode | B28 | 0x74c98c | — |
| block_29 | BlockNode | B29 | 0x74c994 | — |
| block_30 | BlockNode | B30 | 0x74c9a4 | — |
| block_31 | BlockNode | B31 | 0x74c9b0 | — |
| block_32 | BlockNode | B32 | 0x74c9bc | — |
| block_33 | BlockNode | B33 | 0x74c730 | — |
| block_34 | BlockNode | B34 | 0x74c738 | — |
| block_35 | BlockNode | B35 | 0x74c74c | — |
| block_36 | BlockNode | B36 | 0x74c770 | — |
| block_37 | BlockNode | B37 | 0x74c788 | — |
| block_38 | BlockNode | B38 | 0x74c794 | — |
| block_39 | BlockNode | B39 | 0x74c7a8 | — |
| block_40 | BlockNode | B40 | 0x74c9c8 | — |
| block_41 | BlockNode | B41 | 0x74c9d4 | — |
| block_42 | BlockNode | B42 | 0x74c9e8 | — |
| block_43 | BlockNode | B43 | 0x74ca0c | — |
| block_44 | BlockNode | B44 | 0x74ca2c | — |
| block_45 | BlockNode | B45 | 0x74c7b0 | — |
| block_46 | BlockNode | B46 | 0x74c7b8 | — |
| block_47 | BlockNode | B47 | 0x74ca5c | — |
| block_48 | BlockNode | B48 | 0x74ca94 | — |
| block_49 | BlockNode | B49 | 0x74caa0 | — |
| block_50 | BlockNode | B50 | 0x74cab8 | — |
| stmt_0 | StmtNode | load | 0x74c708 | 0 |
| expr_1 | ExprNode | (unique, 0x100005d4, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x74c708 | 1 |
| expr_3 | ExprNode | (unique, 0x100001a4, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x74c708 | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001a4, 8), (const, 0x10, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x74c708 | 3 |
| expr_7 | ExprNode | (register, 0x40a8, 8) (unique, 0x100005d4, 8) | — | — |
| stmt_8 | StmtNode | load | 0x74c710 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000044c, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x74c710 | 5 |
| expr_11 | ExprNode | (unique, 0x100005dc, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x74c710 | 6 |
| expr_13 | ExprNode | (unique, 0x1000044c, 8) (unique, 0x100001b4, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x74c710 | 7 |
| expr_15 | ExprNode | (unique, 0x100001b4, 8) (unique, 0x100005dc, 8), (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | load | 0x74c718 | 8 |
| expr_17 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x74c718 | 9 |
| expr_19 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_20 | StmtNode | call | 0x74c71c | 10 |
| expr_21 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x40a8, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x74c71c | 11 |
| expr_23 | ExprNode | (ram, 0xcbaa24, 4) (ram, 0xcbaa24, 4), (const, 0x27, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x74c724 | 12 |
| expr_25 | ExprNode | (unique, 0x2800, 1) (register, 0x4000, 4), (const, 0xd3, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x74c724 | 13 |
| expr_27 | ExprNode | None (ram, 0x74c7a8, 1), (unique, 0x2800, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x74c728 | 14 |
| expr_29 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xcb, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x74c72c | 15 |
| expr_31 | ExprNode | None (ram, 0x74c7c8, 1), (register, 0x108, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x74c730 | 16 |
| expr_33 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xd0, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x74c734 | 17 |
| expr_35 | ExprNode | None (ram, 0x74ca94, 1), (register, 0x108, 1) | — | — |
| stmt_36 | StmtNode | load | 0x74c738 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x74c738 | 19 |
| expr_39 | ExprNode | (unique, 0x100001bc, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x74c738 | 20 |
| expr_41 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001bc, 8), (const, 0x10, 8) | — | — |
| stmt_42 | StmtNode | load | 0x74c73c | 21 |
| expr_43 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001cc, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x74c73c | 22 |
| expr_45 | ExprNode | (unique, 0x100001cc, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | load | 0x74c740 | 23 |
| expr_47 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x74c740 | 24 |
| expr_49 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_50 | StmtNode | call | 0x74c744 | 25 |
| expr_51 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x74c744 | 26 |
| expr_53 | ExprNode | (ram, 0xcbaa24, 4) (ram, 0xcbaa24, 4), (const, 0x55, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x74c748 | 27 |
| expr_55 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_56 | StmtNode | branch | 0x74c748 | 28 |
| expr_57 | ExprNode | None (ram, 0x74ca94, 1), (unique, 0x31600, 1) | — | — |
| stmt_58 | StmtNode | load | 0x74c74c | 29 |
| expr_59 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x74c74c | 30 |
| expr_61 | ExprNode | (unique, 0x100001d4, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x74c74c | 31 |
| expr_63 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001d4, 8), (const, 0x10, 8) | — | — |
| stmt_64 | StmtNode | load | 0x74c750 | 32 |
| expr_65 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001e4, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x74c750 | 33 |
| expr_67 | ExprNode | (unique, 0x100001e4, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | load | 0x74c754 | 34 |
| expr_69 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x74c754 | 35 |
| expr_71 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_72 | StmtNode | call | 0x74c758 | 36 |
| expr_73 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x74c758 | 37 |
| expr_75 | ExprNode | (unique, 0x10000654, 8) (register, 0x4000, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x74c758 | 38 |
| expr_77 | ExprNode | (ram, 0xcbaa24, 4) (ram, 0xcbaa24, 4), (const, 0x60, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x74c758 | 39 |
| expr_79 | ExprNode | (register, 0x4000, 8) (unique, 0x10000654, 8) | — | — |
| stmt_80 | StmtNode | load | 0x74c75c | 40 |
| expr_81 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x74c760 | 41 |
| expr_83 | ExprNode | (unique, 0x1000065c, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_84 | StmtNode | load | 0x74c760 | 42 |
| expr_85 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x74c760 | 43 |
| expr_87 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000065c, 8) | — | — |
| stmt_88 | StmtNode | call | 0x74c764 | 44 |
| expr_89 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x74c764 | 45 |
| expr_91 | ExprNode | (ram, 0xcbaa24, 4) (ram, 0xcbaa24, 4), (const, 0x67, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x74c768 | 46 |
| expr_93 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xcf, 4) | — | — |
| stmt_94 | StmtNode | branch | 0x74c76c | 47 |
| expr_95 | ExprNode | None (ram, 0x74ca94, 1), (register, 0x108, 1) | — | — |
| stmt_96 | StmtNode | load | 0x74c770 | 48 |
| expr_97 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x74c770 | 49 |
| expr_99 | ExprNode | (unique, 0x100001ec, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x74c770 | 50 |
| expr_101 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001ec, 8), (const, 0x10, 8) | — | — |
| stmt_102 | StmtNode | load | 0x74c774 | 51 |
| expr_103 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001fc, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x74c774 | 52 |
| expr_105 | ExprNode | (unique, 0x100001fc, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | load | 0x74c778 | 53 |
| expr_107 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x74c778 | 54 |
| expr_109 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_110 | StmtNode | call | 0x74c77c | 55 |
| expr_111 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x74c77c | 56 |
| expr_113 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x74c77c | 57 |
| expr_115 | ExprNode | (ram, 0xcbaa24, 4) (ram, 0xcbaa24, 4), (const, 0x7c, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x74c780 | 58 |
| expr_117 | ExprNode | (unique, 0x10000664, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_118 | StmtNode | load | 0x74c780 | 59 |
| expr_119 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x74c780 | 60 |
| expr_121 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000664, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x74c784 | 61 |
| expr_123 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_124 | StmtNode | branch | 0x74c784 | 62 |
| expr_125 | ExprNode | None (ram, 0x74ca94, 1), (unique, 0x31500, 1) | — | — |
| stmt_126 | StmtNode | load | 0x74c788 | 63 |
| expr_127 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x74c788 | 64 |
| expr_129 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_130 | StmtNode | load | 0x74c78c | 65 |
| expr_131 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x74c78c | 66 |
| expr_133 | ExprNode | (unique, 0x1000020c, 8) (register, 0x4040, 8), (const, 0x404, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x74c78c | 67 |
| expr_135 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000020c, 8), (const, 0xe, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x74c790 | 68 |
| expr_137 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_138 | StmtNode | branch | 0x74c790 | 69 |
| expr_139 | ExprNode | None (ram, 0x74ca94, 1), (unique, 0x31500, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x74c794 | 70 |
| expr_141 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_142 | StmtNode | load | 0x74c798 | 71 |
| expr_143 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x1000066c, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x74c798 | 72 |
| expr_145 | ExprNode | (unique, 0x1000066c, 8) (unique, 0x23700, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x74c79c | 73 |
| expr_147 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_148 | StmtNode | store | 0x74c7a0 | 74 |
| expr_149 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000674, 8), (register, 0x4048, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x74c7a0 | 75 |
| expr_151 | ExprNode | (ram, 0xcbaa24, 4) (ram, 0xcbaa24, 4), (const, 0x94, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x74c7a0 | 76 |
| expr_153 | ExprNode | (unique, 0x10000674, 8) (unique, 0x23700, 8) | — | — |
| stmt_154 | StmtNode | branch | 0x74c7a4 | 77 |
| expr_155 | ExprNode | None (ram, 0x74ca94, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x74c7a8 | 78 |
| expr_157 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xd3, 4) | — | — |
| stmt_158 | StmtNode | branch | 0x74c7ac | 79 |
| expr_159 | ExprNode | None (ram, 0x74c9c8, 1), (register, 0x108, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x74c7b0 | 80 |
| expr_161 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x38c, 4) | — | — |
| stmt_162 | StmtNode | branch | 0x74c7b4 | 81 |
| expr_163 | ExprNode | None (ram, 0x74ca94, 1), (register, 0x108, 1) | — | — |
| stmt_164 | StmtNode | load | 0x74c7b8 | 82 |
| expr_165 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x74c7b8 | 83 |
| expr_167 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_168 | StmtNode | load | 0x74c7bc | 84 |
| expr_169 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x74c7bc | 85 |
| expr_171 | ExprNode | (unique, 0x1000022c, 8) (register, 0x4040, 8), (const, 0x404, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x74c7bc | 86 |
| expr_173 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000022c, 8), (const, 0xe, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x74c7c0 | 87 |
| expr_175 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_176 | StmtNode | branch | 0x74c7c0 | 88 |
| expr_177 | ExprNode | None (ram, 0x74ca5c, 1), (unique, 0x31300, 1) | — | — |
| stmt_178 | StmtNode | load | 0x74c7c8 | 89 |
| expr_179 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x74c7c8 | 90 |
| expr_181 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_182 | StmtNode | load | 0x74c7cc | 91 |
| expr_183 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x74c7cc | 92 |
| expr_185 | ExprNode | (unique, 0x10000244, 8) (register, 0x4040, 8), (const, 0x404, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x74c7cc | 93 |
| expr_187 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000244, 8), (const, 0xe, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x74c7d0 | 94 |
| expr_189 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_190 | StmtNode | branch | 0x74c7d0 | 95 |
| expr_191 | ExprNode | None (ram, 0x74ca90, 1), (unique, 0x31500, 1) | — | — |
| stmt_192 | StmtNode | load | 0x74c7d4 | 96 |
| expr_193 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x74c7d4 | 97 |
| expr_195 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x540, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x74c7d8 | 98 |
| expr_197 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | branch | 0x74c7d8 | 99 |
| expr_199 | ExprNode | None (ram, 0x74c88c, 1), (unique, 0x31600, 1) | — | — |
| stmt_200 | StmtNode | call | 0x74c7e0 | 100 |
| expr_201 | ExprNode | (register, 0x4000, 8) (ram, 0x3285a0, 8), (unique, 0x100005e4, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x74c7e0 | 101 |
| expr_203 | ExprNode | (ram, 0xcbaa24, 4) (ram, 0xcbaa24, 4), (const, 0xd1, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x74c7e0 | 102 |
| expr_205 | ExprNode | (unique, 0x100005e4, 8) (register, 0x4008, 8) | — | — |
| stmt_206 | StmtNode | call | 0x74c7e8 | 103 |
| expr_207 | ExprNode | (register, 0x4000, 2) (ram, 0x321a40, 8), (register, 0x4000, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x74c7e8 | 104 |
| expr_209 | ExprNode | (ram, 0xcbaa24, 4) (ram, 0xcbaa24, 4), (const, 0xd4, 4) | — | — |
| stmt_210 | StmtNode | call | 0x74c7f4 | 105 |
| expr_211 | ExprNode | (register, 0x4000, 2) (ram, 0x31fc20, 8), (register, 0x4000, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x74c7f4 | 106 |
| expr_213 | ExprNode | (ram, 0xcbaa24, 4) (ram, 0xcbaa24, 4), (const, 0xd8, 4) | — | — |
| stmt_214 | StmtNode | branch | 0x74c800 | 107 |
| expr_215 | ExprNode | None (ram, 0x74c83c, 1), (unique, 0x10000178, 1) | — | — |
| stmt_216 | StmtNode | assignment | 0x74c800 | 108 |
| expr_217 | ExprNode | (unique, 0x1000016e, 1) (register, 0x4000, 2), (const, 0x0, 2) | — | — |
| stmt_218 | StmtNode | assignment | 0x74c800 | 109 |
| expr_219 | ExprNode | (unique, 0x1000016f, 1) (register, 0x4000, 2), (const, 0x0, 2) | — | — |
| stmt_220 | StmtNode | assignment | 0x74c800 | 110 |
| expr_221 | ExprNode | (unique, 0x10000178, 1) (unique, 0x1000016e, 1), (unique, 0x1000016f, 1) | — | — |
| stmt_222 | StmtNode | assignment | 0x74c804 | 111 |
| expr_223 | ExprNode | (unique, 0x7cb00, 4) (register, 0x4000, 2) | — | — |
| stmt_224 | StmtNode | assignment | 0x74c808 | 112 |
| expr_225 | ExprNode | (unique, 0x7cb00, 4) (register, 0x4000, 2) | — | — |
| stmt_226 | StmtNode | assignment | 0x74c80c | 113 |
| expr_227 | ExprNode | (register, 0x5000, 4) (unique, 0x7cb00, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x74c810 | 114 |
| expr_229 | ExprNode | (register, 0x5060, 4) (unique, 0x7cb00, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x74c814 | 115 |
| expr_231 | ExprNode | (register, 0x5040, 4) (register, 0x5000, 4) | — | — |
| stmt_232 | StmtNode | call | 0x74c820 | 116 |
| expr_233 | ExprNode | (register, 0x5000, 4) (ram, 0x328de0, 8), (const, 0x0, 4), (const, 0x0, 4), (... | — | — |
| stmt_234 | StmtNode | assignment | 0x74c820 | 117 |
| expr_235 | ExprNode | (ram, 0xcbaa24, 4) (ram, 0xcbaa24, 4), (const, 0x101, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x74c830 | 118 |
| expr_237 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (ram, 0xcbaa24, 4) | — | — |
| stmt_238 | StmtNode | call | 0x74c834 | 119 |
| expr_239 | ExprNode | (register, 0x5000, 4) (ram, 0x321c80, 8), (register, 0x5000, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x74c834 | 120 |
| expr_241 | ExprNode | (ram, 0xcbaa24, 4) (ram, 0xcbaa24, 4), (const, 0x111, 4) | — | — |
| stmt_242 | StmtNode | store | 0x74c838 | 121 |
| expr_243 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x74c838 | 122 |
| expr_245 | ExprNode | (ram, 0xcbaa24, 4) (ram, 0xcbaa24, 4), (const, 0x113, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x74c838 | 123 |
| expr_247 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x6c8, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x74c83c | 124 |
| expr_249 | ExprNode | (ram, 0xcbaa24, 4) (ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4) | — | — |
| stmt_250 | StmtNode | call | 0x74c840 | 125 |
| expr_251 | ExprNode | (register, 0x4000, 1) (ram, 0x31eeb0, 8), (register, 0x4000, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x74c840 | 126 |
| expr_253 | ExprNode | (ram, 0xcbaa24, 4) (ram, 0xcbaa24, 4), (const, 0x116, 4) | — | — |
| stmt_254 | StmtNode | branch | 0x74c844 | 127 |
| expr_255 | ExprNode | None (ram, 0x74c88c, 1), (register, 0x4000, 1) | — | — |
| stmt_256 | StmtNode | assignment | 0x74c848 | 128 |
| expr_257 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_258 | StmtNode | load | 0x74c84c | 129 |
| expr_259 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x100005ec, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x74c84c | 130 |
| expr_261 | ExprNode | (unique, 0x100005ec, 8) (unique, 0x23700, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x74c854 | 131 |
| expr_263 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_264 | StmtNode | store | 0x74c858 | 132 |
| expr_265 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100005f4, 8), (register, 0x4048, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x74c858 | 133 |
| expr_267 | ExprNode | (ram, 0xcbaa24, 4) (ram, 0xcbaa24, 4), (const, 0x128, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x74c858 | 134 |
| expr_269 | ExprNode | (unique, 0x100005f4, 8) (unique, 0x23700, 8) | — | — |
| stmt_270 | StmtNode | load | 0x74c85c | 135 |
| expr_271 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x74c85c | 136 |
| expr_273 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_274 | StmtNode | store | 0x74c860 | 137 |
| expr_275 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100005bc, 8), (const, 0x0, 2) | — | — |
| stmt_276 | StmtNode | assignment | 0x74c860 | 138 |
| expr_277 | ExprNode | (ram, 0xcbaa24, 4) (ram, 0xcbaa24, 4), (const, 0x12d, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x74c860 | 139 |
| expr_279 | ExprNode | (unique, 0x100005b4, 8) (register, 0x4040, 8), (const, 0x404, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x74c860 | 140 |
| expr_281 | ExprNode | (unique, 0x100005bc, 8) (unique, 0x100005b4, 8), (const, 0xc, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x74c860 | 141 |
| expr_283 | ExprNode | (unique, 0x100005c4, 8) (register, 0x4040, 8), (const, 0x404, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x74c860 | 142 |
| expr_285 | ExprNode | (unique, 0x100005cc, 8) (unique, 0x100005c4, 8), (const, 0xe, 8) | — | — |
| stmt_286 | StmtNode | store | 0x74c860 | 143 |
| expr_287 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100005cc, 8), (const, 0x0, 2) | — | — |
| stmt_288 | StmtNode | call | 0x74c864 | 144 |
| expr_289 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x20, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x74c864 | 145 |
| expr_291 | ExprNode | (ram, 0xcbaa24, 4) (ram, 0xcbaa24, 4), (const, 0x12f, 4) | — | — |
| stmt_292 | StmtNode | call | 0x74c86c | 146 |
| expr_293 | ExprNode | None (ram, 0x329ba0, 8), (unique, 0x100005fc, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x74c86c | 147 |
| expr_295 | ExprNode | (ram, 0xcbaa24, 4) (ram, 0xcbaa24, 4), (const, 0x132, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x74c86c | 148 |
| expr_297 | ExprNode | (unique, 0x100005fc, 8) (register, 0x4000, 8) | — | — |
| stmt_298 | StmtNode | store | 0x74c87c | 149 |
| expr_299 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x74c87c | 150 |
| expr_301 | ExprNode | (ram, 0xcbaa24, 4) (ram, 0xcbaa24, 4), (const, 0x138, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x74c87c | 151 |
| expr_303 | ExprNode | (unique, 0x10000284, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x74c87c | 152 |
| expr_305 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000284, 8), (const, 0x4, 8) | — | — |
| stmt_306 | StmtNode | store | 0x74c880 | 153 |
| expr_307 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_308 | StmtNode | assignment | 0x74c880 | 154 |
| expr_309 | ExprNode | (ram, 0xcbaa24, 4) (ram, 0xcbaa24, 4), (const, 0x13c, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x74c880 | 155 |
| expr_311 | ExprNode | (unique, 0x1000029c, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x74c880 | 156 |
| expr_313 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000029c, 8), (const, 0x8, 8) | — | — |
| stmt_314 | StmtNode | store | 0x74c888 | 157 |
| expr_315 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004bc, 8), (unique, 0x1000060c, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x74c888 | 158 |
| expr_317 | ExprNode | (ram, 0xcbaa24, 4) (ram, 0xcbaa24, 4), (const, 0x145, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x74c888 | 159 |
| expr_319 | ExprNode | (unique, 0x1000019c, 8) (const, 0x0, 8), (const, 0x93a5e0, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x74c888 | 160 |
| expr_321 | ExprNode | (unique, 0x10000604, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x74c888 | 161 |
| expr_323 | ExprNode | (unique, 0x100004bc, 8) (unique, 0x100002ac, 8), (const, 0x0, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x74c888 | 162 |
| expr_325 | ExprNode | (unique, 0x100002ac, 8) (unique, 0x10000604, 8), (const, 0x0, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x74c888 | 163 |
| expr_327 | ExprNode | (unique, 0x1000060c, 8) (unique, 0x1000019c, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x74c88c | 164 |
| expr_329 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (register, 0x40a8, 8), (register... | — | — |
| stmt_330 | StmtNode | assignment | 0x74c88c | 165 |
| expr_331 | ExprNode | (ram, 0xcbaa24, 4) (ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x74c88c | 166 |
| expr_333 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_334 | StmtNode | load | 0x74c890 | 167 |
| expr_335 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000614, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x74c890 | 168 |
| expr_337 | ExprNode | (unique, 0x10000614, 8) (unique, 0x23700, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x74c89c | 169 |
| expr_339 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0xfffffffffffffdfe, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x74c8a0 | 170 |
| expr_341 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_342 | StmtNode | store | 0x74c8a4 | 171 |
| expr_343 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000061c, 8), (register, 0x4048, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x74c8a4 | 172 |
| expr_345 | ExprNode | (ram, 0xcbaa24, 4) (ram, 0xcbaa24, 4), (const, 0x154, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x74c8a4 | 173 |
| expr_347 | ExprNode | (unique, 0x1000061c, 8) (unique, 0x23700, 8) | — | — |
| stmt_348 | StmtNode | load | 0x74c8a8 | 174 |
| expr_349 | ExprNode | (unique, 0x10000624, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x74c8a8 | 175 |
| expr_351 | ExprNode | (unique, 0x100002bc, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x74c8a8 | 176 |
| expr_353 | ExprNode | (unique, 0x100004c4, 8) (unique, 0x100002bc, 8), (const, 0x0, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x74c8a8 | 177 |
| expr_355 | ExprNode | (unique, 0xc200, 8) (unique, 0x100004c4, 8), (const, 0x20, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x74c8a8 | 178 |
| expr_357 | ExprNode | (register, 0x4000, 8) (unique, 0x10000624, 8) | — | — |
| stmt_358 | StmtNode | call | 0x74c8ac | 179 |
| expr_359 | ExprNode | (register, 0x4000, 8) (ram, 0x32fca0, 8), (register, 0x4000, 8), (const, 0x74... | — | — |
| stmt_360 | StmtNode | assignment | 0x74c8ac | 180 |
| expr_361 | ExprNode | (ram, 0xcbaa24, 4) (ram, 0xcbaa24, 4), (const, 0x158, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x74c8b0 | 181 |
| expr_363 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_364 | StmtNode | branch | 0x74c8b0 | 182 |
| expr_365 | ExprNode | None (ram, 0x74c8d4, 1), (unique, 0x31600, 1) | — | — |
| stmt_366 | StmtNode | load | 0x74c8b4 | 183 |
| expr_367 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x74c8b4 | 184 |
| expr_369 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x74c8bc | 185 |
| expr_371 | ExprNode | (unique, 0x2b00, 1) (const, 0x0, 4), (register, 0x5000, 4) | — | — |
| stmt_372 | StmtNode | branch | 0x74c8bc | 186 |
| expr_373 | ExprNode | None (ram, 0x74c8d4, 1), (unique, 0x2b00, 1) | — | — |
| stmt_374 | StmtNode | load | 0x74c8c0 | 187 |
| expr_375 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x74c8c0 | 188 |
| expr_377 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x74c8c4 | 189 |
| expr_379 | ExprNode | (register, 0x100, 1) (const, 0x0, 4), (register, 0x5000, 4) | — | — |
| stmt_380 | StmtNode | branch | 0x74c8c8 | 190 |
| expr_381 | ExprNode | None (ram, 0x74c8d4, 1), (register, 0x100, 1) | — | — |
| stmt_382 | StmtNode | store | 0x74c8d0 | 191 |
| expr_383 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc1000000, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x74c8d0 | 192 |
| expr_385 | ExprNode | (ram, 0xcbaa24, 4) (ram, 0xcbaa24, 4), (const, 0x188, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x74c8d0 | 193 |
| expr_387 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_388 | StmtNode | load | 0x74c8d4 | 194 |
| expr_389 | ExprNode | (unique, 0x1000062c, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x74c8d4 | 195 |
| expr_391 | ExprNode | (ram, 0xcbaa24, 4) (ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4)... | — | — |
| stmt_392 | StmtNode | assignment | 0x74c8d4 | 196 |
| expr_393 | ExprNode | (unique, 0x100002e4, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x74c8d4 | 197 |
| expr_395 | ExprNode | (unique, 0x100004d4, 8) (unique, 0x100002e4, 8), (const, 0x0, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x74c8d4 | 198 |
| expr_397 | ExprNode | (unique, 0xc200, 8) (unique, 0x100004d4, 8), (const, 0x20, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x74c8d4 | 199 |
| expr_399 | ExprNode | (register, 0x4000, 8) (unique, 0x1000062c, 8) | — | — |
| stmt_400 | StmtNode | call | 0x74c8dc | 200 |
| expr_401 | ExprNode | (register, 0x4000, 8) (ram, 0x32fca0, 8), (register, 0x4000, 8), (const, 0x75... | — | — |
| stmt_402 | StmtNode | assignment | 0x74c8dc | 201 |
| expr_403 | ExprNode | (ram, 0xcbaa24, 4) (ram, 0xcbaa24, 4), (const, 0x18d, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x74c8e0 | 202 |
| expr_405 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_406 | StmtNode | branch | 0x74c8e0 | 203 |
| expr_407 | ExprNode | None (ram, 0x74c904, 1), (unique, 0x31600, 1) | — | — |
| stmt_408 | StmtNode | load | 0x74c8e4 | 204 |
| expr_409 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x74c8e4 | 205 |
| expr_411 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x74c8ec | 206 |
| expr_413 | ExprNode | (unique, 0x2b00, 1) (const, 0x0, 4), (register, 0x5000, 4) | — | — |
| stmt_414 | StmtNode | branch | 0x74c8ec | 207 |
| expr_415 | ExprNode | None (ram, 0x74c904, 1), (unique, 0x2b00, 1) | — | — |
| stmt_416 | StmtNode | load | 0x74c8f0 | 208 |
| expr_417 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x74c8f0 | 209 |
| expr_419 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x74c8f4 | 210 |
| expr_421 | ExprNode | (register, 0x100, 1) (const, 0x0, 4), (register, 0x5000, 4) | — | — |
| stmt_422 | StmtNode | branch | 0x74c8f8 | 211 |
| expr_423 | ExprNode | None (ram, 0x74c904, 1), (register, 0x100, 1) | — | — |
| stmt_424 | StmtNode | store | 0x74c900 | 212 |
| expr_425 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc1000000, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x74c900 | 213 |
| expr_427 | ExprNode | (ram, 0xcbaa24, 4) (ram, 0xcbaa24, 4), (const, 0x1bd, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x74c900 | 214 |
| expr_429 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_430 | StmtNode | load | 0x74c904 | 215 |
| expr_431 | ExprNode | (unique, 0x10000634, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x74c904 | 216 |
| expr_433 | ExprNode | (ram, 0xcbaa24, 4) (ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4)... | — | — |
| stmt_434 | StmtNode | assignment | 0x74c904 | 217 |
| expr_435 | ExprNode | (unique, 0x1000030c, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x74c904 | 218 |
| expr_437 | ExprNode | (unique, 0x100004e4, 8) (unique, 0x1000030c, 8), (const, 0x0, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x74c904 | 219 |
| expr_439 | ExprNode | (unique, 0xc200, 8) (unique, 0x100004e4, 8), (const, 0x20, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x74c904 | 220 |
| expr_441 | ExprNode | (register, 0x4000, 8) (unique, 0x10000634, 8) | — | — |
| stmt_442 | StmtNode | call | 0x74c90c | 221 |
| expr_443 | ExprNode | (register, 0x4000, 8) (ram, 0x32fca0, 8), (register, 0x4000, 8), (const, 0x76... | — | — |
| stmt_444 | StmtNode | assignment | 0x74c90c | 222 |
| expr_445 | ExprNode | (ram, 0xcbaa24, 4) (ram, 0xcbaa24, 4), (const, 0x1c2, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x74c910 | 223 |
| expr_447 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x74c708 | (unique, 0x100005d4, 8) = *((const, 0x1b1, 4)) | (unique, 0x100005d4, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x74c708 | (unique, 0x100001a4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001a4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x74c708 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001a4, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x100001a4, 8), (const, 0x10, 8) | inferred |
| 3 | 0x74c708 | (register, 0x40a8, 8) = cast((unique, 0x100005d4, 8)) | (register, 0x40a8, 8) | (unique, 0x100005d4, 8) | inferred |
| 4 | 0x74c710 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000044c, 8) | exact |
| 5 | 0x74c710 | (unique, 0x100005dc, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x100005dc, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 6 | 0x74c710 | (unique, 0x1000044c, 8) = ptrsub((unique, 0x100001b4, 8), (const, 0x0, 8)) | (unique, 0x1000044c, 8) | (unique, 0x100001b4, 8), (const, 0x0, 8) | inferred |
| 7 | 0x74c710 | (unique, 0x100001b4, 8) = ptrsub((unique, 0x100005dc, 8), (const, 0x0, 4)) | (unique, 0x100001b4, 8) | (unique, 0x100005dc, 8), (const, 0x0, 4) | inferred |
| 8 | 0x74c718 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 9 | 0x74c718 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 10 | 0x74c71c | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x40a8, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x40a8, 8) | inferred |
| 11 | 0x74c71c | (ram, 0xcbaa24, 4) = indirect((ram, 0xcbaa24, 4), (const, 0x27, 4)) | (ram, 0xcbaa24, 4) | (ram, 0xcbaa24, 4), (const, 0x27, 4) | inferred |
| 12 | 0x74c724 | (unique, 0x2800, 1) = int_sless((register, 0x4000, 4), (const, 0xd3, 4)) | (unique, 0x2800, 1) | (register, 0x4000, 4), (const, 0xd3, 4) | inferred |
| 13 | 0x74c724 | if ((unique, 0x2800, 1)) goto (ram, 0x74c7a8, 1) |  | (ram, 0x74c7a8, 1), (unique, 0x2800, 1) | inferred |
| 14 | 0x74c728 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0xcb, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xcb, 4) | inferred |
| 15 | 0x74c72c | if ((register, 0x108, 1)) goto (ram, 0x74c7c8, 1) |  | (ram, 0x74c7c8, 1), (register, 0x108, 1) | inferred |
| 16 | 0x74c730 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0xd0, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xd0, 4) | inferred |
| 17 | 0x74c734 | if ((register, 0x108, 1)) goto (ram, 0x74ca94, 1) |  | (ram, 0x74ca94, 1), (register, 0x108, 1) | inferred |
| 18 | 0x74c738 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 19 | 0x74c738 | (unique, 0x100001bc, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001bc, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 20 | 0x74c738 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001bc, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x100001bc, 8), (const, 0x10, 8) | inferred |
| 21 | 0x74c73c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001cc, 8) | exact |
| 22 | 0x74c73c | (unique, 0x100001cc, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001cc, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 23 | 0x74c740 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 24 | 0x74c740 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 25 | 0x74c744 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 26 | 0x74c744 | (ram, 0xcbaa24, 4) = indirect((ram, 0xcbaa24, 4), (const, 0x55, 4)) | (ram, 0xcbaa24, 4) | (ram, 0xcbaa24, 4), (const, 0x55, 4) | inferred |
| 27 | 0x74c748 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31600, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 28 | 0x74c748 | if ((unique, 0x31600, 1)) goto (ram, 0x74ca94, 1) |  | (ram, 0x74ca94, 1), (unique, 0x31600, 1) | inferred |
| 29 | 0x74c74c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 30 | 0x74c74c | (unique, 0x100001d4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001d4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 31 | 0x74c74c | (unique, 0xc200, 8) = ptrsub((unique, 0x100001d4, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x100001d4, 8), (const, 0x10, 8) | inferred |
| 32 | 0x74c750 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001e4, 8) | exact |
| 33 | 0x74c750 | (unique, 0x100001e4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001e4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 34 | 0x74c754 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 35 | 0x74c754 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 36 | 0x74c758 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 37 | 0x74c758 | (unique, 0x10000654, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x10000654, 8) | (register, 0x4000, 4) | inferred |
| 38 | 0x74c758 | (ram, 0xcbaa24, 4) = indirect((ram, 0xcbaa24, 4), (const, 0x60, 4)) | (ram, 0xcbaa24, 4) | (ram, 0xcbaa24, 4), (const, 0x60, 4) | inferred |
| 39 | 0x74c758 | (register, 0x4000, 8) = cast((unique, 0x10000654, 8)) | (register, 0x4000, 8) | (unique, 0x10000654, 8) | inferred |
| 40 | 0x74c75c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 41 | 0x74c760 | (unique, 0x1000065c, 8) = (register, 0x4040, 8) + (const, 0x28, 8) | (unique, 0x1000065c, 8) | (register, 0x4040, 8), (const, 0x28, 8) | exact |
| 42 | 0x74c760 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 43 | 0x74c760 | (unique, 0xc200, 8) = cast((unique, 0x1000065c, 8)) | (unique, 0xc200, 8) | (unique, 0x1000065c, 8) | inferred |
| 44 | 0x74c764 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 45 | 0x74c764 | (ram, 0xcbaa24, 4) = indirect((ram, 0xcbaa24, 4), (const, 0x67, 4)) | (ram, 0xcbaa24, 4) | (ram, 0xcbaa24, 4), (const, 0x67, 4) | inferred |
| 46 | 0x74c768 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0xcf, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xcf, 4) | inferred |
| 47 | 0x74c76c | if ((register, 0x108, 1)) goto (ram, 0x74ca94, 1) |  | (ram, 0x74ca94, 1), (register, 0x108, 1) | inferred |
| 48 | 0x74c770 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 49 | 0x74c770 | (unique, 0x100001ec, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001ec, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 50 | 0x74c770 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001ec, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x100001ec, 8), (const, 0x10, 8) | inferred |
| 51 | 0x74c774 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001fc, 8) | exact |
| 52 | 0x74c774 | (unique, 0x100001fc, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001fc, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 53 | 0x74c778 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 54 | 0x74c778 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 55 | 0x74c77c | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 56 | 0x74c77c | (register, 0x4000, 8) = int_zext((register, 0x4000, 4)) | (register, 0x4000, 8) | (register, 0x4000, 4) | inferred |
| 57 | 0x74c77c | (ram, 0xcbaa24, 4) = indirect((ram, 0xcbaa24, 4), (const, 0x7c, 4)) | (ram, 0xcbaa24, 4) | (ram, 0xcbaa24, 4), (const, 0x7c, 4) | inferred |
| 58 | 0x74c780 | (unique, 0x10000664, 8) = (register, 0x4000, 8) + (const, 0x10, 8) | (unique, 0x10000664, 8) | (register, 0x4000, 8), (const, 0x10, 8) | exact |
| 59 | 0x74c780 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 60 | 0x74c780 | (unique, 0xbc00, 8) = cast((unique, 0x10000664, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000664, 8) | inferred |
| 61 | 0x74c784 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 62 | 0x74c784 | if ((unique, 0x31500, 1)) goto (ram, 0x74ca94, 1) |  | (ram, 0x74ca94, 1), (unique, 0x31500, 1) | inferred |
| 63 | 0x74c788 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 64 | 0x74c788 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 65 | 0x74c78c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 66 | 0x74c78c | (unique, 0x1000020c, 8) = ptrsub((register, 0x4040, 8), (const, 0x404, 8)) | (unique, 0x1000020c, 8) | (register, 0x4040, 8), (const, 0x404, 8) | inferred |
| 67 | 0x74c78c | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000020c, 8), (const, 0xe, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000020c, 8), (const, 0xe, 8) | inferred |
| 68 | 0x74c790 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 69 | 0x74c790 | if ((unique, 0x31500, 1)) goto (ram, 0x74ca94, 1) |  | (ram, 0x74ca94, 1), (unique, 0x31500, 1) | inferred |
| 70 | 0x74c794 | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 71 | 0x74c798 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x1000066c, 8) | exact |
| 72 | 0x74c798 | (unique, 0x1000066c, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000066c, 8) | (unique, 0x23700, 8) | inferred |
| 73 | 0x74c79c | (register, 0x4048, 8) = int_or((register, 0x4048, 8), (const, 0x1, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 74 | 0x74c7a0 | *((unique, 0x10000674, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0x10000674, 8), (register, 0x4048, 8) | exact |
| 75 | 0x74c7a0 | (ram, 0xcbaa24, 4) = indirect((ram, 0xcbaa24, 4), (const, 0x94, 4)) | (ram, 0xcbaa24, 4) | (ram, 0xcbaa24, 4), (const, 0x94, 4) | inferred |
| 76 | 0x74c7a0 | (unique, 0x10000674, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000674, 8) | (unique, 0x23700, 8) | inferred |
| 77 | 0x74c7a4 | branch((ram, 0x74ca94, 1)) |  | (ram, 0x74ca94, 1) | inferred |
| 78 | 0x74c7a8 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0xd3, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xd3, 4) | inferred |
| 79 | 0x74c7ac | if ((register, 0x108, 1)) goto (ram, 0x74c9c8, 1) |  | (ram, 0x74c9c8, 1), (register, 0x108, 1) | inferred |
| 80 | 0x74c7b0 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x38c, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x38c, 4) | inferred |
| 81 | 0x74c7b4 | if ((register, 0x108, 1)) goto (ram, 0x74ca94, 1) |  | (ram, 0x74ca94, 1), (register, 0x108, 1) | inferred |
| 82 | 0x74c7b8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 83 | 0x74c7b8 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 84 | 0x74c7bc | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 85 | 0x74c7bc | (unique, 0x1000022c, 8) = ptrsub((register, 0x4040, 8), (const, 0x404, 8)) | (unique, 0x1000022c, 8) | (register, 0x4040, 8), (const, 0x404, 8) | inferred |
| 86 | 0x74c7bc | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000022c, 8), (const, 0xe, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000022c, 8), (const, 0xe, 8) | inferred |
| 87 | 0x74c7c0 | (unique, 0x31300, 1) = int_equal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31300, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 88 | 0x74c7c0 | if ((unique, 0x31300, 1)) goto (ram, 0x74ca5c, 1) |  | (ram, 0x74ca5c, 1), (unique, 0x31300, 1) | inferred |
| 89 | 0x74c7c8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 90 | 0x74c7c8 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 91 | 0x74c7cc | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 92 | 0x74c7cc | (unique, 0x10000244, 8) = ptrsub((register, 0x4040, 8), (const, 0x404, 8)) | (unique, 0x10000244, 8) | (register, 0x4040, 8), (const, 0x404, 8) | inferred |
| 93 | 0x74c7cc | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000244, 8), (const, 0xe, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000244, 8), (const, 0xe, 8) | inferred |
| 94 | 0x74c7d0 | (unique, 0x31500, 1) = int_equal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 95 | 0x74c7d0 | if ((unique, 0x31500, 1)) goto (ram, 0x74ca90, 1) |  | (ram, 0x74ca90, 1), (unique, 0x31500, 1) | inferred |
| 96 | 0x74c7d4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 97 | 0x74c7d4 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x540, 8) | inferred |
| 98 | 0x74c7d8 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 99 | 0x74c7d8 | if ((unique, 0x31600, 1)) goto (ram, 0x74c88c, 1) |  | (ram, 0x74c88c, 1), (unique, 0x31600, 1) | inferred |
| 100 | 0x74c7e0 | (register, 0x4000, 8) = (ram, 0x3285a0, 8)((unique, 0x100005e4, 8)) | (register, 0x4000, 8) | (ram, 0x3285a0, 8), (unique, 0x100005e4, 8) | inferred |
| 101 | 0x74c7e0 | (ram, 0xcbaa24, 4) = indirect((ram, 0xcbaa24, 4), (const, 0xd1, 4)) | (ram, 0xcbaa24, 4) | (ram, 0xcbaa24, 4), (const, 0xd1, 4) | inferred |
| 102 | 0x74c7e0 | (unique, 0x100005e4, 8) = cast((register, 0x4008, 8)) | (unique, 0x100005e4, 8) | (register, 0x4008, 8) | inferred |
| 103 | 0x74c7e8 | (register, 0x4000, 2) = (ram, 0x321a40, 8)((register, 0x4000, 8)) | (register, 0x4000, 2) | (ram, 0x321a40, 8), (register, 0x4000, 8) | inferred |
| 104 | 0x74c7e8 | (ram, 0xcbaa24, 4) = indirect((ram, 0xcbaa24, 4), (const, 0xd4, 4)) | (ram, 0xcbaa24, 4) | (ram, 0xcbaa24, 4), (const, 0xd4, 4) | inferred |
| 105 | 0x74c7f4 | (register, 0x4000, 2) = (ram, 0x31fc20, 8)((register, 0x4000, 8)) | (register, 0x4000, 2) | (ram, 0x31fc20, 8), (register, 0x4000, 8) | inferred |
| 106 | 0x74c7f4 | (ram, 0xcbaa24, 4) = indirect((ram, 0xcbaa24, 4), (const, 0xd8, 4)) | (ram, 0xcbaa24, 4) | (ram, 0xcbaa24, 4), (const, 0xd8, 4) | inferred |
| 107 | 0x74c800 | if ((unique, 0x10000178, 1)) goto (ram, 0x74c83c, 1) |  | (ram, 0x74c83c, 1), (unique, 0x10000178, 1) | inferred |
| 108 | 0x74c800 | (unique, 0x1000016e, 1) = int_notequal((register, 0x4000, 2), (const, 0x0, 2)) | (unique, 0x1000016e, 1) | (register, 0x4000, 2), (const, 0x0, 2) | inferred |
| 109 | 0x74c800 | (unique, 0x1000016f, 1) = int_notequal((register, 0x4000, 2), (const, 0x0, 2)) | (unique, 0x1000016f, 1) | (register, 0x4000, 2), (const, 0x0, 2) | inferred |
| 110 | 0x74c800 | (unique, 0x10000178, 1) = bool_or((unique, 0x1000016e, 1), (unique, 0x1000016f, 1)) | (unique, 0x10000178, 1) | (unique, 0x1000016e, 1), (unique, 0x1000016f, 1) | inferred |
| 111 | 0x74c804 | (unique, 0x7cb00, 4) = int_sext((register, 0x4000, 2)) | (unique, 0x7cb00, 4) | (register, 0x4000, 2) | inferred |
| 112 | 0x74c808 | (unique, 0x7cb00, 4) = int_sext((register, 0x4000, 2)) | (unique, 0x7cb00, 4) | (register, 0x4000, 2) | inferred |
| 113 | 0x74c80c | (register, 0x5000, 4) = int2float((unique, 0x7cb00, 4)) | (register, 0x5000, 4) | (unique, 0x7cb00, 4) | inferred |
| 114 | 0x74c810 | (register, 0x5060, 4) = int2float((unique, 0x7cb00, 4)) | (register, 0x5060, 4) | (unique, 0x7cb00, 4) | inferred |
| 115 | 0x74c814 | (register, 0x5040, 4) = float_neg((register, 0x5000, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4) | inferred |
| 116 | 0x74c820 | (register, 0x5000, 4) = (ram, 0x328de0, 8)((const, 0x0, 4), (const, 0x0, 4), (register, 0x5040, 4), (register, 0x5060, 4)) | (register, 0x5000, 4) | (ram, 0x328de0, 8), (const, 0x0, 4), (const, 0x0, 4), (register, 0x... | inferred |
| 117 | 0x74c820 | (ram, 0xcbaa24, 4) = indirect((ram, 0xcbaa24, 4), (const, 0x101, 4)) | (ram, 0xcbaa24, 4) | (ram, 0xcbaa24, 4), (const, 0x101, 4) | inferred |
| 118 | 0x74c830 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (ram, 0xcbaa24, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (ram, 0xcbaa24, 4) | inferred |
| 119 | 0x74c834 | (register, 0x5000, 4) = (ram, 0x321c80, 8)((register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x321c80, 8), (register, 0x5000, 4) | inferred |
| 120 | 0x74c834 | (ram, 0xcbaa24, 4) = indirect((ram, 0xcbaa24, 4), (const, 0x111, 4)) | (ram, 0xcbaa24, 4) | (ram, 0xcbaa24, 4), (const, 0x111, 4) | inferred |
| 121 | 0x74c838 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 122 | 0x74c838 | (ram, 0xcbaa24, 4) = indirect((ram, 0xcbaa24, 4), (const, 0x113, 4)) | (ram, 0xcbaa24, 4) | (ram, 0xcbaa24, 4), (const, 0x113, 4) | inferred |
| 123 | 0x74c838 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x6c8, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x6c8, 8) | inferred |
| 124 | 0x74c83c | (ram, 0xcbaa24, 4) = phi((ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4)) | (ram, 0xcbaa24, 4) | (ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4) | inferred |
| 125 | 0x74c840 | (register, 0x4000, 1) = (ram, 0x31eeb0, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x31eeb0, 8), (register, 0x4000, 8) | inferred |
| 126 | 0x74c840 | (ram, 0xcbaa24, 4) = indirect((ram, 0xcbaa24, 4), (const, 0x116, 4)) | (ram, 0xcbaa24, 4) | (ram, 0xcbaa24, 4), (const, 0x116, 4) | inferred |
| 127 | 0x74c844 | if ((register, 0x4000, 1)) goto (ram, 0x74c88c, 1) |  | (ram, 0x74c88c, 1), (register, 0x4000, 1) | inferred |
| 128 | 0x74c848 | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 129 | 0x74c84c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x100005ec, 8) | exact |
| 130 | 0x74c84c | (unique, 0x100005ec, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100005ec, 8) | (unique, 0x23700, 8) | inferred |
| 131 | 0x74c854 | (register, 0x4048, 8) = int_or((register, 0x4048, 8), (const, 0x1, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 132 | 0x74c858 | *((unique, 0x100005f4, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0x100005f4, 8), (register, 0x4048, 8) | exact |
| 133 | 0x74c858 | (ram, 0xcbaa24, 4) = indirect((ram, 0xcbaa24, 4), (const, 0x128, 4)) | (ram, 0xcbaa24, 4) | (ram, 0xcbaa24, 4), (const, 0x128, 4) | inferred |
| 134 | 0x74c858 | (unique, 0x100005f4, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100005f4, 8) | (unique, 0x23700, 8) | inferred |
| 135 | 0x74c85c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 136 | 0x74c85c | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 137 | 0x74c860 | *((unique, 0x100005bc, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x100005bc, 8), (const, 0x0, 2) | exact |
| 138 | 0x74c860 | (ram, 0xcbaa24, 4) = indirect((ram, 0xcbaa24, 4), (const, 0x12d, 4)) | (ram, 0xcbaa24, 4) | (ram, 0xcbaa24, 4), (const, 0x12d, 4) | inferred |
| 139 | 0x74c860 | (unique, 0x100005b4, 8) = ptrsub((register, 0x4040, 8), (const, 0x404, 8)) | (unique, 0x100005b4, 8) | (register, 0x4040, 8), (const, 0x404, 8) | inferred |
| 140 | 0x74c860 | (unique, 0x100005bc, 8) = ptrsub((unique, 0x100005b4, 8), (const, 0xc, 8)) | (unique, 0x100005bc, 8) | (unique, 0x100005b4, 8), (const, 0xc, 8) | inferred |
| 141 | 0x74c860 | (unique, 0x100005c4, 8) = ptrsub((register, 0x4040, 8), (const, 0x404, 8)) | (unique, 0x100005c4, 8) | (register, 0x4040, 8), (const, 0x404, 8) | inferred |
| 142 | 0x74c860 | (unique, 0x100005cc, 8) = ptrsub((unique, 0x100005c4, 8), (const, 0xe, 8)) | (unique, 0x100005cc, 8) | (unique, 0x100005c4, 8), (const, 0xe, 8) | inferred |
| 143 | 0x74c860 | *((unique, 0x100005cc, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x100005cc, 8), (const, 0x0, 2) | exact |
| 144 | 0x74c864 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x20, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x20, 8) | inferred |
| 145 | 0x74c864 | (ram, 0xcbaa24, 4) = indirect((ram, 0xcbaa24, 4), (const, 0x12f, 4)) | (ram, 0xcbaa24, 4) | (ram, 0xcbaa24, 4), (const, 0x12f, 4) | inferred |
| 146 | 0x74c86c | (ram, 0x329ba0, 8)((unique, 0x100005fc, 8)) |  | (ram, 0x329ba0, 8), (unique, 0x100005fc, 8) | inferred |
| 147 | 0x74c86c | (ram, 0xcbaa24, 4) = indirect((ram, 0xcbaa24, 4), (const, 0x132, 4)) | (ram, 0xcbaa24, 4) | (ram, 0xcbaa24, 4), (const, 0x132, 4) | inferred |
| 148 | 0x74c86c | (unique, 0x100005fc, 8) = cast((register, 0x4000, 8)) | (unique, 0x100005fc, 8) | (register, 0x4000, 8) | inferred |
| 149 | 0x74c87c | *((unique, 0xc000, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | exact |
| 150 | 0x74c87c | (ram, 0xcbaa24, 4) = indirect((ram, 0xcbaa24, 4), (const, 0x138, 4)) | (ram, 0xcbaa24, 4) | (ram, 0xcbaa24, 4), (const, 0x138, 4) | inferred |
| 151 | 0x74c87c | (unique, 0x10000284, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0x10000284, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 152 | 0x74c87c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000284, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000284, 8), (const, 0x4, 8) | inferred |
| 153 | 0x74c880 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 154 | 0x74c880 | (ram, 0xcbaa24, 4) = indirect((ram, 0xcbaa24, 4), (const, 0x13c, 4)) | (ram, 0xcbaa24, 4) | (ram, 0xcbaa24, 4), (const, 0x13c, 4) | inferred |
| 155 | 0x74c880 | (unique, 0x1000029c, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0x1000029c, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 156 | 0x74c880 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000029c, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000029c, 8), (const, 0x8, 8) | inferred |
| 157 | 0x74c888 | *((unique, 0x100004bc, 8)) = (unique, 0x1000060c, 8) |  | (const, 0x1b1, 4), (unique, 0x100004bc, 8), (unique, 0x1000060c, 8) | exact |
| 158 | 0x74c888 | (ram, 0xcbaa24, 4) = indirect((ram, 0xcbaa24, 4), (const, 0x145, 4)) | (ram, 0xcbaa24, 4) | (ram, 0xcbaa24, 4), (const, 0x145, 4) | inferred |
| 159 | 0x74c888 | (unique, 0x1000019c, 8) = ptrsub((const, 0x0, 8), (const, 0x93a5e0, 8)) | (unique, 0x1000019c, 8) | (const, 0x0, 8), (const, 0x93a5e0, 8) | inferred |
| 160 | 0x74c888 | (unique, 0x10000604, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000604, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 161 | 0x74c888 | (unique, 0x100004bc, 8) = ptrsub((unique, 0x100002ac, 8), (const, 0x0, 8)) | (unique, 0x100004bc, 8) | (unique, 0x100002ac, 8), (const, 0x0, 8) | inferred |
| 162 | 0x74c888 | (unique, 0x100002ac, 8) = ptrsub((unique, 0x10000604, 8), (const, 0x0, 4)) | (unique, 0x100002ac, 8) | (unique, 0x10000604, 8), (const, 0x0, 4) | inferred |
| 163 | 0x74c888 | (unique, 0x1000060c, 8) = cast((unique, 0x1000019c, 8)) | (unique, 0x1000060c, 8) | (unique, 0x1000019c, 8) | inferred |
| 164 | 0x74c88c | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (register, 0x40a8, 8), (register, 0x4000, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (register, 0x40a8, 8), (register, 0x4000, 8) | inferred |
| 165 | 0x74c88c | (ram, 0xcbaa24, 4) = phi((ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4)) | (ram, 0xcbaa24, 4) | (ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4) | inferred |
| 166 | 0x74c88c | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 167 | 0x74c890 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000614, 8) | exact |
| 168 | 0x74c890 | (unique, 0x10000614, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000614, 8) | (unique, 0x23700, 8) | inferred |
| 169 | 0x74c89c | (register, 0x4048, 8) = int_and((register, 0x4048, 8), (const, 0xfffffffffffffdfe, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0xfffffffffffffdfe, 8) | inferred |
| 170 | 0x74c8a0 | (register, 0x4048, 8) = int_or((register, 0x4048, 8), (const, 0x1, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 171 | 0x74c8a4 | *((unique, 0x1000061c, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0x1000061c, 8), (register, 0x4048, 8) | exact |
| 172 | 0x74c8a4 | (ram, 0xcbaa24, 4) = indirect((ram, 0xcbaa24, 4), (const, 0x154, 4)) | (ram, 0xcbaa24, 4) | (ram, 0xcbaa24, 4), (const, 0x154, 4) | inferred |
| 173 | 0x74c8a4 | (unique, 0x1000061c, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000061c, 8) | (unique, 0x23700, 8) | inferred |
| 174 | 0x74c8a8 | (unique, 0x10000624, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000624, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 175 | 0x74c8a8 | (unique, 0x100002bc, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100002bc, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 176 | 0x74c8a8 | (unique, 0x100004c4, 8) = ptrsub((unique, 0x100002bc, 8), (const, 0x0, 8)) | (unique, 0x100004c4, 8) | (unique, 0x100002bc, 8), (const, 0x0, 8) | inferred |
| 177 | 0x74c8a8 | (unique, 0xc200, 8) = ptrsub((unique, 0x100004c4, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x100004c4, 8), (const, 0x20, 8) | inferred |
| 178 | 0x74c8a8 | (register, 0x4000, 8) = cast((unique, 0x10000624, 8)) | (register, 0x4000, 8) | (unique, 0x10000624, 8) | inferred |
| 179 | 0x74c8ac | (register, 0x4000, 8) = (ram, 0x32fca0, 8)((register, 0x4000, 8), (const, 0x74, 4)) | (register, 0x4000, 8) | (ram, 0x32fca0, 8), (register, 0x4000, 8), (const, 0x74, 4) | inferred |
| 180 | 0x74c8ac | (ram, 0xcbaa24, 4) = indirect((ram, 0xcbaa24, 4), (const, 0x158, 4)) | (ram, 0xcbaa24, 4) | (ram, 0xcbaa24, 4), (const, 0x158, 4) | inferred |
| 181 | 0x74c8b0 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 182 | 0x74c8b0 | if ((unique, 0x31600, 1)) goto (ram, 0x74c8d4, 1) |  | (ram, 0x74c8d4, 1), (unique, 0x31600, 1) | inferred |
| 183 | 0x74c8b4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 184 | 0x74c8b4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 185 | 0x74c8bc | (unique, 0x2b00, 1) = float_less((const, 0x0, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (const, 0x0, 4), (register, 0x5000, 4) | inferred |
| 186 | 0x74c8bc | if ((unique, 0x2b00, 1)) goto (ram, 0x74c8d4, 1) |  | (ram, 0x74c8d4, 1), (unique, 0x2b00, 1) | inferred |
| 187 | 0x74c8c0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 188 | 0x74c8c0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 189 | 0x74c8c4 | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x5000, 4) | inferred |
| 190 | 0x74c8c8 | if ((register, 0x100, 1)) goto (ram, 0x74c8d4, 1) |  | (ram, 0x74c8d4, 1), (register, 0x100, 1) | inferred |
| 191 | 0x74c8d0 | *((unique, 0xc000, 8)) = (const, 0xc1000000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc1000000, 4) | exact |
| 192 | 0x74c8d0 | (ram, 0xcbaa24, 4) = indirect((ram, 0xcbaa24, 4), (const, 0x188, 4)) | (ram, 0xcbaa24, 4) | (ram, 0xcbaa24, 4), (const, 0x188, 4) | inferred |
| 193 | 0x74c8d0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 194 | 0x74c8d4 | (unique, 0x1000062c, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000062c, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 195 | 0x74c8d4 | (ram, 0xcbaa24, 4) = phi((ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4)) | (ram, 0xcbaa24, 4) | (ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4), (ram, 0... | inferred |
| 196 | 0x74c8d4 | (unique, 0x100002e4, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100002e4, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 197 | 0x74c8d4 | (unique, 0x100004d4, 8) = ptrsub((unique, 0x100002e4, 8), (const, 0x0, 8)) | (unique, 0x100004d4, 8) | (unique, 0x100002e4, 8), (const, 0x0, 8) | inferred |
| 198 | 0x74c8d4 | (unique, 0xc200, 8) = ptrsub((unique, 0x100004d4, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x100004d4, 8), (const, 0x20, 8) | inferred |
| 199 | 0x74c8d4 | (register, 0x4000, 8) = cast((unique, 0x1000062c, 8)) | (register, 0x4000, 8) | (unique, 0x1000062c, 8) | inferred |
| 200 | 0x74c8dc | (register, 0x4000, 8) = (ram, 0x32fca0, 8)((register, 0x4000, 8), (const, 0x75, 4)) | (register, 0x4000, 8) | (ram, 0x32fca0, 8), (register, 0x4000, 8), (const, 0x75, 4) | inferred |
| 201 | 0x74c8dc | (ram, 0xcbaa24, 4) = indirect((ram, 0xcbaa24, 4), (const, 0x18d, 4)) | (ram, 0xcbaa24, 4) | (ram, 0xcbaa24, 4), (const, 0x18d, 4) | inferred |
| 202 | 0x74c8e0 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 203 | 0x74c8e0 | if ((unique, 0x31600, 1)) goto (ram, 0x74c904, 1) |  | (ram, 0x74c904, 1), (unique, 0x31600, 1) | inferred |
| 204 | 0x74c8e4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 205 | 0x74c8e4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 206 | 0x74c8ec | (unique, 0x2b00, 1) = float_less((const, 0x0, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (const, 0x0, 4), (register, 0x5000, 4) | inferred |
| 207 | 0x74c8ec | if ((unique, 0x2b00, 1)) goto (ram, 0x74c904, 1) |  | (ram, 0x74c904, 1), (unique, 0x2b00, 1) | inferred |
| 208 | 0x74c8f0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 209 | 0x74c8f0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 210 | 0x74c8f4 | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x5000, 4) | inferred |
| 211 | 0x74c8f8 | if ((register, 0x100, 1)) goto (ram, 0x74c904, 1) |  | (ram, 0x74c904, 1), (register, 0x100, 1) | inferred |
| 212 | 0x74c900 | *((unique, 0xc000, 8)) = (const, 0xc1000000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc1000000, 4) | exact |
| 213 | 0x74c900 | (ram, 0xcbaa24, 4) = indirect((ram, 0xcbaa24, 4), (const, 0x1bd, 4)) | (ram, 0xcbaa24, 4) | (ram, 0xcbaa24, 4), (const, 0x1bd, 4) | inferred |
| 214 | 0x74c900 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 215 | 0x74c904 | (unique, 0x10000634, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000634, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 216 | 0x74c904 | (ram, 0xcbaa24, 4) = phi((ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4)) | (ram, 0xcbaa24, 4) | (ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4), (ram, 0... | inferred |
| 217 | 0x74c904 | (unique, 0x1000030c, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000030c, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 218 | 0x74c904 | (unique, 0x100004e4, 8) = ptrsub((unique, 0x1000030c, 8), (const, 0x0, 8)) | (unique, 0x100004e4, 8) | (unique, 0x1000030c, 8), (const, 0x0, 8) | inferred |
| 219 | 0x74c904 | (unique, 0xc200, 8) = ptrsub((unique, 0x100004e4, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x100004e4, 8), (const, 0x20, 8) | inferred |
| 220 | 0x74c904 | (register, 0x4000, 8) = cast((unique, 0x10000634, 8)) | (register, 0x4000, 8) | (unique, 0x10000634, 8) | inferred |
| 221 | 0x74c90c | (register, 0x4000, 8) = (ram, 0x32fca0, 8)((register, 0x4000, 8), (const, 0x76, 4)) | (register, 0x4000, 8) | (ram, 0x32fca0, 8), (register, 0x4000, 8), (const, 0x76, 4) | inferred |
| 222 | 0x74c90c | (ram, 0xcbaa24, 4) = indirect((ram, 0xcbaa24, 4), (const, 0x1c2, 4)) | (ram, 0xcbaa24, 4) | (ram, 0xcbaa24, 4), (const, 0x1c2, 4) | inferred |
| 223 | 0x74c910 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 224 | 0x74c910 | if ((unique, 0x31600, 1)) goto (ram, 0x74c934, 1) |  | (ram, 0x74c934, 1), (unique, 0x31600, 1) | inferred |
| 225 | 0x74c914 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 226 | 0x74c914 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 227 | 0x74c91c | (unique, 0x2b00, 1) = float_less((const, 0x0, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (const, 0x0, 4), (register, 0x5000, 4) | inferred |
| 228 | 0x74c91c | if ((unique, 0x2b00, 1)) goto (ram, 0x74c934, 1) |  | (ram, 0x74c934, 1), (unique, 0x2b00, 1) | inferred |
| 229 | 0x74c920 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 230 | 0x74c920 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 231 | 0x74c924 | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x5000, 4) | inferred |
| 232 | 0x74c928 | if ((register, 0x100, 1)) goto (ram, 0x74c934, 1) |  | (ram, 0x74c934, 1), (register, 0x100, 1) | inferred |
| 233 | 0x74c930 | *((unique, 0xc000, 8)) = (const, 0xc1000000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc1000000, 4) | exact |
| 234 | 0x74c930 | (ram, 0xcbaa24, 4) = indirect((ram, 0xcbaa24, 4), (const, 0x1f2, 4)) | (ram, 0xcbaa24, 4) | (ram, 0xcbaa24, 4), (const, 0x1f2, 4) | inferred |
| 235 | 0x74c930 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 236 | 0x74c934 | (unique, 0x1000063c, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000063c, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 237 | 0x74c934 | (ram, 0xcbaa24, 4) = phi((ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4)) | (ram, 0xcbaa24, 4) | (ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4), (ram, 0... | inferred |
| 238 | 0x74c934 | (unique, 0x10000334, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000334, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 239 | 0x74c934 | (unique, 0x100004f4, 8) = ptrsub((unique, 0x10000334, 8), (const, 0x0, 8)) | (unique, 0x100004f4, 8) | (unique, 0x10000334, 8), (const, 0x0, 8) | inferred |
| 240 | 0x74c934 | (unique, 0xc200, 8) = ptrsub((unique, 0x100004f4, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x100004f4, 8), (const, 0x20, 8) | inferred |
| 241 | 0x74c934 | (register, 0x4000, 8) = cast((unique, 0x1000063c, 8)) | (register, 0x4000, 8) | (unique, 0x1000063c, 8) | inferred |
| 242 | 0x74c93c | (register, 0x4000, 8) = (ram, 0x32fca0, 8)((register, 0x4000, 8), (const, 0x77, 4)) | (register, 0x4000, 8) | (ram, 0x32fca0, 8), (register, 0x4000, 8), (const, 0x77, 4) | inferred |
| 243 | 0x74c93c | (ram, 0xcbaa24, 4) = indirect((ram, 0xcbaa24, 4), (const, 0x1f7, 4)) | (ram, 0xcbaa24, 4) | (ram, 0xcbaa24, 4), (const, 0x1f7, 4) | inferred |
| 244 | 0x74c940 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 245 | 0x74c940 | if ((unique, 0x31600, 1)) goto (ram, 0x74c964, 1) |  | (ram, 0x74c964, 1), (unique, 0x31600, 1) | inferred |
| 246 | 0x74c944 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 247 | 0x74c944 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 248 | 0x74c94c | (unique, 0x2b00, 1) = float_less((const, 0x0, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (const, 0x0, 4), (register, 0x5000, 4) | inferred |
| 249 | 0x74c94c | if ((unique, 0x2b00, 1)) goto (ram, 0x74c964, 1) |  | (ram, 0x74c964, 1), (unique, 0x2b00, 1) | inferred |
| 250 | 0x74c950 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 251 | 0x74c950 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 252 | 0x74c954 | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x5000, 4) | inferred |
| 253 | 0x74c958 | if ((register, 0x100, 1)) goto (ram, 0x74c964, 1) |  | (ram, 0x74c964, 1), (register, 0x100, 1) | inferred |
| 254 | 0x74c960 | *((unique, 0xc000, 8)) = (const, 0xc1000000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc1000000, 4) | exact |
| 255 | 0x74c960 | (ram, 0xcbaa24, 4) = indirect((ram, 0xcbaa24, 4), (const, 0x227, 4)) | (ram, 0xcbaa24, 4) | (ram, 0xcbaa24, 4), (const, 0x227, 4) | inferred |
| 256 | 0x74c960 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 257 | 0x74c964 | (unique, 0x10000644, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000644, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 258 | 0x74c964 | (ram, 0xcbaa24, 4) = phi((ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4)) | (ram, 0xcbaa24, 4) | (ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4), (ram, 0... | inferred |
| 259 | 0x74c964 | (unique, 0x1000035c, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000035c, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 260 | 0x74c964 | (unique, 0x10000504, 8) = ptrsub((unique, 0x1000035c, 8), (const, 0x0, 8)) | (unique, 0x10000504, 8) | (unique, 0x1000035c, 8), (const, 0x0, 8) | inferred |
| 261 | 0x74c964 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000504, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x10000504, 8), (const, 0x20, 8) | inferred |
| 262 | 0x74c964 | (register, 0x4000, 8) = cast((unique, 0x10000644, 8)) | (register, 0x4000, 8) | (unique, 0x10000644, 8) | inferred |
| 263 | 0x74c96c | (register, 0x4000, 8) = (ram, 0x32fca0, 8)((register, 0x4000, 8), (const, 0x78, 4)) | (register, 0x4000, 8) | (ram, 0x32fca0, 8), (register, 0x4000, 8), (const, 0x78, 4) | inferred |
| 264 | 0x74c96c | (ram, 0xcbaa24, 4) = indirect((ram, 0xcbaa24, 4), (const, 0x22e, 4)) | (ram, 0xcbaa24, 4) | (ram, 0xcbaa24, 4), (const, 0x22e, 4) | inferred |
| 265 | 0x74c970 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 266 | 0x74c970 | if ((unique, 0x31600, 1)) goto (ram, 0x74c994, 1) |  | (ram, 0x74c994, 1), (unique, 0x31600, 1) | inferred |
| 267 | 0x74c974 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 268 | 0x74c974 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 269 | 0x74c97c | (unique, 0x2b00, 1) = float_less((const, 0x0, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (const, 0x0, 4), (register, 0x5000, 4) | inferred |
| 270 | 0x74c97c | if ((unique, 0x2b00, 1)) goto (ram, 0x74c994, 1) |  | (ram, 0x74c994, 1), (unique, 0x2b00, 1) | inferred |
| 271 | 0x74c980 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 272 | 0x74c980 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 273 | 0x74c984 | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x5000, 4) | inferred |
| 274 | 0x74c988 | if ((register, 0x100, 1)) goto (ram, 0x74c994, 1) |  | (ram, 0x74c994, 1), (register, 0x100, 1) | inferred |
| 275 | 0x74c990 | *((unique, 0xc000, 8)) = (const, 0xc1000000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc1000000, 4) | exact |
| 276 | 0x74c990 | (ram, 0xcbaa24, 4) = indirect((ram, 0xcbaa24, 4), (const, 0x25e, 4)) | (ram, 0xcbaa24, 4) | (ram, 0xcbaa24, 4), (const, 0x25e, 4) | inferred |
| 277 | 0x74c990 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 278 | 0x74c994 | (unique, 0x1000064c, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000064c, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 279 | 0x74c994 | (ram, 0xcbaa24, 4) = phi((ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4)) | (ram, 0xcbaa24, 4) | (ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4), (ram, 0... | inferred |
| 280 | 0x74c994 | (unique, 0x10000384, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000384, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 281 | 0x74c994 | (unique, 0x10000514, 8) = ptrsub((unique, 0x10000384, 8), (const, 0x0, 8)) | (unique, 0x10000514, 8) | (unique, 0x10000384, 8), (const, 0x0, 8) | inferred |
| 282 | 0x74c994 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000514, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x10000514, 8), (const, 0x20, 8) | inferred |
| 283 | 0x74c994 | (register, 0x4000, 8) = cast((unique, 0x1000064c, 8)) | (register, 0x4000, 8) | (unique, 0x1000064c, 8) | inferred |
| 284 | 0x74c99c | (register, 0x4000, 8) = (ram, 0x32fca0, 8)((register, 0x4000, 8), (const, 0x79, 4)) | (register, 0x4000, 8) | (ram, 0x32fca0, 8), (register, 0x4000, 8), (const, 0x79, 4) | inferred |
| 285 | 0x74c99c | (ram, 0xcbaa24, 4) = indirect((ram, 0xcbaa24, 4), (const, 0x263, 4)) | (ram, 0xcbaa24, 4) | (ram, 0xcbaa24, 4), (const, 0x263, 4) | inferred |
| 286 | 0x74c9a0 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 287 | 0x74c9a0 | if ((unique, 0x31600, 1)) goto (ram, 0x74ca94, 1) |  | (ram, 0x74ca94, 1), (unique, 0x31600, 1) | inferred |
| 288 | 0x74c9a4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 289 | 0x74c9a4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 290 | 0x74c9ac | (unique, 0x2b00, 1) = float_less((const, 0x0, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (const, 0x0, 4), (register, 0x5000, 4) | inferred |
| 291 | 0x74c9ac | if ((unique, 0x2b00, 1)) goto (ram, 0x74ca94, 1) |  | (ram, 0x74ca94, 1), (unique, 0x2b00, 1) | inferred |
| 292 | 0x74c9b0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 293 | 0x74c9b0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 294 | 0x74c9b4 | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x5000, 4) | inferred |
| 295 | 0x74c9b8 | if ((register, 0x100, 1)) goto (ram, 0x74ca94, 1) |  | (ram, 0x74ca94, 1), (register, 0x100, 1) | inferred |
| 296 | 0x74c9c0 | *((unique, 0xc000, 8)) = (const, 0xc1000000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc1000000, 4) | exact |
| 297 | 0x74c9c0 | (ram, 0xcbaa24, 4) = indirect((ram, 0xcbaa24, 4), (const, 0x293, 4)) | (ram, 0xcbaa24, 4) | (ram, 0xcbaa24, 4), (const, 0x293, 4) | inferred |
| 298 | 0x74c9c0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 299 | 0x74c9c4 | branch((ram, 0x74ca94, 1)) |  | (ram, 0x74ca94, 1) | inferred |
| 300 | 0x74c9c8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 301 | 0x74c9c8 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 302 | 0x74c9cc | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 303 | 0x74c9cc | (unique, 0x100003b4, 8) = ptrsub((register, 0x4040, 8), (const, 0x404, 8)) | (unique, 0x100003b4, 8) | (register, 0x4040, 8), (const, 0x404, 8) | inferred |
| 304 | 0x74c9cc | (unique, 0xbe00, 8) = ptrsub((unique, 0x100003b4, 8), (const, 0xe, 8)) | (unique, 0xbe00, 8) | (unique, 0x100003b4, 8), (const, 0xe, 8) | inferred |
| 305 | 0x74c9d0 | (unique, 0x31500, 1) = int_equal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 306 | 0x74c9d0 | if ((unique, 0x31500, 1)) goto (ram, 0x74ca94, 1) |  | (ram, 0x74ca94, 1), (unique, 0x31500, 1) | inferred |
| 307 | 0x74c9d4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 308 | 0x74c9d4 | (unique, 0x100003c4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003c4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 309 | 0x74c9d4 | (unique, 0xc200, 8) = ptrsub((unique, 0x100003c4, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x100003c4, 8), (const, 0x10, 8) | inferred |
| 310 | 0x74c9d8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100003d4, 8) | exact |
| 311 | 0x74c9d8 | (unique, 0x100003d4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003d4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 312 | 0x74c9dc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 313 | 0x74c9dc | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 314 | 0x74c9e0 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 315 | 0x74c9e0 | (ram, 0xcbaa24, 4) = indirect((ram, 0xcbaa24, 4), (const, 0x2e1, 4)) | (ram, 0xcbaa24, 4) | (ram, 0xcbaa24, 4), (const, 0x2e1, 4) | inferred |
| 316 | 0x74c9e4 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31600, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 317 | 0x74c9e4 | if ((unique, 0x31600, 1)) goto (ram, 0x74ca94, 1) |  | (ram, 0x74ca94, 1), (unique, 0x31600, 1) | inferred |
| 318 | 0x74c9e8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 319 | 0x74c9e8 | (unique, 0x100003dc, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003dc, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 320 | 0x74c9e8 | (unique, 0xc200, 8) = ptrsub((unique, 0x100003dc, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x100003dc, 8), (const, 0x10, 8) | inferred |
| 321 | 0x74c9ec | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100003ec, 8) | exact |
| 322 | 0x74c9ec | (unique, 0x100003ec, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003ec, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 323 | 0x74c9f0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 324 | 0x74c9f0 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 325 | 0x74c9f4 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 326 | 0x74c9f4 | (unique, 0x1000067c, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x1000067c, 8) | (register, 0x4000, 4) | inferred |
| 327 | 0x74c9f4 | (ram, 0xcbaa24, 4) = indirect((ram, 0xcbaa24, 4), (const, 0x2ec, 4)) | (ram, 0xcbaa24, 4) | (ram, 0xcbaa24, 4), (const, 0x2ec, 4) | inferred |
| 328 | 0x74c9f4 | (register, 0x4000, 8) = cast((unique, 0x1000067c, 8)) | (register, 0x4000, 8) | (unique, 0x1000067c, 8) | inferred |
| 329 | 0x74c9f8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 330 | 0x74c9fc | (unique, 0x10000684, 8) = (register, 0x4040, 8) + (const, 0x28, 8) | (unique, 0x10000684, 8) | (register, 0x4040, 8), (const, 0x28, 8) | exact |
| 331 | 0x74c9fc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 332 | 0x74c9fc | (unique, 0xc200, 8) = cast((unique, 0x10000684, 8)) | (unique, 0xc200, 8) | (unique, 0x10000684, 8) | inferred |
| 333 | 0x74ca00 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 334 | 0x74ca00 | (ram, 0xcbaa24, 4) = indirect((ram, 0xcbaa24, 4), (const, 0x2f3, 4)) | (ram, 0xcbaa24, 4) | (ram, 0xcbaa24, 4), (const, 0x2f3, 4) | inferred |
| 335 | 0x74ca04 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0xf1, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xf1, 4) | inferred |
| 336 | 0x74ca08 | if ((register, 0x108, 1)) goto (ram, 0x74ca5c, 1) |  | (ram, 0x74ca5c, 1), (register, 0x108, 1) | inferred |
| 337 | 0x74ca0c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 338 | 0x74ca0c | (unique, 0x100003f4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003f4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 339 | 0x74ca0c | (unique, 0xc200, 8) = ptrsub((unique, 0x100003f4, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x100003f4, 8), (const, 0x10, 8) | inferred |
| 340 | 0x74ca10 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000404, 8) | exact |
| 341 | 0x74ca10 | (unique, 0x10000404, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000404, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 342 | 0x74ca14 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 343 | 0x74ca14 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 344 | 0x74ca18 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 345 | 0x74ca18 | (unique, 0x1000068c, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x1000068c, 8) | (register, 0x4000, 4) | inferred |
| 346 | 0x74ca18 | (ram, 0xcbaa24, 4) = indirect((ram, 0xcbaa24, 4), (const, 0x307, 4)) | (ram, 0xcbaa24, 4) | (ram, 0xcbaa24, 4), (const, 0x307, 4) | inferred |
| 347 | 0x74ca18 | (register, 0x4000, 8) = cast((unique, 0x1000068c, 8)) | (register, 0x4000, 8) | (unique, 0x1000068c, 8) | inferred |
| 348 | 0x74ca1c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 349 | 0x74ca20 | (unique, 0x10000694, 8) = (register, 0x4040, 8) + (const, 0x18, 8) | (unique, 0x10000694, 8) | (register, 0x4040, 8), (const, 0x18, 8) | exact |
| 350 | 0x74ca20 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 351 | 0x74ca20 | (unique, 0xc200, 8) = cast((unique, 0x10000694, 8)) | (unique, 0xc200, 8) | (unique, 0x10000694, 8) | inferred |
| 352 | 0x74ca24 | (register, 0x4000, 8) = (register, 0x4040, 8)() | (register, 0x4000, 8) | (register, 0x4040, 8) | inferred |
| 353 | 0x74ca24 | (ram, 0xcbaa24, 4) = indirect((ram, 0xcbaa24, 4), (const, 0x30e, 4)) | (ram, 0xcbaa24, 4) | (ram, 0xcbaa24, 4), (const, 0x30e, 4) | inferred |
| 354 | 0x74ca28 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 355 | 0x74ca28 | if ((unique, 0x31600, 1)) goto (ram, 0x74ca94, 1) |  | (ram, 0x74ca94, 1), (unique, 0x31600, 1) | inferred |
| 356 | 0x74ca2c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 357 | 0x74ca2c | (unique, 0x1000040c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000040c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 358 | 0x74ca2c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000040c, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x1000040c, 8), (const, 0x10, 8) | inferred |
| 359 | 0x74ca30 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000041c, 8) | exact |
| 360 | 0x74ca30 | (unique, 0x1000041c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000041c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 361 | 0x74ca34 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 362 | 0x74ca34 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 363 | 0x74ca38 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 364 | 0x74ca38 | (unique, 0x1000069c, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x1000069c, 8) | (register, 0x4000, 4) | inferred |
| 365 | 0x74ca38 | (ram, 0xcbaa24, 4) = indirect((ram, 0xcbaa24, 4), (const, 0x319, 4)) | (ram, 0xcbaa24, 4) | (ram, 0xcbaa24, 4), (const, 0x319, 4) | inferred |
| 366 | 0x74ca38 | (register, 0x4000, 8) = cast((unique, 0x1000069c, 8)) | (register, 0x4000, 8) | (unique, 0x1000069c, 8) | inferred |
| 367 | 0x74ca3c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 368 | 0x74ca40 | (unique, 0x100006a4, 8) = (register, 0x4040, 8) + (const, 0x18, 8) | (unique, 0x100006a4, 8) | (register, 0x4040, 8), (const, 0x18, 8) | exact |
| 369 | 0x74ca40 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 370 | 0x74ca40 | (unique, 0xc200, 8) = cast((unique, 0x100006a4, 8)) | (unique, 0xc200, 8) | (unique, 0x100006a4, 8) | inferred |
| 371 | 0x74ca44 | (unique, 0x100006ac, 8) = (register, 0x4040, 8)() | (unique, 0x100006ac, 8) | (register, 0x4040, 8) | inferred |
| 372 | 0x74ca44 | (ram, 0xcbaa24, 4) = indirect((ram, 0xcbaa24, 4), (const, 0x320, 4)) | (ram, 0xcbaa24, 4) | (ram, 0xcbaa24, 4), (const, 0x320, 4) | inferred |
| 373 | 0x74ca44 | (register, 0x4000, 8) = cast((unique, 0x100006ac, 8)) | (register, 0x4000, 8) | (unique, 0x100006ac, 8) | inferred |
| 374 | 0x74ca48 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 375 | 0x74ca4c | (unique, 0x100006b4, 8) = (register, 0x4040, 8) + (const, 0x28, 8) | (unique, 0x100006b4, 8) | (register, 0x4040, 8), (const, 0x28, 8) | exact |
| 376 | 0x74ca4c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 377 | 0x74ca4c | (unique, 0xc200, 8) = cast((unique, 0x100006b4, 8)) | (unique, 0xc200, 8) | (unique, 0x100006b4, 8) | inferred |
| 378 | 0x74ca50 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 379 | 0x74ca50 | (ram, 0xcbaa24, 4) = indirect((ram, 0xcbaa24, 4), (const, 0x327, 4)) | (ram, 0xcbaa24, 4) | (ram, 0xcbaa24, 4), (const, 0x327, 4) | inferred |
| 380 | 0x74ca54 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0xf1, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xf1, 4) | inferred |
| 381 | 0x74ca58 | if ((register, 0x108, 1)) goto (ram, 0x74ca94, 1) |  | (ram, 0x74ca94, 1), (register, 0x108, 1) | inferred |
| 382 | 0x74ca5c | (ram, 0xcbaa24, 4) = phi((ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4)) | (ram, 0xcbaa24, 4) | (ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4) | inferred |
| 383 | 0x74ca5c | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 384 | 0x74ca60 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x100006bc, 8) | exact |
| 385 | 0x74ca60 | (unique, 0x100006bc, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100006bc, 8) | (unique, 0x23700, 8) | inferred |
| 386 | 0x74ca68 | (register, 0x4048, 8) = int_or((register, 0x4048, 8), (const, 0x1, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 387 | 0x74ca6c | *((unique, 0x100006c4, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0x100006c4, 8), (register, 0x4048, 8) | exact |
| 388 | 0x74ca6c | (ram, 0xcbaa24, 4) = indirect((ram, 0xcbaa24, 4), (const, 0x2c1, 4)) | (ram, 0xcbaa24, 4) | (ram, 0xcbaa24, 4), (const, 0x2c1, 4) | inferred |
| 389 | 0x74ca6c | (unique, 0x100006c4, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100006c4, 8) | (unique, 0x23700, 8) | inferred |
| 390 | 0x74ca70 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x28, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x28, 8) | inferred |
| 391 | 0x74ca70 | (ram, 0xcbaa24, 4) = indirect((ram, 0xcbaa24, 4), (const, 0x2c3, 4)) | (ram, 0xcbaa24, 4) | (ram, 0xcbaa24, 4), (const, 0x2c3, 4) | inferred |
| 392 | 0x74ca88 | (ram, 0x322130, 8)((register, 0x4000, 8), (const, 0x1388, 4), (const, 0x0, 1), (const, 0x0, 1), (const, 0x41000000, 4)) |  | (ram, 0x322130, 8), (register, 0x4000, 8), (const, 0x1388, 4), (con... | inferred |
| 393 | 0x74ca88 | (ram, 0xcbaa24, 4) = indirect((ram, 0xcbaa24, 4), (const, 0x2d0, 4)) | (ram, 0xcbaa24, 4) | (ram, 0xcbaa24, 4), (const, 0x2d0, 4) | inferred |
| 394 | 0x74ca8c | branch((ram, 0x74ca94, 1)) |  | (ram, 0x74ca94, 1) | inferred |
| 395 | 0x74ca90 | (register, 0x40a8, 8) = copy((const, 0x0, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8) | inferred |
| 396 | 0x74ca94 | (unique, 0x100006cc, 8) = *((const, 0x1b1, 4)) | (unique, 0x100006cc, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 397 | 0x74ca94 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (register, 0x40a8, 8), (register, 0x40a8, 8), (register, 0x40a8, 8), (register, 0x40a8, 8), (register, 0x40a8, 8), (register, 0x40a8, 8), (register, 0x40a8, 8), (register, 0x40a8, 8), (register, 0x40a8, 8), (register, 0x40a8, 8), (register, 0x40a8, 8), (register, 0x4000, 8), (register, 0x40a8, 8), (register, 0x40a8, 8), (register, 0x40a8, 8), (register, 0x40a8, 8), (register, 0x40a8, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (register, 0x40a8, 8), (register, 0x40a8, 8)... | inferred |
| 398 | 0x74ca94 | (ram, 0xcbaa24, 4) = phi((ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4)) | (ram, 0xcbaa24, 4) | (ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4), (ram, 0... | inferred |
| 399 | 0x74ca94 | (unique, 0x1000042c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000042c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 400 | 0x74ca94 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000042c, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x1000042c, 8), (const, 0x10, 8) | inferred |
| 401 | 0x74ca94 | (register, 0x4000, 8) = cast((unique, 0x100006cc, 8)) | (register, 0x4000, 8) | (unique, 0x100006cc, 8) | inferred |
| 402 | 0x74ca98 | (register, 0x108, 1) = int_notequal((register, 0x40a8, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x40a8, 8), (register, 0x4000, 8) | inferred |
| 403 | 0x74ca9c | if ((register, 0x108, 1)) goto (ram, 0x74cab8, 1) |  | (ram, 0x74cab8, 1), (register, 0x108, 1) | inferred |
| 404 | 0x74caa0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000574, 8) | exact |
| 405 | 0x74caa0 | (unique, 0x100006d4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100006d4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 406 | 0x74caa0 | (unique, 0x10000574, 8) = ptrsub((unique, 0x1000043c, 8), (const, 0x0, 8)) | (unique, 0x10000574, 8) | (unique, 0x1000043c, 8), (const, 0x0, 8) | inferred |
| 407 | 0x74caa0 | (unique, 0x1000043c, 8) = ptrsub((unique, 0x100006d4, 8), (const, 0x0, 4)) | (unique, 0x1000043c, 8) | (unique, 0x100006d4, 8), (const, 0x0, 4) | inferred |
| 408 | 0x74cab0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 409 | 0x74cab0 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 410 | 0x74cab4 | (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x1, 8), (const, 0x0, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8)... | inferred |
| 411 | 0x74cab4 | (ram, 0xcbaa24, 4) = indirect((ram, 0xcbaa24, 4), (const, 0xab, 4)) | (ram, 0xcbaa24, 4) | (ram, 0xcbaa24, 4), (const, 0xab, 4) | inferred |
| 412 | 0x74cab8 | (register, 0x4000, 8) = copy((register, 0x40a8, 8)) | (register, 0x4000, 8) | (register, 0x40a8, 8) | inferred |
| 413 | 0x74cab8 | (ram, 0xcbaa24, 4) = phi((ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4)) | (ram, 0xcbaa24, 4) | (ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4) | inferred |
| 414 | 0x74cacc | return (unique, 0x100006dc, 8) |  | (const, 0x0, 8), (unique, 0x100006dc, 8) | inferred |
| 415 | 0x74cacc | (ram, 0xcbaa24, 4) = copy((ram, 0xcbaa24, 4)) | (ram, 0xcbaa24, 4) | (ram, 0xcbaa24, 4) | inferred |
| 416 | 0x74cacc | (unique, 0x100006dc, 8) = cast((register, 0x4000, 8)) | (unique, 0x100006dc, 8) | (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 51 | **Edges:** 88

```mermaid
flowchart TD
    BB0["Block 0\n0x74c6f0\n0x74c724"]
    BB1["Block 1\n0x74c728\n0x74c72c"]
    BB2["Block 2\n0x74c7c8\n0x74c7d0"]
    BB3["Block 3\n0x74ca90\n0x74ca90"]
    BB4["Block 4\n0x74c7d4\n0x74c7d8"]
    BB5["Block 5\n0x74c7dc\n0x74c800"]
    BB6["Block 6\n0x74c804\n0x74c838"]
    BB7["Block 7\n0x74c83c\n0x74c844"]
    BB8["Block 8\n0x74c848\n0x74c888"]
    BB9["Block 9\n0x74c88c\n0x74c8b0"]
    BB10["Block 10\n0x74c8b4\n0x74c8bc"]
    BB11["Block 11\n0x74c8c0\n0x74c8c8"]
    BB12["Block 12\n0x74c8cc\n0x74c8d0"]
    BB13["Block 13\n0x74c8d4\n0x74c8e0"]
    BB14["Block 14\n0x74c8e4\n0x74c8ec"]
    BB15["Block 15\n0x74c8f0\n0x74c8f8"]
    BB16["Block 16\n0x74c8fc\n0x74c900"]
    BB17["Block 17\n0x74c904\n0x74c910"]
    BB18["Block 18\n0x74c914\n0x74c91c"]
    BB19["Block 19\n0x74c920\n0x74c928"]
    BB20["Block 20\n0x74c92c\n0x74c930"]
    BB21["Block 21\n0x74c934\n0x74c940"]
    BB22["Block 22\n0x74c944\n0x74c94c"]
    BB23["Block 23\n0x74c950\n0x74c958"]
    BB24["Block 24\n0x74c95c\n0x74c960"]
    BB25["Block 25\n0x74c964\n0x74c970"]
    BB26["Block 26\n0x74c974\n0x74c97c"]
    BB27["Block 27\n0x74c980\n0x74c988"]
    BB28["Block 28\n0x74c98c\n0x74c990"]
    BB29["Block 29\n0x74c994\n0x74c9a0"]
    BB30["Block 30\n0x74c9a4\n0x74c9ac"]
    BB31["Block 31\n0x74c9b0\n0x74c9b8"]
    BB32["Block 32\n0x74c9bc\n0x74c9c4"]
    BB33["Block 33\n0x74c730\n0x74c734"]
    BB34["Block 34\n0x74c738\n0x74c748"]
    BB35["Block 35\n0x74c74c\n0x74c76c"]
    BB36["Block 36\n0x74c770\n0x74c784"]
    BB37["Block 37\n0x74c788\n0x74c790"]
    BB38["Block 38\n0x74c794\n0x74c7a4"]
    BB39["Block 39\n0x74c7a8\n0x74c7ac"]
    BB40["Block 40\n0x74c9c8\n0x74c9d0"]
    BB41["Block 41\n0x74c9d4\n0x74c9e4"]
    BB42["Block 42\n0x74c9e8\n0x74ca08"]
    BB43["Block 43\n0x74ca0c\n0x74ca28"]
    BB44["Block 44\n0x74ca2c\n0x74ca58"]
    BB45["Block 45\n0x74c7b0\n0x74c7b4"]
    BB46["Block 46\n0x74c7b8\n0x74c7c0"]
    BB47["Block 47\n0x74ca5c\n0x74ca8c"]
    BB48["Block 48\n0x74ca94\n0x74ca9c"]
    BB49["Block 49\n0x74caa0\n0x74cab4"]
    BB50["Block 50\n0x74cab8\n0x74cacc"]
    BB0 -->|"branch false"| BB39
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB33
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB48
    BB4 -->|"branch false"| BB9
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB13
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB13
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB17
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB17
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB21
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB21
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB25
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB25
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB29
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB29
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB48
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB48
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB48
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB48
    BB33 -->|"branch false"| BB48
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB48
    BB34 -->|"branch true"| BB35
    BB35 -->|"branch false"| BB48
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch false"| BB48
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB48
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB48
    BB39 -->|"branch false"| BB45
    BB39 -->|"branch true"| BB40
    BB40 -->|"branch false"| BB41
    BB40 -->|"branch true"| BB48
    BB41 -->|"branch false"| BB42
    BB41 -->|"branch true"| BB48
    BB42 -->|"branch false"| BB47
    BB42 -->|"branch true"| BB43
    BB43 -->|"branch false"| BB44
    BB43 -->|"branch true"| BB48
    BB44 -->|"branch false"| BB47
    BB44 -->|"branch true"| BB48
    BB45 -->|"branch false"| BB46
    BB45 -->|"branch true"| BB48
    BB46 -->|"branch false"| BB47
    BB46 -->|"branch true"| BB48
    BB47 -->|"fallthrough"| BB48
    BB48 -->|"branch false"| BB50
    BB48 -->|"branch true"| BB49
    BB49 -->|"fallthrough"| BB50
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x74c6f0 | 0x74c724 | 0 | 2 |
| 1 | 0x74c728 | 0x74c72c | 1 | 2 |
| 2 | 0x74c7c8 | 0x74c7d0 | 1 | 2 |
| 3 | 0x74ca90 | 0x74ca90 | 1 | 1 |
| 4 | 0x74c7d4 | 0x74c7d8 | 1 | 2 |
| 5 | 0x74c7dc | 0x74c800 | 1 | 2 |
| 6 | 0x74c804 | 0x74c838 | 1 | 1 |
| 7 | 0x74c83c | 0x74c844 | 2 | 2 |
| 8 | 0x74c848 | 0x74c888 | 1 | 1 |
| 9 | 0x74c88c | 0x74c8b0 | 3 | 2 |
| 10 | 0x74c8b4 | 0x74c8bc | 1 | 2 |
| 11 | 0x74c8c0 | 0x74c8c8 | 1 | 2 |
| 12 | 0x74c8cc | 0x74c8d0 | 1 | 1 |
| 13 | 0x74c8d4 | 0x74c8e0 | 4 | 2 |
| 14 | 0x74c8e4 | 0x74c8ec | 1 | 2 |
| 15 | 0x74c8f0 | 0x74c8f8 | 1 | 2 |
| 16 | 0x74c8fc | 0x74c900 | 1 | 1 |
| 17 | 0x74c904 | 0x74c910 | 4 | 2 |
| 18 | 0x74c914 | 0x74c91c | 1 | 2 |
| 19 | 0x74c920 | 0x74c928 | 1 | 2 |
| 20 | 0x74c92c | 0x74c930 | 1 | 1 |
| 21 | 0x74c934 | 0x74c940 | 4 | 2 |
| 22 | 0x74c944 | 0x74c94c | 1 | 2 |
| 23 | 0x74c950 | 0x74c958 | 1 | 2 |
| 24 | 0x74c95c | 0x74c960 | 1 | 1 |
| 25 | 0x74c964 | 0x74c970 | 4 | 2 |
| 26 | 0x74c974 | 0x74c97c | 1 | 2 |
| 27 | 0x74c980 | 0x74c988 | 1 | 2 |
| 28 | 0x74c98c | 0x74c990 | 1 | 1 |
| 29 | 0x74c994 | 0x74c9a0 | 4 | 2 |
| 30 | 0x74c9a4 | 0x74c9ac | 1 | 2 |
| 31 | 0x74c9b0 | 0x74c9b8 | 1 | 2 |
| 32 | 0x74c9bc | 0x74c9c4 | 1 | 1 |
| 33 | 0x74c730 | 0x74c734 | 1 | 2 |
| 34 | 0x74c738 | 0x74c748 | 1 | 2 |
| 35 | 0x74c74c | 0x74c76c | 1 | 2 |
| 36 | 0x74c770 | 0x74c784 | 1 | 2 |
| 37 | 0x74c788 | 0x74c790 | 1 | 2 |
| 38 | 0x74c794 | 0x74c7a4 | 1 | 1 |
| 39 | 0x74c7a8 | 0x74c7ac | 1 | 2 |
| 40 | 0x74c9c8 | 0x74c9d0 | 1 | 2 |
| 41 | 0x74c9d4 | 0x74c9e4 | 1 | 2 |
| 42 | 0x74c9e8 | 0x74ca08 | 1 | 2 |
| 43 | 0x74ca0c | 0x74ca28 | 1 | 2 |
| 44 | 0x74ca2c | 0x74ca58 | 1 | 2 |
| 45 | 0x74c7b0 | 0x74c7b4 | 1 | 2 |
| 46 | 0x74c7b8 | 0x74c7c0 | 1 | 2 |
| 47 | 0x74ca5c | 0x74ca8c | 3 | 1 |
| 48 | 0x74ca94 | 0x74ca9c | 18 | 2 |
| 49 | 0x74caa0 | 0x74cab4 | 1 | 1 |
| 50 | 0x74cab8 | 0x74cacc | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 52 | **Edges:** 89

```mermaid
flowchart TD
    BB0["Block 0\n0x74c6f0\n0x74c727"]
    BB1["Block 1\n0x74c728\n0x74c72f"]
    BB2["Block 2\n0x74c730\n0x74c737"]
    BB3["Block 3\n0x74c738\n0x74c74b"]
    BB4["Block 4\n0x74c74c\n0x74c76f"]
    BB5["Block 5\n0x74c770\n0x74c787"]
    BB6["Block 6\n0x74c788\n0x74c793"]
    BB7["Block 7\n0x74c794\n0x74c7a7"]
    BB8["Block 8\n0x74c7a8\n0x74c7af"]
    BB9["Block 9\n0x74c7b0\n0x74c7b7"]
    BB10["Block 10\n0x74c7b8\n0x74c7c3"]
    BB11["Block 11\n0x74c7c4\n0x74c7c7"]
    BB12["Block 12\n0x74c7c8\n0x74c7d3"]
    BB13["Block 13\n0x74c7d4\n0x74c7db"]
    BB14["Block 14\n0x74c7dc\n0x74c803"]
    BB15["Block 15\n0x74c804\n0x74c83b"]
    BB16["Block 16\n0x74c83c\n0x74c847"]
    BB17["Block 17\n0x74c848\n0x74c88b"]
    BB18["Block 18\n0x74c88c\n0x74c8b3"]
    BB19["Block 19\n0x74c8b4\n0x74c8bf"]
    BB20["Block 20\n0x74c8c0\n0x74c8cb"]
    BB21["Block 21\n0x74c8cc\n0x74c8d3"]
    BB22["Block 22\n0x74c8d4\n0x74c8e3"]
    BB23["Block 23\n0x74c8e4\n0x74c8ef"]
    BB24["Block 24\n0x74c8f0\n0x74c8fb"]
    BB25["Block 25\n0x74c8fc\n0x74c903"]
    BB26["Block 26\n0x74c904\n0x74c913"]
    BB27["Block 27\n0x74c914\n0x74c91f"]
    BB28["Block 28\n0x74c920\n0x74c92b"]
    BB29["Block 29\n0x74c92c\n0x74c933"]
    BB30["Block 30\n0x74c934\n0x74c943"]
    BB31["Block 31\n0x74c944\n0x74c94f"]
    BB32["Block 32\n0x74c950\n0x74c95b"]
    BB33["Block 33\n0x74c95c\n0x74c963"]
    BB34["Block 34\n0x74c964\n0x74c973"]
    BB35["Block 35\n0x74c974\n0x74c97f"]
    BB36["Block 36\n0x74c980\n0x74c98b"]
    BB37["Block 37\n0x74c98c\n0x74c993"]
    BB38["Block 38\n0x74c994\n0x74c9a3"]
    BB39["Block 39\n0x74c9a4\n0x74c9af"]
    BB40["Block 40\n0x74c9b0\n0x74c9bb"]
    BB41["Block 41\n0x74c9bc\n0x74c9c7"]
    BB42["Block 42\n0x74c9c8\n0x74c9d3"]
    BB43["Block 43\n0x74c9d4\n0x74c9e7"]
    BB44["Block 44\n0x74c9e8\n0x74ca0b"]
    BB45["Block 45\n0x74ca0c\n0x74ca2b"]
    BB46["Block 46\n0x74ca2c\n0x74ca5b"]
    BB47["Block 47\n0x74ca5c\n0x74ca8f"]
    BB48["Block 48\n0x74ca90\n0x74ca93"]
    BB49["Block 49\n0x74ca94\n0x74ca9f"]
    BB50["Block 50\n0x74caa0\n0x74cab7"]
    BB51["Block 51\n0x74cab8\n0x74cacf"]
    BB0 -->|"CONDITIONAL JUMP"| BB8
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB12
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB49
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB49
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB49
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB49
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB49
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB49
    BB8 -->|"CONDITIONAL JUMP"| BB42
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB49
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB47
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB49
    BB12 -->|"CONDITIONAL JUMP"| BB48
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB18
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB22
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB22
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB22
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB26
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB26
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB26
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB30
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB30
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB30
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB34
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB34
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB34
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB38
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB38
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB38
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB49
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB49
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB49
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"UNCONDITIONAL JUMP"| BB49
    BB42 -->|"CONDITIONAL JUMP"| BB49
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"CONDITIONAL JUMP"| BB49
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"CONDITIONAL JUMP"| BB47
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"CONDITIONAL JUMP"| BB49
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"CONDITIONAL JUMP"| BB49
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"UNCONDITIONAL JUMP"| BB49
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"CONDITIONAL JUMP"| BB51
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"FALL THROUGH"| BB51
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x74c6f0 | 0x74c727 | 14 |
| 1 | 0x74c728 | 0x74c72f | 2 |
| 2 | 0x74c730 | 0x74c737 | 2 |
| 3 | 0x74c738 | 0x74c74b | 5 |
| 4 | 0x74c74c | 0x74c76f | 9 |
| 5 | 0x74c770 | 0x74c787 | 6 |
| 6 | 0x74c788 | 0x74c793 | 3 |
| 7 | 0x74c794 | 0x74c7a7 | 5 |
| 8 | 0x74c7a8 | 0x74c7af | 2 |
| 9 | 0x74c7b0 | 0x74c7b7 | 2 |
| 10 | 0x74c7b8 | 0x74c7c3 | 3 |
| 11 | 0x74c7c4 | 0x74c7c7 | 1 |
| 12 | 0x74c7c8 | 0x74c7d3 | 3 |
| 13 | 0x74c7d4 | 0x74c7db | 2 |
| 14 | 0x74c7dc | 0x74c803 | 10 |
| 15 | 0x74c804 | 0x74c83b | 14 |
| 16 | 0x74c83c | 0x74c847 | 3 |
| 17 | 0x74c848 | 0x74c88b | 17 |
| 18 | 0x74c88c | 0x74c8b3 | 10 |
| 19 | 0x74c8b4 | 0x74c8bf | 3 |
| 20 | 0x74c8c0 | 0x74c8cb | 3 |
| 21 | 0x74c8cc | 0x74c8d3 | 2 |
| 22 | 0x74c8d4 | 0x74c8e3 | 4 |
| 23 | 0x74c8e4 | 0x74c8ef | 3 |
| 24 | 0x74c8f0 | 0x74c8fb | 3 |
| 25 | 0x74c8fc | 0x74c903 | 2 |
| 26 | 0x74c904 | 0x74c913 | 4 |
| 27 | 0x74c914 | 0x74c91f | 3 |
| 28 | 0x74c920 | 0x74c92b | 3 |
| 29 | 0x74c92c | 0x74c933 | 2 |
| 30 | 0x74c934 | 0x74c943 | 4 |
| 31 | 0x74c944 | 0x74c94f | 3 |
| 32 | 0x74c950 | 0x74c95b | 3 |
| 33 | 0x74c95c | 0x74c963 | 2 |
| 34 | 0x74c964 | 0x74c973 | 4 |
| 35 | 0x74c974 | 0x74c97f | 3 |
| 36 | 0x74c980 | 0x74c98b | 3 |
| 37 | 0x74c98c | 0x74c993 | 2 |
| 38 | 0x74c994 | 0x74c9a3 | 4 |
| 39 | 0x74c9a4 | 0x74c9af | 3 |
| 40 | 0x74c9b0 | 0x74c9bb | 3 |
| 41 | 0x74c9bc | 0x74c9c7 | 3 |
| 42 | 0x74c9c8 | 0x74c9d3 | 3 |
| 43 | 0x74c9d4 | 0x74c9e7 | 5 |
| 44 | 0x74c9e8 | 0x74ca0b | 9 |
| 45 | 0x74ca0c | 0x74ca2b | 8 |
| 46 | 0x74ca2c | 0x74ca5b | 12 |
| 47 | 0x74ca5c | 0x74ca8f | 13 |
| 48 | 0x74ca90 | 0x74ca93 | 1 |
| 49 | 0x74ca94 | 0x74ca9f | 3 |
| 50 | 0x74caa0 | 0x74cab7 | 6 |
| 51 | 0x74cab8 | 0x74cacf | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 5 | 6 |
| 5 | 7 |
| 7 | 8 |
| 4 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 9 | 13 |
| 13 | 14 |
| 14 | 15 |
| 15 | 16 |
| 13 | 17 |
| 17 | 18 |
| 18 | 19 |
| 19 | 20 |
| 17 | 21 |
| 21 | 22 |
| 22 | 23 |
| 23 | 24 |
| 21 | 25 |
| 25 | 26 |
| 26 | 27 |
| 27 | 28 |
| 25 | 29 |
| 29 | 30 |
| 30 | 31 |
| 31 | 32 |
| 1 | 33 |
| 33 | 34 |
| 34 | 35 |
| 35 | 36 |
| 36 | 37 |
| 37 | 38 |
| 0 | 39 |
| 39 | 40 |
| 40 | 41 |
| 41 | 42 |
| 42 | 43 |
| 43 | 44 |
| 39 | 45 |
| 45 | 46 |
| 39 | 47 |
| 0 | 48 |
| 48 | 49 |
| 48 | 50 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CTaskComplexStuckInAir * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0x10000674, 8) |
| call_arg | callee: (ram, 0x3285a0, 8) |
| call_arg | callee: (ram, 0x321a40, 8) |
| call_arg | callee: (ram, 0x31fc20, 8) |
| call_arg | callee: (ram, 0x328de0, 8) |
| call_arg | callee: (ram, 0x321c80, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31eeb0, 8) |
| global_write | addr: (unique, 0x100005f4, 8) |
| global_write | addr: (unique, 0x100005bc, 8) |
| global_write | addr: (unique, 0x100005cc, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x100004bc, 8) |
| global_write | addr: (unique, 0x1000061c, 8) |
| call_arg | callee: (ram, 0x32fca0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32fca0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32fca0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32fca0, 8) |
| global_write | addr: (unique, 0xc000, 8) |

## Call Graph

```mermaid
flowchart LR
    ControlSubTask["ControlSubTask"]
    None_callee[""]
    ControlSubTask --->|"indirect"| None_callee
    None_callee[""]
    ControlSubTask --->|"indirect"| None_callee
    None_callee[""]
    ControlSubTask --->|"indirect"| None_callee
    None_callee[""]
    ControlSubTask --->|"indirect"| None_callee
    None_callee[""]
    ControlSubTask --->|"indirect"| None_callee
    GetPadFromPlayer_callee["GetPadFromPlayer"]
    ControlSubTask -->|"call"| GetPadFromPlayer_callee
    GetPedWalkLeftRight_callee["GetPedWalkLeftRight"]
    ControlSubTask -->|"call"| GetPedWalkLeftRight_callee
    GetPedWalkUpDown_callee["GetPedWalkUpDown"]
    ControlSubTask -->|"call"| GetPedWalkUpDown_callee
    GetRadianAngleBetweenPoints_callee["GetRadianAngleBetweenPoints"]
    ControlSubTask -->|"call"| GetRadianAngleBetweenPoints_callee
    LimitRadianAngle_callee["LimitRadianAngle"]
    ControlSubTask -->|"call"| LimitRadianAngle_callee
    JumpJustDown_callee["JumpJustDown"]
    ControlSubTask -->|"call"| JumpJustDown_callee
    operator_new_callee["operator_new"]
    ControlSubTask -->|"call"| operator_new_callee
    CTaskComplex_callee["CTaskComplex"]
    ControlSubTask -->|"call"| CTaskComplex_callee
    RpAnimBlendClumpGetAssociation_callee["RpAnimBlendClumpGetAssociation"]
    ControlSubTask -->|"call"| RpAnimBlendClumpGetAssociation_callee
    RpAnimBlendClumpGetAssociation_callee["RpAnimBlendClumpGetAssociation"]
    ControlSubTask -->|"call"| RpAnimBlendClumpGetAssociation_callee
    RpAnimBlendClumpGetAssociation_callee["RpAnimBlendClumpGetAssociation"]
    ControlSubTask -->|"call"| RpAnimBlendClumpGetAssociation_callee
    RpAnimBlendClumpGetAssociation_callee["RpAnimBlendClumpGetAssociation"]
    ControlSubTask -->|"call"| RpAnimBlendClumpGetAssociation_callee
    RpAnimBlendClumpGetAssociation_callee["RpAnimBlendClumpGetAssociation"]
    ControlSubTask -->|"call"| RpAnimBlendClumpGetAssociation_callee
    RpAnimBlendClumpGetAssociation_callee["RpAnimBlendClumpGetAssociation"]
    ControlSubTask -->|"call"| RpAnimBlendClumpGetAssociation_callee
    None_callee[""]
    ControlSubTask --->|"indirect"| None_callee
    None_callee[""]
    ControlSubTask --->|"indirect"| None_callee
    None_callee[""]
    ControlSubTask --->|"indirect"| None_callee
    None_callee[""]
    ControlSubTask --->|"indirect"| None_callee
    None_callee[""]
    ControlSubTask --->|"indirect"| None_callee
    None_callee[""]
    ControlSubTask --->|"indirect"| None_callee
    None_callee[""]
    ControlSubTask --->|"indirect"| None_callee
    None_callee[""]
    ControlSubTask --->|"indirect"| None_callee
    operator_new_callee["operator_new"]
    ControlSubTask -->|"call"| operator_new_callee
    CTaskSimpleStandStill_callee["CTaskSimpleStandStill"]
    ControlSubTask -->|"call"| CTaskSimpleStandStill_callee
    None_callee[""]
    ControlSubTask --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x74c71c` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x74c744` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x74c758` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x74c764` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x74c77c` | Yes | No |  |
| `GetPadFromPlayer` | `CPlayerPed` | `0x3285a0` | `0x74c7e0` | No | Yes | GetPadFromPlayer |
| `GetPedWalkLeftRight` | `CPad` | `0x321a40` | `0x74c7e8` | No | Yes | GetPedWalkLeftRight |
| `GetPedWalkUpDown` | `CPad` | `0x31fc20` | `0x74c7f4` | No | Yes | GetPedWalkUpDown |
| `GetRadianAngleBetweenPoints` | `CGeneral` | `0x328de0` | `0x74c820` | No | Yes | GetRadianAngleBetweenPoints |
| `LimitRadianAngle` | `CGeneral` | `0x321c80` | `0x74c834` | No | Yes | LimitRadianAngle |
| `JumpJustDown` | `CPad` | `0x31eeb0` | `0x74c840` | No | Yes | JumpJustDown |
| `operator_new` | `CTask` | `0x32c460` | `0x74c864` | No | Yes | operator_new |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x74c86c` | No | Yes | CTaskComplex |
| `RpAnimBlendClumpGetAssociation` | `—` | `0x32fca0` | `0x74c8ac` | No | Yes | RpAnimBlendClumpGetAssociation |
| `RpAnimBlendClumpGetAssociation` | `—` | `0x32fca0` | `0x74c8dc` | No | Yes | RpAnimBlendClumpGetAssociation |
| `RpAnimBlendClumpGetAssociation` | `—` | `0x32fca0` | `0x74c90c` | No | Yes | RpAnimBlendClumpGetAssociation |
| `RpAnimBlendClumpGetAssociation` | `—` | `0x32fca0` | `0x74c93c` | No | Yes | RpAnimBlendClumpGetAssociation |
| `RpAnimBlendClumpGetAssociation` | `—` | `0x32fca0` | `0x74c96c` | No | Yes | RpAnimBlendClumpGetAssociation |
| `RpAnimBlendClumpGetAssociation` | `—` | `0x32fca0` | `0x74c99c` | No | Yes | RpAnimBlendClumpGetAssociation |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x74c9e0` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x74c9f4` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x74ca00` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x74ca18` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x74ca24` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x74ca38` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x74ca44` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x74ca50` | Yes | No |  |
| `operator_new` | `CTask` | `0x32c460` | `0x74ca70` | No | Yes | operator_new |
| `CTaskSimpleStandStill` | `CTaskSimpleStandStill` | `0x322130` | `0x74ca88` | No | Yes | CTaskSimpleStandStill |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x74cab4` | Yes | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x883760` | — | — | INDIRECTION | No | Yes |
| `0x8fdd70` | — | — | DATA | No | Yes |
| `0x93a788` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CTaskComplexStuckInAir::ControlSubTask | CTaskComplexStuckInAir | WRITE | Yes | Yes |

## Class Context: `CTaskComplexStuckInAir`

```mermaid
classDiagram
    class CTaskComplexStuckInAir {
        CTaskComplex super_CTaskComplex
        CTaskComplexStuckInAir()
        CTaskComplexStuckInAir()
        virtual ~CTaskComplexStuckInAir()
        virtual ~CTaskComplexStuckInAir()
        CreateSubTask()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93a718`
