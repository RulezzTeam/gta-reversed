# Function: `GetPartnerSequence`

> **Qualified Name:** `CTaskComplexPartnerGreet::GetPartnerSequence`

| Property | Value |
| -------- | ----- |
| **Address** | `0x750120` |
| **Signature** | `CTask * GetPartnerSequence(CTaskComplexPartnerGreet * this)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexPartnerGreet` |
| **Class** | `CTaskComplexPartnerGreet` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 284 |
| **Body Range** | `0x750120` .. `0x75058f` |

## Function Metadata

**Comment:**

TaskPartner.cpp:845
DWARF DIE: 1019952
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * GetPartnerSequence(CTaskComplexPartnerGreet * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x750120
 * Qualified namespace: CTaskComplexPartnerGreet
 * Class / struct (namespace): CTaskComplexPartnerGreet
 * Signature: CTask * GetPartnerSequence(CTaskComplexPartnerGreet * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplexSequence @ 0x32ed90 | CTaskComplexSequence
 * CALLEE: CTaskComplexTurnToFaceEntityOrCoord @ 0x32c940 | CTaskComplexTurnToFaceEntityOrCoord
 * CALLEE: AddTask @ 0x319f60 | CTaskComplexSequence
 * CALLEE: CTaskSimpleRunAnim @ 0x32ee80 | CTaskSimpleRunAnim
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: CTaskSimpleDoHandSignal @ 0x3296d0 | CTaskSimpleDoHandSignal
 * CALLEE: CTaskSimpleStandStill @ 0x322130 | CTaskSimpleStandStill
 * CALLEE: CTaskSimpleRunTimedAnim @ 0x32d110 | CTaskSimpleRunTimedAnim
 * TYPE: CTaskComplexPartnerGreet * | CTaskComplexPartnerGreet
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: CTaskComplexSequence * | CTaskComplexSequence
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: CTaskSimpleDoHandSignal * | CTaskSimpleDoHandSignal
 * TYPE: CTaskSimpleStandStill * | CTaskSimpleStandStill
 * TYPE: CTaskComplexTurnToFaceEntityOrCoord * | CTaskComplexTurnToFaceEntityOrCoord
 * TYPE: CTaskSimpleRunAnim * | CTaskSimpleRunAnim
 * TYPE: CTaskSimpleRunTimedAnim * | CTaskSimpleRunTimedAnim
 * TYPE: AnimationId | AnimationId
 */

/* WARNING: Enum "anon_enum_32": Some values do not have unique names */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WARNING: Struct "CTaskSimpleRunTimedAnim": ignoring overlapping field "m_animGroup" */
/* WARNING: Struct "CTaskSimpleRunAnim": ignoring overlapping field "m_animGroup" */
/* TaskPartner.cpp:845
   DWARF DIE: 1019952
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * GetPartnerSequence(CTaskComplexPartnerGreet * this) */

CTask * __thiscall CTaskComplexPartnerGreet::GetPartnerSequence(CTaskComplexPartnerGreet *this)

{
  int iDuration;
  int iDuration_00;
  int iDuration_01;
  int iDuration_02;
  bool8 bVar1;
  uint uVar2;
  CTaskComplexSequence *this_00;
  CTaskComplexTurnToFaceEntityOrCoord *this_01;
  CTaskSimpleRunAnim *this_02;
  CTaskSimpleDoHandSignal *pCVar3;
  CTaskSimpleStandStill *pCVar4;
  CTaskSimpleRunTimedAnim *pCVar5;
  AnimationId animID;
  
                    /* Unresolved local var: CTaskComplexSequence * pTaskSeq@[???]
                       Unresolved local var: int32 time1@[???]
                       Unresolved local var: int32 time2@[???]
                       Unresolved local var: int32 time3@[???]
                       Unresolved local var: int32 time4@[???]
                       Unresolved local var: bool8 doTwo@[???] */
  this_00 = CTask::operator_new(0x70);
  CTaskComplexSequence::CTaskComplexSequence(this_00);
  this_01 = CTask::operator_new(0x38);
  CTaskComplexTurnToFaceEntityOrCoord::CTaskComplexTurnToFaceEntityOrCoord
            (this_01,(CEntity *)(this->super_CTaskComplexPartner).m_pPartner,0.5,0.001);
  CTaskComplexSequence::AddTask(this_00,(CTask *)this_01);
  switch(this->m_subType) {
  case 0:
    this_02 = CTask::operator_new(0x30);
    animID = ANIM_GANG_GREET_A;
    break;
  case 1:
    this_02 = CTask::operator_new(0x30);
    animID = ANIM_GANG_GREET_B;
    break;
  case 2:
    bVar1 = (this->super_CTaskComplexPartner).m_isLeader;
    this_02 = CTask::operator_new(0x30);
    if (bVar1 == '\0') {
      animID = ANIM_GANG_GREET_CB;
    }
    else {
      animID = ANIM_GANG_GREET_CA;
    }
    break;
  case 3:
    this_02 = CTask::operator_new(0x30);
    animID = ANIM_GANG_GREET_D;
    break;
  case 4:
    this_02 = CTask::operator_new(0x30);
    animID = ANIM_GANG_GREET_E;
    break;
  case 5:
    this_02 = CTask::operator_new(0x30);
    animID = ANIM_GANG_GREET_F;
    break;
  default:
    goto switchD_007501a0_default;
  }
  CTaskSimpleRunAnim::CTaskSimpleRunAnim(this_02,ANIM_GANG_PED,animID,4.0,false);
  CTaskComplexSequence::AddTask(this_00,(CTask *)this_02);
switchD_007501a0_default:
                    /* Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
  uVar2 = rand();
  iDuration = (int)((float)(uVar2 & 0xffff) * 1.5258789e-05 * 4000.0) + 3000;
                    /* Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
  uVar2 = rand();
  iDuration_00 = (int)((float)(uVar2 & 0xffff) * 1.5258789e-05 * 4000.0) + 3000;
                    /* Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
  uVar2 = rand();
  iDuration_01 = (int)((float)(uVar2 & 0xffff) * 1.5258789e-05 * 4000.0) + 3000;
                    /* Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
  uVar2 = rand();
  iDuration_02 = (int)((float)(uVar2 & 0xffff) * 1.5258789e-05 * 4000.0) + 3000;
                    /* Begin: inline bool GetRandomTrueFalse(void)
                       Begin: inline int32 GetRandomNumber(void) */
  uVar2 = rand();
  if ((this->super_CTaskComplexPartner).m_isLeader == '\0') {
    pCVar4 = CTask::operator_new(0x28);
    CTaskSimpleStandStill::CTaskSimpleStandStill(pCVar4,1000,false,false,8.0);
    CTaskComplexSequence::AddTask(this_00,(CTask *)pCVar4);
    pCVar3 = CTask::operator_new(0x18);
    CTaskSimpleDoHandSignal::CTaskSimpleDoHandSignal(pCVar3);
    CTaskComplexSequence::AddTask(this_00,(CTask *)pCVar3);
    pCVar5 = CTask::operator_new(0x40);
                    /* Begin: inline void CTaskSimpleChat(CTaskSimpleChat * this, int iDuration) */
    CTaskSimpleRunTimedAnim::CTaskSimpleRunTimedAnim
              (pCVar5,ANIM_STD_PED,ANIM_STD_CHAT,4.0,-4.0,iDuration,0x1a0,"Chat",false);
    (pCVar5->super_CTaskSimpleAnim).super_CTaskSimple.super_CTask._vptr_CTask =
         (_func_int **)&PTR__CTaskSimpleAnim_00931770;
    CTaskComplexSequence::AddTask(this_00,(CTask *)pCVar5);
    pCVar4 = CTask::operator_new(0x28);
    CTaskSimpleStandStill::CTaskSimpleStandStill(pCVar4,iDuration_00,false,false,8.0);
    CTaskComplexSequence::AddTask(this_00,(CTask *)pCVar4);
    if ((uVar2 & 1) == 0) {
      return (CTask *)this_00;
    }
    pCVar4 = CTask::operator_new(0x28);
    CTaskSimpleStandStill::CTaskSimpleStandStill(pCVar4,iDuration_01,false,false,8.0);
    CTaskComplexSequence::AddTask(this_00,(CTask *)pCVar4);
    pCVar5 = CTask::operator_new(0x40);
                    /* Begin: inline void CTaskSimpleChat(CTaskSimpleChat * this, int iDuration) */
    CTaskSimpleRunTimedAnim::CTaskSimpleRunTimedAnim
              (pCVar5,ANIM_STD_PED,ANIM_STD_CHAT,4.0,-4.0,iDuration_02,0x1a0,"Chat",false);
    (pCVar5->super_CTaskSimpleAnim).super_CTaskSimple.super_CTask._vptr_CTask =
         (_func_int **)&PTR__CTaskSimpleAnim_00931770;
  }
  else {
    pCVar3 = CTask::operator_new(0x18);
    CTaskSimpleDoHandSignal::CTaskSimpleDoHandSignal(pCVar3);
    CTaskComplexSequence::AddTask(this_00,(CTask *)pCVar3);
    pCVar4 = CTask::operator_new(0x28);
    CTaskSimpleStandStill::CTaskSimpleStandStill(pCVar4,1000,false,false,8.0);
    CTaskComplexSequence::AddTask(this_00,(CTask *)pCVar4);
    pCVar4 = CTask::operator_new(0x28);
    CTaskSimpleStandStill::CTaskSimpleStandStill(pCVar4,iDuration,false,false,8.0);
    CTaskComplexSequence::AddTask(this_00,(CTask *)pCVar4);
    pCVar5 = CTask::operator_new(0x40);
                    /* Begin: inline void CTaskSimpleChat(CTaskSimpleChat * this, int iDuration) */
    CTaskSimpleRunTimedAnim::CTaskSimpleRunTimedAnim
              (pCVar5,ANIM_STD_PED,ANIM_STD_CHAT,4.0,-4.0,iDuration_00,0x1a0,"Chat",false);
    (pCVar5->super_CTaskSimpleAnim).super_CTaskSimple.super_CTask._vptr_CTask =
         (_func_int **)&PTR__CTaskSimpleAnim_00931770;
    CTaskComplexSequence::AddTask(this_00,(CTask *)pCVar5);
    if ((uVar2 & 1) == 0) {
      return (CTask *)this_00;
    }
    pCVar4 = CTask::operator_new(0x28);
    CTaskSimpleStandStill::CTaskSimpleStandStill(pCVar4,iDuration_01,false,false,8.0);
    CTaskComplexSequence::AddTask(this_00,(CTask *)pCVar4);
    pCVar5 = CTask::operator_new(0x40);
                    /* Begin: inline void CTaskSimpleChat(CTaskSimpleChat * this, int iDuration) */
    CTaskSimpleRunTimedAnim::CTaskSimpleRunTimedAnim
              (pCVar5,ANIM_STD_PED,ANIM_STD_CHAT,4.0,-4.0,iDuration_02,0x1a0,"Chat",false);
    (pCVar5->super_CTaskSimpleAnim).super_CTaskSimple.super_CTask._vptr_CTask =
         (_func_int **)&PTR__CTaskSimpleAnim_00931770;
  }
  CTaskComplexSequence::AddTask(this_00,(CTask *)pCVar5);
  return (CTask *)this_00;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x750144` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x70, 8)` | Direct function call |
| 1 | `0x75014c` | **CALL** | `` | `(ram, 0x32ed90, 8), (register, 0x4000, 8)` | Direct function call |
| 2 | `0x750154` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x38, 8)` | Direct function call |
| 3 | `0x75015c` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4 | `0x75015c` | **PTRSUB** | `(unique, 0x1000023a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x75015c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000023a, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x750174` | **CALL** | `` | `(ram, 0x32c940, 8), (register, 0x4000, 8), (unique, 0x1000030a, 8), (...` | Direct function call |
| 7 | `0x750174` | **CAST** | `(unique, 0x1000030a, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 8 | `0x750180` | **CALL** | `` | `(ram, 0x319f60, 8), (register, 0x4000, 8), (unique, 0x10000312, 8)` | Direct function call |
| 9 | `0x750180` | **CAST** | `(unique, 0x10000312, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 10 | `0x750184` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 11 | `0x750184` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x7501a0` | **BRANCHIND** | `` | `(unique, 0x48f00, 4)` | Indirect (computed) branch; target from register/memory |
| 13 | `0x7501a8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x30, 8)` | Direct function call |
| 14 | `0x7501b8` | **COPY** | `(register, 0x4010, 4)` | `(const, 0x121, 4)` | Direct copy/assignment of a value |
| 15 | `0x7501bc` | **BRANCH** | `` | `(ram, 0x750258, 1)` | Unconditional jump to target address |
| 16 | `0x7501c4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x30, 8)` | Direct function call |
| 17 | `0x7501d4` | **COPY** | `(register, 0x4010, 4)` | `(const, 0x122, 4)` | Direct copy/assignment of a value |
| 18 | `0x7501d8` | **BRANCH** | `` | `(ram, 0x750258, 1)` | Unconditional jump to target address |
| 19 | `0x7501dc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 20 | `0x7501dc` | **PTRSUB** | `(unique, 0x10000252, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x7501dc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000252, 8), (const, 0x6c, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x7501e4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x30, 8)` | Direct function call |
| 23 | `0x7501f4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 24 | `0x7501f4` | **CBRANCH** | `` | `(ram, 0x750254, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 25 | `0x7501f8` | **COPY** | `(register, 0x4010, 4)` | `(const, 0x123, 4)` | Direct copy/assignment of a value |
| 26 | `0x7501fc` | **BRANCH** | `` | `(ram, 0x750258, 1)` | Unconditional jump to target address |
| 27 | `0x750204` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x30, 8)` | Direct function call |
| 28 | `0x750214` | **COPY** | `(register, 0x4010, 4)` | `(const, 0x125, 4)` | Direct copy/assignment of a value |
| 29 | `0x750218` | **BRANCH** | `` | `(ram, 0x750258, 1)` | Unconditional jump to target address |
| 30 | `0x750220` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x30, 8)` | Direct function call |
| 31 | `0x750230` | **COPY** | `(register, 0x4010, 4)` | `(const, 0x126, 4)` | Direct copy/assignment of a value |
| 32 | `0x750234` | **BRANCH** | `` | `(ram, 0x750258, 1)` | Unconditional jump to target address |
| 33 | `0x75023c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x30, 8)` | Direct function call |
| 34 | `0x75024c` | **COPY** | `(register, 0x4010, 4)` | `(const, 0x127, 4)` | Direct copy/assignment of a value |
| 35 | `0x750250` | **BRANCH** | `` | `(ram, 0x750258, 1)` | Unconditional jump to target address |
| 36 | `0x750254` | **COPY** | `(register, 0x4010, 4)` | `(const, 0x124, 4)` | Direct copy/assignment of a value |
| 37 | `0x750258` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x750258` | **MULTIEQUAL** | `(register, 0x4010, 4)` | `(register, 0x4010, 4), (register, 0x4010, 4), (register, 0x4010, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x750260` | **CALL** | `` | `(ram, 0x32ee80, 8), (register, 0x40a0, 8), (const, 0x34, 4), (registe...` | Direct function call |
| 40 | `0x75026c` | **CALL** | `` | `(ram, 0x319f60, 8), (register, 0x4000, 8), (unique, 0x1000031a, 8)` | Direct function call |
| 41 | `0x75026c` | **CAST** | `(unique, 0x1000031a, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 42 | `0x750270` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 43 | `0x750284` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 44 | `0x750288` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 45 | `0x75028c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 46 | `0x750290` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x457a0000, 4)` | Floating-point multiplication |
| 47 | `0x750294` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 48 | `0x750298` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0xbb8, 4)` | Integer addition |
| 49 | `0x75029c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 50 | `0x7502a0` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 51 | `0x7502a4` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 52 | `0x7502a8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 53 | `0x7502ac` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x457a0000, 4)` | Floating-point multiplication |
| 54 | `0x7502b0` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 55 | `0x7502b4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0xbb8, 4)` | Integer addition |
| 56 | `0x7502b8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 57 | `0x7502bc` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 58 | `0x7502c0` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 59 | `0x7502c4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 60 | `0x7502c8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x457a0000, 4)` | Floating-point multiplication |
| 61 | `0x7502cc` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 62 | `0x7502d0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0xbb8, 4)` | Integer addition |
| 63 | `0x7502d4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 64 | `0x7502d8` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 65 | `0x7502dc` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 66 | `0x7502e0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 67 | `0x7502e4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x457a0000, 4)` | Floating-point multiplication |
| 68 | `0x7502e8` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 69 | `0x7502ec` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0xbb8, 4)` | Integer addition |
| 70 | `0x7502f0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 71 | `0x7502f4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 72 | `0x7502f4` | **PTRSUB** | `(unique, 0x10000262, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x7502f4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000262, 8), (const, 0x6c, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x7502fc` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 75 | `0x7502fc` | **CBRANCH** | `` | `(ram, 0x750434, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 76 | `0x750304` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x18, 8)` | Direct function call |
| 77 | `0x75030c` | **CALL** | `` | `(ram, 0x3296d0, 8), (register, 0x4000, 8)` | Direct function call |
| 78 | `0x750318` | **CALL** | `` | `(ram, 0x319f60, 8), (register, 0x4000, 8), (unique, 0x10000362, 8)` | Direct function call |
| 79 | `0x750318` | **CAST** | `(unique, 0x10000362, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 80 | `0x750320` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x28, 8)` | Direct function call |
| 81 | `0x75033c` | **CALL** | `` | `(ram, 0x322130, 8), (register, 0x4000, 8), (const, 0x3e8, 4), (const,...` | Direct function call |
| 82 | `0x750348` | **CALL** | `` | `(ram, 0x319f60, 8), (register, 0x4000, 8), (unique, 0x1000036a, 8)` | Direct function call |
| 83 | `0x750348` | **CAST** | `(unique, 0x1000036a, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 84 | `0x750350` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x28, 8)` | Direct function call |
| 85 | `0x750368` | **CALL** | `` | `(ram, 0x322130, 8), (register, 0x4000, 8), (unique, 0x22f00, 4), (con...` | Direct function call |
| 86 | `0x750374` | **CALL** | `` | `(ram, 0x319f60, 8), (register, 0x4000, 8), (unique, 0x10000372, 8)` | Direct function call |
| 87 | `0x750374` | **CAST** | `(unique, 0x10000372, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 88 | `0x75037c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x40, 8)` | Direct function call |
| 89 | `0x7503a8` | **CALL** | `` | `(ram, 0x32d110, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0...` | Direct function call |
| 90 | `0x7503a8` | **COPY** | `(unique, 0x100001fa, 8)` | `(const, 0x85f17e, 8)` | Direct copy/assignment of a value |
| 91 | `0x7503c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002ea, 8), (unique, 0x1000037a, 8)` | Store value to memory address |
| 92 | `0x7503c0` | **PTRSUB** | `(unique, 0x1000021a, 8)` | `(const, 0x0, 8), (const, 0x931770, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x7503c0` | **PTRSUB** | `(unique, 0x10000272, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x7503c0` | **PTRSUB** | `(unique, 0x100002aa, 8)` | `(unique, 0x10000272, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x7503c0` | **PTRSUB** | `(unique, 0x100002ca, 8)` | `(unique, 0x100002aa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x7503c0` | **PTRSUB** | `(unique, 0x100002ea, 8)` | `(unique, 0x100002ca, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x7503c0` | **CAST** | `(unique, 0x1000037a, 8)` | `(unique, 0x1000021a, 8)` | Type cast without changing bit representation |
| 98 | `0x7503c4` | **CALL** | `` | `(ram, 0x319f60, 8), (register, 0x4000, 8), (unique, 0x10000382, 8)` | Direct function call |
| 99 | `0x7503c4` | **CAST** | `(unique, 0x10000382, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 100 | `0x7503c8` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100001f1, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 101 | `0x7503c8` | **CBRANCH** | `` | `(ram, 0x750570, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 102 | `0x7503c8` | **INT_AND** | `(unique, 0x100001f1, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 103 | `0x7503d0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x28, 8)` | Direct function call |
| 104 | `0x7503e8` | **CALL** | `` | `(ram, 0x322130, 8), (register, 0x4000, 8), (unique, 0x22f00, 4), (con...` | Direct function call |
| 105 | `0x7503f4` | **CALL** | `` | `(ram, 0x319f60, 8), (register, 0x4000, 8), (unique, 0x10000392, 8)` | Direct function call |
| 106 | `0x7503f4` | **CAST** | `(unique, 0x10000392, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 107 | `0x7503fc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x40, 8)` | Direct function call |
| 108 | `0x750428` | **CALL** | `` | `(ram, 0x32d110, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0...` | Direct function call |
| 109 | `0x750428` | **COPY** | `(unique, 0x10000202, 8)` | `(const, 0x85f17e, 8)` | Direct copy/assignment of a value |
| 110 | `0x75042c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002f2, 8), (unique, 0x1000039a, 8)` | Store value to memory address |
| 111 | `0x75042c` | **PTRSUB** | `(unique, 0x10000222, 8)` | `(const, 0x0, 8), (const, 0x931770, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x75042c` | **PTRSUB** | `(unique, 0x1000027a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x75042c` | **PTRSUB** | `(unique, 0x100002b2, 8)` | `(unique, 0x1000027a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x75042c` | **PTRSUB** | `(unique, 0x100002d2, 8)` | `(unique, 0x100002b2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x75042c` | **PTRSUB** | `(unique, 0x100002f2, 8)` | `(unique, 0x100002d2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x75042c` | **CAST** | `(unique, 0x1000039a, 8)` | `(unique, 0x10000222, 8)` | Type cast without changing bit representation |
| 117 | `0x750430` | **BRANCH** | `` | `(ram, 0x750564, 1)` | Unconditional jump to target address |
| 118 | `0x750438` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x28, 8)` | Direct function call |
| 119 | `0x750454` | **CALL** | `` | `(ram, 0x322130, 8), (register, 0x4000, 8), (const, 0x3e8, 4), (const,...` | Direct function call |
| 120 | `0x750460` | **CALL** | `` | `(ram, 0x319f60, 8), (register, 0x4000, 8), (unique, 0x10000322, 8)` | Direct function call |
| 121 | `0x750460` | **CAST** | `(unique, 0x10000322, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 122 | `0x750468` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x18, 8)` | Direct function call |
| 123 | `0x750470` | **CALL** | `` | `(ram, 0x3296d0, 8), (register, 0x4000, 8)` | Direct function call |
| 124 | `0x75047c` | **CALL** | `` | `(ram, 0x319f60, 8), (register, 0x4000, 8), (unique, 0x1000032a, 8)` | Direct function call |
| 125 | `0x75047c` | **CAST** | `(unique, 0x1000032a, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 126 | `0x750484` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x40, 8)` | Direct function call |
| 127 | `0x7504b0` | **CALL** | `` | `(ram, 0x32d110, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0...` | Direct function call |
| 128 | `0x7504b0` | **COPY** | `(unique, 0x1000020a, 8)` | `(const, 0x85f17e, 8)` | Direct copy/assignment of a value |
| 129 | `0x7504c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002fa, 8), (unique, 0x10000332, 8)` | Store value to memory address |
| 130 | `0x7504c8` | **PTRSUB** | `(unique, 0x1000022a, 8)` | `(const, 0x0, 8), (const, 0x931770, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x7504c8` | **PTRSUB** | `(unique, 0x10000282, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x7504c8` | **PTRSUB** | `(unique, 0x100002ba, 8)` | `(unique, 0x10000282, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x7504c8` | **PTRSUB** | `(unique, 0x100002da, 8)` | `(unique, 0x100002ba, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x7504c8` | **PTRSUB** | `(unique, 0x100002fa, 8)` | `(unique, 0x100002da, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x7504c8` | **CAST** | `(unique, 0x10000332, 8)` | `(unique, 0x1000022a, 8)` | Type cast without changing bit representation |
| 136 | `0x7504cc` | **CALL** | `` | `(ram, 0x319f60, 8), (register, 0x4000, 8), (unique, 0x1000033a, 8)` | Direct function call |
| 137 | `0x7504cc` | **CAST** | `(unique, 0x1000033a, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 138 | `0x7504d4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x28, 8)` | Direct function call |
| 139 | `0x7504ec` | **CALL** | `` | `(ram, 0x322130, 8), (register, 0x4000, 8), (unique, 0x22f00, 4), (con...` | Direct function call |
| 140 | `0x7504f8` | **CALL** | `` | `(ram, 0x319f60, 8), (register, 0x4000, 8), (unique, 0x10000342, 8)` | Direct function call |
| 141 | `0x7504f8` | **CAST** | `(unique, 0x10000342, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 142 | `0x7504fc` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100001f5, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 143 | `0x7504fc` | **CBRANCH** | `` | `(ram, 0x750570, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 144 | `0x7504fc` | **INT_AND** | `(unique, 0x100001f5, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 145 | `0x750504` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x28, 8)` | Direct function call |
| 146 | `0x75051c` | **CALL** | `` | `(ram, 0x322130, 8), (register, 0x4000, 8), (unique, 0x22f00, 4), (con...` | Direct function call |
| 147 | `0x750528` | **CALL** | `` | `(ram, 0x319f60, 8), (register, 0x4000, 8), (unique, 0x10000352, 8)` | Direct function call |
| 148 | `0x750528` | **CAST** | `(unique, 0x10000352, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 149 | `0x750530` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x40, 8)` | Direct function call |
| 150 | `0x75055c` | **CALL** | `` | `(ram, 0x32d110, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0...` | Direct function call |
| 151 | `0x75055c` | **COPY** | `(unique, 0x10000212, 8)` | `(const, 0x85f17e, 8)` | Direct copy/assignment of a value |
| 152 | `0x750560` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000302, 8), (unique, 0x1000035a, 8)` | Store value to memory address |
| 153 | `0x750560` | **PTRSUB** | `(unique, 0x10000232, 8)` | `(const, 0x0, 8), (const, 0x931770, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x750560` | **PTRSUB** | `(unique, 0x1000028a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x750560` | **PTRSUB** | `(unique, 0x100002c2, 8)` | `(unique, 0x1000028a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x750560` | **PTRSUB** | `(unique, 0x100002e2, 8)` | `(unique, 0x100002c2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x750560` | **PTRSUB** | `(unique, 0x10000302, 8)` | `(unique, 0x100002e2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x750560` | **CAST** | `(unique, 0x1000035a, 8)` | `(unique, 0x10000232, 8)` | Type cast without changing bit representation |
| 159 | `0x750564` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 160 | `0x75056c` | **CALL** | `` | `(ram, 0x319f60, 8), (register, 0x4000, 8), (unique, 0x100003a2, 8)` | Direct function call |
| 161 | `0x75056c` | **CAST** | `(unique, 0x100003a2, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 162 | `0x750570` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 163 | `0x750570` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 164 | `0x750570` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 165 | `0x75058c` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x100003aa, 8)` | Return from current function |
| 166 | `0x75058c` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x1000034a, 8)` | Return from current function |
| 167 | `0x75058c` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x1000038a, 8)` | Return from current function |
| 168 | `0x75058c` | **CAST** | `(unique, 0x1000034a, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 169 | `0x75058c` | **CAST** | `(unique, 0x1000038a, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 170 | `0x75058c` | **CAST** | `(unique, 0x100003aa, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_AND | Bitwise AND |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| TRUNC | P-code operation |
| INT_ADD | Integer addition |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 3881 | 3886 | 5 |
| iDuration_00 | (unique, 0x22f00, 4) | ? | — | 185 | 561 | 376 |
| iDuration_01 | (unique, 0x22f00, 4) | ? | — | 213 | 586 | 373 |
| iDuration | (unique, 0x22f00, 4) | ? | — | 157 | 531 | 374 |
| uVar2 | (register, 0x4000, 4) | ? | — | 120 | 135 | 15 |
| uVar2 | (register, 0x4000, 4) | ? | — | 162 | 163 | 1 |
| uVar2 | (register, 0x4000, 4) | ? | — | 190 | 191 | 1 |
| uVar2 | (register, 0x4000, 4) | ? | — | 218 | 219 | 1 |
| uVar2 | (register, 0x4000, 4) | ? | — | 246 | 3187 | 2941 |
| this_00 | (register, 0x4000, 8) | ? | — | 46 | 3909 | 3863 |
| iDuration_02 | (unique, 0x22f00, 4) | ? | — | 241 | 623 | 382 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 678 | 692 | 14 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 491 | 3915 | 3424 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 257 | 3922 | 3665 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 466 | 3914 | 3448 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 550 | 3918 | 3368 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 573 | 3920 | 3347 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 267 | 3923 | 3656 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 290 | 3924 | 3634 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 362 | 3928 | 3566 |
| this_01 | (register, 0x4000, 8) | ? | — | 54 | 3912 | 3858 |
| this_02 | (register, 0x4000, 8) | ? | — | 630 | 2042 | 1412 |
| this_02 | (register, 0x4000, 8) | ? | — | 653 | 2042 | 1389 |
| this_02 | (register, 0x4000, 8) | ? | — | 667 | 2042 | 1375 |
| this_02 | (register, 0x4000, 8) | ? | — | 684 | 2042 | 1358 |
| this_02 | (register, 0x4000, 8) | ? | — | 701 | 2042 | 1341 |
| this_02 | (register, 0x4000, 8) | ? | — | 715 | 2042 | 1327 |
| this_02 | (register, 0x40a0, 8) | ? | — | 644 | 3913 | 3269 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 501 | 3917 | 3416 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 382 | 3889 | 3507 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 593 | 3891 | 3298 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 308 | 3926 | 3618 |
| pCVar5 | (register, 0x40a8, 8) | ? | — | 2046 | 3930 | 1884 |
| animID | (register, 0x4010, 4) | ? | — | 644 | 3092 | 2448 |
| animID | (register, 0x4010, 4) | ? | — | 3085 | 3092 | 7 |
| animID | (register, 0x4010, 4) | ? | — | 3086 | 3092 | 6 |
| animID | (register, 0x4010, 4) | ? | — | 3087 | 3092 | 5 |
| animID | (register, 0x4010, 4) | ? | — | 3088 | 3092 | 4 |
| animID | (register, 0x4010, 4) | ? | — | 3089 | 3092 | 3 |
| animID | (register, 0x4010, 4) | ? | — | 3090 | 3092 | 2 |
| animID | (register, 0x4010, 4) | ? | — | 3091 | 3092 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexPartnerGreet * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| this_02 | (register, 0x40a0, 8) | 0x750258 | CALL@0x750260, CAST@0x75026c |
| pCVar5 | (register, 0x40a8, 8) | 0x750564 | CAST@0x75056c |
| animID | (register, 0x4010, 4) | 0x750258 | CALL@0x750260 |

### SSA Def-Use Graph

Nodes: 41 | Edges: 124

## Decompiler AST

Nodes: 361 | Edges: 360

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x750120 | — |
| block_1 | BlockNode | B1 | 0x750238 | — |
| block_2 | BlockNode | B2 | 0x75021c | — |
| block_3 | BlockNode | B3 | 0x750200 | — |
| block_4 | BlockNode | B4 | 0x7501dc | — |
| block_5 | BlockNode | B5 | 0x750254 | — |
| block_6 | BlockNode | B6 | 0x7501f8 | — |
| block_7 | BlockNode | B7 | 0x7501c0 | — |
| block_8 | BlockNode | B8 | 0x7501a4 | — |
| block_9 | BlockNode | B9 | 0x750258 | — |
| block_10 | BlockNode | B10 | 0x750270 | — |
| block_11 | BlockNode | B11 | 0x750434 | — |
| block_12 | BlockNode | B12 | 0x750570 | — |
| block_13 | BlockNode | B13 | 0x750500 | — |
| block_14 | BlockNode | B14 | 0x750300 | — |
| block_15 | BlockNode | B15 | 0x750570 | — |
| block_16 | BlockNode | B16 | 0x7503cc | — |
| block_17 | BlockNode | B17 | 0x750564 | — |
| stmt_0 | StmtNode | call | 0x750144 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x70, 8) | — | — |
| stmt_2 | StmtNode | call | 0x75014c | 1 |
| expr_3 | ExprNode | None (ram, 0x32ed90, 8), (register, 0x4000, 8) | — | — |
| stmt_4 | StmtNode | call | 0x750154 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x38, 8) | — | — |
| stmt_6 | StmtNode | load | 0x75015c | 3 |
| expr_7 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x75015c | 4 |
| expr_9 | ExprNode | (unique, 0x1000023a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x75015c | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000023a, 8), (const, 0x48, 8) | — | — |
| stmt_12 | StmtNode | call | 0x750174 | 6 |
| expr_13 | ExprNode | None (ram, 0x32c940, 8), (register, 0x4000, 8), (unique, 0x1000030a, 8), (con... | — | — |
| stmt_14 | StmtNode | assignment | 0x750174 | 7 |
| expr_15 | ExprNode | (unique, 0x1000030a, 8) (register, 0x4008, 8) | — | — |
| stmt_16 | StmtNode | call | 0x750180 | 8 |
| expr_17 | ExprNode | None (ram, 0x319f60, 8), (register, 0x4000, 8), (unique, 0x10000312, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x750180 | 9 |
| expr_19 | ExprNode | (unique, 0x10000312, 8) (register, 0x4000, 8) | — | — |
| stmt_20 | StmtNode | load | 0x750184 | 10 |
| expr_21 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x750184 | 11 |
| expr_23 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x88, 8) | — | — |
| stmt_24 | StmtNode | branch | 0x7501a0 | 12 |
| expr_25 | ExprNode | None (unique, 0x48f00, 4) | — | — |
| stmt_26 | StmtNode | call | 0x7501a8 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x30, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7501b8 | 14 |
| expr_29 | ExprNode | (register, 0x4010, 4) (const, 0x121, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x7501bc | 15 |
| expr_31 | ExprNode | None (ram, 0x750258, 1) | — | — |
| stmt_32 | StmtNode | call | 0x7501c4 | 16 |
| expr_33 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x30, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7501d4 | 17 |
| expr_35 | ExprNode | (register, 0x4010, 4) (const, 0x122, 4) | — | — |
| stmt_36 | StmtNode | branch | 0x7501d8 | 18 |
| expr_37 | ExprNode | None (ram, 0x750258, 1) | — | — |
| stmt_38 | StmtNode | load | 0x7501dc | 19 |
| expr_39 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x7501dc | 20 |
| expr_41 | ExprNode | (unique, 0x10000252, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x7501dc | 21 |
| expr_43 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000252, 8), (const, 0x6c, 8) | — | — |
| stmt_44 | StmtNode | call | 0x7501e4 | 22 |
| expr_45 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x30, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x7501f4 | 23 |
| expr_47 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_48 | StmtNode | branch | 0x7501f4 | 24 |
| expr_49 | ExprNode | None (ram, 0x750254, 1), (unique, 0x31500, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x7501f8 | 25 |
| expr_51 | ExprNode | (register, 0x4010, 4) (const, 0x123, 4) | — | — |
| stmt_52 | StmtNode | branch | 0x7501fc | 26 |
| expr_53 | ExprNode | None (ram, 0x750258, 1) | — | — |
| stmt_54 | StmtNode | call | 0x750204 | 27 |
| expr_55 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x30, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x750214 | 28 |
| expr_57 | ExprNode | (register, 0x4010, 4) (const, 0x125, 4) | — | — |
| stmt_58 | StmtNode | branch | 0x750218 | 29 |
| expr_59 | ExprNode | None (ram, 0x750258, 1) | — | — |
| stmt_60 | StmtNode | call | 0x750220 | 30 |
| expr_61 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x30, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x750230 | 31 |
| expr_63 | ExprNode | (register, 0x4010, 4) (const, 0x126, 4) | — | — |
| stmt_64 | StmtNode | branch | 0x750234 | 32 |
| expr_65 | ExprNode | None (ram, 0x750258, 1) | — | — |
| stmt_66 | StmtNode | call | 0x75023c | 33 |
| expr_67 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x30, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x75024c | 34 |
| expr_69 | ExprNode | (register, 0x4010, 4) (const, 0x127, 4) | — | — |
| stmt_70 | StmtNode | branch | 0x750250 | 35 |
| expr_71 | ExprNode | None (ram, 0x750258, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x750254 | 36 |
| expr_73 | ExprNode | (register, 0x4010, 4) (const, 0x124, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x750258 | 37 |
| expr_75 | ExprNode | (register, 0x40a0, 8) (register, 0x4000, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_76 | StmtNode | assignment | 0x750258 | 38 |
| expr_77 | ExprNode | (register, 0x4010, 4) (register, 0x4010, 4), (register, 0x4010, 4), (register... | — | — |
| stmt_78 | StmtNode | call | 0x750260 | 39 |
| expr_79 | ExprNode | None (ram, 0x32ee80, 8), (register, 0x40a0, 8), (const, 0x34, 4), (register, ... | — | — |
| stmt_80 | StmtNode | call | 0x75026c | 40 |
| expr_81 | ExprNode | None (ram, 0x319f60, 8), (register, 0x4000, 8), (unique, 0x1000031a, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x75026c | 41 |
| expr_83 | ExprNode | (unique, 0x1000031a, 8) (register, 0x40a0, 8) | — | — |
| stmt_84 | StmtNode | call | 0x750270 | 42 |
| expr_85 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x750284 | 43 |
| expr_87 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xffff, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x750288 | 44 |
| expr_89 | ExprNode | (register, 0x5000, 4) (unique, 0x24300, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x75028c | 45 |
| expr_91 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x37800000, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x750290 | 46 |
| expr_93 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x457a0000, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x750294 | 47 |
| expr_95 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x750298 | 48 |
| expr_97 | ExprNode | (unique, 0x22f00, 4) (register, 0x4040, 4), (const, 0xbb8, 4) | — | — |
| stmt_98 | StmtNode | call | 0x75029c | 49 |
| expr_99 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x7502a0 | 50 |
| expr_101 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xffff, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x7502a4 | 51 |
| expr_103 | ExprNode | (register, 0x5000, 4) (unique, 0x24300, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x7502a8 | 52 |
| expr_105 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x37800000, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x7502ac | 53 |
| expr_107 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x457a0000, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x7502b0 | 54 |
| expr_109 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x7502b4 | 55 |
| expr_111 | ExprNode | (unique, 0x22f00, 4) (register, 0x4040, 4), (const, 0xbb8, 4) | — | — |
| stmt_112 | StmtNode | call | 0x7502b8 | 56 |
| expr_113 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x7502bc | 57 |
| expr_115 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xffff, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x7502c0 | 58 |
| expr_117 | ExprNode | (register, 0x5000, 4) (unique, 0x24300, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x7502c4 | 59 |
| expr_119 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x37800000, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x7502c8 | 60 |
| expr_121 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x457a0000, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x7502cc | 61 |
| expr_123 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x7502d0 | 62 |
| expr_125 | ExprNode | (unique, 0x22f00, 4) (register, 0x4040, 4), (const, 0xbb8, 4) | — | — |
| stmt_126 | StmtNode | call | 0x7502d4 | 63 |
| expr_127 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x7502d8 | 64 |
| expr_129 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xffff, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x7502dc | 65 |
| expr_131 | ExprNode | (register, 0x5000, 4) (unique, 0x24300, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x7502e0 | 66 |
| expr_133 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x37800000, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x7502e4 | 67 |
| expr_135 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x457a0000, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x7502e8 | 68 |
| expr_137 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x7502ec | 69 |
| expr_139 | ExprNode | (unique, 0x22f00, 4) (register, 0x4040, 4), (const, 0xbb8, 4) | — | — |
| stmt_140 | StmtNode | call | 0x7502f0 | 70 |
| expr_141 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_142 | StmtNode | load | 0x7502f4 | 71 |
| expr_143 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x7502f4 | 72 |
| expr_145 | ExprNode | (unique, 0x10000262, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x7502f4 | 73 |
| expr_147 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000262, 8), (const, 0x6c, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x7502fc | 74 |
| expr_149 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_150 | StmtNode | branch | 0x7502fc | 75 |
| expr_151 | ExprNode | None (ram, 0x750434, 1), (unique, 0x31500, 1) | — | — |
| stmt_152 | StmtNode | call | 0x750304 | 76 |
| expr_153 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x18, 8) | — | — |
| stmt_154 | StmtNode | call | 0x75030c | 77 |
| expr_155 | ExprNode | None (ram, 0x3296d0, 8), (register, 0x4000, 8) | — | — |
| stmt_156 | StmtNode | call | 0x750318 | 78 |
| expr_157 | ExprNode | None (ram, 0x319f60, 8), (register, 0x4000, 8), (unique, 0x10000362, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x750318 | 79 |
| expr_159 | ExprNode | (unique, 0x10000362, 8) (register, 0x4000, 8) | — | — |
| stmt_160 | StmtNode | call | 0x750320 | 80 |
| expr_161 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x28, 8) | — | — |
| stmt_162 | StmtNode | call | 0x75033c | 81 |
| expr_163 | ExprNode | None (ram, 0x322130, 8), (register, 0x4000, 8), (const, 0x3e8, 4), (const, 0x... | — | — |
| stmt_164 | StmtNode | call | 0x750348 | 82 |
| expr_165 | ExprNode | None (ram, 0x319f60, 8), (register, 0x4000, 8), (unique, 0x1000036a, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x750348 | 83 |
| expr_167 | ExprNode | (unique, 0x1000036a, 8) (register, 0x4000, 8) | — | — |
| stmt_168 | StmtNode | call | 0x750350 | 84 |
| expr_169 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x28, 8) | — | — |
| stmt_170 | StmtNode | call | 0x750368 | 85 |
| expr_171 | ExprNode | None (ram, 0x322130, 8), (register, 0x4000, 8), (unique, 0x22f00, 4), (const,... | — | — |
| stmt_172 | StmtNode | call | 0x750374 | 86 |
| expr_173 | ExprNode | None (ram, 0x319f60, 8), (register, 0x4000, 8), (unique, 0x10000372, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x750374 | 87 |
| expr_175 | ExprNode | (unique, 0x10000372, 8) (register, 0x4000, 8) | — | — |
| stmt_176 | StmtNode | call | 0x75037c | 88 |
| expr_177 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x40, 8) | — | — |
| stmt_178 | StmtNode | call | 0x7503a8 | 89 |
| expr_179 | ExprNode | None (ram, 0x32d110, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0xc,... | — | — |
| stmt_180 | StmtNode | assignment | 0x7503a8 | 90 |
| expr_181 | ExprNode | (unique, 0x100001fa, 8) (const, 0x85f17e, 8) | — | — |
| stmt_182 | StmtNode | store | 0x7503c0 | 91 |
| expr_183 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002ea, 8), (unique, 0x1000037a, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x7503c0 | 92 |
| expr_185 | ExprNode | (unique, 0x1000021a, 8) (const, 0x0, 8), (const, 0x931770, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x7503c0 | 93 |
| expr_187 | ExprNode | (unique, 0x10000272, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x7503c0 | 94 |
| expr_189 | ExprNode | (unique, 0x100002aa, 8) (unique, 0x10000272, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x7503c0 | 95 |
| expr_191 | ExprNode | (unique, 0x100002ca, 8) (unique, 0x100002aa, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x7503c0 | 96 |
| expr_193 | ExprNode | (unique, 0x100002ea, 8) (unique, 0x100002ca, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x7503c0 | 97 |
| expr_195 | ExprNode | (unique, 0x1000037a, 8) (unique, 0x1000021a, 8) | — | — |
| stmt_196 | StmtNode | call | 0x7503c4 | 98 |
| expr_197 | ExprNode | None (ram, 0x319f60, 8), (register, 0x4000, 8), (unique, 0x10000382, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x7503c4 | 99 |
| expr_199 | ExprNode | (unique, 0x10000382, 8) (register, 0x4000, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x7503c8 | 100 |
| expr_201 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100001f1, 4), (const, 0x0, 4) | — | — |
| stmt_202 | StmtNode | branch | 0x7503c8 | 101 |
| expr_203 | ExprNode | None (ram, 0x750570, 1), (unique, 0x30c00, 1) | — | — |
| stmt_204 | StmtNode | assignment | 0x7503c8 | 102 |
| expr_205 | ExprNode | (unique, 0x100001f1, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_206 | StmtNode | call | 0x7503d0 | 103 |
| expr_207 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x28, 8) | — | — |
| stmt_208 | StmtNode | call | 0x7503e8 | 104 |
| expr_209 | ExprNode | None (ram, 0x322130, 8), (register, 0x4000, 8), (unique, 0x22f00, 4), (const,... | — | — |
| stmt_210 | StmtNode | call | 0x7503f4 | 105 |
| expr_211 | ExprNode | None (ram, 0x319f60, 8), (register, 0x4000, 8), (unique, 0x10000392, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x7503f4 | 106 |
| expr_213 | ExprNode | (unique, 0x10000392, 8) (register, 0x4000, 8) | — | — |
| stmt_214 | StmtNode | call | 0x7503fc | 107 |
| expr_215 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x40, 8) | — | — |
| stmt_216 | StmtNode | call | 0x750428 | 108 |
| expr_217 | ExprNode | None (ram, 0x32d110, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0xc,... | — | — |
| stmt_218 | StmtNode | assignment | 0x750428 | 109 |
| expr_219 | ExprNode | (unique, 0x10000202, 8) (const, 0x85f17e, 8) | — | — |
| stmt_220 | StmtNode | store | 0x75042c | 110 |
| expr_221 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002f2, 8), (unique, 0x1000039a, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x75042c | 111 |
| expr_223 | ExprNode | (unique, 0x10000222, 8) (const, 0x0, 8), (const, 0x931770, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x75042c | 112 |
| expr_225 | ExprNode | (unique, 0x1000027a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x75042c | 113 |
| expr_227 | ExprNode | (unique, 0x100002b2, 8) (unique, 0x1000027a, 8), (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x75042c | 114 |
| expr_229 | ExprNode | (unique, 0x100002d2, 8) (unique, 0x100002b2, 8), (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x75042c | 115 |
| expr_231 | ExprNode | (unique, 0x100002f2, 8) (unique, 0x100002d2, 8), (const, 0x0, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x75042c | 116 |
| expr_233 | ExprNode | (unique, 0x1000039a, 8) (unique, 0x10000222, 8) | — | — |
| stmt_234 | StmtNode | branch | 0x750430 | 117 |
| expr_235 | ExprNode | None (ram, 0x750564, 1) | — | — |
| stmt_236 | StmtNode | call | 0x750438 | 118 |
| expr_237 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x28, 8) | — | — |
| stmt_238 | StmtNode | call | 0x750454 | 119 |
| expr_239 | ExprNode | None (ram, 0x322130, 8), (register, 0x4000, 8), (const, 0x3e8, 4), (const, 0x... | — | — |
| stmt_240 | StmtNode | call | 0x750460 | 120 |
| expr_241 | ExprNode | None (ram, 0x319f60, 8), (register, 0x4000, 8), (unique, 0x10000322, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x750460 | 121 |
| expr_243 | ExprNode | (unique, 0x10000322, 8) (register, 0x4000, 8) | — | — |
| stmt_244 | StmtNode | call | 0x750468 | 122 |
| expr_245 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x18, 8) | — | — |
| stmt_246 | StmtNode | call | 0x750470 | 123 |
| expr_247 | ExprNode | None (ram, 0x3296d0, 8), (register, 0x4000, 8) | — | — |
| stmt_248 | StmtNode | call | 0x75047c | 124 |
| expr_249 | ExprNode | None (ram, 0x319f60, 8), (register, 0x4000, 8), (unique, 0x1000032a, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x75047c | 125 |
| expr_251 | ExprNode | (unique, 0x1000032a, 8) (register, 0x4000, 8) | — | — |
| stmt_252 | StmtNode | call | 0x750484 | 126 |
| expr_253 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x40, 8) | — | — |
| stmt_254 | StmtNode | call | 0x7504b0 | 127 |
| expr_255 | ExprNode | None (ram, 0x32d110, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0xc,... | — | — |
| stmt_256 | StmtNode | assignment | 0x7504b0 | 128 |
| expr_257 | ExprNode | (unique, 0x1000020a, 8) (const, 0x85f17e, 8) | — | — |
| stmt_258 | StmtNode | store | 0x7504c8 | 129 |
| expr_259 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002fa, 8), (unique, 0x10000332, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x7504c8 | 130 |
| expr_261 | ExprNode | (unique, 0x1000022a, 8) (const, 0x0, 8), (const, 0x931770, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x7504c8 | 131 |
| expr_263 | ExprNode | (unique, 0x10000282, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x7504c8 | 132 |
| expr_265 | ExprNode | (unique, 0x100002ba, 8) (unique, 0x10000282, 8), (const, 0x0, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x7504c8 | 133 |
| expr_267 | ExprNode | (unique, 0x100002da, 8) (unique, 0x100002ba, 8), (const, 0x0, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x7504c8 | 134 |
| expr_269 | ExprNode | (unique, 0x100002fa, 8) (unique, 0x100002da, 8), (const, 0x0, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x7504c8 | 135 |
| expr_271 | ExprNode | (unique, 0x10000332, 8) (unique, 0x1000022a, 8) | — | — |
| stmt_272 | StmtNode | call | 0x7504cc | 136 |
| expr_273 | ExprNode | None (ram, 0x319f60, 8), (register, 0x4000, 8), (unique, 0x1000033a, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x7504cc | 137 |
| expr_275 | ExprNode | (unique, 0x1000033a, 8) (register, 0x4000, 8) | — | — |
| stmt_276 | StmtNode | call | 0x7504d4 | 138 |
| expr_277 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x28, 8) | — | — |
| stmt_278 | StmtNode | call | 0x7504ec | 139 |
| expr_279 | ExprNode | None (ram, 0x322130, 8), (register, 0x4000, 8), (unique, 0x22f00, 4), (const,... | — | — |
| stmt_280 | StmtNode | call | 0x7504f8 | 140 |
| expr_281 | ExprNode | None (ram, 0x319f60, 8), (register, 0x4000, 8), (unique, 0x10000342, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x7504f8 | 141 |
| expr_283 | ExprNode | (unique, 0x10000342, 8) (register, 0x4000, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x7504fc | 142 |
| expr_285 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100001f5, 4), (const, 0x0, 4) | — | — |
| stmt_286 | StmtNode | branch | 0x7504fc | 143 |
| expr_287 | ExprNode | None (ram, 0x750570, 1), (unique, 0x30c00, 1) | — | — |
| stmt_288 | StmtNode | assignment | 0x7504fc | 144 |
| expr_289 | ExprNode | (unique, 0x100001f5, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_290 | StmtNode | call | 0x750504 | 145 |
| expr_291 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x28, 8) | — | — |
| stmt_292 | StmtNode | call | 0x75051c | 146 |
| expr_293 | ExprNode | None (ram, 0x322130, 8), (register, 0x4000, 8), (unique, 0x22f00, 4), (const,... | — | — |
| stmt_294 | StmtNode | call | 0x750528 | 147 |
| expr_295 | ExprNode | None (ram, 0x319f60, 8), (register, 0x4000, 8), (unique, 0x10000352, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x750528 | 148 |
| expr_297 | ExprNode | (unique, 0x10000352, 8) (register, 0x4000, 8) | — | — |
| stmt_298 | StmtNode | call | 0x750530 | 149 |
| expr_299 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x40, 8) | — | — |
| stmt_300 | StmtNode | call | 0x75055c | 150 |
| expr_301 | ExprNode | None (ram, 0x32d110, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0xc,... | — | — |
| stmt_302 | StmtNode | assignment | 0x75055c | 151 |
| expr_303 | ExprNode | (unique, 0x10000212, 8) (const, 0x85f17e, 8) | — | — |
| stmt_304 | StmtNode | store | 0x750560 | 152 |
| expr_305 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000302, 8), (unique, 0x1000035a, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x750560 | 153 |
| expr_307 | ExprNode | (unique, 0x10000232, 8) (const, 0x0, 8), (const, 0x931770, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x750560 | 154 |
| expr_309 | ExprNode | (unique, 0x1000028a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x750560 | 155 |
| expr_311 | ExprNode | (unique, 0x100002c2, 8) (unique, 0x1000028a, 8), (const, 0x0, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x750560 | 156 |
| expr_313 | ExprNode | (unique, 0x100002e2, 8) (unique, 0x100002c2, 8), (const, 0x0, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x750560 | 157 |
| expr_315 | ExprNode | (unique, 0x10000302, 8) (unique, 0x100002e2, 8), (const, 0x0, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x750560 | 158 |
| expr_317 | ExprNode | (unique, 0x1000035a, 8) (unique, 0x10000232, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x750564 | 159 |
| expr_319 | ExprNode | (register, 0x40a8, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_320 | StmtNode | call | 0x75056c | 160 |
| expr_321 | ExprNode | None (ram, 0x319f60, 8), (register, 0x4000, 8), (unique, 0x100003a2, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x75056c | 161 |
| expr_323 | ExprNode | (unique, 0x100003a2, 8) (register, 0x40a8, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x750570 | 162 |
| expr_325 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x750570 | 163 |
| expr_327 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x750570 | 164 |
| expr_329 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_330 | StmtNode | return | 0x75058c | 165 |
| expr_331 | ExprNode | None (const, 0x0, 8), (unique, 0x100003aa, 8) | — | — |
| stmt_332 | StmtNode | return | 0x75058c | 166 |
| expr_333 | ExprNode | None (const, 0x0, 8), (unique, 0x1000034a, 8) | — | — |
| stmt_334 | StmtNode | return | 0x75058c | 167 |
| expr_335 | ExprNode | None (const, 0x0, 8), (unique, 0x1000038a, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x75058c | 168 |
| expr_337 | ExprNode | (unique, 0x1000034a, 8) (register, 0x4000, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x75058c | 169 |
| expr_339 | ExprNode | (unique, 0x1000038a, 8) (register, 0x4000, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x75058c | 170 |
| expr_341 | ExprNode | (unique, 0x100003aa, 8) (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x750144 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x70, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x70, 8) | inferred |
| 1 | 0x75014c | (ram, 0x32ed90, 8)((register, 0x4000, 8)) |  | (ram, 0x32ed90, 8), (register, 0x4000, 8) | inferred |
| 2 | 0x750154 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x38, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x38, 8) | inferred |
| 3 | 0x75015c | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 4 | 0x75015c | (unique, 0x1000023a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000023a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x75015c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000023a, 8), (const, 0x48, 8)) | (unique, 0xc200, 8) | (unique, 0x1000023a, 8), (const, 0x48, 8) | inferred |
| 6 | 0x750174 | (ram, 0x32c940, 8)((register, 0x4000, 8), (unique, 0x1000030a, 8), (const, 0x3f000000, 4), (const, 0x3a83126f, 4)) |  | (ram, 0x32c940, 8), (register, 0x4000, 8), (unique, 0x1000030a, 8),... | inferred |
| 7 | 0x750174 | (unique, 0x1000030a, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000030a, 8) | (register, 0x4008, 8) | inferred |
| 8 | 0x750180 | (ram, 0x319f60, 8)((register, 0x4000, 8), (unique, 0x10000312, 8)) |  | (ram, 0x319f60, 8), (register, 0x4000, 8), (unique, 0x10000312, 8) | inferred |
| 9 | 0x750180 | (unique, 0x10000312, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000312, 8) | (register, 0x4000, 8) | inferred |
| 10 | 0x750184 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 11 | 0x750184 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x88, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x88, 8) | inferred |
| 12 | 0x7501a0 | goto *((unique, 0x48f00, 4)) |  | (unique, 0x48f00, 4) | inferred |
| 13 | 0x7501a8 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x30, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x30, 8) | inferred |
| 14 | 0x7501b8 | (register, 0x4010, 4) = copy((const, 0x121, 4)) | (register, 0x4010, 4) | (const, 0x121, 4) | inferred |
| 15 | 0x7501bc | branch((ram, 0x750258, 1)) |  | (ram, 0x750258, 1) | inferred |
| 16 | 0x7501c4 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x30, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x30, 8) | inferred |
| 17 | 0x7501d4 | (register, 0x4010, 4) = copy((const, 0x122, 4)) | (register, 0x4010, 4) | (const, 0x122, 4) | inferred |
| 18 | 0x7501d8 | branch((ram, 0x750258, 1)) |  | (ram, 0x750258, 1) | inferred |
| 19 | 0x7501dc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 20 | 0x7501dc | (unique, 0x10000252, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000252, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 21 | 0x7501dc | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000252, 8), (const, 0x6c, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000252, 8), (const, 0x6c, 8) | inferred |
| 22 | 0x7501e4 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x30, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x30, 8) | inferred |
| 23 | 0x7501f4 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 24 | 0x7501f4 | if ((unique, 0x31500, 1)) goto (ram, 0x750254, 1) |  | (ram, 0x750254, 1), (unique, 0x31500, 1) | inferred |
| 25 | 0x7501f8 | (register, 0x4010, 4) = copy((const, 0x123, 4)) | (register, 0x4010, 4) | (const, 0x123, 4) | inferred |
| 26 | 0x7501fc | branch((ram, 0x750258, 1)) |  | (ram, 0x750258, 1) | inferred |
| 27 | 0x750204 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x30, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x30, 8) | inferred |
| 28 | 0x750214 | (register, 0x4010, 4) = copy((const, 0x125, 4)) | (register, 0x4010, 4) | (const, 0x125, 4) | inferred |
| 29 | 0x750218 | branch((ram, 0x750258, 1)) |  | (ram, 0x750258, 1) | inferred |
| 30 | 0x750220 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x30, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x30, 8) | inferred |
| 31 | 0x750230 | (register, 0x4010, 4) = copy((const, 0x126, 4)) | (register, 0x4010, 4) | (const, 0x126, 4) | inferred |
| 32 | 0x750234 | branch((ram, 0x750258, 1)) |  | (ram, 0x750258, 1) | inferred |
| 33 | 0x75023c | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x30, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x30, 8) | inferred |
| 34 | 0x75024c | (register, 0x4010, 4) = copy((const, 0x127, 4)) | (register, 0x4010, 4) | (const, 0x127, 4) | inferred |
| 35 | 0x750250 | branch((ram, 0x750258, 1)) |  | (ram, 0x750258, 1) | inferred |
| 36 | 0x750254 | (register, 0x4010, 4) = copy((const, 0x124, 4)) | (register, 0x4010, 4) | (const, 0x124, 4) | inferred |
| 37 | 0x750258 | (register, 0x40a0, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x40a0, 8) | (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)... | inferred |
| 38 | 0x750258 | (register, 0x4010, 4) = phi((register, 0x4010, 4), (register, 0x4010, 4), (register, 0x4010, 4), (register, 0x4010, 4), (register, 0x4010, 4), (register, 0x4010, 4), (register, 0x4010, 4)) | (register, 0x4010, 4) | (register, 0x4010, 4), (register, 0x4010, 4), (register, 0x4010, 4)... | inferred |
| 39 | 0x750260 | (ram, 0x32ee80, 8)((register, 0x40a0, 8), (const, 0x34, 4), (register, 0x4010, 4), (const, 0x40800000, 4), (const, 0x0, 1)) |  | (ram, 0x32ee80, 8), (register, 0x40a0, 8), (const, 0x34, 4), (regis... | inferred |
| 40 | 0x75026c | (ram, 0x319f60, 8)((register, 0x4000, 8), (unique, 0x1000031a, 8)) |  | (ram, 0x319f60, 8), (register, 0x4000, 8), (unique, 0x1000031a, 8) | inferred |
| 41 | 0x75026c | (unique, 0x1000031a, 8) = cast((register, 0x40a0, 8)) | (unique, 0x1000031a, 8) | (register, 0x40a0, 8) | inferred |
| 42 | 0x750270 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 43 | 0x750284 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 44 | 0x750288 | (register, 0x5000, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5000, 4) | (unique, 0x24300, 4) | inferred |
| 45 | 0x75028c | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x37800000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x37800000, 4) | inferred |
| 46 | 0x750290 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x457a0000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x457a0000, 4) | inferred |
| 47 | 0x750294 | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 48 | 0x750298 | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0xbb8, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0xbb8, 4) | exact |
| 49 | 0x75029c | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 50 | 0x7502a0 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 51 | 0x7502a4 | (register, 0x5000, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5000, 4) | (unique, 0x24300, 4) | inferred |
| 52 | 0x7502a8 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x37800000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x37800000, 4) | inferred |
| 53 | 0x7502ac | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x457a0000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x457a0000, 4) | inferred |
| 54 | 0x7502b0 | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 55 | 0x7502b4 | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0xbb8, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0xbb8, 4) | exact |
| 56 | 0x7502b8 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 57 | 0x7502bc | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 58 | 0x7502c0 | (register, 0x5000, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5000, 4) | (unique, 0x24300, 4) | inferred |
| 59 | 0x7502c4 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x37800000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x37800000, 4) | inferred |
| 60 | 0x7502c8 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x457a0000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x457a0000, 4) | inferred |
| 61 | 0x7502cc | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 62 | 0x7502d0 | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0xbb8, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0xbb8, 4) | exact |
| 63 | 0x7502d4 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 64 | 0x7502d8 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 65 | 0x7502dc | (register, 0x5000, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5000, 4) | (unique, 0x24300, 4) | inferred |
| 66 | 0x7502e0 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x37800000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x37800000, 4) | inferred |
| 67 | 0x7502e4 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x457a0000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x457a0000, 4) | inferred |
| 68 | 0x7502e8 | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 69 | 0x7502ec | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0xbb8, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0xbb8, 4) | exact |
| 70 | 0x7502f0 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 71 | 0x7502f4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 72 | 0x7502f4 | (unique, 0x10000262, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000262, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 73 | 0x7502f4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000262, 8), (const, 0x6c, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000262, 8), (const, 0x6c, 8) | inferred |
| 74 | 0x7502fc | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 75 | 0x7502fc | if ((unique, 0x31500, 1)) goto (ram, 0x750434, 1) |  | (ram, 0x750434, 1), (unique, 0x31500, 1) | inferred |
| 76 | 0x750304 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x18, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x18, 8) | inferred |
| 77 | 0x75030c | (ram, 0x3296d0, 8)((register, 0x4000, 8)) |  | (ram, 0x3296d0, 8), (register, 0x4000, 8) | inferred |
| 78 | 0x750318 | (ram, 0x319f60, 8)((register, 0x4000, 8), (unique, 0x10000362, 8)) |  | (ram, 0x319f60, 8), (register, 0x4000, 8), (unique, 0x10000362, 8) | inferred |
| 79 | 0x750318 | (unique, 0x10000362, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000362, 8) | (register, 0x4000, 8) | inferred |
| 80 | 0x750320 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x28, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x28, 8) | inferred |
| 81 | 0x75033c | (ram, 0x322130, 8)((register, 0x4000, 8), (const, 0x3e8, 4), (const, 0x0, 1), (const, 0x0, 1), (const, 0x41000000, 4)) |  | (ram, 0x322130, 8), (register, 0x4000, 8), (const, 0x3e8, 4), (cons... | inferred |
| 82 | 0x750348 | (ram, 0x319f60, 8)((register, 0x4000, 8), (unique, 0x1000036a, 8)) |  | (ram, 0x319f60, 8), (register, 0x4000, 8), (unique, 0x1000036a, 8) | inferred |
| 83 | 0x750348 | (unique, 0x1000036a, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000036a, 8) | (register, 0x4000, 8) | inferred |
| 84 | 0x750350 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x28, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x28, 8) | inferred |
| 85 | 0x750368 | (ram, 0x322130, 8)((register, 0x4000, 8), (unique, 0x22f00, 4), (const, 0x0, 1), (const, 0x0, 1), (const, 0x41000000, 4)) |  | (ram, 0x322130, 8), (register, 0x4000, 8), (unique, 0x22f00, 4), (c... | inferred |
| 86 | 0x750374 | (ram, 0x319f60, 8)((register, 0x4000, 8), (unique, 0x10000372, 8)) |  | (ram, 0x319f60, 8), (register, 0x4000, 8), (unique, 0x10000372, 8) | inferred |
| 87 | 0x750374 | (unique, 0x10000372, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000372, 8) | (register, 0x4000, 8) | inferred |
| 88 | 0x75037c | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x40, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x40, 8) | inferred |
| 89 | 0x7503a8 | (ram, 0x32d110, 8)((register, 0x4000, 8), (const, 0x0, 4), (const, 0xc, 4), (const, 0x40800000, 4), (const, 0xc0800000, 4), (unique, 0x22f00, 4), (const, 0x1a0, 4), (unique, 0x100001fa, 8), (const, 0x0, 1)) |  | (ram, 0x32d110, 8), (register, 0x4000, 8), (const, 0x0, 4), (const,... | inferred |
| 90 | 0x7503a8 | (unique, 0x100001fa, 8) = copy((const, 0x85f17e, 8)) | (unique, 0x100001fa, 8) | (const, 0x85f17e, 8) | inferred |
| 91 | 0x7503c0 | *((unique, 0x100002ea, 8)) = (unique, 0x1000037a, 8) |  | (const, 0x1b1, 4), (unique, 0x100002ea, 8), (unique, 0x1000037a, 8) | exact |
| 92 | 0x7503c0 | (unique, 0x1000021a, 8) = ptrsub((const, 0x0, 8), (const, 0x931770, 8)) | (unique, 0x1000021a, 8) | (const, 0x0, 8), (const, 0x931770, 8) | inferred |
| 93 | 0x7503c0 | (unique, 0x10000272, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000272, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 94 | 0x7503c0 | (unique, 0x100002aa, 8) = ptrsub((unique, 0x10000272, 8), (const, 0x0, 8)) | (unique, 0x100002aa, 8) | (unique, 0x10000272, 8), (const, 0x0, 8) | inferred |
| 95 | 0x7503c0 | (unique, 0x100002ca, 8) = ptrsub((unique, 0x100002aa, 8), (const, 0x0, 8)) | (unique, 0x100002ca, 8) | (unique, 0x100002aa, 8), (const, 0x0, 8) | inferred |
| 96 | 0x7503c0 | (unique, 0x100002ea, 8) = ptrsub((unique, 0x100002ca, 8), (const, 0x0, 8)) | (unique, 0x100002ea, 8) | (unique, 0x100002ca, 8), (const, 0x0, 8) | inferred |
| 97 | 0x7503c0 | (unique, 0x1000037a, 8) = cast((unique, 0x1000021a, 8)) | (unique, 0x1000037a, 8) | (unique, 0x1000021a, 8) | inferred |
| 98 | 0x7503c4 | (ram, 0x319f60, 8)((register, 0x4000, 8), (unique, 0x10000382, 8)) |  | (ram, 0x319f60, 8), (register, 0x4000, 8), (unique, 0x10000382, 8) | inferred |
| 99 | 0x7503c4 | (unique, 0x10000382, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000382, 8) | (register, 0x4000, 8) | inferred |
| 100 | 0x7503c8 | (unique, 0x30c00, 1) = int_equal((unique, 0x100001f1, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x100001f1, 4), (const, 0x0, 4) | inferred |
| 101 | 0x7503c8 | if ((unique, 0x30c00, 1)) goto (ram, 0x750570, 1) |  | (ram, 0x750570, 1), (unique, 0x30c00, 1) | inferred |
| 102 | 0x7503c8 | (unique, 0x100001f1, 4) = int_and((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x100001f1, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 103 | 0x7503d0 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x28, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x28, 8) | inferred |
| 104 | 0x7503e8 | (ram, 0x322130, 8)((register, 0x4000, 8), (unique, 0x22f00, 4), (const, 0x0, 1), (const, 0x0, 1), (const, 0x41000000, 4)) |  | (ram, 0x322130, 8), (register, 0x4000, 8), (unique, 0x22f00, 4), (c... | inferred |
| 105 | 0x7503f4 | (ram, 0x319f60, 8)((register, 0x4000, 8), (unique, 0x10000392, 8)) |  | (ram, 0x319f60, 8), (register, 0x4000, 8), (unique, 0x10000392, 8) | inferred |
| 106 | 0x7503f4 | (unique, 0x10000392, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000392, 8) | (register, 0x4000, 8) | inferred |
| 107 | 0x7503fc | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x40, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x40, 8) | inferred |
| 108 | 0x750428 | (ram, 0x32d110, 8)((register, 0x4000, 8), (const, 0x0, 4), (const, 0xc, 4), (const, 0x40800000, 4), (const, 0xc0800000, 4), (unique, 0x22f00, 4), (const, 0x1a0, 4), (unique, 0x10000202, 8), (const, 0x0, 1)) |  | (ram, 0x32d110, 8), (register, 0x4000, 8), (const, 0x0, 4), (const,... | inferred |
| 109 | 0x750428 | (unique, 0x10000202, 8) = copy((const, 0x85f17e, 8)) | (unique, 0x10000202, 8) | (const, 0x85f17e, 8) | inferred |
| 110 | 0x75042c | *((unique, 0x100002f2, 8)) = (unique, 0x1000039a, 8) |  | (const, 0x1b1, 4), (unique, 0x100002f2, 8), (unique, 0x1000039a, 8) | exact |
| 111 | 0x75042c | (unique, 0x10000222, 8) = ptrsub((const, 0x0, 8), (const, 0x931770, 8)) | (unique, 0x10000222, 8) | (const, 0x0, 8), (const, 0x931770, 8) | inferred |
| 112 | 0x75042c | (unique, 0x1000027a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000027a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 113 | 0x75042c | (unique, 0x100002b2, 8) = ptrsub((unique, 0x1000027a, 8), (const, 0x0, 8)) | (unique, 0x100002b2, 8) | (unique, 0x1000027a, 8), (const, 0x0, 8) | inferred |
| 114 | 0x75042c | (unique, 0x100002d2, 8) = ptrsub((unique, 0x100002b2, 8), (const, 0x0, 8)) | (unique, 0x100002d2, 8) | (unique, 0x100002b2, 8), (const, 0x0, 8) | inferred |
| 115 | 0x75042c | (unique, 0x100002f2, 8) = ptrsub((unique, 0x100002d2, 8), (const, 0x0, 8)) | (unique, 0x100002f2, 8) | (unique, 0x100002d2, 8), (const, 0x0, 8) | inferred |
| 116 | 0x75042c | (unique, 0x1000039a, 8) = cast((unique, 0x10000222, 8)) | (unique, 0x1000039a, 8) | (unique, 0x10000222, 8) | inferred |
| 117 | 0x750430 | branch((ram, 0x750564, 1)) |  | (ram, 0x750564, 1) | inferred |
| 118 | 0x750438 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x28, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x28, 8) | inferred |
| 119 | 0x750454 | (ram, 0x322130, 8)((register, 0x4000, 8), (const, 0x3e8, 4), (const, 0x0, 1), (const, 0x0, 1), (const, 0x41000000, 4)) |  | (ram, 0x322130, 8), (register, 0x4000, 8), (const, 0x3e8, 4), (cons... | inferred |
| 120 | 0x750460 | (ram, 0x319f60, 8)((register, 0x4000, 8), (unique, 0x10000322, 8)) |  | (ram, 0x319f60, 8), (register, 0x4000, 8), (unique, 0x10000322, 8) | inferred |
| 121 | 0x750460 | (unique, 0x10000322, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000322, 8) | (register, 0x4000, 8) | inferred |
| 122 | 0x750468 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x18, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x18, 8) | inferred |
| 123 | 0x750470 | (ram, 0x3296d0, 8)((register, 0x4000, 8)) |  | (ram, 0x3296d0, 8), (register, 0x4000, 8) | inferred |
| 124 | 0x75047c | (ram, 0x319f60, 8)((register, 0x4000, 8), (unique, 0x1000032a, 8)) |  | (ram, 0x319f60, 8), (register, 0x4000, 8), (unique, 0x1000032a, 8) | inferred |
| 125 | 0x75047c | (unique, 0x1000032a, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000032a, 8) | (register, 0x4000, 8) | inferred |
| 126 | 0x750484 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x40, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x40, 8) | inferred |
| 127 | 0x7504b0 | (ram, 0x32d110, 8)((register, 0x4000, 8), (const, 0x0, 4), (const, 0xc, 4), (const, 0x40800000, 4), (const, 0xc0800000, 4), (unique, 0x22f00, 4), (const, 0x1a0, 4), (unique, 0x1000020a, 8), (const, 0x0, 1)) |  | (ram, 0x32d110, 8), (register, 0x4000, 8), (const, 0x0, 4), (const,... | inferred |
| 128 | 0x7504b0 | (unique, 0x1000020a, 8) = copy((const, 0x85f17e, 8)) | (unique, 0x1000020a, 8) | (const, 0x85f17e, 8) | inferred |
| 129 | 0x7504c8 | *((unique, 0x100002fa, 8)) = (unique, 0x10000332, 8) |  | (const, 0x1b1, 4), (unique, 0x100002fa, 8), (unique, 0x10000332, 8) | exact |
| 130 | 0x7504c8 | (unique, 0x1000022a, 8) = ptrsub((const, 0x0, 8), (const, 0x931770, 8)) | (unique, 0x1000022a, 8) | (const, 0x0, 8), (const, 0x931770, 8) | inferred |
| 131 | 0x7504c8 | (unique, 0x10000282, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000282, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 132 | 0x7504c8 | (unique, 0x100002ba, 8) = ptrsub((unique, 0x10000282, 8), (const, 0x0, 8)) | (unique, 0x100002ba, 8) | (unique, 0x10000282, 8), (const, 0x0, 8) | inferred |
| 133 | 0x7504c8 | (unique, 0x100002da, 8) = ptrsub((unique, 0x100002ba, 8), (const, 0x0, 8)) | (unique, 0x100002da, 8) | (unique, 0x100002ba, 8), (const, 0x0, 8) | inferred |
| 134 | 0x7504c8 | (unique, 0x100002fa, 8) = ptrsub((unique, 0x100002da, 8), (const, 0x0, 8)) | (unique, 0x100002fa, 8) | (unique, 0x100002da, 8), (const, 0x0, 8) | inferred |
| 135 | 0x7504c8 | (unique, 0x10000332, 8) = cast((unique, 0x1000022a, 8)) | (unique, 0x10000332, 8) | (unique, 0x1000022a, 8) | inferred |
| 136 | 0x7504cc | (ram, 0x319f60, 8)((register, 0x4000, 8), (unique, 0x1000033a, 8)) |  | (ram, 0x319f60, 8), (register, 0x4000, 8), (unique, 0x1000033a, 8) | inferred |
| 137 | 0x7504cc | (unique, 0x1000033a, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000033a, 8) | (register, 0x4000, 8) | inferred |
| 138 | 0x7504d4 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x28, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x28, 8) | inferred |
| 139 | 0x7504ec | (ram, 0x322130, 8)((register, 0x4000, 8), (unique, 0x22f00, 4), (const, 0x0, 1), (const, 0x0, 1), (const, 0x41000000, 4)) |  | (ram, 0x322130, 8), (register, 0x4000, 8), (unique, 0x22f00, 4), (c... | inferred |
| 140 | 0x7504f8 | (ram, 0x319f60, 8)((register, 0x4000, 8), (unique, 0x10000342, 8)) |  | (ram, 0x319f60, 8), (register, 0x4000, 8), (unique, 0x10000342, 8) | inferred |
| 141 | 0x7504f8 | (unique, 0x10000342, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000342, 8) | (register, 0x4000, 8) | inferred |
| 142 | 0x7504fc | (unique, 0x30c00, 1) = int_equal((unique, 0x100001f5, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x100001f5, 4), (const, 0x0, 4) | inferred |
| 143 | 0x7504fc | if ((unique, 0x30c00, 1)) goto (ram, 0x750570, 1) |  | (ram, 0x750570, 1), (unique, 0x30c00, 1) | inferred |
| 144 | 0x7504fc | (unique, 0x100001f5, 4) = int_and((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x100001f5, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 145 | 0x750504 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x28, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x28, 8) | inferred |
| 146 | 0x75051c | (ram, 0x322130, 8)((register, 0x4000, 8), (unique, 0x22f00, 4), (const, 0x0, 1), (const, 0x0, 1), (const, 0x41000000, 4)) |  | (ram, 0x322130, 8), (register, 0x4000, 8), (unique, 0x22f00, 4), (c... | inferred |
| 147 | 0x750528 | (ram, 0x319f60, 8)((register, 0x4000, 8), (unique, 0x10000352, 8)) |  | (ram, 0x319f60, 8), (register, 0x4000, 8), (unique, 0x10000352, 8) | inferred |
| 148 | 0x750528 | (unique, 0x10000352, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000352, 8) | (register, 0x4000, 8) | inferred |
| 149 | 0x750530 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x40, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x40, 8) | inferred |
| 150 | 0x75055c | (ram, 0x32d110, 8)((register, 0x4000, 8), (const, 0x0, 4), (const, 0xc, 4), (const, 0x40800000, 4), (const, 0xc0800000, 4), (unique, 0x22f00, 4), (const, 0x1a0, 4), (unique, 0x10000212, 8), (const, 0x0, 1)) |  | (ram, 0x32d110, 8), (register, 0x4000, 8), (const, 0x0, 4), (const,... | inferred |
| 151 | 0x75055c | (unique, 0x10000212, 8) = copy((const, 0x85f17e, 8)) | (unique, 0x10000212, 8) | (const, 0x85f17e, 8) | inferred |
| 152 | 0x750560 | *((unique, 0x10000302, 8)) = (unique, 0x1000035a, 8) |  | (const, 0x1b1, 4), (unique, 0x10000302, 8), (unique, 0x1000035a, 8) | exact |
| 153 | 0x750560 | (unique, 0x10000232, 8) = ptrsub((const, 0x0, 8), (const, 0x931770, 8)) | (unique, 0x10000232, 8) | (const, 0x0, 8), (const, 0x931770, 8) | inferred |
| 154 | 0x750560 | (unique, 0x1000028a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000028a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 155 | 0x750560 | (unique, 0x100002c2, 8) = ptrsub((unique, 0x1000028a, 8), (const, 0x0, 8)) | (unique, 0x100002c2, 8) | (unique, 0x1000028a, 8), (const, 0x0, 8) | inferred |
| 156 | 0x750560 | (unique, 0x100002e2, 8) = ptrsub((unique, 0x100002c2, 8), (const, 0x0, 8)) | (unique, 0x100002e2, 8) | (unique, 0x100002c2, 8), (const, 0x0, 8) | inferred |
| 157 | 0x750560 | (unique, 0x10000302, 8) = ptrsub((unique, 0x100002e2, 8), (const, 0x0, 8)) | (unique, 0x10000302, 8) | (unique, 0x100002e2, 8), (const, 0x0, 8) | inferred |
| 158 | 0x750560 | (unique, 0x1000035a, 8) = cast((unique, 0x10000232, 8)) | (unique, 0x1000035a, 8) | (unique, 0x10000232, 8) | inferred |
| 159 | 0x750564 | (register, 0x40a8, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x40a8, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 160 | 0x75056c | (ram, 0x319f60, 8)((register, 0x4000, 8), (unique, 0x100003a2, 8)) |  | (ram, 0x319f60, 8), (register, 0x4000, 8), (unique, 0x100003a2, 8) | inferred |
| 161 | 0x75056c | (unique, 0x100003a2, 8) = cast((register, 0x40a8, 8)) | (unique, 0x100003a2, 8) | (register, 0x40a8, 8) | inferred |
| 162 | 0x750570 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 163 | 0x750570 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 164 | 0x750570 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 165 | 0x75058c | return (unique, 0x100003aa, 8) |  | (const, 0x0, 8), (unique, 0x100003aa, 8) | inferred |
| 166 | 0x75058c | return (unique, 0x1000034a, 8) |  | (const, 0x0, 8), (unique, 0x1000034a, 8) | inferred |
| 167 | 0x75058c | return (unique, 0x1000038a, 8) |  | (const, 0x0, 8), (unique, 0x1000038a, 8) | inferred |
| 168 | 0x75058c | (unique, 0x1000034a, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000034a, 8) | (register, 0x4000, 8) | inferred |
| 169 | 0x75058c | (unique, 0x1000038a, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000038a, 8) | (register, 0x4000, 8) | inferred |
| 170 | 0x75058c | (unique, 0x100003aa, 8) = cast((register, 0x4000, 8)) | (unique, 0x100003aa, 8) | (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 18 | **Edges:** 25

```mermaid
flowchart TD
    BB0["Block 0\n0x750120\n0x7501a0"]
    BB1["Block 1\n0x750238\n0x750250"]
    BB2["Block 2\n0x75021c\n0x750234"]
    BB3["Block 3\n0x750200\n0x750218"]
    BB4["Block 4\n0x7501dc\n0x7501f4"]
    BB5["Block 5\n0x750254\n0x750254"]
    BB6["Block 6\n0x7501f8\n0x7501fc"]
    BB7["Block 7\n0x7501c0\n0x7501d8"]
    BB8["Block 8\n0x7501a4\n0x7501bc"]
    BB9["Block 9\n0x750258\n0x75026c"]
    BB10["Block 10\n0x750270\n0x7502fc"]
    BB11["Block 11\n0x750434\n0x7504fc"]
    BB12["Block 12\n0x750570\n0x75058c"]
    BB13["Block 13\n0x750500\n0x750560"]
    BB14["Block 14\n0x750300\n0x7503c8"]
    BB15["Block 15\n0x750570\n0x75058c"]
    BB16["Block 16\n0x7503cc\n0x750430"]
    BB17["Block 17\n0x750564\n0x75058c"]
    BB0 -->|"switch case"| BB8
    BB0 -->|"switch case"| BB7
    BB0 -->|"switch case"| BB4
    BB0 -->|"switch case"| BB3
    BB0 -->|"switch case"| BB2
    BB0 -->|"switch case"| BB1
    BB0 -->|"switch case"| BB10
    BB1 -->|"fallthrough"| BB9
    BB2 -->|"fallthrough"| BB9
    BB3 -->|"fallthrough"| BB9
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB9
    BB6 -->|"fallthrough"| BB9
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB14
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB15
    BB13 -->|"fallthrough"| BB17
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB16 -->|"fallthrough"| BB17
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x750120 | 0x7501a0 | 0 | 7 |
| 1 | 0x750238 | 0x750250 | 1 | 1 |
| 2 | 0x75021c | 0x750234 | 1 | 1 |
| 3 | 0x750200 | 0x750218 | 1 | 1 |
| 4 | 0x7501dc | 0x7501f4 | 1 | 2 |
| 5 | 0x750254 | 0x750254 | 1 | 1 |
| 6 | 0x7501f8 | 0x7501fc | 1 | 1 |
| 7 | 0x7501c0 | 0x7501d8 | 1 | 1 |
| 8 | 0x7501a4 | 0x7501bc | 1 | 1 |
| 9 | 0x750258 | 0x75026c | 7 | 1 |
| 10 | 0x750270 | 0x7502fc | 2 | 2 |
| 11 | 0x750434 | 0x7504fc | 1 | 2 |
| 12 | 0x750570 | 0x75058c | 1 | 0 |
| 13 | 0x750500 | 0x750560 | 1 | 1 |
| 14 | 0x750300 | 0x7503c8 | 1 | 2 |
| 15 | 0x750570 | 0x75058c | 1 | 0 |
| 16 | 0x7503cc | 0x750430 | 1 | 1 |
| 17 | 0x750564 | 0x75058c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 19 | **Edges:** 28

```mermaid
flowchart TD
    BB0["Block 0\n0x750120\n0x75018f"]
    BB1["Block 1\n0x750190\n0x75019f"]
    BB2["Block 2\n0x7501a0\n0x7501a3"]
    BB3["Block 3\n0x7501a4\n0x7501bf"]
    BB4["Block 4\n0x7501c0\n0x7501db"]
    BB5["Block 5\n0x7501dc\n0x7501f7"]
    BB6["Block 6\n0x7501f8\n0x7501ff"]
    BB7["Block 7\n0x750200\n0x75021b"]
    BB8["Block 8\n0x75021c\n0x750237"]
    BB9["Block 9\n0x750238\n0x750253"]
    BB10["Block 10\n0x750254\n0x750257"]
    BB11["Block 11\n0x750258\n0x75026f"]
    BB12["Block 12\n0x750270\n0x7502ff"]
    BB13["Block 13\n0x750300\n0x7503cb"]
    BB14["Block 14\n0x7503cc\n0x750433"]
    BB15["Block 15\n0x750434\n0x7504ff"]
    BB16["Block 16\n0x750500\n0x750563"]
    BB17["Block 17\n0x750564\n0x75056f"]
    BB18["Block 18\n0x750570\n0x75058f"]
    BB0 -->|"CONDITIONAL JUMP"| BB12
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"COMPUTED JUMP"| BB3
    BB2 -->|"COMPUTED JUMP"| BB4
    BB2 -->|"COMPUTED JUMP"| BB5
    BB2 -->|"COMPUTED JUMP"| BB7
    BB2 -->|"COMPUTED JUMP"| BB8
    BB2 -->|"COMPUTED JUMP"| BB9
    BB3 -->|"UNCONDITIONAL JUMP"| BB11
    BB4 -->|"UNCONDITIONAL JUMP"| BB11
    BB5 -->|"CONDITIONAL JUMP"| BB10
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB11
    BB7 -->|"UNCONDITIONAL JUMP"| BB11
    BB8 -->|"UNCONDITIONAL JUMP"| BB11
    BB9 -->|"UNCONDITIONAL JUMP"| BB11
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB15
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB18
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB17
    BB15 -->|"CONDITIONAL JUMP"| BB18
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x750120 | 0x75018f | 28 |
| 1 | 0x750190 | 0x75019f | 4 |
| 2 | 0x7501a0 | 0x7501a3 | 1 |
| 3 | 0x7501a4 | 0x7501bf | 7 |
| 4 | 0x7501c0 | 0x7501db | 7 |
| 5 | 0x7501dc | 0x7501f7 | 7 |
| 6 | 0x7501f8 | 0x7501ff | 2 |
| 7 | 0x750200 | 0x75021b | 7 |
| 8 | 0x75021c | 0x750237 | 7 |
| 9 | 0x750238 | 0x750253 | 7 |
| 10 | 0x750254 | 0x750257 | 1 |
| 11 | 0x750258 | 0x75026f | 6 |
| 12 | 0x750270 | 0x7502ff | 36 |
| 13 | 0x750300 | 0x7503cb | 51 |
| 14 | 0x7503cc | 0x750433 | 26 |
| 15 | 0x750434 | 0x7504ff | 51 |
| 16 | 0x750500 | 0x750563 | 25 |
| 17 | 0x750564 | 0x75056f | 3 |
| 18 | 0x750570 | 0x75058f | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |
| 0 | 4 |
| 4 | 5 |
| 4 | 6 |
| 0 | 7 |
| 0 | 8 |
| 0 | 9 |
| 0 | 10 |
| 10 | 11 |
| 11 | 13 |
| 10 | 14 |
| 10 | 15 |
| 14 | 16 |
| 10 | 17 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 0 | — | 7 | 0..6 | 8, 7, 4, 3, 2, 1, 10 | out_edges=7 |
| jump_table_candidate | 0 | 0x7501a0 | None | unknown |  | LOAD |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexPartnerGreet * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32ed90, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32c940, 8) |
| call_arg | callee: (ram, 0x319f60, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32ee80, 8) |
| call_arg | callee: (ram, 0x319f60, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x3296d0, 8) |
| call_arg | callee: (ram, 0x319f60, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x322130, 8) |
| call_arg | callee: (ram, 0x319f60, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x322130, 8) |
| call_arg | callee: (ram, 0x319f60, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32d110, 8) |
| global_write | addr: (unique, 0x100002ea, 8) |

## Call Graph

```mermaid
flowchart LR
    GetPartnerSequence["GetPartnerSequence"]
    operator_new_callee["operator_new"]
    GetPartnerSequence -->|"call"| operator_new_callee
    CTaskComplexSequence_callee["CTaskComplexSequence"]
    GetPartnerSequence -->|"call"| CTaskComplexSequence_callee
    operator_new_callee["operator_new"]
    GetPartnerSequence -->|"call"| operator_new_callee
    CTaskComplexTurnToFaceEntityOrCoord_callee["CTaskComplexTurnToFaceEntityOrCoord"]
    GetPartnerSequence -->|"call"| CTaskComplexTurnToFaceEntityOrCoord_callee
    AddTask_callee["AddTask"]
    GetPartnerSequence -->|"call"| AddTask_callee
    operator_new_callee["operator_new"]
    GetPartnerSequence -->|"call"| operator_new_callee
    operator_new_callee["operator_new"]
    GetPartnerSequence -->|"call"| operator_new_callee
    operator_new_callee["operator_new"]
    GetPartnerSequence -->|"call"| operator_new_callee
    operator_new_callee["operator_new"]
    GetPartnerSequence -->|"call"| operator_new_callee
    operator_new_callee["operator_new"]
    GetPartnerSequence -->|"call"| operator_new_callee
    operator_new_callee["operator_new"]
    GetPartnerSequence -->|"call"| operator_new_callee
    CTaskSimpleRunAnim_callee["CTaskSimpleRunAnim"]
    GetPartnerSequence -->|"call"| CTaskSimpleRunAnim_callee
    AddTask_callee["AddTask"]
    GetPartnerSequence -->|"call"| AddTask_callee
    rand_callee["rand"]
    GetPartnerSequence -->|"call"| rand_callee
    rand_callee["rand"]
    GetPartnerSequence -->|"call"| rand_callee
    rand_callee["rand"]
    GetPartnerSequence -->|"call"| rand_callee
    rand_callee["rand"]
    GetPartnerSequence -->|"call"| rand_callee
    rand_callee["rand"]
    GetPartnerSequence -->|"call"| rand_callee
    operator_new_callee["operator_new"]
    GetPartnerSequence -->|"call"| operator_new_callee
    CTaskSimpleDoHandSignal_callee["CTaskSimpleDoHandSignal"]
    GetPartnerSequence -->|"call"| CTaskSimpleDoHandSignal_callee
    AddTask_callee["AddTask"]
    GetPartnerSequence -->|"call"| AddTask_callee
    operator_new_callee["operator_new"]
    GetPartnerSequence -->|"call"| operator_new_callee
    CTaskSimpleStandStill_callee["CTaskSimpleStandStill"]
    GetPartnerSequence -->|"call"| CTaskSimpleStandStill_callee
    AddTask_callee["AddTask"]
    GetPartnerSequence -->|"call"| AddTask_callee
    operator_new_callee["operator_new"]
    GetPartnerSequence -->|"call"| operator_new_callee
    CTaskSimpleStandStill_callee["CTaskSimpleStandStill"]
    GetPartnerSequence -->|"call"| CTaskSimpleStandStill_callee
    AddTask_callee["AddTask"]
    GetPartnerSequence -->|"call"| AddTask_callee
    operator_new_callee["operator_new"]
    GetPartnerSequence -->|"call"| operator_new_callee
    CTaskSimpleRunTimedAnim_callee["CTaskSimpleRunTimedAnim"]
    GetPartnerSequence -->|"call"| CTaskSimpleRunTimedAnim_callee
    AddTask_callee["AddTask"]
    GetPartnerSequence -->|"call"| AddTask_callee
    operator_new_callee["operator_new"]
    GetPartnerSequence -->|"call"| operator_new_callee
    CTaskSimpleStandStill_callee["CTaskSimpleStandStill"]
    GetPartnerSequence -->|"call"| CTaskSimpleStandStill_callee
    AddTask_callee["AddTask"]
    GetPartnerSequence -->|"call"| AddTask_callee
    operator_new_callee["operator_new"]
    GetPartnerSequence -->|"call"| operator_new_callee
    CTaskSimpleRunTimedAnim_callee["CTaskSimpleRunTimedAnim"]
    GetPartnerSequence -->|"call"| CTaskSimpleRunTimedAnim_callee
    operator_new_callee["operator_new"]
    GetPartnerSequence -->|"call"| operator_new_callee
    CTaskSimpleStandStill_callee["CTaskSimpleStandStill"]
    GetPartnerSequence -->|"call"| CTaskSimpleStandStill_callee
    AddTask_callee["AddTask"]
    GetPartnerSequence -->|"call"| AddTask_callee
    operator_new_callee["operator_new"]
    GetPartnerSequence -->|"call"| operator_new_callee
    CTaskSimpleDoHandSignal_callee["CTaskSimpleDoHandSignal"]
    GetPartnerSequence -->|"call"| CTaskSimpleDoHandSignal_callee
    AddTask_callee["AddTask"]
    GetPartnerSequence -->|"call"| AddTask_callee
    operator_new_callee["operator_new"]
    GetPartnerSequence -->|"call"| operator_new_callee
    CTaskSimpleRunTimedAnim_callee["CTaskSimpleRunTimedAnim"]
    GetPartnerSequence -->|"call"| CTaskSimpleRunTimedAnim_callee
    AddTask_callee["AddTask"]
    GetPartnerSequence -->|"call"| AddTask_callee
    operator_new_callee["operator_new"]
    GetPartnerSequence -->|"call"| operator_new_callee
    CTaskSimpleStandStill_callee["CTaskSimpleStandStill"]
    GetPartnerSequence -->|"call"| CTaskSimpleStandStill_callee
    AddTask_callee["AddTask"]
    GetPartnerSequence -->|"call"| AddTask_callee
    operator_new_callee["operator_new"]
    GetPartnerSequence -->|"call"| operator_new_callee
    CTaskSimpleStandStill_callee["CTaskSimpleStandStill"]
    GetPartnerSequence -->|"call"| CTaskSimpleStandStill_callee
    AddTask_callee["AddTask"]
    GetPartnerSequence -->|"call"| AddTask_callee
    operator_new_callee["operator_new"]
    GetPartnerSequence -->|"call"| operator_new_callee
    CTaskSimpleRunTimedAnim_callee["CTaskSimpleRunTimedAnim"]
    GetPartnerSequence -->|"call"| CTaskSimpleRunTimedAnim_callee
    AddTask_callee["AddTask"]
    GetPartnerSequence -->|"call"| AddTask_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `CTask` | `0x32c460` | `0x750144` | No | Yes | operator_new |
| `CTaskComplexSequence` | `CTaskComplexSequence` | `0x32ed90` | `0x75014c` | No | Yes | CTaskComplexSequence |
| `operator_new` | `CTask` | `0x32c460` | `0x750154` | No | Yes | operator_new |
| `CTaskComplexTurnToFaceEntityOrCoord` | `CTaskComplexTurnToFaceEntityOrCoord` | `0x32c940` | `0x750174` | No | Yes | CTaskComplexTurnToFaceEntityOrCoord |
| `AddTask` | `CTaskComplexSequence` | `0x319f60` | `0x750180` | No | Yes | AddTask |
| `operator_new` | `CTask` | `0x32c460` | `0x7501a8` | No | Yes | operator_new |
| `operator_new` | `CTask` | `0x32c460` | `0x7501c4` | No | Yes | operator_new |
| `operator_new` | `CTask` | `0x32c460` | `0x7501e4` | No | Yes | operator_new |
| `operator_new` | `CTask` | `0x32c460` | `0x750204` | No | Yes | operator_new |
| `operator_new` | `CTask` | `0x32c460` | `0x750220` | No | Yes | operator_new |
| `operator_new` | `CTask` | `0x32c460` | `0x75023c` | No | Yes | operator_new |
| `CTaskSimpleRunAnim` | `CTaskSimpleRunAnim` | `0x32ee80` | `0x750260` | No | Yes | CTaskSimpleRunAnim |
| `AddTask` | `CTaskComplexSequence` | `0x319f60` | `0x75026c` | No | Yes | AddTask |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x750270` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x75029c` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x7502b8` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x7502d4` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x7502f0` | No | Yes | rand |
| `operator_new` | `CTask` | `0x32c460` | `0x750304` | No | Yes | operator_new |
| `CTaskSimpleDoHandSignal` | `CTaskSimpleDoHandSignal` | `0x3296d0` | `0x75030c` | No | Yes | CTaskSimpleDoHandSignal |
| `AddTask` | `CTaskComplexSequence` | `0x319f60` | `0x750318` | No | Yes | AddTask |
| `operator_new` | `CTask` | `0x32c460` | `0x750320` | No | Yes | operator_new |
| `CTaskSimpleStandStill` | `CTaskSimpleStandStill` | `0x322130` | `0x75033c` | No | Yes | CTaskSimpleStandStill |
| `AddTask` | `CTaskComplexSequence` | `0x319f60` | `0x750348` | No | Yes | AddTask |
| `operator_new` | `CTask` | `0x32c460` | `0x750350` | No | Yes | operator_new |
| `CTaskSimpleStandStill` | `CTaskSimpleStandStill` | `0x322130` | `0x750368` | No | Yes | CTaskSimpleStandStill |
| `AddTask` | `CTaskComplexSequence` | `0x319f60` | `0x750374` | No | Yes | AddTask |
| `operator_new` | `CTask` | `0x32c460` | `0x75037c` | No | Yes | operator_new |
| `CTaskSimpleRunTimedAnim` | `CTaskSimpleRunTimedAnim` | `0x32d110` | `0x7503a8` | No | Yes | CTaskSimpleRunTimedAnim |
| `AddTask` | `CTaskComplexSequence` | `0x319f60` | `0x7503c4` | No | Yes | AddTask |
| `operator_new` | `CTask` | `0x32c460` | `0x7503d0` | No | Yes | operator_new |
| `CTaskSimpleStandStill` | `CTaskSimpleStandStill` | `0x322130` | `0x7503e8` | No | Yes | CTaskSimpleStandStill |
| `AddTask` | `CTaskComplexSequence` | `0x319f60` | `0x7503f4` | No | Yes | AddTask |
| `operator_new` | `CTask` | `0x32c460` | `0x7503fc` | No | Yes | operator_new |
| `CTaskSimpleRunTimedAnim` | `CTaskSimpleRunTimedAnim` | `0x32d110` | `0x750428` | No | Yes | CTaskSimpleRunTimedAnim |
| `operator_new` | `CTask` | `0x32c460` | `0x750438` | No | Yes | operator_new |
| `CTaskSimpleStandStill` | `CTaskSimpleStandStill` | `0x322130` | `0x750454` | No | Yes | CTaskSimpleStandStill |
| `AddTask` | `CTaskComplexSequence` | `0x319f60` | `0x750460` | No | Yes | AddTask |
| `operator_new` | `CTask` | `0x32c460` | `0x750468` | No | Yes | operator_new |
| `CTaskSimpleDoHandSignal` | `CTaskSimpleDoHandSignal` | `0x3296d0` | `0x750470` | No | Yes | CTaskSimpleDoHandSignal |
| `AddTask` | `CTaskComplexSequence` | `0x319f60` | `0x75047c` | No | Yes | AddTask |
| `operator_new` | `CTask` | `0x32c460` | `0x750484` | No | Yes | operator_new |
| `CTaskSimpleRunTimedAnim` | `CTaskSimpleRunTimedAnim` | `0x32d110` | `0x7504b0` | No | Yes | CTaskSimpleRunTimedAnim |
| `AddTask` | `CTaskComplexSequence` | `0x319f60` | `0x7504cc` | No | Yes | AddTask |
| `operator_new` | `CTask` | `0x32c460` | `0x7504d4` | No | Yes | operator_new |
| `CTaskSimpleStandStill` | `CTaskSimpleStandStill` | `0x322130` | `0x7504ec` | No | Yes | CTaskSimpleStandStill |
| `AddTask` | `CTaskComplexSequence` | `0x319f60` | `0x7504f8` | No | Yes | AddTask |
| `operator_new` | `CTask` | `0x32c460` | `0x750504` | No | Yes | operator_new |
| `CTaskSimpleStandStill` | `CTaskSimpleStandStill` | `0x322130` | `0x75051c` | No | Yes | CTaskSimpleStandStill |
| `AddTask` | `CTaskComplexSequence` | `0x319f60` | `0x750528` | No | Yes | AddTask |
| `operator_new` | `CTask` | `0x32c460` | `0x750530` | No | Yes | operator_new |
| `CTaskSimpleRunTimedAnim` | `CTaskSimpleRunTimedAnim` | `0x32d110` | `0x75055c` | No | Yes | CTaskSimpleRunTimedAnim |
| `AddTask` | `CTaskComplexSequence` | `0x319f60` | `0x75056c` | No | Yes | AddTask |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x883a00` | — | — | INDIRECTION | No | Yes |
| `0x8fe868` | — | — | DATA | No | Yes |
| `0x93a998` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffa0` | — | CTaskComplexPartnerGreet::GetPartnerSequence | CTaskComplexPartnerGreet | WRITE | Yes | Yes |

## Class Context: `CTaskComplexPartnerGreet`

```mermaid
classDiagram
    class CTaskComplexPartnerGreet {
        CTaskComplexPartner super_CTaskComplexPartner
        int32 m_subType
        CTaskComplexPartnerGreet()
        CTaskComplexPartnerGreet()
        virtual ~CTaskComplexPartnerGreet()
        virtual CreateFirstSubTask()
        virtual StreamRequiredAnims()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93a910`
