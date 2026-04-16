# Function: `CreateFirstSubTask`

> **Qualified Name:** `CTaskComplexSeekEntity<CEntitySeekPosCalculator>::CreateFirstSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x68d760` |
| **Signature** | `CTask * CreateFirstSubTask(CTaskComplexSeekEntity<CEntitySeekPosCalculator> * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexSeekEntity<CEntitySeekPosCalculator>` |
| **Class** | `CTaskComplexSeekEntity<CEntitySeekPosCalculator>` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 77 |
| **Body Range** | `0x68d760` .. `0x68d893` |

## Function Metadata

**Comment:**

TaskSeekEntity.h:482
DWARF DIE: d0d1c5
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * CreateFirstSubTask(CTaskComplexSeekEntity<CEntitySeekPosCalculator> * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x68d760
 * Qualified namespace: CTaskComplexSeekEntity<CEntitySeekPosCalculator>
 * Class / struct (namespace): CTaskComplexSeekEntity<CEntitySeekPosCalculator>
 * Signature: CTask * CreateFirstSubTask(CTaskComplexSeekEntity<CEntitySeekPosCalculator> * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplexLeaveCar @ 0x32f480 | CTaskComplexLeaveCar
 * CALLEE: SetMoveState @ 0x3313f0 | CPed
 * CALLEE: CTaskSimpleTired @ 0x325010 | CTaskSimpleTired
 * CALLEE: CreateSubTask @ 0x32d280 | CTaskComplexSeekEntity<CEntitySeekPosCalculator>
 * TYPE: CPed * | CPed
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: int | int
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: CTaskComplexSeekEntity<CEntitySeekPosCalculator> * | CTaskComplexSeekEntity<CEntitySeekPosCalculator>
 * TYPE: undefined4 | undefined4
 * TYPE: float | float
 * TYPE: CTaskComplexLeaveCar * | CTaskComplexLeaveCar
 * TYPE: CTask * | CTask
 * TYPE: CMatrix * | CMatrix
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskSeekEntity.h:482
   DWARF DIE: d0d1c5
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask *
   CreateFirstSubTask(CTaskComplexSeekEntity<CEntitySeekPosCalculator> * this, CPed * pPed) */

CTask * __thiscall
CTaskComplexSeekEntity<CEntitySeekPosCalculator>::CreateFirstSubTask
          (CTaskComplexSeekEntity<CEntitySeekPosCalculator> *this,CPed *pPed)

{
  CSimpleTransform *pCVar1;
  int iVar2;
  uint32 uVar3;
  CTaskComplexLeaveCar *this_00;
  CTask *pCVar4;
  int iVar5;
  CMatrix *pCVar6;
  undefined4 uVar7;
  float fVar8;
  undefined4 uVar9;
  float fVar10;
  
                    /* Unresolved local var: CTask * pFirstSubTask@[???] */
  uVar3 = CTimer::m_snTimeInMilliseconds;
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
  iVar5 = this->m_iMaxSeekTime;
  iVar2 = this->m_iPeriod;
                    /* Begin: inline void Set(CTaskTimer * this, int iStartTime, int iDuration) */
  (this->m_scanTimer).m_bIsActive = '\x01';
  (this->m_scanTimer).m_iStartTime = uVar3;
  (this->m_scanTimer).m_iDuration = iVar2;
  if (iVar5 != -1) {
                    /* Begin: inline void Set(CTaskTimer * this, int iStartTime, int iDuration) */
    (this->m_seekTimer).m_iStartTime = uVar3;
    (this->m_seekTimer).m_iDuration = iVar5;
    (this->m_seekTimer).m_bIsActive = '\x01';
  }
  if (this->m_pEntity == (CEntity *)0x0) {
                    /* Begin: inline CTask *
                       CreateSubTask(CTaskComplexSeekEntity<CEntitySeekPosCalculator> * this, int
                       iSubTaskType, CPed * pPed)
                       Unresolved local var: CTask * pSubTask@[???] */
    this_00 = CTask::operator_new(0x28);
    CTaskSimpleTired::CTaskSimpleTired((CTaskSimpleTired *)this_00,1000);
  }
  else {
    if ((((pPed->m_nPedFlags).field_0x1 & 1) == 0) || (pPed->m_pMyVehicle == (CVehicle *)0x0)) {
                    /* Begin: lexical_block_4 - Disjoint
                       Unresolved local var: float f2@[???]
                       Unresolved local var: CVector vSeekPos@[???]
                       Unresolved local var: CVector vecDiff@[???]
                       Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar6 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
      pCVar1 = &(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
      if (pCVar6 != (CMatrix *)0x0) {
        pCVar1 = (CSimpleTransform *)&pCVar6->tx;
      }
                    /* Begin: inline void FromSubtract(CVector * this, CVector * a, CVector * b) */
      uVar7 = (pCVar1->m_translate).super_RwV3d.x;
      uVar9 = (pCVar1->m_translate).super_RwV3d.y;
      fVar8 = ((float)uVar7 - (float)uVar7) * ((float)uVar7 - (float)uVar7) +
              ((float)uVar9 - (float)uVar9) * ((float)uVar9 - (float)uVar9) + 0.0;
      if (this->m_fTargetRadius * this->m_fTargetRadius <= fVar8) {
        fVar10 = this->m_fGoToPointDistance;
        iVar5 = 0x38a;
        if ((fVar10 != 0.0) && (iVar5 = 0x38a, fVar8 <= fVar10 * fVar10)) {
          iVar5 = 0x387;
        }
      }
      else {
        this->field_0x5c = this->field_0x5c | 4;
        CPed::SetMoveState(pPed,PEDMOVE_STILL);
        iVar5 = 0xf4;
      }
      pCVar4 = CreateSubTask(this,iVar5,pPed);
      return pCVar4;
    }
                    /* Begin: inline CTask *
                       CreateSubTask(CTaskComplexSeekEntity<CEntitySeekPosCalculator> * this, int
                       iSubTaskType, CPed * pPed)
                       Unresolved local var: CTask * pSubTask@[???] */
    this_00 = CTask::operator_new(0x50);
    CTaskComplexLeaveCar::CTaskComplexLeaveCar(this_00,pPed->m_pMyVehicle,0,0,true,false);
  }
  return (CTask *)this_00;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x68d760` | **COPY** | `(unique, 0x100001fa, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 1 | `0x68d778` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 2 | `0x68d778` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 3 | `0x68d778` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x68d778` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x68d788` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x47c00, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 6 | `0x68d78c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 7 | `0x68d78c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x68d78c` | **PTRSUB** | `(unique, 0x10000072, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x68d78c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000072, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x68d790` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000008a, 8), (unique, 0x100001fa, 4)` | Store value to memory address |
| 11 | `0x68d790` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48000, 4)` | Store value to memory address |
| 12 | `0x68d790` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x68d790` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x68d790` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x68d790` | **PTRSUB** | `(unique, 0x1000008a, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x68d790` | **PTRSUB** | `(unique, 0x10000092, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x68d790` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x10000092, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x68d794` | **CBRANCH** | `` | `(ram, 0x68d7a0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 19 | `0x68d798` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000aa, 8), (unique, 0x100001fa, 4)` | Store value to memory address |
| 20 | `0x68d798` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x47c00, 4)` | Store value to memory address |
| 21 | `0x68d798` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x68d798` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x68d798` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x68d798` | **PTRSUB** | `(unique, 0x100000aa, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x68d798` | **PTRSUB** | `(unique, 0x100000b2, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x68d798` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x100000b2, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x68d79c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 28 | `0x68d79c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x68d79c` | **PTRSUB** | `(unique, 0x100000c2, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x68d79c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000c2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x68d7a0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 32 | `0x68d7a0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x68d7a0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x68d7a4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 35 | `0x68d7a4` | **CBRANCH** | `` | `(ram, 0x68d83c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 36 | `0x68d7a8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 37 | `0x68d7a8` | **PTRSUB** | `(unique, 0x100000da, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x68d7a8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000da, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x68d7ac` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000056, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 40 | `0x68d7ac` | **CBRANCH** | `` | `(ram, 0x68d7e0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 41 | `0x68d7ac` | **INT_AND** | `(unique, 0x10000056, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 42 | `0x68d7b0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 43 | `0x68d7b0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x68d7b4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 45 | `0x68d7b4` | **CBRANCH** | `` | `(ram, 0x68d7e0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 46 | `0x68d7bc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x50, 8)` | Direct function call |
| 47 | `0x68d7bc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x68d7c0` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 49 | `0x68d7c0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x68d7d8` | **CALL** | `` | `(ram, 0x32f480, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 51 | `0x68d7d8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x68d7dc` | **BRANCH** | `` | `(ram, 0x68d850, 1)` | Unconditional jump to target address |
| 53 | `0x68d7e0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 54 | `0x68d7e0` | **PTRSUB** | `(unique, 0x100000fa, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x68d7e0` | **PTRSUB** | `(unique, 0x10000172, 8)` | `(unique, 0x100000fa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x68d7e0` | **PTRSUB** | `(unique, 0x1000019a, 8)` | `(unique, 0x10000172, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x68d7e0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000019a, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x68d7e4` | **PTRSUB** | `(unique, 0x1000010a, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x68d7e4` | **PTRSUB** | `(unique, 0x10000182, 8)` | `(unique, 0x1000010a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x68d7e4` | **PTRSUB** | `(unique, 0x100001aa, 8)` | `(unique, 0x10000182, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x68d7e4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100001aa, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x68d7e8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 63 | `0x68d7e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x68d7f0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x68d7f4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 66 | `0x68d7f8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 67 | `0x68d7f8` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100001fe, 8), (unique, 0x10000206, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x68d7f8` | **COPY** | `(unique, 0x100001fe, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 69 | `0x68d7f8` | **COPY** | `(unique, 0x10000206, 8)` | `(unique, 0x10000216, 8)` | Direct copy/assignment of a value |
| 70 | `0x68d7f8` | **CAST** | `(unique, 0x10000216, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 71 | `0x68d7fc` | **PTRSUB** | `(unique, 0x100001ca, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x68d7fc` | **PTRSUB** | `(unique, 0x100001d2, 8)` | `(unique, 0x100001ca, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x68d7fc` | **PTRSUB** | `(unique, 0x100001da, 8)` | `(unique, 0x100001d2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x68d7fc` | **PTRSUB** | `(unique, 0x100001e2, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x68d7fc` | **PTRSUB** | `(unique, 0x100001ea, 8)` | `(unique, 0x100001e2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x68d7fc` | **PTRSUB** | `(unique, 0x100001f2, 8)` | `(unique, 0x100001ea, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x68d7fc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100001da, 8)` | Load value from memory address |
| 78 | `0x68d7fc` | **LOAD** | `(register, 0x5004, 4)` | `(const, 0x1b1, 4), (unique, 0x100001f2, 8)` | Load value from memory address |
| 79 | `0x68d800` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x1000021e, 4), (unique, 0x10000222, 4)` | Floating-point subtraction |
| 80 | `0x68d800` | **FLOAT_SUB** | `(register, 0x5004, 4)` | `(unique, 0x10000226, 4), (unique, 0x1000022a, 4)` | Floating-point subtraction |
| 81 | `0x68d800` | **CAST** | `(unique, 0x1000021e, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 82 | `0x68d800` | **CAST** | `(unique, 0x10000222, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 83 | `0x68d800` | **CAST** | `(unique, 0x10000226, 4)` | `(register, 0x5004, 4)` | Type cast without changing bit representation |
| 84 | `0x68d800` | **CAST** | `(unique, 0x1000022a, 4)` | `(register, 0x5004, 4)` | Type cast without changing bit representation |
| 85 | `0x68d804` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 86 | `0x68d804` | **FLOAT_MULT** | `(register, 0x5004, 4)` | `(register, 0x5004, 4), (register, 0x5004, 4)` | Floating-point multiplication |
| 87 | `0x68d808` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5004, 4)` | Floating-point addition |
| 88 | `0x68d80c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point addition |
| 89 | `0x68d810` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 90 | `0x68d814` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 91 | `0x68d818` | **CBRANCH** | `` | `(ram, 0x68d860, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 92 | `0x68d81c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 93 | `0x68d81c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x68d828` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 1)` | Bitwise OR |
| 95 | `0x68d82c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 96 | `0x68d82c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x68d82c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x68d830` | **CALL** | `` | `(ram, 0x3313f0, 8), (register, 0x4008, 8), (const, 0x1, 4)` | Direct function call |
| 99 | `0x68d830` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x68d834` | **COPY** | `(register, 0x4008, 4)` | `(const, 0xf4, 4)` | Direct copy/assignment of a value |
| 101 | `0x68d838` | **BRANCH** | `` | `(ram, 0x68d880, 1)` | Unconditional jump to target address |
| 102 | `0x68d840` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x28, 8)` | Direct function call |
| 103 | `0x68d840` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x68d84c` | **CALL** | `` | `(ram, 0x325010, 8), (unique, 0x1000020e, 8), (const, 0x3e8, 4)` | Direct function call |
| 105 | `0x68d84c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x68d84c` | **CAST** | `(unique, 0x1000020e, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 107 | `0x68d850` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x68d850` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x68d854` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 110 | `0x68d85c` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x1000022e, 8)` | Return from current function |
| 111 | `0x68d85c` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 112 | `0x68d85c` | **CAST** | `(unique, 0x1000022e, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 113 | `0x68d860` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 114 | `0x68d860` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x68d864` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x38a, 4)` | Direct copy/assignment of a value |
| 116 | `0x68d868` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5020, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| 117 | `0x68d86c` | **CBRANCH** | `` | `(ram, 0x68d880, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 118 | `0x68d870` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 119 | `0x68d87c` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 120 | `0x68d87c` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 121 | `0x68d87c` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x38a, 4)` | Direct copy/assignment of a value |
| 122 | `0x68d87c` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x387, 4)` | Direct copy/assignment of a value |
| 123 | `0x68d880` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(register, 0x4008, 4), (register, 0x4008, 4), (register, 0x4008, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 124 | `0x68d880` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x68d890` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d280, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 126 | `0x68d890` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 127 | `0x68d890` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x68d890` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_EQUAL | Integer equality comparison (==) |
| INT_AND | Bitwise AND |
| CALL | Direct function call |
| BRANCH | Unconditional jump to target address |
| CAST | Type cast without changing bit representation |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| INT_OR | Bitwise OR |
| RETURN | Return from current function |
| FLOAT_NOTEQUAL | Floating-point inequality comparison |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pPed | (register, 0x4008, 8) | ? | — | 210 | 796 | 586 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 317 | 823 | 506 |
| pCVar1 | (unique, 0x100001fe, 8) | ? | — | 317 | 830 | 513 |
| pCVar1 | (unique, 0x10000206, 8) | ? | — | 317 | 831 | 514 |
| iVar2 | (unique, 0x48000, 4) | ? | — | 27 | 54 | 27 |
| uVar3 | (unique, 0x100001fa, 4) | ? | — | 52 | 829 | 777 |
| this | (register, 0x4000, 8) | ? | — | 228 | 803 | 575 |
| uVar7 | (register, 0x5000, 4) | ? | — | 827 | 835 | 8 |
| fVar8 | (register, 0x5000, 4) | ? | — | 175 | 683 | 508 |
| uVar9 | (register, 0x5004, 4) | ? | — | 828 | 837 | 9 |
| fVar10 | (register, 0x5020, 4) | ? | — | 231 | 694 | 463 |
| this_00 | (register, 0x4000, 8) | ? | — | 83 | 513 | 430 |
| this_00 | (register, 0x4000, 8) | ? | — | 278 | 832 | 554 |
| this_00 | (register, 0x4098, 8) | ? | — | 103 | 513 | 410 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 228 | 229 | 1 |
| iVar5 | (unique, 0x47c00, 4) | ? | — | 24 | 61 | 37 |
| iVar5 | (register, 0x4008, 4) | ? | — | 228 | 708 | 480 |
| iVar5 | (register, 0x4008, 4) | ? | — | 708 | 710 | 2 |
| iVar5 | (register, 0x4008, 4) | ? | — | 708 | 709 | 1 |
| iVar5 | (register, 0x4008, 4) | ? | — | 419 | 708 | 289 |
| iVar5 | (register, 0x4040, 4) | ? | — | 474 | 708 | 234 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 114 | 799 | 685 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CTaskComplexSeekEntity<CEntitySeekPosCalculator> * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CTaskComplexSeekEntity<CEntitySeekPosCalculator> * | (register, 0x4000, 8) |
| this_00 | CTaskComplexLeaveCar * | (register, 0x4000, 8) |
| this_00 | CTaskComplexLeaveCar * | (register, 0x4000, 8) |
| pCVar4 | CTask * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar1 | (unique, 0x3b500, 8) | 0x68d7f8 | PTRSUB@0x68d7fc, PTRSUB@0x68d7fc |
| this_00 | (register, 0x4098, 8) | 0x68d850 | COPY@0x68d854 |
| iVar5 | (register, 0x4008, 4) | 0x68d880 | CALL@0x68d890 |

### SSA Def-Use Graph

Nodes: 22 | Edges: 72

## Decompiler AST

Nodes: 275 | Edges: 274

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x68d760 | — |
| block_1 | BlockNode | B1 | 0x68d798 | — |
| block_2 | BlockNode | B2 | 0x68d7a0 | — |
| block_3 | BlockNode | B3 | 0x68d83c | — |
| block_4 | BlockNode | B4 | 0x68d7a8 | — |
| block_5 | BlockNode | B5 | 0x68d7b0 | — |
| block_6 | BlockNode | B6 | 0x68d7e0 | — |
| block_7 | BlockNode | B7 | 0x68d7f8 | — |
| block_8 | BlockNode | B8 | 0x68d7f8 | — |
| block_9 | BlockNode | B9 | 0x68d860 | — |
| block_10 | BlockNode | B10 | 0x68d870 | — |
| block_11 | BlockNode | B11 | 0x68d87c | — |
| block_12 | BlockNode | B12 | 0x68d81c | — |
| block_13 | BlockNode | B13 | 0x68d880 | — |
| block_14 | BlockNode | B14 | 0x68d7b8 | — |
| block_15 | BlockNode | B15 | 0x68d850 | — |
| stmt_0 | StmtNode | assignment | 0x68d760 | 0 |
| expr_1 | ExprNode | (unique, 0x100001fa, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_2 | StmtNode | load | 0x68d778 | 1 |
| expr_3 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_4 | StmtNode | load | 0x68d778 | 2 |
| expr_5 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x68d778 | 3 |
| expr_7 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x68d778 | 4 |
| expr_9 | ExprNode | (unique, 0x47f00, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x68d788 | 5 |
| expr_11 | ExprNode | (register, 0x108, 1) (unique, 0x47c00, 4), (const, 0xffffffff, 4) | — | — |
| stmt_12 | StmtNode | store | 0x68d78c | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x68d78c | 7 |
| expr_15 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x30, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x68d78c | 8 |
| expr_17 | ExprNode | (unique, 0x10000072, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x68d78c | 9 |
| expr_19 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000072, 8), (const, 0x8, 8) | — | — |
| stmt_20 | StmtNode | store | 0x68d790 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000008a, 8), (unique, 0x100001fa, 4) | — | — |
| stmt_22 | StmtNode | store | 0x68d790 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48000, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x68d790 | 12 |
| expr_25 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x34, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x68d790 | 13 |
| expr_27 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x36, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x68d790 | 14 |
| expr_29 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x68d790 | 15 |
| expr_31 | ExprNode | (unique, 0x1000008a, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x68d790 | 16 |
| expr_33 | ExprNode | (unique, 0x10000092, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x68d790 | 17 |
| expr_35 | ExprNode | (unique, 0x73e00, 8) (unique, 0x10000092, 8), (const, 0x4, 8) | — | — |
| stmt_36 | StmtNode | branch | 0x68d794 | 18 |
| expr_37 | ExprNode | None (ram, 0x68d7a0, 1), (register, 0x108, 1) | — | — |
| stmt_38 | StmtNode | store | 0x68d798 | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000aa, 8), (unique, 0x100001fa, 4) | — | — |
| stmt_40 | StmtNode | store | 0x68d798 | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x47c00, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x68d798 | 21 |
| expr_43 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x3b, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x68d798 | 22 |
| expr_45 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x3d, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x68d798 | 23 |
| expr_47 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x44, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x68d798 | 24 |
| expr_49 | ExprNode | (unique, 0x100000aa, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x68d798 | 25 |
| expr_51 | ExprNode | (unique, 0x100000b2, 8) (register, 0x4000, 8), (const, 0x44, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x68d798 | 26 |
| expr_53 | ExprNode | (unique, 0x73e00, 8) (unique, 0x100000b2, 8), (const, 0x4, 8) | — | — |
| stmt_54 | StmtNode | store | 0x68d79c | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x68d79c | 28 |
| expr_57 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x40, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x68d79c | 29 |
| expr_59 | ExprNode | (unique, 0x100000c2, 8) (register, 0x4000, 8), (const, 0x44, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x68d79c | 30 |
| expr_61 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000c2, 8), (const, 0x8, 8) | — | — |
| stmt_62 | StmtNode | load | 0x68d7a0 | 31 |
| expr_63 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x68d7a0 | 32 |
| expr_65 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x68d7a0 | 33 |
| expr_67 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x68d7a4 | 34 |
| expr_69 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | branch | 0x68d7a4 | 35 |
| expr_71 | ExprNode | None (ram, 0x68d83c, 1), (unique, 0x31600, 1) | — | — |
| stmt_72 | StmtNode | load | 0x68d7a8 | 36 |
| expr_73 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x68d7a8 | 37 |
| expr_75 | ExprNode | (unique, 0x100000da, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x68d7a8 | 38 |
| expr_77 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000da, 8), (const, 0x1, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x68d7ac | 39 |
| expr_79 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000056, 1), (const, 0x0, 1) | — | — |
| stmt_80 | StmtNode | branch | 0x68d7ac | 40 |
| expr_81 | ExprNode | None (ram, 0x68d7e0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x68d7ac | 41 |
| expr_83 | ExprNode | (unique, 0x10000056, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_84 | StmtNode | load | 0x68d7b0 | 42 |
| expr_85 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x68d7b0 | 43 |
| expr_87 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x708, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x68d7b4 | 44 |
| expr_89 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | branch | 0x68d7b4 | 45 |
| expr_91 | ExprNode | None (ram, 0x68d7e0, 1), (unique, 0x31600, 1) | — | — |
| stmt_92 | StmtNode | call | 0x68d7bc | 46 |
| expr_93 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x50, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x68d7bc | 47 |
| expr_95 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x53, 4) | — | — |
| stmt_96 | StmtNode | load | 0x68d7c0 | 48 |
| expr_97 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x68d7c0 | 49 |
| expr_99 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x708, 8) | — | — |
| stmt_100 | StmtNode | call | 0x68d7d8 | 50 |
| expr_101 | ExprNode | None (ram, 0x32f480, 8), (register, 0x4000, 8), (register, 0x4008, 8), (const... | — | — |
| stmt_102 | StmtNode | assignment | 0x68d7d8 | 51 |
| expr_103 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x5f, 4) | — | — |
| stmt_104 | StmtNode | branch | 0x68d7dc | 52 |
| expr_105 | ExprNode | None (ram, 0x68d850, 1) | — | — |
| stmt_106 | StmtNode | load | 0x68d7e0 | 53 |
| expr_107 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x68d7e0 | 54 |
| expr_109 | ExprNode | (unique, 0x100000fa, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x68d7e0 | 55 |
| expr_111 | ExprNode | (unique, 0x10000172, 8) (unique, 0x100000fa, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x68d7e0 | 56 |
| expr_113 | ExprNode | (unique, 0x1000019a, 8) (unique, 0x10000172, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x68d7e0 | 57 |
| expr_115 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000019a, 8), (const, 0x18, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x68d7e4 | 58 |
| expr_117 | ExprNode | (unique, 0x1000010a, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x68d7e4 | 59 |
| expr_119 | ExprNode | (unique, 0x10000182, 8) (unique, 0x1000010a, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x68d7e4 | 60 |
| expr_121 | ExprNode | (unique, 0x100001aa, 8) (unique, 0x10000182, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x68d7e4 | 61 |
| expr_123 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001aa, 8), (const, 0x8, 8) | — | — |
| stmt_124 | StmtNode | load | 0x68d7e8 | 62 |
| expr_125 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x68d7e8 | 63 |
| expr_127 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x68d7f0 | 64 |
| expr_129 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x68d7f4 | 65 |
| expr_131 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | branch | 0x68d7f8 | 66 |
| expr_133 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x68d7f8 | 67 |
| expr_135 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100001fe, 8), (unique, 0x10000206, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x68d7f8 | 68 |
| expr_137 | ExprNode | (unique, 0x100001fe, 8) (unique, 0x23700, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x68d7f8 | 69 |
| expr_139 | ExprNode | (unique, 0x10000206, 8) (unique, 0x10000216, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x68d7f8 | 70 |
| expr_141 | ExprNode | (unique, 0x10000216, 8) (unique, 0x23700, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x68d7fc | 71 |
| expr_143 | ExprNode | (unique, 0x100001ca, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x68d7fc | 72 |
| expr_145 | ExprNode | (unique, 0x100001d2, 8) (unique, 0x100001ca, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x68d7fc | 73 |
| expr_147 | ExprNode | (unique, 0x100001da, 8) (unique, 0x100001d2, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x68d7fc | 74 |
| expr_149 | ExprNode | (unique, 0x100001e2, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x68d7fc | 75 |
| expr_151 | ExprNode | (unique, 0x100001ea, 8) (unique, 0x100001e2, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x68d7fc | 76 |
| expr_153 | ExprNode | (unique, 0x100001f2, 8) (unique, 0x100001ea, 8), (const, 0x4, 8) | — | — |
| stmt_154 | StmtNode | load | 0x68d7fc | 77 |
| expr_155 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100001da, 8) | — | — |
| stmt_156 | StmtNode | load | 0x68d7fc | 78 |
| expr_157 | ExprNode | (register, 0x5004, 4) (const, 0x1b1, 4), (unique, 0x100001f2, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x68d800 | 79 |
| expr_159 | ExprNode | (register, 0x5000, 4) (unique, 0x1000021e, 4), (unique, 0x10000222, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x68d800 | 80 |
| expr_161 | ExprNode | (register, 0x5004, 4) (unique, 0x10000226, 4), (unique, 0x1000022a, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x68d800 | 81 |
| expr_163 | ExprNode | (unique, 0x1000021e, 4) (register, 0x5000, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x68d800 | 82 |
| expr_165 | ExprNode | (unique, 0x10000222, 4) (register, 0x5000, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x68d800 | 83 |
| expr_167 | ExprNode | (unique, 0x10000226, 4) (register, 0x5004, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x68d800 | 84 |
| expr_169 | ExprNode | (unique, 0x1000022a, 4) (register, 0x5004, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x68d804 | 85 |
| expr_171 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x68d804 | 86 |
| expr_173 | ExprNode | (register, 0x5004, 4) (register, 0x5004, 4), (register, 0x5004, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x68d808 | 87 |
| expr_175 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5004, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x68d80c | 88 |
| expr_177 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x68d810 | 89 |
| expr_179 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x68d814 | 90 |
| expr_181 | ExprNode | (register, 0x100, 1) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_182 | StmtNode | branch | 0x68d818 | 91 |
| expr_183 | ExprNode | None (ram, 0x68d860, 1), (register, 0x100, 1) | — | — |
| stmt_184 | StmtNode | load | 0x68d81c | 92 |
| expr_185 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x68d81c | 93 |
| expr_187 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x5c, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x68d828 | 94 |
| expr_189 | ExprNode | (unique, 0x59b00, 1) (unique, 0x4a100, 1), (const, 0x4, 1) | — | — |
| stmt_190 | StmtNode | store | 0x68d82c | 95 |
| expr_191 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1) | — | — |
| stmt_192 | StmtNode | assignment | 0x68d82c | 96 |
| expr_193 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xd0, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x68d82c | 97 |
| expr_195 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x5c, 8) | — | — |
| stmt_196 | StmtNode | call | 0x68d830 | 98 |
| expr_197 | ExprNode | None (ram, 0x3313f0, 8), (register, 0x4008, 8), (const, 0x1, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x68d830 | 99 |
| expr_199 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xd2, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x68d834 | 100 |
| expr_201 | ExprNode | (register, 0x4008, 4) (const, 0xf4, 4) | — | — |
| stmt_202 | StmtNode | branch | 0x68d838 | 101 |
| expr_203 | ExprNode | None (ram, 0x68d880, 1) | — | — |
| stmt_204 | StmtNode | call | 0x68d840 | 102 |
| expr_205 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x28, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x68d840 | 103 |
| expr_207 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x116, 4) | — | — |
| stmt_208 | StmtNode | call | 0x68d84c | 104 |
| expr_209 | ExprNode | None (ram, 0x325010, 8), (unique, 0x1000020e, 8), (const, 0x3e8, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x68d84c | 105 |
| expr_211 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x11a, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x68d84c | 106 |
| expr_213 | ExprNode | (unique, 0x1000020e, 8) (register, 0x4000, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x68d850 | 107 |
| expr_215 | ExprNode | (register, 0x4098, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x68d850 | 108 |
| expr_217 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x68d854 | 109 |
| expr_219 | ExprNode | (register, 0x4000, 8) (register, 0x4098, 8) | — | — |
| stmt_220 | StmtNode | return | 0x68d85c | 110 |
| expr_221 | ExprNode | None (const, 0x0, 8), (unique, 0x1000022e, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x68d85c | 111 |
| expr_223 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x68d85c | 112 |
| expr_225 | ExprNode | (unique, 0x1000022e, 8) (register, 0x4000, 8) | — | — |
| stmt_226 | StmtNode | load | 0x68d860 | 113 |
| expr_227 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x68d860 | 114 |
| expr_229 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x68d864 | 115 |
| expr_231 | ExprNode | (register, 0x4008, 4) (const, 0x38a, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x68d868 | 116 |
| expr_233 | ExprNode | (register, 0x101, 1) (register, 0x5020, 4), (const, 0x0, 4) | — | — |
| stmt_234 | StmtNode | branch | 0x68d86c | 117 |
| expr_235 | ExprNode | None (ram, 0x68d880, 1), (register, 0x101, 1) | — | — |
| stmt_236 | StmtNode | assignment | 0x68d870 | 118 |
| expr_237 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x68d87c | 119 |
| expr_239 | ExprNode | (unique, 0x4100, 1) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_240 | StmtNode | branch | 0x68d87c | 120 |
| expr_241 | ExprNode | None (const, 0x2, 1), (unique, 0x4100, 1) | — | — |
| stmt_242 | StmtNode | assignment | 0x68d87c | 121 |
| expr_243 | ExprNode | (register, 0x4008, 4) (const, 0x38a, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x68d87c | 122 |
| expr_245 | ExprNode | (register, 0x4040, 4) (const, 0x387, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x68d880 | 123 |
| expr_247 | ExprNode | (register, 0x4008, 4) (register, 0x4008, 4), (register, 0x4008, 4), (register... | — | — |
| stmt_248 | StmtNode | assignment | 0x68d880 | 124 |
| expr_249 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)... | — | — |
| stmt_250 | StmtNode | call | 0x68d890 | 125 |
| expr_251 | ExprNode | (register, 0x4000, 8) (ram, 0x32d280, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_252 | StmtNode | return | 0x68d890 | 126 |
| expr_253 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x68d890 | 127 |
| expr_255 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xe4, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x68d890 | 128 |
| expr_257 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x68d760 | (unique, 0x100001fa, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x100001fa, 4) | (ram, 0xcdc558, 4) | inferred |
| 1 | 0x68d778 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 2 | 0x68d778 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 3 | 0x68d778 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 4 | 0x68d778 | (unique, 0x47f00, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0x47f00, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 5 | 0x68d788 | (register, 0x108, 1) = int_notequal((unique, 0x47c00, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (unique, 0x47c00, 4), (const, 0xffffffff, 4) | inferred |
| 6 | 0x68d78c | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 7 | 0x68d78c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x30, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x30, 4) | inferred |
| 8 | 0x68d78c | (unique, 0x10000072, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x10000072, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 9 | 0x68d78c | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000072, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000072, 8), (const, 0x8, 8) | inferred |
| 10 | 0x68d790 | *((unique, 0x1000008a, 8)) = (unique, 0x100001fa, 4) |  | (const, 0x1b1, 4), (unique, 0x1000008a, 8), (unique, 0x100001fa, 4) | exact |
| 11 | 0x68d790 | *((unique, 0x73e00, 8)) = (unique, 0x48000, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48000, 4) | exact |
| 12 | 0x68d790 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x34, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x34, 4) | inferred |
| 13 | 0x68d790 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x36, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x36, 4) | inferred |
| 14 | 0x68d790 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 15 | 0x68d790 | (unique, 0x1000008a, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000008a, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 16 | 0x68d790 | (unique, 0x10000092, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x10000092, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 17 | 0x68d790 | (unique, 0x73e00, 8) = ptrsub((unique, 0x10000092, 8), (const, 0x4, 8)) | (unique, 0x73e00, 8) | (unique, 0x10000092, 8), (const, 0x4, 8) | inferred |
| 18 | 0x68d794 | if ((register, 0x108, 1)) goto (ram, 0x68d7a0, 1) |  | (ram, 0x68d7a0, 1), (register, 0x108, 1) | inferred |
| 19 | 0x68d798 | *((unique, 0x100000aa, 8)) = (unique, 0x100001fa, 4) |  | (const, 0x1b1, 4), (unique, 0x100000aa, 8), (unique, 0x100001fa, 4) | exact |
| 20 | 0x68d798 | *((unique, 0x73e00, 8)) = (unique, 0x47c00, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x47c00, 4) | exact |
| 21 | 0x68d798 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x3b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x3b, 4) | inferred |
| 22 | 0x68d798 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x3d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x3d, 4) | inferred |
| 23 | 0x68d798 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x44, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x44, 8) | inferred |
| 24 | 0x68d798 | (unique, 0x100000aa, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100000aa, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 25 | 0x68d798 | (unique, 0x100000b2, 8) = ptrsub((register, 0x4000, 8), (const, 0x44, 8)) | (unique, 0x100000b2, 8) | (register, 0x4000, 8), (const, 0x44, 8) | inferred |
| 26 | 0x68d798 | (unique, 0x73e00, 8) = ptrsub((unique, 0x100000b2, 8), (const, 0x4, 8)) | (unique, 0x73e00, 8) | (unique, 0x100000b2, 8), (const, 0x4, 8) | inferred |
| 27 | 0x68d79c | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 28 | 0x68d79c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x40, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x40, 4) | inferred |
| 29 | 0x68d79c | (unique, 0x100000c2, 8) = ptrsub((register, 0x4000, 8), (const, 0x44, 8)) | (unique, 0x100000c2, 8) | (register, 0x4000, 8), (const, 0x44, 8) | inferred |
| 30 | 0x68d79c | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000c2, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000c2, 8), (const, 0x8, 8) | inferred |
| 31 | 0x68d7a0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 32 | 0x68d7a0 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 33 | 0x68d7a0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 34 | 0x68d7a4 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 35 | 0x68d7a4 | if ((unique, 0x31600, 1)) goto (ram, 0x68d83c, 1) |  | (ram, 0x68d83c, 1), (unique, 0x31600, 1) | inferred |
| 36 | 0x68d7a8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 37 | 0x68d7a8 | (unique, 0x100000da, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x100000da, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 38 | 0x68d7a8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000da, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000da, 8), (const, 0x1, 8) | inferred |
| 39 | 0x68d7ac | (unique, 0x30c00, 1) = int_equal((unique, 0x10000056, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000056, 1), (const, 0x0, 1) | inferred |
| 40 | 0x68d7ac | if ((unique, 0x30c00, 1)) goto (ram, 0x68d7e0, 1) |  | (ram, 0x68d7e0, 1), (unique, 0x30c00, 1) | inferred |
| 41 | 0x68d7ac | (unique, 0x10000056, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x10000056, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 42 | 0x68d7b0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 43 | 0x68d7b0 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x708, 8) | inferred |
| 44 | 0x68d7b4 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 45 | 0x68d7b4 | if ((unique, 0x31600, 1)) goto (ram, 0x68d7e0, 1) |  | (ram, 0x68d7e0, 1), (unique, 0x31600, 1) | inferred |
| 46 | 0x68d7bc | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x50, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x50, 8) | inferred |
| 47 | 0x68d7bc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x53, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x53, 4) | inferred |
| 48 | 0x68d7c0 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 49 | 0x68d7c0 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x708, 8) | inferred |
| 50 | 0x68d7d8 | (ram, 0x32f480, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x0, 4), (const, 0x0, 4), (const, 0x1, 1), (const, 0x0, 1)) |  | (ram, 0x32f480, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 51 | 0x68d7d8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x5f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x5f, 4) | inferred |
| 52 | 0x68d7dc | branch((ram, 0x68d850, 1)) |  | (ram, 0x68d850, 1) | inferred |
| 53 | 0x68d7e0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 54 | 0x68d7e0 | (unique, 0x100000fa, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000fa, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 55 | 0x68d7e0 | (unique, 0x10000172, 8) = ptrsub((unique, 0x100000fa, 8), (const, 0x0, 8)) | (unique, 0x10000172, 8) | (unique, 0x100000fa, 8), (const, 0x0, 8) | inferred |
| 56 | 0x68d7e0 | (unique, 0x1000019a, 8) = ptrsub((unique, 0x10000172, 8), (const, 0x0, 8)) | (unique, 0x1000019a, 8) | (unique, 0x10000172, 8), (const, 0x0, 8) | inferred |
| 57 | 0x68d7e0 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000019a, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000019a, 8), (const, 0x18, 8) | inferred |
| 58 | 0x68d7e4 | (unique, 0x1000010a, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000010a, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 59 | 0x68d7e4 | (unique, 0x10000182, 8) = ptrsub((unique, 0x1000010a, 8), (const, 0x0, 8)) | (unique, 0x10000182, 8) | (unique, 0x1000010a, 8), (const, 0x0, 8) | inferred |
| 60 | 0x68d7e4 | (unique, 0x100001aa, 8) = ptrsub((unique, 0x10000182, 8), (const, 0x0, 8)) | (unique, 0x100001aa, 8) | (unique, 0x10000182, 8), (const, 0x0, 8) | inferred |
| 61 | 0x68d7e4 | (unique, 0x23700, 8) = ptrsub((unique, 0x100001aa, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100001aa, 8), (const, 0x8, 8) | inferred |
| 62 | 0x68d7e8 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 63 | 0x68d7e8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 64 | 0x68d7f0 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 65 | 0x68d7f4 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 66 | 0x68d7f8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 67 | 0x68d7f8 | (unique, 0x3b500, 8) = phi((unique, 0x100001fe, 8), (unique, 0x10000206, 8)) | (unique, 0x3b500, 8) | (unique, 0x100001fe, 8), (unique, 0x10000206, 8) | inferred |
| 68 | 0x68d7f8 | (unique, 0x100001fe, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100001fe, 8) | (unique, 0x23700, 8) | inferred |
| 69 | 0x68d7f8 | (unique, 0x10000206, 8) = copy((unique, 0x10000216, 8)) | (unique, 0x10000206, 8) | (unique, 0x10000216, 8) | inferred |
| 70 | 0x68d7f8 | (unique, 0x10000216, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000216, 8) | (unique, 0x23700, 8) | inferred |
| 71 | 0x68d7fc | (unique, 0x100001ca, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100001ca, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 72 | 0x68d7fc | (unique, 0x100001d2, 8) = ptrsub((unique, 0x100001ca, 8), (const, 0x0, 8)) | (unique, 0x100001d2, 8) | (unique, 0x100001ca, 8), (const, 0x0, 8) | inferred |
| 73 | 0x68d7fc | (unique, 0x100001da, 8) = ptrsub((unique, 0x100001d2, 8), (const, 0x0, 8)) | (unique, 0x100001da, 8) | (unique, 0x100001d2, 8), (const, 0x0, 8) | inferred |
| 74 | 0x68d7fc | (unique, 0x100001e2, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100001e2, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 75 | 0x68d7fc | (unique, 0x100001ea, 8) = ptrsub((unique, 0x100001e2, 8), (const, 0x0, 8)) | (unique, 0x100001ea, 8) | (unique, 0x100001e2, 8), (const, 0x0, 8) | inferred |
| 76 | 0x68d7fc | (unique, 0x100001f2, 8) = ptrsub((unique, 0x100001ea, 8), (const, 0x4, 8)) | (unique, 0x100001f2, 8) | (unique, 0x100001ea, 8), (const, 0x4, 8) | inferred |
| 77 | 0x68d7fc | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100001da, 8) | exact |
| 78 | 0x68d7fc | (register, 0x5004, 4) = *((const, 0x1b1, 4)) | (register, 0x5004, 4) | (const, 0x1b1, 4), (unique, 0x100001f2, 8) | exact |
| 79 | 0x68d800 | (register, 0x5000, 4) = float_sub((unique, 0x1000021e, 4), (unique, 0x10000222, 4)) | (register, 0x5000, 4) | (unique, 0x1000021e, 4), (unique, 0x10000222, 4) | inferred |
| 80 | 0x68d800 | (register, 0x5004, 4) = float_sub((unique, 0x10000226, 4), (unique, 0x1000022a, 4)) | (register, 0x5004, 4) | (unique, 0x10000226, 4), (unique, 0x1000022a, 4) | inferred |
| 81 | 0x68d800 | (unique, 0x1000021e, 4) = cast((register, 0x5000, 4)) | (unique, 0x1000021e, 4) | (register, 0x5000, 4) | inferred |
| 82 | 0x68d800 | (unique, 0x10000222, 4) = cast((register, 0x5000, 4)) | (unique, 0x10000222, 4) | (register, 0x5000, 4) | inferred |
| 83 | 0x68d800 | (unique, 0x10000226, 4) = cast((register, 0x5004, 4)) | (unique, 0x10000226, 4) | (register, 0x5004, 4) | inferred |
| 84 | 0x68d800 | (unique, 0x1000022a, 4) = cast((register, 0x5004, 4)) | (unique, 0x1000022a, 4) | (register, 0x5004, 4) | inferred |
| 85 | 0x68d804 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 86 | 0x68d804 | (register, 0x5004, 4) = float_mult((register, 0x5004, 4), (register, 0x5004, 4)) | (register, 0x5004, 4) | (register, 0x5004, 4), (register, 0x5004, 4) | inferred |
| 87 | 0x68d808 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5004, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5004, 4) | inferred |
| 88 | 0x68d80c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 89 | 0x68d810 | (register, 0x5020, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 90 | 0x68d814 | (register, 0x100, 1) = float_lessequal((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 91 | 0x68d818 | if ((register, 0x100, 1)) goto (ram, 0x68d860, 1) |  | (ram, 0x68d860, 1), (register, 0x100, 1) | inferred |
| 92 | 0x68d81c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 93 | 0x68d81c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x5c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x5c, 8) | inferred |
| 94 | 0x68d828 | (unique, 0x59b00, 1) = int_or((unique, 0x4a100, 1), (const, 0x4, 1)) | (unique, 0x59b00, 1) | (unique, 0x4a100, 1), (const, 0x4, 1) | inferred |
| 95 | 0x68d82c | *((unique, 0xbc00, 8)) = (unique, 0x59b00, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1) | exact |
| 96 | 0x68d82c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xd0, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xd0, 4) | inferred |
| 97 | 0x68d82c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x5c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x5c, 8) | inferred |
| 98 | 0x68d830 | (ram, 0x3313f0, 8)((register, 0x4008, 8), (const, 0x1, 4)) |  | (ram, 0x3313f0, 8), (register, 0x4008, 8), (const, 0x1, 4) | inferred |
| 99 | 0x68d830 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xd2, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xd2, 4) | inferred |
| 100 | 0x68d834 | (register, 0x4008, 4) = copy((const, 0xf4, 4)) | (register, 0x4008, 4) | (const, 0xf4, 4) | inferred |
| 101 | 0x68d838 | branch((ram, 0x68d880, 1)) |  | (ram, 0x68d880, 1) | inferred |
| 102 | 0x68d840 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x28, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x28, 8) | inferred |
| 103 | 0x68d840 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x116, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x116, 4) | inferred |
| 104 | 0x68d84c | (ram, 0x325010, 8)((unique, 0x1000020e, 8), (const, 0x3e8, 4)) |  | (ram, 0x325010, 8), (unique, 0x1000020e, 8), (const, 0x3e8, 4) | inferred |
| 105 | 0x68d84c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x11a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x11a, 4) | inferred |
| 106 | 0x68d84c | (unique, 0x1000020e, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000020e, 8) | (register, 0x4000, 8) | inferred |
| 107 | 0x68d850 | (register, 0x4098, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4098, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 108 | 0x68d850 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 109 | 0x68d854 | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 110 | 0x68d85c | return (unique, 0x1000022e, 8) |  | (const, 0x0, 8), (unique, 0x1000022e, 8) | inferred |
| 111 | 0x68d85c | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 112 | 0x68d85c | (unique, 0x1000022e, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000022e, 8) | (register, 0x4000, 8) | inferred |
| 113 | 0x68d860 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 114 | 0x68d860 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 115 | 0x68d864 | (register, 0x4008, 4) = copy((const, 0x38a, 4)) | (register, 0x4008, 4) | (const, 0x38a, 4) | inferred |
| 116 | 0x68d868 | (register, 0x101, 1) = float_notequal((register, 0x5020, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5020, 4), (const, 0x0, 4) | inferred |
| 117 | 0x68d86c | if ((register, 0x101, 1)) goto (ram, 0x68d880, 1) |  | (ram, 0x68d880, 1), (register, 0x101, 1) | inferred |
| 118 | 0x68d870 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 119 | 0x68d87c | (unique, 0x4100, 1) = float_lessequal((register, 0x5000, 4), (register, 0x5020, 4)) | (unique, 0x4100, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 120 | 0x68d87c | if ((unique, 0x4100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4100, 1) | inferred |
| 121 | 0x68d87c | (register, 0x4008, 4) = copy((const, 0x38a, 4)) | (register, 0x4008, 4) | (const, 0x38a, 4) | inferred |
| 122 | 0x68d87c | (register, 0x4040, 4) = copy((const, 0x387, 4)) | (register, 0x4040, 4) | (const, 0x387, 4) | inferred |
| 123 | 0x68d880 | (register, 0x4008, 4) = phi((register, 0x4008, 4), (register, 0x4008, 4), (register, 0x4008, 4), (register, 0x4040, 4)) | (register, 0x4008, 4) | (register, 0x4008, 4), (register, 0x4008, 4), (register, 0x4008, 4)... | inferred |
| 124 | 0x68d880 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 125 | 0x68d890 | (register, 0x4000, 8) = (ram, 0x32d280, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x32d280, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 126 | 0x68d890 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 127 | 0x68d890 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xe4, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xe4, 4) | inferred |
| 128 | 0x68d890 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 16 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x68d760\n0x68d794"]
    BB1["Block 1\n0x68d798\n0x68d79c"]
    BB2["Block 2\n0x68d7a0\n0x68d7a4"]
    BB3["Block 3\n0x68d83c\n0x68d84c"]
    BB4["Block 4\n0x68d7a8\n0x68d7ac"]
    BB5["Block 5\n0x68d7b0\n0x68d7b4"]
    BB6["Block 6\n0x68d7e0\n0x68d7f8"]
    BB7["Block 7\n0x68d7f8\n0x68d7f8"]
    BB8["Block 8\n0x68d7f8\n0x68d818"]
    BB9["Block 9\n0x68d860\n0x68d86c"]
    BB10["Block 10\n0x68d870\n0x68d87c"]
    BB11["Block 11\n0x68d87c\n0x68d87c"]
    BB12["Block 12\n0x68d81c\n0x68d838"]
    BB13["Block 13\n0x68d880\n0x68d890"]
    BB14["Block 14\n0x68d7b8\n0x68d7dc"]
    BB15["Block 15\n0x68d850\n0x68d85c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB15
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB14
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB12
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB13
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB13
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"fallthrough"| BB13
    BB14 -->|"fallthrough"| BB15
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x68d760 | 0x68d794 | 0 | 2 |
| 1 | 0x68d798 | 0x68d79c | 1 | 1 |
| 2 | 0x68d7a0 | 0x68d7a4 | 2 | 2 |
| 3 | 0x68d83c | 0x68d84c | 1 | 1 |
| 4 | 0x68d7a8 | 0x68d7ac | 1 | 2 |
| 5 | 0x68d7b0 | 0x68d7b4 | 1 | 2 |
| 6 | 0x68d7e0 | 0x68d7f8 | 2 | 2 |
| 7 | 0x68d7f8 | 0x68d7f8 | 1 | 1 |
| 8 | 0x68d7f8 | 0x68d818 | 2 | 2 |
| 9 | 0x68d860 | 0x68d86c | 1 | 2 |
| 10 | 0x68d870 | 0x68d87c | 1 | 2 |
| 11 | 0x68d87c | 0x68d87c | 1 | 1 |
| 12 | 0x68d81c | 0x68d838 | 1 | 1 |
| 13 | 0x68d880 | 0x68d890 | 4 | 0 |
| 14 | 0x68d7b8 | 0x68d7dc | 1 | 1 |
| 15 | 0x68d850 | 0x68d85c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 13 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x68d760\n0x68d797"]
    BB1["Block 1\n0x68d798\n0x68d79f"]
    BB2["Block 2\n0x68d7a0\n0x68d7a7"]
    BB3["Block 3\n0x68d7a8\n0x68d7af"]
    BB4["Block 4\n0x68d7b0\n0x68d7b7"]
    BB5["Block 5\n0x68d7b8\n0x68d7df"]
    BB6["Block 6\n0x68d7e0\n0x68d81b"]
    BB7["Block 7\n0x68d81c\n0x68d83b"]
    BB8["Block 8\n0x68d83c\n0x68d84f"]
    BB9["Block 9\n0x68d850\n0x68d85f"]
    BB10["Block 10\n0x68d860\n0x68d86f"]
    BB11["Block 11\n0x68d870\n0x68d87f"]
    BB12["Block 12\n0x68d880\n0x68d893"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB8
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB9
    BB6 -->|"CONDITIONAL JUMP"| BB10
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB12
    BB8 -->|"FALL THROUGH"| BB9
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x68d760 | 0x68d797 | 14 |
| 1 | 0x68d798 | 0x68d79f | 2 |
| 2 | 0x68d7a0 | 0x68d7a7 | 2 |
| 3 | 0x68d7a8 | 0x68d7af | 2 |
| 4 | 0x68d7b0 | 0x68d7b7 | 2 |
| 5 | 0x68d7b8 | 0x68d7df | 10 |
| 6 | 0x68d7e0 | 0x68d81b | 15 |
| 7 | 0x68d81c | 0x68d83b | 8 |
| 8 | 0x68d83c | 0x68d84f | 5 |
| 9 | 0x68d850 | 0x68d85f | 4 |
| 10 | 0x68d860 | 0x68d86f | 4 |
| 11 | 0x68d870 | 0x68d87f | 4 |
| 12 | 0x68d880 | 0x68d893 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 8 | 12 |
| 8 | 13 |
| 5 | 14 |
| 2 | 15 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CTaskComplexSeekEntity<CEntitySeekPos... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x1000008a, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0x100000aa, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32f480, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x3313f0, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x325010, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x1000022e |
| call_arg | callee: (ram, 0x32d280, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    CreateFirstSubTask["CreateFirstSubTask"]
    operator_new_callee["operator_new"]
    CreateFirstSubTask -->|"call"| operator_new_callee
    CTaskComplexLeaveCar_callee["CTaskComplexLeaveCar"]
    CreateFirstSubTask -->|"call"| CTaskComplexLeaveCar_callee
    SetMoveState_callee["SetMoveState"]
    CreateFirstSubTask -->|"call"| SetMoveState_callee
    operator_new_callee["operator_new"]
    CreateFirstSubTask -->|"call"| operator_new_callee
    CTaskSimpleTired_callee["CTaskSimpleTired"]
    CreateFirstSubTask -->|"call"| CTaskSimpleTired_callee
    CreateSubTask_callee["CreateSubTask"]
    CreateFirstSubTask -->|"call"| CreateSubTask_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `CTask` | `0x32c460` | `0x68d7bc` | No | Yes | operator_new |
| `CTaskComplexLeaveCar` | `CTaskComplexLeaveCar` | `0x32f480` | `0x68d7d8` | No | Yes | CTaskComplexLeaveCar |
| `SetMoveState` | `CPed` | `0x3313f0` | `0x68d830` | No | Yes | SetMoveState |
| `operator_new` | `CTask` | `0x32c460` | `0x68d840` | No | Yes | operator_new |
| `CTaskSimpleTired` | `CTaskSimpleTired` | `0x325010` | `0x68d84c` | No | Yes | CTaskSimpleTired |
| `CreateSubTask` | `CTaskComplexSeekEntity<CEntitySeekPosCalculator>` | `0x32d280` | `0x68d890` | No | Yes | CreateSubTask |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87c7f8` | — | — | INDIRECTION | No | Yes |
| `0x8e1408` | — | — | DATA | No | Yes |
| `0x931918` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexSeekEntity<CEntitySeekPosCalculator>::CreateFirstSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculator> | WRITE | Yes | Yes |

## Class Context: `CTaskComplexSeekEntity<CEntitySeekPosCalculator>`

```mermaid
classDiagram
    class CTaskComplexSeekEntity_CEntitySeekPosCalculator_ {
        CTaskComplex super_CTaskComplex
        CEntity * m_pEntity
        int m_iMaxSeekTime
        int m_iPeriod
        float m_fTargetRadius
        CreateTask()
        CreateSubTask()
        CreateTask()
        ~CTaskComplexSeekEntity()
        ~CTaskComplexSeekEntity()
    }
    note "No inheritance relations found"
```

