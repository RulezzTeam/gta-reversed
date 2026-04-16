# Function: `BeHitWhileBlocking`

> **Qualified Name:** `CTaskSimpleFight::BeHitWhileBlocking`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6dba44` |
| **Signature** | `bool BeHitWhileBlocking(CTaskSimpleFight * this, CPed * pPed, CPed * pAttacker, int8 nAttackCombo, int8 nAttackMove)` |
| **Return Type** | `bool` |
| **Namespace** | `CTaskSimpleFight` |
| **Class** | `CTaskSimpleFight` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 83 |
| **Body Range** | `0x6dba44` .. `0x6dbb8f` |

## Function Metadata

**Comment:**

TaskAttack.cpp:530
DWARF DIE: ea594a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: bool BeHitWhileBlocking(CTaskSimpleFight * this, CPed * pPed, CPed * pAttacker, int8 nAttackCombo, int8 nAttackMove)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6dba44
 * Qualified namespace: CTaskSimpleFight
 * Class / struct (namespace): CTaskSimpleFight
 * Signature: bool BeHitWhileBlocking(CTaskSimpleFight * this, CPed * pPed, CPed * pAttacker, int8 nAttackCombo, int8 nAttackMove)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CPed * | CPed
 * TYPE: typedef int8 char | typedef int8 char
 * TYPE: float | float
 * TYPE: CMatrix * | CMatrix
 * TYPE: CAnimBlendAssociation * | CAnimBlendAssociation
 * TYPE: char | char
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: CTaskSimpleFight * | CTaskSimpleFight
 * TYPE: undefined8 | undefined8
 * TYPE: undefined4 | undefined4
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskAttack.cpp:530
   DWARF DIE: ea594a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: bool BeHitWhileBlocking(CTaskSimpleFight * this, CPed * pPed, CPed *
   pAttacker, int8 nAttackCombo, int8 nAttackMove) */

bool __thiscall
CTaskSimpleFight::BeHitWhileBlocking
          (CTaskSimpleFight *this,CPed *pPed,CPed *pAttacker,int8 nAttackCombo,int8 nAttackMove)

{
  CSimpleTransform *pCVar1;
  CSimpleTransform *pCVar2;
  char cVar3;
  CAnimBlendAssociation *pCVar4;
  CMatrix *pCVar5;
  CMatrix *pCVar6;
  float fVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  
  if (this->m_nLastCommand != '\x02') {
    return false;
  }
  pCVar4 = this->m_pAnim;
  if (pCVar4 == (CAnimBlendAssociation *)0x0) {
    return false;
  }
  if ((pCVar4->m_bitsFlag & 1) != 0) {
    return false;
  }
                    /* Begin: inline float GetTotalTime(CAnimBlendAssociation * this) */
  if (pCVar4->m_pAnimBlendHierarchy->m_fTotalTime <= pCVar4->m_fCurrentTime) {
    return false;
  }
                    /* Begin: lexical_block_3 - Disjoint
                       Unresolved local var: bool bBreakBlock@[???]
                       Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar5 = (pAttacker->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar6 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
  pCVar1 = &(pAttacker->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
  if (pCVar5 != (CMatrix *)0x0) {
    pCVar1 = (CSimpleTransform *)&pCVar5->tx;
  }
  pCVar2 = &(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
  if (pCVar6 != (CMatrix *)0x0) {
    pCVar2 = (CSimpleTransform *)&pCVar6->tx;
  }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
  uVar10 = *(undefined8 *)&(pCVar1->m_translate).super_RwV3d.y;
  uVar11 = *(undefined8 *)&(pCVar2->m_translate).super_RwV3d.y;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
  uVar8 = pCVar6->yy;
  uVar9 = pCVar6->zy;
  fVar7 = ((float)uVar10 - (float)uVar11) * (float)uVar8 +
          pCVar6->xy * ((pCVar1->m_translate).super_RwV3d.x - (pCVar2->m_translate).super_RwV3d.x) +
          ((float)((ulong)uVar10 >> 0x20) - (float)((ulong)uVar11 >> 0x20)) * (float)uVar9;
  switch(nAttackCombo) {
  case '\a':
    if (nAttackMove == '\x01') {
      return false;
    }
    if (fVar7 < 0.3) {
      return false;
    }
    goto LAB_006dbb80;
  case '\b':
  case '\n':
  case '\v':
  case '\f':
    cVar3 = this->m_nComboSet;
    if (cVar3 == '\t') {
      return false;
    }
    if (4 < (byte)(cVar3 - 8U)) {
      return false;
    }
    if (nAttackCombo != '\t') goto switchD_006dbaec_default;
    break;
  case '\t':
    cVar3 = this->m_nComboSet;
    break;
  default:
switchD_006dbaec_default:
    if (fVar7 < 0.3) {
      return false;
    }
    goto LAB_006dbb80;
  }
  if ((fVar7 < 0.3) || (4 < (byte)(cVar3 - 8U))) {
    return false;
  }
LAB_006dbb80:
                    /* Begin: inline void SetFlag(CAnimBlendAssociation * this, uint32 flag) */
  pCVar4->m_bitsFlag = pCVar4->m_bitsFlag | 1;
  return true;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6dba44` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x6dba44` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x3b, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6dba48` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| 3 | `0x6dba4c` | **CBRANCH** | `` | `(ram, 0x6dbb2c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4 | `0x6dba50` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x6dba50` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6dba54` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 7 | `0x6dba54` | **CBRANCH** | `` | `(ram, 0x6dbb2c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 8 | `0x6dba58` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 9 | `0x6dba58` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x6dba5c` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000004c, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 11 | `0x6dba5c` | **CBRANCH** | `` | `(ram, 0x6dbb2c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 12 | `0x6dba5c` | **INT_AND** | `(unique, 0x1000004c, 2)` | `(unique, 0x4a500, 2), (const, 0x1, 2)` | Bitwise AND |
| 13 | `0x6dba60` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 14 | `0x6dba60` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x6dba64` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 16 | `0x6dba64` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x6dba68` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 18 | `0x6dba68` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4050, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x6dba6c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 20 | `0x6dba70` | **CBRANCH** | `` | `(ram, 0x6dbb2c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 21 | `0x6dba74` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 22 | `0x6dba74` | **PTRSUB** | `(unique, 0x1000009a, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x6dba74` | **PTRSUB** | `(unique, 0x10000146, 8)` | `(unique, 0x1000009a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x6dba74` | **PTRSUB** | `(unique, 0x100001b7, 8)` | `(unique, 0x10000146, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x6dba74` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001b7, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x6dba78` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 27 | `0x6dba78` | **PTRSUB** | `(unique, 0x100000aa, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x6dba78` | **PTRSUB** | `(unique, 0x10000156, 8)` | `(unique, 0x100000aa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x6dba78` | **PTRSUB** | `(unique, 0x100001c7, 8)` | `(unique, 0x10000156, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x6dba78` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001c7, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x6dba7c` | **PTRSUB** | `(unique, 0x100000ba, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x6dba7c` | **PTRSUB** | `(unique, 0x10000166, 8)` | `(unique, 0x100000ba, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x6dba7c` | **PTRSUB** | `(unique, 0x100001d7, 8)` | `(unique, 0x10000166, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x6dba7c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100001d7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x6dba80` | **PTRSUB** | `(unique, 0x100000ca, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x6dba80` | **PTRSUB** | `(unique, 0x10000176, 8)` | `(unique, 0x100000ca, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x6dba80` | **PTRSUB** | `(unique, 0x100001e7, 8)` | `(unique, 0x10000176, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x6dba80` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100001e7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x6dba84` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 40 | `0x6dba88` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x6dba8c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 42 | `0x6dba8c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000026a, 8), (unique, 0x10000272, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x6dba8c` | **COPY** | `(unique, 0x1000026a, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 44 | `0x6dba8c` | **COPY** | `(unique, 0x10000272, 8)` | `(unique, 0x1000027a, 8)` | Direct copy/assignment of a value |
| 45 | `0x6dba8c` | **CAST** | `(unique, 0x1000027a, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 46 | `0x6dba90` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4060, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x6dba94` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 48 | `0x6dba98` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 49 | `0x6dba98` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000025a, 8), (unique, 0x10000262, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x6dba98` | **COPY** | `(unique, 0x1000025a, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 51 | `0x6dba98` | **COPY** | `(unique, 0x10000262, 8)` | `(unique, 0x10000282, 8)` | Direct copy/assignment of a value |
| 52 | `0x6dba98` | **CAST** | `(unique, 0x10000282, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 53 | `0x6dba9c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100001f7, 8)` | Load value from memory address |
| 54 | `0x6dba9c` | **PTRSUB** | `(unique, 0x100000ea, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x6dba9c` | **PTRSUB** | `(unique, 0x10000186, 8)` | `(unique, 0x100000ea, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x6dba9c` | **PTRSUB** | `(unique, 0x100001f7, 8)` | `(unique, 0x10000186, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x6dbaa0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100001ff, 8)` | Load value from memory address |
| 58 | `0x6dbaa0` | **PTRSUB** | `(unique, 0x100000f2, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x6dbaa0` | **PTRSUB** | `(unique, 0x1000018e, 8)` | `(unique, 0x100000f2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x6dbaa0` | **PTRSUB** | `(unique, 0x100001ff, 8)` | `(unique, 0x1000018e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x6dbaa4` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000028a, 8)` | Load value from memory address |
| 62 | `0x6dbaa4` | **PTRSUB** | `(unique, 0x100000fa, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x6dbaa4` | **PTRSUB** | `(unique, 0x10000196, 8)` | `(unique, 0x100000fa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x6dbaa4` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x10000196, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x6dbaa4` | **CAST** | `(unique, 0x1000028a, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 66 | `0x6dbaa8` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0x10000292, 8)` | Load value from memory address |
| 67 | `0x6dbaa8` | **PTRSUB** | `(unique, 0x1000010a, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x6dbaa8` | **PTRSUB** | `(unique, 0x100001a6, 8)` | `(unique, 0x1000010a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x6dbaa8` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x100001a6, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x6dbaa8` | **CAST** | `(unique, 0x10000292, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 71 | `0x6dbab0` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 72 | `0x6dbab4` | **PTRSUB** | `(unique, 0x1000023a, 8)` | `(register, 0x4060, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x6dbab4` | **PTRSUB** | `(unique, 0x10000242, 8)` | `(register, 0x4060, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x6dbab4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1000023a, 8)` | Load value from memory address |
| 75 | `0x6dbab4` | **LOAD** | `(register, 0x5024, 4)` | `(const, 0x1b1, 4), (unique, 0x10000242, 8)` | Load value from memory address |
| 76 | `0x6dbab8` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 77 | `0x6dbab8` | **FLOAT_SUB** | `(register, 0x5044, 4)` | `(register, 0x5044, 4), (register, 0x5064, 4)` | Floating-point subtraction |
| 78 | `0x6dbab8` | **SUBPIECE** | `(register, 0x5040, 4)` | `(register, 0x5040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 79 | `0x6dbab8` | **SUBPIECE** | `(register, 0x5044, 4)` | `(unique, 0x1000024a, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 80 | `0x6dbab8` | **SUBPIECE** | `(register, 0x5060, 4)` | `(register, 0x5060, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 81 | `0x6dbab8` | **SUBPIECE** | `(register, 0x5064, 4)` | `(unique, 0x10000252, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 82 | `0x6dbab8` | **INT_RIGHT** | `(unique, 0x1000024a, 8)` | `(unique, 0x1000029a, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 83 | `0x6dbab8` | **INT_RIGHT** | `(unique, 0x10000252, 8)` | `(unique, 0x100002a2, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 84 | `0x6dbab8` | **CAST** | `(unique, 0x1000029a, 8)` | `(register, 0x5040, 8)` | Type cast without changing bit representation |
| 85 | `0x6dbab8` | **CAST** | `(unique, 0x100002a2, 8)` | `(register, 0x5060, 8)` | Type cast without changing bit representation |
| 86 | `0x6dbabc` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 87 | `0x6dbabc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4060, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x6dbac4` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (unique, 0x100002aa, 4)` | Floating-point multiplication |
| 89 | `0x6dbac4` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(register, 0x5044, 4), (unique, 0x100002ae, 4)` | Floating-point multiplication |
| 90 | `0x6dbac4` | **CAST** | `(unique, 0x100002aa, 4)` | `(register, 0x5020, 4)` | Type cast without changing bit representation |
| 91 | `0x6dbac4` | **CAST** | `(unique, 0x100002ae, 4)` | `(register, 0x5024, 4)` | Type cast without changing bit representation |
| 92 | `0x6dbacc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 93 | `0x6dbacc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 94 | `0x6dbad4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5024, 4)` | Floating-point addition |
| 95 | `0x6dbaec` | **BRANCHIND** | `` | `(register, 0x4018, 1)` | Indirect (computed) branch; target from register/memory |
| 96 | `0x6dbaf0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 97 | `0x6dbaf0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x6dbaf8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x9, 1)` | Integer equality comparison (==) |
| 99 | `0x6dbafc` | **CBRANCH** | `` | `(ram, 0x6dbb30, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 100 | `0x6dbb04` | **INT_SUB** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0x8, 1)` | Integer subtraction |
| 101 | `0x6dbb0c` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x4, 1), (unique, 0x100002b2, 1)` | Unsigned integer less-than (<) |
| 102 | `0x6dbb0c` | **CBRANCH** | `` | `(ram, 0x6dbb30, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 103 | `0x6dbb0c` | **CAST** | `(unique, 0x100002b2, 1)` | `(unique, 0x24300, 1)` | Type cast without changing bit representation |
| 104 | `0x6dbb14` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4018, 1), (const, 0x9, 1)` | Integer inequality comparison (!=) |
| 105 | `0x6dbb18` | **CBRANCH** | `` | `(ram, 0x6dbb5c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 106 | `0x6dbb24` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x3e99999a, 4)` | Floating-point less-than |
| 107 | `0x6dbb28` | **CBRANCH** | `` | `(ram, 0x6dbb80, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 108 | `0x6dbb30` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 109 | `0x6dbb30` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 110 | `0x6dbb30` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 111 | `0x6dbb30` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 112 | `0x6dbb30` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 113 | `0x6dbb30` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 114 | `0x6dbb30` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 115 | `0x6dbb30` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 116 | `0x6dbb30` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 117 | `0x6dbb30` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 118 | `0x6dbb30` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 119 | `0x6dbb30` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 120 | `0x6dbb30` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 121 | `0x6dbb30` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 122 | `0x6dbb30` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 123 | `0x6dbb30` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 124 | `0x6dbb30` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 125 | `0x6dbb30` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 126 | `0x6dbb30` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 127 | `0x6dbb30` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 128 | `0x6dbb38` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4020, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 129 | `0x6dbb40` | **CBRANCH** | `` | `(ram, 0x6dbb30, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 130 | `0x6dbb4c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x3e99999a, 4)` | Floating-point less-than |
| 131 | `0x6dbb50` | **CBRANCH** | `` | `(ram, 0x6dbb80, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 132 | `0x6dbb58` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 133 | `0x6dbb58` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x6dbb5c` | **MULTIEQUAL** | `(unique, 0x4a100, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 135 | `0x6dbb68` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x3e99999a, 4)` | Floating-point less-than |
| 136 | `0x6dbb6c` | **CBRANCH** | `` | `(ram, 0x6dbb30, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 137 | `0x6dbb74` | **INT_SUB** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0x8, 1)` | Integer subtraction |
| 138 | `0x6dbb7c` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x4, 1), (unique, 0x100002b3, 1)` | Unsigned integer less-than (<) |
| 139 | `0x6dbb7c` | **CBRANCH** | `` | `(ram, 0x6dbb30, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 140 | `0x6dbb7c` | **CAST** | `(unique, 0x100002b3, 1)` | `(unique, 0x24300, 1)` | Type cast without changing bit representation |
| 141 | `0x6dbb80` | **INT_OR** | `(unique, 0x74a00, 2)` | `(unique, 0x4a500, 2), (const, 0x1, 2)` | Bitwise OR |
| 142 | `0x6dbb88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 143 | `0x6dbb88` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x6dbb8c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 145 | `0x6dbb8c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| INT_AND | Bitwise AND |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| FLOAT_SUB | Floating-point subtraction |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| FLOAT_LESS | Floating-point less-than |
| RETURN | Return from current function |
| INT_OR | Bitwise OR |
| STORE | Store value to memory address |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pAttacker | (register, 0x4010, 8) | ? | — | 818 | 822 | 4 |
| pPed | (register, 0x4008, 8) | ? | — | 820 | 824 | 4 |
| nAttackMove | (register, 0x4020, 1) | ? | — | 344 | 344 | 0 |
| nAttackCombo | (register, 0x4018, 1) | ? | — | 214 | 288 | 74 |
| fVar7 | (register, 0x5000, 4) | ? | — | 184 | 770 | 586 |
| pCVar6 | (register, 0x4060, 8) | ? | — | 58 | 896 | 838 |
| pCVar5 | (register, 0x4050, 8) | ? | — | 56 | 826 | 770 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 16 | 838 | 822 |
| cVar3 | (unique, 0x4a100, 1) | ? | — | 766 | 809 | 43 |
| cVar3 | (unique, 0x4a100, 1) | ? | — | 249 | 793 | 544 |
| cVar3 | (unique, 0x4a100, 1) | ? | — | 335 | 766 | 431 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 476 | 832 | 356 |
| pCVar2 | (unique, 0x1000025a, 8) | ? | — | 476 | 902 | 426 |
| pCVar2 | (unique, 0x10000262, 8) | ? | — | 476 | 903 | 427 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 479 | 830 | 351 |
| pCVar1 | (unique, 0x1000026a, 8) | ? | — | 479 | 904 | 425 |
| pCVar1 | (unique, 0x10000272, 8) | ? | — | 479 | 905 | 426 |
| this | (register, 0x4000, 8) | ? | — | 812 | 837 | 25 |
| uVar11 | (register, 0x5060, 8) | ? | — | 133 | 911 | 778 |
| uVar10 | (register, 0x5040, 8) | ? | — | 128 | 910 | 782 |
| uVar9 | (register, 0x5024, 4) | ? | — | 899 | 913 | 14 |
| uVar8 | (register, 0x5020, 4) | ? | — | 898 | 912 | 14 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pAttacker | CPed * | 1 |
| pPed | CPed * | 1 |
| nAttackMove | typedef int8 char | 1 |
| nAttackCombo | typedef int8 char | 1 |
| this | CTaskSimpleFight * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| cVar3 | (unique, 0x4a100, 1) | 0x6dbb5c | INT_SUB@0x6dbb74 |
| pCVar2 | (unique, 0x3b500, 8) | 0x6dba98 | PTRSUB@0x6dbaa0, PTRSUB@0x6dbaa8 |
| pCVar1 | (unique, 0x3b500, 8) | 0x6dba8c | PTRSUB@0x6dba9c, PTRSUB@0x6dbaa4 |

### SSA Def-Use Graph

Nodes: 22 | Edges: 62

## Decompiler AST

Nodes: 322 | Edges: 321

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6dba44 | — |
| block_1 | BlockNode | B1 | 0x6dbb30 | — |
| block_2 | BlockNode | B2 | 0x6dba50 | — |
| block_3 | BlockNode | B3 | 0x6dbb30 | — |
| block_4 | BlockNode | B4 | 0x6dba58 | — |
| block_5 | BlockNode | B5 | 0x6dbb30 | — |
| block_6 | BlockNode | B6 | 0x6dba60 | — |
| block_7 | BlockNode | B7 | 0x6dbb30 | — |
| block_8 | BlockNode | B8 | 0x6dba74 | — |
| block_9 | BlockNode | B9 | 0x6dba8c | — |
| block_10 | BlockNode | B10 | 0x6dba8c | — |
| block_11 | BlockNode | B11 | 0x6dba98 | — |
| block_12 | BlockNode | B12 | 0x6dba98 | — |
| block_13 | BlockNode | B13 | 0x6dbb58 | — |
| block_14 | BlockNode | B14 | 0x6dbaf0 | — |
| block_15 | BlockNode | B15 | 0x6dbb30 | — |
| block_16 | BlockNode | B16 | 0x6dbb00 | — |
| block_17 | BlockNode | B17 | 0x6dbb30 | — |
| block_18 | BlockNode | B18 | 0x6dbb10 | — |
| block_19 | BlockNode | B19 | 0x6dbb1c | — |
| block_20 | BlockNode | B20 | 0x6dbb30 | — |
| block_21 | BlockNode | B21 | 0x6dbb5c | — |
| block_22 | BlockNode | B22 | 0x6dbb70 | — |
| block_23 | BlockNode | B23 | 0x6dbb30 | — |
| block_24 | BlockNode | B24 | 0x6dbb34 | — |
| block_25 | BlockNode | B25 | 0x6dbb30 | — |
| block_26 | BlockNode | B26 | 0x6dbb44 | — |
| block_27 | BlockNode | B27 | 0x6dbb30 | — |
| block_28 | BlockNode | B28 | 0x6dbb80 | — |
| stmt_0 | StmtNode | load | 0x6dba44 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6dba44 | 1 |
| expr_3 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x3b, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6dba48 | 2 |
| expr_5 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x2, 1) | — | — |
| stmt_6 | StmtNode | branch | 0x6dba4c | 3 |
| expr_7 | ExprNode | None (ram, 0x6dbb2c, 1), (register, 0x108, 1) | — | — |
| stmt_8 | StmtNode | load | 0x6dba50 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6dba50 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6dba54 | 6 |
| expr_13 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x6dba54 | 7 |
| expr_15 | ExprNode | None (ram, 0x6dbb2c, 1), (unique, 0x31600, 1) | — | — |
| stmt_16 | StmtNode | load | 0x6dba58 | 8 |
| expr_17 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6dba58 | 9 |
| expr_19 | ExprNode | (unique, 0xbe00, 8) (register, 0x4040, 8), (const, 0x46, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6dba5c | 10 |
| expr_21 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000004c, 2), (const, 0x0, 2) | — | — |
| stmt_22 | StmtNode | branch | 0x6dba5c | 11 |
| expr_23 | ExprNode | None (ram, 0x6dbb2c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x6dba5c | 12 |
| expr_25 | ExprNode | (unique, 0x1000004c, 2) (unique, 0x4a500, 2), (const, 0x1, 2) | — | — |
| stmt_26 | StmtNode | load | 0x6dba60 | 13 |
| expr_27 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6dba60 | 14 |
| expr_29 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_30 | StmtNode | load | 0x6dba64 | 15 |
| expr_31 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6dba64 | 16 |
| expr_33 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x38, 8) | — | — |
| stmt_34 | StmtNode | load | 0x6dba68 | 17 |
| expr_35 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6dba68 | 18 |
| expr_37 | ExprNode | (unique, 0xc000, 8) (register, 0x4050, 8), (const, 0x18, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6dba6c | 19 |
| expr_39 | ExprNode | (register, 0x100, 1) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_40 | StmtNode | branch | 0x6dba70 | 20 |
| expr_41 | ExprNode | None (ram, 0x6dbb2c, 1), (register, 0x100, 1) | — | — |
| stmt_42 | StmtNode | load | 0x6dba74 | 21 |
| expr_43 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6dba74 | 22 |
| expr_45 | ExprNode | (unique, 0x1000009a, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6dba74 | 23 |
| expr_47 | ExprNode | (unique, 0x10000146, 8) (unique, 0x1000009a, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6dba74 | 24 |
| expr_49 | ExprNode | (unique, 0x100001b7, 8) (unique, 0x10000146, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6dba74 | 25 |
| expr_51 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001b7, 8), (const, 0x18, 8) | — | — |
| stmt_52 | StmtNode | load | 0x6dba78 | 26 |
| expr_53 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6dba78 | 27 |
| expr_55 | ExprNode | (unique, 0x100000aa, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6dba78 | 28 |
| expr_57 | ExprNode | (unique, 0x10000156, 8) (unique, 0x100000aa, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6dba78 | 29 |
| expr_59 | ExprNode | (unique, 0x100001c7, 8) (unique, 0x10000156, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6dba78 | 30 |
| expr_61 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001c7, 8), (const, 0x18, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6dba7c | 31 |
| expr_63 | ExprNode | (unique, 0x100000ba, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6dba7c | 32 |
| expr_65 | ExprNode | (unique, 0x10000166, 8) (unique, 0x100000ba, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6dba7c | 33 |
| expr_67 | ExprNode | (unique, 0x100001d7, 8) (unique, 0x10000166, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6dba7c | 34 |
| expr_69 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001d7, 8), (const, 0x8, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6dba80 | 35 |
| expr_71 | ExprNode | (unique, 0x100000ca, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6dba80 | 36 |
| expr_73 | ExprNode | (unique, 0x10000176, 8) (unique, 0x100000ca, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6dba80 | 37 |
| expr_75 | ExprNode | (unique, 0x100001e7, 8) (unique, 0x10000176, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x6dba80 | 38 |
| expr_77 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001e7, 8), (const, 0x8, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6dba84 | 39 |
| expr_79 | ExprNode | (register, 0x108, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x6dba88 | 40 |
| expr_81 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x30, 8) | — | — |
| stmt_82 | StmtNode | branch | 0x6dba8c | 41 |
| expr_83 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x6dba8c | 42 |
| expr_85 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000026a, 8), (unique, 0x10000272, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x6dba8c | 43 |
| expr_87 | ExprNode | (unique, 0x1000026a, 8) (unique, 0x23700, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x6dba8c | 44 |
| expr_89 | ExprNode | (unique, 0x10000272, 8) (unique, 0x1000027a, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x6dba8c | 45 |
| expr_91 | ExprNode | (unique, 0x1000027a, 8) (unique, 0x23700, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x6dba90 | 46 |
| expr_93 | ExprNode | (unique, 0x23700, 8) (register, 0x4060, 8), (const, 0x30, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x6dba94 | 47 |
| expr_95 | ExprNode | (register, 0x108, 1) (register, 0x4060, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | branch | 0x6dba98 | 48 |
| expr_97 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x6dba98 | 49 |
| expr_99 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000025a, 8), (unique, 0x10000262, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x6dba98 | 50 |
| expr_101 | ExprNode | (unique, 0x1000025a, 8) (unique, 0x23700, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x6dba98 | 51 |
| expr_103 | ExprNode | (unique, 0x10000262, 8) (unique, 0x10000282, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x6dba98 | 52 |
| expr_105 | ExprNode | (unique, 0x10000282, 8) (unique, 0x23700, 8) | — | — |
| stmt_106 | StmtNode | load | 0x6dba9c | 53 |
| expr_107 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100001f7, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x6dba9c | 54 |
| expr_109 | ExprNode | (unique, 0x100000ea, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x6dba9c | 55 |
| expr_111 | ExprNode | (unique, 0x10000186, 8) (unique, 0x100000ea, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x6dba9c | 56 |
| expr_113 | ExprNode | (unique, 0x100001f7, 8) (unique, 0x10000186, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | load | 0x6dbaa0 | 57 |
| expr_115 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x100001ff, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x6dbaa0 | 58 |
| expr_117 | ExprNode | (unique, 0x100000f2, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x6dbaa0 | 59 |
| expr_119 | ExprNode | (unique, 0x1000018e, 8) (unique, 0x100000f2, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x6dbaa0 | 60 |
| expr_121 | ExprNode | (unique, 0x100001ff, 8) (unique, 0x1000018e, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | load | 0x6dbaa4 | 61 |
| expr_123 | ExprNode | (register, 0x5040, 8) (const, 0x1b1, 4), (unique, 0x1000028a, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x6dbaa4 | 62 |
| expr_125 | ExprNode | (unique, 0x100000fa, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x6dbaa4 | 63 |
| expr_127 | ExprNode | (unique, 0x10000196, 8) (unique, 0x100000fa, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x6dbaa4 | 64 |
| expr_129 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000196, 8), (const, 0x4, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x6dbaa4 | 65 |
| expr_131 | ExprNode | (unique, 0x1000028a, 8) (unique, 0xcb00, 8) | — | — |
| stmt_132 | StmtNode | load | 0x6dbaa8 | 66 |
| expr_133 | ExprNode | (register, 0x5060, 8) (const, 0x1b1, 4), (unique, 0x10000292, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x6dbaa8 | 67 |
| expr_135 | ExprNode | (unique, 0x1000010a, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x6dbaa8 | 68 |
| expr_137 | ExprNode | (unique, 0x100001a6, 8) (unique, 0x1000010a, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x6dbaa8 | 69 |
| expr_139 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100001a6, 8), (const, 0x4, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x6dbaa8 | 70 |
| expr_141 | ExprNode | (unique, 0x10000292, 8) (unique, 0xcb00, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x6dbab0 | 71 |
| expr_143 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x6dbab4 | 72 |
| expr_145 | ExprNode | (unique, 0x1000023a, 8) (register, 0x4060, 8), (const, 0x14, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x6dbab4 | 73 |
| expr_147 | ExprNode | (unique, 0x10000242, 8) (register, 0x4060, 8), (const, 0x18, 8) | — | — |
| stmt_148 | StmtNode | load | 0x6dbab4 | 74 |
| expr_149 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1000023a, 8) | — | — |
| stmt_150 | StmtNode | load | 0x6dbab4 | 75 |
| expr_151 | ExprNode | (register, 0x5024, 4) (const, 0x1b1, 4), (unique, 0x10000242, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x6dbab8 | 76 |
| expr_153 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5060, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x6dbab8 | 77 |
| expr_155 | ExprNode | (register, 0x5044, 4) (register, 0x5044, 4), (register, 0x5064, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x6dbab8 | 78 |
| expr_157 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 8), (const, 0x0, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x6dbab8 | 79 |
| expr_159 | ExprNode | (register, 0x5044, 4) (unique, 0x1000024a, 8), (const, 0x0, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x6dbab8 | 80 |
| expr_161 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 8), (const, 0x0, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x6dbab8 | 81 |
| expr_163 | ExprNode | (register, 0x5064, 4) (unique, 0x10000252, 8), (const, 0x0, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x6dbab8 | 82 |
| expr_165 | ExprNode | (unique, 0x1000024a, 8) (unique, 0x1000029a, 8), (const, 0x20, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x6dbab8 | 83 |
| expr_167 | ExprNode | (unique, 0x10000252, 8) (unique, 0x100002a2, 8), (const, 0x20, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x6dbab8 | 84 |
| expr_169 | ExprNode | (unique, 0x1000029a, 8) (register, 0x5040, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x6dbab8 | 85 |
| expr_171 | ExprNode | (unique, 0x100002a2, 8) (register, 0x5060, 8) | — | — |
| stmt_172 | StmtNode | load | 0x6dbabc | 86 |
| expr_173 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x6dbabc | 87 |
| expr_175 | ExprNode | (unique, 0xc000, 8) (register, 0x4060, 8), (const, 0x10, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x6dbac4 | 88 |
| expr_177 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (unique, 0x100002aa, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x6dbac4 | 89 |
| expr_179 | ExprNode | (register, 0x5024, 4) (register, 0x5044, 4), (unique, 0x100002ae, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x6dbac4 | 90 |
| expr_181 | ExprNode | (unique, 0x100002aa, 4) (register, 0x5020, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x6dbac4 | 91 |
| expr_183 | ExprNode | (unique, 0x100002ae, 4) (register, 0x5024, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x6dbacc | 92 |
| expr_185 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (register, 0x5000, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x6dbacc | 93 |
| expr_187 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x6dbad4 | 94 |
| expr_189 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5024, 4) | — | — |
| stmt_190 | StmtNode | branch | 0x6dbaec | 95 |
| expr_191 | ExprNode | None (register, 0x4018, 1) | — | — |
| stmt_192 | StmtNode | load | 0x6dbaf0 | 96 |
| expr_193 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x6dbaf0 | 97 |
| expr_195 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x6dbaf8 | 98 |
| expr_197 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x9, 1) | — | — |
| stmt_198 | StmtNode | branch | 0x6dbafc | 99 |
| expr_199 | ExprNode | None (ram, 0x6dbb30, 1), (register, 0x108, 1) | — | — |
| stmt_200 | StmtNode | assignment | 0x6dbb04 | 100 |
| expr_201 | ExprNode | (unique, 0x24300, 1) (unique, 0x4a100, 1), (const, 0x8, 1) | — | — |
| stmt_202 | StmtNode | assignment | 0x6dbb0c | 101 |
| expr_203 | ExprNode | (unique, 0x1d00, 1) (const, 0x4, 1), (unique, 0x100002b2, 1) | — | — |
| stmt_204 | StmtNode | branch | 0x6dbb0c | 102 |
| expr_205 | ExprNode | None (ram, 0x6dbb30, 1), (unique, 0x1d00, 1) | — | — |
| stmt_206 | StmtNode | assignment | 0x6dbb0c | 103 |
| expr_207 | ExprNode | (unique, 0x100002b2, 1) (unique, 0x24300, 1) | — | — |
| stmt_208 | StmtNode | assignment | 0x6dbb14 | 104 |
| expr_209 | ExprNode | (register, 0x108, 1) (register, 0x4018, 1), (const, 0x9, 1) | — | — |
| stmt_210 | StmtNode | branch | 0x6dbb18 | 105 |
| expr_211 | ExprNode | None (ram, 0x6dbb5c, 1), (register, 0x108, 1) | — | — |
| stmt_212 | StmtNode | assignment | 0x6dbb24 | 106 |
| expr_213 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0x3e99999a, 4) | — | — |
| stmt_214 | StmtNode | branch | 0x6dbb28 | 107 |
| expr_215 | ExprNode | None (ram, 0x6dbb80, 1), (register, 0x100, 1) | — | — |
| stmt_216 | StmtNode | return | 0x6dbb30 | 108 |
| expr_217 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_218 | StmtNode | assignment | 0x6dbb30 | 109 |
| expr_219 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_220 | StmtNode | assignment | 0x6dbb30 | 110 |
| expr_221 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_222 | StmtNode | return | 0x6dbb30 | 111 |
| expr_223 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_224 | StmtNode | assignment | 0x6dbb30 | 112 |
| expr_225 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_226 | StmtNode | return | 0x6dbb30 | 113 |
| expr_227 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_228 | StmtNode | assignment | 0x6dbb30 | 114 |
| expr_229 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_230 | StmtNode | return | 0x6dbb30 | 115 |
| expr_231 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_232 | StmtNode | assignment | 0x6dbb30 | 116 |
| expr_233 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_234 | StmtNode | return | 0x6dbb30 | 117 |
| expr_235 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_236 | StmtNode | assignment | 0x6dbb30 | 118 |
| expr_237 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_238 | StmtNode | return | 0x6dbb30 | 119 |
| expr_239 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_240 | StmtNode | assignment | 0x6dbb30 | 120 |
| expr_241 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_242 | StmtNode | return | 0x6dbb30 | 121 |
| expr_243 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_244 | StmtNode | assignment | 0x6dbb30 | 122 |
| expr_245 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_246 | StmtNode | return | 0x6dbb30 | 123 |
| expr_247 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_248 | StmtNode | assignment | 0x6dbb30 | 124 |
| expr_249 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_250 | StmtNode | return | 0x6dbb30 | 125 |
| expr_251 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_252 | StmtNode | assignment | 0x6dbb30 | 126 |
| expr_253 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_254 | StmtNode | return | 0x6dbb30 | 127 |
| expr_255 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_256 | StmtNode | assignment | 0x6dbb38 | 128 |
| expr_257 | ExprNode | (register, 0x108, 1) (register, 0x4020, 1), (const, 0x1, 1) | — | — |
| stmt_258 | StmtNode | branch | 0x6dbb40 | 129 |
| expr_259 | ExprNode | None (ram, 0x6dbb30, 1), (register, 0x108, 1) | — | — |
| stmt_260 | StmtNode | assignment | 0x6dbb4c | 130 |
| expr_261 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0x3e99999a, 4) | — | — |
| stmt_262 | StmtNode | branch | 0x6dbb50 | 131 |
| expr_263 | ExprNode | None (ram, 0x6dbb80, 1), (register, 0x100, 1) | — | — |
| stmt_264 | StmtNode | load | 0x6dbb58 | 132 |
| expr_265 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x6dbb58 | 133 |
| expr_267 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x6dbb5c | 134 |
| expr_269 | ExprNode | (unique, 0x4a100, 1) (unique, 0x4a100, 1), (unique, 0x4a100, 1) | — | — |
| stmt_270 | StmtNode | assignment | 0x6dbb68 | 135 |
| expr_271 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0x3e99999a, 4) | — | — |
| stmt_272 | StmtNode | branch | 0x6dbb6c | 136 |
| expr_273 | ExprNode | None (ram, 0x6dbb30, 1), (register, 0x100, 1) | — | — |
| stmt_274 | StmtNode | assignment | 0x6dbb74 | 137 |
| expr_275 | ExprNode | (unique, 0x24300, 1) (unique, 0x4a100, 1), (const, 0x8, 1) | — | — |
| stmt_276 | StmtNode | assignment | 0x6dbb7c | 138 |
| expr_277 | ExprNode | (unique, 0x1d00, 1) (const, 0x4, 1), (unique, 0x100002b3, 1) | — | — |
| stmt_278 | StmtNode | branch | 0x6dbb7c | 139 |
| expr_279 | ExprNode | None (ram, 0x6dbb30, 1), (unique, 0x1d00, 1) | — | — |
| stmt_280 | StmtNode | assignment | 0x6dbb7c | 140 |
| expr_281 | ExprNode | (unique, 0x100002b3, 1) (unique, 0x24300, 1) | — | — |
| stmt_282 | StmtNode | assignment | 0x6dbb80 | 141 |
| expr_283 | ExprNode | (unique, 0x74a00, 2) (unique, 0x4a500, 2), (const, 0x1, 2) | — | — |
| stmt_284 | StmtNode | store | 0x6dbb88 | 142 |
| expr_285 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | — | — |
| stmt_286 | StmtNode | assignment | 0x6dbb88 | 143 |
| expr_287 | ExprNode | (unique, 0xbe00, 8) (register, 0x4040, 8), (const, 0x46, 8) | — | — |
| stmt_288 | StmtNode | return | 0x6dbb8c | 144 |
| expr_289 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_290 | StmtNode | assignment | 0x6dbb8c | 145 |
| expr_291 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6dba44 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x6dba44 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x3b, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x3b, 8) | inferred |
| 2 | 0x6dba48 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x2, 1) | inferred |
| 3 | 0x6dba4c | if ((register, 0x108, 1)) goto (ram, 0x6dbb2c, 1) |  | (ram, 0x6dbb2c, 1), (register, 0x108, 1) | inferred |
| 4 | 0x6dba50 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x6dba50 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 6 | 0x6dba54 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 7 | 0x6dba54 | if ((unique, 0x31600, 1)) goto (ram, 0x6dbb2c, 1) |  | (ram, 0x6dbb2c, 1), (unique, 0x31600, 1) | inferred |
| 8 | 0x6dba58 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 9 | 0x6dba58 | (unique, 0xbe00, 8) = ptrsub((register, 0x4040, 8), (const, 0x46, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (const, 0x46, 8) | inferred |
| 10 | 0x6dba5c | (unique, 0x30c00, 1) = int_notequal((unique, 0x1000004c, 2), (const, 0x0, 2)) | (unique, 0x30c00, 1) | (unique, 0x1000004c, 2), (const, 0x0, 2) | inferred |
| 11 | 0x6dba5c | if ((unique, 0x30c00, 1)) goto (ram, 0x6dbb2c, 1) |  | (ram, 0x6dbb2c, 1), (unique, 0x30c00, 1) | inferred |
| 12 | 0x6dba5c | (unique, 0x1000004c, 2) = int_and((unique, 0x4a500, 2), (const, 0x1, 2)) | (unique, 0x1000004c, 2) | (unique, 0x4a500, 2), (const, 0x1, 2) | inferred |
| 13 | 0x6dba60 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 14 | 0x6dba60 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 15 | 0x6dba64 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 16 | 0x6dba64 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x38, 8) | inferred |
| 17 | 0x6dba68 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 18 | 0x6dba68 | (unique, 0xc000, 8) = ptrsub((register, 0x4050, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4050, 8), (const, 0x18, 8) | inferred |
| 19 | 0x6dba6c | (register, 0x100, 1) = float_lessequal((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 20 | 0x6dba70 | if ((register, 0x100, 1)) goto (ram, 0x6dbb2c, 1) |  | (ram, 0x6dbb2c, 1), (register, 0x100, 1) | inferred |
| 21 | 0x6dba74 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 22 | 0x6dba74 | (unique, 0x1000009a, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x1000009a, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 23 | 0x6dba74 | (unique, 0x10000146, 8) = ptrsub((unique, 0x1000009a, 8), (const, 0x0, 8)) | (unique, 0x10000146, 8) | (unique, 0x1000009a, 8), (const, 0x0, 8) | inferred |
| 24 | 0x6dba74 | (unique, 0x100001b7, 8) = ptrsub((unique, 0x10000146, 8), (const, 0x0, 8)) | (unique, 0x100001b7, 8) | (unique, 0x10000146, 8), (const, 0x0, 8) | inferred |
| 25 | 0x6dba74 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001b7, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100001b7, 8), (const, 0x18, 8) | inferred |
| 26 | 0x6dba78 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 27 | 0x6dba78 | (unique, 0x100000aa, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000aa, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 28 | 0x6dba78 | (unique, 0x10000156, 8) = ptrsub((unique, 0x100000aa, 8), (const, 0x0, 8)) | (unique, 0x10000156, 8) | (unique, 0x100000aa, 8), (const, 0x0, 8) | inferred |
| 29 | 0x6dba78 | (unique, 0x100001c7, 8) = ptrsub((unique, 0x10000156, 8), (const, 0x0, 8)) | (unique, 0x100001c7, 8) | (unique, 0x10000156, 8), (const, 0x0, 8) | inferred |
| 30 | 0x6dba78 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001c7, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100001c7, 8), (const, 0x18, 8) | inferred |
| 31 | 0x6dba7c | (unique, 0x100000ba, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100000ba, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 32 | 0x6dba7c | (unique, 0x10000166, 8) = ptrsub((unique, 0x100000ba, 8), (const, 0x0, 8)) | (unique, 0x10000166, 8) | (unique, 0x100000ba, 8), (const, 0x0, 8) | inferred |
| 33 | 0x6dba7c | (unique, 0x100001d7, 8) = ptrsub((unique, 0x10000166, 8), (const, 0x0, 8)) | (unique, 0x100001d7, 8) | (unique, 0x10000166, 8), (const, 0x0, 8) | inferred |
| 34 | 0x6dba7c | (unique, 0x23700, 8) = ptrsub((unique, 0x100001d7, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100001d7, 8), (const, 0x8, 8) | inferred |
| 35 | 0x6dba80 | (unique, 0x100000ca, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000ca, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 36 | 0x6dba80 | (unique, 0x10000176, 8) = ptrsub((unique, 0x100000ca, 8), (const, 0x0, 8)) | (unique, 0x10000176, 8) | (unique, 0x100000ca, 8), (const, 0x0, 8) | inferred |
| 37 | 0x6dba80 | (unique, 0x100001e7, 8) = ptrsub((unique, 0x10000176, 8), (const, 0x0, 8)) | (unique, 0x100001e7, 8) | (unique, 0x10000176, 8), (const, 0x0, 8) | inferred |
| 38 | 0x6dba80 | (unique, 0x23700, 8) = ptrsub((unique, 0x100001e7, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100001e7, 8), (const, 0x8, 8) | inferred |
| 39 | 0x6dba84 | (register, 0x108, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 40 | 0x6dba88 | (unique, 0x23700, 8) = ptrsub((register, 0x4050, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x30, 8) | inferred |
| 41 | 0x6dba8c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 42 | 0x6dba8c | (unique, 0x3b500, 8) = phi((unique, 0x1000026a, 8), (unique, 0x10000272, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000026a, 8), (unique, 0x10000272, 8) | inferred |
| 43 | 0x6dba8c | (unique, 0x1000026a, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000026a, 8) | (unique, 0x23700, 8) | inferred |
| 44 | 0x6dba8c | (unique, 0x10000272, 8) = copy((unique, 0x1000027a, 8)) | (unique, 0x10000272, 8) | (unique, 0x1000027a, 8) | inferred |
| 45 | 0x6dba8c | (unique, 0x1000027a, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000027a, 8) | (unique, 0x23700, 8) | inferred |
| 46 | 0x6dba90 | (unique, 0x23700, 8) = ptrsub((register, 0x4060, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4060, 8), (const, 0x30, 8) | inferred |
| 47 | 0x6dba94 | (register, 0x108, 1) = int_notequal((register, 0x4060, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4060, 8), (const, 0x0, 8) | inferred |
| 48 | 0x6dba98 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 49 | 0x6dba98 | (unique, 0x3b500, 8) = phi((unique, 0x1000025a, 8), (unique, 0x10000262, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000025a, 8), (unique, 0x10000262, 8) | inferred |
| 50 | 0x6dba98 | (unique, 0x1000025a, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000025a, 8) | (unique, 0x23700, 8) | inferred |
| 51 | 0x6dba98 | (unique, 0x10000262, 8) = copy((unique, 0x10000282, 8)) | (unique, 0x10000262, 8) | (unique, 0x10000282, 8) | inferred |
| 52 | 0x6dba98 | (unique, 0x10000282, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000282, 8) | (unique, 0x23700, 8) | inferred |
| 53 | 0x6dba9c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100001f7, 8) | exact |
| 54 | 0x6dba9c | (unique, 0x100000ea, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000ea, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 55 | 0x6dba9c | (unique, 0x10000186, 8) = ptrsub((unique, 0x100000ea, 8), (const, 0x0, 8)) | (unique, 0x10000186, 8) | (unique, 0x100000ea, 8), (const, 0x0, 8) | inferred |
| 56 | 0x6dba9c | (unique, 0x100001f7, 8) = ptrsub((unique, 0x10000186, 8), (const, 0x0, 8)) | (unique, 0x100001f7, 8) | (unique, 0x10000186, 8), (const, 0x0, 8) | inferred |
| 57 | 0x6dbaa0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100001ff, 8) | exact |
| 58 | 0x6dbaa0 | (unique, 0x100000f2, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000f2, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 59 | 0x6dbaa0 | (unique, 0x1000018e, 8) = ptrsub((unique, 0x100000f2, 8), (const, 0x0, 8)) | (unique, 0x1000018e, 8) | (unique, 0x100000f2, 8), (const, 0x0, 8) | inferred |
| 60 | 0x6dbaa0 | (unique, 0x100001ff, 8) = ptrsub((unique, 0x1000018e, 8), (const, 0x0, 8)) | (unique, 0x100001ff, 8) | (unique, 0x1000018e, 8), (const, 0x0, 8) | inferred |
| 61 | 0x6dbaa4 | (register, 0x5040, 8) = *((const, 0x1b1, 4)) | (register, 0x5040, 8) | (const, 0x1b1, 4), (unique, 0x1000028a, 8) | exact |
| 62 | 0x6dbaa4 | (unique, 0x100000fa, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000fa, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 63 | 0x6dbaa4 | (unique, 0x10000196, 8) = ptrsub((unique, 0x100000fa, 8), (const, 0x0, 8)) | (unique, 0x10000196, 8) | (unique, 0x100000fa, 8), (const, 0x0, 8) | inferred |
| 64 | 0x6dbaa4 | (unique, 0xcb00, 8) = ptrsub((unique, 0x10000196, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000196, 8), (const, 0x4, 8) | inferred |
| 65 | 0x6dbaa4 | (unique, 0x1000028a, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x1000028a, 8) | (unique, 0xcb00, 8) | inferred |
| 66 | 0x6dbaa8 | (register, 0x5060, 8) = *((const, 0x1b1, 4)) | (register, 0x5060, 8) | (const, 0x1b1, 4), (unique, 0x10000292, 8) | exact |
| 67 | 0x6dbaa8 | (unique, 0x1000010a, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000010a, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 68 | 0x6dbaa8 | (unique, 0x100001a6, 8) = ptrsub((unique, 0x1000010a, 8), (const, 0x0, 8)) | (unique, 0x100001a6, 8) | (unique, 0x1000010a, 8), (const, 0x0, 8) | inferred |
| 69 | 0x6dbaa8 | (unique, 0xcb00, 8) = ptrsub((unique, 0x100001a6, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (unique, 0x100001a6, 8), (const, 0x4, 8) | inferred |
| 70 | 0x6dbaa8 | (unique, 0x10000292, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000292, 8) | (unique, 0xcb00, 8) | inferred |
| 71 | 0x6dbab0 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 72 | 0x6dbab4 | (unique, 0x1000023a, 8) = ptrsub((register, 0x4060, 8), (const, 0x14, 8)) | (unique, 0x1000023a, 8) | (register, 0x4060, 8), (const, 0x14, 8) | inferred |
| 73 | 0x6dbab4 | (unique, 0x10000242, 8) = ptrsub((register, 0x4060, 8), (const, 0x18, 8)) | (unique, 0x10000242, 8) | (register, 0x4060, 8), (const, 0x18, 8) | inferred |
| 74 | 0x6dbab4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1000023a, 8) | exact |
| 75 | 0x6dbab4 | (register, 0x5024, 4) = *((const, 0x1b1, 4)) | (register, 0x5024, 4) | (const, 0x1b1, 4), (unique, 0x10000242, 8) | exact |
| 76 | 0x6dbab8 | (register, 0x5040, 4) = float_sub((register, 0x5040, 4), (register, 0x5060, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 77 | 0x6dbab8 | (register, 0x5044, 4) = float_sub((register, 0x5044, 4), (register, 0x5064, 4)) | (register, 0x5044, 4) | (register, 0x5044, 4), (register, 0x5064, 4) | inferred |
| 78 | 0x6dbab8 | (register, 0x5040, 4) = subpiece((register, 0x5040, 8), (const, 0x0, 4)) | (register, 0x5040, 4) | (register, 0x5040, 8), (const, 0x0, 4) | inferred |
| 79 | 0x6dbab8 | (register, 0x5044, 4) = subpiece((unique, 0x1000024a, 8), (const, 0x0, 4)) | (register, 0x5044, 4) | (unique, 0x1000024a, 8), (const, 0x0, 4) | inferred |
| 80 | 0x6dbab8 | (register, 0x5060, 4) = subpiece((register, 0x5060, 8), (const, 0x0, 4)) | (register, 0x5060, 4) | (register, 0x5060, 8), (const, 0x0, 4) | inferred |
| 81 | 0x6dbab8 | (register, 0x5064, 4) = subpiece((unique, 0x10000252, 8), (const, 0x0, 4)) | (register, 0x5064, 4) | (unique, 0x10000252, 8), (const, 0x0, 4) | inferred |
| 82 | 0x6dbab8 | (unique, 0x1000024a, 8) = int_right((unique, 0x1000029a, 8), (const, 0x20, 4)) | (unique, 0x1000024a, 8) | (unique, 0x1000029a, 8), (const, 0x20, 4) | inferred |
| 83 | 0x6dbab8 | (unique, 0x10000252, 8) = int_right((unique, 0x100002a2, 8), (const, 0x20, 4)) | (unique, 0x10000252, 8) | (unique, 0x100002a2, 8), (const, 0x20, 4) | inferred |
| 84 | 0x6dbab8 | (unique, 0x1000029a, 8) = cast((register, 0x5040, 8)) | (unique, 0x1000029a, 8) | (register, 0x5040, 8) | inferred |
| 85 | 0x6dbab8 | (unique, 0x100002a2, 8) = cast((register, 0x5060, 8)) | (unique, 0x100002a2, 8) | (register, 0x5060, 8) | inferred |
| 86 | 0x6dbabc | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 87 | 0x6dbabc | (unique, 0xc000, 8) = ptrsub((register, 0x4060, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4060, 8), (const, 0x10, 8) | inferred |
| 88 | 0x6dbac4 | (register, 0x5020, 4) = float_mult((register, 0x5040, 4), (unique, 0x100002aa, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (unique, 0x100002aa, 4) | inferred |
| 89 | 0x6dbac4 | (register, 0x5024, 4) = float_mult((register, 0x5044, 4), (unique, 0x100002ae, 4)) | (register, 0x5024, 4) | (register, 0x5044, 4), (unique, 0x100002ae, 4) | inferred |
| 90 | 0x6dbac4 | (unique, 0x100002aa, 4) = cast((register, 0x5020, 4)) | (unique, 0x100002aa, 4) | (register, 0x5020, 4) | inferred |
| 91 | 0x6dbac4 | (unique, 0x100002ae, 4) = cast((register, 0x5024, 4)) | (unique, 0x100002ae, 4) | (register, 0x5024, 4) | inferred |
| 92 | 0x6dbacc | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 93 | 0x6dbacc | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 94 | 0x6dbad4 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5024, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5024, 4) | inferred |
| 95 | 0x6dbaec | goto *((register, 0x4018, 1)) |  | (register, 0x4018, 1) | inferred |
| 96 | 0x6dbaf0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 97 | 0x6dbaf0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 98 | 0x6dbaf8 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x9, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x9, 1) | inferred |
| 99 | 0x6dbafc | if ((register, 0x108, 1)) goto (ram, 0x6dbb30, 1) |  | (ram, 0x6dbb30, 1), (register, 0x108, 1) | inferred |
| 100 | 0x6dbb04 | (unique, 0x24300, 1) = (unique, 0x4a100, 1) - (const, 0x8, 1) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0x8, 1) | exact |
| 101 | 0x6dbb0c | (unique, 0x1d00, 1) = int_less((const, 0x4, 1), (unique, 0x100002b2, 1)) | (unique, 0x1d00, 1) | (const, 0x4, 1), (unique, 0x100002b2, 1) | inferred |
| 102 | 0x6dbb0c | if ((unique, 0x1d00, 1)) goto (ram, 0x6dbb30, 1) |  | (ram, 0x6dbb30, 1), (unique, 0x1d00, 1) | inferred |
| 103 | 0x6dbb0c | (unique, 0x100002b2, 1) = cast((unique, 0x24300, 1)) | (unique, 0x100002b2, 1) | (unique, 0x24300, 1) | inferred |
| 104 | 0x6dbb14 | (register, 0x108, 1) = int_notequal((register, 0x4018, 1), (const, 0x9, 1)) | (register, 0x108, 1) | (register, 0x4018, 1), (const, 0x9, 1) | inferred |
| 105 | 0x6dbb18 | if ((register, 0x108, 1)) goto (ram, 0x6dbb5c, 1) |  | (ram, 0x6dbb5c, 1), (register, 0x108, 1) | inferred |
| 106 | 0x6dbb24 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x3e99999a, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x3e99999a, 4) | inferred |
| 107 | 0x6dbb28 | if ((register, 0x100, 1)) goto (ram, 0x6dbb80, 1) |  | (ram, 0x6dbb80, 1), (register, 0x100, 1) | inferred |
| 108 | 0x6dbb30 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 109 | 0x6dbb30 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 110 | 0x6dbb30 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 111 | 0x6dbb30 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 112 | 0x6dbb30 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 113 | 0x6dbb30 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 114 | 0x6dbb30 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 115 | 0x6dbb30 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 116 | 0x6dbb30 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 117 | 0x6dbb30 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 118 | 0x6dbb30 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 119 | 0x6dbb30 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 120 | 0x6dbb30 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 121 | 0x6dbb30 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 122 | 0x6dbb30 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 123 | 0x6dbb30 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 124 | 0x6dbb30 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 125 | 0x6dbb30 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 126 | 0x6dbb30 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 127 | 0x6dbb30 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 128 | 0x6dbb38 | (register, 0x108, 1) = int_equal((register, 0x4020, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (register, 0x4020, 1), (const, 0x1, 1) | inferred |
| 129 | 0x6dbb40 | if ((register, 0x108, 1)) goto (ram, 0x6dbb30, 1) |  | (ram, 0x6dbb30, 1), (register, 0x108, 1) | inferred |
| 130 | 0x6dbb4c | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x3e99999a, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x3e99999a, 4) | inferred |
| 131 | 0x6dbb50 | if ((register, 0x100, 1)) goto (ram, 0x6dbb80, 1) |  | (ram, 0x6dbb80, 1), (register, 0x100, 1) | inferred |
| 132 | 0x6dbb58 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 133 | 0x6dbb58 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 134 | 0x6dbb5c | (unique, 0x4a100, 1) = phi((unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (unique, 0x4a100, 1) | (unique, 0x4a100, 1), (unique, 0x4a100, 1) | inferred |
| 135 | 0x6dbb68 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x3e99999a, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x3e99999a, 4) | inferred |
| 136 | 0x6dbb6c | if ((register, 0x100, 1)) goto (ram, 0x6dbb30, 1) |  | (ram, 0x6dbb30, 1), (register, 0x100, 1) | inferred |
| 137 | 0x6dbb74 | (unique, 0x24300, 1) = (unique, 0x4a100, 1) - (const, 0x8, 1) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0x8, 1) | exact |
| 138 | 0x6dbb7c | (unique, 0x1d00, 1) = int_less((const, 0x4, 1), (unique, 0x100002b3, 1)) | (unique, 0x1d00, 1) | (const, 0x4, 1), (unique, 0x100002b3, 1) | inferred |
| 139 | 0x6dbb7c | if ((unique, 0x1d00, 1)) goto (ram, 0x6dbb30, 1) |  | (ram, 0x6dbb30, 1), (unique, 0x1d00, 1) | inferred |
| 140 | 0x6dbb7c | (unique, 0x100002b3, 1) = cast((unique, 0x24300, 1)) | (unique, 0x100002b3, 1) | (unique, 0x24300, 1) | inferred |
| 141 | 0x6dbb80 | (unique, 0x74a00, 2) = int_or((unique, 0x4a500, 2), (const, 0x1, 2)) | (unique, 0x74a00, 2) | (unique, 0x4a500, 2), (const, 0x1, 2) | inferred |
| 142 | 0x6dbb88 | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 143 | 0x6dbb88 | (unique, 0xbe00, 8) = ptrsub((register, 0x4040, 8), (const, 0x46, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (const, 0x46, 8) | inferred |
| 144 | 0x6dbb8c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 145 | 0x6dbb8c | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 29 | **Edges:** 35

```mermaid
flowchart TD
    BB0["Block 0\n0x6dba44\n0x6dba4c"]
    BB1["Block 1\n0x6dbb30\n0x6dbb30"]
    BB2["Block 2\n0x6dba50\n0x6dba54"]
    BB3["Block 3\n0x6dbb30\n0x6dbb30"]
    BB4["Block 4\n0x6dba58\n0x6dba5c"]
    BB5["Block 5\n0x6dbb30\n0x6dbb30"]
    BB6["Block 6\n0x6dba60\n0x6dba70"]
    BB7["Block 7\n0x6dbb30\n0x6dbb30"]
    BB8["Block 8\n0x6dba74\n0x6dba8c"]
    BB9["Block 9\n0x6dba8c\n0x6dba8c"]
    BB10["Block 10\n0x6dba8c\n0x6dba98"]
    BB11["Block 11\n0x6dba98\n0x6dba98"]
    BB12["Block 12\n0x6dba98\n0x6dbaec"]
    BB13["Block 13\n0x6dbb58\n0x6dbb58"]
    BB14["Block 14\n0x6dbaf0\n0x6dbafc"]
    BB15["Block 15\n0x6dbb30\n0x6dbb30"]
    BB16["Block 16\n0x6dbb00\n0x6dbb0c"]
    BB17["Block 17\n0x6dbb30\n0x6dbb30"]
    BB18["Block 18\n0x6dbb10\n0x6dbb18"]
    BB19["Block 19\n0x6dbb1c\n0x6dbb28"]
    BB20["Block 20\n0x6dbb30\n0x6dbb30"]
    BB21["Block 21\n0x6dbb5c\n0x6dbb6c"]
    BB22["Block 22\n0x6dbb70\n0x6dbb7c"]
    BB23["Block 23\n0x6dbb30\n0x6dbb30"]
    BB24["Block 24\n0x6dbb34\n0x6dbb40"]
    BB25["Block 25\n0x6dbb30\n0x6dbb30"]
    BB26["Block 26\n0x6dbb44\n0x6dbb50"]
    BB27["Block 27\n0x6dbb30\n0x6dbb30"]
    BB28["Block 28\n0x6dbb80\n0x6dbb8c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB27
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB27
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB27
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB27
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"switch case"| BB24
    BB12 -->|"switch case"| BB14
    BB12 -->|"switch case"| BB13
    BB12 -->|"switch case"| BB19
    BB13 -->|"fallthrough"| BB21
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB27
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB27
    BB18 -->|"branch false"| BB21
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB28
    BB19 -->|"branch true"| BB27
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB27
    BB22 -->|"branch false"| BB28
    BB22 -->|"branch true"| BB27
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB27
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6dba44 | 0x6dba4c | 0 | 2 |
| 1 | 0x6dbb30 | 0x6dbb30 | 1 | 0 |
| 2 | 0x6dba50 | 0x6dba54 | 1 | 2 |
| 3 | 0x6dbb30 | 0x6dbb30 | 1 | 0 |
| 4 | 0x6dba58 | 0x6dba5c | 1 | 2 |
| 5 | 0x6dbb30 | 0x6dbb30 | 1 | 0 |
| 6 | 0x6dba60 | 0x6dba70 | 1 | 2 |
| 7 | 0x6dbb30 | 0x6dbb30 | 1 | 0 |
| 8 | 0x6dba74 | 0x6dba8c | 1 | 2 |
| 9 | 0x6dba8c | 0x6dba8c | 1 | 1 |
| 10 | 0x6dba8c | 0x6dba98 | 2 | 2 |
| 11 | 0x6dba98 | 0x6dba98 | 1 | 1 |
| 12 | 0x6dba98 | 0x6dbaec | 2 | 4 |
| 13 | 0x6dbb58 | 0x6dbb58 | 1 | 1 |
| 14 | 0x6dbaf0 | 0x6dbafc | 1 | 2 |
| 15 | 0x6dbb30 | 0x6dbb30 | 1 | 0 |
| 16 | 0x6dbb00 | 0x6dbb0c | 1 | 2 |
| 17 | 0x6dbb30 | 0x6dbb30 | 1 | 0 |
| 18 | 0x6dbb10 | 0x6dbb18 | 1 | 2 |
| 19 | 0x6dbb1c | 0x6dbb28 | 2 | 2 |
| 20 | 0x6dbb30 | 0x6dbb30 | 1 | 0 |
| 21 | 0x6dbb5c | 0x6dbb6c | 2 | 2 |
| 22 | 0x6dbb70 | 0x6dbb7c | 1 | 2 |
| 23 | 0x6dbb30 | 0x6dbb30 | 2 | 0 |
| 24 | 0x6dbb34 | 0x6dbb40 | 1 | 2 |
| 25 | 0x6dbb30 | 0x6dbb30 | 1 | 0 |
| 26 | 0x6dbb44 | 0x6dbb50 | 1 | 2 |
| 27 | 0x6dbb30 | 0x6dbb30 | 1 | 0 |
| 28 | 0x6dbb80 | 0x6dbb8c | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 20 | **Edges:** 33

```mermaid
flowchart TD
    BB0["Block 0\n0x6dba44\n0x6dba4f"]
    BB1["Block 1\n0x6dba50\n0x6dba57"]
    BB2["Block 2\n0x6dba58\n0x6dba5f"]
    BB3["Block 3\n0x6dba60\n0x6dba73"]
    BB4["Block 4\n0x6dba74\n0x6dbadb"]
    BB5["Block 5\n0x6dbadc\n0x6dbaeb"]
    BB6["Block 6\n0x6dbaec\n0x6dbaef"]
    BB7["Block 7\n0x6dbaf0\n0x6dbaff"]
    BB8["Block 8\n0x6dbb00\n0x6dbb0f"]
    BB9["Block 9\n0x6dbb10\n0x6dbb1b"]
    BB10["Block 10\n0x6dbb1c\n0x6dbb2b"]
    BB11["Block 11\n0x6dbb2c\n0x6dbb2f"]
    BB12["Block 12\n0x6dbb30\n0x6dbb33"]
    BB13["Block 13\n0x6dbb34\n0x6dbb43"]
    BB14["Block 14\n0x6dbb44\n0x6dbb53"]
    BB15["Block 15\n0x6dbb54\n0x6dbb57"]
    BB16["Block 16\n0x6dbb58\n0x6dbb5b"]
    BB17["Block 17\n0x6dbb5c\n0x6dbb6f"]
    BB18["Block 18\n0x6dbb70\n0x6dbb7f"]
    BB19["Block 19\n0x6dbb80\n0x6dbb8f"]
    BB0 -->|"CONDITIONAL JUMP"| BB11
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB11
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB11
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB11
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB10
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"COMPUTED JUMP"| BB13
    BB6 -->|"COMPUTED JUMP"| BB7
    BB6 -->|"COMPUTED JUMP"| BB16
    BB7 -->|"CONDITIONAL JUMP"| BB12
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB12
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB17
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB19
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB13 -->|"CONDITIONAL JUMP"| BB12
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB19
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"UNCONDITIONAL JUMP"| BB12
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB12
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB12
    BB18 -->|"FALL THROUGH"| BB19
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6dba44 | 0x6dba4f | 3 |
| 1 | 0x6dba50 | 0x6dba57 | 2 |
| 2 | 0x6dba58 | 0x6dba5f | 2 |
| 3 | 0x6dba60 | 0x6dba73 | 5 |
| 4 | 0x6dba74 | 0x6dbadb | 26 |
| 5 | 0x6dbadc | 0x6dbaeb | 4 |
| 6 | 0x6dbaec | 0x6dbaef | 1 |
| 7 | 0x6dbaf0 | 0x6dbaff | 4 |
| 8 | 0x6dbb00 | 0x6dbb0f | 4 |
| 9 | 0x6dbb10 | 0x6dbb1b | 3 |
| 10 | 0x6dbb1c | 0x6dbb2b | 4 |
| 11 | 0x6dbb2c | 0x6dbb2f | 1 |
| 12 | 0x6dbb30 | 0x6dbb33 | 1 |
| 13 | 0x6dbb34 | 0x6dbb43 | 4 |
| 14 | 0x6dbb44 | 0x6dbb53 | 4 |
| 15 | 0x6dbb54 | 0x6dbb57 | 1 |
| 16 | 0x6dbb58 | 0x6dbb5b | 1 |
| 17 | 0x6dbb5c | 0x6dbb6f | 5 |
| 18 | 0x6dbb70 | 0x6dbb7f | 4 |
| 19 | 0x6dbb80 | 0x6dbb8f | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 2 |
| 2 | 4 |
| 4 | 6 |
| 6 | 8 |
| 12 | 13 |
| 12 | 14 |
| 14 | 16 |
| 16 | 18 |
| 12 | 19 |
| 12 | 21 |
| 21 | 22 |
| 12 | 24 |
| 24 | 26 |
| 12 | 28 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 12 | — | 4 | 0..3 | 24, 14, 13, 19 | out_edges=4 |
| jump_table_candidate | 12 | 0x6dbaec | None | unknown |  | LOAD |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pAttacker | CPed * |
| parameter | pPed | CPed * |
| parameter | nAttackMove | typedef int8 char |
| parameter | nAttackCombo | typedef int8 char |
| parameter | this | CTaskSimpleFight * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| global_write | addr: (unique, 0xbe00, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    BeHitWhileBlocking["BeHitWhileBlocking"]
    FightHitPed_caller["FightHitPed"]
    FightHitPed_caller --> BeHitWhileBlocking
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FightHitPed` | `CTaskSimpleFight` | `0x6dbc40` |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87ec98` | — | — | INDIRECTION | No | Yes |
| `0x8eab98` | — | — | DATA | No | Yes |
| `0x6dbcd0` | CTaskSimpleFight::FightHitPed | CTaskSimpleFight | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CTaskSimpleFight`

```mermaid
classDiagram
    class CTaskSimpleFight {
        CTaskSimple super_CTaskSimple
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        GetComboType()
        ControlFight()
        ~CTaskSimpleFight()
        CTaskSimpleFight()
        FightSetUpCol()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9337f8`
