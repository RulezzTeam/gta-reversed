# Function: `CreateNextSubTask`

> **Qualified Name:** `CTaskComplexWander::CreateNextSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x736fc4` |
| **Signature** | `CTask * CreateNextSubTask(CTaskComplexWander * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexWander` |
| **Class** | `CTaskComplexWander` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 290 |
| **Body Range** | `0x736fc4` .. `0x73744b` |

## Function Metadata

**Comment:**

TaskGoTo.cpp:3070
DWARF DIE: fc247e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * CreateNextSubTask(CTaskComplexWander * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x736fc4
 * Qualified namespace: CTaskComplexWander
 * Class / struct (namespace): CTaskComplexWander
 * Signature: CTask * CreateNextSubTask(CTaskComplexWander * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskSimpleCarDrive @ 0x32d090 | CTaskSimpleCarDrive
 * CALLEE: CTaskComplexSequence @ 0x32ed90 | CTaskComplexSequence
 * CALLEE: CTaskSimpleStandStill @ 0x322130 | CTaskSimpleStandStill
 * CALLEE: AddTask @ 0x319f60 | CTaskComplexSequence
 * CALLEE: CTaskSimpleRunAnim @ 0x32ee80 | CTaskSimpleRunAnim
 * CALLEE: CTaskSimpleRunAnim @ 0x328580 | CTaskSimpleRunAnim
 * CALLEE: TakeWidthIntoAccountForWandering @ 0x324520 | CPathFind
 * CALLEE: CTaskSimple @ 0x32b7f0 | CTaskSimple
 * CALLEE: ? @ (register, 0x4010, 8) | (global)
 * CALLEE: CreateSubTask @ 0x736d70 | CTaskComplexWander
 * CALLEE: TestForPedTrafficLight @ 0x31c940 | CPathFind
 * CALLEE: TestCrossesRoad @ 0x31fd40 | CPathFind
 * TYPE: CNodeAddress * | CNodeAddress
 * TYPE: /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 | /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 Alignment: 4
 * TYPE: CPed * | CPed
 * TYPE: CTaskSimpleStandStill * | CTaskSimpleStandStill
 * TYPE: CTask * | CTask
 * TYPE: CTaskSimpleRunAnim * | CTaskSimpleRunAnim
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: CTaskSimpleCarDrive * | CTaskSimpleCarDrive
 * TYPE: CTaskComplexSequence * | CTaskComplexSequence
 * TYPE: typedef UInt16 word | typedef UInt16 word
 * TYPE: ushort | ushort
 * TYPE: bool | bool
 * TYPE: /DWARF/pathfind.h/CNodeAddress
pack()
Structure CNodeAddress {
   0   UInt16   2   Region   ""
   2  | /DWARF/pathfind.h/CNodeAddress
pack()
Structure CNodeAddress {
   0   UInt16   2   Region   ""
   2   UInt16   2   Index   ""
}
Length: 4 Alignment: 2
 * TYPE: byte | byte
 * TYPE: float | float
 * TYPE: CTaskComplexWander * | CTaskComplexWander
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WARNING: Struct "CTaskSimpleRunAnim": ignoring overlapping field "m_animGroup" */
/* TaskGoTo.cpp:3070
   DWARF DIE: fc247e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * CreateNextSubTask(CTaskComplexWander * this, CPed * pPed) */

CTask * __thiscall CTaskComplexWander::CreateNextSubTask(CTaskComplexWander *this,CPed *pPed)

{
  float fVar1;
  CNodeAddress CVar2;
  byte bVar3;
  byte bVar4;
  ushort uVar5;
  UInt16 UVar6;
  UInt16 UVar7;
  ushort uVar8;
  bool bVar9;
  int iVar10;
  uint uVar11;
  CTaskSimpleCarDrive *this_00;
  CTaskComplexSequence *this_01;
  CTaskSimpleStandStill *this_02;
  CTask *pCVar12;
  CTaskSimpleRunAnim *pCVar13;
  CNodeAddress *pCVar14;
  CNodeAddress *pCVar15;
  CVector CVar16;
  
                    /* Unresolved local var: CTask * pSubTask@[???] */
  iVar10 = (*((this->super_CTaskComplex).m_pSubTask)->_vptr_CTask[5])();
  if (iVar10 < 0x1a5) {
    if ((iVar10 == 0xe1) || (iVar10 == 0xe3)) {
LAB_007372bc:
                    /* Begin: inline CTask * CreateSubTask(CTaskComplexWander * this, CPed * pPed,
                       int iSubTaskType)
                       Unresolved local var: CTask * pSubTask@[???]
                       Begin: inline void ComputeTargetPos(CTaskComplexWander * this, CPed * pPed,
                       CVector * vTargetPos, CNodeAddress * nextNode) */
      CVar16 = CPathFind::TakeWidthIntoAccountForWandering
                         (&ThePaths,this->m_NextNode,
                          (pPed->super_CPhysical).super_CEntity.RandomSeed);
      pCVar12 = CTask::operator_new(0x38);
      iVar10 = this->m_iMoveState;
      fVar1 = this->m_targetRadius;
                    /* Begin: inline void CTaskSimpleGoToPoint(CTaskSimpleGoToPoint * this, int
                       iMoveState, CVector * vTarget, float fTargetRadius, bool
                       bSlowSmoothlyApproachTarget, bool bMustOverShootTarget)
                       Begin: inline void CTaskSimpleGoTo(CTaskSimpleGoTo * this, int iMoveState,
                       CVector * vTarget, float fTargetRadius) */
      CTaskSimple::CTaskSimple((CTaskSimple *)pCVar12);
      *(int *)&pCVar12[1]._vptr_CTask = iVar10;
      *(RwReal *)((long)&((CTask *)&pCVar12[1]._vptr_CTask)->_vptr_CTask + 4) = CVar16.super_RwV3d.x
      ;
      *(RwReal *)&pCVar12[1].m_pParent = CVar16.super_RwV3d.y;
      *(float *)((long)&pCVar12[1].m_pParent + 4) = CVar16.super_RwV3d.z + 1.0;
      *(float *)&pCVar12[2]._vptr_CTask = fVar1;
      bVar3 = *(undefined1 *)((long)&((CTask *)&pCVar12[2]._vptr_CTask)->_vptr_CTask + 4);
      bVar4 = *(undefined1 *)((long)&((CTask *)&pCVar12[2]._vptr_CTask)->_vptr_CTask + 5);
      ((CTask *)&pCVar12->_vptr_CTask)->_vptr_CTask = (_func_int **)&PTR__CTaskSimpleGoTo_00938f80;
      *(byte *)((long)&((CTask *)&pCVar12[2]._vptr_CTask)->_vptr_CTask + 4) = bVar3 & 0xc0;
      *(byte *)((long)&((CTask *)&pCVar12[2]._vptr_CTask)->_vptr_CTask + 5) = bVar4 & 0xe0;
      return pCVar12;
    }
    if (iVar10 != 0xf4) {
      return (CTask *)0x0;
    }
  }
  else {
    if (iVar10 < 0x2cf) {
      if (iVar10 != 0x1a5) {
        if (iVar10 != 0x2c0) {
          return (CTask *)0x0;
        }
        if (((pPed->m_nPedFlags).field_0x1 & 1) != 0) {
                    /* Begin: inline CTask * CreateSubTask(CTaskComplexWander * this, CPed * pPed,
                       int iSubTaskType)
                       Unresolved local var: CTask * pSubTask@[???] */
          this_00 = CTask::operator_new(0x88);
                    /* Begin: inline void CTaskSimpleCarDriveTimed(CTaskSimpleCarDriveTimed * this,
                       CVehicle * pTargetVehicle, int iTime) */
          CTaskSimpleCarDrive::CTaskSimpleCarDrive
                    (this_00,pPed->m_pMyVehicle,(CTaskUtilityLineUpPedWithCar *)0x0,false);
                    /* Begin: inline void CTaskTimer(CTaskTimer * this) */
          *(undefined2 *)&this_00[1].super_CTaskSimple.super_CTask.m_pParent = 0;
          *(undefined4 *)&this_00->field_0x74 = 2000;
          (this_00->super_CTaskSimple).super_CTask._vptr_CTask =
               (_func_int **)&PTR__CTaskSimpleCarDrive_0092be58;
          this_00[1].super_CTaskSimple.super_CTask._vptr_CTask = (_func_int **)0x0;
          return (CTask *)this_00;
        }
LAB_0073722c:
                    /* WARNING: Could not recover jumptable at 0x00737254. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        uVar11 = (*(this->super_CTaskComplex).super_CTask._vptr_CTask[0xb])(this,pPed);
        return (CTask *)(ulong)uVar11;
      }
      uVar11 = this->m_iDir + 1;
      this->m_iDir = (UINT8)uVar11;
      (*(this->super_CTaskComplex).super_CTask._vptr_CTask[0x10])
                (this,pPed,(ulong)uVar11,&this->m_LastNode,&this->m_NextNode);
                    /* Begin: inline bool ValidNodes(CTaskComplexWander * this)
                       Begin: inline bool IsEmpty(CNodeAddress * this) */
      UVar6 = (this->m_NextNode).Region;
                    /* Begin: inline bool operator!=(CNodeAddress * this, CNodeAddress * Other) */
      if (((UVar6 != 0xffff) && (UVar7 = (this->m_LastNode).Region, UVar7 != 0xffff)) &&
         ((UVar6 != UVar7 || ((this->m_NextNode).Index != (this->m_LastNode).Index))))
      goto LAB_007372bc;
      goto LAB_00737340;
    }
    if (iVar10 == 0x2cf) goto LAB_0073722c;
    if (iVar10 != 900) {
      return (CTask *)0x0;
    }
  }
  if (((byte)this->field_0x30 >> 3 & 1) != 0) {
    this->field_0x30 = this->field_0x30 & 0xf7;
LAB_00737340:
                    /* Begin: inline CTask * CreateSubTask(CTaskComplexWander * this, CPed * pPed,
                       int iSubTaskType)
                       Unresolved local var: CTask * pSubTask@[???] */
    pCVar13 = CTask::operator_new(0x30);
                    /* Begin: inline void CTaskSimpleScratchHead(CTaskSimpleScratchHead * this) */
    CTaskSimpleRunAnim::CTaskSimpleRunAnim
              (pCVar13,ANIM_STD_PED,ANIM_STD_XPRESS_SCRATCH,4.0,0x1a5,"ScratchHead",false);
    (pCVar13->super_CTaskSimpleAnim).super_CTaskSimple.super_CTask._vptr_CTask =
         (_func_int **)&PTR__CTaskSimpleAnim_0092c180;
    return (CTask *)pCVar13;
  }
                    /* Begin: lexical_block_1 - Disjoint
                       Unresolved local var: CNodeAddress lastNode@[???] */
  (*(this->super_CTaskComplex).super_CTask._vptr_CTask[0xf])(this,pPed);
  pCVar14 = &this->m_LastNode;
  CVar2 = *pCVar14;
  pCVar15 = &this->m_NextNode;
  (*(this->super_CTaskComplex).super_CTask._vptr_CTask[0x10])
            (this,pPed,(ulong)this->m_iDir,pCVar14,pCVar15);
                    /* Begin: inline bool operator==(CNodeAddress * this, CNodeAddress * Other) */
  uVar5 = pCVar15->Region;
  if (((uint)uVar5 == ((uint)CVar2 & 0xffff)) &&
     ((uint)(this->m_NextNode).Index == (uint)CVar2 >> 0x10)) {
                    /* Begin: lexical_block_1_1
                       Unresolved local var: CTaskComplexSequence * pTaskSeq@[???]
                       Unresolved local var: CTask * pTaskGoTo@[???]
                       Unresolved local var: CVector vTargetPos@[???] */
    this_01 = CTask::operator_new(0x70);
    CTaskComplexSequence::CTaskComplexSequence(this_01);
    this_02 = CTask::operator_new(0x28);
    CTaskSimpleStandStill::CTaskSimpleStandStill(this_02,500,false,false,8.0);
    CTaskComplexSequence::AddTask(this_01,(CTask *)this_02);
    pCVar13 = CTask::operator_new(0x30);
    CTaskSimpleRunAnim::CTaskSimpleRunAnim
              (pCVar13,pPed->m_motionAnimGroup,ANIM_STD_ROADCROSS,4.0,false);
    CTaskComplexSequence::AddTask(this_01,(CTask *)pCVar13);
    pCVar13 = CTask::operator_new(0x30);
                    /* Begin: inline void CTaskSimpleScratchHead(CTaskSimpleScratchHead * this) */
    CTaskSimpleRunAnim::CTaskSimpleRunAnim
              (pCVar13,ANIM_STD_PED,ANIM_STD_XPRESS_SCRATCH,4.0,0x1a5,"ScratchHead",false);
    (pCVar13->super_CTaskSimpleAnim).super_CTaskSimple.super_CTask._vptr_CTask =
         (_func_int **)&PTR__CTaskSimpleAnim_0092c180;
    CTaskComplexSequence::AddTask(this_01,(CTask *)pCVar13);
                    /* Begin: inline void ComputeTargetPos(CTaskComplexWander * this, CPed * pPed,
                       CVector * vTargetPos, CNodeAddress * nextNode) */
    CVar16 = CPathFind::TakeWidthIntoAccountForWandering
                       (&ThePaths,this->m_NextNode,(pPed->super_CPhysical).super_CEntity.RandomSeed)
    ;
    pCVar12 = CTask::operator_new(0x38);
    iVar10 = this->m_iMoveState;
    fVar1 = this->m_targetRadius;
                    /* Begin: inline void CTaskSimpleGoToPoint(CTaskSimpleGoToPoint * this, int
                       iMoveState, CVector * vTarget, float fTargetRadius, bool
                       bSlowSmoothlyApproachTarget, bool bMustOverShootTarget)
                       Begin: inline void CTaskSimpleGoTo(CTaskSimpleGoTo * this, int iMoveState,
                       CVector * vTarget, float fTargetRadius) */
    CTaskSimple::CTaskSimple((CTaskSimple *)pCVar12);
    *(int *)&pCVar12[1]._vptr_CTask = iVar10;
    *(RwReal *)((long)&pCVar12[1]._vptr_CTask + 4) = CVar16.super_RwV3d.x;
    *(RwReal *)&pCVar12[1].m_pParent = CVar16.super_RwV3d.y;
    *(float *)((long)&pCVar12[1].m_pParent + 4) = CVar16.super_RwV3d.z + 1.0;
    *(float *)&pCVar12[2]._vptr_CTask = fVar1;
    bVar3 = *(byte *)((long)&pCVar12[2]._vptr_CTask + 4);
    bVar4 = *(byte *)((long)&pCVar12[2]._vptr_CTask + 5);
    pCVar12->_vptr_CTask = (_func_int **)&PTR__CTaskSimpleGoTo_00938f80;
    *(byte *)((long)&pCVar12[2]._vptr_CTask + 4) = bVar3 & 0xc0;
    *(byte *)((long)&pCVar12[2]._vptr_CTask + 5) = bVar4 & 0xe0;
    CTaskComplexSequence::AddTask(this_01,pCVar12);
    return (CTask *)this_01;
  }
                    /* Begin: inline bool ValidNodes(CTaskComplexWander * this) */
                    /* Begin: inline bool operator!=(CNodeAddress * this, CNodeAddress * Other) */
  if (((uVar5 == 0xffff) || (uVar8 = (this->m_LastNode).Region, uVar8 == 0xffff)) ||
     ((uVar5 == uVar8 && ((this->m_NextNode).Index == (this->m_LastNode).Index)))) {
    iVar10 = 0x1a5;
  }
  else {
    bVar3 = this->field_0x30;
    if ((bVar3 & 1) != 0) {
      bVar9 = CPathFind::TestForPedTrafficLight(&ThePaths,*pCVar14,*pCVar15);
      if (bVar9) {
        iVar10 = 0xe1;
        goto LAB_007373d0;
      }
      bVar3 = this->field_0x30;
    }
    if (((bVar3 & 1) == 0) ||
       (bVar9 = CPathFind::TestCrossesRoad(&ThePaths,*pCVar14,*pCVar15), !bVar9)) {
      iVar10 = 900;
    }
    else {
      iVar10 = 0xe3;
    }
  }
LAB_007373d0:
  pCVar12 = CreateSubTask(this,pPed,iVar10);
  return pCVar12;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x736fe4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x736fe4` | **PTRSUB** | `(unique, 0x100001fc, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x736fe4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001fc, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x736fec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000214, 8)` | Load value from memory address |
| 4 | `0x736fec` | **PTRSUB** | `(unique, 0x10000214, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x736ff0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x736ff0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x736ff4` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 8 | `0x737000` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(register, 0x4000, 4), (const, 0x1a5, 4)` | Signed integer less-than (<) |
| 9 | `0x737000` | **CBRANCH** | `` | `(ram, 0x737064, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 10 | `0x737008` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x4000, 4), (const, 0x2cf, 4)` | Signed integer less-than (<) |
| 11 | `0x737008` | **CBRANCH** | `` | `(ram, 0x737218, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 12 | `0x73700c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x1a5, 4)` | Integer inequality comparison (!=) |
| 13 | `0x737010` | **CBRANCH** | `` | `(ram, 0x737258, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 14 | `0x737014` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x2c0, 4)` | Integer inequality comparison (!=) |
| 15 | `0x737018` | **CBRANCH** | `` | `(ram, 0x73737c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 16 | `0x73701c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 17 | `0x73701c` | **PTRSUB** | `(unique, 0x1000021c, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x73701c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000021c, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x737020` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000192, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 20 | `0x737020` | **CBRANCH** | `` | `(ram, 0x73722c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 21 | `0x737020` | **INT_AND** | `(unique, 0x10000192, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 22 | `0x737028` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x88, 8)` | Direct function call |
| 23 | `0x73702c` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 24 | `0x73702c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x73703c` | **CALL** | `` | `(ram, 0x32d090, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 26 | `0x73704c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000823, 8), (const, 0x0, 2)` | Store value to memory address |
| 27 | `0x73704c` | **PTRADD** | `(unique, 0x1000023c, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x78, 8)` | Pointer arithmetic with element-size scaling |
| 28 | `0x73704c` | **PTRSUB** | `(unique, 0x10000244, 8)` | `(unique, 0x1000023c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x73704c` | **PTRSUB** | `(unique, 0x10000254, 8)` | `(unique, 0x10000244, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x73704c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000254, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x73704c` | **CAST** | `(unique, 0x10000823, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 32 | `0x737050` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000082b, 8), (const, 0x7d0, 4)` | Store value to memory address |
| 33 | `0x737050` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x737050` | **CAST** | `(unique, 0x1000082b, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 35 | `0x737058` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005d4, 8), (unique, 0x10000833, 8)` | Store value to memory address |
| 36 | `0x737058` | **PTRSUB** | `(unique, 0x100001b4, 8)` | `(const, 0x0, 8), (const, 0x92be58, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x737058` | **PTRSUB** | `(unique, 0x10000274, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x737058` | **PTRSUB** | `(unique, 0x1000058c, 8)` | `(unique, 0x10000274, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x737058` | **PTRSUB** | `(unique, 0x100005d4, 8)` | `(unique, 0x1000058c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x737058` | **CAST** | `(unique, 0x10000833, 8)` | `(unique, 0x100001b4, 8)` | Type cast without changing bit representation |
| 41 | `0x73705c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005dc, 8), (const, 0x0, 8)` | Store value to memory address |
| 42 | `0x73705c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x78, 8)` | Pointer arithmetic with element-size scaling |
| 43 | `0x73705c` | **PTRSUB** | `(unique, 0x10000284, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x73705c` | **PTRSUB** | `(unique, 0x10000594, 8)` | `(unique, 0x10000284, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x73705c` | **PTRSUB** | `(unique, 0x100005dc, 8)` | `(unique, 0x10000594, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x737064` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xe1, 4)` | Integer equality comparison (==) |
| 47 | `0x737068` | **CBRANCH** | `` | `(ram, 0x7372bc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 48 | `0x73706c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xe3, 4)` | Integer equality comparison (==) |
| 49 | `0x737070` | **CBRANCH** | `` | `(ram, 0x7372bc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 50 | `0x737074` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xf4, 4)` | Integer inequality comparison (!=) |
| 51 | `0x737078` | **CBRANCH** | `` | `(ram, 0x73737c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 52 | `0x73707c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 53 | `0x73707c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x737080` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000194, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 55 | `0x737080` | **CBRANCH** | `` | `(ram, 0x737334, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 56 | `0x737080` | **INT_RIGHT** | `(unique, 0x10000193, 1)` | `(unique, 0x10000762, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 57 | `0x737080` | **INT_AND** | `(unique, 0x10000194, 1)` | `(unique, 0x10000193, 1), (const, 0x1, 1)` | Bitwise AND |
| 58 | `0x737080` | **CAST** | `(unique, 0x10000762, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 59 | `0x737084` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100005e4, 8)` | Load value from memory address |
| 60 | `0x737084` | **PTRSUB** | `(unique, 0x10000294, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x737084` | **PTRSUB** | `(unique, 0x1000059c, 8)` | `(unique, 0x10000294, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x737084` | **PTRSUB** | `(unique, 0x100005e4, 8)` | `(unique, 0x1000059c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x737090` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 64 | `0x737090` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xf, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 65 | `0x737094` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 66 | `0x7370a0` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 67 | `0x7370a0` | **PTRSUB** | `(register, 0x40a8, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x7370a4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100005ec, 8)` | Load value from memory address |
| 69 | `0x7370a4` | **PTRSUB** | `(register, 0x40b0, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x7370a4` | **PTRSUB** | `(unique, 0x100002ac, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x7370a4` | **PTRSUB** | `(unique, 0x100005a4, 8)` | `(unique, 0x100002ac, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x7370a4` | **PTRSUB** | `(unique, 0x100005ec, 8)` | `(unique, 0x100005a4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x7370b4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 74 | `0x7370b4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x10, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 75 | `0x7370b8` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x4028, 8)` | Load value from memory address |
| 76 | `0x7370b8` | **INT_ZEXT** | `(register, 0x4010, 8)` | `(unique, 0x49f00, 1)` | Zero-extend integer to a larger bit-width |
| 77 | `0x7370b8` | **PTRSUB** | `(register, 0x4028, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x7370c4` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 79 | `0x7370c8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x100002bc, 8)` | Load value from memory address |
| 80 | `0x7370c8` | **PTRSUB** | `(unique, 0x100002bc, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x7370cc` | **INT_AND** | `(unique, 0x9700, 4)` | `(unique, 0x10000763, 4), (const, 0xffff, 4)` | Bitwise AND |
| 82 | `0x7370cc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (unique, 0x9700, 4)` | Integer equality comparison (==) |
| 83 | `0x7370cc` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 84 | `0x7370cc` | **CAST** | `(unique, 0x10000763, 4)` | `(unique, 0x49300, 4)` | Type cast without changing bit representation |
| 85 | `0x7370d0` | **CBRANCH** | `` | `(ram, 0x73739c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 86 | `0x7370d4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 87 | `0x7370d4` | **PTRSUB** | `(unique, 0x100002c4, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x7370d4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100002c4, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x7370d8` | **INT_RIGHT** | `(unique, 0x7f00, 4)` | `(unique, 0x10000767, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 90 | `0x7370d8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 4), (unique, 0x7f00, 4)` | Integer equality comparison (==) |
| 91 | `0x7370d8` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 92 | `0x7370d8` | **CAST** | `(unique, 0x10000767, 4)` | `(unique, 0x49300, 4)` | Type cast without changing bit representation |
| 93 | `0x7370dc` | **CBRANCH** | `` | `(ram, 0x73739c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 94 | `0x7370e4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x70, 8)` | Direct function call |
| 95 | `0x7370ec` | **CALL** | `` | `(ram, 0x32ed90, 8), (register, 0x4000, 8)` | Direct function call |
| 96 | `0x7370f4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x28, 8)` | Direct function call |
| 97 | `0x73710c` | **CALL** | `` | `(ram, 0x322130, 8), (register, 0x4000, 8), (const, 0x1f4, 4), (const,...` | Direct function call |
| 98 | `0x737118` | **CALL** | `` | `(ram, 0x319f60, 8), (register, 0x4000, 8), (unique, 0x1000076b, 8)` | Direct function call |
| 99 | `0x737118` | **CAST** | `(unique, 0x1000076b, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 100 | `0x737120` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x30, 8)` | Direct function call |
| 101 | `0x737124` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 102 | `0x737124` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x630, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x73713c` | **CALL** | `` | `(ram, 0x32ee80, 8), (register, 0x4000, 8), (unique, 0x48f00, 4), (con...` | Direct function call |
| 104 | `0x737148` | **CALL** | `` | `(ram, 0x319f60, 8), (register, 0x4000, 8), (unique, 0x10000773, 8)` | Direct function call |
| 105 | `0x737148` | **CAST** | `(unique, 0x10000773, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 106 | `0x737150` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x30, 8)` | Direct function call |
| 107 | `0x737174` | **CALL** | `` | `(ram, 0x328580, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0...` | Direct function call |
| 108 | `0x737174` | **COPY** | `(unique, 0x100001a4, 8)` | `(const, 0x843c84, 8)` | Direct copy/assignment of a value |
| 109 | `0x73718c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000062c, 8), (unique, 0x1000077b, 8)` | Store value to memory address |
| 110 | `0x73718c` | **PTRSUB** | `(unique, 0x100001bc, 8)` | `(const, 0x0, 8), (const, 0x92c180, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x73718c` | **PTRSUB** | `(unique, 0x100002e4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x73718c` | **PTRSUB** | `(unique, 0x100005ac, 8)` | `(unique, 0x100002e4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x73718c` | **PTRSUB** | `(unique, 0x100005f4, 8)` | `(unique, 0x100005ac, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x73718c` | **PTRSUB** | `(unique, 0x1000062c, 8)` | `(unique, 0x100005f4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x73718c` | **CAST** | `(unique, 0x1000077b, 8)` | `(unique, 0x100001bc, 8)` | Type cast without changing bit representation |
| 116 | `0x737190` | **CALL** | `` | `(ram, 0x319f60, 8), (register, 0x4000, 8), (unique, 0x10000783, 8)` | Direct function call |
| 117 | `0x737190` | **CAST** | `(unique, 0x10000783, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 118 | `0x737198` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 119 | `0x737198` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x73719c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 121 | `0x73719c` | **PTRSUB** | `(unique, 0x100002f4, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x73719c` | **PTRSUB** | `(unique, 0x10000304, 8)` | `(unique, 0x100002f4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x73719c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000304, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x7371a4` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x324520, 8), (unique, 0x100001dc, 8), (unique, 0x48f00, 4), (u...` | Direct function call |
| 125 | `0x7371a4` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 126 | `0x7371a4` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 127 | `0x7371a4` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 128 | `0x7371a4` | **PTRSUB** | `(unique, 0x100001dc, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x7371b8` | **FLOAT_ADD** | `(register, 0x5140, 4)` | `(register, 0x5040, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 130 | `0x7371bc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x38, 8)` | Direct function call |
| 131 | `0x7371c0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 132 | `0x7371c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x7371c4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 134 | `0x7371c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x7371cc` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x1000078b, 8)` | Direct function call |
| 136 | `0x7371cc` | **CAST** | `(unique, 0x1000078b, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 137 | `0x7371d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000793, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 138 | `0x7371d0` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 139 | `0x7371d0` | **PTRSUB** | `(unique, 0x10000334, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x7371d0` | **CAST** | `(unique, 0x10000793, 8)` | `(unique, 0x10000334, 8)` | Type cast without changing bit representation |
| 141 | `0x7371d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4)` | Store value to memory address |
| 142 | `0x7371d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007ab, 8), (register, 0x5020, 4)` | Store value to memory address |
| 143 | `0x7371d4` | **PTRADD** | `(unique, 0x1000033c, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 144 | `0x7371d4` | **PTRSUB** | `(unique, 0x10000344, 8)` | `(unique, 0x1000033c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x7371d4` | **INT_ADD** | `(unique, 0x100007a3, 8)` | `(unique, 0x1000079b, 8), (const, 0x4, 8)` | Integer addition |
| 146 | `0x7371d4` | **PTRADD** | `(unique, 0x10000354, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 147 | `0x7371d4` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000354, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x7371d4` | **CAST** | `(unique, 0x1000079b, 8)` | `(unique, 0x10000344, 8)` | Type cast without changing bit representation |
| 149 | `0x7371d4` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x100007a3, 8)` | Type cast without changing bit representation |
| 150 | `0x7371d4` | **CAST** | `(unique, 0x100007ab, 8)` | `(unique, 0x282500, 8)` | Type cast without changing bit representation |
| 151 | `0x7371d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5140, 4)` | Store value to memory address |
| 152 | `0x7371d8` | **PTRADD** | `(unique, 0x10000364, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 153 | `0x7371d8` | **PTRSUB** | `(unique, 0x1000036c, 8)` | `(unique, 0x10000364, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x7371d8` | **INT_ADD** | `(unique, 0x100007bb, 8)` | `(unique, 0x100007b3, 8), (const, 0x4, 8)` | Integer addition |
| 155 | `0x7371d8` | **CAST** | `(unique, 0x100007b3, 8)` | `(unique, 0x1000036c, 8)` | Type cast without changing bit representation |
| 156 | `0x7371d8` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100007bb, 8)` | Type cast without changing bit representation |
| 157 | `0x7371dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007c3, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 158 | `0x7371dc` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 159 | `0x7371dc` | **PTRSUB** | `(unique, 0x10000384, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x7371dc` | **CAST** | `(unique, 0x100007c3, 8)` | `(unique, 0x10000384, 8)` | Type cast without changing bit representation |
| 161 | `0x7371e4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 162 | `0x7371e4` | **PTRADD** | `(unique, 0x1000038c, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 163 | `0x7371e4` | **PTRSUB** | `(unique, 0x10000394, 8)` | `(unique, 0x1000038c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x7371e4` | **INT_ADD** | `(unique, 0x100007d3, 8)` | `(unique, 0x100007cb, 8), (const, 0x4, 8)` | Integer addition |
| 165 | `0x7371e4` | **CAST** | `(unique, 0x100007cb, 8)` | `(unique, 0x10000394, 8)` | Type cast without changing bit representation |
| 166 | `0x7371e4` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100007d3, 8)` | Type cast without changing bit representation |
| 167 | `0x7371ec` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 168 | `0x7371ec` | **PTRADD** | `(unique, 0x100003a4, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 169 | `0x7371ec` | **PTRSUB** | `(unique, 0x100003ac, 8)` | `(unique, 0x100003a4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x7371ec` | **INT_ADD** | `(unique, 0x100007e3, 8)` | `(unique, 0x100007db, 8), (const, 0x5, 8)` | Integer addition |
| 171 | `0x7371ec` | **CAST** | `(unique, 0x100007db, 8)` | `(unique, 0x100003ac, 8)` | Type cast without changing bit representation |
| 172 | `0x7371ec` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100007e3, 8)` | Type cast without changing bit representation |
| 173 | `0x7371f4` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0xc0, 1)` | Bitwise AND |
| 174 | `0x7371fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003bc, 8), (unique, 0x100007eb, 8)` | Store value to memory address |
| 175 | `0x7371fc` | **PTRSUB** | `(unique, 0x100001cc, 8)` | `(const, 0x0, 8), (const, 0x938f80, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x7371fc` | **PTRSUB** | `(unique, 0x100003bc, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x7371fc` | **CAST** | `(unique, 0x100007eb, 8)` | `(unique, 0x100001cc, 8)` | Type cast without changing bit representation |
| 178 | `0x737200` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0xe0, 1)` | Bitwise AND |
| 179 | `0x737208` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24300, 1)` | Store value to memory address |
| 180 | `0x737208` | **PTRADD** | `(unique, 0x100003c4, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 181 | `0x737208` | **PTRSUB** | `(unique, 0x100003cc, 8)` | `(unique, 0x100003c4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x737208` | **INT_ADD** | `(unique, 0x100007fb, 8)` | `(unique, 0x100007f3, 8), (const, 0x4, 8)` | Integer addition |
| 183 | `0x737208` | **CAST** | `(unique, 0x100007f3, 8)` | `(unique, 0x100003cc, 8)` | Type cast without changing bit representation |
| 184 | `0x737208` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100007fb, 8)` | Type cast without changing bit representation |
| 185 | `0x73720c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24300, 1)` | Store value to memory address |
| 186 | `0x73720c` | **PTRADD** | `(unique, 0x100003dc, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 187 | `0x73720c` | **PTRSUB** | `(unique, 0x100003e4, 8)` | `(unique, 0x100003dc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x73720c` | **INT_ADD** | `(unique, 0x1000080b, 8)` | `(unique, 0x10000803, 8), (const, 0x5, 8)` | Integer addition |
| 189 | `0x73720c` | **CAST** | `(unique, 0x10000803, 8)` | `(unique, 0x100003e4, 8)` | Type cast without changing bit representation |
| 190 | `0x73720c` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x1000080b, 8)` | Type cast without changing bit representation |
| 191 | `0x737210` | **CALL** | `` | `(ram, 0x319f60, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | Direct function call |
| 192 | `0x737218` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x2cf, 4)` | Integer equality comparison (==) |
| 193 | `0x73721c` | **CBRANCH** | `` | `(ram, 0x73722c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 194 | `0x737220` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x384, 4)` | Integer inequality comparison (!=) |
| 195 | `0x737224` | **CBRANCH** | `` | `(ram, 0x73707c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 196 | `0x73722c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100005fc, 8)` | Load value from memory address |
| 197 | `0x73722c` | **PTRSUB** | `(unique, 0x100003f4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x73722c` | **PTRSUB** | `(unique, 0x100005b4, 8)` | `(unique, 0x100003f4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x73722c` | **PTRSUB** | `(unique, 0x100005fc, 8)` | `(unique, 0x100005b4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x73723c` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 201 | `0x73723c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 202 | `0x737254` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4010, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 203 | `0x737254` | **RETURN** | `` | `(const, 0x1, 4), (register, 0x4000, 8)` | Return from current function |
| 204 | `0x737254` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 205 | `0x737254` | **INT_ZEXT** | `(unique, 0x1000081b, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 206 | `0x737254` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000081b, 8)` | Type cast without changing bit representation |
| 207 | `0x73725c` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x4028, 8)` | Load value from memory address |
| 208 | `0x73725c` | **PTRSUB** | `(register, 0x4028, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x737264` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x73726c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 211 | `0x73726c` | **INT_ZEXT** | `(register, 0x4010, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 212 | `0x73726c` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x49f00, 1)` | Zero-extend integer to a larger bit-width |
| 213 | `0x737270` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4028, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 214 | `0x737270` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x22f00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 215 | `0x737274` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000604, 8)` | Load value from memory address |
| 216 | `0x737274` | **PTRSUB** | `(register, 0x40a8, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x737274` | **PTRSUB** | `(unique, 0x10000414, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 218 | `0x737274` | **PTRSUB** | `(unique, 0x100005bc, 8)` | `(unique, 0x10000414, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x737274` | **PTRSUB** | `(unique, 0x10000604, 8)` | `(unique, 0x100005bc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x73727c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 221 | `0x73727c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x10, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 222 | `0x737284` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 223 | `0x737288` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x1000041c, 8)` | Load value from memory address |
| 224 | `0x737288` | **PTRSUB** | `(unique, 0x1000041c, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x737290` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0xffff, 2)` | Integer inequality comparison (!=) |
| 226 | `0x737294` | **CBRANCH** | `` | `(ram, 0x737340, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 227 | `0x737298` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x1000042c, 8)` | Load value from memory address |
| 228 | `0x737298` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 229 | `0x737298` | **PTRSUB** | `(unique, 0x1000042c, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 230 | `0x73729c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0xffff, 2)` | Integer inequality comparison (!=) |
| 231 | `0x7372a0` | **CBRANCH** | `` | `(ram, 0x737340, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 232 | `0x7372a4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (unique, 0x4a500, 2)` | Integer inequality comparison (!=) |
| 233 | `0x7372a8` | **CBRANCH** | `` | `(ram, 0x7372bc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 234 | `0x7372ac` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 235 | `0x7372ac` | **PTRSUB** | `(unique, 0x10000434, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x7372ac` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000434, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 237 | `0x7372b0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 238 | `0x7372b0` | **PTRSUB** | `(unique, 0x1000044c, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 239 | `0x7372b0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000044c, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x7372b4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (unique, 0x4a500, 2)` | Integer inequality comparison (!=) |
| 241 | `0x7372b8` | **CBRANCH** | `` | `(ram, 0x737340, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 242 | `0x7372c0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 243 | `0x7372c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 244 | `0x7372c4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 245 | `0x7372c4` | **PTRSUB** | `(unique, 0x1000046c, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 246 | `0x7372c4` | **PTRSUB** | `(unique, 0x1000047c, 8)` | `(unique, 0x1000046c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 247 | `0x7372c4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000047c, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 248 | `0x7372cc` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x324520, 8), (unique, 0x100001e4, 8), (unique, 0x48f00, 4), (u...` | Direct function call |
| 249 | `0x7372cc` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 250 | `0x7372cc` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 251 | `0x7372cc` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 252 | `0x7372cc` | **PTRSUB** | `(unique, 0x100001e4, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 253 | `0x7372e0` | **FLOAT_ADD** | `(register, 0x5140, 4)` | `(register, 0x5040, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 254 | `0x7372e4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x38, 8)` | Direct function call |
| 255 | `0x7372e8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 256 | `0x7372e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 257 | `0x7372ec` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 258 | `0x7372ec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 259 | `0x7372f4` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x10000843, 8)` | Direct function call |
| 260 | `0x7372f4` | **CAST** | `(unique, 0x10000843, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 261 | `0x7372f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000084b, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 262 | `0x7372f8` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 263 | `0x7372f8` | **PTRSUB** | `(unique, 0x10000702, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 264 | `0x7372f8` | **CAST** | `(unique, 0x1000084b, 8)` | `(unique, 0x10000702, 8)` | Type cast without changing bit representation |
| 265 | `0x7372fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004ac, 8), (register, 0x5000, 4)` | Store value to memory address |
| 266 | `0x7372fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000086b, 8), (register, 0x5020, 4)` | Store value to memory address |
| 267 | `0x7372fc` | **PTRADD** | `(unique, 0x1000064c, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 268 | `0x7372fc` | **PTRSUB** | `(unique, 0x10000853, 8)` | `(unique, 0x1000064c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 269 | `0x7372fc` | **PTRADD** | `(unique, 0x10000664, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 270 | `0x7372fc` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000664, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 271 | `0x7372fc` | **PTRSUB** | `(unique, 0x1000070a, 8)` | `(unique, 0x10000654, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 272 | `0x7372fc` | **INT_ADD** | `(unique, 0x10000863, 8)` | `(unique, 0x1000085b, 8), (const, 0x4, 8)` | Integer addition |
| 273 | `0x7372fc` | **CAST** | `(unique, 0x10000654, 8)` | `(unique, 0x10000853, 8)` | Type cast without changing bit representation |
| 274 | `0x7372fc` | **CAST** | `(unique, 0x1000085b, 8)` | `(unique, 0x1000070a, 8)` | Type cast without changing bit representation |
| 275 | `0x7372fc` | **CAST** | `(unique, 0x100004ac, 8)` | `(unique, 0x10000863, 8)` | Type cast without changing bit representation |
| 276 | `0x7372fc` | **CAST** | `(unique, 0x1000086b, 8)` | `(unique, 0x282500, 8)` | Type cast without changing bit representation |
| 277 | `0x737300` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004c4, 8), (register, 0x5140, 4)` | Store value to memory address |
| 278 | `0x737300` | **PTRADD** | `(unique, 0x10000674, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 279 | `0x737300` | **PTRSUB** | `(unique, 0x1000067c, 8)` | `(unique, 0x10000674, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 280 | `0x737300` | **INT_ADD** | `(unique, 0x1000087b, 8)` | `(unique, 0x10000873, 8), (const, 0x4, 8)` | Integer addition |
| 281 | `0x737300` | **CAST** | `(unique, 0x10000873, 8)` | `(unique, 0x1000067c, 8)` | Type cast without changing bit representation |
| 282 | `0x737300` | **CAST** | `(unique, 0x100004c4, 8)` | `(unique, 0x1000087b, 8)` | Type cast without changing bit representation |
| 283 | `0x737304` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000883, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 284 | `0x737304` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 285 | `0x737304` | **PTRSUB** | `(unique, 0x1000071a, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 286 | `0x737304` | **CAST** | `(unique, 0x10000883, 8)` | `(unique, 0x1000071a, 8)` | Type cast without changing bit representation |
| 287 | `0x73730c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x100004dc, 8)` | Load value from memory address |
| 288 | `0x73730c` | **PTRADD** | `(unique, 0x10000694, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 289 | `0x73730c` | **PTRSUB** | `(unique, 0x1000088b, 8)` | `(unique, 0x10000694, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 290 | `0x73730c` | **PTRSUB** | `(unique, 0x10000722, 8)` | `(unique, 0x1000069c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 291 | `0x73730c` | **INT_ADD** | `(unique, 0x1000089b, 8)` | `(unique, 0x10000893, 8), (const, 0x4, 8)` | Integer addition |
| 292 | `0x73730c` | **CAST** | `(unique, 0x1000069c, 8)` | `(unique, 0x1000088b, 8)` | Type cast without changing bit representation |
| 293 | `0x73730c` | **CAST** | `(unique, 0x10000893, 8)` | `(unique, 0x10000722, 8)` | Type cast without changing bit representation |
| 294 | `0x73730c` | **CAST** | `(unique, 0x100004dc, 8)` | `(unique, 0x1000089b, 8)` | Type cast without changing bit representation |
| 295 | `0x737314` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x100004ec, 8)` | Load value from memory address |
| 296 | `0x737314` | **PTRADD** | `(unique, 0x100006ac, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 297 | `0x737314` | **PTRSUB** | `(unique, 0x100008a3, 8)` | `(unique, 0x100006ac, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 298 | `0x737314` | **PTRSUB** | `(unique, 0x10000732, 8)` | `(unique, 0x100006b4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 299 | `0x737314` | **INT_ADD** | `(unique, 0x100008b3, 8)` | `(unique, 0x100008ab, 8), (const, 0x5, 8)` | Integer addition |
| 300 | `0x737314` | **CAST** | `(unique, 0x100006b4, 8)` | `(unique, 0x100008a3, 8)` | Type cast without changing bit representation |
| 301 | `0x737314` | **CAST** | `(unique, 0x100008ab, 8)` | `(unique, 0x10000732, 8)` | Type cast without changing bit representation |
| 302 | `0x737314` | **CAST** | `(unique, 0x100004ec, 8)` | `(unique, 0x100008b3, 8)` | Type cast without changing bit representation |
| 303 | `0x737318` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0xc0, 1)` | Bitwise AND |
| 304 | `0x737320` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005c4, 8), (unique, 0x100008c3, 8)` | Store value to memory address |
| 305 | `0x737320` | **PTRSUB** | `(unique, 0x100001d4, 8)` | `(const, 0x0, 8), (const, 0x938f80, 8)` | Pointer subtraction or struct field offset access |
| 306 | `0x737320` | **PTRSUB** | `(unique, 0x100008bb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 307 | `0x737320` | **PTRSUB** | `(unique, 0x100005c4, 8)` | `(unique, 0x100004fc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 308 | `0x737320` | **CAST** | `(unique, 0x100004fc, 8)` | `(unique, 0x100008bb, 8)` | Type cast without changing bit representation |
| 309 | `0x737320` | **CAST** | `(unique, 0x100008c3, 8)` | `(unique, 0x100001d4, 8)` | Type cast without changing bit representation |
| 310 | `0x737324` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0xe0, 1)` | Bitwise AND |
| 311 | `0x737328` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000504, 8), (unique, 0x24300, 1)` | Store value to memory address |
| 312 | `0x737328` | **PTRADD** | `(unique, 0x100006c4, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 313 | `0x737328` | **PTRSUB** | `(unique, 0x100008cb, 8)` | `(unique, 0x100006c4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 314 | `0x737328` | **PTRSUB** | `(unique, 0x10000742, 8)` | `(unique, 0x100006cc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 315 | `0x737328` | **INT_ADD** | `(unique, 0x100008db, 8)` | `(unique, 0x100008d3, 8), (const, 0x4, 8)` | Integer addition |
| 316 | `0x737328` | **CAST** | `(unique, 0x100006cc, 8)` | `(unique, 0x100008cb, 8)` | Type cast without changing bit representation |
| 317 | `0x737328` | **CAST** | `(unique, 0x100008d3, 8)` | `(unique, 0x10000742, 8)` | Type cast without changing bit representation |
| 318 | `0x737328` | **CAST** | `(unique, 0x10000504, 8)` | `(unique, 0x100008db, 8)` | Type cast without changing bit representation |
| 319 | `0x73732c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000514, 8), (unique, 0x24300, 1)` | Store value to memory address |
| 320 | `0x73732c` | **PTRADD** | `(unique, 0x100006dc, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 321 | `0x73732c` | **PTRSUB** | `(unique, 0x100008e3, 8)` | `(unique, 0x100006dc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 322 | `0x73732c` | **PTRSUB** | `(unique, 0x10000752, 8)` | `(unique, 0x100006e4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 323 | `0x73732c` | **INT_ADD** | `(unique, 0x100008f3, 8)` | `(unique, 0x100008eb, 8), (const, 0x5, 8)` | Integer addition |
| 324 | `0x73732c` | **CAST** | `(unique, 0x100006e4, 8)` | `(unique, 0x100008e3, 8)` | Type cast without changing bit representation |
| 325 | `0x73732c` | **CAST** | `(unique, 0x100008eb, 8)` | `(unique, 0x10000752, 8)` | Type cast without changing bit representation |
| 326 | `0x73732c` | **CAST** | `(unique, 0x10000514, 8)` | `(unique, 0x100008f3, 8)` | Type cast without changing bit representation |
| 327 | `0x737338` | **INT_AND** | `(unique, 0x74700, 1)` | `(unique, 0x4a100, 1), (const, 0xf7, 1)` | Bitwise AND |
| 328 | `0x73733c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 329 | `0x73733c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 330 | `0x737344` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x30, 8)` | Direct function call |
| 331 | `0x737368` | **CALL** | `` | `(ram, 0x328580, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0...` | Direct function call |
| 332 | `0x737368` | **COPY** | `(unique, 0x100001ac, 8)` | `(const, 0x843c84, 8)` | Direct copy/assignment of a value |
| 333 | `0x737378` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006f4, 8), (unique, 0x100008fb, 8)` | Store value to memory address |
| 334 | `0x737378` | **PTRSUB** | `(unique, 0x100001c4, 8)` | `(const, 0x0, 8), (const, 0x92c180, 8)` | Pointer subtraction or struct field offset access |
| 335 | `0x737378` | **PTRSUB** | `(unique, 0x1000052c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 336 | `0x737378` | **PTRSUB** | `(unique, 0x100005cc, 8)` | `(unique, 0x1000052c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 337 | `0x737378` | **PTRSUB** | `(unique, 0x10000614, 8)` | `(unique, 0x100005cc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 338 | `0x737378` | **PTRSUB** | `(unique, 0x100006f4, 8)` | `(unique, 0x10000614, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 339 | `0x737378` | **CAST** | `(unique, 0x100008fb, 8)` | `(unique, 0x100001c4, 8)` | Type cast without changing bit representation |
| 340 | `0x73737c` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 341 | `0x73737c` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 342 | `0x73737c` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 343 | `0x73737c` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 344 | `0x73737c` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 345 | `0x73737c` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 346 | `0x73737c` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 347 | `0x737398` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000903, 8)` | Return from current function |
| 348 | `0x737398` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 349 | `0x737398` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 350 | `0x737398` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000813, 8)` | Return from current function |
| 351 | `0x737398` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 352 | `0x737398` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x1000083b, 8)` | Return from current function |
| 353 | `0x737398` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 354 | `0x737398` | **CAST** | `(unique, 0x10000813, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 355 | `0x737398` | **CAST** | `(unique, 0x1000083b, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 356 | `0x737398` | **CAST** | `(unique, 0x10000903, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 357 | `0x7373a0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0xffff, 4)` | Integer equality comparison (==) |
| 358 | `0x7373a4` | **CBRANCH** | `` | `(ram, 0x7373cc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 359 | `0x7373a8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x1000053c, 8)` | Load value from memory address |
| 360 | `0x7373a8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 361 | `0x7373a8` | **PTRSUB** | `(unique, 0x1000053c, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 362 | `0x7373ac` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| 363 | `0x7373b0` | **CBRANCH** | `` | `(ram, 0x7373cc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 364 | `0x7373b4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (unique, 0x4a500, 2)` | Integer equality comparison (==) |
| 365 | `0x7373b8` | **CBRANCH** | `` | `(ram, 0x7373f4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 366 | `0x7373bc` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 367 | `0x7373bc` | **PTRSUB** | `(unique, 0x10000544, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 368 | `0x7373bc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000544, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 369 | `0x7373c0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 370 | `0x7373c0` | **PTRSUB** | `(unique, 0x1000055c, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 371 | `0x7373c0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000055c, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 372 | `0x7373c4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (unique, 0x4a500, 2)` | Integer equality comparison (==) |
| 373 | `0x7373c8` | **CBRANCH** | `` | `(ram, 0x7373f4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 374 | `0x7373cc` | **COPY** | `(register, 0x4010, 4)` | `(const, 0x1a5, 4)` | Direct copy/assignment of a value |
| 375 | `0x7373d0` | **MULTIEQUAL** | `(register, 0x4010, 4)` | `(register, 0x4010, 4), (register, 0x4010, 4), (register, 0x4010, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 376 | `0x7373f0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x736d70, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 377 | `0x7373f0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 378 | `0x7373f4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 379 | `0x7373f4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 380 | `0x7373f8` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000195, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 381 | `0x7373f8` | **CBRANCH** | `` | `(ram, 0x737420, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 382 | `0x7373f8` | **INT_AND** | `(unique, 0x10000195, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 383 | `0x737400` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 384 | `0x737404` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x40b0, 8)` | Load value from memory address |
| 385 | `0x73740c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31c940, 8), (unique, 0x100001ec, 8), (unique, 0x48f00, 4), (u...` | Direct function call |
| 386 | `0x73740c` | **PTRSUB** | `(unique, 0x100001ec, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 387 | `0x737410` | **CBRANCH** | `` | `(ram, 0x73741c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 388 | `0x737414` | **COPY** | `(register, 0x4010, 4)` | `(const, 0xe1, 4)` | Direct copy/assignment of a value |
| 389 | `0x737418` | **BRANCH** | `` | `(ram, 0x7373d0, 1)` | Unconditional jump to target address |
| 390 | `0x73741c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 391 | `0x73741c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 392 | `0x737420` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000198, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 393 | `0x737420` | **CBRANCH** | `` | `(ram, 0x737444, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 394 | `0x737420` | **MULTIEQUAL** | `(unique, 0x4a100, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 395 | `0x737420` | **INT_AND** | `(unique, 0x10000198, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 396 | `0x737428` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 397 | `0x73742c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x40b0, 8)` | Load value from memory address |
| 398 | `0x737434` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31fd40, 8), (unique, 0x100001f4, 8), (unique, 0x48f00, 4), (u...` | Direct function call |
| 399 | `0x737434` | **PTRSUB** | `(unique, 0x100001f4, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 400 | `0x737438` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 401 | `0x737438` | **CBRANCH** | `` | `(ram, 0x737444, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 402 | `0x73743c` | **COPY** | `(register, 0x4010, 4)` | `(const, 0xe3, 4)` | Direct copy/assignment of a value |
| 403 | `0x737440` | **BRANCH** | `` | `(ram, 0x7373d0, 1)` | Unconditional jump to target address |
| 404 | `0x737444` | **COPY** | `(register, 0x4010, 4)` | `(const, 0x384, 4)` | Direct copy/assignment of a value |
| 405 | `0x737448` | **BRANCH** | `` | `(ram, 0x7373d0, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_AND | Bitwise AND |
| CALL | Direct function call |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| COPY | Direct copy/assignment of a value |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| FLOAT_ADD | Floating-point addition |
| INT_ADD | Integer addition |
| RETURN | Return from current function |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| BRANCH | Unconditional jump to target address |
| BOOL_NEGATE | Boolean NOT (logical negation) |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar15 | (register, 0x40b0, 8) | ? | — | 488 | 3189 | 2701 |
| CVar16 | (VARIABLE, 0x0, 12) | ? | — | 627 | 965 | 338 |
| CVar16 | (VARIABLE, 0x0, 12) | ? | — | 319 | 969 | 650 |
| pPed | (register, 0x4008, 8) | ? | — | 219 | 3243 | 3024 |
| this_02 | (register, 0x4000, 8) | ? | — | 532 | 3364 | 2832 |
| pCVar12 | (register, 0x4000, 8) | ? | — | 794 | 795 | 1 |
| pCVar12 | (register, 0x4000, 8) | ? | — | 648 | 3368 | 2720 |
| pCVar12 | (register, 0x4000, 8) | ? | — | 340 | 3391 | 3051 |
| pCVar13 | (register, 0x4000, 8) | ? | — | 554 | 3365 | 2811 |
| pCVar13 | (register, 0x4000, 8) | ? | — | 580 | 3367 | 2787 |
| pCVar13 | (register, 0x4000, 8) | ? | — | 137 | 3267 | 3130 |
| pCVar14 | (register, 0x40a8, 8) | ? | — | 471 | 3185 | 2714 |
| iVar10 | (unique, 0x48f00, 4) | ? | — | 650 | 659 | 9 |
| iVar10 | (unique, 0x48f00, 4) | ? | — | 342 | 351 | 9 |
| iVar10 | (register, 0x4000, 4) | ? | — | 43 | 883 | 840 |
| iVar10 | (register, 0x4010, 4) | ? | — | 794 | 2760 | 1966 |
| iVar10 | (register, 0x4010, 4) | ? | — | 2756 | 2760 | 4 |
| iVar10 | (register, 0x4010, 4) | ? | — | 2757 | 2760 | 3 |
| iVar10 | (register, 0x4010, 4) | ? | — | 2758 | 2760 | 2 |
| iVar10 | (register, 0x4010, 4) | ? | — | 2759 | 2760 | 1 |
| uVar11 | (unique, 0x22f00, 4) | ? | — | 236 | 1122 | 886 |
| uVar11 | (register, 0x4000, 4) | ? | — | 219 | 1563 | 1344 |
| this_00 | (register, 0x4000, 8) | ? | — | 105 | 3315 | 3210 |
| this_01 | (register, 0x4000, 8) | ? | — | 526 | 3309 | 2783 |
| UVar6 | (unique, 0x4a500, 2) | ? | — | 254 | 286 | 32 |
| UVar7 | (unique, 0x4a500, 2) | ? | — | 270 | 286 | 16 |
| uVar8 | (unique, 0x4a500, 2) | ? | — | 715 | 731 | 16 |
| bVar9 | (register, 0x4000, 1) | ? | — | 814 | 819 | 5 |
| bVar9 | (register, 0x4000, 1) | ? | — | 840 | 843 | 3 |
| CVar2 | (unique, 0x49300, 4) | ? | — | 471 | 3363 | 2892 |
| bVar3 | (unique, 0x4a100, 1) | ? | — | 2771 | 2774 | 3 |
| bVar3 | (unique, 0x4a100, 1) | ? | — | 797 | 2771 | 1974 |
| bVar3 | (unique, 0x4a100, 1) | ? | — | 823 | 2771 | 1948 |
| bVar3 | (unique, 0x4a100, 1) | ? | — | 670 | 2703 | 2033 |
| bVar3 | (unique, 0x4a100, 1) | ? | — | 362 | 2735 | 2373 |
| bVar4 | (unique, 0x4a100, 1) | ? | — | 675 | 2709 | 2034 |
| bVar4 | (unique, 0x4a100, 1) | ? | — | 367 | 2741 | 2374 |
| uVar5 | (unique, 0x4a500, 2) | ? | — | 490 | 1816 | 1326 |
| fVar1 | (unique, 0x48f00, 4) | ? | — | 653 | 667 | 14 |
| fVar1 | (unique, 0x48f00, 4) | ? | — | 345 | 359 | 14 |
| this | (register, 0x4000, 8) | ? | — | 219 | 3277 | 3058 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CTaskComplexWander * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this_02 | CTaskSimpleStandStill * | (register, 0x4000, 8) |
| pCVar12 | CTask * | (register, 0x4000, 8) |
| pCVar12 | CTask * | (register, 0x4000, 8) |
| pCVar12 | CTask * | (register, 0x4000, 8) |
| pCVar13 | CTaskSimpleRunAnim * | (register, 0x4000, 8) |
| pCVar13 | CTaskSimpleRunAnim * | (register, 0x4000, 8) |
| pCVar13 | CTaskSimpleRunAnim * | (register, 0x4000, 8) |
| this_00 | CTaskSimpleCarDrive * | (register, 0x4000, 8) |
| this_01 | CTaskComplexSequence * | (register, 0x4000, 8) |
| this | CTaskComplexWander * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar10 | (register, 0x4010, 4) | 0x7373d0 | CALL@0x7373f0 |
| bVar3 | (unique, 0x4a100, 1) | 0x737420 | INT_AND@0x737420 |

### SSA Def-Use Graph

Nodes: 41 | Edges: 184

## Decompiler AST

Nodes: 853 | Edges: 852

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x736fc4 | — |
| block_1 | BlockNode | B1 | 0x737064 | — |
| block_2 | BlockNode | B2 | 0x73706c | — |
| block_3 | BlockNode | B3 | 0x737074 | — |
| block_4 | BlockNode | B4 | 0x73737c | — |
| block_5 | BlockNode | B5 | 0x737004 | — |
| block_6 | BlockNode | B6 | 0x737218 | — |
| block_7 | BlockNode | B7 | 0x737220 | — |
| block_8 | BlockNode | B8 | 0x73737c | — |
| block_9 | BlockNode | B9 | 0x73707c | — |
| block_10 | BlockNode | B10 | 0x737084 | — |
| block_11 | BlockNode | B11 | 0x7370d4 | — |
| block_12 | BlockNode | B12 | 0x73739c | — |
| block_13 | BlockNode | B13 | 0x7373a8 | — |
| block_14 | BlockNode | B14 | 0x7373b4 | — |
| block_15 | BlockNode | B15 | 0x7373bc | — |
| block_16 | BlockNode | B16 | 0x7373cc | — |
| block_17 | BlockNode | B17 | 0x7373f4 | — |
| block_18 | BlockNode | B18 | 0x7373fc | — |
| block_19 | BlockNode | B19 | 0x737414 | — |
| block_20 | BlockNode | B20 | 0x73741c | — |
| block_21 | BlockNode | B21 | 0x737420 | — |
| block_22 | BlockNode | B22 | 0x737424 | — |
| block_23 | BlockNode | B23 | 0x737444 | — |
| block_24 | BlockNode | B24 | 0x73743c | — |
| block_25 | BlockNode | B25 | 0x7373d0 | — |
| block_26 | BlockNode | B26 | 0x7370e0 | — |
| block_27 | BlockNode | B27 | 0x737334 | — |
| block_28 | BlockNode | B28 | 0x73700c | — |
| block_29 | BlockNode | B29 | 0x737014 | — |
| block_30 | BlockNode | B30 | 0x73701c | — |
| block_31 | BlockNode | B31 | 0x73722c | — |
| block_32 | BlockNode | B32 | 0x737024 | — |
| block_33 | BlockNode | B33 | 0x73737c | — |
| block_34 | BlockNode | B34 | 0x737258 | — |
| block_35 | BlockNode | B35 | 0x737298 | — |
| block_36 | BlockNode | B36 | 0x7372a4 | — |
| block_37 | BlockNode | B37 | 0x7372ac | — |
| block_38 | BlockNode | B38 | 0x7372bc | — |
| block_39 | BlockNode | B39 | 0x737340 | — |
| stmt_0 | StmtNode | load | 0x736fe4 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x736fe4 | 1 |
| expr_3 | ExprNode | (unique, 0x100001fc, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x736fe4 | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001fc, 8), (const, 0x10, 8) | — | — |
| stmt_6 | StmtNode | load | 0x736fec | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000214, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x736fec | 4 |
| expr_9 | ExprNode | (unique, 0x10000214, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | load | 0x736ff0 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x736ff0 | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_14 | StmtNode | call | 0x736ff4 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x737000 | 8 |
| expr_17 | ExprNode | (unique, 0x2b00, 1) (register, 0x4000, 4), (const, 0x1a5, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x737000 | 9 |
| expr_19 | ExprNode | None (ram, 0x737064, 1), (unique, 0x2b00, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x737008 | 10 |
| expr_21 | ExprNode | (unique, 0x2800, 1) (register, 0x4000, 4), (const, 0x2cf, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x737008 | 11 |
| expr_23 | ExprNode | None (ram, 0x737218, 1), (unique, 0x2800, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x73700c | 12 |
| expr_25 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x1a5, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x737010 | 13 |
| expr_27 | ExprNode | None (ram, 0x737258, 1), (register, 0x108, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x737014 | 14 |
| expr_29 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x2c0, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x737018 | 15 |
| expr_31 | ExprNode | None (ram, 0x73737c, 1), (register, 0x108, 1) | — | — |
| stmt_32 | StmtNode | load | 0x73701c | 16 |
| expr_33 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x73701c | 17 |
| expr_35 | ExprNode | (unique, 0x1000021c, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x73701c | 18 |
| expr_37 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000021c, 8), (const, 0x1, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x737020 | 19 |
| expr_39 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000192, 1), (const, 0x0, 1) | — | — |
| stmt_40 | StmtNode | branch | 0x737020 | 20 |
| expr_41 | ExprNode | None (ram, 0x73722c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x737020 | 21 |
| expr_43 | ExprNode | (unique, 0x10000192, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_44 | StmtNode | call | 0x737028 | 22 |
| expr_45 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x88, 8) | — | — |
| stmt_46 | StmtNode | load | 0x73702c | 23 |
| expr_47 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x73702c | 24 |
| expr_49 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x708, 8) | — | — |
| stmt_50 | StmtNode | call | 0x73703c | 25 |
| expr_51 | ExprNode | None (ram, 0x32d090, 8), (register, 0x4000, 8), (register, 0x4008, 8), (const... | — | — |
| stmt_52 | StmtNode | store | 0x73704c | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000823, 8), (const, 0x0, 2) | — | — |
| stmt_54 | StmtNode | assignment | 0x73704c | 27 |
| expr_55 | ExprNode | (unique, 0x1000023c, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x78, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x73704c | 28 |
| expr_57 | ExprNode | (unique, 0x10000244, 8) (unique, 0x1000023c, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x73704c | 29 |
| expr_59 | ExprNode | (unique, 0x10000254, 8) (unique, 0x10000244, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x73704c | 30 |
| expr_61 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000254, 8), (const, 0x8, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x73704c | 31 |
| expr_63 | ExprNode | (unique, 0x10000823, 8) (unique, 0xbe00, 8) | — | — |
| stmt_64 | StmtNode | store | 0x737050 | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000082b, 8), (const, 0x7d0, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x737050 | 33 |
| expr_67 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x74, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x737050 | 34 |
| expr_69 | ExprNode | (unique, 0x1000082b, 8) (unique, 0xc000, 8) | — | — |
| stmt_70 | StmtNode | store | 0x737058 | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100005d4, 8), (unique, 0x10000833, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x737058 | 36 |
| expr_73 | ExprNode | (unique, 0x100001b4, 8) (const, 0x0, 8), (const, 0x92be58, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x737058 | 37 |
| expr_75 | ExprNode | (unique, 0x10000274, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x737058 | 38 |
| expr_77 | ExprNode | (unique, 0x1000058c, 8) (unique, 0x10000274, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x737058 | 39 |
| expr_79 | ExprNode | (unique, 0x100005d4, 8) (unique, 0x1000058c, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x737058 | 40 |
| expr_81 | ExprNode | (unique, 0x10000833, 8) (unique, 0x100001b4, 8) | — | — |
| stmt_82 | StmtNode | store | 0x73705c | 41 |
| expr_83 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100005dc, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x73705c | 42 |
| expr_85 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x78, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x73705c | 43 |
| expr_87 | ExprNode | (unique, 0x10000284, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x73705c | 44 |
| expr_89 | ExprNode | (unique, 0x10000594, 8) (unique, 0x10000284, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x73705c | 45 |
| expr_91 | ExprNode | (unique, 0x100005dc, 8) (unique, 0x10000594, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x737064 | 46 |
| expr_93 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xe1, 4) | — | — |
| stmt_94 | StmtNode | branch | 0x737068 | 47 |
| expr_95 | ExprNode | None (ram, 0x7372bc, 1), (register, 0x108, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x73706c | 48 |
| expr_97 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xe3, 4) | — | — |
| stmt_98 | StmtNode | branch | 0x737070 | 49 |
| expr_99 | ExprNode | None (ram, 0x7372bc, 1), (register, 0x108, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x737074 | 50 |
| expr_101 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xf4, 4) | — | — |
| stmt_102 | StmtNode | branch | 0x737078 | 51 |
| expr_103 | ExprNode | None (ram, 0x73737c, 1), (register, 0x108, 1) | — | — |
| stmt_104 | StmtNode | load | 0x73707c | 52 |
| expr_105 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x73707c | 53 |
| expr_107 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x737080 | 54 |
| expr_109 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000194, 1), (const, 0x0, 1) | — | — |
| stmt_110 | StmtNode | branch | 0x737080 | 55 |
| expr_111 | ExprNode | None (ram, 0x737334, 1), (unique, 0x30c00, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x737080 | 56 |
| expr_113 | ExprNode | (unique, 0x10000193, 1) (unique, 0x10000762, 1), (const, 0x3, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x737080 | 57 |
| expr_115 | ExprNode | (unique, 0x10000194, 1) (unique, 0x10000193, 1), (const, 0x1, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x737080 | 58 |
| expr_117 | ExprNode | (unique, 0x10000762, 1) (unique, 0x4a100, 1) | — | — |
| stmt_118 | StmtNode | load | 0x737084 | 59 |
| expr_119 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100005e4, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x737084 | 60 |
| expr_121 | ExprNode | (unique, 0x10000294, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x737084 | 61 |
| expr_123 | ExprNode | (unique, 0x1000059c, 8) (unique, 0x10000294, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x737084 | 62 |
| expr_125 | ExprNode | (unique, 0x100005e4, 8) (unique, 0x1000059c, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | load | 0x737090 | 63 |
| expr_127 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x737090 | 64 |
| expr_129 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0xf, 8), (const, 0x8, 8) | — | — |
| stmt_130 | StmtNode | call | 0x737094 | 65 |
| expr_131 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_132 | StmtNode | load | 0x7370a0 | 66 |
| expr_133 | ExprNode | (unique, 0x49300, 4) (const, 0x1b1, 4), (register, 0x40a8, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x7370a0 | 67 |
| expr_135 | ExprNode | (register, 0x40a8, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_136 | StmtNode | load | 0x7370a4 | 68 |
| expr_137 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100005ec, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x7370a4 | 69 |
| expr_139 | ExprNode | (register, 0x40b0, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x7370a4 | 70 |
| expr_141 | ExprNode | (unique, 0x100002ac, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x7370a4 | 71 |
| expr_143 | ExprNode | (unique, 0x100005a4, 8) (unique, 0x100002ac, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x7370a4 | 72 |
| expr_145 | ExprNode | (unique, 0x100005ec, 8) (unique, 0x100005a4, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | load | 0x7370b4 | 73 |
| expr_147 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x7370b4 | 74 |
| expr_149 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x10, 8), (const, 0x8, 8) | — | — |
| stmt_150 | StmtNode | load | 0x7370b8 | 75 |
| expr_151 | ExprNode | (unique, 0x49f00, 1) (const, 0x1b1, 4), (register, 0x4028, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x7370b8 | 76 |
| expr_153 | ExprNode | (register, 0x4010, 8) (unique, 0x49f00, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x7370b8 | 77 |
| expr_155 | ExprNode | (register, 0x4028, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_156 | StmtNode | call | 0x7370c4 | 78 |
| expr_157 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re... | — | — |
| stmt_158 | StmtNode | load | 0x7370c8 | 79 |
| expr_159 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x100002bc, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x7370c8 | 80 |
| expr_161 | ExprNode | (unique, 0x100002bc, 8) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x7370cc | 81 |
| expr_163 | ExprNode | (unique, 0x9700, 4) (unique, 0x10000763, 4), (const, 0xffff, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x7370cc | 82 |
| expr_165 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (unique, 0x9700, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x7370cc | 83 |
| expr_167 | ExprNode | (register, 0x4040, 4) (unique, 0x4a500, 2) | — | — |
| stmt_168 | StmtNode | assignment | 0x7370cc | 84 |
| expr_169 | ExprNode | (unique, 0x10000763, 4) (unique, 0x49300, 4) | — | — |
| stmt_170 | StmtNode | branch | 0x7370d0 | 85 |
| expr_171 | ExprNode | None (ram, 0x73739c, 1), (register, 0x108, 1) | — | — |
| stmt_172 | StmtNode | load | 0x7370d4 | 86 |
| expr_173 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x7370d4 | 87 |
| expr_175 | ExprNode | (unique, 0x100002c4, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x7370d4 | 88 |
| expr_177 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100002c4, 8), (const, 0x2, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x7370d8 | 89 |
| expr_179 | ExprNode | (unique, 0x7f00, 4) (unique, 0x10000767, 4), (const, 0x10, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x7370d8 | 90 |
| expr_181 | ExprNode | (register, 0x108, 1) (register, 0x4048, 4), (unique, 0x7f00, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x7370d8 | 91 |
| expr_183 | ExprNode | (register, 0x4048, 4) (unique, 0x4a500, 2) | — | — |
| stmt_184 | StmtNode | assignment | 0x7370d8 | 92 |
| expr_185 | ExprNode | (unique, 0x10000767, 4) (unique, 0x49300, 4) | — | — |
| stmt_186 | StmtNode | branch | 0x7370dc | 93 |
| expr_187 | ExprNode | None (ram, 0x73739c, 1), (register, 0x108, 1) | — | — |
| stmt_188 | StmtNode | call | 0x7370e4 | 94 |
| expr_189 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x70, 8) | — | — |
| stmt_190 | StmtNode | call | 0x7370ec | 95 |
| expr_191 | ExprNode | None (ram, 0x32ed90, 8), (register, 0x4000, 8) | — | — |
| stmt_192 | StmtNode | call | 0x7370f4 | 96 |
| expr_193 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x28, 8) | — | — |
| stmt_194 | StmtNode | call | 0x73710c | 97 |
| expr_195 | ExprNode | None (ram, 0x322130, 8), (register, 0x4000, 8), (const, 0x1f4, 4), (const, 0x... | — | — |
| stmt_196 | StmtNode | call | 0x737118 | 98 |
| expr_197 | ExprNode | None (ram, 0x319f60, 8), (register, 0x4000, 8), (unique, 0x1000076b, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x737118 | 99 |
| expr_199 | ExprNode | (unique, 0x1000076b, 8) (register, 0x4000, 8) | — | — |
| stmt_200 | StmtNode | call | 0x737120 | 100 |
| expr_201 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x30, 8) | — | — |
| stmt_202 | StmtNode | load | 0x737124 | 101 |
| expr_203 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x737124 | 102 |
| expr_205 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x630, 8) | — | — |
| stmt_206 | StmtNode | call | 0x73713c | 103 |
| expr_207 | ExprNode | None (ram, 0x32ee80, 8), (register, 0x4000, 8), (unique, 0x48f00, 4), (const,... | — | — |
| stmt_208 | StmtNode | call | 0x737148 | 104 |
| expr_209 | ExprNode | None (ram, 0x319f60, 8), (register, 0x4000, 8), (unique, 0x10000773, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x737148 | 105 |
| expr_211 | ExprNode | (unique, 0x10000773, 8) (register, 0x4000, 8) | — | — |
| stmt_212 | StmtNode | call | 0x737150 | 106 |
| expr_213 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x30, 8) | — | — |
| stmt_214 | StmtNode | call | 0x737174 | 107 |
| expr_215 | ExprNode | None (ram, 0x328580, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0x87... | — | — |
| stmt_216 | StmtNode | assignment | 0x737174 | 108 |
| expr_217 | ExprNode | (unique, 0x100001a4, 8) (const, 0x843c84, 8) | — | — |
| stmt_218 | StmtNode | store | 0x73718c | 109 |
| expr_219 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000062c, 8), (unique, 0x1000077b, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x73718c | 110 |
| expr_221 | ExprNode | (unique, 0x100001bc, 8) (const, 0x0, 8), (const, 0x92c180, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x73718c | 111 |
| expr_223 | ExprNode | (unique, 0x100002e4, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x73718c | 112 |
| expr_225 | ExprNode | (unique, 0x100005ac, 8) (unique, 0x100002e4, 8), (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x73718c | 113 |
| expr_227 | ExprNode | (unique, 0x100005f4, 8) (unique, 0x100005ac, 8), (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x73718c | 114 |
| expr_229 | ExprNode | (unique, 0x1000062c, 8) (unique, 0x100005f4, 8), (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x73718c | 115 |
| expr_231 | ExprNode | (unique, 0x1000077b, 8) (unique, 0x100001bc, 8) | — | — |
| stmt_232 | StmtNode | call | 0x737190 | 116 |
| expr_233 | ExprNode | None (ram, 0x319f60, 8), (register, 0x4000, 8), (unique, 0x10000783, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x737190 | 117 |
| expr_235 | ExprNode | (unique, 0x10000783, 8) (register, 0x4000, 8) | — | — |
| stmt_236 | StmtNode | load | 0x737198 | 118 |
| expr_237 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x737198 | 119 |
| expr_239 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_240 | StmtNode | load | 0x73719c | 120 |
| expr_241 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x73719c | 121 |
| expr_243 | ExprNode | (unique, 0x100002f4, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x73719c | 122 |
| expr_245 | ExprNode | (unique, 0x10000304, 8) (unique, 0x100002f4, 8), (const, 0x0, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x73719c | 123 |
| expr_247 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000304, 8), (const, 0x30, 8) | — | — |
| stmt_248 | StmtNode | call | 0x7371a4 | 124 |
| expr_249 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x324520, 8), (unique, 0x100001dc, 8), (unique, 0x4... | — | — |
| stmt_250 | StmtNode | assignment | 0x7371a4 | 125 |
| expr_251 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x7371a4 | 126 |
| expr_253 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x7371a4 | 127 |
| expr_255 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x7371a4 | 128 |
| expr_257 | ExprNode | (unique, 0x100001dc, 8) (const, 0x0, 8), (const, 0xa869c0, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x7371b8 | 129 |
| expr_259 | ExprNode | (register, 0x5140, 4) (register, 0x5040, 4), (const, 0x3f800000, 4) | — | — |
| stmt_260 | StmtNode | call | 0x7371bc | 130 |
| expr_261 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x38, 8) | — | — |
| stmt_262 | StmtNode | load | 0x7371c0 | 131 |
| expr_263 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x7371c0 | 132 |
| expr_265 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_266 | StmtNode | load | 0x7371c4 | 133 |
| expr_267 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x7371c4 | 134 |
| expr_269 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_270 | StmtNode | call | 0x7371cc | 135 |
| expr_271 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x1000078b, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x7371cc | 136 |
| expr_273 | ExprNode | (unique, 0x1000078b, 8) (register, 0x4000, 8) | — | — |
| stmt_274 | StmtNode | store | 0x7371d0 | 137 |
| expr_275 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000793, 8), (unique, 0x48f00, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x7371d0 | 138 |
| expr_277 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x7371d0 | 139 |
| expr_279 | ExprNode | (unique, 0x10000334, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x7371d0 | 140 |
| expr_281 | ExprNode | (unique, 0x10000793, 8) (unique, 0x10000334, 8) | — | — |
| stmt_282 | StmtNode | store | 0x7371d4 | 141 |
| expr_283 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4) | — | — |
| stmt_284 | StmtNode | store | 0x7371d4 | 142 |
| expr_285 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100007ab, 8), (register, 0x5020, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x7371d4 | 143 |
| expr_287 | ExprNode | (unique, 0x1000033c, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x7371d4 | 144 |
| expr_289 | ExprNode | (unique, 0x10000344, 8) (unique, 0x1000033c, 8), (const, 0x0, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x7371d4 | 145 |
| expr_291 | ExprNode | (unique, 0x100007a3, 8) (unique, 0x1000079b, 8), (const, 0x4, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x7371d4 | 146 |
| expr_293 | ExprNode | (unique, 0x10000354, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x7371d4 | 147 |
| expr_295 | ExprNode | (unique, 0x282500, 8) (unique, 0x10000354, 8), (const, 0x8, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x7371d4 | 148 |
| expr_297 | ExprNode | (unique, 0x1000079b, 8) (unique, 0x10000344, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x7371d4 | 149 |
| expr_299 | ExprNode | (unique, 0xef00, 8) (unique, 0x100007a3, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x7371d4 | 150 |
| expr_301 | ExprNode | (unique, 0x100007ab, 8) (unique, 0x282500, 8) | — | — |
| stmt_302 | StmtNode | store | 0x7371d8 | 151 |
| expr_303 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5140, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x7371d8 | 152 |
| expr_305 | ExprNode | (unique, 0x10000364, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x7371d8 | 153 |
| expr_307 | ExprNode | (unique, 0x1000036c, 8) (unique, 0x10000364, 8), (const, 0x8, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x7371d8 | 154 |
| expr_309 | ExprNode | (unique, 0x100007bb, 8) (unique, 0x100007b3, 8), (const, 0x4, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x7371d8 | 155 |
| expr_311 | ExprNode | (unique, 0x100007b3, 8) (unique, 0x1000036c, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x7371d8 | 156 |
| expr_313 | ExprNode | (unique, 0xc000, 8) (unique, 0x100007bb, 8) | — | — |
| stmt_314 | StmtNode | store | 0x7371dc | 157 |
| expr_315 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100007c3, 8), (unique, 0x48f00, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x7371dc | 158 |
| expr_317 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x7371dc | 159 |
| expr_319 | ExprNode | (unique, 0x10000384, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x7371dc | 160 |
| expr_321 | ExprNode | (unique, 0x100007c3, 8) (unique, 0x10000384, 8) | — | — |
| stmt_322 | StmtNode | load | 0x7371e4 | 161 |
| expr_323 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x7371e4 | 162 |
| expr_325 | ExprNode | (unique, 0x1000038c, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x7371e4 | 163 |
| expr_327 | ExprNode | (unique, 0x10000394, 8) (unique, 0x1000038c, 8), (const, 0x0, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x7371e4 | 164 |
| expr_329 | ExprNode | (unique, 0x100007d3, 8) (unique, 0x100007cb, 8), (const, 0x4, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x7371e4 | 165 |
| expr_331 | ExprNode | (unique, 0x100007cb, 8) (unique, 0x10000394, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x7371e4 | 166 |
| expr_333 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100007d3, 8) | — | — |
| stmt_334 | StmtNode | load | 0x7371ec | 167 |
| expr_335 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x7371ec | 168 |
| expr_337 | ExprNode | (unique, 0x100003a4, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x7371ec | 169 |
| expr_339 | ExprNode | (unique, 0x100003ac, 8) (unique, 0x100003a4, 8), (const, 0x0, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x7371ec | 170 |
| expr_341 | ExprNode | (unique, 0x100007e3, 8) (unique, 0x100007db, 8), (const, 0x5, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x7371ec | 171 |
| expr_343 | ExprNode | (unique, 0x100007db, 8) (unique, 0x100003ac, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x7371ec | 172 |
| expr_345 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100007e3, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x7371f4 | 173 |
| expr_347 | ExprNode | (unique, 0x24300, 1) (unique, 0x4a100, 1), (const, 0xc0, 1) | — | — |
| stmt_348 | StmtNode | store | 0x7371fc | 174 |
| expr_349 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003bc, 8), (unique, 0x100007eb, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x7371fc | 175 |
| expr_351 | ExprNode | (unique, 0x100001cc, 8) (const, 0x0, 8), (const, 0x938f80, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x7371fc | 176 |
| expr_353 | ExprNode | (unique, 0x100003bc, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x7371fc | 177 |
| expr_355 | ExprNode | (unique, 0x100007eb, 8) (unique, 0x100001cc, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x737200 | 178 |
| expr_357 | ExprNode | (unique, 0x24300, 1) (unique, 0x4a100, 1), (const, 0xe0, 1) | — | — |
| stmt_358 | StmtNode | store | 0x737208 | 179 |
| expr_359 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24300, 1) | — | — |
| stmt_360 | StmtNode | assignment | 0x737208 | 180 |
| expr_361 | ExprNode | (unique, 0x100003c4, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x737208 | 181 |
| expr_363 | ExprNode | (unique, 0x100003cc, 8) (unique, 0x100003c4, 8), (const, 0x0, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x737208 | 182 |
| expr_365 | ExprNode | (unique, 0x100007fb, 8) (unique, 0x100007f3, 8), (const, 0x4, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x737208 | 183 |
| expr_367 | ExprNode | (unique, 0x100007f3, 8) (unique, 0x100003cc, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x737208 | 184 |
| expr_369 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100007fb, 8) | — | — |
| stmt_370 | StmtNode | store | 0x73720c | 185 |
| expr_371 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24300, 1) | — | — |
| stmt_372 | StmtNode | assignment | 0x73720c | 186 |
| expr_373 | ExprNode | (unique, 0x100003dc, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x73720c | 187 |
| expr_375 | ExprNode | (unique, 0x100003e4, 8) (unique, 0x100003dc, 8), (const, 0x0, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x73720c | 188 |
| expr_377 | ExprNode | (unique, 0x1000080b, 8) (unique, 0x10000803, 8), (const, 0x5, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x73720c | 189 |
| expr_379 | ExprNode | (unique, 0x10000803, 8) (unique, 0x100003e4, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x73720c | 190 |
| expr_381 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000080b, 8) | — | — |
| stmt_382 | StmtNode | call | 0x737210 | 191 |
| expr_383 | ExprNode | None (ram, 0x319f60, 8), (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x737218 | 192 |
| expr_385 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x2cf, 4) | — | — |
| stmt_386 | StmtNode | branch | 0x73721c | 193 |
| expr_387 | ExprNode | None (ram, 0x73722c, 1), (register, 0x108, 1) | — | — |
| stmt_388 | StmtNode | assignment | 0x737220 | 194 |
| expr_389 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x384, 4) | — | — |
| stmt_390 | StmtNode | branch | 0x737224 | 195 |
| expr_391 | ExprNode | None (ram, 0x73707c, 1), (register, 0x108, 1) | — | — |
| stmt_392 | StmtNode | load | 0x73722c | 196 |
| expr_393 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100005fc, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x73722c | 197 |
| expr_395 | ExprNode | (unique, 0x100003f4, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x73722c | 198 |
| expr_397 | ExprNode | (unique, 0x100005b4, 8) (unique, 0x100003f4, 8), (const, 0x0, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x73722c | 199 |
| expr_399 | ExprNode | (unique, 0x100005fc, 8) (unique, 0x100005b4, 8), (const, 0x0, 8) | — | — |
| stmt_400 | StmtNode | load | 0x73723c | 200 |
| expr_401 | ExprNode | (register, 0x4010, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x73723c | 201 |
| expr_403 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8) | — | — |
| stmt_404 | StmtNode | call | 0x737254 | 202 |
| expr_405 | ExprNode | (register, 0x4000, 4) (register, 0x4010, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_406 | StmtNode | return | 0x737254 | 203 |
| expr_407 | ExprNode | None (const, 0x1, 4), (register, 0x4000, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x737254 | 204 |
| expr_409 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x737254 | 205 |
| expr_411 | ExprNode | (unique, 0x1000081b, 8) (register, 0x4000, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x737254 | 206 |
| expr_413 | ExprNode | (register, 0x4000, 8) (unique, 0x1000081b, 8) | — | — |
| stmt_414 | StmtNode | load | 0x73725c | 207 |
| expr_415 | ExprNode | (unique, 0x49f00, 1) (const, 0x1b1, 4), (register, 0x4028, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x73725c | 208 |
| expr_417 | ExprNode | (register, 0x4028, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x737264 | 209 |
| expr_419 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x73726c | 210 |
| expr_421 | ExprNode | (unique, 0x22f00, 4) (register, 0x4040, 4), (const, 0x1, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x73726c | 211 |
| expr_423 | ExprNode | (register, 0x4010, 8) (unique, 0x22f00, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x73726c | 212 |
| expr_425 | ExprNode | (register, 0x4040, 4) (unique, 0x49f00, 1) | — | — |
| stmt_426 | StmtNode | store | 0x737270 | 213 |
| expr_427 | ExprNode | None (const, 0x1b1, 4), (register, 0x4028, 8), (unique, 0x74700, 1) | — | — |
| stmt_428 | StmtNode | assignment | 0x737270 | 214 |
| expr_429 | ExprNode | (unique, 0x74700, 1) (unique, 0x22f00, 4), (const, 0x0, 4) | — | — |
| stmt_430 | StmtNode | load | 0x737274 | 215 |
| expr_431 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000604, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x737274 | 216 |
| expr_433 | ExprNode | (register, 0x40a8, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x737274 | 217 |
| expr_435 | ExprNode | (unique, 0x10000414, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x737274 | 218 |
| expr_437 | ExprNode | (unique, 0x100005bc, 8) (unique, 0x10000414, 8), (const, 0x0, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x737274 | 219 |
| expr_439 | ExprNode | (unique, 0x10000604, 8) (unique, 0x100005bc, 8), (const, 0x0, 8) | — | — |
| stmt_440 | StmtNode | load | 0x73727c | 220 |
| expr_441 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x73727c | 221 |
| expr_443 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x10, 8), (const, 0x8, 8) | — | — |
| stmt_444 | StmtNode | call | 0x737284 | 222 |
| expr_445 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re... | — | — |
| stmt_446 | StmtNode | load | 0x737288 | 223 |
| expr_447 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x1000041c, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x737288 | 224 |
| expr_449 | ExprNode | (unique, 0x1000041c, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x737290 | 225 |
| expr_451 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (const, 0xffff, 2) | — | — |
| stmt_452 | StmtNode | branch | 0x737294 | 226 |
| expr_453 | ExprNode | None (ram, 0x737340, 1), (register, 0x108, 1) | — | — |
| stmt_454 | StmtNode | load | 0x737298 | 227 |
| expr_455 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x1000042c, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x737298 | 228 |
| expr_457 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_458 | StmtNode | assignment | 0x737298 | 229 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x736fe4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x736fe4 | (unique, 0x100001fc, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001fc, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x736fe4 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001fc, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x100001fc, 8), (const, 0x10, 8) | inferred |
| 3 | 0x736fec | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000214, 8) | exact |
| 4 | 0x736fec | (unique, 0x10000214, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000214, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x736ff0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x736ff0 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 7 | 0x736ff4 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 8 | 0x737000 | (unique, 0x2b00, 1) = int_sless((register, 0x4000, 4), (const, 0x1a5, 4)) | (unique, 0x2b00, 1) | (register, 0x4000, 4), (const, 0x1a5, 4) | inferred |
| 9 | 0x737000 | if ((unique, 0x2b00, 1)) goto (ram, 0x737064, 1) |  | (ram, 0x737064, 1), (unique, 0x2b00, 1) | inferred |
| 10 | 0x737008 | (unique, 0x2800, 1) = int_sless((register, 0x4000, 4), (const, 0x2cf, 4)) | (unique, 0x2800, 1) | (register, 0x4000, 4), (const, 0x2cf, 4) | inferred |
| 11 | 0x737008 | if ((unique, 0x2800, 1)) goto (ram, 0x737218, 1) |  | (ram, 0x737218, 1), (unique, 0x2800, 1) | inferred |
| 12 | 0x73700c | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x1a5, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x1a5, 4) | inferred |
| 13 | 0x737010 | if ((register, 0x108, 1)) goto (ram, 0x737258, 1) |  | (ram, 0x737258, 1), (register, 0x108, 1) | inferred |
| 14 | 0x737014 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x2c0, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x2c0, 4) | inferred |
| 15 | 0x737018 | if ((register, 0x108, 1)) goto (ram, 0x73737c, 1) |  | (ram, 0x73737c, 1), (register, 0x108, 1) | inferred |
| 16 | 0x73701c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 17 | 0x73701c | (unique, 0x1000021c, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x1000021c, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 18 | 0x73701c | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000021c, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000021c, 8), (const, 0x1, 8) | inferred |
| 19 | 0x737020 | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000192, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000192, 1), (const, 0x0, 1) | inferred |
| 20 | 0x737020 | if ((unique, 0x30c00, 1)) goto (ram, 0x73722c, 1) |  | (ram, 0x73722c, 1), (unique, 0x30c00, 1) | inferred |
| 21 | 0x737020 | (unique, 0x10000192, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x10000192, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 22 | 0x737028 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x88, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x88, 8) | inferred |
| 23 | 0x73702c | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 24 | 0x73702c | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x708, 8) | inferred |
| 25 | 0x73703c | (ram, 0x32d090, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x0, 8), (const, 0x0, 1)) |  | (ram, 0x32d090, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 26 | 0x73704c | *((unique, 0x10000823, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x10000823, 8), (const, 0x0, 2) | exact |
| 27 | 0x73704c | (unique, 0x1000023c, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x78, 8)) | (unique, 0x1000023c, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x78, 8) | inferred |
| 28 | 0x73704c | (unique, 0x10000244, 8) = ptrsub((unique, 0x1000023c, 8), (const, 0x0, 8)) | (unique, 0x10000244, 8) | (unique, 0x1000023c, 8), (const, 0x0, 8) | inferred |
| 29 | 0x73704c | (unique, 0x10000254, 8) = ptrsub((unique, 0x10000244, 8), (const, 0x0, 8)) | (unique, 0x10000254, 8) | (unique, 0x10000244, 8), (const, 0x0, 8) | inferred |
| 30 | 0x73704c | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000254, 8), (const, 0x8, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000254, 8), (const, 0x8, 8) | inferred |
| 31 | 0x73704c | (unique, 0x10000823, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10000823, 8) | (unique, 0xbe00, 8) | inferred |
| 32 | 0x737050 | *((unique, 0x1000082b, 8)) = (const, 0x7d0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000082b, 8), (const, 0x7d0, 4) | exact |
| 33 | 0x737050 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x74, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x74, 8) | inferred |
| 34 | 0x737050 | (unique, 0x1000082b, 8) = cast((unique, 0xc000, 8)) | (unique, 0x1000082b, 8) | (unique, 0xc000, 8) | inferred |
| 35 | 0x737058 | *((unique, 0x100005d4, 8)) = (unique, 0x10000833, 8) |  | (const, 0x1b1, 4), (unique, 0x100005d4, 8), (unique, 0x10000833, 8) | exact |
| 36 | 0x737058 | (unique, 0x100001b4, 8) = ptrsub((const, 0x0, 8), (const, 0x92be58, 8)) | (unique, 0x100001b4, 8) | (const, 0x0, 8), (const, 0x92be58, 8) | inferred |
| 37 | 0x737058 | (unique, 0x10000274, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000274, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 38 | 0x737058 | (unique, 0x1000058c, 8) = ptrsub((unique, 0x10000274, 8), (const, 0x0, 8)) | (unique, 0x1000058c, 8) | (unique, 0x10000274, 8), (const, 0x0, 8) | inferred |
| 39 | 0x737058 | (unique, 0x100005d4, 8) = ptrsub((unique, 0x1000058c, 8), (const, 0x0, 8)) | (unique, 0x100005d4, 8) | (unique, 0x1000058c, 8), (const, 0x0, 8) | inferred |
| 40 | 0x737058 | (unique, 0x10000833, 8) = cast((unique, 0x100001b4, 8)) | (unique, 0x10000833, 8) | (unique, 0x100001b4, 8) | inferred |
| 41 | 0x73705c | *((unique, 0x100005dc, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100005dc, 8), (const, 0x0, 8) | exact |
| 42 | 0x73705c | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x78, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x78, 8) | inferred |
| 43 | 0x73705c | (unique, 0x10000284, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000284, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 44 | 0x73705c | (unique, 0x10000594, 8) = ptrsub((unique, 0x10000284, 8), (const, 0x0, 8)) | (unique, 0x10000594, 8) | (unique, 0x10000284, 8), (const, 0x0, 8) | inferred |
| 45 | 0x73705c | (unique, 0x100005dc, 8) = ptrsub((unique, 0x10000594, 8), (const, 0x0, 8)) | (unique, 0x100005dc, 8) | (unique, 0x10000594, 8), (const, 0x0, 8) | inferred |
| 46 | 0x737064 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0xe1, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xe1, 4) | inferred |
| 47 | 0x737068 | if ((register, 0x108, 1)) goto (ram, 0x7372bc, 1) |  | (ram, 0x7372bc, 1), (register, 0x108, 1) | inferred |
| 48 | 0x73706c | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0xe3, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xe3, 4) | inferred |
| 49 | 0x737070 | if ((register, 0x108, 1)) goto (ram, 0x7372bc, 1) |  | (ram, 0x7372bc, 1), (register, 0x108, 1) | inferred |
| 50 | 0x737074 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0xf4, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xf4, 4) | inferred |
| 51 | 0x737078 | if ((register, 0x108, 1)) goto (ram, 0x73737c, 1) |  | (ram, 0x73737c, 1), (register, 0x108, 1) | inferred |
| 52 | 0x73707c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 53 | 0x73707c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 54 | 0x737080 | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000194, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000194, 1), (const, 0x0, 1) | inferred |
| 55 | 0x737080 | if ((unique, 0x30c00, 1)) goto (ram, 0x737334, 1) |  | (ram, 0x737334, 1), (unique, 0x30c00, 1) | inferred |
| 56 | 0x737080 | (unique, 0x10000193, 1) = int_right((unique, 0x10000762, 1), (const, 0x3, 4)) | (unique, 0x10000193, 1) | (unique, 0x10000762, 1), (const, 0x3, 4) | inferred |
| 57 | 0x737080 | (unique, 0x10000194, 1) = int_and((unique, 0x10000193, 1), (const, 0x1, 1)) | (unique, 0x10000194, 1) | (unique, 0x10000193, 1), (const, 0x1, 1) | inferred |
| 58 | 0x737080 | (unique, 0x10000762, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000762, 1) | (unique, 0x4a100, 1) | inferred |
| 59 | 0x737084 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100005e4, 8) | exact |
| 60 | 0x737084 | (unique, 0x10000294, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000294, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 61 | 0x737084 | (unique, 0x1000059c, 8) = ptrsub((unique, 0x10000294, 8), (const, 0x0, 8)) | (unique, 0x1000059c, 8) | (unique, 0x10000294, 8), (const, 0x0, 8) | inferred |
| 62 | 0x737084 | (unique, 0x100005e4, 8) = ptrsub((unique, 0x1000059c, 8), (const, 0x0, 8)) | (unique, 0x100005e4, 8) | (unique, 0x1000059c, 8), (const, 0x0, 8) | inferred |
| 63 | 0x737090 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 64 | 0x737090 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0xf, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xf, 8), (const, 0x8, 8) | inferred |
| 65 | 0x737094 | (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 66 | 0x7370a0 | (unique, 0x49300, 4) = *((const, 0x1b1, 4)) | (unique, 0x49300, 4) | (const, 0x1b1, 4), (register, 0x40a8, 8) | exact |
| 67 | 0x7370a0 | (register, 0x40a8, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (register, 0x40a8, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 68 | 0x7370a4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100005ec, 8) | exact |
| 69 | 0x7370a4 | (register, 0x40b0, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (register, 0x40b0, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 70 | 0x7370a4 | (unique, 0x100002ac, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002ac, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 71 | 0x7370a4 | (unique, 0x100005a4, 8) = ptrsub((unique, 0x100002ac, 8), (const, 0x0, 8)) | (unique, 0x100005a4, 8) | (unique, 0x100002ac, 8), (const, 0x0, 8) | inferred |
| 72 | 0x7370a4 | (unique, 0x100005ec, 8) = ptrsub((unique, 0x100005a4, 8), (const, 0x0, 8)) | (unique, 0x100005ec, 8) | (unique, 0x100005a4, 8), (const, 0x0, 8) | inferred |
| 73 | 0x7370b4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 74 | 0x7370b4 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x10, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x10, 8), (const, 0x8, 8) | inferred |
| 75 | 0x7370b8 | (unique, 0x49f00, 1) = *((const, 0x1b1, 4)) | (unique, 0x49f00, 1) | (const, 0x1b1, 4), (register, 0x4028, 8) | exact |
| 76 | 0x7370b8 | (register, 0x4010, 8) = int_zext((unique, 0x49f00, 1)) | (register, 0x4010, 8) | (unique, 0x49f00, 1) | inferred |
| 77 | 0x7370b8 | (register, 0x4028, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (register, 0x4028, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 78 | 0x7370c4 | (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x40a8, 8), (register, 0x40b0, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8)... | inferred |
| 79 | 0x7370c8 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x100002bc, 8) | exact |
| 80 | 0x7370c8 | (unique, 0x100002bc, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x100002bc, 8) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 81 | 0x7370cc | (unique, 0x9700, 4) = int_and((unique, 0x10000763, 4), (const, 0xffff, 4)) | (unique, 0x9700, 4) | (unique, 0x10000763, 4), (const, 0xffff, 4) | inferred |
| 82 | 0x7370cc | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (unique, 0x9700, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (unique, 0x9700, 4) | inferred |
| 83 | 0x7370cc | (register, 0x4040, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4040, 4) | (unique, 0x4a500, 2) | inferred |
| 84 | 0x7370cc | (unique, 0x10000763, 4) = cast((unique, 0x49300, 4)) | (unique, 0x10000763, 4) | (unique, 0x49300, 4) | inferred |
| 85 | 0x7370d0 | if ((register, 0x108, 1)) goto (ram, 0x73739c, 1) |  | (ram, 0x73739c, 1), (register, 0x108, 1) | inferred |
| 86 | 0x7370d4 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 87 | 0x7370d4 | (unique, 0x100002c4, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x100002c4, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 88 | 0x7370d4 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100002c4, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x100002c4, 8), (const, 0x2, 8) | inferred |
| 89 | 0x7370d8 | (unique, 0x7f00, 4) = int_right((unique, 0x10000767, 4), (const, 0x10, 4)) | (unique, 0x7f00, 4) | (unique, 0x10000767, 4), (const, 0x10, 4) | inferred |
| 90 | 0x7370d8 | (register, 0x108, 1) = int_equal((register, 0x4048, 4), (unique, 0x7f00, 4)) | (register, 0x108, 1) | (register, 0x4048, 4), (unique, 0x7f00, 4) | inferred |
| 91 | 0x7370d8 | (register, 0x4048, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4048, 4) | (unique, 0x4a500, 2) | inferred |
| 92 | 0x7370d8 | (unique, 0x10000767, 4) = cast((unique, 0x49300, 4)) | (unique, 0x10000767, 4) | (unique, 0x49300, 4) | inferred |
| 93 | 0x7370dc | if ((register, 0x108, 1)) goto (ram, 0x73739c, 1) |  | (ram, 0x73739c, 1), (register, 0x108, 1) | inferred |
| 94 | 0x7370e4 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x70, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x70, 8) | inferred |
| 95 | 0x7370ec | (ram, 0x32ed90, 8)((register, 0x4000, 8)) |  | (ram, 0x32ed90, 8), (register, 0x4000, 8) | inferred |
| 96 | 0x7370f4 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x28, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x28, 8) | inferred |
| 97 | 0x73710c | (ram, 0x322130, 8)((register, 0x4000, 8), (const, 0x1f4, 4), (const, 0x0, 1), (const, 0x0, 1), (const, 0x41000000, 4)) |  | (ram, 0x322130, 8), (register, 0x4000, 8), (const, 0x1f4, 4), (cons... | inferred |
| 98 | 0x737118 | (ram, 0x319f60, 8)((register, 0x4000, 8), (unique, 0x1000076b, 8)) |  | (ram, 0x319f60, 8), (register, 0x4000, 8), (unique, 0x1000076b, 8) | inferred |
| 99 | 0x737118 | (unique, 0x1000076b, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000076b, 8) | (register, 0x4000, 8) | inferred |
| 100 | 0x737120 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x30, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x30, 8) | inferred |
| 101 | 0x737124 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 102 | 0x737124 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x630, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x630, 8) | inferred |
| 103 | 0x73713c | (ram, 0x32ee80, 8)((register, 0x4000, 8), (unique, 0x48f00, 4), (const, 0x4, 4), (const, 0x40800000, 4), (const, 0x0, 1)) |  | (ram, 0x32ee80, 8), (register, 0x4000, 8), (unique, 0x48f00, 4), (c... | inferred |
| 104 | 0x737148 | (ram, 0x319f60, 8)((register, 0x4000, 8), (unique, 0x10000773, 8)) |  | (ram, 0x319f60, 8), (register, 0x4000, 8), (unique, 0x10000773, 8) | inferred |
| 105 | 0x737148 | (unique, 0x10000773, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000773, 8) | (register, 0x4000, 8) | inferred |
| 106 | 0x737150 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x30, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x30, 8) | inferred |
| 107 | 0x737174 | (ram, 0x328580, 8)((register, 0x4000, 8), (const, 0x0, 4), (const, 0x87, 4), (const, 0x40800000, 4), (const, 0x1a5, 4), (unique, 0x100001a4, 8), (const, 0x0, 1)) |  | (ram, 0x328580, 8), (register, 0x4000, 8), (const, 0x0, 4), (const,... | inferred |
| 108 | 0x737174 | (unique, 0x100001a4, 8) = copy((const, 0x843c84, 8)) | (unique, 0x100001a4, 8) | (const, 0x843c84, 8) | inferred |
| 109 | 0x73718c | *((unique, 0x1000062c, 8)) = (unique, 0x1000077b, 8) |  | (const, 0x1b1, 4), (unique, 0x1000062c, 8), (unique, 0x1000077b, 8) | exact |
| 110 | 0x73718c | (unique, 0x100001bc, 8) = ptrsub((const, 0x0, 8), (const, 0x92c180, 8)) | (unique, 0x100001bc, 8) | (const, 0x0, 8), (const, 0x92c180, 8) | inferred |
| 111 | 0x73718c | (unique, 0x100002e4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002e4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 112 | 0x73718c | (unique, 0x100005ac, 8) = ptrsub((unique, 0x100002e4, 8), (const, 0x0, 8)) | (unique, 0x100005ac, 8) | (unique, 0x100002e4, 8), (const, 0x0, 8) | inferred |
| 113 | 0x73718c | (unique, 0x100005f4, 8) = ptrsub((unique, 0x100005ac, 8), (const, 0x0, 8)) | (unique, 0x100005f4, 8) | (unique, 0x100005ac, 8), (const, 0x0, 8) | inferred |
| 114 | 0x73718c | (unique, 0x1000062c, 8) = ptrsub((unique, 0x100005f4, 8), (const, 0x0, 8)) | (unique, 0x1000062c, 8) | (unique, 0x100005f4, 8), (const, 0x0, 8) | inferred |
| 115 | 0x73718c | (unique, 0x1000077b, 8) = cast((unique, 0x100001bc, 8)) | (unique, 0x1000077b, 8) | (unique, 0x100001bc, 8) | inferred |
| 116 | 0x737190 | (ram, 0x319f60, 8)((register, 0x4000, 8), (unique, 0x10000783, 8)) |  | (ram, 0x319f60, 8), (register, 0x4000, 8), (unique, 0x10000783, 8) | inferred |
| 117 | 0x737190 | (unique, 0x10000783, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000783, 8) | (register, 0x4000, 8) | inferred |
| 118 | 0x737198 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 119 | 0x737198 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 120 | 0x73719c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 121 | 0x73719c | (unique, 0x100002f4, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100002f4, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 122 | 0x73719c | (unique, 0x10000304, 8) = ptrsub((unique, 0x100002f4, 8), (const, 0x0, 8)) | (unique, 0x10000304, 8) | (unique, 0x100002f4, 8), (const, 0x0, 8) | inferred |
| 123 | 0x73719c | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000304, 8), (const, 0x30, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000304, 8), (const, 0x30, 8) | inferred |
| 124 | 0x7371a4 | (VARIABLE, 0x0, 12) = (ram, 0x324520, 8)((unique, 0x100001dc, 8), (unique, 0x48f00, 4), (unique, 0x4a500, 2)) | (VARIABLE, 0x0, 12) | (ram, 0x324520, 8), (unique, 0x100001dc, 8), (unique, 0x48f00, 4), ... | inferred |
| 125 | 0x7371a4 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 126 | 0x7371a4 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 127 | 0x7371a4 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 128 | 0x7371a4 | (unique, 0x100001dc, 8) = ptrsub((const, 0x0, 8), (const, 0xa869c0, 8)) | (unique, 0x100001dc, 8) | (const, 0x0, 8), (const, 0xa869c0, 8) | inferred |
| 129 | 0x7371b8 | (register, 0x5140, 4) = float_add((register, 0x5040, 4), (const, 0x3f800000, 4)) | (register, 0x5140, 4) | (register, 0x5040, 4), (const, 0x3f800000, 4) | inferred |
| 130 | 0x7371bc | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x38, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x38, 8) | inferred |
| 131 | 0x7371c0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 132 | 0x7371c0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 133 | 0x7371c4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 134 | 0x7371c4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 135 | 0x7371cc | (ram, 0x32b7f0, 8)((unique, 0x1000078b, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x1000078b, 8) | inferred |
| 136 | 0x7371cc | (unique, 0x1000078b, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000078b, 8) | (register, 0x4000, 8) | inferred |
| 137 | 0x7371d0 | *((unique, 0x10000793, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000793, 8), (unique, 0x48f00, 4) | exact |
| 138 | 0x7371d0 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 139 | 0x7371d0 | (unique, 0x10000334, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000334, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 140 | 0x7371d0 | (unique, 0x10000793, 8) = cast((unique, 0x10000334, 8)) | (unique, 0x10000793, 8) | (unique, 0x10000334, 8) | inferred |
| 141 | 0x7371d4 | *((unique, 0xef00, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4) | exact |
| 142 | 0x7371d4 | *((unique, 0x100007ab, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x100007ab, 8), (register, 0x5020, 4) | exact |
| 143 | 0x7371d4 | (unique, 0x1000033c, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x1000033c, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 144 | 0x7371d4 | (unique, 0x10000344, 8) = ptrsub((unique, 0x1000033c, 8), (const, 0x0, 8)) | (unique, 0x10000344, 8) | (unique, 0x1000033c, 8), (const, 0x0, 8) | inferred |
| 145 | 0x7371d4 | (unique, 0x100007a3, 8) = (unique, 0x1000079b, 8) + (const, 0x4, 8) | (unique, 0x100007a3, 8) | (unique, 0x1000079b, 8), (const, 0x4, 8) | exact |
| 146 | 0x7371d4 | (unique, 0x10000354, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000354, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 147 | 0x7371d4 | (unique, 0x282500, 8) = ptrsub((unique, 0x10000354, 8), (const, 0x8, 8)) | (unique, 0x282500, 8) | (unique, 0x10000354, 8), (const, 0x8, 8) | inferred |
| 148 | 0x7371d4 | (unique, 0x1000079b, 8) = cast((unique, 0x10000344, 8)) | (unique, 0x1000079b, 8) | (unique, 0x10000344, 8) | inferred |
| 149 | 0x7371d4 | (unique, 0xef00, 8) = cast((unique, 0x100007a3, 8)) | (unique, 0xef00, 8) | (unique, 0x100007a3, 8) | inferred |
| 150 | 0x7371d4 | (unique, 0x100007ab, 8) = cast((unique, 0x282500, 8)) | (unique, 0x100007ab, 8) | (unique, 0x282500, 8) | inferred |
| 151 | 0x7371d8 | *((unique, 0xc000, 8)) = (register, 0x5140, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5140, 4) | exact |
| 152 | 0x7371d8 | (unique, 0x10000364, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000364, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 153 | 0x7371d8 | (unique, 0x1000036c, 8) = ptrsub((unique, 0x10000364, 8), (const, 0x8, 8)) | (unique, 0x1000036c, 8) | (unique, 0x10000364, 8), (const, 0x8, 8) | inferred |
| 154 | 0x7371d8 | (unique, 0x100007bb, 8) = (unique, 0x100007b3, 8) + (const, 0x4, 8) | (unique, 0x100007bb, 8) | (unique, 0x100007b3, 8), (const, 0x4, 8) | exact |
| 155 | 0x7371d8 | (unique, 0x100007b3, 8) = cast((unique, 0x1000036c, 8)) | (unique, 0x100007b3, 8) | (unique, 0x1000036c, 8) | inferred |
| 156 | 0x7371d8 | (unique, 0xc000, 8) = cast((unique, 0x100007bb, 8)) | (unique, 0xc000, 8) | (unique, 0x100007bb, 8) | inferred |
| 157 | 0x7371dc | *((unique, 0x100007c3, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x100007c3, 8), (unique, 0x48f00, 4) | exact |
| 158 | 0x7371dc | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 159 | 0x7371dc | (unique, 0x10000384, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000384, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 160 | 0x7371dc | (unique, 0x100007c3, 8) = cast((unique, 0x10000384, 8)) | (unique, 0x100007c3, 8) | (unique, 0x10000384, 8) | inferred |
| 161 | 0x7371e4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 162 | 0x7371e4 | (unique, 0x1000038c, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x1000038c, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 163 | 0x7371e4 | (unique, 0x10000394, 8) = ptrsub((unique, 0x1000038c, 8), (const, 0x0, 8)) | (unique, 0x10000394, 8) | (unique, 0x1000038c, 8), (const, 0x0, 8) | inferred |
| 164 | 0x7371e4 | (unique, 0x100007d3, 8) = (unique, 0x100007cb, 8) + (const, 0x4, 8) | (unique, 0x100007d3, 8) | (unique, 0x100007cb, 8), (const, 0x4, 8) | exact |
| 165 | 0x7371e4 | (unique, 0x100007cb, 8) = cast((unique, 0x10000394, 8)) | (unique, 0x100007cb, 8) | (unique, 0x10000394, 8) | inferred |
| 166 | 0x7371e4 | (unique, 0xbc00, 8) = cast((unique, 0x100007d3, 8)) | (unique, 0xbc00, 8) | (unique, 0x100007d3, 8) | inferred |
| 167 | 0x7371ec | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 168 | 0x7371ec | (unique, 0x100003a4, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x100003a4, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 169 | 0x7371ec | (unique, 0x100003ac, 8) = ptrsub((unique, 0x100003a4, 8), (const, 0x0, 8)) | (unique, 0x100003ac, 8) | (unique, 0x100003a4, 8), (const, 0x0, 8) | inferred |
| 170 | 0x7371ec | (unique, 0x100007e3, 8) = (unique, 0x100007db, 8) + (const, 0x5, 8) | (unique, 0x100007e3, 8) | (unique, 0x100007db, 8), (const, 0x5, 8) | exact |
| 171 | 0x7371ec | (unique, 0x100007db, 8) = cast((unique, 0x100003ac, 8)) | (unique, 0x100007db, 8) | (unique, 0x100003ac, 8) | inferred |
| 172 | 0x7371ec | (unique, 0xbc00, 8) = cast((unique, 0x100007e3, 8)) | (unique, 0xbc00, 8) | (unique, 0x100007e3, 8) | inferred |
| 173 | 0x7371f4 | (unique, 0x24300, 1) = int_and((unique, 0x4a100, 1), (const, 0xc0, 1)) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0xc0, 1) | inferred |
| 174 | 0x7371fc | *((unique, 0x100003bc, 8)) = (unique, 0x100007eb, 8) |  | (const, 0x1b1, 4), (unique, 0x100003bc, 8), (unique, 0x100007eb, 8) | exact |
| 175 | 0x7371fc | (unique, 0x100001cc, 8) = ptrsub((const, 0x0, 8), (const, 0x938f80, 8)) | (unique, 0x100001cc, 8) | (const, 0x0, 8), (const, 0x938f80, 8) | inferred |
| 176 | 0x7371fc | (unique, 0x100003bc, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003bc, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 177 | 0x7371fc | (unique, 0x100007eb, 8) = cast((unique, 0x100001cc, 8)) | (unique, 0x100007eb, 8) | (unique, 0x100001cc, 8) | inferred |
| 178 | 0x737200 | (unique, 0x24300, 1) = int_and((unique, 0x4a100, 1), (const, 0xe0, 1)) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0xe0, 1) | inferred |
| 179 | 0x737208 | *((unique, 0xbc00, 8)) = (unique, 0x24300, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24300, 1) | exact |
| 180 | 0x737208 | (unique, 0x100003c4, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x100003c4, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 181 | 0x737208 | (unique, 0x100003cc, 8) = ptrsub((unique, 0x100003c4, 8), (const, 0x0, 8)) | (unique, 0x100003cc, 8) | (unique, 0x100003c4, 8), (const, 0x0, 8) | inferred |
| 182 | 0x737208 | (unique, 0x100007fb, 8) = (unique, 0x100007f3, 8) + (const, 0x4, 8) | (unique, 0x100007fb, 8) | (unique, 0x100007f3, 8), (const, 0x4, 8) | exact |
| 183 | 0x737208 | (unique, 0x100007f3, 8) = cast((unique, 0x100003cc, 8)) | (unique, 0x100007f3, 8) | (unique, 0x100003cc, 8) | inferred |
| 184 | 0x737208 | (unique, 0xbc00, 8) = cast((unique, 0x100007fb, 8)) | (unique, 0xbc00, 8) | (unique, 0x100007fb, 8) | inferred |
| 185 | 0x73720c | *((unique, 0xbc00, 8)) = (unique, 0x24300, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24300, 1) | exact |
| 186 | 0x73720c | (unique, 0x100003dc, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x100003dc, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 187 | 0x73720c | (unique, 0x100003e4, 8) = ptrsub((unique, 0x100003dc, 8), (const, 0x0, 8)) | (unique, 0x100003e4, 8) | (unique, 0x100003dc, 8), (const, 0x0, 8) | inferred |
| 188 | 0x73720c | (unique, 0x1000080b, 8) = (unique, 0x10000803, 8) + (const, 0x5, 8) | (unique, 0x1000080b, 8) | (unique, 0x10000803, 8), (const, 0x5, 8) | exact |
| 189 | 0x73720c | (unique, 0x10000803, 8) = cast((unique, 0x100003e4, 8)) | (unique, 0x10000803, 8) | (unique, 0x100003e4, 8) | inferred |
| 190 | 0x73720c | (unique, 0xbc00, 8) = cast((unique, 0x1000080b, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000080b, 8) | inferred |
| 191 | 0x737210 | (ram, 0x319f60, 8)((register, 0x4000, 8), (register, 0x4000, 8)) |  | (ram, 0x319f60, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 192 | 0x737218 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x2cf, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x2cf, 4) | inferred |
| 193 | 0x73721c | if ((register, 0x108, 1)) goto (ram, 0x73722c, 1) |  | (ram, 0x73722c, 1), (register, 0x108, 1) | inferred |
| 194 | 0x737220 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x384, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x384, 4) | inferred |
| 195 | 0x737224 | if ((register, 0x108, 1)) goto (ram, 0x73707c, 1) |  | (ram, 0x73707c, 1), (register, 0x108, 1) | inferred |
| 196 | 0x73722c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100005fc, 8) | exact |
| 197 | 0x73722c | (unique, 0x100003f4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003f4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 198 | 0x73722c | (unique, 0x100005b4, 8) = ptrsub((unique, 0x100003f4, 8), (const, 0x0, 8)) | (unique, 0x100005b4, 8) | (unique, 0x100003f4, 8), (const, 0x0, 8) | inferred |
| 199 | 0x73722c | (unique, 0x100005fc, 8) = ptrsub((unique, 0x100005b4, 8), (const, 0x0, 8)) | (unique, 0x100005fc, 8) | (unique, 0x100005b4, 8), (const, 0x0, 8) | inferred |
| 200 | 0x73723c | (register, 0x4010, 8) = *((const, 0x1b1, 4)) | (register, 0x4010, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 201 | 0x73723c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8) | inferred |
| 202 | 0x737254 | (register, 0x4000, 4) = (register, 0x4010, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 4) | (register, 0x4010, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 203 | 0x737254 | return (register, 0x4000, 8) |  | (const, 0x1, 4), (register, 0x4000, 8) | inferred |
| 204 | 0x737254 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 205 | 0x737254 | (unique, 0x1000081b, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x1000081b, 8) | (register, 0x4000, 4) | inferred |
| 206 | 0x737254 | (register, 0x4000, 8) = cast((unique, 0x1000081b, 8)) | (register, 0x4000, 8) | (unique, 0x1000081b, 8) | inferred |
| 207 | 0x73725c | (unique, 0x49f00, 1) = *((const, 0x1b1, 4)) | (unique, 0x49f00, 1) | (const, 0x1b1, 4), (register, 0x4028, 8) | exact |
| 208 | 0x73725c | (register, 0x4028, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (register, 0x4028, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 209 | 0x737264 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 210 | 0x73726c | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x1, 4) | exact |
| 211 | 0x73726c | (register, 0x4010, 8) = int_zext((unique, 0x22f00, 4)) | (register, 0x4010, 8) | (unique, 0x22f00, 4) | inferred |
| 212 | 0x73726c | (register, 0x4040, 4) = int_zext((unique, 0x49f00, 1)) | (register, 0x4040, 4) | (unique, 0x49f00, 1) | inferred |
| 213 | 0x737270 | *((register, 0x4028, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (register, 0x4028, 8), (unique, 0x74700, 1) | exact |
| 214 | 0x737270 | (unique, 0x74700, 1) = subpiece((unique, 0x22f00, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x22f00, 4), (const, 0x0, 4) | inferred |
| 215 | 0x737274 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000604, 8) | exact |
| 216 | 0x737274 | (register, 0x40a8, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (register, 0x40a8, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 217 | 0x737274 | (unique, 0x10000414, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000414, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 218 | 0x737274 | (unique, 0x100005bc, 8) = ptrsub((unique, 0x10000414, 8), (const, 0x0, 8)) | (unique, 0x100005bc, 8) | (unique, 0x10000414, 8), (const, 0x0, 8) | inferred |
| 219 | 0x737274 | (unique, 0x10000604, 8) = ptrsub((unique, 0x100005bc, 8), (const, 0x0, 8)) | (unique, 0x10000604, 8) | (unique, 0x100005bc, 8), (const, 0x0, 8) | inferred |
| 220 | 0x73727c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 221 | 0x73727c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x10, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x10, 8), (const, 0x8, 8) | inferred |
| 222 | 0x737284 | (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (unique, 0x23700, 8), (register, 0x40a8, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8)... | inferred |
| 223 | 0x737288 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x1000041c, 8) | exact |
| 224 | 0x737288 | (unique, 0x1000041c, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x1000041c, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 225 | 0x737290 | (register, 0x108, 1) = int_notequal((unique, 0x4a500, 2), (const, 0xffff, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0xffff, 2) | inferred |
| 226 | 0x737294 | if ((register, 0x108, 1)) goto (ram, 0x737340, 1) |  | (ram, 0x737340, 1), (register, 0x108, 1) | inferred |
| 227 | 0x737298 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x1000042c, 8) | exact |
| 228 | 0x737298 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 229 | 0x737298 | (unique, 0x1000042c, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x1000042c, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 230 | 0x73729c | (register, 0x108, 1) = int_notequal((unique, 0x4a500, 2), (const, 0xffff, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0xffff, 2) | inferred |
| 231 | 0x7372a0 | if ((register, 0x108, 1)) goto (ram, 0x737340, 1) |  | (ram, 0x737340, 1), (register, 0x108, 1) | inferred |
| 232 | 0x7372a4 | (register, 0x108, 1) = int_notequal((unique, 0x4a500, 2), (unique, 0x4a500, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (unique, 0x4a500, 2) | inferred |
| 233 | 0x7372a8 | if ((register, 0x108, 1)) goto (ram, 0x7372bc, 1) |  | (ram, 0x7372bc, 1), (register, 0x108, 1) | inferred |
| 234 | 0x7372ac | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 235 | 0x7372ac | (unique, 0x10000434, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x10000434, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 236 | 0x7372ac | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000434, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000434, 8), (const, 0x2, 8) | inferred |
| 237 | 0x7372b0 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 238 | 0x7372b0 | (unique, 0x1000044c, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0x1000044c, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 239 | 0x7372b0 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000044c, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000044c, 8), (const, 0x2, 8) | inferred |
| 240 | 0x7372b4 | (register, 0x108, 1) = int_notequal((unique, 0x4a500, 2), (unique, 0x4a500, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (unique, 0x4a500, 2) | inferred |
| 241 | 0x7372b8 | if ((register, 0x108, 1)) goto (ram, 0x737340, 1) |  | (ram, 0x737340, 1), (register, 0x108, 1) | inferred |
| 242 | 0x7372c0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 243 | 0x7372c0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 244 | 0x7372c4 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 245 | 0x7372c4 | (unique, 0x1000046c, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000046c, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 246 | 0x7372c4 | (unique, 0x1000047c, 8) = ptrsub((unique, 0x1000046c, 8), (const, 0x0, 8)) | (unique, 0x1000047c, 8) | (unique, 0x1000046c, 8), (const, 0x0, 8) | inferred |
| 247 | 0x7372c4 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000047c, 8), (const, 0x30, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000047c, 8), (const, 0x30, 8) | inferred |
| 248 | 0x7372cc | (VARIABLE, 0x0, 12) = (ram, 0x324520, 8)((unique, 0x100001e4, 8), (unique, 0x48f00, 4), (unique, 0x4a500, 2)) | (VARIABLE, 0x0, 12) | (ram, 0x324520, 8), (unique, 0x100001e4, 8), (unique, 0x48f00, 4), ... | inferred |
| 249 | 0x7372cc | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 250 | 0x7372cc | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 251 | 0x7372cc | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 252 | 0x7372cc | (unique, 0x100001e4, 8) = ptrsub((const, 0x0, 8), (const, 0xa869c0, 8)) | (unique, 0x100001e4, 8) | (const, 0x0, 8), (const, 0xa869c0, 8) | inferred |
| 253 | 0x7372e0 | (register, 0x5140, 4) = float_add((register, 0x5040, 4), (const, 0x3f800000, 4)) | (register, 0x5140, 4) | (register, 0x5040, 4), (const, 0x3f800000, 4) | inferred |
| 254 | 0x7372e4 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x38, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x38, 8) | inferred |
| 255 | 0x7372e8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 256 | 0x7372e8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 257 | 0x7372ec | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 258 | 0x7372ec | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 259 | 0x7372f4 | (ram, 0x32b7f0, 8)((unique, 0x10000843, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x10000843, 8) | inferred |
| 260 | 0x7372f4 | (unique, 0x10000843, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000843, 8) | (register, 0x4000, 8) | inferred |
| 261 | 0x7372f8 | *((unique, 0x1000084b, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x1000084b, 8), (unique, 0x48f00, 4) | exact |
| 262 | 0x7372f8 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 263 | 0x7372f8 | (unique, 0x10000702, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000702, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 264 | 0x7372f8 | (unique, 0x1000084b, 8) = cast((unique, 0x10000702, 8)) | (unique, 0x1000084b, 8) | (unique, 0x10000702, 8) | inferred |
| 265 | 0x7372fc | *((unique, 0x100004ac, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x100004ac, 8), (register, 0x5000, 4) | exact |
| 266 | 0x7372fc | *((unique, 0x1000086b, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x1000086b, 8), (register, 0x5020, 4) | exact |
| 267 | 0x7372fc | (unique, 0x1000064c, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x1000064c, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 268 | 0x7372fc | (unique, 0x10000853, 8) = ptrsub((unique, 0x1000064c, 8), (const, 0x0, 8)) | (unique, 0x10000853, 8) | (unique, 0x1000064c, 8), (const, 0x0, 8) | inferred |
| 269 | 0x7372fc | (unique, 0x10000664, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000664, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 270 | 0x7372fc | (unique, 0x282500, 8) = ptrsub((unique, 0x10000664, 8), (const, 0x8, 8)) | (unique, 0x282500, 8) | (unique, 0x10000664, 8), (const, 0x8, 8) | inferred |
| 271 | 0x7372fc | (unique, 0x1000070a, 8) = ptrsub((unique, 0x10000654, 8), (const, 0x0, 8)) | (unique, 0x1000070a, 8) | (unique, 0x10000654, 8), (const, 0x0, 8) | inferred |
| 272 | 0x7372fc | (unique, 0x10000863, 8) = (unique, 0x1000085b, 8) + (const, 0x4, 8) | (unique, 0x10000863, 8) | (unique, 0x1000085b, 8), (const, 0x4, 8) | exact |
| 273 | 0x7372fc | (unique, 0x10000654, 8) = cast((unique, 0x10000853, 8)) | (unique, 0x10000654, 8) | (unique, 0x10000853, 8) | inferred |
| 274 | 0x7372fc | (unique, 0x1000085b, 8) = cast((unique, 0x1000070a, 8)) | (unique, 0x1000085b, 8) | (unique, 0x1000070a, 8) | inferred |
| 275 | 0x7372fc | (unique, 0x100004ac, 8) = cast((unique, 0x10000863, 8)) | (unique, 0x100004ac, 8) | (unique, 0x10000863, 8) | inferred |
| 276 | 0x7372fc | (unique, 0x1000086b, 8) = cast((unique, 0x282500, 8)) | (unique, 0x1000086b, 8) | (unique, 0x282500, 8) | inferred |
| 277 | 0x737300 | *((unique, 0x100004c4, 8)) = (register, 0x5140, 4) |  | (const, 0x1b1, 4), (unique, 0x100004c4, 8), (register, 0x5140, 4) | exact |
| 278 | 0x737300 | (unique, 0x10000674, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000674, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 279 | 0x737300 | (unique, 0x1000067c, 8) = ptrsub((unique, 0x10000674, 8), (const, 0x8, 8)) | (unique, 0x1000067c, 8) | (unique, 0x10000674, 8), (const, 0x8, 8) | inferred |
| 280 | 0x737300 | (unique, 0x1000087b, 8) = (unique, 0x10000873, 8) + (const, 0x4, 8) | (unique, 0x1000087b, 8) | (unique, 0x10000873, 8), (const, 0x4, 8) | exact |
| 281 | 0x737300 | (unique, 0x10000873, 8) = cast((unique, 0x1000067c, 8)) | (unique, 0x10000873, 8) | (unique, 0x1000067c, 8) | inferred |
| 282 | 0x737300 | (unique, 0x100004c4, 8) = cast((unique, 0x1000087b, 8)) | (unique, 0x100004c4, 8) | (unique, 0x1000087b, 8) | inferred |
| 283 | 0x737304 | *((unique, 0x10000883, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000883, 8), (unique, 0x48f00, 4) | exact |
| 284 | 0x737304 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 285 | 0x737304 | (unique, 0x1000071a, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000071a, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 286 | 0x737304 | (unique, 0x10000883, 8) = cast((unique, 0x1000071a, 8)) | (unique, 0x10000883, 8) | (unique, 0x1000071a, 8) | inferred |
| 287 | 0x73730c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x100004dc, 8) | exact |
| 288 | 0x73730c | (unique, 0x10000694, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x10000694, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 289 | 0x73730c | (unique, 0x1000088b, 8) = ptrsub((unique, 0x10000694, 8), (const, 0x0, 8)) | (unique, 0x1000088b, 8) | (unique, 0x10000694, 8), (const, 0x0, 8) | inferred |
| 290 | 0x73730c | (unique, 0x10000722, 8) = ptrsub((unique, 0x1000069c, 8), (const, 0x0, 8)) | (unique, 0x10000722, 8) | (unique, 0x1000069c, 8), (const, 0x0, 8) | inferred |
| 291 | 0x73730c | (unique, 0x1000089b, 8) = (unique, 0x10000893, 8) + (const, 0x4, 8) | (unique, 0x1000089b, 8) | (unique, 0x10000893, 8), (const, 0x4, 8) | exact |
| 292 | 0x73730c | (unique, 0x1000069c, 8) = cast((unique, 0x1000088b, 8)) | (unique, 0x1000069c, 8) | (unique, 0x1000088b, 8) | inferred |
| 293 | 0x73730c | (unique, 0x10000893, 8) = cast((unique, 0x10000722, 8)) | (unique, 0x10000893, 8) | (unique, 0x10000722, 8) | inferred |
| 294 | 0x73730c | (unique, 0x100004dc, 8) = cast((unique, 0x1000089b, 8)) | (unique, 0x100004dc, 8) | (unique, 0x1000089b, 8) | inferred |
| 295 | 0x737314 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x100004ec, 8) | exact |
| 296 | 0x737314 | (unique, 0x100006ac, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x100006ac, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 297 | 0x737314 | (unique, 0x100008a3, 8) = ptrsub((unique, 0x100006ac, 8), (const, 0x0, 8)) | (unique, 0x100008a3, 8) | (unique, 0x100006ac, 8), (const, 0x0, 8) | inferred |
| 298 | 0x737314 | (unique, 0x10000732, 8) = ptrsub((unique, 0x100006b4, 8), (const, 0x0, 8)) | (unique, 0x10000732, 8) | (unique, 0x100006b4, 8), (const, 0x0, 8) | inferred |
| 299 | 0x737314 | (unique, 0x100008b3, 8) = (unique, 0x100008ab, 8) + (const, 0x5, 8) | (unique, 0x100008b3, 8) | (unique, 0x100008ab, 8), (const, 0x5, 8) | exact |
| 300 | 0x737314 | (unique, 0x100006b4, 8) = cast((unique, 0x100008a3, 8)) | (unique, 0x100006b4, 8) | (unique, 0x100008a3, 8) | inferred |
| 301 | 0x737314 | (unique, 0x100008ab, 8) = cast((unique, 0x10000732, 8)) | (unique, 0x100008ab, 8) | (unique, 0x10000732, 8) | inferred |
| 302 | 0x737314 | (unique, 0x100004ec, 8) = cast((unique, 0x100008b3, 8)) | (unique, 0x100004ec, 8) | (unique, 0x100008b3, 8) | inferred |
| 303 | 0x737318 | (unique, 0x24300, 1) = int_and((unique, 0x4a100, 1), (const, 0xc0, 1)) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0xc0, 1) | inferred |
| 304 | 0x737320 | *((unique, 0x100005c4, 8)) = (unique, 0x100008c3, 8) |  | (const, 0x1b1, 4), (unique, 0x100005c4, 8), (unique, 0x100008c3, 8) | exact |
| 305 | 0x737320 | (unique, 0x100001d4, 8) = ptrsub((const, 0x0, 8), (const, 0x938f80, 8)) | (unique, 0x100001d4, 8) | (const, 0x0, 8), (const, 0x938f80, 8) | inferred |
| 306 | 0x737320 | (unique, 0x100008bb, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100008bb, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 307 | 0x737320 | (unique, 0x100005c4, 8) = ptrsub((unique, 0x100004fc, 8), (const, 0x0, 8)) | (unique, 0x100005c4, 8) | (unique, 0x100004fc, 8), (const, 0x0, 8) | inferred |
| 308 | 0x737320 | (unique, 0x100004fc, 8) = cast((unique, 0x100008bb, 8)) | (unique, 0x100004fc, 8) | (unique, 0x100008bb, 8) | inferred |
| 309 | 0x737320 | (unique, 0x100008c3, 8) = cast((unique, 0x100001d4, 8)) | (unique, 0x100008c3, 8) | (unique, 0x100001d4, 8) | inferred |
| 310 | 0x737324 | (unique, 0x24300, 1) = int_and((unique, 0x4a100, 1), (const, 0xe0, 1)) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0xe0, 1) | inferred |
| 311 | 0x737328 | *((unique, 0x10000504, 8)) = (unique, 0x24300, 1) |  | (const, 0x1b1, 4), (unique, 0x10000504, 8), (unique, 0x24300, 1) | exact |
| 312 | 0x737328 | (unique, 0x100006c4, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x100006c4, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 313 | 0x737328 | (unique, 0x100008cb, 8) = ptrsub((unique, 0x100006c4, 8), (const, 0x0, 8)) | (unique, 0x100008cb, 8) | (unique, 0x100006c4, 8), (const, 0x0, 8) | inferred |
| 314 | 0x737328 | (unique, 0x10000742, 8) = ptrsub((unique, 0x100006cc, 8), (const, 0x0, 8)) | (unique, 0x10000742, 8) | (unique, 0x100006cc, 8), (const, 0x0, 8) | inferred |
| 315 | 0x737328 | (unique, 0x100008db, 8) = (unique, 0x100008d3, 8) + (const, 0x4, 8) | (unique, 0x100008db, 8) | (unique, 0x100008d3, 8), (const, 0x4, 8) | exact |
| 316 | 0x737328 | (unique, 0x100006cc, 8) = cast((unique, 0x100008cb, 8)) | (unique, 0x100006cc, 8) | (unique, 0x100008cb, 8) | inferred |
| 317 | 0x737328 | (unique, 0x100008d3, 8) = cast((unique, 0x10000742, 8)) | (unique, 0x100008d3, 8) | (unique, 0x10000742, 8) | inferred |
| 318 | 0x737328 | (unique, 0x10000504, 8) = cast((unique, 0x100008db, 8)) | (unique, 0x10000504, 8) | (unique, 0x100008db, 8) | inferred |
| 319 | 0x73732c | *((unique, 0x10000514, 8)) = (unique, 0x24300, 1) |  | (const, 0x1b1, 4), (unique, 0x10000514, 8), (unique, 0x24300, 1) | exact |
| 320 | 0x73732c | (unique, 0x100006dc, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x100006dc, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 321 | 0x73732c | (unique, 0x100008e3, 8) = ptrsub((unique, 0x100006dc, 8), (const, 0x0, 8)) | (unique, 0x100008e3, 8) | (unique, 0x100006dc, 8), (const, 0x0, 8) | inferred |
| 322 | 0x73732c | (unique, 0x10000752, 8) = ptrsub((unique, 0x100006e4, 8), (const, 0x0, 8)) | (unique, 0x10000752, 8) | (unique, 0x100006e4, 8), (const, 0x0, 8) | inferred |
| 323 | 0x73732c | (unique, 0x100008f3, 8) = (unique, 0x100008eb, 8) + (const, 0x5, 8) | (unique, 0x100008f3, 8) | (unique, 0x100008eb, 8), (const, 0x5, 8) | exact |
| 324 | 0x73732c | (unique, 0x100006e4, 8) = cast((unique, 0x100008e3, 8)) | (unique, 0x100006e4, 8) | (unique, 0x100008e3, 8) | inferred |
| 325 | 0x73732c | (unique, 0x100008eb, 8) = cast((unique, 0x10000752, 8)) | (unique, 0x100008eb, 8) | (unique, 0x10000752, 8) | inferred |
| 326 | 0x73732c | (unique, 0x10000514, 8) = cast((unique, 0x100008f3, 8)) | (unique, 0x10000514, 8) | (unique, 0x100008f3, 8) | inferred |
| 327 | 0x737338 | (unique, 0x74700, 1) = int_and((unique, 0x4a100, 1), (const, 0xf7, 1)) | (unique, 0x74700, 1) | (unique, 0x4a100, 1), (const, 0xf7, 1) | inferred |
| 328 | 0x73733c | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 329 | 0x73733c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 330 | 0x737344 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x30, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x30, 8) | inferred |
| 331 | 0x737368 | (ram, 0x328580, 8)((register, 0x4000, 8), (const, 0x0, 4), (const, 0x87, 4), (const, 0x40800000, 4), (const, 0x1a5, 4), (unique, 0x100001ac, 8), (const, 0x0, 1)) |  | (ram, 0x328580, 8), (register, 0x4000, 8), (const, 0x0, 4), (const,... | inferred |
| 332 | 0x737368 | (unique, 0x100001ac, 8) = copy((const, 0x843c84, 8)) | (unique, 0x100001ac, 8) | (const, 0x843c84, 8) | inferred |
| 333 | 0x737378 | *((unique, 0x100006f4, 8)) = (unique, 0x100008fb, 8) |  | (const, 0x1b1, 4), (unique, 0x100006f4, 8), (unique, 0x100008fb, 8) | exact |
| 334 | 0x737378 | (unique, 0x100001c4, 8) = ptrsub((const, 0x0, 8), (const, 0x92c180, 8)) | (unique, 0x100001c4, 8) | (const, 0x0, 8), (const, 0x92c180, 8) | inferred |
| 335 | 0x737378 | (unique, 0x1000052c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000052c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 336 | 0x737378 | (unique, 0x100005cc, 8) = ptrsub((unique, 0x1000052c, 8), (const, 0x0, 8)) | (unique, 0x100005cc, 8) | (unique, 0x1000052c, 8), (const, 0x0, 8) | inferred |
| 337 | 0x737378 | (unique, 0x10000614, 8) = ptrsub((unique, 0x100005cc, 8), (const, 0x0, 8)) | (unique, 0x10000614, 8) | (unique, 0x100005cc, 8), (const, 0x0, 8) | inferred |
| 338 | 0x737378 | (unique, 0x100006f4, 8) = ptrsub((unique, 0x10000614, 8), (const, 0x0, 8)) | (unique, 0x100006f4, 8) | (unique, 0x10000614, 8), (const, 0x0, 8) | inferred |
| 339 | 0x737378 | (unique, 0x100008fb, 8) = cast((unique, 0x100001c4, 8)) | (unique, 0x100008fb, 8) | (unique, 0x100001c4, 8) | inferred |
| 340 | 0x73737c | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 341 | 0x73737c | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 342 | 0x73737c | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 343 | 0x73737c | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 344 | 0x73737c | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 345 | 0x73737c | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 346 | 0x73737c | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 347 | 0x737398 | return (unique, 0x10000903, 8) |  | (const, 0x0, 8), (unique, 0x10000903, 8) | inferred |
| 348 | 0x737398 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 349 | 0x737398 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 350 | 0x737398 | return (unique, 0x10000813, 8) |  | (const, 0x0, 8), (unique, 0x10000813, 8) | inferred |
| 351 | 0x737398 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 352 | 0x737398 | return (unique, 0x1000083b, 8) |  | (const, 0x0, 8), (unique, 0x1000083b, 8) | inferred |
| 353 | 0x737398 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 354 | 0x737398 | (unique, 0x10000813, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000813, 8) | (register, 0x4000, 8) | inferred |
| 355 | 0x737398 | (unique, 0x1000083b, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000083b, 8) | (register, 0x4000, 8) | inferred |
| 356 | 0x737398 | (unique, 0x10000903, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000903, 8) | (register, 0x4000, 8) | inferred |
| 357 | 0x7373a0 | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (const, 0xffff, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (const, 0xffff, 4) | inferred |
| 358 | 0x7373a4 | if ((register, 0x108, 1)) goto (ram, 0x7373cc, 1) |  | (ram, 0x7373cc, 1), (register, 0x108, 1) | inferred |
| 359 | 0x7373a8 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x1000053c, 8) | exact |
| 360 | 0x7373a8 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 361 | 0x7373a8 | (unique, 0x1000053c, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x1000053c, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 362 | 0x7373ac | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (const, 0xffff, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0xffff, 2) | inferred |
| 363 | 0x7373b0 | if ((register, 0x108, 1)) goto (ram, 0x7373cc, 1) |  | (ram, 0x7373cc, 1), (register, 0x108, 1) | inferred |
| 364 | 0x7373b4 | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (unique, 0x4a500, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (unique, 0x4a500, 2) | inferred |
| 365 | 0x7373b8 | if ((register, 0x108, 1)) goto (ram, 0x7373f4, 1) |  | (ram, 0x7373f4, 1), (register, 0x108, 1) | inferred |
| 366 | 0x7373bc | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 367 | 0x7373bc | (unique, 0x10000544, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x10000544, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 368 | 0x7373bc | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000544, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000544, 8), (const, 0x2, 8) | inferred |
| 369 | 0x7373c0 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 370 | 0x7373c0 | (unique, 0x1000055c, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0x1000055c, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 371 | 0x7373c0 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000055c, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000055c, 8), (const, 0x2, 8) | inferred |
| 372 | 0x7373c4 | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (unique, 0x4a500, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (unique, 0x4a500, 2) | inferred |
| 373 | 0x7373c8 | if ((register, 0x108, 1)) goto (ram, 0x7373f4, 1) |  | (ram, 0x7373f4, 1), (register, 0x108, 1) | inferred |
| 374 | 0x7373cc | (register, 0x4010, 4) = copy((const, 0x1a5, 4)) | (register, 0x4010, 4) | (const, 0x1a5, 4) | inferred |
| 375 | 0x7373d0 | (register, 0x4010, 4) = phi((register, 0x4010, 4), (register, 0x4010, 4), (register, 0x4010, 4), (register, 0x4010, 4)) | (register, 0x4010, 4) | (register, 0x4010, 4), (register, 0x4010, 4), (register, 0x4010, 4)... | inferred |
| 376 | 0x7373f0 | (register, 0x4000, 8) = (ram, 0x736d70, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 4)) | (register, 0x4000, 8) | (ram, 0x736d70, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 377 | 0x7373f0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 378 | 0x7373f4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 379 | 0x7373f4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 380 | 0x7373f8 | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000195, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000195, 1), (const, 0x0, 1) | inferred |
| 381 | 0x7373f8 | if ((unique, 0x30c00, 1)) goto (ram, 0x737420, 1) |  | (ram, 0x737420, 1), (unique, 0x30c00, 1) | inferred |
| 382 | 0x7373f8 | (unique, 0x10000195, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x10000195, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 383 | 0x737400 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x40a8, 8) | exact |
| 384 | 0x737404 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x40b0, 8) | exact |
| 385 | 0x73740c | (register, 0x4000, 1) = (ram, 0x31c940, 8)((unique, 0x100001ec, 8), (unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x4000, 1) | (ram, 0x31c940, 8), (unique, 0x100001ec, 8), (unique, 0x48f00, 4), ... | inferred |
| 386 | 0x73740c | (unique, 0x100001ec, 8) = ptrsub((const, 0x0, 8), (const, 0xa869c0, 8)) | (unique, 0x100001ec, 8) | (const, 0x0, 8), (const, 0xa869c0, 8) | inferred |
| 387 | 0x737410 | if ((register, 0x4000, 1)) goto (ram, 0x73741c, 1) |  | (ram, 0x73741c, 1), (register, 0x4000, 1) | inferred |
| 388 | 0x737414 | (register, 0x4010, 4) = copy((const, 0xe1, 4)) | (register, 0x4010, 4) | (const, 0xe1, 4) | inferred |
| 389 | 0x737418 | branch((ram, 0x7373d0, 1)) |  | (ram, 0x7373d0, 1) | inferred |
| 390 | 0x73741c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 391 | 0x73741c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 392 | 0x737420 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000198, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000198, 1), (const, 0x0, 1) | inferred |
| 393 | 0x737420 | if ((unique, 0x30c00, 1)) goto (ram, 0x737444, 1) |  | (ram, 0x737444, 1), (unique, 0x30c00, 1) | inferred |
| 394 | 0x737420 | (unique, 0x4a100, 1) = phi((unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (unique, 0x4a100, 1) | (unique, 0x4a100, 1), (unique, 0x4a100, 1) | inferred |
| 395 | 0x737420 | (unique, 0x10000198, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x10000198, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 396 | 0x737428 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x40a8, 8) | exact |
| 397 | 0x73742c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x40b0, 8) | exact |
| 398 | 0x737434 | (register, 0x4000, 1) = (ram, 0x31fd40, 8)((unique, 0x100001f4, 8), (unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x4000, 1) | (ram, 0x31fd40, 8), (unique, 0x100001f4, 8), (unique, 0x48f00, 4), ... | inferred |
| 399 | 0x737434 | (unique, 0x100001f4, 8) = ptrsub((const, 0x0, 8), (const, 0xa869c0, 8)) | (unique, 0x100001f4, 8) | (const, 0x0, 8), (const, 0xa869c0, 8) | inferred |
| 400 | 0x737438 | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 401 | 0x737438 | if ((unique, 0x30c00, 1)) goto (ram, 0x737444, 1) |  | (ram, 0x737444, 1), (unique, 0x30c00, 1) | inferred |
| 402 | 0x73743c | (register, 0x4010, 4) = copy((const, 0xe3, 4)) | (register, 0x4010, 4) | (const, 0xe3, 4) | inferred |
| 403 | 0x737440 | branch((ram, 0x7373d0, 1)) |  | (ram, 0x7373d0, 1) | inferred |
| 404 | 0x737444 | (register, 0x4010, 4) = copy((const, 0x384, 4)) | (register, 0x4010, 4) | (const, 0x384, 4) | inferred |
| 405 | 0x737448 | branch((ram, 0x7373d0, 1)) |  | (ram, 0x7373d0, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined8 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 40 | **Edges:** 56

```mermaid
flowchart TD
    BB0["Block 0\n0x736fc4\n0x737000"]
    BB1["Block 1\n0x737064\n0x737068"]
    BB2["Block 2\n0x73706c\n0x737070"]
    BB3["Block 3\n0x737074\n0x737078"]
    BB4["Block 4\n0x73737c\n0x737398"]
    BB5["Block 5\n0x737004\n0x737008"]
    BB6["Block 6\n0x737218\n0x73721c"]
    BB7["Block 7\n0x737220\n0x737224"]
    BB8["Block 8\n0x73737c\n0x737398"]
    BB9["Block 9\n0x73707c\n0x737080"]
    BB10["Block 10\n0x737084\n0x7370d0"]
    BB11["Block 11\n0x7370d4\n0x7370dc"]
    BB12["Block 12\n0x73739c\n0x7373a4"]
    BB13["Block 13\n0x7373a8\n0x7373b0"]
    BB14["Block 14\n0x7373b4\n0x7373b8"]
    BB15["Block 15\n0x7373bc\n0x7373c8"]
    BB16["Block 16\n0x7373cc\n0x7373cc"]
    BB17["Block 17\n0x7373f4\n0x7373f8"]
    BB18["Block 18\n0x7373fc\n0x737410"]
    BB19["Block 19\n0x737414\n0x737418"]
    BB20["Block 20\n0x73741c\n0x73741c"]
    BB21["Block 21\n0x737420\n0x737420"]
    BB22["Block 22\n0x737424\n0x737438"]
    BB23["Block 23\n0x737444\n0x737448"]
    BB24["Block 24\n0x73743c\n0x737440"]
    BB25["Block 25\n0x7373d0\n0x7373f0"]
    BB26["Block 26\n0x7370e0\n0x737398"]
    BB27["Block 27\n0x737334\n0x73733c"]
    BB28["Block 28\n0x73700c\n0x737010"]
    BB29["Block 29\n0x737014\n0x737018"]
    BB30["Block 30\n0x73701c\n0x737020"]
    BB31["Block 31\n0x73722c\n0x737254"]
    BB32["Block 32\n0x737024\n0x737398"]
    BB33["Block 33\n0x73737c\n0x737398"]
    BB34["Block 34\n0x737258\n0x737294"]
    BB35["Block 35\n0x737298\n0x7372a0"]
    BB36["Block 36\n0x7372a4\n0x7372a8"]
    BB37["Block 37\n0x7372ac\n0x7372b8"]
    BB38["Block 38\n0x7372bc\n0x737398"]
    BB39["Block 39\n0x737340\n0x737398"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB38
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB38
    BB3 -->|"branch false"| BB9
    BB3 -->|"branch true"| BB33
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB28
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB31
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB33
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB27
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB26
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB16
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB16
    BB14 -->|"branch false"| BB17
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB25
    BB17 -->|"branch false"| BB21
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB25
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB23
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB25
    BB24 -->|"fallthrough"| BB25
    BB27 -->|"fallthrough"| BB39
    BB28 -->|"branch false"| BB34
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB33
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB32
    BB34 -->|"branch false"| BB39
    BB34 -->|"branch true"| BB35
    BB35 -->|"branch false"| BB39
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch false"| BB37
    BB36 -->|"branch true"| BB38
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x736fc4 | 0x737000 | 0 | 2 |
| 1 | 0x737064 | 0x737068 | 1 | 2 |
| 2 | 0x73706c | 0x737070 | 1 | 2 |
| 3 | 0x737074 | 0x737078 | 1 | 2 |
| 4 | 0x73737c | 0x737398 | 1 | 0 |
| 5 | 0x737004 | 0x737008 | 1 | 2 |
| 6 | 0x737218 | 0x73721c | 1 | 2 |
| 7 | 0x737220 | 0x737224 | 1 | 2 |
| 8 | 0x73737c | 0x737398 | 1 | 0 |
| 9 | 0x73707c | 0x737080 | 2 | 2 |
| 10 | 0x737084 | 0x7370d0 | 1 | 2 |
| 11 | 0x7370d4 | 0x7370dc | 1 | 2 |
| 12 | 0x73739c | 0x7373a4 | 2 | 2 |
| 13 | 0x7373a8 | 0x7373b0 | 1 | 2 |
| 14 | 0x7373b4 | 0x7373b8 | 1 | 2 |
| 15 | 0x7373bc | 0x7373c8 | 1 | 2 |
| 16 | 0x7373cc | 0x7373cc | 3 | 1 |
| 17 | 0x7373f4 | 0x7373f8 | 2 | 2 |
| 18 | 0x7373fc | 0x737410 | 1 | 2 |
| 19 | 0x737414 | 0x737418 | 1 | 1 |
| 20 | 0x73741c | 0x73741c | 1 | 1 |
| 21 | 0x737420 | 0x737420 | 2 | 2 |
| 22 | 0x737424 | 0x737438 | 1 | 2 |
| 23 | 0x737444 | 0x737448 | 2 | 1 |
| 24 | 0x73743c | 0x737440 | 1 | 1 |
| 25 | 0x7373d0 | 0x7373f0 | 4 | 0 |
| 26 | 0x7370e0 | 0x737398 | 1 | 0 |
| 27 | 0x737334 | 0x73733c | 1 | 1 |
| 28 | 0x73700c | 0x737010 | 1 | 2 |
| 29 | 0x737014 | 0x737018 | 1 | 2 |
| 30 | 0x73701c | 0x737020 | 1 | 2 |
| 31 | 0x73722c | 0x737254 | 2 | 0 |
| 32 | 0x737024 | 0x737398 | 1 | 0 |
| 33 | 0x73737c | 0x737398 | 1 | 0 |
| 34 | 0x737258 | 0x737294 | 1 | 2 |
| 35 | 0x737298 | 0x7372a0 | 1 | 2 |
| 36 | 0x7372a4 | 0x7372a8 | 1 | 2 |
| 37 | 0x7372ac | 0x7372b8 | 1 | 2 |
| 38 | 0x7372bc | 0x737398 | 4 | 0 |
| 39 | 0x737340 | 0x737398 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 39 | **Edges:** 61

```mermaid
flowchart TD
    BB0["Block 0\n0x736fc4\n0x737003"]
    BB1["Block 1\n0x737004\n0x73700b"]
    BB2["Block 2\n0x73700c\n0x737013"]
    BB3["Block 3\n0x737014\n0x73701b"]
    BB4["Block 4\n0x73701c\n0x737023"]
    BB5["Block 5\n0x737024\n0x737063"]
    BB6["Block 6\n0x737064\n0x73706b"]
    BB7["Block 7\n0x73706c\n0x737073"]
    BB8["Block 8\n0x737074\n0x73707b"]
    BB9["Block 9\n0x73707c\n0x737083"]
    BB10["Block 10\n0x737084\n0x7370d3"]
    BB11["Block 11\n0x7370d4\n0x7370df"]
    BB12["Block 12\n0x7370e0\n0x737217"]
    BB13["Block 13\n0x737218\n0x73721f"]
    BB14["Block 14\n0x737220\n0x737227"]
    BB15["Block 15\n0x737228\n0x73722b"]
    BB16["Block 16\n0x73722c\n0x737257"]
    BB17["Block 17\n0x737258\n0x737297"]
    BB18["Block 18\n0x737298\n0x7372a3"]
    BB19["Block 19\n0x7372a4\n0x7372ab"]
    BB20["Block 20\n0x7372ac\n0x7372bb"]
    BB21["Block 21\n0x7372bc\n0x737333"]
    BB22["Block 22\n0x737334\n0x73733f"]
    BB23["Block 23\n0x737340\n0x73737b"]
    BB24["Block 24\n0x73737c\n0x73739b"]
    BB25["Block 25\n0x73739c\n0x7373a7"]
    BB26["Block 26\n0x7373a8\n0x7373b3"]
    BB27["Block 27\n0x7373b4\n0x7373bb"]
    BB28["Block 28\n0x7373bc\n0x7373cb"]
    BB29["Block 29\n0x7373cc\n0x7373cf"]
    BB30["Block 30\n0x7373d0\n0x7373f3"]
    BB31["Block 31\n0x7373f4\n0x7373fb"]
    BB32["Block 32\n0x7373fc\n0x737413"]
    BB33["Block 33\n0x737414\n0x73741b"]
    BB34["Block 34\n0x73741c\n0x73741f"]
    BB35["Block 35\n0x737420\n0x737423"]
    BB36["Block 36\n0x737424\n0x73743b"]
    BB37["Block 37\n0x73743c\n0x737443"]
    BB38["Block 38\n0x737444\n0x73744b"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB13
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB17
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB24
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB16
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB24
    BB6 -->|"CONDITIONAL JUMP"| BB21
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB21
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB24
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB22
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB25
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB25
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB24
    BB13 -->|"CONDITIONAL JUMP"| BB16
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB9
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"UNCONDITIONAL JUMP"| BB24
    BB17 -->|"CONDITIONAL JUMP"| BB23
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB23
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB21
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB23
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"UNCONDITIONAL JUMP"| BB24
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"FALL THROUGH"| BB24
    BB25 -->|"CONDITIONAL JUMP"| BB29
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB29
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB31
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB31
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"FALL THROUGH"| BB30
    BB31 -->|"CONDITIONAL JUMP"| BB35
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB34
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"UNCONDITIONAL JUMP"| BB30
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB38
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB38
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"UNCONDITIONAL JUMP"| BB30
    BB38 -->|"UNCONDITIONAL JUMP"| BB30
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x736fc4 | 0x737003 | 16 |
| 1 | 0x737004 | 0x73700b | 2 |
| 2 | 0x73700c | 0x737013 | 2 |
| 3 | 0x737014 | 0x73701b | 2 |
| 4 | 0x73701c | 0x737023 | 2 |
| 5 | 0x737024 | 0x737063 | 16 |
| 6 | 0x737064 | 0x73706b | 2 |
| 7 | 0x73706c | 0x737073 | 2 |
| 8 | 0x737074 | 0x73707b | 2 |
| 9 | 0x73707c | 0x737083 | 2 |
| 10 | 0x737084 | 0x7370d3 | 20 |
| 11 | 0x7370d4 | 0x7370df | 3 |
| 12 | 0x7370e0 | 0x737217 | 78 |
| 13 | 0x737218 | 0x73721f | 2 |
| 14 | 0x737220 | 0x737227 | 2 |
| 15 | 0x737228 | 0x73722b | 1 |
| 16 | 0x73722c | 0x737257 | 11 |
| 17 | 0x737258 | 0x737297 | 16 |
| 18 | 0x737298 | 0x7372a3 | 3 |
| 19 | 0x7372a4 | 0x7372ab | 2 |
| 20 | 0x7372ac | 0x7372bb | 4 |
| 21 | 0x7372bc | 0x737333 | 30 |
| 22 | 0x737334 | 0x73733f | 3 |
| 23 | 0x737340 | 0x73737b | 15 |
| 24 | 0x73737c | 0x73739b | 8 |
| 25 | 0x73739c | 0x7373a7 | 3 |
| 26 | 0x7373a8 | 0x7373b3 | 3 |
| 27 | 0x7373b4 | 0x7373bb | 2 |
| 28 | 0x7373bc | 0x7373cb | 4 |
| 29 | 0x7373cc | 0x7373cf | 1 |
| 30 | 0x7373d0 | 0x7373f3 | 9 |
| 31 | 0x7373f4 | 0x7373fb | 2 |
| 32 | 0x7373fc | 0x737413 | 6 |
| 33 | 0x737414 | 0x73741b | 2 |
| 34 | 0x73741c | 0x73741f | 1 |
| 35 | 0x737420 | 0x737423 | 1 |
| 36 | 0x737424 | 0x73743b | 6 |
| 37 | 0x73743c | 0x737443 | 2 |
| 38 | 0x737444 | 0x73744b | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 0 | 5 |
| 5 | 6 |
| 6 | 7 |
| 0 | 9 |
| 9 | 10 |
| 10 | 11 |
| 10 | 12 |
| 12 | 13 |
| 13 | 14 |
| 14 | 15 |
| 12 | 16 |
| 14 | 17 |
| 17 | 18 |
| 18 | 19 |
| 18 | 20 |
| 17 | 21 |
| 21 | 22 |
| 21 | 23 |
| 22 | 24 |
| 12 | 25 |
| 11 | 26 |
| 9 | 27 |
| 5 | 28 |
| 28 | 29 |
| 29 | 30 |
| 5 | 31 |
| 30 | 32 |
| 0 | 33 |
| 28 | 34 |
| 34 | 35 |
| 35 | 36 |
| 36 | 37 |
| 0 | 38 |
| 0 | 39 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CTaskComplexWander * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32d090, 8) |
| global_write | addr: (unique, 0x10000823, 8) |
| global_write | addr: (unique, 0x1000082b, 8) |
| global_write | addr: (unique, 0x100005d4, 8) |
| global_write | addr: (unique, 0x100005dc, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32ed90, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x322130, 8) |
| call_arg | callee: (ram, 0x319f60, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32ee80, 8) |
| call_arg | callee: (ram, 0x319f60, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x328580, 8) |
| global_write | addr: (unique, 0x1000062c, 8) |
| call_arg | callee: (ram, 0x319f60, 8) |
| call_arg | callee: (ram, 0x324520, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| global_write | addr: (unique, 0x10000793, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x100007ab, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100007c3, 8) |
| global_write | addr: (unique, 0x100003bc, 8) |

## Call Graph

```mermaid
flowchart LR
    CreateNextSubTask["CreateNextSubTask"]
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> CreateNextSubTask
    None_callee[""]
    CreateNextSubTask --->|"indirect"| None_callee
    operator_new_callee["operator_new"]
    CreateNextSubTask -->|"call"| operator_new_callee
    CTaskSimpleCarDrive_callee["CTaskSimpleCarDrive"]
    CreateNextSubTask -->|"call"| CTaskSimpleCarDrive_callee
    None_callee[""]
    CreateNextSubTask --->|"indirect"| None_callee
    None_callee[""]
    CreateNextSubTask --->|"indirect"| None_callee
    operator_new_callee["operator_new"]
    CreateNextSubTask -->|"call"| operator_new_callee
    CTaskComplexSequence_callee["CTaskComplexSequence"]
    CreateNextSubTask -->|"call"| CTaskComplexSequence_callee
    operator_new_callee["operator_new"]
    CreateNextSubTask -->|"call"| operator_new_callee
    CTaskSimpleStandStill_callee["CTaskSimpleStandStill"]
    CreateNextSubTask -->|"call"| CTaskSimpleStandStill_callee
    AddTask_callee["AddTask"]
    CreateNextSubTask -->|"call"| AddTask_callee
    operator_new_callee["operator_new"]
    CreateNextSubTask -->|"call"| operator_new_callee
    CTaskSimpleRunAnim_callee["CTaskSimpleRunAnim"]
    CreateNextSubTask -->|"call"| CTaskSimpleRunAnim_callee
    AddTask_callee["AddTask"]
    CreateNextSubTask -->|"call"| AddTask_callee
    operator_new_callee["operator_new"]
    CreateNextSubTask -->|"call"| operator_new_callee
    CTaskSimpleRunAnim_callee["CTaskSimpleRunAnim"]
    CreateNextSubTask -->|"call"| CTaskSimpleRunAnim_callee
    AddTask_callee["AddTask"]
    CreateNextSubTask -->|"call"| AddTask_callee
    TakeWidthIntoAccountForWandering_callee["TakeWidthIntoAccountForWandering"]
    CreateNextSubTask -->|"call"| TakeWidthIntoAccountForWandering_callee
    operator_new_callee["operator_new"]
    CreateNextSubTask -->|"call"| operator_new_callee
    CTaskSimple_callee["CTaskSimple"]
    CreateNextSubTask -->|"call"| CTaskSimple_callee
    AddTask_callee["AddTask"]
    CreateNextSubTask -->|"call"| AddTask_callee
    None_callee[""]
    CreateNextSubTask --->|"indirect"| None_callee
    None_callee[""]
    CreateNextSubTask --->|"indirect"| None_callee
    TakeWidthIntoAccountForWandering_callee["TakeWidthIntoAccountForWandering"]
    CreateNextSubTask -->|"call"| TakeWidthIntoAccountForWandering_callee
    operator_new_callee["operator_new"]
    CreateNextSubTask -->|"call"| operator_new_callee
    CTaskSimple_callee["CTaskSimple"]
    CreateNextSubTask -->|"call"| CTaskSimple_callee
    operator_new_callee["operator_new"]
    CreateNextSubTask -->|"call"| operator_new_callee
    CTaskSimpleRunAnim_callee["CTaskSimpleRunAnim"]
    CreateNextSubTask -->|"call"| CTaskSimpleRunAnim_callee
    CreateSubTask_callee["CreateSubTask"]
    CreateNextSubTask -->|"call"| CreateSubTask_callee
    TestForPedTrafficLight_callee["TestForPedTrafficLight"]
    CreateNextSubTask -->|"call"| TestForPedTrafficLight_callee
    TestCrossesRoad_callee["TestCrossesRoad"]
    CreateNextSubTask -->|"call"| TestCrossesRoad_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateNextSubTask` | `CTaskComplexWanderCop` | `0x73a384` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x736ff4` | Yes | No |  |
| `operator_new` | `CTask` | `0x32c460` | `0x737028` | No | Yes | operator_new |
| `CTaskSimpleCarDrive` | `CTaskSimpleCarDrive` | `0x32d090` | `0x73703c` | No | Yes | CTaskSimpleCarDrive |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x737094` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x7370c4` | Yes | No |  |
| `operator_new` | `CTask` | `0x32c460` | `0x7370e4` | No | Yes | operator_new |
| `CTaskComplexSequence` | `CTaskComplexSequence` | `0x32ed90` | `0x7370ec` | No | Yes | CTaskComplexSequence |
| `operator_new` | `CTask` | `0x32c460` | `0x7370f4` | No | Yes | operator_new |
| `CTaskSimpleStandStill` | `CTaskSimpleStandStill` | `0x322130` | `0x73710c` | No | Yes | CTaskSimpleStandStill |
| `AddTask` | `CTaskComplexSequence` | `0x319f60` | `0x737118` | No | Yes | AddTask |
| `operator_new` | `CTask` | `0x32c460` | `0x737120` | No | Yes | operator_new |
| `CTaskSimpleRunAnim` | `CTaskSimpleRunAnim` | `0x32ee80` | `0x73713c` | No | Yes | CTaskSimpleRunAnim |
| `AddTask` | `CTaskComplexSequence` | `0x319f60` | `0x737148` | No | Yes | AddTask |
| `operator_new` | `CTask` | `0x32c460` | `0x737150` | No | Yes | operator_new |
| `CTaskSimpleRunAnim` | `CTaskSimpleRunAnim` | `0x328580` | `0x737174` | No | Yes | CTaskSimpleRunAnim |
| `AddTask` | `CTaskComplexSequence` | `0x319f60` | `0x737190` | No | Yes | AddTask |
| `TakeWidthIntoAccountForWandering` | `CPathFind` | `0x324520` | `0x7371a4` | No | Yes | TakeWidthIntoAccountForWandering |
| `operator_new` | `CTask` | `0x32c460` | `0x7371bc` | No | Yes | operator_new |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x7371cc` | No | Yes | CTaskSimple |
| `AddTask` | `CTaskComplexSequence` | `0x319f60` | `0x737210` | No | Yes | AddTask |
| `(register, 0x4010, 8)` | `—` | `(register, 0x4010, 8)` | `0x737254` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x737284` | Yes | No |  |
| `TakeWidthIntoAccountForWandering` | `CPathFind` | `0x324520` | `0x7372cc` | No | Yes | TakeWidthIntoAccountForWandering |
| `operator_new` | `CTask` | `0x32c460` | `0x7372e4` | No | Yes | operator_new |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x7372f4` | No | Yes | CTaskSimple |
| `operator_new` | `CTask` | `0x32c460` | `0x737344` | No | Yes | operator_new |
| `CTaskSimpleRunAnim` | `CTaskSimpleRunAnim` | `0x328580` | `0x737368` | No | Yes | CTaskSimpleRunAnim |
| `CreateSubTask` | `CTaskComplexWander` | `0x736d70` | `0x7373f0` | No | No |  |
| `TestForPedTrafficLight` | `CPathFind` | `0x31c940` | `0x73740c` | No | Yes | TestForPedTrafficLight |
| `TestCrossesRoad` | `CPathFind` | `0x31fd40` | `0x737434` | No | Yes | TestCrossesRoad |

## Reference Graph

**Incoming:** 12 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x882aa8` | — | — | INDIRECTION | No | Yes |
| `0x8fa7c8` | — | — | DATA | No | Yes |
| `0x73a4b8` | CTaskComplexWanderCop::CreateNextSubTask | CTaskComplexWanderCop | UNCONDITIONAL_CALL | Yes | Yes |
| `0x9383d0` | — | — | DATA | No | Yes |
| `0x938468` | — | — | DATA | No | Yes |
| `0x939c70` | — | — | DATA | No | Yes |
| `0x939370` | — | — | DATA | No | Yes |
| `0x9394f8` | — | — | DATA | No | Yes |
| `0x939940` | — | — | DATA | No | Yes |
| `0x939a70` | — | — | DATA | No | Yes |
| `0x939df8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | CTaskComplexWander::CreateNextSubTask | CTaskComplexWander | WRITE | Yes | Yes |

## Class Context: `CTaskComplexWander`

```mermaid
classDiagram
    class CTaskComplexWander {
        CTaskComplex super_CTaskComplex
        int m_iMoveState
        UINT8 m_iDir
        float m_targetRadius
        CNodeAddress m_LastNode
        ControlSubTask()
        GetWanderTaskByPedType()
        ~CTaskComplexWander()
        ContinueFrom()
        SetDir()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x939310`
