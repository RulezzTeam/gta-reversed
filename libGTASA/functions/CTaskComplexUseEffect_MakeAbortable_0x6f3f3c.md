# Function: `MakeAbortable`

> **Qualified Name:** `CTaskComplexUseEffect::MakeAbortable`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6f3f3c` |
| **Signature** | `bool MakeAbortable(CTaskComplexUseEffect * this, CPed * pPed, int iPriority, CEvent * pEvent)` |
| **Return Type** | `bool` |
| **Namespace** | `CTaskComplexUseEffect` |
| **Class** | `CTaskComplexUseEffect` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 77 |
| **Body Range** | `0x6f3f3c` .. `0x6f406f` |

## Function Metadata

**Comment:**

TaskBasic.cpp:3038
DWARF DIE: edc3a7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool MakeAbortable(CTaskComplexUseEffect * this, CPed * pPed, int iPriority, CEvent * pEvent)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6f3f3c
 * Qualified namespace: CTaskComplexUseEffect
 * Class / struct (namespace): CTaskComplexUseEffect
 * Signature: bool MakeAbortable(CTaskComplexUseEffect * this, CPed * pPed, int iPriority, CEvent * pEvent)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: GetPedAttractorManager @ 0x324ce0 | (global)
 * CALLEE: DeRegisterPed @ 0x327d70 | CPedAttractorManager
 * TYPE: float | float
 * TYPE: CMatrix * | CMatrix
 * TYPE: long | long
 * TYPE: CTask * | CTask
 * TYPE: CTaskComplexUseEffect * | CTaskComplexUseEffect
 * TYPE: CPedAttractorManager * | CPedAttractorManager
 * TYPE: int | int
 * TYPE: CPed * | CPed
 * TYPE: CEvent * | CEvent
 * TYPE: uint | uint
 * TYPE: bool | bool
 * TYPE: CSimpleTransform * | CSimpleTransform
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskBasic.cpp:3038
   DWARF DIE: edc3a7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool MakeAbortable(CTaskComplexUseEffect * this, CPed * pPed, int
   iPriority, CEvent * pEvent) */

bool __thiscall
CTaskComplexUseEffect::MakeAbortable
          (CTaskComplexUseEffect *this,CPed *pPed,int iPriority,CEvent *pEvent)

{
  CSimpleTransform *pCVar1;
  float *pfVar2;
  bool bVar3;
  uint uVar4;
  int iVar5;
  CTask *pCVar6;
  CPedAttractorManager *this_00;
  CMatrix *pCVar7;
  long lVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  
  pCVar6 = (this->super_CTaskComplex).m_pSubTask;
  uVar4 = (*pCVar6->_vptr_CTask[7])(pCVar6,pPed,(ulong)(uint)iPriority);
  if ((uVar4 & 1) == 0) {
    bVar3 = false;
  }
  else {
    this_00 = GetPedAttractorManager();
    CPedAttractorManager::DeRegisterPed(this_00,pPed,this->m_pAttractor);
    this->m_pAttractor = (CPedAttractor *)0x0;
    this->m_pPed = (CPed *)0x0;
    if ((pEvent != (CEvent *)0x0) &&
       (iVar5 = (*((this->super_CTaskComplex).m_pSubTask)->_vptr_CTask[5])(), iVar5 == 0x393)) {
                    /* Begin: lexical_block_0
                       Unresolved local var: CVector * vAttractPos@[???]
                       Unresolved local var: CTaskComplexGoToAttractor * pTaskGoto@[???]
                       Unresolved local var: int eventType@[???] */
      pCVar6 = (this->super_CTaskComplex).m_pSubTask;
      uVar4 = (*pEvent->_vptr_CEvent[2])(pEvent);
      if ((uVar4 | 1) == 3) {
                    /* Begin: lexical_block_0_0
                       Unresolved local var: float f2@[???]
                       Unresolved local var: CVector vDiff@[???]
                       Begin: inline CVector * GetPosition(CPlaceable * this) */
        pCVar7 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline void FromSubtract(CVector * this, CVector * a, CVector * b) */
        fVar9 = *(float *)&pCVar6[2]._vptr_CTask;
        fVar10 = *(float *)((long)&pCVar6[2]._vptr_CTask + 4);
        pCVar1 = &(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
        if (pCVar7 != (CMatrix *)0x0) {
          pCVar1 = (CSimpleTransform *)&pCVar7->tx;
        }
        fVar12 = (pCVar1->m_translate).super_RwV3d.y - fVar10;
        fVar11 = (pCVar1->m_translate).super_RwV3d.x - fVar9;
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
                    /* Begin: lexical_block_0_0_3
                       Unresolved local var: CPed * pCollisionPed@[???]
                       Unresolved local var: CEventPedCollisionWithPed * pEventCollision@[???] */
        if ((fVar12 * fVar12 + fVar11 * fVar11 + 0.0 < 2.25) &&
           (lVar8 = *(long *)&pEvent[1].m_iAccumulatedTime, lVar8 != 0)) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
          pfVar2 = (float *)(lVar8 + 8);
          if (*(long *)(lVar8 + 0x18) != 0) {
            pfVar2 = (float *)(*(long *)(lVar8 + 0x18) + 0x30);
          }
                    /* Begin: inline void FromSubtract(CVector * this, CVector * a, CVector * b) */
          fVar10 = pfVar2[1] - fVar10;
          fVar9 = *pfVar2 - fVar9;
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
          if (fVar10 * fVar10 + fVar9 * fVar9 + 0.0 < 2.25) {
                    /* Begin: inline eMoveState GetMoveState(CPed * this) */
            if (*(int *)(lVar8 + 0x550) != 1) {
              return true;
            }
            this->m_bAbort = true;
            return true;
          }
        }
      }
    }
    bVar3 = true;
  }
  return bVar3;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6f3f3c` | **INT_ZEXT** | `(register, 0x4010, 8)` | `(unique, 0x1000020b, 4)` | Zero-extend integer to a larger bit-width |
| 1 | `0x6f3f3c` | **CAST** | `(unique, 0x1000020b, 4)` | `(register, 0x4010, 4)` | Type cast without changing bit representation |
| 2 | `0x6f3f50` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x6f3f50` | **PTRSUB** | `(unique, 0x1000005a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6f3f50` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000005a, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6f3f5c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000006a, 8)` | Load value from memory address |
| 6 | `0x6f3f5c` | **PTRSUB** | `(unique, 0x1000006a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6f3f60` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 8 | `0x6f3f60` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x6f3f64` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 10 | `0x6f3f68` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 11 | `0x6f3f68` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 12 | `0x6f3f68` | **CBRANCH** | `` | `(ram, 0x6f4054, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 13 | `0x6f3f6c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324ce0, 8)` | Direct function call |
| 14 | `0x6f3f70` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 15 | `0x6f3f70` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x6f3f78` | **CALL** | `` | `(ram, 0x327d70, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 17 | `0x6f3f7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8)` | Store value to memory address |
| 18 | `0x6f3f7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 19 | `0x6f3f7c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x6f3f7c` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x6f3f80` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 22 | `0x6f3f80` | **CBRANCH** | `` | `(ram, 0x6f405c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 23 | `0x6f3f84` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 24 | `0x6f3f84` | **PTRSUB** | `(unique, 0x1000008a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x6f3f84` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000008a, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x6f3f88` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000009a, 8)` | Load value from memory address |
| 27 | `0x6f3f88` | **PTRSUB** | `(unique, 0x1000009a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x6f3f8c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 29 | `0x6f3f8c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 30 | `0x6f3f90` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 31 | `0x6f3f94` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x393, 4)` | Integer equality comparison (==) |
| 32 | `0x6f3f98` | **CBRANCH** | `` | `(ram, 0x6f405c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 33 | `0x6f3f9c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000a2, 8)` | Load value from memory address |
| 34 | `0x6f3f9c` | **PTRSUB** | `(unique, 0x100000a2, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x6f3fa0` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 36 | `0x6f3fa0` | **PTRSUB** | `(unique, 0x100000aa, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x6f3fa0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000aa, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x6f3fa8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 39 | `0x6f3fa8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 40 | `0x6f3fac` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4018, 8)` | Indirect (virtual/computed) function call |
| 41 | `0x6f3fb0` | **INT_OR** | `(unique, 0x59b00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise OR |
| 42 | `0x6f3fb4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x59b00, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 43 | `0x6f3fb8` | **CBRANCH** | `` | `(ram, 0x6f405c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 44 | `0x6f3fbc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 45 | `0x6f3fbc` | **PTRSUB** | `(unique, 0x100000ba, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x6f3fbc` | **PTRSUB** | `(unique, 0x10000172, 8)` | `(unique, 0x100000ba, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x6f3fbc` | **PTRSUB** | `(unique, 0x100001aa, 8)` | `(unique, 0x10000172, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x6f3fbc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001aa, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x6f3fc0` | **PTRSUB** | `(unique, 0x100000ca, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x6f3fc0` | **PTRSUB** | `(unique, 0x10000182, 8)` | `(unique, 0x100000ca, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x6f3fc0` | **PTRSUB** | `(unique, 0x100001ba, 8)` | `(unique, 0x10000182, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x6f3fc0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100001ba, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x6f3fc4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000020f, 8)` | Load value from memory address |
| 54 | `0x6f3fc4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 55 | `0x6f3fc4` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x40b0, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 56 | `0x6f3fc4` | **PTRSUB** | `(unique, 0x100000e2, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x6f3fc4` | **PTRADD** | `(unique, 0x100000ea, 8)` | `(register, 0x40b0, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 58 | `0x6f3fc4` | **PTRSUB** | `(unique, 0x100000f2, 8)` | `(unique, 0x100000ea, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x6f3fc4` | **INT_ADD** | `(unique, 0x1000021f, 8)` | `(unique, 0x10000217, 8), (const, 0x4, 8)` | Integer addition |
| 60 | `0x6f3fc4` | **CAST** | `(unique, 0x1000020f, 8)` | `(unique, 0x100000e2, 8)` | Type cast without changing bit representation |
| 61 | `0x6f3fc4` | **CAST** | `(unique, 0x10000217, 8)` | `(unique, 0x100000f2, 8)` | Type cast without changing bit representation |
| 62 | `0x6f3fc4` | **CAST** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000021f, 8)` | Type cast without changing bit representation |
| 63 | `0x6f3fc8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x6f3fcc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 65 | `0x6f3fd0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 66 | `0x6f3fd0` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100001fb, 8), (unique, 0x10000203, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x6f3fd0` | **COPY** | `(unique, 0x100001fb, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 68 | `0x6f3fd0` | **COPY** | `(unique, 0x10000203, 8)` | `(unique, 0x10000227, 8)` | Direct copy/assignment of a value |
| 69 | `0x6f3fd0` | **CAST** | `(unique, 0x10000227, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 70 | `0x6f3fd4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100001ca, 8)` | Load value from memory address |
| 71 | `0x6f3fd4` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 72 | `0x6f3fd4` | **PTRSUB** | `(unique, 0x1000010a, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x6f3fd4` | **PTRSUB** | `(unique, 0x10000112, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x6f3fd4` | **PTRSUB** | `(unique, 0x10000192, 8)` | `(unique, 0x1000010a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x6f3fd4` | **PTRSUB** | `(unique, 0x1000019a, 8)` | `(unique, 0x10000112, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x6f3fd4` | **PTRSUB** | `(unique, 0x100001ca, 8)` | `(unique, 0x10000192, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x6f3fd4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000019a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x6f3fd8` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 79 | `0x6f3fdc` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 80 | `0x6f3fe0` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 81 | `0x6f3fe4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 82 | `0x6f3fe4` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 83 | `0x6f3fec` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5040, 4), (const, 0x0, 4)` | Floating-point addition |
| 84 | `0x6f3ff4` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5060, 4), (const, 0x40100000, 4)` | Floating-point less-than |
| 85 | `0x6f3ff8` | **CBRANCH** | `` | `(ram, 0x6f405c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 86 | `0x6f3ffc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000022f, 8)` | Load value from memory address |
| 87 | `0x6f3ffc` | **PTRADD** | `(unique, 0x10000122, 8)` | `(register, 0x4018, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 88 | `0x6f3ffc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000122, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x6f3ffc` | **CAST** | `(unique, 0x1000022f, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 90 | `0x6f4000` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 91 | `0x6f4000` | **CBRANCH** | `` | `(ram, 0x6f405c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 92 | `0x6f4004` | **INT_ADD** | `(unique, 0x10000237, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Integer addition |
| 93 | `0x6f4004` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 94 | `0x6f4004` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000237, 8)` | Type cast without changing bit representation |
| 95 | `0x6f4008` | **INT_ADD** | `(unique, 0x1000023f, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Integer addition |
| 96 | `0x6f4008` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1000023f, 8)` | Type cast without changing bit representation |
| 97 | `0x6f400c` | **INT_ADD** | `(unique, 0x10000247, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Integer addition |
| 98 | `0x6f400c` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000247, 8)` | Type cast without changing bit representation |
| 99 | `0x6f4010` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 100 | `0x6f4014` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 101 | `0x6f4014` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100001eb, 8), (unique, 0x100001f3, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 102 | `0x6f4014` | **COPY** | `(unique, 0x100001eb, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 103 | `0x6f4014` | **COPY** | `(unique, 0x100001f3, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 104 | `0x6f4018` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x3b500, 8)` | Load value from memory address |
| 105 | `0x6f4018` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 106 | `0x6f4018` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(unique, 0x3b500, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 107 | `0x6f401c` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5080, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 108 | `0x6f4020` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 109 | `0x6f4024` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 110 | `0x6f4028` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 111 | `0x6f4028` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 112 | `0x6f4030` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point addition |
| 113 | `0x6f4034` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x40100000, 4)` | Floating-point less-than |
| 114 | `0x6f4038` | **CBRANCH** | `` | `(ram, 0x6f405c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 115 | `0x6f403c` | **INT_ADD** | `(unique, 0x1000024f, 8)` | `(register, 0x4040, 8), (const, 0x550, 8)` | Integer addition |
| 116 | `0x6f403c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 117 | `0x6f403c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000024f, 8)` | Type cast without changing bit representation |
| 118 | `0x6f4044` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 119 | `0x6f4048` | **CBRANCH** | `` | `(ram, 0x6f4060, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 120 | `0x6f404c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 121 | `0x6f404c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x6f4054` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 123 | `0x6f4058` | **BRANCH** | `` | `(ram, 0x6f4060, 1)` | Unconditional jump to target address |
| 124 | `0x6f405c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 125 | `0x6f4060` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (register, 0x4000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 126 | `0x6f406c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 127 | `0x6f406c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 128 | `0x6f406c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 129 | `0x6f406c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 130 | `0x6f406c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 131 | `0x6f406c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_AND | Bitwise AND |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| STORE | Store value to memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_OR | Bitwise OR |
| INT_ADD | Integer addition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESS | Floating-point less-than |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar11 | (register, 0x5040, 4) | ? | — | 163 | 173 | 10 |
| fVar12 | (register, 0x5060, 4) | ? | — | 158 | 168 | 10 |
| fVar9 | (register, 0x5000, 4) | ? | — | 256 | 266 | 10 |
| fVar9 | (register, 0x5000, 4) | ? | — | 114 | 256 | 142 |
| fVar10 | (register, 0x5020, 4) | ? | — | 251 | 261 | 10 |
| fVar10 | (register, 0x5020, 4) | ? | — | 120 | 251 | 131 |
| pCVar7 | (register, 0x4040, 8) | ? | — | 105 | 841 | 736 |
| lVar8 | (register, 0x4040, 8) | ? | — | 206 | 293 | 87 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 27 | 822 | 795 |
| pCVar6 | (register, 0x40b0, 8) | ? | — | 83 | 838 | 755 |
| this | (register, 0x4000, 8) | ? | — | 820 | 848 | 28 |
| this_00 | (register, 0x4000, 8) | ? | — | 43 | 48 | 5 |
| iPriority | (register, 0x4010, 4) | ? | — | 881 | 881 | 0 |
| pPed | (register, 0x4008, 8) | ? | — | 36 | 834 | 798 |
| pEvent | (register, 0x4018, 8) | ? | — | 57 | 845 | 788 |
| uVar4 | (register, 0x4000, 4) | ? | — | 36 | 38 | 2 |
| uVar4 | (register, 0x4000, 4) | ? | — | 89 | 90 | 1 |
| iVar5 | (register, 0x4000, 4) | ? | — | 67 | 73 | 6 |
| pfVar2 | (unique, 0x3b500, 8) | ? | — | 240 | 847 | 607 |
| pfVar2 | (unique, 0x100001eb, 8) | ? | — | 392 | 877 | 485 |
| pfVar2 | (unique, 0x100001f3, 8) | ? | — | 392 | 878 | 486 |
| bVar3 | (register, 0x4000, 1) | ? | — | 479 | 763 | 284 |
| bVar3 | (register, 0x4000, 1) | ? | — | 763 | 766 | 3 |
| bVar3 | (register, 0x4000, 1) | ? | — | 763 | 764 | 1 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 395 | 843 | 448 |
| pCVar1 | (unique, 0x100001fb, 8) | ? | — | 395 | 879 | 484 |
| pCVar1 | (unique, 0x10000203, 8) | ? | — | 395 | 880 | 485 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexUseEffect * | 1 |
| iPriority | int | 1 |
| pPed | CPed * | 1 |
| pEvent | CEvent * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar3 | bool | (register, 0x4000, 1) |
| bVar3 | bool | (register, 0x4000, 1) |
| bVar3 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pfVar2 | (unique, 0x3b500, 8) | 0x6f4014 | LOAD@0x6f4018, PTRADD@0x6f4018 |
| bVar3 | (register, 0x4000, 1) | 0x6f4060 | COPY@0x6f406c |
| pCVar1 | (unique, 0x3b500, 8) | 0x6f3fd0 | PTRSUB@0x6f3fd4, PTRSUB@0x6f3fd4 |

### SSA Def-Use Graph

Nodes: 27 | Edges: 76

## Decompiler AST

Nodes: 282 | Edges: 281

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6f3f3c | — |
| block_1 | BlockNode | B1 | 0x6f4054 | — |
| block_2 | BlockNode | B2 | 0x6f3f6c | — |
| block_3 | BlockNode | B3 | 0x6f3f84 | — |
| block_4 | BlockNode | B4 | 0x6f3f9c | — |
| block_5 | BlockNode | B5 | 0x6f3fbc | — |
| block_6 | BlockNode | B6 | 0x6f3fd0 | — |
| block_7 | BlockNode | B7 | 0x6f3fd0 | — |
| block_8 | BlockNode | B8 | 0x6f3ffc | — |
| block_9 | BlockNode | B9 | 0x6f4004 | — |
| block_10 | BlockNode | B10 | 0x6f4014 | — |
| block_11 | BlockNode | B11 | 0x6f4014 | — |
| block_12 | BlockNode | B12 | 0x6f403c | — |
| block_13 | BlockNode | B13 | 0x6f404c | — |
| block_14 | BlockNode | B14 | 0x6f4060 | — |
| block_15 | BlockNode | B15 | 0x6f405c | — |
| block_16 | BlockNode | B16 | 0x6f4060 | — |
| stmt_0 | StmtNode | assignment | 0x6f3f3c | 0 |
| expr_1 | ExprNode | (register, 0x4010, 8) (unique, 0x1000020b, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x6f3f3c | 1 |
| expr_3 | ExprNode | (unique, 0x1000020b, 4) (register, 0x4010, 4) | — | — |
| stmt_4 | StmtNode | load | 0x6f3f50 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6f3f50 | 3 |
| expr_7 | ExprNode | (unique, 0x1000005a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6f3f50 | 4 |
| expr_9 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000005a, 8), (const, 0x10, 8) | — | — |
| stmt_10 | StmtNode | load | 0x6f3f5c | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000006a, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6f3f5c | 6 |
| expr_13 | ExprNode | (unique, 0x1000006a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | load | 0x6f3f60 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6f3f60 | 8 |
| expr_17 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_18 | StmtNode | call | 0x6f3f64 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_20 | StmtNode | assignment | 0x6f3f68 | 10 |
| expr_21 | ExprNode | (unique, 0x30a00, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x6f3f68 | 11 |
| expr_23 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x6f3f68 | 12 |
| expr_25 | ExprNode | None (ram, 0x6f4054, 1), (unique, 0x30c00, 1) | — | — |
| stmt_26 | StmtNode | call | 0x6f3f6c | 13 |
| expr_27 | ExprNode | (register, 0x4000, 8) (ram, 0x324ce0, 8) | — | — |
| stmt_28 | StmtNode | load | 0x6f3f70 | 14 |
| expr_29 | ExprNode | (register, 0x4010, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6f3f70 | 15 |
| expr_31 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_32 | StmtNode | call | 0x6f3f78 | 16 |
| expr_33 | ExprNode | None (ram, 0x327d70, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_34 | StmtNode | store | 0x6f3f7c | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | store | 0x6f3f7c | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6f3f7c | 19 |
| expr_39 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6f3f7c | 20 |
| expr_41 | ExprNode | (unique, 0x74100, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6f3f80 | 21 |
| expr_43 | ExprNode | (unique, 0x31600, 1) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | branch | 0x6f3f80 | 22 |
| expr_45 | ExprNode | None (ram, 0x6f405c, 1), (unique, 0x31600, 1) | — | — |
| stmt_46 | StmtNode | load | 0x6f3f84 | 23 |
| expr_47 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6f3f84 | 24 |
| expr_49 | ExprNode | (unique, 0x1000008a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6f3f84 | 25 |
| expr_51 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000008a, 8), (const, 0x10, 8) | — | — |
| stmt_52 | StmtNode | load | 0x6f3f88 | 26 |
| expr_53 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000009a, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6f3f88 | 27 |
| expr_55 | ExprNode | (unique, 0x1000009a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | load | 0x6f3f8c | 28 |
| expr_57 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6f3f8c | 29 |
| expr_59 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_60 | StmtNode | call | 0x6f3f90 | 30 |
| expr_61 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6f3f94 | 31 |
| expr_63 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x393, 4) | — | — |
| stmt_64 | StmtNode | branch | 0x6f3f98 | 32 |
| expr_65 | ExprNode | None (ram, 0x6f405c, 1), (register, 0x108, 1) | — | — |
| stmt_66 | StmtNode | load | 0x6f3f9c | 33 |
| expr_67 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000a2, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6f3f9c | 34 |
| expr_69 | ExprNode | (unique, 0x100000a2, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | load | 0x6f3fa0 | 35 |
| expr_71 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6f3fa0 | 36 |
| expr_73 | ExprNode | (unique, 0x100000aa, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6f3fa0 | 37 |
| expr_75 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000aa, 8), (const, 0x10, 8) | — | — |
| stmt_76 | StmtNode | load | 0x6f3fa8 | 38 |
| expr_77 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6f3fa8 | 39 |
| expr_79 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_80 | StmtNode | call | 0x6f3fac | 40 |
| expr_81 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4018, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x6f3fb0 | 41 |
| expr_83 | ExprNode | (unique, 0x59b00, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x6f3fb4 | 42 |
| expr_85 | ExprNode | (register, 0x108, 1) (unique, 0x59b00, 4), (const, 0x3, 4) | — | — |
| stmt_86 | StmtNode | branch | 0x6f3fb8 | 43 |
| expr_87 | ExprNode | None (ram, 0x6f405c, 1), (register, 0x108, 1) | — | — |
| stmt_88 | StmtNode | load | 0x6f3fbc | 44 |
| expr_89 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x6f3fbc | 45 |
| expr_91 | ExprNode | (unique, 0x100000ba, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x6f3fbc | 46 |
| expr_93 | ExprNode | (unique, 0x10000172, 8) (unique, 0x100000ba, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x6f3fbc | 47 |
| expr_95 | ExprNode | (unique, 0x100001aa, 8) (unique, 0x10000172, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x6f3fbc | 48 |
| expr_97 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001aa, 8), (const, 0x18, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x6f3fc0 | 49 |
| expr_99 | ExprNode | (unique, 0x100000ca, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x6f3fc0 | 50 |
| expr_101 | ExprNode | (unique, 0x10000182, 8) (unique, 0x100000ca, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x6f3fc0 | 51 |
| expr_103 | ExprNode | (unique, 0x100001ba, 8) (unique, 0x10000182, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x6f3fc0 | 52 |
| expr_105 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001ba, 8), (const, 0x8, 8) | — | — |
| stmt_106 | StmtNode | load | 0x6f3fc4 | 53 |
| expr_107 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1000020f, 8) | — | — |
| stmt_108 | StmtNode | load | 0x6f3fc4 | 54 |
| expr_109 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x6f3fc4 | 55 |
| expr_111 | ExprNode | (unique, 0xef00, 8) (register, 0x40b0, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x6f3fc4 | 56 |
| expr_113 | ExprNode | (unique, 0x100000e2, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x6f3fc4 | 57 |
| expr_115 | ExprNode | (unique, 0x100000ea, 8) (register, 0x40b0, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x6f3fc4 | 58 |
| expr_117 | ExprNode | (unique, 0x100000f2, 8) (unique, 0x100000ea, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x6f3fc4 | 59 |
| expr_119 | ExprNode | (unique, 0x1000021f, 8) (unique, 0x10000217, 8), (const, 0x4, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x6f3fc4 | 60 |
| expr_121 | ExprNode | (unique, 0x1000020f, 8) (unique, 0x100000e2, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x6f3fc4 | 61 |
| expr_123 | ExprNode | (unique, 0x10000217, 8) (unique, 0x100000f2, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x6f3fc4 | 62 |
| expr_125 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000021f, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x6f3fc8 | 63 |
| expr_127 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x6f3fcc | 64 |
| expr_129 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | branch | 0x6f3fd0 | 65 |
| expr_131 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x6f3fd0 | 66 |
| expr_133 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100001fb, 8), (unique, 0x10000203, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x6f3fd0 | 67 |
| expr_135 | ExprNode | (unique, 0x100001fb, 8) (unique, 0x23700, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x6f3fd0 | 68 |
| expr_137 | ExprNode | (unique, 0x10000203, 8) (unique, 0x10000227, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x6f3fd0 | 69 |
| expr_139 | ExprNode | (unique, 0x10000227, 8) (unique, 0x23700, 8) | — | — |
| stmt_140 | StmtNode | load | 0x6f3fd4 | 70 |
| expr_141 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x100001ca, 8) | — | — |
| stmt_142 | StmtNode | load | 0x6f3fd4 | 71 |
| expr_143 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x6f3fd4 | 72 |
| expr_145 | ExprNode | (unique, 0x1000010a, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x6f3fd4 | 73 |
| expr_147 | ExprNode | (unique, 0x10000112, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x6f3fd4 | 74 |
| expr_149 | ExprNode | (unique, 0x10000192, 8) (unique, 0x1000010a, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x6f3fd4 | 75 |
| expr_151 | ExprNode | (unique, 0x1000019a, 8) (unique, 0x10000112, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x6f3fd4 | 76 |
| expr_153 | ExprNode | (unique, 0x100001ca, 8) (unique, 0x10000192, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x6f3fd4 | 77 |
| expr_155 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000019a, 8), (const, 0x4, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x6f3fd8 | 78 |
| expr_157 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x5020, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x6f3fdc | 79 |
| expr_159 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x6f3fe0 | 80 |
| expr_161 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x5060, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x6f3fe4 | 81 |
| expr_163 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x6f3fe4 | 82 |
| expr_165 | ExprNode | (register, 0x5040, 4) (register, 0x5060, 4), (unique, 0x176400, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x6f3fec | 83 |
| expr_167 | ExprNode | (register, 0x5060, 4) (register, 0x5040, 4), (const, 0x0, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x6f3ff4 | 84 |
| expr_169 | ExprNode | (register, 0x100, 1) (register, 0x5060, 4), (const, 0x40100000, 4) | — | — |
| stmt_170 | StmtNode | branch | 0x6f3ff8 | 85 |
| expr_171 | ExprNode | None (ram, 0x6f405c, 1), (register, 0x100, 1) | — | — |
| stmt_172 | StmtNode | load | 0x6f3ffc | 86 |
| expr_173 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000022f, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x6f3ffc | 87 |
| expr_175 | ExprNode | (unique, 0x10000122, 8) (register, 0x4018, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x6f3ffc | 88 |
| expr_177 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000122, 8), (const, 0x8, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x6f3ffc | 89 |
| expr_179 | ExprNode | (unique, 0x1000022f, 8) (unique, 0xc200, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x6f4000 | 90 |
| expr_181 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | branch | 0x6f4000 | 91 |
| expr_183 | ExprNode | None (ram, 0x6f405c, 1), (unique, 0x31600, 1) | — | — |
| stmt_184 | StmtNode | assignment | 0x6f4004 | 92 |
| expr_185 | ExprNode | (unique, 0x10000237, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_186 | StmtNode | load | 0x6f4004 | 93 |
| expr_187 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x6f4004 | 94 |
| expr_189 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000237, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x6f4008 | 95 |
| expr_191 | ExprNode | (unique, 0x1000023f, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x6f4008 | 96 |
| expr_193 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000023f, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x6f400c | 97 |
| expr_195 | ExprNode | (unique, 0x10000247, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x6f400c | 98 |
| expr_197 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000247, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x6f4010 | 99 |
| expr_199 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | branch | 0x6f4014 | 100 |
| expr_201 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_202 | StmtNode | assignment | 0x6f4014 | 101 |
| expr_203 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100001eb, 8), (unique, 0x100001f3, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x6f4014 | 102 |
| expr_205 | ExprNode | (unique, 0x100001eb, 8) (unique, 0x23700, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x6f4014 | 103 |
| expr_207 | ExprNode | (unique, 0x100001f3, 8) (unique, 0x23700, 8) | — | — |
| stmt_208 | StmtNode | load | 0x6f4018 | 104 |
| expr_209 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x3b500, 8) | — | — |
| stmt_210 | StmtNode | load | 0x6f4018 | 105 |
| expr_211 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x6f4018 | 106 |
| expr_213 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x3b500, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x6f401c | 107 |
| expr_215 | ExprNode | (register, 0x5020, 4) (register, 0x5080, 4), (register, 0x5020, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x6f4020 | 108 |
| expr_217 | ExprNode | (register, 0x5000, 4) (register, 0x5060, 4), (register, 0x5000, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x6f4024 | 109 |
| expr_219 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x6f4028 | 110 |
| expr_221 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x6f4028 | 111 |
| expr_223 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x6f4030 | 112 |
| expr_225 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x6f4034 | 113 |
| expr_227 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0x40100000, 4) | — | — |
| stmt_228 | StmtNode | branch | 0x6f4038 | 114 |
| expr_229 | ExprNode | None (ram, 0x6f405c, 1), (register, 0x100, 1) | — | — |
| stmt_230 | StmtNode | assignment | 0x6f403c | 115 |
| expr_231 | ExprNode | (unique, 0x1000024f, 8) (register, 0x4040, 8), (const, 0x550, 8) | — | — |
| stmt_232 | StmtNode | load | 0x6f403c | 116 |
| expr_233 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x6f403c | 117 |
| expr_235 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000024f, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x6f4044 | 118 |
| expr_237 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_238 | StmtNode | branch | 0x6f4048 | 119 |
| expr_239 | ExprNode | None (ram, 0x6f4060, 1), (register, 0x108, 1) | — | — |
| stmt_240 | StmtNode | store | 0x6f404c | 120 |
| expr_241 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_242 | StmtNode | assignment | 0x6f404c | 121 |
| expr_243 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x3c, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x6f4054 | 122 |
| expr_245 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_246 | StmtNode | branch | 0x6f4058 | 123 |
| expr_247 | ExprNode | None (ram, 0x6f4060, 1) | — | — |
| stmt_248 | StmtNode | assignment | 0x6f405c | 124 |
| expr_249 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_250 | StmtNode | assignment | 0x6f4060 | 125 |
| expr_251 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1), (register, 0x4000, 1) | — | — |
| stmt_252 | StmtNode | return | 0x6f406c | 126 |
| expr_253 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_254 | StmtNode | assignment | 0x6f406c | 127 |
| expr_255 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |
| stmt_256 | StmtNode | assignment | 0x6f406c | 128 |
| expr_257 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_258 | StmtNode | return | 0x6f406c | 129 |
| expr_259 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_260 | StmtNode | assignment | 0x6f406c | 130 |
| expr_261 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_262 | StmtNode | return | 0x6f406c | 131 |
| expr_263 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6f3f3c | (register, 0x4010, 8) = int_zext((unique, 0x1000020b, 4)) | (register, 0x4010, 8) | (unique, 0x1000020b, 4) | inferred |
| 1 | 0x6f3f3c | (unique, 0x1000020b, 4) = cast((register, 0x4010, 4)) | (unique, 0x1000020b, 4) | (register, 0x4010, 4) | inferred |
| 2 | 0x6f3f50 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x6f3f50 | (unique, 0x1000005a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000005a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x6f3f50 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000005a, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x1000005a, 8), (const, 0x10, 8) | inferred |
| 5 | 0x6f3f5c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000006a, 8) | exact |
| 6 | 0x6f3f5c | (unique, 0x1000006a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000006a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x6f3f60 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 8 | 0x6f3f60 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 9 | 0x6f3f64 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8)... | inferred |
| 10 | 0x6f3f68 | (unique, 0x30a00, 4) = int_and((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 11 | 0x6f3f68 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 12 | 0x6f3f68 | if ((unique, 0x30c00, 1)) goto (ram, 0x6f4054, 1) |  | (ram, 0x6f4054, 1), (unique, 0x30c00, 1) | inferred |
| 13 | 0x6f3f6c | (register, 0x4000, 8) = (ram, 0x324ce0, 8)() | (register, 0x4000, 8) | (ram, 0x324ce0, 8) | inferred |
| 14 | 0x6f3f70 | (register, 0x4010, 8) = *((const, 0x1b1, 4)) | (register, 0x4010, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 15 | 0x6f3f70 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 16 | 0x6f3f78 | (ram, 0x327d70, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8)) |  | (ram, 0x327d70, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 17 | 0x6f3f7c | *((unique, 0xef00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | exact |
| 18 | 0x6f3f7c | *((unique, 0x74100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | exact |
| 19 | 0x6f3f7c | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 20 | 0x6f3f7c | (unique, 0x74100, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 21 | 0x6f3f80 | (unique, 0x31600, 1) = int_notequal((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 22 | 0x6f3f80 | if ((unique, 0x31600, 1)) goto (ram, 0x6f405c, 1) |  | (ram, 0x6f405c, 1), (unique, 0x31600, 1) | inferred |
| 23 | 0x6f3f84 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 24 | 0x6f3f84 | (unique, 0x1000008a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000008a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 25 | 0x6f3f84 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000008a, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x1000008a, 8), (const, 0x10, 8) | inferred |
| 26 | 0x6f3f88 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000009a, 8) | exact |
| 27 | 0x6f3f88 | (unique, 0x1000009a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000009a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 28 | 0x6f3f8c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 29 | 0x6f3f8c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 30 | 0x6f3f90 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 31 | 0x6f3f94 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x393, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x393, 4) | inferred |
| 32 | 0x6f3f98 | if ((register, 0x108, 1)) goto (ram, 0x6f405c, 1) |  | (ram, 0x6f405c, 1), (register, 0x108, 1) | inferred |
| 33 | 0x6f3f9c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000a2, 8) | exact |
| 34 | 0x6f3f9c | (unique, 0x100000a2, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x100000a2, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 35 | 0x6f3fa0 | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 36 | 0x6f3fa0 | (unique, 0x100000aa, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000aa, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 37 | 0x6f3fa0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000aa, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x100000aa, 8), (const, 0x10, 8) | inferred |
| 38 | 0x6f3fa8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 39 | 0x6f3fa8 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 40 | 0x6f3fac | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4018, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4018, 8) | inferred |
| 41 | 0x6f3fb0 | (unique, 0x59b00, 4) = int_or((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x59b00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 42 | 0x6f3fb4 | (register, 0x108, 1) = int_equal((unique, 0x59b00, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (unique, 0x59b00, 4), (const, 0x3, 4) | inferred |
| 43 | 0x6f3fb8 | if ((register, 0x108, 1)) goto (ram, 0x6f405c, 1) |  | (ram, 0x6f405c, 1), (register, 0x108, 1) | inferred |
| 44 | 0x6f3fbc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 45 | 0x6f3fbc | (unique, 0x100000ba, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000ba, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 46 | 0x6f3fbc | (unique, 0x10000172, 8) = ptrsub((unique, 0x100000ba, 8), (const, 0x0, 8)) | (unique, 0x10000172, 8) | (unique, 0x100000ba, 8), (const, 0x0, 8) | inferred |
| 47 | 0x6f3fbc | (unique, 0x100001aa, 8) = ptrsub((unique, 0x10000172, 8), (const, 0x0, 8)) | (unique, 0x100001aa, 8) | (unique, 0x10000172, 8), (const, 0x0, 8) | inferred |
| 48 | 0x6f3fbc | (unique, 0xc200, 8) = ptrsub((unique, 0x100001aa, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100001aa, 8), (const, 0x18, 8) | inferred |
| 49 | 0x6f3fc0 | (unique, 0x100000ca, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000ca, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 50 | 0x6f3fc0 | (unique, 0x10000182, 8) = ptrsub((unique, 0x100000ca, 8), (const, 0x0, 8)) | (unique, 0x10000182, 8) | (unique, 0x100000ca, 8), (const, 0x0, 8) | inferred |
| 51 | 0x6f3fc0 | (unique, 0x100001ba, 8) = ptrsub((unique, 0x10000182, 8), (const, 0x0, 8)) | (unique, 0x100001ba, 8) | (unique, 0x10000182, 8), (const, 0x0, 8) | inferred |
| 52 | 0x6f3fc0 | (unique, 0x23700, 8) = ptrsub((unique, 0x100001ba, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100001ba, 8), (const, 0x8, 8) | inferred |
| 53 | 0x6f3fc4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1000020f, 8) | exact |
| 54 | 0x6f3fc4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 55 | 0x6f3fc4 | (unique, 0xef00, 8) = ptradd((register, 0x40b0, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x40b0, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 56 | 0x6f3fc4 | (unique, 0x100000e2, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100000e2, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 57 | 0x6f3fc4 | (unique, 0x100000ea, 8) = ptradd((register, 0x40b0, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x100000ea, 8) | (register, 0x40b0, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 58 | 0x6f3fc4 | (unique, 0x100000f2, 8) = ptrsub((unique, 0x100000ea, 8), (const, 0x0, 8)) | (unique, 0x100000f2, 8) | (unique, 0x100000ea, 8), (const, 0x0, 8) | inferred |
| 59 | 0x6f3fc4 | (unique, 0x1000021f, 8) = (unique, 0x10000217, 8) + (const, 0x4, 8) | (unique, 0x1000021f, 8) | (unique, 0x10000217, 8), (const, 0x4, 8) | exact |
| 60 | 0x6f3fc4 | (unique, 0x1000020f, 8) = cast((unique, 0x100000e2, 8)) | (unique, 0x1000020f, 8) | (unique, 0x100000e2, 8) | inferred |
| 61 | 0x6f3fc4 | (unique, 0x10000217, 8) = cast((unique, 0x100000f2, 8)) | (unique, 0x10000217, 8) | (unique, 0x100000f2, 8) | inferred |
| 62 | 0x6f3fc4 | (unique, 0x1a2300, 8) = cast((unique, 0x1000021f, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000021f, 8) | inferred |
| 63 | 0x6f3fc8 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 64 | 0x6f3fcc | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 65 | 0x6f3fd0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 66 | 0x6f3fd0 | (unique, 0x3b500, 8) = phi((unique, 0x100001fb, 8), (unique, 0x10000203, 8)) | (unique, 0x3b500, 8) | (unique, 0x100001fb, 8), (unique, 0x10000203, 8) | inferred |
| 67 | 0x6f3fd0 | (unique, 0x100001fb, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100001fb, 8) | (unique, 0x23700, 8) | inferred |
| 68 | 0x6f3fd0 | (unique, 0x10000203, 8) = copy((unique, 0x10000227, 8)) | (unique, 0x10000203, 8) | (unique, 0x10000227, 8) | inferred |
| 69 | 0x6f3fd0 | (unique, 0x10000227, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000227, 8) | (unique, 0x23700, 8) | inferred |
| 70 | 0x6f3fd4 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x100001ca, 8) | exact |
| 71 | 0x6f3fd4 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 72 | 0x6f3fd4 | (unique, 0x1000010a, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000010a, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 73 | 0x6f3fd4 | (unique, 0x10000112, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000112, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 74 | 0x6f3fd4 | (unique, 0x10000192, 8) = ptrsub((unique, 0x1000010a, 8), (const, 0x0, 8)) | (unique, 0x10000192, 8) | (unique, 0x1000010a, 8), (const, 0x0, 8) | inferred |
| 75 | 0x6f3fd4 | (unique, 0x1000019a, 8) = ptrsub((unique, 0x10000112, 8), (const, 0x0, 8)) | (unique, 0x1000019a, 8) | (unique, 0x10000112, 8), (const, 0x0, 8) | inferred |
| 76 | 0x6f3fd4 | (unique, 0x100001ca, 8) = ptrsub((unique, 0x10000192, 8), (const, 0x0, 8)) | (unique, 0x100001ca, 8) | (unique, 0x10000192, 8), (const, 0x0, 8) | inferred |
| 77 | 0x6f3fd4 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000019a, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000019a, 8), (const, 0x4, 8) | inferred |
| 78 | 0x6f3fd8 | (register, 0x5060, 4) = float_sub((register, 0x5060, 4), (register, 0x5020, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5020, 4) | inferred |
| 79 | 0x6f3fdc | (register, 0x5040, 4) = float_sub((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 80 | 0x6f3fe0 | (register, 0x5060, 4) = float_mult((register, 0x5060, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 81 | 0x6f3fe4 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 82 | 0x6f3fe4 | (register, 0x5040, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 83 | 0x6f3fec | (register, 0x5060, 4) = float_add((register, 0x5040, 4), (const, 0x0, 4)) | (register, 0x5060, 4) | (register, 0x5040, 4), (const, 0x0, 4) | inferred |
| 84 | 0x6f3ff4 | (register, 0x100, 1) = float_less((register, 0x5060, 4), (const, 0x40100000, 4)) | (register, 0x100, 1) | (register, 0x5060, 4), (const, 0x40100000, 4) | inferred |
| 85 | 0x6f3ff8 | if ((register, 0x100, 1)) goto (ram, 0x6f405c, 1) |  | (ram, 0x6f405c, 1), (register, 0x100, 1) | inferred |
| 86 | 0x6f3ffc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000022f, 8) | exact |
| 87 | 0x6f3ffc | (unique, 0x10000122, 8) = ptradd((register, 0x4018, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000122, 8) | (register, 0x4018, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 88 | 0x6f3ffc | (unique, 0xc200, 8) = ptrsub((unique, 0x10000122, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000122, 8), (const, 0x8, 8) | inferred |
| 89 | 0x6f3ffc | (unique, 0x1000022f, 8) = cast((unique, 0xc200, 8)) | (unique, 0x1000022f, 8) | (unique, 0xc200, 8) | inferred |
| 90 | 0x6f4000 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 91 | 0x6f4000 | if ((unique, 0x31600, 1)) goto (ram, 0x6f405c, 1) |  | (ram, 0x6f405c, 1), (unique, 0x31600, 1) | inferred |
| 92 | 0x6f4004 | (unique, 0x10000237, 8) = (register, 0x4040, 8) + (const, 0x18, 8) | (unique, 0x10000237, 8) | (register, 0x4040, 8), (const, 0x18, 8) | exact |
| 93 | 0x6f4004 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 94 | 0x6f4004 | (unique, 0xc200, 8) = cast((unique, 0x10000237, 8)) | (unique, 0xc200, 8) | (unique, 0x10000237, 8) | inferred |
| 95 | 0x6f4008 | (unique, 0x1000023f, 8) = (register, 0x4040, 8) + (const, 0x8, 8) | (unique, 0x1000023f, 8) | (register, 0x4040, 8), (const, 0x8, 8) | exact |
| 96 | 0x6f4008 | (unique, 0x23700, 8) = cast((unique, 0x1000023f, 8)) | (unique, 0x23700, 8) | (unique, 0x1000023f, 8) | inferred |
| 97 | 0x6f400c | (unique, 0x10000247, 8) = (register, 0x4048, 8) + (const, 0x30, 8) | (unique, 0x10000247, 8) | (register, 0x4048, 8), (const, 0x30, 8) | exact |
| 98 | 0x6f400c | (unique, 0x23700, 8) = cast((unique, 0x10000247, 8)) | (unique, 0x23700, 8) | (unique, 0x10000247, 8) | inferred |
| 99 | 0x6f4010 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 100 | 0x6f4014 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 101 | 0x6f4014 | (unique, 0x3b500, 8) = phi((unique, 0x100001eb, 8), (unique, 0x100001f3, 8)) | (unique, 0x3b500, 8) | (unique, 0x100001eb, 8), (unique, 0x100001f3, 8) | inferred |
| 102 | 0x6f4014 | (unique, 0x100001eb, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100001eb, 8) | (unique, 0x23700, 8) | inferred |
| 103 | 0x6f4014 | (unique, 0x100001f3, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100001f3, 8) | (unique, 0x23700, 8) | inferred |
| 104 | 0x6f4018 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x3b500, 8) | exact |
| 105 | 0x6f4018 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 106 | 0x6f4018 | (unique, 0x1a2300, 8) = ptradd((unique, 0x3b500, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x3b500, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 107 | 0x6f401c | (register, 0x5020, 4) = float_sub((register, 0x5080, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5080, 4), (register, 0x5020, 4) | inferred |
| 108 | 0x6f4020 | (register, 0x5000, 4) = float_sub((register, 0x5060, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 109 | 0x6f4024 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 110 | 0x6f4028 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 111 | 0x6f4028 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 112 | 0x6f4030 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 113 | 0x6f4034 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x40100000, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x40100000, 4) | inferred |
| 114 | 0x6f4038 | if ((register, 0x100, 1)) goto (ram, 0x6f405c, 1) |  | (ram, 0x6f405c, 1), (register, 0x100, 1) | inferred |
| 115 | 0x6f403c | (unique, 0x1000024f, 8) = (register, 0x4040, 8) + (const, 0x550, 8) | (unique, 0x1000024f, 8) | (register, 0x4040, 8), (const, 0x550, 8) | exact |
| 116 | 0x6f403c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 117 | 0x6f403c | (unique, 0xc000, 8) = cast((unique, 0x1000024f, 8)) | (unique, 0xc000, 8) | (unique, 0x1000024f, 8) | inferred |
| 118 | 0x6f4044 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 119 | 0x6f4048 | if ((register, 0x108, 1)) goto (ram, 0x6f4060, 1) |  | (ram, 0x6f4060, 1), (register, 0x108, 1) | inferred |
| 120 | 0x6f404c | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 121 | 0x6f404c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 122 | 0x6f4054 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 123 | 0x6f4058 | branch((ram, 0x6f4060, 1)) |  | (ram, 0x6f4060, 1) | inferred |
| 124 | 0x6f405c | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 125 | 0x6f4060 | (register, 0x4000, 1) = phi((register, 0x4000, 1), (register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1), (register, 0x4000, 1) | inferred |
| 126 | 0x6f406c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 127 | 0x6f406c | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |
| 128 | 0x6f406c | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 129 | 0x6f406c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 130 | 0x6f406c | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 131 | 0x6f406c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 17 | **Edges:** 24

```mermaid
flowchart TD
    BB0["Block 0\n0x6f3f3c\n0x6f3f68"]
    BB1["Block 1\n0x6f4054\n0x6f4058"]
    BB2["Block 2\n0x6f3f6c\n0x6f3f80"]
    BB3["Block 3\n0x6f3f84\n0x6f3f98"]
    BB4["Block 4\n0x6f3f9c\n0x6f3fb8"]
    BB5["Block 5\n0x6f3fbc\n0x6f3fd0"]
    BB6["Block 6\n0x6f3fd0\n0x6f3fd0"]
    BB7["Block 7\n0x6f3fd0\n0x6f3ff8"]
    BB8["Block 8\n0x6f3ffc\n0x6f4000"]
    BB9["Block 9\n0x6f4004\n0x6f4014"]
    BB10["Block 10\n0x6f4014\n0x6f4014"]
    BB11["Block 11\n0x6f4014\n0x6f4038"]
    BB12["Block 12\n0x6f403c\n0x6f4048"]
    BB13["Block 13\n0x6f404c\n0x6f406c"]
    BB14["Block 14\n0x6f4060\n0x6f406c"]
    BB15["Block 15\n0x6f405c\n0x6f405c"]
    BB16["Block 16\n0x6f4060\n0x6f406c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB16
    BB2 -->|"branch false"| BB15
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB15
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB15
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB15
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB15
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB15
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB16
    BB15 -->|"fallthrough"| BB16
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6f3f3c | 0x6f3f68 | 0 | 2 |
| 1 | 0x6f4054 | 0x6f4058 | 1 | 1 |
| 2 | 0x6f3f6c | 0x6f3f80 | 1 | 2 |
| 3 | 0x6f3f84 | 0x6f3f98 | 1 | 2 |
| 4 | 0x6f3f9c | 0x6f3fb8 | 1 | 2 |
| 5 | 0x6f3fbc | 0x6f3fd0 | 1 | 2 |
| 6 | 0x6f3fd0 | 0x6f3fd0 | 1 | 1 |
| 7 | 0x6f3fd0 | 0x6f3ff8 | 2 | 2 |
| 8 | 0x6f3ffc | 0x6f4000 | 1 | 2 |
| 9 | 0x6f4004 | 0x6f4014 | 1 | 2 |
| 10 | 0x6f4014 | 0x6f4014 | 1 | 1 |
| 11 | 0x6f4014 | 0x6f4038 | 2 | 2 |
| 12 | 0x6f403c | 0x6f4048 | 1 | 2 |
| 13 | 0x6f404c | 0x6f406c | 1 | 0 |
| 14 | 0x6f4060 | 0x6f406c | 1 | 0 |
| 15 | 0x6f405c | 0x6f405c | 6 | 1 |
| 16 | 0x6f4060 | 0x6f406c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 12 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x6f3f3c\n0x6f3f6b"]
    BB1["Block 1\n0x6f3f6c\n0x6f3f83"]
    BB2["Block 2\n0x6f3f84\n0x6f3f9b"]
    BB3["Block 3\n0x6f3f9c\n0x6f3fbb"]
    BB4["Block 4\n0x6f3fbc\n0x6f3ffb"]
    BB5["Block 5\n0x6f3ffc\n0x6f4003"]
    BB6["Block 6\n0x6f4004\n0x6f403b"]
    BB7["Block 7\n0x6f403c\n0x6f404b"]
    BB8["Block 8\n0x6f404c\n0x6f4053"]
    BB9["Block 9\n0x6f4054\n0x6f405b"]
    BB10["Block 10\n0x6f405c\n0x6f405f"]
    BB11["Block 11\n0x6f4060\n0x6f406f"]
    BB0 -->|"CONDITIONAL JUMP"| BB9
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB10
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB10
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB10
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB10
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB10
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB10
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB11
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB11
    BB9 -->|"UNCONDITIONAL JUMP"| BB11
    BB10 -->|"FALL THROUGH"| BB11
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6f3f3c | 0x6f3f6b | 12 |
| 1 | 0x6f3f6c | 0x6f3f83 | 6 |
| 2 | 0x6f3f84 | 0x6f3f9b | 6 |
| 3 | 0x6f3f9c | 0x6f3fbb | 8 |
| 4 | 0x6f3fbc | 0x6f3ffb | 16 |
| 5 | 0x6f3ffc | 0x6f4003 | 2 |
| 6 | 0x6f4004 | 0x6f403b | 14 |
| 7 | 0x6f403c | 0x6f404b | 4 |
| 8 | 0x6f404c | 0x6f4053 | 2 |
| 9 | 0x6f4054 | 0x6f405b | 2 |
| 10 | 0x6f405c | 0x6f405f | 1 |
| 11 | 0x6f4060 | 0x6f406f | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 7 | 8 |
| 8 | 9 |
| 11 | 12 |
| 12 | 13 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexUseEffect * |
| parameter | iPriority | int |
| parameter | pPed | CPed * |
| parameter | pEvent | CEvent * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x324ce0, 8) |
| call_arg | callee: (ram, 0x327d70, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    MakeAbortable["MakeAbortable"]
    None_callee[""]
    MakeAbortable --->|"indirect"| None_callee
    GetPedAttractorManager_callee["GetPedAttractorManager"]
    MakeAbortable -->|"call"| GetPedAttractorManager_callee
    DeRegisterPed_callee["DeRegisterPed"]
    MakeAbortable -->|"call"| DeRegisterPed_callee
    None_callee[""]
    MakeAbortable --->|"indirect"| None_callee
    None_callee[""]
    MakeAbortable --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6f3f64` | Yes | No |  |
| `GetPedAttractorManager` | `—` | `0x324ce0` | `0x6f3f6c` | No | Yes | GetPedAttractorManager |
| `DeRegisterPed` | `CPedAttractorManager` | `0x327d70` | `0x6f3f78` | No | Yes | DeRegisterPed |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6f3f90` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6f3fac` | Yes | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87f980` | — | — | INDIRECTION | No | Yes |
| `0x8ee158` | — | — | DATA | No | Yes |
| `0x935d40` | — | — | DATA | No | Yes |
| `0x935db8` | — | — | DATA | No | Yes |
| `0x934e28` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskComplexUseEffect::MakeAbortable | CTaskComplexUseEffect | WRITE | Yes | Yes |

## Class Context: `CTaskComplexUseEffect`

```mermaid
classDiagram
    class CTaskComplexUseEffect {
        CTaskComplex super_CTaskComplex
        C2dEffect * m_pEffect
        CEntity * m_pEntity
        CPedAttractor * m_pAttractor
        CPed * m_pPed
        CTaskComplexUseEffect()
        CTaskComplexUseEffect()
        virtual ~CTaskComplexUseEffect()
        virtual MakeAbortable()
        virtual CreateNextSubTask()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x934de0`
