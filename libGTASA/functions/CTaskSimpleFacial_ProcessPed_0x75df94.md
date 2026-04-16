# Function: `ProcessPed`

> **Qualified Name:** `CTaskSimpleFacial::ProcessPed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x75df94` |
| **Signature** | `bool ProcessPed(CTaskSimpleFacial * this, CPed * pPed)` |
| **Return Type** | `bool` |
| **Namespace** | `CTaskSimpleFacial` |
| **Class** | `CTaskSimpleFacial` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 102 |
| **Body Range** | `0x75df94` .. `0x75e12b` |

## Function Metadata

**Comment:**

TaskSecondary.cpp:311
DWARF DIE: 105e7a1
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool ProcessPed(CTaskSimpleFacial * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x75df94
 * Qualified namespace: CTaskSimpleFacial
 * Class / struct (namespace): CTaskSimpleFacial
 * Signature: bool ProcessPed(CTaskSimpleFacial * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RpAnimBlendClumpGetAssociation @ 0x32fca0 | (global)
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: BlendAnimation @ 0x327a90 | CAnimManager
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: CPed * | CPed
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: CAnimBlendAssociation * | CAnimBlendAssociation
 * TYPE: AnimationId | AnimationId
 * TYPE: CTaskSimpleFacial * | CTaskSimpleFacial
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskSecondary.cpp:311
   DWARF DIE: 105e7a1
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool ProcessPed(CTaskSimpleFacial * this, CPed * pPed) */

bool __thiscall CTaskSimpleFacial::ProcessPed(CTaskSimpleFacial *this,CPed *pPed)

{
  int32 iVar1;
  uint32 uVar2;
  uint32 uVar3;
  uint uVar4;
  int iVar5;
  CAnimBlendAssociation *pCVar6;
  CAnimBlendAssociation *pCVar7;
  AnimationId animId;
  
                    /* Unresolved local var: AnimationId animId@[???]
                       Unresolved local var: CAnimBlendAssociation * pAnim@[???]
                       Unresolved local var: CAnimBlendAssociation * pTalkAnim@[???] */
                    /* Begin: inline AnimationId GetAnimId(int32 type) */
  if ((uint)this->m_type < 9) {
    animId = *(AnimationId *)(&DAT_00860f10 + (long)this->m_type * 4);
  }
  else {
    animId = ~ANIM_STD_WALK;
  }
  pCVar6 = RpAnimBlendClumpGetAssociation
                     ((RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject,animId);
  pCVar7 = RpAnimBlendClumpGetAssociation
                     ((RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject,0xa0);
  uVar3 = CTimer::m_snTimeInMilliseconds;
  if (pCVar7 == (CAnimBlendAssociation *)0x0) {
    if ((this->m_timer).m_bIsActive == '\0') {
      if (pCVar6 == (CAnimBlendAssociation *)0x0) {
        CAnimManager::BlendAnimation
                  ((RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject,ANIM_STD_PED,animId,
                   4.0);
        uVar3 = CTimer::m_snTimeInMilliseconds;
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
        iVar1 = this->m_duration;
                    /* Begin: inline void Set(CTaskTimer * this, int iStartTime, int iDuration) */
        (this->m_timer).m_bIsActive = '\x01';
        (this->m_timer).m_iStartTime = uVar3;
        (this->m_timer).m_iDuration = iVar1;
        return false;
      }
      return true;
    }
    if (pCVar6 != (CAnimBlendAssociation *)0x0) {
                    /* Begin: inline bool IsOutOfTime(CTaskTimer * this) */
      if ((this->m_timer).m_bIsStopped == '\0') {
        uVar2 = (this->m_timer).m_iStartTime;
      }
      else {
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
        (this->m_timer).m_bIsStopped = '\0';
        (this->m_timer).m_iStartTime = uVar3;
        uVar2 = uVar3;
      }
      if (uVar3 < (this->m_timer).m_iDuration + uVar2) {
        return false;
      }
                    /* Begin: inline void SetBlendDelta(CAnimBlendAssociation * this, float
                       fBlendDelta) */
      pCVar6->m_fBlendDelta = -4.0;
    }
  }
  else {
    if (animId == ANIM_STD_FACIAL_TALKING) {
                    /* Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
      uVar4 = rand();
      if (0x27 < (int)((float)(uVar4 & 0xffff) * 1.5258789e-05 * 100.0)) {
        return false;
      }
                    /* Begin: inline float GetRandomNumberInRange(float min, float max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber(void) */
      iVar5 = rand();
                    /* Begin: inline void SetSpeed(CAnimBlendAssociation * this, float fSpeed) */
      pCVar6->m_fSpeed = (float)iVar5 * 4.656613e-10 * 2.5 + 0.5;
      return false;
    }
    if (pCVar6 != (CAnimBlendAssociation *)0x0) {
                    /* Begin: inline void SetFlag(CAnimBlendAssociation * this, uint32 flag) */
                    /* Begin: inline void SetBlendDelta(CAnimBlendAssociation * this, float
                       fBlendDelta) */
      pCVar6->m_fBlendDelta = -4.0;
      pCVar6->m_bitsFlag = pCVar6->m_bitsFlag | 4;
    }
  }
  return true;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x75dfac` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x75dfac` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 2 | `0x75dfac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x75dfb8` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x100001ce, 4), (const, 0x9, 4)` | Unsigned integer less-than (<) |
| 4 | `0x75dfb8` | **CBRANCH** | `` | `(ram, 0x75dfcc, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 5 | `0x75dfb8` | **CAST** | `(unique, 0x100001ce, 4)` | `(unique, 0x4cd00, 4)` | Type cast without changing bit representation |
| 6 | `0x75dfc4` | **INT_MULT** | `(unique, 0xda00, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Integer multiplication |
| 7 | `0x75dfc4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000047, 8), (unique, 0xda00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x75dfc4` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x100001d2, 8)` | Load value from memory address |
| 9 | `0x75dfc4` | **PTRSUB** | `(unique, 0x10000047, 8)` | `(const, 0x0, 8), (const, 0x860f10, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x75dfc4` | **CAST** | `(unique, 0x100001d2, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 11 | `0x75dfc8` | **BRANCH** | `` | `(ram, 0x75dfd0, 1)` | Unconditional jump to target address |
| 12 | `0x75dfcc` | **COPY** | `(register, 0x40b0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 13 | `0x75dfd0` | **LOAD** | `(unique, 0x100001da, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 14 | `0x75dfd0` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(unique, 0x49a00, 4), (register, 0x40b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x75dfd0` | **PTRSUB** | `(unique, 0x10000057, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x75dfd0` | **PTRSUB** | `(unique, 0x10000148, 8)` | `(unique, 0x10000057, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x75dfd0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000148, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x75dfd0` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100001da, 8)` | Type cast without changing bit representation |
| 19 | `0x75dfd8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fca0, 8), (register, 0x4000, 8), (register, 0x40b0, 4)` | Direct function call |
| 20 | `0x75dfd8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x75dfdc` | **LOAD** | `(unique, 0x100001e2, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 22 | `0x75dfdc` | **PTRSUB** | `(unique, 0x10000067, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x75dfdc` | **PTRSUB** | `(unique, 0x10000158, 8)` | `(unique, 0x10000067, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x75dfdc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000158, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x75dfdc` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x100001e2, 8)` | Type cast without changing bit representation |
| 26 | `0x75dfec` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fca0, 8), (register, 0x4040, 8), (const, 0xa0, 4)` | Direct function call |
| 27 | `0x75dfec` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x75dfec` | **COPY** | `(unique, 0x100001c2, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 29 | `0x75dff0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 30 | `0x75dff0` | **CBRANCH** | `` | `(ram, 0x75e058, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 31 | `0x75dff4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40b0, 4), (const, 0xa0, 4)` | Integer equality comparison (==) |
| 32 | `0x75dff8` | **CBRANCH** | `` | `(ram, 0x75e088, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 33 | `0x75dffc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 34 | `0x75dffc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x75e010` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 36 | `0x75e014` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 37 | `0x75e018` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 38 | `0x75e01c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42c80000, 4)` | Floating-point multiplication |
| 39 | `0x75e020` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 40 | `0x75e028` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(const, 0x27, 4), (register, 0x4040, 4)` | Signed integer less-than (<) |
| 41 | `0x75e028` | **CBRANCH** | `` | `(ram, 0x75e100, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 42 | `0x75e02c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 43 | `0x75e02c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x75e038` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 45 | `0x75e044` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 46 | `0x75e04c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x40200000, 4)` | Floating-point multiplication |
| 47 | `0x75e04c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| 48 | `0x75e050` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 49 | `0x75e050` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x75e050` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x75e058` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 52 | `0x75e058` | **PTRSUB** | `(unique, 0x1000007f, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x75e058` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000007f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x75e05c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 55 | `0x75e05c` | **CBRANCH** | `` | `(ram, 0x75e0a4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 56 | `0x75e060` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 57 | `0x75e060` | **CBRANCH** | `` | `(ram, 0x75e110, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 58 | `0x75e064` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 59 | `0x75e064` | **PTRSUB** | `(unique, 0x1000008f, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x75e064` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000008f, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x75e068` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 62 | `0x75e068` | **CBRANCH** | `` | `(ram, 0x75e0e0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 63 | `0x75e078` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 64 | `0x75e078` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x75e078` | **PTRSUB** | `(unique, 0x1000009f, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x75e078` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000009f, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x75e080` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000b7, 8), (unique, 0x100001c2, 4)` | Store value to memory address |
| 68 | `0x75e080` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x75e080` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x75e080` | **PTRSUB** | `(unique, 0x100000b7, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x75e084` | **BRANCH** | `` | `(ram, 0x75e0f0, 1)` | Unconditional jump to target address |
| 72 | `0x75e084` | **COPY** | `(unique, 0x100001ca, 4)` | `(unique, 0x100001c2, 4)` | Direct copy/assignment of a value |
| 73 | `0x75e088` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 74 | `0x75e088` | **CBRANCH** | `` | `(ram, 0x75e110, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 75 | `0x75e08c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 76 | `0x75e08c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x75e094` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc0800000, 4)` | Store value to memory address |
| 78 | `0x75e094` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x75e094` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x75e098` | **INT_OR** | `(unique, 0x59b00, 2)` | `(unique, 0x4a500, 2), (const, 0x4, 2)` | Bitwise OR |
| 81 | `0x75e09c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2)` | Store value to memory address |
| 82 | `0x75e09c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x75e09c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x75e0a0` | **BRANCH** | `` | `(ram, 0x75e110, 1)` | Unconditional jump to target address |
| 85 | `0x75e0a8` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 86 | `0x75e0a8` | **CBRANCH** | `` | `(ram, 0x75e114, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 87 | `0x75e0ac` | **LOAD** | `(unique, 0x100001ea, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 88 | `0x75e0ac` | **PTRSUB** | `(unique, 0x100000d7, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x75e0ac` | **PTRSUB** | `(unique, 0x10000180, 8)` | `(unique, 0x100000d7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x75e0ac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000180, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x75e0ac` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100001ea, 8)` | Type cast without changing bit representation |
| 92 | `0x75e0bc` | **CALL** | `` | `(ram, 0x327a90, 8), (register, 0x4000, 8), (const, 0x0, 4), (register...` | Direct function call |
| 93 | `0x75e0bc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x75e0bc` | **COPY** | `(unique, 0x100001c6, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 95 | `0x75e0c8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 96 | `0x75e0c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x75e0d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 98 | `0x75e0d0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x75e0d0` | **PTRSUB** | `(unique, 0x100000ef, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x75e0d0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000ef, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x75e0d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000107, 8), (unique, 0x100001c6, 4)` | Store value to memory address |
| 102 | `0x75e0d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 103 | `0x75e0d8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x75e0d8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x75e0d8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x75e0d8` | **PTRSUB** | `(unique, 0x10000107, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x75e0d8` | **PTRSUB** | `(unique, 0x1000010f, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x75e0d8` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x1000010f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x75e0e4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000127, 8)` | Load value from memory address |
| 110 | `0x75e0e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x75e0e4` | **PTRSUB** | `(unique, 0x10000127, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x75e0f0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 113 | `0x75e0f0` | **MULTIEQUAL** | `(unique, 0x10000039, 4)` | `(unique, 0x100001ca, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 114 | `0x75e0f0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 115 | `0x75e0f0` | **PTRSUB** | `(unique, 0x1000012f, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x75e0f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000012f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x75e0f4` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (unique, 0x10000039, 4)` | Integer addition |
| 118 | `0x75e0fc` | **INT_LESS** | `(unique, 0x2000, 1)` | `(unique, 0x100001c2, 4), (unique, 0x23d00, 4)` | Unsigned integer less-than (<) |
| 119 | `0x75e0fc` | **CBRANCH** | `` | `(ram, 0x75e108, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 120 | `0x75e10c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc0800000, 4)` | Store value to memory address |
| 121 | `0x75e10c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x75e10c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x75e110` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 124 | `0x75e114` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 125 | `0x75e128` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 126 | `0x75e128` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 127 | `0x75e128` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 128 | `0x75e128` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 129 | `0x75e128` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 130 | `0x75e128` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 131 | `0x75e128` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 132 | `0x75e128` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 133 | `0x75e128` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 134 | `0x75e128` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 135 | `0x75e128` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 136 | `0x75e128` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 137 | `0x75e128` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 138 | `0x75e128` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 139 | `0x75e128` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 140 | `0x75e128` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 141 | `0x75e128` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 142 | `0x75e128` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| CAST | Type cast without changing bit representation |
| INT_MULT | Integer multiplication |
| PTRADD | Pointer arithmetic with element-size scaling |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| INT_AND | Bitwise AND |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| TRUNC | P-code operation |
| INT_SLESS | Signed integer less-than (<) |
| FLOAT_ADD | Floating-point addition |
| STORE | Store value to memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_OR | Bitwise OR |
| INT_ADD | Integer addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar1 | (unique, 0x48f00, 4) | ? | — | 293 | 308 | 15 |
| pPed | (register, 0x4008, 8) | ? | — | 834 | 850 | 16 |
| uVar2 | (unique, 0x48f00, 4) | ? | — | 267 | 729 | 462 |
| uVar2 | (unique, 0x10000039, 4) | ? | — | 246 | 729 | 483 |
| uVar2 | (unique, 0x100001ca, 4) | ? | — | 729 | 888 | 159 |
| uVar3 | (unique, 0x100001c2, 4) | ? | — | 238 | 888 | 650 |
| uVar3 | (unique, 0x100001c6, 4) | ? | — | 306 | 887 | 581 |
| uVar4 | (register, 0x4000, 4) | ? | — | 88 | 103 | 15 |
| iVar5 | (register, 0x4000, 4) | ? | — | 137 | 145 | 8 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 65 | 863 | 798 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 72 | 73 | 1 |
| animId | (unique, 0x49a00, 4) | ? | — | 58 | 698 | 640 |
| animId | (register, 0x40b0, 4) | ? | — | 65 | 698 | 633 |
| animId | (register, 0x40b0, 4) | ? | — | 698 | 699 | 1 |
| this | (register, 0x4000, 8) | ? | — | 833 | 861 | 28 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CTaskSimpleFacial * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar2 | (unique, 0x10000039, 4) | 0x75e0f0 | INT_ADD@0x75e0f4 |
| animId | (register, 0x40b0, 4) | 0x75dfd0 | CALL@0x75dfd8, CALL@0x75e0bc, INT_EQUAL@0x75dff4 |

### SSA Def-Use Graph

Nodes: 15 | Edges: 51

## Decompiler AST

Nodes: 309 | Edges: 308

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x75df94 | — |
| block_1 | BlockNode | B1 | 0x75dfcc | — |
| block_2 | BlockNode | B2 | 0x75dfbc | — |
| block_3 | BlockNode | B3 | 0x75dfd0 | — |
| block_4 | BlockNode | B4 | 0x75e058 | — |
| block_5 | BlockNode | B5 | 0x75e0a4 | — |
| block_6 | BlockNode | B6 | 0x75e114 | — |
| block_7 | BlockNode | B7 | 0x75e0ac | — |
| block_8 | BlockNode | B8 | 0x75e060 | — |
| block_9 | BlockNode | B9 | 0x75e064 | — |
| block_10 | BlockNode | B10 | 0x75e0e0 | — |
| block_11 | BlockNode | B11 | 0x75e06c | — |
| block_12 | BlockNode | B12 | 0x75e0f0 | — |
| block_13 | BlockNode | B13 | 0x75e100 | — |
| block_14 | BlockNode | B14 | 0x75e108 | — |
| block_15 | BlockNode | B15 | 0x75dff4 | — |
| block_16 | BlockNode | B16 | 0x75dffc | — |
| block_17 | BlockNode | B17 | 0x75e02c | — |
| block_18 | BlockNode | B18 | 0x75e100 | — |
| block_19 | BlockNode | B19 | 0x75e088 | — |
| block_20 | BlockNode | B20 | 0x75e08c | — |
| block_21 | BlockNode | B21 | 0x75e110 | — |
| stmt_0 | StmtNode | load | 0x75dfac | 0 |
| expr_1 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x75dfac | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x75dfac | 2 |
| expr_5 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x75dfb8 | 3 |
| expr_7 | ExprNode | (unique, 0x1d00, 1) (unique, 0x100001ce, 4), (const, 0x9, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x75dfb8 | 4 |
| expr_9 | ExprNode | None (ram, 0x75dfcc, 1), (unique, 0x1d00, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x75dfb8 | 5 |
| expr_11 | ExprNode | (unique, 0x100001ce, 4) (unique, 0x4cd00, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x75dfc4 | 6 |
| expr_13 | ExprNode | (unique, 0xda00, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x75dfc4 | 7 |
| expr_15 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000047, 8), (unique, 0xda00, 8), (const, 0x1... | — | — |
| stmt_16 | StmtNode | load | 0x75dfc4 | 8 |
| expr_17 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0x100001d2, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x75dfc4 | 9 |
| expr_19 | ExprNode | (unique, 0x10000047, 8) (const, 0x0, 8), (const, 0x860f10, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x75dfc4 | 10 |
| expr_21 | ExprNode | (unique, 0x100001d2, 8) (unique, 0xe300, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x75dfc8 | 11 |
| expr_23 | ExprNode | None (ram, 0x75dfd0, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x75dfcc | 12 |
| expr_25 | ExprNode | (register, 0x40b0, 4) (const, 0xffffffff, 4) | — | — |
| stmt_26 | StmtNode | load | 0x75dfd0 | 13 |
| expr_27 | ExprNode | (unique, 0x100001da, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x75dfd0 | 14 |
| expr_29 | ExprNode | (register, 0x40b0, 4) (unique, 0x49a00, 4), (register, 0x40b0, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x75dfd0 | 15 |
| expr_31 | ExprNode | (unique, 0x10000057, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x75dfd0 | 16 |
| expr_33 | ExprNode | (unique, 0x10000148, 8) (unique, 0x10000057, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x75dfd0 | 17 |
| expr_35 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000148, 8), (const, 0x20, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x75dfd0 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 8) (unique, 0x100001da, 8) | — | — |
| stmt_38 | StmtNode | call | 0x75dfd8 | 19 |
| expr_39 | ExprNode | (register, 0x4000, 8) (ram, 0x32fca0, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_40 | StmtNode | assignment | 0x75dfd8 | 20 |
| expr_41 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x41, 4) | — | — |
| stmt_42 | StmtNode | load | 0x75dfdc | 21 |
| expr_43 | ExprNode | (unique, 0x100001e2, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x75dfdc | 22 |
| expr_45 | ExprNode | (unique, 0x10000067, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x75dfdc | 23 |
| expr_47 | ExprNode | (unique, 0x10000158, 8) (unique, 0x10000067, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x75dfdc | 24 |
| expr_49 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000158, 8), (const, 0x20, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x75dfdc | 25 |
| expr_51 | ExprNode | (register, 0x4040, 8) (unique, 0x100001e2, 8) | — | — |
| stmt_52 | StmtNode | call | 0x75dfec | 26 |
| expr_53 | ExprNode | (register, 0x4000, 8) (ram, 0x32fca0, 8), (register, 0x4040, 8), (const, 0xa0... | — | — |
| stmt_54 | StmtNode | assignment | 0x75dfec | 27 |
| expr_55 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x48, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x75dfec | 28 |
| expr_57 | ExprNode | (unique, 0x100001c2, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x75dff0 | 29 |
| expr_59 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | branch | 0x75dff0 | 30 |
| expr_61 | ExprNode | None (ram, 0x75e058, 1), (unique, 0x31600, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x75dff4 | 31 |
| expr_63 | ExprNode | (register, 0x108, 1) (register, 0x40b0, 4), (const, 0xa0, 4) | — | — |
| stmt_64 | StmtNode | branch | 0x75dff8 | 32 |
| expr_65 | ExprNode | None (ram, 0x75e088, 1), (register, 0x108, 1) | — | — |
| stmt_66 | StmtNode | call | 0x75dffc | 33 |
| expr_67 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x75dffc | 34 |
| expr_69 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x58, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x75e010 | 35 |
| expr_71 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xffff, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x75e014 | 36 |
| expr_73 | ExprNode | (register, 0x5040, 4) (unique, 0x24300, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x75e018 | 37 |
| expr_75 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (const, 0x37800000, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x75e01c | 38 |
| expr_77 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x42c80000, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x75e020 | 39 |
| expr_79 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x75e028 | 40 |
| expr_81 | ExprNode | (unique, 0x2800, 1) (const, 0x27, 4), (register, 0x4040, 4) | — | — |
| stmt_82 | StmtNode | branch | 0x75e028 | 41 |
| expr_83 | ExprNode | None (ram, 0x75e100, 1), (unique, 0x2800, 1) | — | — |
| stmt_84 | StmtNode | call | 0x75e02c | 42 |
| expr_85 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x75e02c | 43 |
| expr_87 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x89, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x75e038 | 44 |
| expr_89 | ExprNode | (register, 0x5020, 4) (register, 0x4000, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x75e044 | 45 |
| expr_91 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (const, 0x30000000, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x75e04c | 46 |
| expr_93 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x40200000, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x75e04c | 47 |
| expr_95 | ExprNode | (register, 0x5000, 4) (unique, 0x176400, 4), (const, 0x3f000000, 4) | — | — |
| stmt_96 | StmtNode | store | 0x75e050 | 48 |
| expr_97 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x75e050 | 49 |
| expr_99 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xaa, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x75e050 | 50 |
| expr_101 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x3c, 8) | — | — |
| stmt_102 | StmtNode | load | 0x75e058 | 51 |
| expr_103 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x75e058 | 52 |
| expr_105 | ExprNode | (unique, 0x1000007f, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x75e058 | 53 |
| expr_107 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000007f, 8), (const, 0x8, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x75e05c | 54 |
| expr_109 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_110 | StmtNode | branch | 0x75e05c | 55 |
| expr_111 | ExprNode | None (ram, 0x75e0a4, 1), (unique, 0x31500, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x75e060 | 56 |
| expr_113 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | branch | 0x75e060 | 57 |
| expr_115 | ExprNode | None (ram, 0x75e110, 1), (unique, 0x31600, 1) | — | — |
| stmt_116 | StmtNode | load | 0x75e064 | 58 |
| expr_117 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x75e064 | 59 |
| expr_119 | ExprNode | (unique, 0x1000008f, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x75e064 | 60 |
| expr_121 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000008f, 8), (const, 0x9, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x75e068 | 61 |
| expr_123 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_124 | StmtNode | branch | 0x75e068 | 62 |
| expr_125 | ExprNode | None (ram, 0x75e0e0, 1), (unique, 0x31500, 1) | — | — |
| stmt_126 | StmtNode | store | 0x75e078 | 63 |
| expr_127 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x75e078 | 64 |
| expr_129 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xeb, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x75e078 | 65 |
| expr_131 | ExprNode | (unique, 0x1000009f, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x75e078 | 66 |
| expr_133 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000009f, 8), (const, 0x9, 8) | — | — |
| stmt_134 | StmtNode | store | 0x75e080 | 67 |
| expr_135 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000b7, 8), (unique, 0x100001c2, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x75e080 | 68 |
| expr_137 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xee, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x75e080 | 69 |
| expr_139 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x75e080 | 70 |
| expr_141 | ExprNode | (unique, 0x100000b7, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | branch | 0x75e084 | 71 |
| expr_143 | ExprNode | None (ram, 0x75e0f0, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x75e084 | 72 |
| expr_145 | ExprNode | (unique, 0x100001ca, 4) (unique, 0x100001c2, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x75e088 | 73 |
| expr_147 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | branch | 0x75e088 | 74 |
| expr_149 | ExprNode | None (ram, 0x75e110, 1), (unique, 0x31600, 1) | — | — |
| stmt_150 | StmtNode | load | 0x75e08c | 75 |
| expr_151 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x75e08c | 76 |
| expr_153 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x46, 8) | — | — |
| stmt_154 | StmtNode | store | 0x75e094 | 77 |
| expr_155 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc0800000, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x75e094 | 78 |
| expr_157 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xce, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x75e094 | 79 |
| expr_159 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x75e098 | 80 |
| expr_161 | ExprNode | (unique, 0x59b00, 2) (unique, 0x4a500, 2), (const, 0x4, 2) | — | — |
| stmt_162 | StmtNode | store | 0x75e09c | 81 |
| expr_163 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2) | — | — |
| stmt_164 | StmtNode | assignment | 0x75e09c | 82 |
| expr_165 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xd3, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x75e09c | 83 |
| expr_167 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x46, 8) | — | — |
| stmt_168 | StmtNode | branch | 0x75e0a0 | 84 |
| expr_169 | ExprNode | None (ram, 0x75e110, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x75e0a8 | 85 |
| expr_171 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | branch | 0x75e0a8 | 86 |
| expr_173 | ExprNode | None (ram, 0x75e114, 1), (unique, 0x31400, 1) | — | — |
| stmt_174 | StmtNode | load | 0x75e0ac | 87 |
| expr_175 | ExprNode | (unique, 0x100001ea, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x75e0ac | 88 |
| expr_177 | ExprNode | (unique, 0x100000d7, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x75e0ac | 89 |
| expr_179 | ExprNode | (unique, 0x10000180, 8) (unique, 0x100000d7, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x75e0ac | 90 |
| expr_181 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000180, 8), (const, 0x20, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x75e0ac | 91 |
| expr_183 | ExprNode | (register, 0x4000, 8) (unique, 0x100001ea, 8) | — | — |
| stmt_184 | StmtNode | call | 0x75e0bc | 92 |
| expr_185 | ExprNode | None (ram, 0x327a90, 8), (register, 0x4000, 8), (const, 0x0, 4), (register, 0... | — | — |
| stmt_186 | StmtNode | assignment | 0x75e0bc | 93 |
| expr_187 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x120, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x75e0bc | 94 |
| expr_189 | ExprNode | (unique, 0x100001c6, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_190 | StmtNode | load | 0x75e0c8 | 95 |
| expr_191 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x75e0c8 | 96 |
| expr_193 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_194 | StmtNode | store | 0x75e0d0 | 97 |
| expr_195 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_196 | StmtNode | assignment | 0x75e0d0 | 98 |
| expr_197 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x12c, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x75e0d0 | 99 |
| expr_199 | ExprNode | (unique, 0x100000ef, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x75e0d0 | 100 |
| expr_201 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000ef, 8), (const, 0x8, 8) | — | — |
| stmt_202 | StmtNode | store | 0x75e0d8 | 101 |
| expr_203 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000107, 8), (unique, 0x100001c6, 4) | — | — |
| stmt_204 | StmtNode | store | 0x75e0d8 | 102 |
| expr_205 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48f00, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x75e0d8 | 103 |
| expr_207 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x132, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x75e0d8 | 104 |
| expr_209 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x134, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x75e0d8 | 105 |
| expr_211 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x75e0d8 | 106 |
| expr_213 | ExprNode | (unique, 0x10000107, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x75e0d8 | 107 |
| expr_215 | ExprNode | (unique, 0x1000010f, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x75e0d8 | 108 |
| expr_217 | ExprNode | (unique, 0x73e00, 8) (unique, 0x1000010f, 8), (const, 0x4, 8) | — | — |
| stmt_218 | StmtNode | load | 0x75e0e4 | 109 |
| expr_219 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000127, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x75e0e4 | 110 |
| expr_221 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x75e0e4 | 111 |
| expr_223 | ExprNode | (unique, 0x10000127, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | load | 0x75e0f0 | 112 |
| expr_225 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x75e0f0 | 113 |
| expr_227 | ExprNode | (unique, 0x10000039, 4) (unique, 0x100001ca, 4), (unique, 0x48f00, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x75e0f0 | 114 |
| expr_229 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x75e0f0 | 115 |
| expr_231 | ExprNode | (unique, 0x1000012f, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x75e0f0 | 116 |
| expr_233 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000012f, 8), (const, 0x4, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x75e0f4 | 117 |
| expr_235 | ExprNode | (unique, 0x23d00, 4) (unique, 0x48f00, 4), (unique, 0x10000039, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x75e0fc | 118 |
| expr_237 | ExprNode | (unique, 0x2000, 1) (unique, 0x100001c2, 4), (unique, 0x23d00, 4) | — | — |
| stmt_238 | StmtNode | branch | 0x75e0fc | 119 |
| expr_239 | ExprNode | None (ram, 0x75e108, 1), (unique, 0x2000, 1) | — | — |
| stmt_240 | StmtNode | store | 0x75e10c | 120 |
| expr_241 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc0800000, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x75e10c | 121 |
| expr_243 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x108, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x75e10c | 122 |
| expr_245 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x75e110 | 123 |
| expr_247 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)... | — | — |
| stmt_248 | StmtNode | assignment | 0x75e114 | 124 |
| expr_249 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_250 | StmtNode | return | 0x75e128 | 125 |
| expr_251 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_252 | StmtNode | assignment | 0x75e128 | 126 |
| expr_253 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_254 | StmtNode | assignment | 0x75e128 | 127 |
| expr_255 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x75e128 | 128 |
| expr_257 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_258 | StmtNode | assignment | 0x75e128 | 129 |
| expr_259 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_260 | StmtNode | return | 0x75e128 | 130 |
| expr_261 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_262 | StmtNode | assignment | 0x75e128 | 131 |
| expr_263 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_264 | StmtNode | assignment | 0x75e128 | 132 |
| expr_265 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_266 | StmtNode | return | 0x75e128 | 133 |
| expr_267 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_268 | StmtNode | assignment | 0x75e128 | 134 |
| expr_269 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_270 | StmtNode | assignment | 0x75e128 | 135 |
| expr_271 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_272 | StmtNode | return | 0x75e128 | 136 |
| expr_273 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_274 | StmtNode | assignment | 0x75e128 | 137 |
| expr_275 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_276 | StmtNode | assignment | 0x75e128 | 138 |
| expr_277 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_278 | StmtNode | return | 0x75e128 | 139 |
| expr_279 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_280 | StmtNode | assignment | 0x75e128 | 140 |
| expr_281 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_282 | StmtNode | assignment | 0x75e128 | 141 |
| expr_283 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_284 | StmtNode | return | 0x75e128 | 142 |
| expr_285 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x75dfac | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x75dfac | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 2 | 0x75dfac | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 3 | 0x75dfb8 | (unique, 0x1d00, 1) = int_less((unique, 0x100001ce, 4), (const, 0x9, 4)) | (unique, 0x1d00, 1) | (unique, 0x100001ce, 4), (const, 0x9, 4) | inferred |
| 4 | 0x75dfb8 | if ((unique, 0x1d00, 1)) goto (ram, 0x75dfcc, 1) |  | (ram, 0x75dfcc, 1), (unique, 0x1d00, 1) | inferred |
| 5 | 0x75dfb8 | (unique, 0x100001ce, 4) = cast((unique, 0x4cd00, 4)) | (unique, 0x100001ce, 4) | (unique, 0x4cd00, 4) | inferred |
| 6 | 0x75dfc4 | (unique, 0xda00, 8) = int_mult((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xda00, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 7 | 0x75dfc4 | (unique, 0xe300, 8) = ptradd((unique, 0x10000047, 8), (unique, 0xda00, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000047, 8), (unique, 0xda00, 8), (const, 0x1, 8) | inferred |
| 8 | 0x75dfc4 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x100001d2, 8) | exact |
| 9 | 0x75dfc4 | (unique, 0x10000047, 8) = ptrsub((const, 0x0, 8), (const, 0x860f10, 8)) | (unique, 0x10000047, 8) | (const, 0x0, 8), (const, 0x860f10, 8) | inferred |
| 10 | 0x75dfc4 | (unique, 0x100001d2, 8) = cast((unique, 0xe300, 8)) | (unique, 0x100001d2, 8) | (unique, 0xe300, 8) | inferred |
| 11 | 0x75dfc8 | branch((ram, 0x75dfd0, 1)) |  | (ram, 0x75dfd0, 1) | inferred |
| 12 | 0x75dfcc | (register, 0x40b0, 4) = copy((const, 0xffffffff, 4)) | (register, 0x40b0, 4) | (const, 0xffffffff, 4) | inferred |
| 13 | 0x75dfd0 | (unique, 0x100001da, 8) = *((const, 0x1b1, 4)) | (unique, 0x100001da, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 14 | 0x75dfd0 | (register, 0x40b0, 4) = phi((unique, 0x49a00, 4), (register, 0x40b0, 4)) | (register, 0x40b0, 4) | (unique, 0x49a00, 4), (register, 0x40b0, 4) | inferred |
| 15 | 0x75dfd0 | (unique, 0x10000057, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000057, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 16 | 0x75dfd0 | (unique, 0x10000148, 8) = ptrsub((unique, 0x10000057, 8), (const, 0x0, 8)) | (unique, 0x10000148, 8) | (unique, 0x10000057, 8), (const, 0x0, 8) | inferred |
| 17 | 0x75dfd0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000148, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x10000148, 8), (const, 0x20, 8) | inferred |
| 18 | 0x75dfd0 | (register, 0x4000, 8) = cast((unique, 0x100001da, 8)) | (register, 0x4000, 8) | (unique, 0x100001da, 8) | inferred |
| 19 | 0x75dfd8 | (register, 0x4000, 8) = (ram, 0x32fca0, 8)((register, 0x4000, 8), (register, 0x40b0, 4)) | (register, 0x4000, 8) | (ram, 0x32fca0, 8), (register, 0x4000, 8), (register, 0x40b0, 4) | inferred |
| 20 | 0x75dfd8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x41, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x41, 4) | inferred |
| 21 | 0x75dfdc | (unique, 0x100001e2, 8) = *((const, 0x1b1, 4)) | (unique, 0x100001e2, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 22 | 0x75dfdc | (unique, 0x10000067, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000067, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 23 | 0x75dfdc | (unique, 0x10000158, 8) = ptrsub((unique, 0x10000067, 8), (const, 0x0, 8)) | (unique, 0x10000158, 8) | (unique, 0x10000067, 8), (const, 0x0, 8) | inferred |
| 24 | 0x75dfdc | (unique, 0xc200, 8) = ptrsub((unique, 0x10000158, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x10000158, 8), (const, 0x20, 8) | inferred |
| 25 | 0x75dfdc | (register, 0x4040, 8) = cast((unique, 0x100001e2, 8)) | (register, 0x4040, 8) | (unique, 0x100001e2, 8) | inferred |
| 26 | 0x75dfec | (register, 0x4000, 8) = (ram, 0x32fca0, 8)((register, 0x4040, 8), (const, 0xa0, 4)) | (register, 0x4000, 8) | (ram, 0x32fca0, 8), (register, 0x4040, 8), (const, 0xa0, 4) | inferred |
| 27 | 0x75dfec | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x48, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x48, 4) | inferred |
| 28 | 0x75dfec | (unique, 0x100001c2, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x100001c2, 4) | (ram, 0xcdc558, 4) | inferred |
| 29 | 0x75dff0 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 30 | 0x75dff0 | if ((unique, 0x31600, 1)) goto (ram, 0x75e058, 1) |  | (ram, 0x75e058, 1), (unique, 0x31600, 1) | inferred |
| 31 | 0x75dff4 | (register, 0x108, 1) = int_equal((register, 0x40b0, 4), (const, 0xa0, 4)) | (register, 0x108, 1) | (register, 0x40b0, 4), (const, 0xa0, 4) | inferred |
| 32 | 0x75dff8 | if ((register, 0x108, 1)) goto (ram, 0x75e088, 1) |  | (ram, 0x75e088, 1), (register, 0x108, 1) | inferred |
| 33 | 0x75dffc | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 34 | 0x75dffc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x58, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x58, 4) | inferred |
| 35 | 0x75e010 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 36 | 0x75e014 | (register, 0x5040, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5040, 4) | (unique, 0x24300, 4) | inferred |
| 37 | 0x75e018 | (register, 0x5000, 4) = float_mult((register, 0x5040, 4), (const, 0x37800000, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (const, 0x37800000, 4) | inferred |
| 38 | 0x75e01c | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x42c80000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x42c80000, 4) | inferred |
| 39 | 0x75e020 | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 40 | 0x75e028 | (unique, 0x2800, 1) = int_sless((const, 0x27, 4), (register, 0x4040, 4)) | (unique, 0x2800, 1) | (const, 0x27, 4), (register, 0x4040, 4) | inferred |
| 41 | 0x75e028 | if ((unique, 0x2800, 1)) goto (ram, 0x75e100, 1) |  | (ram, 0x75e100, 1), (unique, 0x2800, 1) | inferred |
| 42 | 0x75e02c | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 43 | 0x75e02c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x89, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x89, 4) | inferred |
| 44 | 0x75e038 | (register, 0x5020, 4) = int2float((register, 0x4000, 4)) | (register, 0x5020, 4) | (register, 0x4000, 4) | inferred |
| 45 | 0x75e044 | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (const, 0x30000000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (const, 0x30000000, 4) | inferred |
| 46 | 0x75e04c | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x40200000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x40200000, 4) | inferred |
| 47 | 0x75e04c | (register, 0x5000, 4) = float_add((unique, 0x176400, 4), (const, 0x3f000000, 4)) | (register, 0x5000, 4) | (unique, 0x176400, 4), (const, 0x3f000000, 4) | inferred |
| 48 | 0x75e050 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 49 | 0x75e050 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xaa, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xaa, 4) | inferred |
| 50 | 0x75e050 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 51 | 0x75e058 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 52 | 0x75e058 | (unique, 0x1000007f, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x1000007f, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 53 | 0x75e058 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000007f, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000007f, 8), (const, 0x8, 8) | inferred |
| 54 | 0x75e05c | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 55 | 0x75e05c | if ((unique, 0x31500, 1)) goto (ram, 0x75e0a4, 1) |  | (ram, 0x75e0a4, 1), (unique, 0x31500, 1) | inferred |
| 56 | 0x75e060 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 57 | 0x75e060 | if ((unique, 0x31600, 1)) goto (ram, 0x75e110, 1) |  | (ram, 0x75e110, 1), (unique, 0x31600, 1) | inferred |
| 58 | 0x75e064 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 59 | 0x75e064 | (unique, 0x1000008f, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x1000008f, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 60 | 0x75e064 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000008f, 8), (const, 0x9, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000008f, 8), (const, 0x9, 8) | inferred |
| 61 | 0x75e068 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 62 | 0x75e068 | if ((unique, 0x31500, 1)) goto (ram, 0x75e0e0, 1) |  | (ram, 0x75e0e0, 1), (unique, 0x31500, 1) | inferred |
| 63 | 0x75e078 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 64 | 0x75e078 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xeb, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xeb, 4) | inferred |
| 65 | 0x75e078 | (unique, 0x1000009f, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x1000009f, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 66 | 0x75e078 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000009f, 8), (const, 0x9, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000009f, 8), (const, 0x9, 8) | inferred |
| 67 | 0x75e080 | *((unique, 0x100000b7, 8)) = (unique, 0x100001c2, 4) |  | (const, 0x1b1, 4), (unique, 0x100000b7, 8), (unique, 0x100001c2, 4) | exact |
| 68 | 0x75e080 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xee, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xee, 4) | inferred |
| 69 | 0x75e080 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 70 | 0x75e080 | (unique, 0x100000b7, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100000b7, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 71 | 0x75e084 | branch((ram, 0x75e0f0, 1)) |  | (ram, 0x75e0f0, 1) | inferred |
| 72 | 0x75e084 | (unique, 0x100001ca, 4) = copy((unique, 0x100001c2, 4)) | (unique, 0x100001ca, 4) | (unique, 0x100001c2, 4) | inferred |
| 73 | 0x75e088 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 74 | 0x75e088 | if ((unique, 0x31600, 1)) goto (ram, 0x75e110, 1) |  | (ram, 0x75e110, 1), (unique, 0x31600, 1) | inferred |
| 75 | 0x75e08c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 76 | 0x75e08c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x46, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x46, 8) | inferred |
| 77 | 0x75e094 | *((unique, 0xc000, 8)) = (const, 0xc0800000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc0800000, 4) | exact |
| 78 | 0x75e094 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xce, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xce, 4) | inferred |
| 79 | 0x75e094 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 80 | 0x75e098 | (unique, 0x59b00, 2) = int_or((unique, 0x4a500, 2), (const, 0x4, 2)) | (unique, 0x59b00, 2) | (unique, 0x4a500, 2), (const, 0x4, 2) | inferred |
| 81 | 0x75e09c | *((unique, 0xbe00, 8)) = (unique, 0x59b00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2) | exact |
| 82 | 0x75e09c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xd3, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xd3, 4) | inferred |
| 83 | 0x75e09c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x46, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x46, 8) | inferred |
| 84 | 0x75e0a0 | branch((ram, 0x75e110, 1)) |  | (ram, 0x75e110, 1) | inferred |
| 85 | 0x75e0a8 | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 86 | 0x75e0a8 | if ((unique, 0x31400, 1)) goto (ram, 0x75e114, 1) |  | (ram, 0x75e114, 1), (unique, 0x31400, 1) | inferred |
| 87 | 0x75e0ac | (unique, 0x100001ea, 8) = *((const, 0x1b1, 4)) | (unique, 0x100001ea, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 88 | 0x75e0ac | (unique, 0x100000d7, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000d7, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 89 | 0x75e0ac | (unique, 0x10000180, 8) = ptrsub((unique, 0x100000d7, 8), (const, 0x0, 8)) | (unique, 0x10000180, 8) | (unique, 0x100000d7, 8), (const, 0x0, 8) | inferred |
| 90 | 0x75e0ac | (unique, 0xc200, 8) = ptrsub((unique, 0x10000180, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x10000180, 8), (const, 0x20, 8) | inferred |
| 91 | 0x75e0ac | (register, 0x4000, 8) = cast((unique, 0x100001ea, 8)) | (register, 0x4000, 8) | (unique, 0x100001ea, 8) | inferred |
| 92 | 0x75e0bc | (ram, 0x327a90, 8)((register, 0x4000, 8), (const, 0x0, 4), (register, 0x40b0, 4), (const, 0x40800000, 4)) |  | (ram, 0x327a90, 8), (register, 0x4000, 8), (const, 0x0, 4), (regist... | inferred |
| 93 | 0x75e0bc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x120, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x120, 4) | inferred |
| 94 | 0x75e0bc | (unique, 0x100001c6, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x100001c6, 4) | (ram, 0xcdc558, 4) | inferred |
| 95 | 0x75e0c8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 96 | 0x75e0c8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 97 | 0x75e0d0 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 98 | 0x75e0d0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x12c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x12c, 4) | inferred |
| 99 | 0x75e0d0 | (unique, 0x100000ef, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x100000ef, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 100 | 0x75e0d0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000ef, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000ef, 8), (const, 0x8, 8) | inferred |
| 101 | 0x75e0d8 | *((unique, 0x10000107, 8)) = (unique, 0x100001c6, 4) |  | (const, 0x1b1, 4), (unique, 0x10000107, 8), (unique, 0x100001c6, 4) | exact |
| 102 | 0x75e0d8 | *((unique, 0x73e00, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48f00, 4) | exact |
| 103 | 0x75e0d8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x132, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x132, 4) | inferred |
| 104 | 0x75e0d8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x134, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x134, 4) | inferred |
| 105 | 0x75e0d8 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 106 | 0x75e0d8 | (unique, 0x10000107, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000107, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 107 | 0x75e0d8 | (unique, 0x1000010f, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x1000010f, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 108 | 0x75e0d8 | (unique, 0x73e00, 8) = ptrsub((unique, 0x1000010f, 8), (const, 0x4, 8)) | (unique, 0x73e00, 8) | (unique, 0x1000010f, 8), (const, 0x4, 8) | inferred |
| 109 | 0x75e0e4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000127, 8) | exact |
| 110 | 0x75e0e4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 111 | 0x75e0e4 | (unique, 0x10000127, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000127, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 112 | 0x75e0f0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 113 | 0x75e0f0 | (unique, 0x10000039, 4) = phi((unique, 0x100001ca, 4), (unique, 0x48f00, 4)) | (unique, 0x10000039, 4) | (unique, 0x100001ca, 4), (unique, 0x48f00, 4) | inferred |
| 114 | 0x75e0f0 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 115 | 0x75e0f0 | (unique, 0x1000012f, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x1000012f, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 116 | 0x75e0f0 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000012f, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000012f, 8), (const, 0x4, 8) | inferred |
| 117 | 0x75e0f4 | (unique, 0x23d00, 4) = (unique, 0x48f00, 4) + (unique, 0x10000039, 4) | (unique, 0x23d00, 4) | (unique, 0x48f00, 4), (unique, 0x10000039, 4) | exact |
| 118 | 0x75e0fc | (unique, 0x2000, 1) = int_less((unique, 0x100001c2, 4), (unique, 0x23d00, 4)) | (unique, 0x2000, 1) | (unique, 0x100001c2, 4), (unique, 0x23d00, 4) | inferred |
| 119 | 0x75e0fc | if ((unique, 0x2000, 1)) goto (ram, 0x75e108, 1) |  | (ram, 0x75e108, 1), (unique, 0x2000, 1) | inferred |
| 120 | 0x75e10c | *((unique, 0xc000, 8)) = (const, 0xc0800000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc0800000, 4) | exact |
| 121 | 0x75e10c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x108, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x108, 4) | inferred |
| 122 | 0x75e10c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 123 | 0x75e110 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 124 | 0x75e114 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 125 | 0x75e128 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 126 | 0x75e128 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 127 | 0x75e128 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 128 | 0x75e128 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 129 | 0x75e128 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 130 | 0x75e128 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 131 | 0x75e128 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 132 | 0x75e128 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 133 | 0x75e128 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 134 | 0x75e128 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 135 | 0x75e128 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 136 | 0x75e128 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 137 | 0x75e128 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 138 | 0x75e128 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 139 | 0x75e128 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 140 | 0x75e128 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 141 | 0x75e128 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 142 | 0x75e128 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 22 | **Edges:** 26

```mermaid
flowchart TD
    BB0["Block 0\n0x75df94\n0x75dfb8"]
    BB1["Block 1\n0x75dfcc\n0x75dfcc"]
    BB2["Block 2\n0x75dfbc\n0x75dfc8"]
    BB3["Block 3\n0x75dfd0\n0x75dff0"]
    BB4["Block 4\n0x75e058\n0x75e05c"]
    BB5["Block 5\n0x75e0a4\n0x75e0a8"]
    BB6["Block 6\n0x75e114\n0x75e128"]
    BB7["Block 7\n0x75e0ac\n0x75e128"]
    BB8["Block 8\n0x75e060\n0x75e060"]
    BB9["Block 9\n0x75e064\n0x75e068"]
    BB10["Block 10\n0x75e0e0\n0x75e0ec"]
    BB11["Block 11\n0x75e06c\n0x75e084"]
    BB12["Block 12\n0x75e0f0\n0x75e0fc"]
    BB13["Block 13\n0x75e100\n0x75e128"]
    BB14["Block 14\n0x75e108\n0x75e10c"]
    BB15["Block 15\n0x75dff4\n0x75dff8"]
    BB16["Block 16\n0x75dffc\n0x75e028"]
    BB17["Block 17\n0x75e02c\n0x75e128"]
    BB18["Block 18\n0x75e100\n0x75e128"]
    BB19["Block 19\n0x75e088\n0x75e088"]
    BB20["Block 20\n0x75e08c\n0x75e0a0"]
    BB21["Block 21\n0x75e110\n0x75e128"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB15
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB8 -->|"branch false"| BB21
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB18
    BB14 -->|"fallthrough"| BB21
    BB15 -->|"branch false"| BB19
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB18
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x75df94 | 0x75dfb8 | 0 | 2 |
| 1 | 0x75dfcc | 0x75dfcc | 1 | 1 |
| 2 | 0x75dfbc | 0x75dfc8 | 1 | 1 |
| 3 | 0x75dfd0 | 0x75dff0 | 2 | 2 |
| 4 | 0x75e058 | 0x75e05c | 1 | 2 |
| 5 | 0x75e0a4 | 0x75e0a8 | 1 | 2 |
| 6 | 0x75e114 | 0x75e128 | 1 | 0 |
| 7 | 0x75e0ac | 0x75e128 | 1 | 0 |
| 8 | 0x75e060 | 0x75e060 | 1 | 2 |
| 9 | 0x75e064 | 0x75e068 | 1 | 2 |
| 10 | 0x75e0e0 | 0x75e0ec | 1 | 1 |
| 11 | 0x75e06c | 0x75e084 | 1 | 1 |
| 12 | 0x75e0f0 | 0x75e0fc | 2 | 2 |
| 13 | 0x75e100 | 0x75e128 | 1 | 0 |
| 14 | 0x75e108 | 0x75e10c | 1 | 1 |
| 15 | 0x75dff4 | 0x75dff8 | 1 | 2 |
| 16 | 0x75dffc | 0x75e028 | 1 | 2 |
| 17 | 0x75e02c | 0x75e128 | 1 | 0 |
| 18 | 0x75e100 | 0x75e128 | 1 | 0 |
| 19 | 0x75e088 | 0x75e088 | 1 | 2 |
| 20 | 0x75e08c | 0x75e0a0 | 1 | 1 |
| 21 | 0x75e110 | 0x75e128 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 21 | **Edges:** 30

```mermaid
flowchart TD
    BB0["Block 0\n0x75df94\n0x75dfbb"]
    BB1["Block 1\n0x75dfbc\n0x75dfcb"]
    BB2["Block 2\n0x75dfcc\n0x75dfcf"]
    BB3["Block 3\n0x75dfd0\n0x75dff3"]
    BB4["Block 4\n0x75dff4\n0x75dffb"]
    BB5["Block 5\n0x75dffc\n0x75e02b"]
    BB6["Block 6\n0x75e02c\n0x75e057"]
    BB7["Block 7\n0x75e058\n0x75e05f"]
    BB8["Block 8\n0x75e060\n0x75e063"]
    BB9["Block 9\n0x75e064\n0x75e06b"]
    BB10["Block 10\n0x75e06c\n0x75e087"]
    BB11["Block 11\n0x75e088\n0x75e08b"]
    BB12["Block 12\n0x75e08c\n0x75e0a3"]
    BB13["Block 13\n0x75e0a4\n0x75e0ab"]
    BB14["Block 14\n0x75e0ac\n0x75e0df"]
    BB15["Block 15\n0x75e0e0\n0x75e0ef"]
    BB16["Block 16\n0x75e0f0\n0x75e0ff"]
    BB17["Block 17\n0x75e100\n0x75e107"]
    BB18["Block 18\n0x75e108\n0x75e10f"]
    BB19["Block 19\n0x75e110\n0x75e113"]
    BB20["Block 20\n0x75e114\n0x75e12b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB11
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB17
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB20
    BB7 -->|"CONDITIONAL JUMP"| BB13
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB19
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB15
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB16
    BB11 -->|"CONDITIONAL JUMP"| BB19
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB19
    BB13 -->|"CONDITIONAL JUMP"| BB20
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB20
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"UNCONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x75df94 | 0x75dfbb | 10 |
| 1 | 0x75dfbc | 0x75dfcb | 4 |
| 2 | 0x75dfcc | 0x75dfcf | 1 |
| 3 | 0x75dfd0 | 0x75dff3 | 9 |
| 4 | 0x75dff4 | 0x75dffb | 2 |
| 5 | 0x75dffc | 0x75e02b | 12 |
| 6 | 0x75e02c | 0x75e057 | 11 |
| 7 | 0x75e058 | 0x75e05f | 2 |
| 8 | 0x75e060 | 0x75e063 | 1 |
| 9 | 0x75e064 | 0x75e06b | 2 |
| 10 | 0x75e06c | 0x75e087 | 7 |
| 11 | 0x75e088 | 0x75e08b | 1 |
| 12 | 0x75e08c | 0x75e0a3 | 6 |
| 13 | 0x75e0a4 | 0x75e0ab | 2 |
| 14 | 0x75e0ac | 0x75e0df | 13 |
| 15 | 0x75e0e0 | 0x75e0ef | 4 |
| 16 | 0x75e0f0 | 0x75e0ff | 4 |
| 17 | 0x75e100 | 0x75e107 | 2 |
| 18 | 0x75e108 | 0x75e10f | 2 |
| 19 | 0x75e110 | 0x75e113 | 1 |
| 20 | 0x75e114 | 0x75e12b | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 5 | 7 |
| 4 | 8 |
| 8 | 9 |
| 9 | 10 |
| 9 | 11 |
| 9 | 12 |
| 12 | 14 |
| 3 | 15 |
| 15 | 16 |
| 16 | 17 |
| 3 | 18 |
| 15 | 19 |
| 19 | 20 |
| 3 | 21 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CTaskSimpleFacial * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32fca0, 8) |
| call_arg | callee: (ram, 0x32fca0, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x100000b7, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x327a90, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000107, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ProcessPed["ProcessPed"]
    RpAnimBlendClumpGetAssociation_callee["RpAnimBlendClumpGetAssociation"]
    ProcessPed -->|"call"| RpAnimBlendClumpGetAssociation_callee
    RpAnimBlendClumpGetAssociation_callee["RpAnimBlendClumpGetAssociation"]
    ProcessPed -->|"call"| RpAnimBlendClumpGetAssociation_callee
    rand_callee["rand"]
    ProcessPed -->|"call"| rand_callee
    rand_callee["rand"]
    ProcessPed -->|"call"| rand_callee
    BlendAnimation_callee["BlendAnimation"]
    ProcessPed -->|"call"| BlendAnimation_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RpAnimBlendClumpGetAssociation` | `—` | `0x32fca0` | `0x75dfd8` | No | Yes | RpAnimBlendClumpGetAssociation |
| `RpAnimBlendClumpGetAssociation` | `—` | `0x32fca0` | `0x75dfec` | No | Yes | RpAnimBlendClumpGetAssociation |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x75dffc` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x75e02c` | No | Yes | rand |
| `BlendAnimation` | `CAnimManager` | `0x327a90` | `0x75e0bc` | No | Yes | BlendAnimation |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x883ed8` | — | — | INDIRECTION | No | Yes |
| `0x8ffd40` | — | — | DATA | No | Yes |
| `0x93b078` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CTaskSimpleFacial::ProcessPed | CTaskSimpleFacial | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleFacial`

```mermaid
classDiagram
    class CTaskSimpleFacial {
        CTaskSimple super_CTaskSimple
        CTaskTimer m_timer
        int32 m_type
        int32 m_duration
        CreateTask()
        CTaskSimpleFacial()
        CreateTask()
        CTaskSimpleFacial()
        virtual ~CTaskSimpleFacial()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93b020`
