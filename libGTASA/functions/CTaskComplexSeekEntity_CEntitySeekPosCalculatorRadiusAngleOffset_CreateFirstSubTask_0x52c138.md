# Function: `CreateFirstSubTask`

> **Qualified Name:** `CTaskComplexSeekEntity<CEntitySeekPosCalculatorRadiusAngleOffset>::CreateFirstSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x52c138` |
| **Signature** | `CTask * CreateFirstSubTask(CTaskComplexSeekEntity<CEntitySeekPosCalculatorRadiusAngleOffset> * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorRadiusAngleOffset>` |
| **Class** | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorRadiusAngleOffset>` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 84 |
| **Body Range** | `0x52c138` .. `0x52c287` |

## Function Metadata

**Comment:**

TaskSeekEntity.h:482
DWARF DIE: 7312c8
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * CreateFirstSubTask(CTaskComplexSeekEntity<CEntitySeekPosCalculatorRadiusAngleOffset> * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x52c138
 * Qualified namespace: CTaskComplexSeekEntity<CEntitySeekPosCalculatorRadiusAngleOffset>
 * Class / struct (namespace): CTaskComplexSeekEntity<CEntitySeekPosCalculatorRadiusAngleOffset>
 * Signature: CTask * CreateFirstSubTask(CTaskComplexSeekEntity<CEntitySeekPosCalculatorRadiusAngleOffset> * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplexLeaveCar @ 0x32f480 | CTaskComplexLeaveCar
 * CALLEE: ComputeEntitySeekPos @ 0x32ccc0 | CEntitySeekPosCalculatorRadiusAngleOffset
 * CALLEE: SetMoveState @ 0x3313f0 | CPed
 * CALLEE: CTaskSimpleTired @ 0x325010 | CTaskSimpleTired
 * CALLEE: CreateSubTask @ 0x325850 | CTaskComplexSeekEntity<CEntitySeekPosCalculatorRadiusAngleOffset>
 * TYPE: CTaskComplexSeekEntity<CEntitySeekPosCalculatorRadiusAngleOffset> * | CTaskComplexSeekEntity<CEntitySeekPosCalculatorRadiusAngleOffset>
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: CTaskComplexLeaveCar * | CTaskComplexLeaveCar
 * TYPE: int | int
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
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: float | float
 * TYPE: undefined4 | undefined4
 * TYPE: CMatrix * | CMatrix
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskSeekEntity.h:482
   DWARF DIE: 7312c8
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask *
   CreateFirstSubTask(CTaskComplexSeekEntity<CEntitySeekPosCalculatorRadiusAngleOffset> * this, CPed
   * pPed) */

CTask * __thiscall
CTaskComplexSeekEntity<CEntitySeekPosCalculatorRadiusAngleOffset>::CreateFirstSubTask
          (CTaskComplexSeekEntity<CEntitySeekPosCalculatorRadiusAngleOffset> *this,CPed *pPed)

{
  CSimpleTransform *pCVar1;
  int iVar2;
  uint32 uVar3;
  CTaskComplexLeaveCar *this_00;
  int iVar4;
  CMatrix *pCVar5;
  float fVar6;
  float fVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  CVector local_30;
  
  uVar3 = CTimer::m_snTimeInMilliseconds;
                    /* Unresolved local var: CTask * pFirstSubTask@[???] */
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
  iVar4 = this->m_iMaxSeekTime;
  iVar2 = this->m_iPeriod;
                    /* Begin: inline void Set(CTaskTimer * this, int iStartTime, int iDuration) */
  (this->m_scanTimer).m_bIsActive = '\x01';
  (this->m_scanTimer).m_iStartTime = uVar3;
  (this->m_scanTimer).m_iDuration = iVar2;
  if (iVar4 != -1) {
                    /* Begin: inline void Set(CTaskTimer * this, int iStartTime, int iDuration) */
    (this->m_seekTimer).m_iStartTime = uVar3;
    (this->m_seekTimer).m_iDuration = iVar4;
    (this->m_seekTimer).m_bIsActive = '\x01';
  }
  if (this->m_pEntity == (CEntity *)0x0) {
                    /* Begin: inline CTask *
                       CreateSubTask(CTaskComplexSeekEntity<CEntitySeekPosCalculatorRadiusAngleOffset>
                       * this, int iSubTaskType, CPed * pPed)
                       Unresolved local var: CTask * pSubTask@[???] */
    this_00 = CTask::operator_new(0x28);
    CTaskSimpleTired::CTaskSimpleTired((CTaskSimpleTired *)this_00,1000);
  }
  else if ((((pPed->m_nPedFlags).field_0x1 & 1) == 0) || (pPed->m_pMyVehicle == (CVehicle *)0x0)) {
                    /* Begin: lexical_block_4 - Disjoint
                       Unresolved local var: float f2@[???]
                       Unresolved local var: CVector vSeekPos@[???]
                       Unresolved local var: CVector vecDiff@[???]
                       Begin: inline CVector
                       ComputeSeekPos(CTaskComplexSeekEntity<CEntitySeekPosCalculatorRadiusAngleOffset>
                       * this, CPed * pPed) */
    CEntitySeekPosCalculatorRadiusAngleOffset::ComputeEntitySeekPos
              (&this->m_entitySeekPosCalculator,pPed,this->m_pEntity,&local_30);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar5 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    pCVar1 = &(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
    if (pCVar5 != (CMatrix *)0x0) {
      pCVar1 = (CSimpleTransform *)&pCVar5->tx;
    }
                    /* Begin: inline void FromSubtract(CVector * this, CVector * a, CVector * b) */
    uVar8 = (pCVar1->m_translate).super_RwV3d.x;
    uVar9 = (pCVar1->m_translate).super_RwV3d.y;
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
    fVar6 = (float)uVar8 - local_30.super_RwV3d.x;
    fVar7 = (float)uVar9 - local_30.super_RwV3d.y;
    fVar6 = fVar6 * fVar6 + fVar7 * fVar7 + 0.0;
    if (this->m_fTargetRadius * this->m_fTargetRadius <= fVar6) {
      fVar7 = this->m_fGoToPointDistance;
      iVar4 = 0x38a;
      if ((fVar7 != 0.0) && (iVar4 = 0x38a, fVar6 <= fVar7 * fVar7)) {
        iVar4 = 0x387;
      }
    }
    else {
      this->field_0x64 = this->field_0x64 | 4;
      CPed::SetMoveState(pPed,PEDMOVE_STILL);
      iVar4 = 0xf4;
    }
    this_00 = (CTaskComplexLeaveCar *)CreateSubTask(this,iVar4,pPed);
  }
  else {
                    /* Begin: inline CTask *
                       CreateSubTask(CTaskComplexSeekEntity<CEntitySeekPosCalculatorRadiusAngleOffset>
                       * this, int iSubTaskType, CPed * pPed)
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
| 0 | `0x52c138` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x52c138` | **COPY** | `(unique, 0x1000021b, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 2 | `0x52c154` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 3 | `0x52c154` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 4 | `0x52c154` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x52c154` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x52c164` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x47c00, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 7 | `0x52c168` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 8 | `0x52c168` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x52c168` | **PTRSUB** | `(unique, 0x1000008b, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x52c168` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000008b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x52c16c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000a3, 8), (unique, 0x1000021b, 4)` | Store value to memory address |
| 12 | `0x52c16c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48000, 4)` | Store value to memory address |
| 13 | `0x52c16c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x52c16c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x52c16c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x52c16c` | **PTRSUB** | `(unique, 0x100000a3, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x52c16c` | **PTRSUB** | `(unique, 0x100000ab, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x52c16c` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x100000ab, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x52c170` | **CBRANCH** | `` | `(ram, 0x52c17c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 20 | `0x52c174` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000c3, 8), (unique, 0x1000021b, 4)` | Store value to memory address |
| 21 | `0x52c174` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x47c00, 4)` | Store value to memory address |
| 22 | `0x52c174` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x52c174` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x52c174` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x52c174` | **PTRSUB** | `(unique, 0x100000c3, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x52c174` | **PTRSUB** | `(unique, 0x100000cb, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x52c174` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x100000cb, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x52c178` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 29 | `0x52c178` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x52c178` | **PTRSUB** | `(unique, 0x100000db, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x52c178` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000db, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x52c17c` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 33 | `0x52c17c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x52c17c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x52c180` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 36 | `0x52c180` | **CBRANCH** | `` | `(ram, 0x52c22c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 37 | `0x52c184` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 38 | `0x52c184` | **PTRSUB** | `(unique, 0x100000f3, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x52c184` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000f3, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x52c188` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000067, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 41 | `0x52c188` | **CBRANCH** | `` | `(ram, 0x52c1bc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 42 | `0x52c188` | **INT_AND** | `(unique, 0x10000067, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 43 | `0x52c18c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 44 | `0x52c18c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x52c190` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 46 | `0x52c190` | **CBRANCH** | `` | `(ram, 0x52c1bc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 47 | `0x52c198` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x50, 8)` | Direct function call |
| 48 | `0x52c198` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x52c19c` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 50 | `0x52c19c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x52c1b4` | **CALL** | `` | `(ram, 0x32f480, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 52 | `0x52c1b4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x52c1b8` | **BRANCH** | `` | `(ram, 0x52c274, 1)` | Unconditional jump to target address |
| 54 | `0x52c1bc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x52c1c8` | **CALL** | `` | `(ram, 0x32ccc0, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (reg...` | Direct function call |
| 56 | `0x52c1c8` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x52c1c8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x52c1cc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 59 | `0x52c1cc` | **PTRSUB** | `(unique, 0x1000011b, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x52c1cc` | **PTRSUB** | `(unique, 0x10000193, 8)` | `(unique, 0x1000011b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x52c1cc` | **PTRSUB** | `(unique, 0x100001bb, 8)` | `(unique, 0x10000193, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x52c1cc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001bb, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x52c1d0` | **PTRSUB** | `(unique, 0x1000012b, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x52c1d0` | **PTRSUB** | `(unique, 0x100001a3, 8)` | `(unique, 0x1000012b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x52c1d0` | **PTRSUB** | `(unique, 0x100001cb, 8)` | `(unique, 0x100001a3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x52c1d0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100001cb, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x52c1d8` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 68 | `0x52c1d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x52c1dc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x52c1e0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 71 | `0x52c1e4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 72 | `0x52c1e4` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000021f, 8), (unique, 0x10000227, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x52c1e4` | **COPY** | `(unique, 0x1000021f, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 74 | `0x52c1e4` | **COPY** | `(unique, 0x10000227, 8)` | `(unique, 0x10000237, 8)` | Direct copy/assignment of a value |
| 75 | `0x52c1e4` | **CAST** | `(unique, 0x10000237, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 76 | `0x52c1e8` | **PTRSUB** | `(unique, 0x100001eb, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x52c1e8` | **PTRSUB** | `(unique, 0x100001f3, 8)` | `(unique, 0x100001eb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x52c1e8` | **PTRSUB** | `(unique, 0x100001fb, 8)` | `(unique, 0x100001f3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x52c1e8` | **PTRSUB** | `(unique, 0x10000203, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x52c1e8` | **PTRSUB** | `(unique, 0x1000020b, 8)` | `(unique, 0x10000203, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x52c1e8` | **PTRSUB** | `(unique, 0x10000213, 8)` | `(unique, 0x1000020b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x52c1e8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100001fb, 8)` | Load value from memory address |
| 83 | `0x52c1e8` | **LOAD** | `(register, 0x5024, 4)` | `(const, 0x1b1, 4), (unique, 0x10000213, 8)` | Load value from memory address |
| 84 | `0x52c1f0` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x1000023f, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 85 | `0x52c1f0` | **FLOAT_SUB** | `(register, 0x5004, 4)` | `(unique, 0x10000243, 4), (register, 0x5004, 4)` | Floating-point subtraction |
| 86 | `0x52c1f0` | **SUBPIECE** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 87 | `0x52c1f0` | **SUBPIECE** | `(register, 0x5004, 4)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 88 | `0x52c1f0` | **CAST** | `(unique, 0x1000023f, 4)` | `(register, 0x5020, 4)` | Type cast without changing bit representation |
| 89 | `0x52c1f0` | **CAST** | `(unique, 0x10000243, 4)` | `(register, 0x5024, 4)` | Type cast without changing bit representation |
| 90 | `0x52c1f4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 91 | `0x52c1f4` | **FLOAT_MULT** | `(register, 0x5004, 4)` | `(register, 0x5004, 4), (register, 0x5004, 4)` | Floating-point multiplication |
| 92 | `0x52c1f8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5004, 4)` | Floating-point addition |
| 93 | `0x52c1fc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point addition |
| 94 | `0x52c200` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 95 | `0x52c204` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 96 | `0x52c208` | **CBRANCH** | `` | `(ram, 0x52c244, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 97 | `0x52c20c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 98 | `0x52c20c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x52c218` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 1)` | Bitwise OR |
| 100 | `0x52c21c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 101 | `0x52c21c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x52c21c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x52c220` | **CALL** | `` | `(ram, 0x3313f0, 8), (register, 0x4008, 8), (const, 0x1, 4)` | Direct function call |
| 104 | `0x52c220` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x52c224` | **COPY** | `(register, 0x4008, 4)` | `(const, 0xf4, 4)` | Direct copy/assignment of a value |
| 106 | `0x52c228` | **BRANCH** | `` | `(ram, 0x52c264, 1)` | Unconditional jump to target address |
| 107 | `0x52c230` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x28, 8)` | Direct function call |
| 108 | `0x52c230` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x52c23c` | **CALL** | `` | `(ram, 0x325010, 8), (unique, 0x1000022f, 8), (const, 0x3e8, 4)` | Direct function call |
| 110 | `0x52c23c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x52c23c` | **CAST** | `(unique, 0x1000022f, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 112 | `0x52c240` | **BRANCH** | `` | `(ram, 0x52c274, 1)` | Unconditional jump to target address |
| 113 | `0x52c244` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 114 | `0x52c244` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x52c248` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x38a, 4)` | Direct copy/assignment of a value |
| 116 | `0x52c24c` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5020, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| 117 | `0x52c250` | **CBRANCH** | `` | `(ram, 0x52c264, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 118 | `0x52c254` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 119 | `0x52c260` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 120 | `0x52c260` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 121 | `0x52c260` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x38a, 4)` | Direct copy/assignment of a value |
| 122 | `0x52c260` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x387, 4)` | Direct copy/assignment of a value |
| 123 | `0x52c264` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(register, 0x4008, 4), (register, 0x4008, 4), (register, 0x4008, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 124 | `0x52c264` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x52c26c` | **CALL** | `(unique, 0x10000247, 8)` | `(ram, 0x325850, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 126 | `0x52c26c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x52c26c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000247, 8)` | Type cast without changing bit representation |
| 128 | `0x52c274` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 129 | `0x52c274` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 130 | `0x52c274` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 131 | `0x52c284` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x1000024f, 8)` | Return from current function |
| 132 | `0x52c284` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 133 | `0x52c284` | **CAST** | `(unique, 0x1000024f, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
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
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| INT_OR | Bitwise OR |
| FLOAT_NOTEQUAL | Floating-point inequality comparison |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 239 | 956 | 717 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 347 | 976 | 629 |
| pCVar1 | (unique, 0x1000021f, 8) | ? | — | 347 | 983 | 636 |
| pCVar1 | (unique, 0x10000227, 8) | ? | — | 347 | 984 | 637 |
| this_00 | (register, 0x4000, 8) | ? | — | 84 | 565 | 481 |
| this_00 | (register, 0x4000, 8) | ? | — | 565 | 989 | 424 |
| this_00 | (register, 0x4000, 8) | ? | — | 289 | 985 | 696 |
| this_00 | (register, 0x4098, 8) | ? | — | 98 | 565 | 467 |
| iVar4 | (unique, 0x47c00, 4) | ? | — | 25 | 62 | 37 |
| iVar4 | (register, 0x4008, 4) | ? | — | 239 | 846 | 607 |
| iVar4 | (register, 0x4008, 4) | ? | — | 846 | 848 | 2 |
| iVar4 | (register, 0x4008, 4) | ? | — | 846 | 847 | 1 |
| iVar4 | (register, 0x4008, 4) | ? | — | 462 | 846 | 384 |
| iVar4 | (register, 0x4040, 4) | ? | — | 522 | 846 | 324 |
| iVar2 | (unique, 0x48000, 4) | ? | — | 28 | 55 | 27 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 854 | 854 | 0 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 568 | 854 | 286 |
| uVar3 | (unique, 0x1000021b, 4) | ? | — | 53 | 982 | 929 |
| fVar7 | (register, 0x5004, 4) | ? | — | 184 | 189 | 5 |
| fVar7 | (register, 0x5020, 4) | ? | — | 242 | 828 | 586 |
| uVar8 | (register, 0x5020, 4) | ? | — | 980 | 987 | 7 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 132 | 952 | 820 |
| fVar6 | (register, 0x5000, 4) | ? | — | 183 | 188 | 5 |
| fVar6 | (register, 0x5000, 4) | ? | — | 198 | 815 | 617 |
| uVar9 | (register, 0x5024, 4) | ? | — | 981 | 988 | 7 |
| pPed | (register, 0x4008, 8) | ? | — | 130 | 949 | 819 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexSeekEntity<CEntitySeekPosCalculatorRadiusAngleOffset> * | 1 |
| pPed | CPed * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar1 | (unique, 0x3b500, 8) | 0x52c1e4 | PTRSUB@0x52c1e8, PTRSUB@0x52c1e8 |
| this_00 | (register, 0x4098, 8) | 0x52c274 | COPY@0x52c274 |
| iVar4 | (register, 0x4008, 4) | 0x52c264 | CALL@0x52c26c |

### SSA Def-Use Graph

Nodes: 26 | Edges: 82

## Decompiler AST

Nodes: 285 | Edges: 284

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x52c138 | — |
| block_1 | BlockNode | B1 | 0x52c174 | — |
| block_2 | BlockNode | B2 | 0x52c17c | — |
| block_3 | BlockNode | B3 | 0x52c22c | — |
| block_4 | BlockNode | B4 | 0x52c184 | — |
| block_5 | BlockNode | B5 | 0x52c18c | — |
| block_6 | BlockNode | B6 | 0x52c1bc | — |
| block_7 | BlockNode | B7 | 0x52c1e4 | — |
| block_8 | BlockNode | B8 | 0x52c1e4 | — |
| block_9 | BlockNode | B9 | 0x52c244 | — |
| block_10 | BlockNode | B10 | 0x52c254 | — |
| block_11 | BlockNode | B11 | 0x52c260 | — |
| block_12 | BlockNode | B12 | 0x52c20c | — |
| block_13 | BlockNode | B13 | 0x52c264 | — |
| block_14 | BlockNode | B14 | 0x52c194 | — |
| block_15 | BlockNode | B15 | 0x52c274 | — |
| stmt_0 | StmtNode | assignment | 0x52c138 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x52c138 | 1 |
| expr_3 | ExprNode | (unique, 0x1000021b, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_4 | StmtNode | load | 0x52c154 | 2 |
| expr_5 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_6 | StmtNode | load | 0x52c154 | 3 |
| expr_7 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x52c154 | 4 |
| expr_9 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x52c154 | 5 |
| expr_11 | ExprNode | (unique, 0x47f00, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x52c164 | 6 |
| expr_13 | ExprNode | (register, 0x108, 1) (unique, 0x47c00, 4), (const, 0xffffffff, 4) | — | — |
| stmt_14 | StmtNode | store | 0x52c168 | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x52c168 | 8 |
| expr_17 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x31, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x52c168 | 9 |
| expr_19 | ExprNode | (unique, 0x1000008b, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x52c168 | 10 |
| expr_21 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000008b, 8), (const, 0x8, 8) | — | — |
| stmt_22 | StmtNode | store | 0x52c16c | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000a3, 8), (unique, 0x1000021b, 4) | — | — |
| stmt_24 | StmtNode | store | 0x52c16c | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48000, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x52c16c | 13 |
| expr_27 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x35, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x52c16c | 14 |
| expr_29 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x37, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x52c16c | 15 |
| expr_31 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x52c16c | 16 |
| expr_33 | ExprNode | (unique, 0x100000a3, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x52c16c | 17 |
| expr_35 | ExprNode | (unique, 0x100000ab, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x52c16c | 18 |
| expr_37 | ExprNode | (unique, 0x73e00, 8) (unique, 0x100000ab, 8), (const, 0x4, 8) | — | — |
| stmt_38 | StmtNode | branch | 0x52c170 | 19 |
| expr_39 | ExprNode | None (ram, 0x52c17c, 1), (register, 0x108, 1) | — | — |
| stmt_40 | StmtNode | store | 0x52c174 | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000c3, 8), (unique, 0x1000021b, 4) | — | — |
| stmt_42 | StmtNode | store | 0x52c174 | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x47c00, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x52c174 | 22 |
| expr_45 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x3c, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x52c174 | 23 |
| expr_47 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x3e, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x52c174 | 24 |
| expr_49 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x44, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x52c174 | 25 |
| expr_51 | ExprNode | (unique, 0x100000c3, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x52c174 | 26 |
| expr_53 | ExprNode | (unique, 0x100000cb, 8) (register, 0x4000, 8), (const, 0x44, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x52c174 | 27 |
| expr_55 | ExprNode | (unique, 0x73e00, 8) (unique, 0x100000cb, 8), (const, 0x4, 8) | — | — |
| stmt_56 | StmtNode | store | 0x52c178 | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x52c178 | 29 |
| expr_59 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x41, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x52c178 | 30 |
| expr_61 | ExprNode | (unique, 0x100000db, 8) (register, 0x4000, 8), (const, 0x44, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x52c178 | 31 |
| expr_63 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000db, 8), (const, 0x8, 8) | — | — |
| stmt_64 | StmtNode | load | 0x52c17c | 32 |
| expr_65 | ExprNode | (register, 0x4010, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x52c17c | 33 |
| expr_67 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x52c17c | 34 |
| expr_69 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x52c180 | 35 |
| expr_71 | ExprNode | (unique, 0x31600, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | branch | 0x52c180 | 36 |
| expr_73 | ExprNode | None (ram, 0x52c22c, 1), (unique, 0x31600, 1) | — | — |
| stmt_74 | StmtNode | load | 0x52c184 | 37 |
| expr_75 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x52c184 | 38 |
| expr_77 | ExprNode | (unique, 0x100000f3, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x52c184 | 39 |
| expr_79 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000f3, 8), (const, 0x1, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x52c188 | 40 |
| expr_81 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000067, 1), (const, 0x0, 1) | — | — |
| stmt_82 | StmtNode | branch | 0x52c188 | 41 |
| expr_83 | ExprNode | None (ram, 0x52c1bc, 1), (unique, 0x30c00, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x52c188 | 42 |
| expr_85 | ExprNode | (unique, 0x10000067, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_86 | StmtNode | load | 0x52c18c | 43 |
| expr_87 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x52c18c | 44 |
| expr_89 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x708, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x52c190 | 45 |
| expr_91 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | branch | 0x52c190 | 46 |
| expr_93 | ExprNode | None (ram, 0x52c1bc, 1), (unique, 0x31600, 1) | — | — |
| stmt_94 | StmtNode | call | 0x52c198 | 47 |
| expr_95 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x50, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x52c198 | 48 |
| expr_97 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x54, 4) | — | — |
| stmt_98 | StmtNode | load | 0x52c19c | 49 |
| expr_99 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x52c19c | 50 |
| expr_101 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x708, 8) | — | — |
| stmt_102 | StmtNode | call | 0x52c1b4 | 51 |
| expr_103 | ExprNode | None (ram, 0x32f480, 8), (register, 0x4000, 8), (register, 0x4008, 8), (const... | — | — |
| stmt_104 | StmtNode | assignment | 0x52c1b4 | 52 |
| expr_105 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x60, 4) | — | — |
| stmt_106 | StmtNode | branch | 0x52c1b8 | 53 |
| expr_107 | ExprNode | None (ram, 0x52c274, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x52c1bc | 54 |
| expr_109 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x50, 8) | — | — |
| stmt_110 | StmtNode | call | 0x52c1c8 | 55 |
| expr_111 | ExprNode | None (ram, 0x32ccc0, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (regist... | — | — |
| stmt_112 | StmtNode | assignment | 0x52c1c8 | 56 |
| expr_113 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0x82, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x52c1c8 | 57 |
| expr_115 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x82, 4) | — | — |
| stmt_116 | StmtNode | load | 0x52c1cc | 58 |
| expr_117 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x52c1cc | 59 |
| expr_119 | ExprNode | (unique, 0x1000011b, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x52c1cc | 60 |
| expr_121 | ExprNode | (unique, 0x10000193, 8) (unique, 0x1000011b, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x52c1cc | 61 |
| expr_123 | ExprNode | (unique, 0x100001bb, 8) (unique, 0x10000193, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x52c1cc | 62 |
| expr_125 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001bb, 8), (const, 0x18, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x52c1d0 | 63 |
| expr_127 | ExprNode | (unique, 0x1000012b, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x52c1d0 | 64 |
| expr_129 | ExprNode | (unique, 0x100001a3, 8) (unique, 0x1000012b, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x52c1d0 | 65 |
| expr_131 | ExprNode | (unique, 0x100001cb, 8) (unique, 0x100001a3, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x52c1d0 | 66 |
| expr_133 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001cb, 8), (const, 0x8, 8) | — | — |
| stmt_134 | StmtNode | load | 0x52c1d8 | 67 |
| expr_135 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x52c1d8 | 68 |
| expr_137 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x52c1dc | 69 |
| expr_139 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x52c1e0 | 70 |
| expr_141 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | branch | 0x52c1e4 | 71 |
| expr_143 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x52c1e4 | 72 |
| expr_145 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000021f, 8), (unique, 0x10000227, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x52c1e4 | 73 |
| expr_147 | ExprNode | (unique, 0x1000021f, 8) (unique, 0x23700, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x52c1e4 | 74 |
| expr_149 | ExprNode | (unique, 0x10000227, 8) (unique, 0x10000237, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x52c1e4 | 75 |
| expr_151 | ExprNode | (unique, 0x10000237, 8) (unique, 0x23700, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x52c1e8 | 76 |
| expr_153 | ExprNode | (unique, 0x100001eb, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x52c1e8 | 77 |
| expr_155 | ExprNode | (unique, 0x100001f3, 8) (unique, 0x100001eb, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x52c1e8 | 78 |
| expr_157 | ExprNode | (unique, 0x100001fb, 8) (unique, 0x100001f3, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x52c1e8 | 79 |
| expr_159 | ExprNode | (unique, 0x10000203, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x52c1e8 | 80 |
| expr_161 | ExprNode | (unique, 0x1000020b, 8) (unique, 0x10000203, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x52c1e8 | 81 |
| expr_163 | ExprNode | (unique, 0x10000213, 8) (unique, 0x1000020b, 8), (const, 0x4, 8) | — | — |
| stmt_164 | StmtNode | load | 0x52c1e8 | 82 |
| expr_165 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x100001fb, 8) | — | — |
| stmt_166 | StmtNode | load | 0x52c1e8 | 83 |
| expr_167 | ExprNode | (register, 0x5024, 4) (const, 0x1b1, 4), (unique, 0x10000213, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x52c1f0 | 84 |
| expr_169 | ExprNode | (register, 0x5000, 4) (unique, 0x1000023f, 4), (register, 0x5000, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x52c1f0 | 85 |
| expr_171 | ExprNode | (register, 0x5004, 4) (unique, 0x10000243, 4), (register, 0x5004, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x52c1f0 | 86 |
| expr_173 | ExprNode | (register, 0x5000, 4) (stack, 0xffffffffffffffd0, 8), (const, 0x0, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x52c1f0 | 87 |
| expr_175 | ExprNode | (register, 0x5004, 4) (stack, 0xffffffffffffffd0, 8), (const, 0x4, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x52c1f0 | 88 |
| expr_177 | ExprNode | (unique, 0x1000023f, 4) (register, 0x5020, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x52c1f0 | 89 |
| expr_179 | ExprNode | (unique, 0x10000243, 4) (register, 0x5024, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x52c1f4 | 90 |
| expr_181 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x52c1f4 | 91 |
| expr_183 | ExprNode | (register, 0x5004, 4) (register, 0x5004, 4), (register, 0x5004, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x52c1f8 | 92 |
| expr_185 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5004, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x52c1fc | 93 |
| expr_187 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x52c200 | 94 |
| expr_189 | ExprNode | (register, 0x5020, 4) (register, 0x5060, 4), (register, 0x5060, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x52c204 | 95 |
| expr_191 | ExprNode | (register, 0x100, 1) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_192 | StmtNode | branch | 0x52c208 | 96 |
| expr_193 | ExprNode | None (ram, 0x52c244, 1), (register, 0x100, 1) | — | — |
| stmt_194 | StmtNode | load | 0x52c20c | 97 |
| expr_195 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x52c20c | 98 |
| expr_197 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x64, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x52c218 | 99 |
| expr_199 | ExprNode | (unique, 0x59b00, 1) (unique, 0x4a100, 1), (const, 0x4, 1) | — | — |
| stmt_200 | StmtNode | store | 0x52c21c | 100 |
| expr_201 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1) | — | — |
| stmt_202 | StmtNode | assignment | 0x52c21c | 101 |
| expr_203 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xe7, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x52c21c | 102 |
| expr_205 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x64, 8) | — | — |
| stmt_206 | StmtNode | call | 0x52c220 | 103 |
| expr_207 | ExprNode | None (ram, 0x3313f0, 8), (register, 0x4008, 8), (const, 0x1, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x52c220 | 104 |
| expr_209 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xe9, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x52c224 | 105 |
| expr_211 | ExprNode | (register, 0x4008, 4) (const, 0xf4, 4) | — | — |
| stmt_212 | StmtNode | branch | 0x52c228 | 106 |
| expr_213 | ExprNode | None (ram, 0x52c264, 1) | — | — |
| stmt_214 | StmtNode | call | 0x52c230 | 107 |
| expr_215 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x28, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x52c230 | 108 |
| expr_217 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x121, 4) | — | — |
| stmt_218 | StmtNode | call | 0x52c23c | 109 |
| expr_219 | ExprNode | None (ram, 0x325010, 8), (unique, 0x1000022f, 8), (const, 0x3e8, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x52c23c | 110 |
| expr_221 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x125, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x52c23c | 111 |
| expr_223 | ExprNode | (unique, 0x1000022f, 8) (register, 0x4000, 8) | — | — |
| stmt_224 | StmtNode | branch | 0x52c240 | 112 |
| expr_225 | ExprNode | None (ram, 0x52c274, 1) | — | — |
| stmt_226 | StmtNode | load | 0x52c244 | 113 |
| expr_227 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x52c244 | 114 |
| expr_229 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x52c248 | 115 |
| expr_231 | ExprNode | (register, 0x4008, 4) (const, 0x38a, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x52c24c | 116 |
| expr_233 | ExprNode | (register, 0x101, 1) (register, 0x5020, 4), (const, 0x0, 4) | — | — |
| stmt_234 | StmtNode | branch | 0x52c250 | 117 |
| expr_235 | ExprNode | None (ram, 0x52c264, 1), (register, 0x101, 1) | — | — |
| stmt_236 | StmtNode | assignment | 0x52c254 | 118 |
| expr_237 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x52c260 | 119 |
| expr_239 | ExprNode | (unique, 0x4100, 1) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_240 | StmtNode | branch | 0x52c260 | 120 |
| expr_241 | ExprNode | None (const, 0x2, 1), (unique, 0x4100, 1) | — | — |
| stmt_242 | StmtNode | assignment | 0x52c260 | 121 |
| expr_243 | ExprNode | (register, 0x4008, 4) (const, 0x38a, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x52c260 | 122 |
| expr_245 | ExprNode | (register, 0x4040, 4) (const, 0x387, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x52c264 | 123 |
| expr_247 | ExprNode | (register, 0x4008, 4) (register, 0x4008, 4), (register, 0x4008, 4), (register... | — | — |
| stmt_248 | StmtNode | assignment | 0x52c264 | 124 |
| expr_249 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)... | — | — |
| stmt_250 | StmtNode | call | 0x52c26c | 125 |
| expr_251 | ExprNode | (unique, 0x10000247, 8) (ram, 0x325850, 8), (register, 0x4000, 8), (register,... | — | — |
| stmt_252 | StmtNode | assignment | 0x52c26c | 126 |
| expr_253 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xef, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x52c26c | 127 |
| expr_255 | ExprNode | (register, 0x4000, 8) (unique, 0x10000247, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x52c274 | 128 |
| expr_257 | ExprNode | (register, 0x4000, 8) (register, 0x4098, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x52c274 | 129 |
| expr_259 | ExprNode | (register, 0x4098, 8) (register, 0x4000, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_260 | StmtNode | assignment | 0x52c274 | 130 |
| expr_261 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_262 | StmtNode | return | 0x52c284 | 131 |
| expr_263 | ExprNode | None (const, 0x0, 8), (unique, 0x1000024f, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x52c284 | 132 |
| expr_265 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x52c284 | 133 |
| expr_267 | ExprNode | (unique, 0x1000024f, 8) (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x52c138 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | inferred |
| 1 | 0x52c138 | (unique, 0x1000021b, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x1000021b, 4) | (ram, 0xcdc558, 4) | inferred |
| 2 | 0x52c154 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 3 | 0x52c154 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 4 | 0x52c154 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 5 | 0x52c154 | (unique, 0x47f00, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0x47f00, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 6 | 0x52c164 | (register, 0x108, 1) = int_notequal((unique, 0x47c00, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (unique, 0x47c00, 4), (const, 0xffffffff, 4) | inferred |
| 7 | 0x52c168 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 8 | 0x52c168 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x31, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x31, 4) | inferred |
| 9 | 0x52c168 | (unique, 0x1000008b, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x1000008b, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 10 | 0x52c168 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000008b, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000008b, 8), (const, 0x8, 8) | inferred |
| 11 | 0x52c16c | *((unique, 0x100000a3, 8)) = (unique, 0x1000021b, 4) |  | (const, 0x1b1, 4), (unique, 0x100000a3, 8), (unique, 0x1000021b, 4) | exact |
| 12 | 0x52c16c | *((unique, 0x73e00, 8)) = (unique, 0x48000, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48000, 4) | exact |
| 13 | 0x52c16c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x35, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x35, 4) | inferred |
| 14 | 0x52c16c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x37, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x37, 4) | inferred |
| 15 | 0x52c16c | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 16 | 0x52c16c | (unique, 0x100000a3, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100000a3, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 17 | 0x52c16c | (unique, 0x100000ab, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x100000ab, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 18 | 0x52c16c | (unique, 0x73e00, 8) = ptrsub((unique, 0x100000ab, 8), (const, 0x4, 8)) | (unique, 0x73e00, 8) | (unique, 0x100000ab, 8), (const, 0x4, 8) | inferred |
| 19 | 0x52c170 | if ((register, 0x108, 1)) goto (ram, 0x52c17c, 1) |  | (ram, 0x52c17c, 1), (register, 0x108, 1) | inferred |
| 20 | 0x52c174 | *((unique, 0x100000c3, 8)) = (unique, 0x1000021b, 4) |  | (const, 0x1b1, 4), (unique, 0x100000c3, 8), (unique, 0x1000021b, 4) | exact |
| 21 | 0x52c174 | *((unique, 0x73e00, 8)) = (unique, 0x47c00, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x47c00, 4) | exact |
| 22 | 0x52c174 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x3c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x3c, 4) | inferred |
| 23 | 0x52c174 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x3e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x3e, 4) | inferred |
| 24 | 0x52c174 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x44, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x44, 8) | inferred |
| 25 | 0x52c174 | (unique, 0x100000c3, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100000c3, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 26 | 0x52c174 | (unique, 0x100000cb, 8) = ptrsub((register, 0x4000, 8), (const, 0x44, 8)) | (unique, 0x100000cb, 8) | (register, 0x4000, 8), (const, 0x44, 8) | inferred |
| 27 | 0x52c174 | (unique, 0x73e00, 8) = ptrsub((unique, 0x100000cb, 8), (const, 0x4, 8)) | (unique, 0x73e00, 8) | (unique, 0x100000cb, 8), (const, 0x4, 8) | inferred |
| 28 | 0x52c178 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 29 | 0x52c178 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x41, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x41, 4) | inferred |
| 30 | 0x52c178 | (unique, 0x100000db, 8) = ptrsub((register, 0x4000, 8), (const, 0x44, 8)) | (unique, 0x100000db, 8) | (register, 0x4000, 8), (const, 0x44, 8) | inferred |
| 31 | 0x52c178 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000db, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000db, 8), (const, 0x8, 8) | inferred |
| 32 | 0x52c17c | (register, 0x4010, 8) = *((const, 0x1b1, 4)) | (register, 0x4010, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 33 | 0x52c17c | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 34 | 0x52c17c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 35 | 0x52c180 | (unique, 0x31600, 1) = int_equal((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 36 | 0x52c180 | if ((unique, 0x31600, 1)) goto (ram, 0x52c22c, 1) |  | (ram, 0x52c22c, 1), (unique, 0x31600, 1) | inferred |
| 37 | 0x52c184 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 38 | 0x52c184 | (unique, 0x100000f3, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x100000f3, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 39 | 0x52c184 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000f3, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000f3, 8), (const, 0x1, 8) | inferred |
| 40 | 0x52c188 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000067, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000067, 1), (const, 0x0, 1) | inferred |
| 41 | 0x52c188 | if ((unique, 0x30c00, 1)) goto (ram, 0x52c1bc, 1) |  | (ram, 0x52c1bc, 1), (unique, 0x30c00, 1) | inferred |
| 42 | 0x52c188 | (unique, 0x10000067, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x10000067, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 43 | 0x52c18c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 44 | 0x52c18c | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x708, 8) | inferred |
| 45 | 0x52c190 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 46 | 0x52c190 | if ((unique, 0x31600, 1)) goto (ram, 0x52c1bc, 1) |  | (ram, 0x52c1bc, 1), (unique, 0x31600, 1) | inferred |
| 47 | 0x52c198 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x50, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x50, 8) | inferred |
| 48 | 0x52c198 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x54, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x54, 4) | inferred |
| 49 | 0x52c19c | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 50 | 0x52c19c | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x708, 8) | inferred |
| 51 | 0x52c1b4 | (ram, 0x32f480, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x0, 4), (const, 0x0, 4), (const, 0x1, 1), (const, 0x0, 1)) |  | (ram, 0x32f480, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 52 | 0x52c1b4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x60, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x60, 4) | inferred |
| 53 | 0x52c1b8 | branch((ram, 0x52c274, 1)) |  | (ram, 0x52c274, 1) | inferred |
| 54 | 0x52c1bc | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 55 | 0x52c1c8 | (ram, 0x32ccc0, 8)((unique, 0x23700, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x8, 8)) |  | (ram, 0x32ccc0, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (r... | inferred |
| 56 | 0x52c1c8 | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0x82, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0x82, 4) | inferred |
| 57 | 0x52c1c8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x82, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x82, 4) | inferred |
| 58 | 0x52c1cc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 59 | 0x52c1cc | (unique, 0x1000011b, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000011b, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 60 | 0x52c1cc | (unique, 0x10000193, 8) = ptrsub((unique, 0x1000011b, 8), (const, 0x0, 8)) | (unique, 0x10000193, 8) | (unique, 0x1000011b, 8), (const, 0x0, 8) | inferred |
| 61 | 0x52c1cc | (unique, 0x100001bb, 8) = ptrsub((unique, 0x10000193, 8), (const, 0x0, 8)) | (unique, 0x100001bb, 8) | (unique, 0x10000193, 8), (const, 0x0, 8) | inferred |
| 62 | 0x52c1cc | (unique, 0xc200, 8) = ptrsub((unique, 0x100001bb, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100001bb, 8), (const, 0x18, 8) | inferred |
| 63 | 0x52c1d0 | (unique, 0x1000012b, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000012b, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 64 | 0x52c1d0 | (unique, 0x100001a3, 8) = ptrsub((unique, 0x1000012b, 8), (const, 0x0, 8)) | (unique, 0x100001a3, 8) | (unique, 0x1000012b, 8), (const, 0x0, 8) | inferred |
| 65 | 0x52c1d0 | (unique, 0x100001cb, 8) = ptrsub((unique, 0x100001a3, 8), (const, 0x0, 8)) | (unique, 0x100001cb, 8) | (unique, 0x100001a3, 8), (const, 0x0, 8) | inferred |
| 66 | 0x52c1d0 | (unique, 0x23700, 8) = ptrsub((unique, 0x100001cb, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100001cb, 8), (const, 0x8, 8) | inferred |
| 67 | 0x52c1d8 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 68 | 0x52c1d8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 69 | 0x52c1dc | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 70 | 0x52c1e0 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 71 | 0x52c1e4 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 72 | 0x52c1e4 | (unique, 0x3b500, 8) = phi((unique, 0x1000021f, 8), (unique, 0x10000227, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000021f, 8), (unique, 0x10000227, 8) | inferred |
| 73 | 0x52c1e4 | (unique, 0x1000021f, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000021f, 8) | (unique, 0x23700, 8) | inferred |
| 74 | 0x52c1e4 | (unique, 0x10000227, 8) = copy((unique, 0x10000237, 8)) | (unique, 0x10000227, 8) | (unique, 0x10000237, 8) | inferred |
| 75 | 0x52c1e4 | (unique, 0x10000237, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000237, 8) | (unique, 0x23700, 8) | inferred |
| 76 | 0x52c1e8 | (unique, 0x100001eb, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100001eb, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 77 | 0x52c1e8 | (unique, 0x100001f3, 8) = ptrsub((unique, 0x100001eb, 8), (const, 0x0, 8)) | (unique, 0x100001f3, 8) | (unique, 0x100001eb, 8), (const, 0x0, 8) | inferred |
| 78 | 0x52c1e8 | (unique, 0x100001fb, 8) = ptrsub((unique, 0x100001f3, 8), (const, 0x0, 8)) | (unique, 0x100001fb, 8) | (unique, 0x100001f3, 8), (const, 0x0, 8) | inferred |
| 79 | 0x52c1e8 | (unique, 0x10000203, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000203, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 80 | 0x52c1e8 | (unique, 0x1000020b, 8) = ptrsub((unique, 0x10000203, 8), (const, 0x0, 8)) | (unique, 0x1000020b, 8) | (unique, 0x10000203, 8), (const, 0x0, 8) | inferred |
| 81 | 0x52c1e8 | (unique, 0x10000213, 8) = ptrsub((unique, 0x1000020b, 8), (const, 0x4, 8)) | (unique, 0x10000213, 8) | (unique, 0x1000020b, 8), (const, 0x4, 8) | inferred |
| 82 | 0x52c1e8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100001fb, 8) | exact |
| 83 | 0x52c1e8 | (register, 0x5024, 4) = *((const, 0x1b1, 4)) | (register, 0x5024, 4) | (const, 0x1b1, 4), (unique, 0x10000213, 8) | exact |
| 84 | 0x52c1f0 | (register, 0x5000, 4) = float_sub((unique, 0x1000023f, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (unique, 0x1000023f, 4), (register, 0x5000, 4) | inferred |
| 85 | 0x52c1f0 | (register, 0x5004, 4) = float_sub((unique, 0x10000243, 4), (register, 0x5004, 4)) | (register, 0x5004, 4) | (unique, 0x10000243, 4), (register, 0x5004, 4) | inferred |
| 86 | 0x52c1f0 | (register, 0x5000, 4) = subpiece((stack, 0xffffffffffffffd0, 8), (const, 0x0, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffffd0, 8), (const, 0x0, 4) | inferred |
| 87 | 0x52c1f0 | (register, 0x5004, 4) = subpiece((stack, 0xffffffffffffffd0, 8), (const, 0x4, 4)) | (register, 0x5004, 4) | (stack, 0xffffffffffffffd0, 8), (const, 0x4, 4) | inferred |
| 88 | 0x52c1f0 | (unique, 0x1000023f, 4) = cast((register, 0x5020, 4)) | (unique, 0x1000023f, 4) | (register, 0x5020, 4) | inferred |
| 89 | 0x52c1f0 | (unique, 0x10000243, 4) = cast((register, 0x5024, 4)) | (unique, 0x10000243, 4) | (register, 0x5024, 4) | inferred |
| 90 | 0x52c1f4 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 91 | 0x52c1f4 | (register, 0x5004, 4) = float_mult((register, 0x5004, 4), (register, 0x5004, 4)) | (register, 0x5004, 4) | (register, 0x5004, 4), (register, 0x5004, 4) | inferred |
| 92 | 0x52c1f8 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5004, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5004, 4) | inferred |
| 93 | 0x52c1fc | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 94 | 0x52c200 | (register, 0x5020, 4) = float_mult((register, 0x5060, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 95 | 0x52c204 | (register, 0x100, 1) = float_lessequal((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 96 | 0x52c208 | if ((register, 0x100, 1)) goto (ram, 0x52c244, 1) |  | (ram, 0x52c244, 1), (register, 0x100, 1) | inferred |
| 97 | 0x52c20c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 98 | 0x52c20c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 99 | 0x52c218 | (unique, 0x59b00, 1) = int_or((unique, 0x4a100, 1), (const, 0x4, 1)) | (unique, 0x59b00, 1) | (unique, 0x4a100, 1), (const, 0x4, 1) | inferred |
| 100 | 0x52c21c | *((unique, 0xbc00, 8)) = (unique, 0x59b00, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1) | exact |
| 101 | 0x52c21c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xe7, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xe7, 4) | inferred |
| 102 | 0x52c21c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 103 | 0x52c220 | (ram, 0x3313f0, 8)((register, 0x4008, 8), (const, 0x1, 4)) |  | (ram, 0x3313f0, 8), (register, 0x4008, 8), (const, 0x1, 4) | inferred |
| 104 | 0x52c220 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xe9, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xe9, 4) | inferred |
| 105 | 0x52c224 | (register, 0x4008, 4) = copy((const, 0xf4, 4)) | (register, 0x4008, 4) | (const, 0xf4, 4) | inferred |
| 106 | 0x52c228 | branch((ram, 0x52c264, 1)) |  | (ram, 0x52c264, 1) | inferred |
| 107 | 0x52c230 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x28, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x28, 8) | inferred |
| 108 | 0x52c230 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x121, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x121, 4) | inferred |
| 109 | 0x52c23c | (ram, 0x325010, 8)((unique, 0x1000022f, 8), (const, 0x3e8, 4)) |  | (ram, 0x325010, 8), (unique, 0x1000022f, 8), (const, 0x3e8, 4) | inferred |
| 110 | 0x52c23c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x125, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x125, 4) | inferred |
| 111 | 0x52c23c | (unique, 0x1000022f, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000022f, 8) | (register, 0x4000, 8) | inferred |
| 112 | 0x52c240 | branch((ram, 0x52c274, 1)) |  | (ram, 0x52c274, 1) | inferred |
| 113 | 0x52c244 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 114 | 0x52c244 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 115 | 0x52c248 | (register, 0x4008, 4) = copy((const, 0x38a, 4)) | (register, 0x4008, 4) | (const, 0x38a, 4) | inferred |
| 116 | 0x52c24c | (register, 0x101, 1) = float_notequal((register, 0x5020, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5020, 4), (const, 0x0, 4) | inferred |
| 117 | 0x52c250 | if ((register, 0x101, 1)) goto (ram, 0x52c264, 1) |  | (ram, 0x52c264, 1), (register, 0x101, 1) | inferred |
| 118 | 0x52c254 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 119 | 0x52c260 | (unique, 0x4100, 1) = float_lessequal((register, 0x5000, 4), (register, 0x5020, 4)) | (unique, 0x4100, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 120 | 0x52c260 | if ((unique, 0x4100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4100, 1) | inferred |
| 121 | 0x52c260 | (register, 0x4008, 4) = copy((const, 0x38a, 4)) | (register, 0x4008, 4) | (const, 0x38a, 4) | inferred |
| 122 | 0x52c260 | (register, 0x4040, 4) = copy((const, 0x387, 4)) | (register, 0x4040, 4) | (const, 0x387, 4) | inferred |
| 123 | 0x52c264 | (register, 0x4008, 4) = phi((register, 0x4008, 4), (register, 0x4008, 4), (register, 0x4008, 4), (register, 0x4040, 4)) | (register, 0x4008, 4) | (register, 0x4008, 4), (register, 0x4008, 4), (register, 0x4008, 4)... | inferred |
| 124 | 0x52c264 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 125 | 0x52c26c | (unique, 0x10000247, 8) = (ram, 0x325850, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4008, 8)) | (unique, 0x10000247, 8) | (ram, 0x325850, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 126 | 0x52c26c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xef, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xef, 4) | inferred |
| 127 | 0x52c26c | (register, 0x4000, 8) = cast((unique, 0x10000247, 8)) | (register, 0x4000, 8) | (unique, 0x10000247, 8) | inferred |
| 128 | 0x52c274 | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 129 | 0x52c274 | (register, 0x4098, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4098, 8) | (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 130 | 0x52c274 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 131 | 0x52c284 | return (unique, 0x1000024f, 8) |  | (const, 0x0, 8), (unique, 0x1000024f, 8) | inferred |
| 132 | 0x52c284 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 133 | 0x52c284 | (unique, 0x1000024f, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000024f, 8) | (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 16 | **Edges:** 23

```mermaid
flowchart TD
    BB0["Block 0\n0x52c138\n0x52c170"]
    BB1["Block 1\n0x52c174\n0x52c178"]
    BB2["Block 2\n0x52c17c\n0x52c180"]
    BB3["Block 3\n0x52c22c\n0x52c240"]
    BB4["Block 4\n0x52c184\n0x52c188"]
    BB5["Block 5\n0x52c18c\n0x52c190"]
    BB6["Block 6\n0x52c1bc\n0x52c1e4"]
    BB7["Block 7\n0x52c1e4\n0x52c1e4"]
    BB8["Block 8\n0x52c1e4\n0x52c208"]
    BB9["Block 9\n0x52c244\n0x52c250"]
    BB10["Block 10\n0x52c254\n0x52c260"]
    BB11["Block 11\n0x52c260\n0x52c260"]
    BB12["Block 12\n0x52c20c\n0x52c228"]
    BB13["Block 13\n0x52c264\n0x52c270"]
    BB14["Block 14\n0x52c194\n0x52c1b8"]
    BB15["Block 15\n0x52c274\n0x52c284"]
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
    BB13 -->|"fallthrough"| BB15
    BB14 -->|"fallthrough"| BB15
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x52c138 | 0x52c170 | 0 | 2 |
| 1 | 0x52c174 | 0x52c178 | 1 | 1 |
| 2 | 0x52c17c | 0x52c180 | 2 | 2 |
| 3 | 0x52c22c | 0x52c240 | 1 | 1 |
| 4 | 0x52c184 | 0x52c188 | 1 | 2 |
| 5 | 0x52c18c | 0x52c190 | 1 | 2 |
| 6 | 0x52c1bc | 0x52c1e4 | 2 | 2 |
| 7 | 0x52c1e4 | 0x52c1e4 | 1 | 1 |
| 8 | 0x52c1e4 | 0x52c208 | 2 | 2 |
| 9 | 0x52c244 | 0x52c250 | 1 | 2 |
| 10 | 0x52c254 | 0x52c260 | 1 | 2 |
| 11 | 0x52c260 | 0x52c260 | 1 | 1 |
| 12 | 0x52c20c | 0x52c228 | 1 | 1 |
| 13 | 0x52c264 | 0x52c270 | 4 | 1 |
| 14 | 0x52c194 | 0x52c1b8 | 1 | 1 |
| 15 | 0x52c274 | 0x52c284 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 13 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x52c138\n0x52c173"]
    BB1["Block 1\n0x52c174\n0x52c17b"]
    BB2["Block 2\n0x52c17c\n0x52c183"]
    BB3["Block 3\n0x52c184\n0x52c18b"]
    BB4["Block 4\n0x52c18c\n0x52c193"]
    BB5["Block 5\n0x52c194\n0x52c1bb"]
    BB6["Block 6\n0x52c1bc\n0x52c20b"]
    BB7["Block 7\n0x52c20c\n0x52c22b"]
    BB8["Block 8\n0x52c22c\n0x52c243"]
    BB9["Block 9\n0x52c244\n0x52c253"]
    BB10["Block 10\n0x52c254\n0x52c263"]
    BB11["Block 11\n0x52c264\n0x52c273"]
    BB12["Block 12\n0x52c274\n0x52c287"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB8
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB12
    BB6 -->|"CONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB11
    BB8 -->|"UNCONDITIONAL JUMP"| BB12
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x52c138 | 0x52c173 | 15 |
| 1 | 0x52c174 | 0x52c17b | 2 |
| 2 | 0x52c17c | 0x52c183 | 2 |
| 3 | 0x52c184 | 0x52c18b | 2 |
| 4 | 0x52c18c | 0x52c193 | 2 |
| 5 | 0x52c194 | 0x52c1bb | 10 |
| 6 | 0x52c1bc | 0x52c20b | 20 |
| 7 | 0x52c20c | 0x52c22b | 8 |
| 8 | 0x52c22c | 0x52c243 | 6 |
| 9 | 0x52c244 | 0x52c253 | 4 |
| 10 | 0x52c254 | 0x52c263 | 4 |
| 11 | 0x52c264 | 0x52c273 | 4 |
| 12 | 0x52c274 | 0x52c287 | 5 |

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

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexSeekEntity<CEntitySeekPos... |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x100000a3, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0x100000c3, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32f480, 8) |
| call_arg | callee: (ram, 0x32ccc0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x3313f0, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x325010, 8) |
| call_arg | callee: (ram, 0x325850, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x1000024f |

## Call Graph

```mermaid
flowchart LR
    CreateFirstSubTask["CreateFirstSubTask"]
    operator_new_callee["operator_new"]
    CreateFirstSubTask -->|"call"| operator_new_callee
    CTaskComplexLeaveCar_callee["CTaskComplexLeaveCar"]
    CreateFirstSubTask -->|"call"| CTaskComplexLeaveCar_callee
    ComputeEntitySeekPos_callee["ComputeEntitySeekPos"]
    CreateFirstSubTask -->|"call"| ComputeEntitySeekPos_callee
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
| `operator_new` | `CTask` | `0x32c460` | `0x52c198` | No | Yes | operator_new |
| `CTaskComplexLeaveCar` | `CTaskComplexLeaveCar` | `0x32f480` | `0x52c1b4` | No | Yes | CTaskComplexLeaveCar |
| `ComputeEntitySeekPos` | `CEntitySeekPosCalculatorRadiusAngleOffset` | `0x32ccc0` | `0x52c1c8` | No | Yes | ComputeEntitySeekPos |
| `SetMoveState` | `CPed` | `0x3313f0` | `0x52c220` | No | Yes | SetMoveState |
| `operator_new` | `CTask` | `0x32c460` | `0x52c230` | No | Yes | operator_new |
| `CTaskSimpleTired` | `CTaskSimpleTired` | `0x325010` | `0x52c23c` | No | Yes | CTaskSimpleTired |
| `CreateSubTask` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorRadiusAngleOffset>` | `0x325850` | `0x52c26c` | No | Yes | CreateSubTask |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x873168` | — | — | INDIRECTION | No | Yes |
| `0x8bac60` | — | — | DATA | No | Yes |
| `0x92c2b8` | — | — | DATA | No | Yes |

## Class Context: `CTaskComplexSeekEntity<CEntitySeekPosCalculatorRadiusAngleOffset>`

```mermaid
classDiagram
    class CTaskComplexSeekEntity_CEntitySeekPosCalculatorRadiusAngleOffset_ {
        CTaskComplex super_CTaskComplex
        CEntity * m_pEntity
        int m_iMaxSeekTime
        int m_iPeriod
        float m_fTargetRadius
        CreateSubTask()
        CreateTask()
        ~CTaskComplexSeekEntity()
        ~CTaskComplexSeekEntity()
        Clone()
    }
    note "No inheritance relations found"
```

