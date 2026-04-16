# Function: `ProcessPed`

> **Qualified Name:** `CTaskSimpleStealthKill::ProcessPed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6ecd50` |
| **Signature** | `bool ProcessPed(CTaskSimpleStealthKill * this, CPed * pPed)` |
| **Return Type** | `bool` |
| **Namespace** | `CTaskSimpleStealthKill` |
| **Class** | `CTaskSimpleStealthKill` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 85 |
| **Body Range** | `0x6ecd50` .. `0x6ecea3` |

## Function Metadata

**Comment:**

TaskAttack.cpp:10248
DWARF DIE: ebacd7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool ProcessPed(CTaskSimpleStealthKill * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6ecd50
 * Qualified namespace: CTaskSimpleStealthKill
 * Class / struct (namespace): CTaskSimpleStealthKill
 * Signature: bool ProcessPed(CTaskSimpleStealthKill * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetPedState @ 0x31cd70 | CPed
 * CALLEE: ManageAnim @ 0x6ecea4 | CTaskSimpleStealthKill
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: atan2f @ 0x31c930 | <EXTERNAL>
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: CMatrix * | CMatrix
 * TYPE: CTaskSimpleStealthKill * | CTaskSimpleStealthKill
 * TYPE: undefined8 | undefined8
 * TYPE: CPed * | CPed
 * TYPE: float | float
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskAttack.cpp:10248
   DWARF DIE: ebacd7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool ProcessPed(CTaskSimpleStealthKill * this, CPed * pPed) */

bool __thiscall CTaskSimpleStealthKill::ProcessPed(CTaskSimpleStealthKill *this,CPed *pPed)

{
  CSimpleTransform *pCVar1;
  CSimpleTransform *pCVar2;
  CMatrix *pCVar3;
  CMatrix *pCVar4;
  float fVar5;
  float __x;
  undefined8 uVar6;
  float fVar7;
  float fVar8;
  undefined8 uVar9;
  
  if ((this->m_bIsFinished != false) || (this->m_pOtherPed == (CPed *)0x0)) {
    return true;
  }
  if (this->m_pAnim == (CAnimBlendAssociation *)0x0) {
    if (this->m_bAttacker == false) {
      CPed::SetPedState(pPed,PED_DIE_BY_STEALTH);
    }
    ManageAnim(this,pPed);
    if ((this->m_pAnim == (CAnimBlendAssociation *)0x0) && (this->m_bAnimAdded != false)) {
      return false;
    }
  }
                    /* Begin: lexical_block_0
                       Unresolved local var: CVector vecDelta@[???]
                       Begin: inline void SetFlag(CPedIK * this, uint32 flag) */
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar4 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
  (pPed->m_ik).m_flags = (pPed->m_ik).m_flags | 8;
  fVar8 = CTimer::ms_fTimeStep;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar3 = (this->m_pOtherPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
  pCVar1 = &(this->m_pOtherPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
  if (pCVar3 != (CMatrix *)0x0) {
    pCVar1 = (CSimpleTransform *)&pCVar3->tx;
  }
  pCVar2 = &(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
  if (pCVar4 != (CMatrix *)0x0) {
    pCVar2 = (CSimpleTransform *)&pCVar4->tx;
  }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
  uVar6 = *(undefined8 *)&(pCVar1->m_translate).super_RwV3d.y;
  uVar9 = *(undefined8 *)&(pCVar2->m_translate).super_RwV3d.y;
  fVar5 = (pCVar1->m_translate).super_RwV3d.x - (pCVar2->m_translate).super_RwV3d.x;
  __x = (float)uVar6 - (float)uVar9;
  fVar7 = (float)((ulong)uVar6 >> 0x20) - (float)((ulong)uVar9 >> 0x20);
  if (this->m_bAttacker == false) {
    if ((this->m_pAnim != (CAnimBlendAssociation *)0x0) && (this->m_pAnim->m_animId != 0x15d)) {
      return false;
    }
                    /* Begin: inline CVector * operator*=(CVector * this, float f) */
    fVar5 = -fVar5;
    __x = -__x;
  }
  else {
                    /* Begin: lexical_block_0_4
                       Unresolved local var: float fDist@[???]
                       Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
    fVar7 = SQRT(__x * __x + fVar5 * fVar5 + fVar7 * fVar7) + -1.0;
    if (0.02 < ABS(fVar7)) {
                    /* Begin: inline float GetTimeStep(void) */
      (pPed->m_extractedVelocity).x = 0.0;
      fVar8 = (float)NEON_fminnm(fVar7,fVar8 * 0.05);
      (pPed->m_extractedVelocity).y = fVar8;
    }
  }
                    /* Begin: inline float ATan2(float y, float x) */
  fVar8 = atan2f(-fVar5,__x);
  pPed->m_fDesiredHeading = fVar8;
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6ecd60` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x6ecd60` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6ecd68` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 3 | `0x6ecd68` | **CBRANCH** | `` | `(ram, 0x6ecd7c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4 | `0x6ecd70` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 5 | `0x6ecd78` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 6 | `0x6ecd78` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 7 | `0x6ecd78` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 8 | `0x6ecd78` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 9 | `0x6ecd78` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 10 | `0x6ecd78` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 11 | `0x6ecd78` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 12 | `0x6ecd78` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 13 | `0x6ecd78` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 14 | `0x6ecd78` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 15 | `0x6ecd78` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 16 | `0x6ecd78` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 17 | `0x6ecd7c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 18 | `0x6ecd7c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x6ecd80` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 20 | `0x6ecd80` | **CBRANCH** | `` | `(ram, 0x6ecd6c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 21 | `0x6ecd84` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 22 | `0x6ecd84` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x6ecd88` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 24 | `0x6ecd88` | **CBRANCH** | `` | `(ram, 0x6ecdb4, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 25 | `0x6ecd8c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 26 | `0x6ecd8c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x6ecd90` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 28 | `0x6ecd90` | **CBRANCH** | `` | `(ram, 0x6ecda0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 29 | `0x6ecd9c` | **CALL** | `` | `(ram, 0x31cd70, 8), (register, 0x4008, 8), (const, 0x38, 4)` | Direct function call |
| 30 | `0x6ecd9c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x6ecda0` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x6ecda8` | **CALL** | `` | `(ram, 0x6ecea4, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 33 | `0x6ecda8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x6ecdac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 35 | `0x6ecdac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x6ecdb0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 37 | `0x6ecdb0` | **CBRANCH** | `` | `(ram, 0x6ece94, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 38 | `0x6ecdb4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 39 | `0x6ecdb4` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x6ecdb4` | **PTRSUB** | `(unique, 0x10000067, 8)` | `(register, 0x4008, 8), (const, 0x678, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x6ecdb4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000067, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x6ecdb8` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 43 | `0x6ecdb8` | **PTRSUB** | `(unique, 0x10000077, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x6ecdb8` | **PTRSUB** | `(unique, 0x1000015f, 8)` | `(unique, 0x10000077, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x6ecdb8` | **PTRSUB** | `(unique, 0x100001df, 8)` | `(unique, 0x1000015f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x6ecdb8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001df, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x6ecdbc` | **PTRSUB** | `(unique, 0x10000087, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x6ecdbc` | **PTRSUB** | `(unique, 0x1000016f, 8)` | `(unique, 0x10000087, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x6ecdbc` | **PTRSUB** | `(unique, 0x100001ef, 8)` | `(unique, 0x1000016f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x6ecdbc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100001ef, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x6ecdc0` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x48f00, 4), (const, 0x8, 4)` | Bitwise OR |
| 52 | `0x6ecdc4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4)` | Store value to memory address |
| 53 | `0x6ecdc4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x6ecdc4` | **PTRSUB** | `(unique, 0x10000097, 8)` | `(register, 0x4008, 8), (const, 0x678, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x6ecdc4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000097, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x6ecdc4` | **COPY** | `(unique, 0x10000272, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 57 | `0x6ecdc8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 58 | `0x6ecdc8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x6ecdcc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 60 | `0x6ecdcc` | **PTRSUB** | `(unique, 0x100000af, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x6ecdcc` | **PTRSUB** | `(unique, 0x10000187, 8)` | `(unique, 0x100000af, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x6ecdcc` | **PTRSUB** | `(unique, 0x100001ff, 8)` | `(unique, 0x10000187, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x6ecdcc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001ff, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x6ecdd0` | **PTRSUB** | `(unique, 0x100000bf, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x6ecdd0` | **PTRSUB** | `(unique, 0x10000197, 8)` | `(unique, 0x100000bf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x6ecdd0` | **PTRSUB** | `(unique, 0x1000020f, 8)` | `(unique, 0x10000197, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x6ecdd0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000020f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x6ecdd4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 69 | `0x6ecdd8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x6ecddc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 71 | `0x6ecddc` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000286, 8), (unique, 0x1000028e, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x6ecddc` | **COPY** | `(unique, 0x10000286, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 73 | `0x6ecddc` | **COPY** | `(unique, 0x1000028e, 8)` | `(unique, 0x10000296, 8)` | Direct copy/assignment of a value |
| 74 | `0x6ecddc` | **CAST** | `(unique, 0x10000296, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 75 | `0x6ecde0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x6ecde4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 77 | `0x6ecde8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 78 | `0x6ecde8` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000276, 8), (unique, 0x1000027e, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x6ecde8` | **COPY** | `(unique, 0x10000276, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 80 | `0x6ecde8` | **COPY** | `(unique, 0x1000027e, 8)` | `(unique, 0x1000029e, 8)` | Direct copy/assignment of a value |
| 81 | `0x6ecde8` | **CAST** | `(unique, 0x1000029e, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 82 | `0x6ecdec` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000021f, 8)` | Load value from memory address |
| 83 | `0x6ecdec` | **PTRSUB** | `(unique, 0x100000df, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x6ecdec` | **PTRSUB** | `(unique, 0x100001a7, 8)` | `(unique, 0x100000df, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x6ecdec` | **PTRSUB** | `(unique, 0x1000021f, 8)` | `(unique, 0x100001a7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x6ecdf0` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (unique, 0x100002a6, 8)` | Load value from memory address |
| 87 | `0x6ecdf0` | **PTRSUB** | `(unique, 0x100000e7, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x6ecdf0` | **PTRSUB** | `(unique, 0x100001af, 8)` | `(unique, 0x100000e7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x6ecdf0` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x100001af, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x6ecdf0` | **CAST** | `(unique, 0x100002a6, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 91 | `0x6ecdf4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1000022f, 8)` | Load value from memory address |
| 92 | `0x6ecdf4` | **PTRSUB** | `(unique, 0x100000f7, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x6ecdf4` | **PTRSUB** | `(unique, 0x100001bf, 8)` | `(unique, 0x100000f7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x6ecdf4` | **PTRSUB** | `(unique, 0x1000022f, 8)` | `(unique, 0x100001bf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x6ecdf8` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0x100002ae, 8)` | Load value from memory address |
| 96 | `0x6ecdf8` | **PTRSUB** | `(unique, 0x100000ff, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x6ecdf8` | **PTRSUB** | `(unique, 0x100001c7, 8)` | `(unique, 0x100000ff, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x6ecdf8` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x100001c7, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x6ecdf8` | **CAST** | `(unique, 0x100002ae, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 100 | `0x6ecdfc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 101 | `0x6ecdfc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x6ece00` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 103 | `0x6ece04` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 104 | `0x6ece04` | **FLOAT_SUB** | `(register, 0x5024, 4)` | `(register, 0x5024, 4), (register, 0x5064, 4)` | Floating-point subtraction |
| 105 | `0x6ece04` | **SUBPIECE** | `(register, 0x5020, 4)` | `(register, 0x5020, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 106 | `0x6ece04` | **SUBPIECE** | `(register, 0x5024, 4)` | `(unique, 0x10000262, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 107 | `0x6ece04` | **SUBPIECE** | `(register, 0x5060, 4)` | `(register, 0x5060, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 108 | `0x6ece04` | **SUBPIECE** | `(register, 0x5064, 4)` | `(unique, 0x1000026a, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 109 | `0x6ece04` | **INT_RIGHT** | `(unique, 0x10000262, 8)` | `(unique, 0x100002b6, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 110 | `0x6ece04` | **INT_RIGHT** | `(unique, 0x1000026a, 8)` | `(unique, 0x100002be, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 111 | `0x6ece04` | **CAST** | `(unique, 0x100002b6, 8)` | `(register, 0x5020, 8)` | Type cast without changing bit representation |
| 112 | `0x6ece04` | **CAST** | `(unique, 0x100002be, 8)` | `(register, 0x5060, 8)` | Type cast without changing bit representation |
| 113 | `0x6ece08` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 114 | `0x6ece08` | **CBRANCH** | `` | `(ram, 0x6ece64, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 115 | `0x6ece0c` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 116 | `0x6ece0c` | **FLOAT_MULT** | `(register, 0x5044, 4)` | `(register, 0x5024, 4), (register, 0x5024, 4)` | Floating-point multiplication |
| 117 | `0x6ece14` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 118 | `0x6ece14` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 119 | `0x6ece20` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (register, 0x5044, 4)` | Floating-point addition |
| 120 | `0x6ece24` | **FLOAT_SQRT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4)` | Floating-point square root |
| 121 | `0x6ece2c` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0xbf800000, 4)` | Floating-point addition |
| 122 | `0x6ece30` | **FLOAT_ABS** | `(register, 0x5060, 4)` | `(register, 0x5040, 4)` | Floating-point absolute value |
| 123 | `0x6ece38` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3ca3d70a, 4), (register, 0x5060, 4)` | Floating-point less-than |
| 124 | `0x6ece38` | **CBRANCH** | `` | `(ram, 0x6ece80, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 125 | `0x6ece50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000011f, 8), (const, 0x0, 4)` | Store value to memory address |
| 126 | `0x6ece50` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x6ece50` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x634, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x6ece50` | **PTRSUB** | `(unique, 0x1000011f, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x6ece54` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(unique, 0x10000272, 4), (const, 0x3d4ccccd, 4)` | Floating-point multiplication |
| 130 | `0x6ece58` | **CALLOTHER** | `(unique, 0x100002c6, 4)` | `(const, 0xa9, 4), (register, 0x5040, 4), (register, 0x5060, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 131 | `0x6ece58` | **CAST** | `(register, 0x5040, 4)` | `(unique, 0x100002c6, 4)` | Type cast without changing bit representation |
| 132 | `0x6ece5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 133 | `0x6ece5c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x6ece5c` | **PTRSUB** | `(unique, 0x10000127, 8)` | `(register, 0x4008, 8), (const, 0x634, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x6ece5c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000127, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x6ece60` | **BRANCH** | `` | `(ram, 0x6ece80, 1)` | Unconditional jump to target address |
| 137 | `0x6ece64` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 138 | `0x6ece64` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x6ece68` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 140 | `0x6ece68` | **CBRANCH** | `` | `(ram, 0x6ece78, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 141 | `0x6ece6c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 142 | `0x6ece6c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x6ece70` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x15d, 2)` | Integer inequality comparison (!=) |
| 144 | `0x6ece74` | **CBRANCH** | `` | `(ram, 0x6ece9c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 145 | `0x6ece78` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 146 | `0x6ece7c` | **FLOAT_NEG** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point negation (unary minus) |
| 147 | `0x6ece80` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 148 | `0x6ece80` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 149 | `0x6ece80` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 150 | `0x6ece80` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 151 | `0x6ece84` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0x5020, 4)` | Direct function call |
| 152 | `0x6ece84` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x6ece8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 154 | `0x6ece8c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x6ece8c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x6c8, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x6ece94` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 157 | `0x6ece94` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x25, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x6ece98` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 159 | `0x6ece98` | **CBRANCH** | `` | `(ram, 0x6ecdb4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |
| INT_EQUAL | Integer equality comparison (==) |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_OR | Bitwise OR |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| FLOAT_SUB | Floating-point subtraction |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_ABS | Floating-point absolute value |
| FLOAT_LESS | Floating-point less-than |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| BRANCH | Unconditional jump to target address |
| FLOAT_NEG | Floating-point negation (unary minus) |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 386 | 886 | 500 |
| pCVar2 | (unique, 0x10000276, 8) | ? | — | 386 | 949 | 563 |
| pCVar2 | (unique, 0x1000027e, 8) | ? | — | 386 | 950 | 564 |
| pCVar3 | (register, 0x4048, 8) | ? | — | 88 | 880 | 792 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 389 | 883 | 494 |
| pCVar1 | (unique, 0x10000286, 8) | ? | — | 389 | 951 | 562 |
| pCVar1 | (unique, 0x1000028e, 8) | ? | — | 389 | 952 | 563 |
| this | (register, 0x4000, 8) | ? | — | 64 | 896 | 832 |
| uVar9 | (register, 0x5060, 8) | ? | — | 156 | 958 | 802 |
| pPed | (register, 0x4008, 8) | ? | — | 60 | 895 | 835 |
| fVar7 | (register, 0x5024, 4) | ? | — | 169 | 176 | 7 |
| fVar7 | (register, 0x5040, 4) | ? | — | 209 | 258 | 49 |
| fVar8 | (unique, 0x10000272, 4) | ? | — | 253 | 948 | 695 |
| fVar8 | (register, 0x5000, 4) | ? | — | 268 | 272 | 4 |
| fVar8 | (register, 0x5040, 4) | ? | — | 260 | 959 | 699 |
| __x | (register, 0x5020, 4) | ? | — | 268 | 847 | 579 |
| __x | (register, 0x5020, 4) | ? | — | 168 | 847 | 679 |
| __x | (register, 0x5020, 4) | ? | — | 298 | 847 | 549 |
| uVar6 | (register, 0x5020, 8) | ? | — | 145 | 957 | 812 |
| pCVar4 | (register, 0x4050, 8) | ? | — | 73 | 881 | 808 |
| fVar5 | (register, 0x5000, 4) | ? | — | 262 | 551 | 289 |
| fVar5 | (register, 0x5000, 4) | ? | — | 163 | 551 | 388 |
| fVar5 | (register, 0x5000, 4) | ? | — | 293 | 551 | 258 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleStealthKill * | 1 |
| pPed | CPed * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar2 | (unique, 0x3b500, 8) | 0x6ecde8 | PTRSUB@0x6ecdf4, PTRSUB@0x6ecdf8 |
| pCVar1 | (unique, 0x3b500, 8) | 0x6ecddc | PTRSUB@0x6ecdec, PTRSUB@0x6ecdf0 |
| __x | (register, 0x5020, 4) | 0x6ece80 | CALL@0x6ece84 |
| fVar5 | (register, 0x5000, 4) | 0x6ece80 | FLOAT_NEG@0x6ece80 |

### SSA Def-Use Graph

Nodes: 23 | Edges: 77

## Decompiler AST

Nodes: 342 | Edges: 341

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6ecd50 | — |
| block_1 | BlockNode | B1 | 0x6ecd7c | — |
| block_2 | BlockNode | B2 | 0x6ecd6c | — |
| block_3 | BlockNode | B3 | 0x6ecd84 | — |
| block_4 | BlockNode | B4 | 0x6ecd8c | — |
| block_5 | BlockNode | B5 | 0x6ecd94 | — |
| block_6 | BlockNode | B6 | 0x6ecda0 | — |
| block_7 | BlockNode | B7 | 0x6ece94 | — |
| block_8 | BlockNode | B8 | 0x6ecd70 | — |
| block_9 | BlockNode | B9 | 0x6ecdb4 | — |
| block_10 | BlockNode | B10 | 0x6ecddc | — |
| block_11 | BlockNode | B11 | 0x6ecddc | — |
| block_12 | BlockNode | B12 | 0x6ecde8 | — |
| block_13 | BlockNode | B13 | 0x6ecde8 | — |
| block_14 | BlockNode | B14 | 0x6ece64 | — |
| block_15 | BlockNode | B15 | 0x6ece6c | — |
| block_16 | BlockNode | B16 | 0x6ecd70 | — |
| block_17 | BlockNode | B17 | 0x6ece78 | — |
| block_18 | BlockNode | B18 | 0x6ece0c | — |
| block_19 | BlockNode | B19 | 0x6ece3c | — |
| block_20 | BlockNode | B20 | 0x6ecd70 | — |
| stmt_0 | StmtNode | load | 0x6ecd60 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6ecd60 | 1 |
| expr_3 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6ecd68 | 2 |
| expr_5 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_6 | StmtNode | branch | 0x6ecd68 | 3 |
| expr_7 | ExprNode | None (ram, 0x6ecd7c, 1), (unique, 0x31500, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x6ecd70 | 4 |
| expr_9 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4) | — | — |
| stmt_10 | StmtNode | return | 0x6ecd78 | 5 |
| expr_11 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x6ecd78 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x6ecd78 | 7 |
| expr_15 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x6ecd78 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x6ecd78 | 9 |
| expr_19 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4) | — | — |
| stmt_20 | StmtNode | return | 0x6ecd78 | 10 |
| expr_21 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x6ecd78 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x6ecd78 | 12 |
| expr_25 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4) | — | — |
| stmt_26 | StmtNode | return | 0x6ecd78 | 13 |
| expr_27 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x6ecd78 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x6ecd78 | 15 |
| expr_31 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4) | — | — |
| stmt_32 | StmtNode | return | 0x6ecd78 | 16 |
| expr_33 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_34 | StmtNode | load | 0x6ecd7c | 17 |
| expr_35 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6ecd7c | 18 |
| expr_37 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6ecd80 | 19 |
| expr_39 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | branch | 0x6ecd80 | 20 |
| expr_41 | ExprNode | None (ram, 0x6ecd6c, 1), (unique, 0x31600, 1) | — | — |
| stmt_42 | StmtNode | load | 0x6ecd84 | 21 |
| expr_43 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6ecd84 | 22 |
| expr_45 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6ecd88 | 23 |
| expr_47 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | branch | 0x6ecd88 | 24 |
| expr_49 | ExprNode | None (ram, 0x6ecdb4, 1), (unique, 0x31400, 1) | — | — |
| stmt_50 | StmtNode | load | 0x6ecd8c | 25 |
| expr_51 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6ecd8c | 26 |
| expr_53 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6ecd90 | 27 |
| expr_55 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_56 | StmtNode | branch | 0x6ecd90 | 28 |
| expr_57 | ExprNode | None (ram, 0x6ecda0, 1), (unique, 0x31300, 1) | — | — |
| stmt_58 | StmtNode | call | 0x6ecd9c | 29 |
| expr_59 | ExprNode | None (ram, 0x31cd70, 8), (register, 0x4008, 8), (const, 0x38, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x6ecd9c | 30 |
| expr_61 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x3c, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x6ecda0 | 31 |
| expr_63 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_64 | StmtNode | call | 0x6ecda8 | 32 |
| expr_65 | ExprNode | None (ram, 0x6ecea4, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6ecda8 | 33 |
| expr_67 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x40, 4) | — | — |
| stmt_68 | StmtNode | load | 0x6ecdac | 34 |
| expr_69 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6ecdac | 35 |
| expr_71 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6ecdb0 | 36 |
| expr_73 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | branch | 0x6ecdb0 | 37 |
| expr_75 | ExprNode | None (ram, 0x6ece94, 1), (unique, 0x31600, 1) | — | — |
| stmt_76 | StmtNode | load | 0x6ecdb4 | 38 |
| expr_77 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6ecdb4 | 39 |
| expr_79 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x6ecdb4 | 40 |
| expr_81 | ExprNode | (unique, 0x10000067, 8) (register, 0x4008, 8), (const, 0x678, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x6ecdb4 | 41 |
| expr_83 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000067, 8), (const, 0x20, 8) | — | — |
| stmt_84 | StmtNode | load | 0x6ecdb8 | 42 |
| expr_85 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x6ecdb8 | 43 |
| expr_87 | ExprNode | (unique, 0x10000077, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x6ecdb8 | 44 |
| expr_89 | ExprNode | (unique, 0x1000015f, 8) (unique, 0x10000077, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x6ecdb8 | 45 |
| expr_91 | ExprNode | (unique, 0x100001df, 8) (unique, 0x1000015f, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x6ecdb8 | 46 |
| expr_93 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001df, 8), (const, 0x18, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x6ecdbc | 47 |
| expr_95 | ExprNode | (unique, 0x10000087, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x6ecdbc | 48 |
| expr_97 | ExprNode | (unique, 0x1000016f, 8) (unique, 0x10000087, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x6ecdbc | 49 |
| expr_99 | ExprNode | (unique, 0x100001ef, 8) (unique, 0x1000016f, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x6ecdbc | 50 |
| expr_101 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001ef, 8), (const, 0x8, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x6ecdc0 | 51 |
| expr_103 | ExprNode | (unique, 0x59b00, 4) (unique, 0x48f00, 4), (const, 0x8, 4) | — | — |
| stmt_104 | StmtNode | store | 0x6ecdc4 | 52 |
| expr_105 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x6ecdc4 | 53 |
| expr_107 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x54, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x6ecdc4 | 54 |
| expr_109 | ExprNode | (unique, 0x10000097, 8) (register, 0x4008, 8), (const, 0x678, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x6ecdc4 | 55 |
| expr_111 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000097, 8), (const, 0x20, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x6ecdc4 | 56 |
| expr_113 | ExprNode | (unique, 0x10000272, 4) (ram, 0xcdc580, 4) | — | — |
| stmt_114 | StmtNode | load | 0x6ecdc8 | 57 |
| expr_115 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x6ecdc8 | 58 |
| expr_117 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_118 | StmtNode | load | 0x6ecdcc | 59 |
| expr_119 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x6ecdcc | 60 |
| expr_121 | ExprNode | (unique, 0x100000af, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x6ecdcc | 61 |
| expr_123 | ExprNode | (unique, 0x10000187, 8) (unique, 0x100000af, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x6ecdcc | 62 |
| expr_125 | ExprNode | (unique, 0x100001ff, 8) (unique, 0x10000187, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x6ecdcc | 63 |
| expr_127 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001ff, 8), (const, 0x18, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x6ecdd0 | 64 |
| expr_129 | ExprNode | (unique, 0x100000bf, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x6ecdd0 | 65 |
| expr_131 | ExprNode | (unique, 0x10000197, 8) (unique, 0x100000bf, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x6ecdd0 | 66 |
| expr_133 | ExprNode | (unique, 0x1000020f, 8) (unique, 0x10000197, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x6ecdd0 | 67 |
| expr_135 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000020f, 8), (const, 0x8, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x6ecdd4 | 68 |
| expr_137 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x6ecdd8 | 69 |
| expr_139 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_140 | StmtNode | branch | 0x6ecddc | 70 |
| expr_141 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x6ecddc | 71 |
| expr_143 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000286, 8), (unique, 0x1000028e, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x6ecddc | 72 |
| expr_145 | ExprNode | (unique, 0x10000286, 8) (unique, 0x23700, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x6ecddc | 73 |
| expr_147 | ExprNode | (unique, 0x1000028e, 8) (unique, 0x10000296, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x6ecddc | 74 |
| expr_149 | ExprNode | (unique, 0x10000296, 8) (unique, 0x23700, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x6ecde0 | 75 |
| expr_151 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x30, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x6ecde4 | 76 |
| expr_153 | ExprNode | (register, 0x108, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | branch | 0x6ecde8 | 77 |
| expr_155 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x6ecde8 | 78 |
| expr_157 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000276, 8), (unique, 0x1000027e, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x6ecde8 | 79 |
| expr_159 | ExprNode | (unique, 0x10000276, 8) (unique, 0x23700, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x6ecde8 | 80 |
| expr_161 | ExprNode | (unique, 0x1000027e, 8) (unique, 0x1000029e, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x6ecde8 | 81 |
| expr_163 | ExprNode | (unique, 0x1000029e, 8) (unique, 0x23700, 8) | — | — |
| stmt_164 | StmtNode | load | 0x6ecdec | 82 |
| expr_165 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1000021f, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x6ecdec | 83 |
| expr_167 | ExprNode | (unique, 0x100000df, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x6ecdec | 84 |
| expr_169 | ExprNode | (unique, 0x100001a7, 8) (unique, 0x100000df, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x6ecdec | 85 |
| expr_171 | ExprNode | (unique, 0x1000021f, 8) (unique, 0x100001a7, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | load | 0x6ecdf0 | 86 |
| expr_173 | ExprNode | (register, 0x5020, 8) (const, 0x1b1, 4), (unique, 0x100002a6, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x6ecdf0 | 87 |
| expr_175 | ExprNode | (unique, 0x100000e7, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x6ecdf0 | 88 |
| expr_177 | ExprNode | (unique, 0x100001af, 8) (unique, 0x100000e7, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x6ecdf0 | 89 |
| expr_179 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100001af, 8), (const, 0x4, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x6ecdf0 | 90 |
| expr_181 | ExprNode | (unique, 0x100002a6, 8) (unique, 0xcb00, 8) | — | — |
| stmt_182 | StmtNode | load | 0x6ecdf4 | 91 |
| expr_183 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1000022f, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x6ecdf4 | 92 |
| expr_185 | ExprNode | (unique, 0x100000f7, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x6ecdf4 | 93 |
| expr_187 | ExprNode | (unique, 0x100001bf, 8) (unique, 0x100000f7, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x6ecdf4 | 94 |
| expr_189 | ExprNode | (unique, 0x1000022f, 8) (unique, 0x100001bf, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | load | 0x6ecdf8 | 95 |
| expr_191 | ExprNode | (register, 0x5060, 8) (const, 0x1b1, 4), (unique, 0x100002ae, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x6ecdf8 | 96 |
| expr_193 | ExprNode | (unique, 0x100000ff, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x6ecdf8 | 97 |
| expr_195 | ExprNode | (unique, 0x100001c7, 8) (unique, 0x100000ff, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x6ecdf8 | 98 |
| expr_197 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100001c7, 8), (const, 0x4, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x6ecdf8 | 99 |
| expr_199 | ExprNode | (unique, 0x100002ae, 8) (unique, 0xcb00, 8) | — | — |
| stmt_200 | StmtNode | load | 0x6ecdfc | 100 |
| expr_201 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x6ecdfc | 101 |
| expr_203 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x6ece00 | 102 |
| expr_205 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x6ece04 | 103 |
| expr_207 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x6ece04 | 104 |
| expr_209 | ExprNode | (register, 0x5024, 4) (register, 0x5024, 4), (register, 0x5064, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x6ece04 | 105 |
| expr_211 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 8), (const, 0x0, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x6ece04 | 106 |
| expr_213 | ExprNode | (register, 0x5024, 4) (unique, 0x10000262, 8), (const, 0x0, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x6ece04 | 107 |
| expr_215 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 8), (const, 0x0, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x6ece04 | 108 |
| expr_217 | ExprNode | (register, 0x5064, 4) (unique, 0x1000026a, 8), (const, 0x0, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x6ece04 | 109 |
| expr_219 | ExprNode | (unique, 0x10000262, 8) (unique, 0x100002b6, 8), (const, 0x20, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x6ece04 | 110 |
| expr_221 | ExprNode | (unique, 0x1000026a, 8) (unique, 0x100002be, 8), (const, 0x20, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x6ece04 | 111 |
| expr_223 | ExprNode | (unique, 0x100002b6, 8) (register, 0x5020, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x6ece04 | 112 |
| expr_225 | ExprNode | (unique, 0x100002be, 8) (register, 0x5060, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x6ece08 | 113 |
| expr_227 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_228 | StmtNode | branch | 0x6ece08 | 114 |
| expr_229 | ExprNode | None (ram, 0x6ece64, 1), (unique, 0x31500, 1) | — | — |
| stmt_230 | StmtNode | assignment | 0x6ece0c | 115 |
| expr_231 | ExprNode | (register, 0x5040, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x6ece0c | 116 |
| expr_233 | ExprNode | (register, 0x5044, 4) (register, 0x5024, 4), (register, 0x5024, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x6ece14 | 117 |
| expr_235 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x6ece14 | 118 |
| expr_237 | ExprNode | (register, 0x5060, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x6ece20 | 119 |
| expr_239 | ExprNode | (register, 0x5040, 4) (register, 0x5060, 4), (register, 0x5044, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x6ece24 | 120 |
| expr_241 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x6ece2c | 121 |
| expr_243 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (const, 0xbf800000, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x6ece30 | 122 |
| expr_245 | ExprNode | (register, 0x5060, 4) (register, 0x5040, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x6ece38 | 123 |
| expr_247 | ExprNode | (unique, 0x2b00, 1) (const, 0x3ca3d70a, 4), (register, 0x5060, 4) | — | — |
| stmt_248 | StmtNode | branch | 0x6ece38 | 124 |
| expr_249 | ExprNode | None (ram, 0x6ece80, 1), (unique, 0x2b00, 1) | — | — |
| stmt_250 | StmtNode | store | 0x6ece50 | 125 |
| expr_251 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000011f, 8), (const, 0x0, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x6ece50 | 126 |
| expr_253 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xfc, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x6ece50 | 127 |
| expr_255 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x634, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x6ece50 | 128 |
| expr_257 | ExprNode | (unique, 0x1000011f, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x6ece54 | 129 |
| expr_259 | ExprNode | (register, 0x5060, 4) (unique, 0x10000272, 4), (const, 0x3d4ccccd, 4) | — | — |
| stmt_260 | StmtNode | call | 0x6ece58 | 130 |
| expr_261 | ExprNode | (unique, 0x100002c6, 4) (const, 0xa9, 4), (register, 0x5040, 4), (register, 0... | — | — |
| stmt_262 | StmtNode | assignment | 0x6ece58 | 131 |
| expr_263 | ExprNode | (register, 0x5040, 4) (unique, 0x100002c6, 4) | — | — |
| stmt_264 | StmtNode | store | 0x6ece5c | 132 |
| expr_265 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x6ece5c | 133 |
| expr_267 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x104, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x6ece5c | 134 |
| expr_269 | ExprNode | (unique, 0x10000127, 8) (register, 0x4008, 8), (const, 0x634, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x6ece5c | 135 |
| expr_271 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000127, 8), (const, 0x4, 8) | — | — |
| stmt_272 | StmtNode | branch | 0x6ece60 | 136 |
| expr_273 | ExprNode | None (ram, 0x6ece80, 1) | — | — |
| stmt_274 | StmtNode | load | 0x6ece64 | 137 |
| expr_275 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x6ece64 | 138 |
| expr_277 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x6ece68 | 139 |
| expr_279 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_280 | StmtNode | branch | 0x6ece68 | 140 |
| expr_281 | ExprNode | None (ram, 0x6ece78, 1), (unique, 0x31600, 1) | — | — |
| stmt_282 | StmtNode | load | 0x6ece6c | 141 |
| expr_283 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x6ece6c | 142 |
| expr_285 | ExprNode | (unique, 0xbe00, 8) (register, 0x4040, 8), (const, 0x44, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x6ece70 | 143 |
| expr_287 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (const, 0x15d, 2) | — | — |
| stmt_288 | StmtNode | branch | 0x6ece74 | 144 |
| expr_289 | ExprNode | None (ram, 0x6ece9c, 1), (register, 0x108, 1) | — | — |
| stmt_290 | StmtNode | assignment | 0x6ece78 | 145 |
| expr_291 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x6ece7c | 146 |
| expr_293 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x6ece80 | 147 |
| expr_295 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x6ece80 | 148 |
| expr_297 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4), (register... | — | — |
| stmt_298 | StmtNode | assignment | 0x6ece80 | 149 |
| expr_299 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4), (register... | — | — |
| stmt_300 | StmtNode | assignment | 0x6ece80 | 150 |
| expr_301 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_302 | StmtNode | call | 0x6ece84 | 151 |
| expr_303 | ExprNode | (register, 0x5000, 4) (ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0... | — | — |
| stmt_304 | StmtNode | assignment | 0x6ece84 | 152 |
| expr_305 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x10c, 4) | — | — |
| stmt_306 | StmtNode | store | 0x6ece8c | 153 |
| expr_307 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x6ece8c | 154 |
| expr_309 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x110, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x6ece8c | 155 |
| expr_311 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x6c8, 8) | — | — |
| stmt_312 | StmtNode | load | 0x6ece94 | 156 |
| expr_313 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x6ece94 | 157 |
| expr_315 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x25, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x6ece98 | 158 |
| expr_317 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_318 | StmtNode | branch | 0x6ece98 | 159 |
| expr_319 | ExprNode | None (ram, 0x6ecdb4, 1), (unique, 0x31500, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6ecd60 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x6ecd60 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 2 | 0x6ecd68 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 3 | 0x6ecd68 | if ((unique, 0x31500, 1)) goto (ram, 0x6ecd7c, 1) |  | (ram, 0x6ecd7c, 1), (unique, 0x31500, 1) | inferred |
| 4 | 0x6ecd70 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 5 | 0x6ecd78 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 6 | 0x6ecd78 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 7 | 0x6ecd78 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 8 | 0x6ecd78 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 9 | 0x6ecd78 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 10 | 0x6ecd78 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 11 | 0x6ecd78 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 12 | 0x6ecd78 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 13 | 0x6ecd78 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 14 | 0x6ecd78 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 15 | 0x6ecd78 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 16 | 0x6ecd78 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 17 | 0x6ecd7c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 18 | 0x6ecd7c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 19 | 0x6ecd80 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 20 | 0x6ecd80 | if ((unique, 0x31600, 1)) goto (ram, 0x6ecd6c, 1) |  | (ram, 0x6ecd6c, 1), (unique, 0x31600, 1) | inferred |
| 21 | 0x6ecd84 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 22 | 0x6ecd84 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 23 | 0x6ecd88 | (unique, 0x31400, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 24 | 0x6ecd88 | if ((unique, 0x31400, 1)) goto (ram, 0x6ecdb4, 1) |  | (ram, 0x6ecdb4, 1), (unique, 0x31400, 1) | inferred |
| 25 | 0x6ecd8c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 26 | 0x6ecd8c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 27 | 0x6ecd90 | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 28 | 0x6ecd90 | if ((unique, 0x31300, 1)) goto (ram, 0x6ecda0, 1) |  | (ram, 0x6ecda0, 1), (unique, 0x31300, 1) | inferred |
| 29 | 0x6ecd9c | (ram, 0x31cd70, 8)((register, 0x4008, 8), (const, 0x38, 4)) |  | (ram, 0x31cd70, 8), (register, 0x4008, 8), (const, 0x38, 4) | inferred |
| 30 | 0x6ecd9c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x3c, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x3c, 4) | inferred |
| 31 | 0x6ecda0 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 32 | 0x6ecda8 | (ram, 0x6ecea4, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x6ecea4, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 33 | 0x6ecda8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x40, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x40, 4) | inferred |
| 34 | 0x6ecdac | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 35 | 0x6ecdac | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 36 | 0x6ecdb0 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 37 | 0x6ecdb0 | if ((unique, 0x31600, 1)) goto (ram, 0x6ece94, 1) |  | (ram, 0x6ece94, 1), (unique, 0x31600, 1) | inferred |
| 38 | 0x6ecdb4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 39 | 0x6ecdb4 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 40 | 0x6ecdb4 | (unique, 0x10000067, 8) = ptrsub((register, 0x4008, 8), (const, 0x678, 8)) | (unique, 0x10000067, 8) | (register, 0x4008, 8), (const, 0x678, 8) | inferred |
| 41 | 0x6ecdb4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000067, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x10000067, 8), (const, 0x20, 8) | inferred |
| 42 | 0x6ecdb8 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 43 | 0x6ecdb8 | (unique, 0x10000077, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000077, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 44 | 0x6ecdb8 | (unique, 0x1000015f, 8) = ptrsub((unique, 0x10000077, 8), (const, 0x0, 8)) | (unique, 0x1000015f, 8) | (unique, 0x10000077, 8), (const, 0x0, 8) | inferred |
| 45 | 0x6ecdb8 | (unique, 0x100001df, 8) = ptrsub((unique, 0x1000015f, 8), (const, 0x0, 8)) | (unique, 0x100001df, 8) | (unique, 0x1000015f, 8), (const, 0x0, 8) | inferred |
| 46 | 0x6ecdb8 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001df, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100001df, 8), (const, 0x18, 8) | inferred |
| 47 | 0x6ecdbc | (unique, 0x10000087, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000087, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 48 | 0x6ecdbc | (unique, 0x1000016f, 8) = ptrsub((unique, 0x10000087, 8), (const, 0x0, 8)) | (unique, 0x1000016f, 8) | (unique, 0x10000087, 8), (const, 0x0, 8) | inferred |
| 49 | 0x6ecdbc | (unique, 0x100001ef, 8) = ptrsub((unique, 0x1000016f, 8), (const, 0x0, 8)) | (unique, 0x100001ef, 8) | (unique, 0x1000016f, 8), (const, 0x0, 8) | inferred |
| 50 | 0x6ecdbc | (unique, 0x23700, 8) = ptrsub((unique, 0x100001ef, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100001ef, 8), (const, 0x8, 8) | inferred |
| 51 | 0x6ecdc0 | (unique, 0x59b00, 4) = int_or((unique, 0x48f00, 4), (const, 0x8, 4)) | (unique, 0x59b00, 4) | (unique, 0x48f00, 4), (const, 0x8, 4) | inferred |
| 52 | 0x6ecdc4 | *((unique, 0xc000, 8)) = (unique, 0x59b00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4) | exact |
| 53 | 0x6ecdc4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x54, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x54, 4) | inferred |
| 54 | 0x6ecdc4 | (unique, 0x10000097, 8) = ptrsub((register, 0x4008, 8), (const, 0x678, 8)) | (unique, 0x10000097, 8) | (register, 0x4008, 8), (const, 0x678, 8) | inferred |
| 55 | 0x6ecdc4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000097, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x10000097, 8), (const, 0x20, 8) | inferred |
| 56 | 0x6ecdc4 | (unique, 0x10000272, 4) = copy((ram, 0xcdc580, 4)) | (unique, 0x10000272, 4) | (ram, 0xcdc580, 4) | inferred |
| 57 | 0x6ecdc8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 58 | 0x6ecdc8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 59 | 0x6ecdcc | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 60 | 0x6ecdcc | (unique, 0x100000af, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000af, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 61 | 0x6ecdcc | (unique, 0x10000187, 8) = ptrsub((unique, 0x100000af, 8), (const, 0x0, 8)) | (unique, 0x10000187, 8) | (unique, 0x100000af, 8), (const, 0x0, 8) | inferred |
| 62 | 0x6ecdcc | (unique, 0x100001ff, 8) = ptrsub((unique, 0x10000187, 8), (const, 0x0, 8)) | (unique, 0x100001ff, 8) | (unique, 0x10000187, 8), (const, 0x0, 8) | inferred |
| 63 | 0x6ecdcc | (unique, 0xc200, 8) = ptrsub((unique, 0x100001ff, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100001ff, 8), (const, 0x18, 8) | inferred |
| 64 | 0x6ecdd0 | (unique, 0x100000bf, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000bf, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 65 | 0x6ecdd0 | (unique, 0x10000197, 8) = ptrsub((unique, 0x100000bf, 8), (const, 0x0, 8)) | (unique, 0x10000197, 8) | (unique, 0x100000bf, 8), (const, 0x0, 8) | inferred |
| 66 | 0x6ecdd0 | (unique, 0x1000020f, 8) = ptrsub((unique, 0x10000197, 8), (const, 0x0, 8)) | (unique, 0x1000020f, 8) | (unique, 0x10000197, 8), (const, 0x0, 8) | inferred |
| 67 | 0x6ecdd0 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000020f, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000020f, 8), (const, 0x8, 8) | inferred |
| 68 | 0x6ecdd4 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 69 | 0x6ecdd8 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 70 | 0x6ecddc | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 71 | 0x6ecddc | (unique, 0x3b500, 8) = phi((unique, 0x10000286, 8), (unique, 0x1000028e, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000286, 8), (unique, 0x1000028e, 8) | inferred |
| 72 | 0x6ecddc | (unique, 0x10000286, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000286, 8) | (unique, 0x23700, 8) | inferred |
| 73 | 0x6ecddc | (unique, 0x1000028e, 8) = copy((unique, 0x10000296, 8)) | (unique, 0x1000028e, 8) | (unique, 0x10000296, 8) | inferred |
| 74 | 0x6ecddc | (unique, 0x10000296, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000296, 8) | (unique, 0x23700, 8) | inferred |
| 75 | 0x6ecde0 | (unique, 0x23700, 8) = ptrsub((register, 0x4050, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x30, 8) | inferred |
| 76 | 0x6ecde4 | (register, 0x108, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 77 | 0x6ecde8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 78 | 0x6ecde8 | (unique, 0x3b500, 8) = phi((unique, 0x10000276, 8), (unique, 0x1000027e, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000276, 8), (unique, 0x1000027e, 8) | inferred |
| 79 | 0x6ecde8 | (unique, 0x10000276, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000276, 8) | (unique, 0x23700, 8) | inferred |
| 80 | 0x6ecde8 | (unique, 0x1000027e, 8) = copy((unique, 0x1000029e, 8)) | (unique, 0x1000027e, 8) | (unique, 0x1000029e, 8) | inferred |
| 81 | 0x6ecde8 | (unique, 0x1000029e, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000029e, 8) | (unique, 0x23700, 8) | inferred |
| 82 | 0x6ecdec | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1000021f, 8) | exact |
| 83 | 0x6ecdec | (unique, 0x100000df, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000df, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 84 | 0x6ecdec | (unique, 0x100001a7, 8) = ptrsub((unique, 0x100000df, 8), (const, 0x0, 8)) | (unique, 0x100001a7, 8) | (unique, 0x100000df, 8), (const, 0x0, 8) | inferred |
| 85 | 0x6ecdec | (unique, 0x1000021f, 8) = ptrsub((unique, 0x100001a7, 8), (const, 0x0, 8)) | (unique, 0x1000021f, 8) | (unique, 0x100001a7, 8), (const, 0x0, 8) | inferred |
| 86 | 0x6ecdf0 | (register, 0x5020, 8) = *((const, 0x1b1, 4)) | (register, 0x5020, 8) | (const, 0x1b1, 4), (unique, 0x100002a6, 8) | exact |
| 87 | 0x6ecdf0 | (unique, 0x100000e7, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000e7, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 88 | 0x6ecdf0 | (unique, 0x100001af, 8) = ptrsub((unique, 0x100000e7, 8), (const, 0x0, 8)) | (unique, 0x100001af, 8) | (unique, 0x100000e7, 8), (const, 0x0, 8) | inferred |
| 89 | 0x6ecdf0 | (unique, 0xcb00, 8) = ptrsub((unique, 0x100001af, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (unique, 0x100001af, 8), (const, 0x4, 8) | inferred |
| 90 | 0x6ecdf0 | (unique, 0x100002a6, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100002a6, 8) | (unique, 0xcb00, 8) | inferred |
| 91 | 0x6ecdf4 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1000022f, 8) | exact |
| 92 | 0x6ecdf4 | (unique, 0x100000f7, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000f7, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 93 | 0x6ecdf4 | (unique, 0x100001bf, 8) = ptrsub((unique, 0x100000f7, 8), (const, 0x0, 8)) | (unique, 0x100001bf, 8) | (unique, 0x100000f7, 8), (const, 0x0, 8) | inferred |
| 94 | 0x6ecdf4 | (unique, 0x1000022f, 8) = ptrsub((unique, 0x100001bf, 8), (const, 0x0, 8)) | (unique, 0x1000022f, 8) | (unique, 0x100001bf, 8), (const, 0x0, 8) | inferred |
| 95 | 0x6ecdf8 | (register, 0x5060, 8) = *((const, 0x1b1, 4)) | (register, 0x5060, 8) | (const, 0x1b1, 4), (unique, 0x100002ae, 8) | exact |
| 96 | 0x6ecdf8 | (unique, 0x100000ff, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000ff, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 97 | 0x6ecdf8 | (unique, 0x100001c7, 8) = ptrsub((unique, 0x100000ff, 8), (const, 0x0, 8)) | (unique, 0x100001c7, 8) | (unique, 0x100000ff, 8), (const, 0x0, 8) | inferred |
| 98 | 0x6ecdf8 | (unique, 0xcb00, 8) = ptrsub((unique, 0x100001c7, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (unique, 0x100001c7, 8), (const, 0x4, 8) | inferred |
| 99 | 0x6ecdf8 | (unique, 0x100002ae, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100002ae, 8) | (unique, 0xcb00, 8) | inferred |
| 100 | 0x6ecdfc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 101 | 0x6ecdfc | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 102 | 0x6ece00 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 103 | 0x6ece04 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 104 | 0x6ece04 | (register, 0x5024, 4) = float_sub((register, 0x5024, 4), (register, 0x5064, 4)) | (register, 0x5024, 4) | (register, 0x5024, 4), (register, 0x5064, 4) | inferred |
| 105 | 0x6ece04 | (register, 0x5020, 4) = subpiece((register, 0x5020, 8), (const, 0x0, 4)) | (register, 0x5020, 4) | (register, 0x5020, 8), (const, 0x0, 4) | inferred |
| 106 | 0x6ece04 | (register, 0x5024, 4) = subpiece((unique, 0x10000262, 8), (const, 0x0, 4)) | (register, 0x5024, 4) | (unique, 0x10000262, 8), (const, 0x0, 4) | inferred |
| 107 | 0x6ece04 | (register, 0x5060, 4) = subpiece((register, 0x5060, 8), (const, 0x0, 4)) | (register, 0x5060, 4) | (register, 0x5060, 8), (const, 0x0, 4) | inferred |
| 108 | 0x6ece04 | (register, 0x5064, 4) = subpiece((unique, 0x1000026a, 8), (const, 0x0, 4)) | (register, 0x5064, 4) | (unique, 0x1000026a, 8), (const, 0x0, 4) | inferred |
| 109 | 0x6ece04 | (unique, 0x10000262, 8) = int_right((unique, 0x100002b6, 8), (const, 0x20, 4)) | (unique, 0x10000262, 8) | (unique, 0x100002b6, 8), (const, 0x20, 4) | inferred |
| 110 | 0x6ece04 | (unique, 0x1000026a, 8) = int_right((unique, 0x100002be, 8), (const, 0x20, 4)) | (unique, 0x1000026a, 8) | (unique, 0x100002be, 8), (const, 0x20, 4) | inferred |
| 111 | 0x6ece04 | (unique, 0x100002b6, 8) = cast((register, 0x5020, 8)) | (unique, 0x100002b6, 8) | (register, 0x5020, 8) | inferred |
| 112 | 0x6ece04 | (unique, 0x100002be, 8) = cast((register, 0x5060, 8)) | (unique, 0x100002be, 8) | (register, 0x5060, 8) | inferred |
| 113 | 0x6ece08 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 114 | 0x6ece08 | if ((unique, 0x31500, 1)) goto (ram, 0x6ece64, 1) |  | (ram, 0x6ece64, 1), (unique, 0x31500, 1) | inferred |
| 115 | 0x6ece0c | (register, 0x5040, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5040, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 116 | 0x6ece0c | (register, 0x5044, 4) = float_mult((register, 0x5024, 4), (register, 0x5024, 4)) | (register, 0x5044, 4) | (register, 0x5024, 4), (register, 0x5024, 4) | inferred |
| 117 | 0x6ece14 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 118 | 0x6ece14 | (register, 0x5060, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 119 | 0x6ece20 | (register, 0x5040, 4) = float_add((register, 0x5060, 4), (register, 0x5044, 4)) | (register, 0x5040, 4) | (register, 0x5060, 4), (register, 0x5044, 4) | inferred |
| 120 | 0x6ece24 | (register, 0x5040, 4) = float_sqrt((register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4) | inferred |
| 121 | 0x6ece2c | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (const, 0xbf800000, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0xbf800000, 4) | inferred |
| 122 | 0x6ece30 | (register, 0x5060, 4) = float_abs((register, 0x5040, 4)) | (register, 0x5060, 4) | (register, 0x5040, 4) | inferred |
| 123 | 0x6ece38 | (unique, 0x2b00, 1) = float_less((const, 0x3ca3d70a, 4), (register, 0x5060, 4)) | (unique, 0x2b00, 1) | (const, 0x3ca3d70a, 4), (register, 0x5060, 4) | inferred |
| 124 | 0x6ece38 | if ((unique, 0x2b00, 1)) goto (ram, 0x6ece80, 1) |  | (ram, 0x6ece80, 1), (unique, 0x2b00, 1) | inferred |
| 125 | 0x6ece50 | *((unique, 0x1000011f, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000011f, 8), (const, 0x0, 4) | exact |
| 126 | 0x6ece50 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xfc, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xfc, 4) | inferred |
| 127 | 0x6ece50 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x634, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x634, 8) | inferred |
| 128 | 0x6ece50 | (unique, 0x1000011f, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000011f, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 129 | 0x6ece54 | (register, 0x5060, 4) = float_mult((unique, 0x10000272, 4), (const, 0x3d4ccccd, 4)) | (register, 0x5060, 4) | (unique, 0x10000272, 4), (const, 0x3d4ccccd, 4) | inferred |
| 130 | 0x6ece58 | (unique, 0x100002c6, 4) = (const, 0xa9, 4)((register, 0x5040, 4), (register, 0x5060, 4)) | (unique, 0x100002c6, 4) | (const, 0xa9, 4), (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 131 | 0x6ece58 | (register, 0x5040, 4) = cast((unique, 0x100002c6, 4)) | (register, 0x5040, 4) | (unique, 0x100002c6, 4) | inferred |
| 132 | 0x6ece5c | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 133 | 0x6ece5c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x104, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x104, 4) | inferred |
| 134 | 0x6ece5c | (unique, 0x10000127, 8) = ptrsub((register, 0x4008, 8), (const, 0x634, 8)) | (unique, 0x10000127, 8) | (register, 0x4008, 8), (const, 0x634, 8) | inferred |
| 135 | 0x6ece5c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000127, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000127, 8), (const, 0x4, 8) | inferred |
| 136 | 0x6ece60 | branch((ram, 0x6ece80, 1)) |  | (ram, 0x6ece80, 1) | inferred |
| 137 | 0x6ece64 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 138 | 0x6ece64 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 139 | 0x6ece68 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 140 | 0x6ece68 | if ((unique, 0x31600, 1)) goto (ram, 0x6ece78, 1) |  | (ram, 0x6ece78, 1), (unique, 0x31600, 1) | inferred |
| 141 | 0x6ece6c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 142 | 0x6ece6c | (unique, 0xbe00, 8) = ptrsub((register, 0x4040, 8), (const, 0x44, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (const, 0x44, 8) | inferred |
| 143 | 0x6ece70 | (register, 0x108, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x15d, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x15d, 2) | inferred |
| 144 | 0x6ece74 | if ((register, 0x108, 1)) goto (ram, 0x6ece9c, 1) |  | (ram, 0x6ece9c, 1), (register, 0x108, 1) | inferred |
| 145 | 0x6ece78 | (register, 0x5000, 4) = float_neg((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 146 | 0x6ece7c | (register, 0x5020, 4) = float_neg((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 147 | 0x6ece80 | (register, 0x5000, 4) = float_neg((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 148 | 0x6ece80 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 149 | 0x6ece80 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 150 | 0x6ece80 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 151 | 0x6ece84 | (register, 0x5000, 4) = (ram, 0x31c930, 8)((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 152 | 0x6ece84 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x10c, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x10c, 4) | inferred |
| 153 | 0x6ece8c | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 154 | 0x6ece8c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x110, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x110, 4) | inferred |
| 155 | 0x6ece8c | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x6c8, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x6c8, 8) | inferred |
| 156 | 0x6ece94 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 157 | 0x6ece94 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x25, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x25, 8) | inferred |
| 158 | 0x6ece98 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 159 | 0x6ece98 | if ((unique, 0x31500, 1)) goto (ram, 0x6ecdb4, 1) |  | (ram, 0x6ecdb4, 1), (unique, 0x31500, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 21 | **Edges:** 29

```mermaid
flowchart TD
    BB0["Block 0\n0x6ecd50\n0x6ecd68"]
    BB1["Block 1\n0x6ecd7c\n0x6ecd80"]
    BB2["Block 2\n0x6ecd6c\n0x6ecd78"]
    BB3["Block 3\n0x6ecd84\n0x6ecd88"]
    BB4["Block 4\n0x6ecd8c\n0x6ecd90"]
    BB5["Block 5\n0x6ecd94\n0x6ecd9c"]
    BB6["Block 6\n0x6ecda0\n0x6ecdb0"]
    BB7["Block 7\n0x6ece94\n0x6ece98"]
    BB8["Block 8\n0x6ecd70\n0x6ecd78"]
    BB9["Block 9\n0x6ecdb4\n0x6ecddc"]
    BB10["Block 10\n0x6ecddc\n0x6ecddc"]
    BB11["Block 11\n0x6ecddc\n0x6ecde8"]
    BB12["Block 12\n0x6ecde8\n0x6ecde8"]
    BB13["Block 13\n0x6ecde8\n0x6ece08"]
    BB14["Block 14\n0x6ece64\n0x6ece68"]
    BB15["Block 15\n0x6ece6c\n0x6ece74"]
    BB16["Block 16\n0x6ecd70\n0x6ecd78"]
    BB17["Block 17\n0x6ece78\n0x6ece7c"]
    BB18["Block 18\n0x6ece0c\n0x6ece38"]
    BB19["Block 19\n0x6ece3c\n0x6ece60"]
    BB20["Block 20\n0x6ecd70\n0x6ece90"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB9
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB20
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB18
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB17
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB20
    BB17 -->|"fallthrough"| BB20
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6ecd50 | 0x6ecd68 | 0 | 2 |
| 1 | 0x6ecd7c | 0x6ecd80 | 1 | 2 |
| 2 | 0x6ecd6c | 0x6ecd78 | 2 | 0 |
| 3 | 0x6ecd84 | 0x6ecd88 | 1 | 2 |
| 4 | 0x6ecd8c | 0x6ecd90 | 1 | 2 |
| 5 | 0x6ecd94 | 0x6ecd9c | 1 | 1 |
| 6 | 0x6ecda0 | 0x6ecdb0 | 2 | 2 |
| 7 | 0x6ece94 | 0x6ece98 | 1 | 2 |
| 8 | 0x6ecd70 | 0x6ecd78 | 1 | 0 |
| 9 | 0x6ecdb4 | 0x6ecddc | 3 | 2 |
| 10 | 0x6ecddc | 0x6ecddc | 1 | 1 |
| 11 | 0x6ecddc | 0x6ecde8 | 2 | 2 |
| 12 | 0x6ecde8 | 0x6ecde8 | 1 | 1 |
| 13 | 0x6ecde8 | 0x6ece08 | 2 | 2 |
| 14 | 0x6ece64 | 0x6ece68 | 1 | 2 |
| 15 | 0x6ece6c | 0x6ece74 | 1 | 2 |
| 16 | 0x6ecd70 | 0x6ecd78 | 1 | 0 |
| 17 | 0x6ece78 | 0x6ece7c | 2 | 1 |
| 18 | 0x6ece0c | 0x6ece38 | 1 | 2 |
| 19 | 0x6ece3c | 0x6ece60 | 1 | 1 |
| 20 | 0x6ecd70 | 0x6ece90 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 17 | **Edges:** 26

```mermaid
flowchart TD
    BB0["Block 0\n0x6ecd50\n0x6ecd6b"]
    BB1["Block 1\n0x6ecd6c\n0x6ecd6f"]
    BB2["Block 2\n0x6ecd70\n0x6ecd7b"]
    BB3["Block 3\n0x6ecd7c\n0x6ecd83"]
    BB4["Block 4\n0x6ecd84\n0x6ecd8b"]
    BB5["Block 5\n0x6ecd8c\n0x6ecd93"]
    BB6["Block 6\n0x6ecd94\n0x6ecd9f"]
    BB7["Block 7\n0x6ecda0\n0x6ecdb3"]
    BB8["Block 8\n0x6ecdb4\n0x6ece0b"]
    BB9["Block 9\n0x6ece0c\n0x6ece3b"]
    BB10["Block 10\n0x6ece3c\n0x6ece63"]
    BB11["Block 11\n0x6ece64\n0x6ece6b"]
    BB12["Block 12\n0x6ece6c\n0x6ece77"]
    BB13["Block 13\n0x6ece78\n0x6ece7f"]
    BB14["Block 14\n0x6ece80\n0x6ece93"]
    BB15["Block 15\n0x6ece94\n0x6ece9b"]
    BB16["Block 16\n0x6ece9c\n0x6ecea3"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB3 -->|"CONDITIONAL JUMP"| BB1
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB8
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB15
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB11
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB14
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB14
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB16
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB2
    BB15 -->|"CONDITIONAL JUMP"| BB8
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"UNCONDITIONAL JUMP"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6ecd50 | 0x6ecd6b | 7 |
| 1 | 0x6ecd6c | 0x6ecd6f | 1 |
| 2 | 0x6ecd70 | 0x6ecd7b | 3 |
| 3 | 0x6ecd7c | 0x6ecd83 | 2 |
| 4 | 0x6ecd84 | 0x6ecd8b | 2 |
| 5 | 0x6ecd8c | 0x6ecd93 | 2 |
| 6 | 0x6ecd94 | 0x6ecd9f | 3 |
| 7 | 0x6ecda0 | 0x6ecdb3 | 5 |
| 8 | 0x6ecdb4 | 0x6ece0b | 22 |
| 9 | 0x6ece0c | 0x6ece3b | 12 |
| 10 | 0x6ece3c | 0x6ece63 | 10 |
| 11 | 0x6ece64 | 0x6ece6b | 2 |
| 12 | 0x6ece6c | 0x6ece77 | 3 |
| 13 | 0x6ece78 | 0x6ece7f | 2 |
| 14 | 0x6ece80 | 0x6ece93 | 5 |
| 15 | 0x6ece94 | 0x6ece9b | 2 |
| 16 | 0x6ece9c | 0x6ecea3 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 1 | 3 |
| 3 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 3 | 9 |
| 13 | 14 |
| 14 | 15 |
| 14 | 17 |
| 13 | 18 |
| 18 | 19 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleStealthKill * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x31cd70, 8) |
| call_arg | callee: (ram, 0x6ecea4, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000011f, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31c930, 8) |
| global_write | addr: (unique, 0xc000, 8) |

## Call Graph

```mermaid
flowchart LR
    ProcessPed["ProcessPed"]
    SetPedState_callee["SetPedState"]
    ProcessPed -->|"call"| SetPedState_callee
    ManageAnim_callee["ManageAnim"]
    ProcessPed -->|"call"| ManageAnim_callee
    None_callee[""]
    ProcessPed -->|"call"| None_callee
    atan2f_callee["atan2f"]
    ProcessPed -->|"call"| atan2f_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetPedState` | `CPed` | `0x31cd70` | `0x6ecd9c` | No | Yes | SetPedState |
| `ManageAnim` | `CTaskSimpleStealthKill` | `0x6ecea4` | `0x6ecda8` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x6ece58` | No | No |  |
| `atan2f` | `<EXTERNAL>` | `0x31c930` | `0x6ece84` | No | Yes | atan2f |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87f270` | — | — | INDIRECTION | No | Yes |
| `0x8ec588` | — | — | DATA | No | Yes |
| `0x9341f0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskSimpleStealthKill::ProcessPed | CTaskSimpleStealthKill | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleStealthKill`

```mermaid
classDiagram
    class CTaskSimpleStealthKill {
        CTaskSimple super_CTaskSimple
        bool m_bAttacker
        CPed * m_pOtherPed
        AssocGroupId m_nAnimGroup
        bool m_bIsFinished
        CTaskSimpleStealthKill()
        CTaskSimpleStealthKill()
        virtual ~CTaskSimpleStealthKill()
        virtual ~CTaskSimpleStealthKill()
        virtual MakeAbortable()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x934198`
