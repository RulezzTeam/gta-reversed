# Function: `HasCircledTarget`

> **Qualified Name:** `CTaskSimpleGoTo::HasCircledTarget`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7316dc` |
| **Signature** | `bool HasCircledTarget(CTaskSimpleGoTo * this, CPed * pPed)` |
| **Return Type** | `bool` |
| **Namespace** | `CTaskSimpleGoTo` |
| **Class** | `CTaskSimpleGoTo` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 46 |
| **Body Range** | `0x7316dc` .. `0x731793` |

## Function Metadata

**Comment:**

TaskGoTo.cpp:100
DWARF DIE: fb31f2
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: bool HasCircledTarget(CTaskSimpleGoTo * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7316dc
 * Qualified namespace: CTaskSimpleGoTo
 * Class / struct (namespace): CTaskSimpleGoTo
 * Signature: bool HasCircledTarget(CTaskSimpleGoTo * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CMatrix * | CMatrix
 * TYPE: byte | byte
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: CPed * | CPed
 * TYPE: CTaskSimpleGoTo * | CTaskSimpleGoTo
 * TYPE: float | float
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskGoTo.cpp:100
   DWARF DIE: fb31f2
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: bool HasCircledTarget(CTaskSimpleGoTo * this, CPed * pPed) */

bool __thiscall CTaskSimpleGoTo::HasCircledTarget(CTaskSimpleGoTo *this,CPed *pPed)

{
  CSimpleTransform *pCVar1;
  byte bVar2;
  CMatrix *pCVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
                    /* Unresolved local var: CVector pos@[???]
                       Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar3 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
  pCVar1 = &(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
  if (pCVar3 != (CMatrix *)0x0) {
    pCVar1 = (CSimpleTransform *)&pCVar3->tx;
  }
  fVar5 = (pCVar1->m_translate).super_RwV3d.x;
  fVar4 = (pCVar1->m_translate).super_RwV3d.y;
  if ((((byte)(pPed->m_nPedFlags).field_0xc >> 6 & 1) == 0) &&
     (2.0 <= ABS((pCVar1->m_translate).super_RwV3d.z - (this->m_vTarget).super_RwV3d.z))) {
    return false;
  }
  fVar6 = (this->m_vTarget).super_RwV3d.x;
  if (fVar6 <= fVar5) {
    if (fVar6 < fVar5) {
      bVar2 = 2;
      goto LAB_00731734;
    }
  }
  else {
    bVar2 = 1;
LAB_00731734:
    this->field_0x24 = this->field_0x24 & 0xf0 | bVar2 | this->field_0x24 & 0xf;
  }
  fVar5 = (this->m_vTarget).super_RwV3d.y;
  if (fVar5 <= fVar4) {
    if (fVar4 <= fVar5) {
      bVar2 = this->field_0x24;
      goto LAB_00731778;
    }
    bVar2 = 8;
  }
  else {
    bVar2 = 4;
  }
  bVar2 = this->field_0x24 & 0xf0 | bVar2 | this->field_0x24 & 0xf;
  this->field_0x24 = bVar2;
LAB_00731778:
  if ((~bVar2 & 0xf) != 0) {
    return false;
  }
  return true;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7316dc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x7316dc` | **PTRSUB** | `(unique, 0x10000042, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7316dc` | **PTRSUB** | `(unique, 0x100000fa, 8)` | `(unique, 0x10000042, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x7316dc` | **PTRSUB** | `(unique, 0x10000172, 8)` | `(unique, 0x100000fa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7316dc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000172, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x7316e0` | **PTRSUB** | `(unique, 0x10000052, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x7316e0` | **PTRSUB** | `(unique, 0x1000010a, 8)` | `(unique, 0x10000052, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x7316e0` | **PTRSUB** | `(unique, 0x10000182, 8)` | `(unique, 0x1000010a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x7316e0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000182, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x7316e4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 10 | `0x7316e4` | **PTRSUB** | `(unique, 0x10000062, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x7316e4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000062, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x7316e8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x7316ec` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 14 | `0x7316f0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 15 | `0x7316f0` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100001cc, 8), (unique, 0x100001d4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x7316f0` | **COPY** | `(unique, 0x100001cc, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 17 | `0x7316f0` | **COPY** | `(unique, 0x100001d4, 8)` | `(unique, 0x100001dc, 8)` | Direct copy/assignment of a value |
| 18 | `0x7316f0` | **CAST** | `(unique, 0x100001dc, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 19 | `0x7316f4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000192, 8)` | Load value from memory address |
| 20 | `0x7316f4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 21 | `0x7316f4` | **PTRSUB** | `(unique, 0x1000007a, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x7316f4` | **PTRSUB** | `(unique, 0x10000082, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x7316f4` | **PTRSUB** | `(unique, 0x10000122, 8)` | `(unique, 0x1000007a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x7316f4` | **PTRSUB** | `(unique, 0x1000012a, 8)` | `(unique, 0x10000082, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x7316f4` | **PTRSUB** | `(unique, 0x10000192, 8)` | `(unique, 0x10000122, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x7316f4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000012a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x7316f8` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000020, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 28 | `0x7316f8` | **CBRANCH** | `` | `(ram, 0x731718, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 29 | `0x7316f8` | **INT_RIGHT** | `(unique, 0x1000001f, 1)` | `(unique, 0x100001e4, 1), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| 30 | `0x7316f8` | **INT_AND** | `(unique, 0x10000020, 1)` | `(unique, 0x1000001f, 1), (const, 0x1, 1)` | Bitwise AND |
| 31 | `0x7316f8` | **CAST** | `(unique, 0x100001e4, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 32 | `0x7316fc` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 33 | `0x7316fc` | **PTRSUB** | `(unique, 0x10000092, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x7316fc` | **PTRSUB** | `(unique, 0x1000013a, 8)` | `(unique, 0x10000092, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x7316fc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000013a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x731700` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 37 | `0x731700` | **PTRSUB** | `(unique, 0x100000a2, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x731700` | **PTRSUB** | `(unique, 0x1000014a, 8)` | `(unique, 0x100000a2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x731700` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000014a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x731704` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 41 | `0x731708` | **FLOAT_ABS** | `(register, 0x5040, 4)` | `(register, 0x5040, 4)` | Floating-point absolute value |
| 42 | `0x731710` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x40000000, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 43 | `0x731714` | **CBRANCH** | `` | `(ram, 0x73178c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 44 | `0x731718` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1000015a, 8)` | Load value from memory address |
| 45 | `0x731718` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x731718` | **PTRSUB** | `(unique, 0x100000ba, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x731718` | **PTRSUB** | `(unique, 0x1000015a, 8)` | `(unique, 0x100000ba, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x73171c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 49 | `0x731720` | **CBRANCH** | `` | `(ram, 0x73172c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 50 | `0x731724` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 51 | `0x731728` | **BRANCH** | `` | `(ram, 0x731734, 1)` | Unconditional jump to target address |
| 52 | `0x73172c` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 53 | `0x73172c` | **CBRANCH** | `` | `(ram, 0x731744, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 54 | `0x731730` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x2, 1)` | Direct copy/assignment of a value |
| 55 | `0x731734` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 56 | `0x731734` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(register, 0x4040, 1), (register, 0x4040, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x731734` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x73173c` | **INT_OR** | `(unique, 0x10000022, 1)` | `(register, 0x4040, 1), (unique, 0x10000032, 1)` | Bitwise OR |
| 59 | `0x73173c` | **INT_AND** | `(unique, 0x10000021, 1)` | `(unique, 0x4a100, 1), (const, 0xf0, 1)` | Bitwise AND |
| 60 | `0x73173c` | **INT_OR** | `(unique, 0x74700, 1)` | `(unique, 0x10000021, 1), (unique, 0x10000022, 1)` | Bitwise OR |
| 61 | `0x73173c` | **INT_AND** | `(unique, 0x10000032, 1)` | `(unique, 0x4a100, 1), (const, 0xf, 1)` | Bitwise AND |
| 62 | `0x731740` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 63 | `0x731740` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x731744` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 65 | `0x731744` | **PTRSUB** | `(unique, 0x100000d2, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x731744` | **PTRSUB** | `(unique, 0x10000162, 8)` | `(unique, 0x100000d2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x731744` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000162, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x731748` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 69 | `0x73174c` | **CBRANCH** | `` | `(ram, 0x731758, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 70 | `0x731750` | **COPY** | `(register, 0x4048, 1)` | `(const, 0x4, 1)` | Direct copy/assignment of a value |
| 71 | `0x731754` | **BRANCH** | `` | `(ram, 0x731760, 1)` | Unconditional jump to target address |
| 72 | `0x731758` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 73 | `0x731758` | **CBRANCH** | `` | `(ram, 0x731774, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 74 | `0x73175c` | **COPY** | `(register, 0x4048, 1)` | `(const, 0x8, 1)` | Direct copy/assignment of a value |
| 75 | `0x731760` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 76 | `0x731760` | **MULTIEQUAL** | `(register, 0x4048, 1)` | `(register, 0x4048, 1), (register, 0x4048, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x731760` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x731768` | **INT_AND** | `(unique, 0x2a600, 1)` | `(unique, 0x4a100, 1), (const, 0xf0, 1)` | Bitwise AND |
| 79 | `0x731768` | **INT_OR** | `(unique, 0x2a700, 1)` | `(unique, 0x2a600, 1), (unique, 0x2a400, 1)` | Bitwise OR |
| 80 | `0x731768` | **INT_OR** | `(unique, 0x2a400, 1)` | `(register, 0x4048, 1), (unique, 0x10000041, 1)` | Bitwise OR |
| 81 | `0x731768` | **INT_AND** | `(unique, 0x10000041, 1)` | `(unique, 0x4a100, 1), (const, 0xf, 1)` | Bitwise AND |
| 82 | `0x73176c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x2a700, 1)` | Store value to memory address |
| 83 | `0x73176c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x731770` | **BRANCH** | `` | `(ram, 0x731778, 1)` | Unconditional jump to target address |
| 85 | `0x731774` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 86 | `0x731774` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x731778` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(unique, 0x2a700, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x731778` | **INT_NEGATE** | `(unique, 0x56300, 1)` | `(register, 0x4040, 1)` | Bitwise NOT (one's complement) |
| 89 | `0x73177c` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x56300, 1), (const, 0xf, 1)` | Bitwise AND |
| 90 | `0x731780` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x24300, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 91 | `0x731780` | **CBRANCH** | `` | `(ram, 0x73178c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 92 | `0x731788` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 93 | `0x731788` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 94 | `0x731790` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 95 | `0x731790` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 96 | `0x731790` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 97 | `0x731790` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_ABS | Floating-point absolute value |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| BRANCH | Unconditional jump to target address |
| FLOAT_LESS | Floating-point less-than |
| INT_OR | Bitwise OR |
| STORE | Store value to memory address |
| INT_NEGATE | Bitwise NOT (one's complement) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar3 | (register, 0x4040, 8) | ? | — | 1 | 408 | 407 |
| bVar2 | (unique, 0x2a700, 1) | ? | — | 166 | 389 | 223 |
| bVar2 | (unique, 0x4a100, 1) | ? | — | 186 | 389 | 203 |
| bVar2 | (register, 0x4040, 1) | ? | — | 121 | 380 | 259 |
| bVar2 | (register, 0x4040, 1) | ? | — | 378 | 380 | 2 |
| bVar2 | (register, 0x4040, 1) | ? | — | 379 | 380 | 1 |
| bVar2 | (register, 0x4040, 1) | ? | — | 389 | 390 | 1 |
| bVar2 | (register, 0x4048, 1) | ? | — | 393 | 394 | 1 |
| bVar2 | (register, 0x4048, 1) | ? | — | 394 | 396 | 2 |
| bVar2 | (register, 0x4048, 1) | ? | — | 394 | 395 | 1 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 238 | 412 | 174 |
| pCVar1 | (unique, 0x100001cc, 8) | ? | — | 238 | 455 | 217 |
| pCVar1 | (unique, 0x100001d4, 8) | ? | — | 238 | 456 | 218 |
| pPed | (register, 0x4008, 8) | ? | — | 402 | 406 | 4 |
| this | (register, 0x4000, 8) | ? | — | 414 | 424 | 10 |
| fVar6 | (register, 0x5040, 4) | ? | — | 92 | 326 | 234 |
| fVar5 | (register, 0x5020, 4) | ? | — | 34 | 326 | 292 |
| fVar5 | (register, 0x5020, 4) | ? | — | 130 | 340 | 210 |
| fVar4 | (register, 0x5000, 4) | ? | — | 40 | 340 | 300 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CTaskSimpleGoTo * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar2 | (register, 0x4040, 1) | 0x731734 | INT_OR@0x73173c |
| bVar2 | (register, 0x4040, 1) | 0x731778 | INT_NEGATE@0x731778 |
| bVar2 | (register, 0x4048, 1) | 0x731760 | INT_OR@0x731768 |
| pCVar1 | (unique, 0x3b500, 8) | 0x7316f0 | PTRSUB@0x7316f4, PTRSUB@0x7316f4, PTRSUB@0x7316fc |

### SSA Def-Use Graph

Nodes: 19 | Edges: 53

## Decompiler AST

Nodes: 216 | Edges: 215

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7316dc | — |
| block_1 | BlockNode | B1 | 0x7316f0 | — |
| block_2 | BlockNode | B2 | 0x7316f0 | — |
| block_3 | BlockNode | B3 | 0x7316fc | — |
| block_4 | BlockNode | B4 | 0x73178c | — |
| block_5 | BlockNode | B5 | 0x731718 | — |
| block_6 | BlockNode | B6 | 0x73172c | — |
| block_7 | BlockNode | B7 | 0x731730 | — |
| block_8 | BlockNode | B8 | 0x731724 | — |
| block_9 | BlockNode | B9 | 0x731734 | — |
| block_10 | BlockNode | B10 | 0x731744 | — |
| block_11 | BlockNode | B11 | 0x731758 | — |
| block_12 | BlockNode | B12 | 0x73175c | — |
| block_13 | BlockNode | B13 | 0x731774 | — |
| block_14 | BlockNode | B14 | 0x731750 | — |
| block_15 | BlockNode | B15 | 0x731760 | — |
| block_16 | BlockNode | B16 | 0x731778 | — |
| block_17 | BlockNode | B17 | 0x731784 | — |
| block_18 | BlockNode | B18 | 0x73178c | — |
| stmt_0 | StmtNode | load | 0x7316dc | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7316dc | 1 |
| expr_3 | ExprNode | (unique, 0x10000042, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7316dc | 2 |
| expr_5 | ExprNode | (unique, 0x100000fa, 8) (unique, 0x10000042, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7316dc | 3 |
| expr_7 | ExprNode | (unique, 0x10000172, 8) (unique, 0x100000fa, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7316dc | 4 |
| expr_9 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000172, 8), (const, 0x18, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7316e0 | 5 |
| expr_11 | ExprNode | (unique, 0x10000052, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7316e0 | 6 |
| expr_13 | ExprNode | (unique, 0x1000010a, 8) (unique, 0x10000052, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7316e0 | 7 |
| expr_15 | ExprNode | (unique, 0x10000182, 8) (unique, 0x1000010a, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7316e0 | 8 |
| expr_17 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000182, 8), (const, 0x8, 8) | — | — |
| stmt_18 | StmtNode | load | 0x7316e4 | 9 |
| expr_19 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7316e4 | 10 |
| expr_21 | ExprNode | (unique, 0x10000062, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7316e4 | 11 |
| expr_23 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000062, 8), (const, 0xc, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7316e8 | 12 |
| expr_25 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7316ec | 13 |
| expr_27 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x7316f0 | 14 |
| expr_29 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x7316f0 | 15 |
| expr_31 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100001cc, 8), (unique, 0x100001d4, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x7316f0 | 16 |
| expr_33 | ExprNode | (unique, 0x100001cc, 8) (unique, 0x23700, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7316f0 | 17 |
| expr_35 | ExprNode | (unique, 0x100001d4, 8) (unique, 0x100001dc, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7316f0 | 18 |
| expr_37 | ExprNode | (unique, 0x100001dc, 8) (unique, 0x23700, 8) | — | — |
| stmt_38 | StmtNode | load | 0x7316f4 | 19 |
| expr_39 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000192, 8) | — | — |
| stmt_40 | StmtNode | load | 0x7316f4 | 20 |
| expr_41 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x7316f4 | 21 |
| expr_43 | ExprNode | (unique, 0x1000007a, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x7316f4 | 22 |
| expr_45 | ExprNode | (unique, 0x10000082, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x7316f4 | 23 |
| expr_47 | ExprNode | (unique, 0x10000122, 8) (unique, 0x1000007a, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x7316f4 | 24 |
| expr_49 | ExprNode | (unique, 0x1000012a, 8) (unique, 0x10000082, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x7316f4 | 25 |
| expr_51 | ExprNode | (unique, 0x10000192, 8) (unique, 0x10000122, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x7316f4 | 26 |
| expr_53 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000012a, 8), (const, 0x4, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x7316f8 | 27 |
| expr_55 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000020, 1), (const, 0x0, 1) | — | — |
| stmt_56 | StmtNode | branch | 0x7316f8 | 28 |
| expr_57 | ExprNode | None (ram, 0x731718, 1), (unique, 0x30c00, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x7316f8 | 29 |
| expr_59 | ExprNode | (unique, 0x1000001f, 1) (unique, 0x100001e4, 1), (const, 0x6, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x7316f8 | 30 |
| expr_61 | ExprNode | (unique, 0x10000020, 1) (unique, 0x1000001f, 1), (const, 0x1, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x7316f8 | 31 |
| expr_63 | ExprNode | (unique, 0x100001e4, 1) (unique, 0x4a100, 1) | — | — |
| stmt_64 | StmtNode | load | 0x7316fc | 32 |
| expr_65 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x7316fc | 33 |
| expr_67 | ExprNode | (unique, 0x10000092, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x7316fc | 34 |
| expr_69 | ExprNode | (unique, 0x1000013a, 8) (unique, 0x10000092, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x7316fc | 35 |
| expr_71 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000013a, 8), (const, 0x8, 8) | — | — |
| stmt_72 | StmtNode | load | 0x731700 | 36 |
| expr_73 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x731700 | 37 |
| expr_75 | ExprNode | (unique, 0x100000a2, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x731700 | 38 |
| expr_77 | ExprNode | (unique, 0x1000014a, 8) (unique, 0x100000a2, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x731700 | 39 |
| expr_79 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000014a, 8), (const, 0x8, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x731704 | 40 |
| expr_81 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5060, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x731708 | 41 |
| expr_83 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x731710 | 42 |
| expr_85 | ExprNode | (register, 0x100, 1) (const, 0x40000000, 4), (register, 0x5040, 4) | — | — |
| stmt_86 | StmtNode | branch | 0x731714 | 43 |
| expr_87 | ExprNode | None (ram, 0x73178c, 1), (register, 0x100, 1) | — | — |
| stmt_88 | StmtNode | load | 0x731718 | 44 |
| expr_89 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1000015a, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x731718 | 45 |
| expr_91 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x731718 | 46 |
| expr_93 | ExprNode | (unique, 0x100000ba, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x731718 | 47 |
| expr_95 | ExprNode | (unique, 0x1000015a, 8) (unique, 0x100000ba, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x73171c | 48 |
| expr_97 | ExprNode | (register, 0x100, 1) (register, 0x5040, 4), (register, 0x5020, 4) | — | — |
| stmt_98 | StmtNode | branch | 0x731720 | 49 |
| expr_99 | ExprNode | None (ram, 0x73172c, 1), (register, 0x100, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x731724 | 50 |
| expr_101 | ExprNode | (register, 0x4040, 1) (const, 0x1, 1) | — | — |
| stmt_102 | StmtNode | branch | 0x731728 | 51 |
| expr_103 | ExprNode | None (ram, 0x731734, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x73172c | 52 |
| expr_105 | ExprNode | (unique, 0x2b00, 1) (register, 0x5040, 4), (register, 0x5020, 4) | — | — |
| stmt_106 | StmtNode | branch | 0x73172c | 53 |
| expr_107 | ExprNode | None (ram, 0x731744, 1), (unique, 0x2b00, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x731730 | 54 |
| expr_109 | ExprNode | (register, 0x4040, 1) (const, 0x2, 1) | — | — |
| stmt_110 | StmtNode | load | 0x731734 | 55 |
| expr_111 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x731734 | 56 |
| expr_113 | ExprNode | (register, 0x4040, 1) (register, 0x4040, 1), (register, 0x4040, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x731734 | 57 |
| expr_115 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x73173c | 58 |
| expr_117 | ExprNode | (unique, 0x10000022, 1) (register, 0x4040, 1), (unique, 0x10000032, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x73173c | 59 |
| expr_119 | ExprNode | (unique, 0x10000021, 1) (unique, 0x4a100, 1), (const, 0xf0, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x73173c | 60 |
| expr_121 | ExprNode | (unique, 0x74700, 1) (unique, 0x10000021, 1), (unique, 0x10000022, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x73173c | 61 |
| expr_123 | ExprNode | (unique, 0x10000032, 1) (unique, 0x4a100, 1), (const, 0xf, 1) | — | — |
| stmt_124 | StmtNode | store | 0x731740 | 62 |
| expr_125 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x731740 | 63 |
| expr_127 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_128 | StmtNode | load | 0x731744 | 64 |
| expr_129 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x731744 | 65 |
| expr_131 | ExprNode | (unique, 0x100000d2, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x731744 | 66 |
| expr_133 | ExprNode | (unique, 0x10000162, 8) (unique, 0x100000d2, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x731744 | 67 |
| expr_135 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000162, 8), (const, 0x4, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x731748 | 68 |
| expr_137 | ExprNode | (register, 0x100, 1) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_138 | StmtNode | branch | 0x73174c | 69 |
| expr_139 | ExprNode | None (ram, 0x731758, 1), (register, 0x100, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x731750 | 70 |
| expr_141 | ExprNode | (register, 0x4048, 1) (const, 0x4, 1) | — | — |
| stmt_142 | StmtNode | branch | 0x731754 | 71 |
| expr_143 | ExprNode | None (ram, 0x731760, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x731758 | 72 |
| expr_145 | ExprNode | (unique, 0x2b00, 1) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_146 | StmtNode | branch | 0x731758 | 73 |
| expr_147 | ExprNode | None (ram, 0x731774, 1), (unique, 0x2b00, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x73175c | 74 |
| expr_149 | ExprNode | (register, 0x4048, 1) (const, 0x8, 1) | — | — |
| stmt_150 | StmtNode | load | 0x731760 | 75 |
| expr_151 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x731760 | 76 |
| expr_153 | ExprNode | (register, 0x4048, 1) (register, 0x4048, 1), (register, 0x4048, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x731760 | 77 |
| expr_155 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x731768 | 78 |
| expr_157 | ExprNode | (unique, 0x2a600, 1) (unique, 0x4a100, 1), (const, 0xf0, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x731768 | 79 |
| expr_159 | ExprNode | (unique, 0x2a700, 1) (unique, 0x2a600, 1), (unique, 0x2a400, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x731768 | 80 |
| expr_161 | ExprNode | (unique, 0x2a400, 1) (register, 0x4048, 1), (unique, 0x10000041, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x731768 | 81 |
| expr_163 | ExprNode | (unique, 0x10000041, 1) (unique, 0x4a100, 1), (const, 0xf, 1) | — | — |
| stmt_164 | StmtNode | store | 0x73176c | 82 |
| expr_165 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x2a700, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x73176c | 83 |
| expr_167 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_168 | StmtNode | branch | 0x731770 | 84 |
| expr_169 | ExprNode | None (ram, 0x731778, 1) | — | — |
| stmt_170 | StmtNode | load | 0x731774 | 85 |
| expr_171 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x731774 | 86 |
| expr_173 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x731778 | 87 |
| expr_175 | ExprNode | (register, 0x4040, 1) (unique, 0x2a700, 1), (unique, 0x4a100, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x731778 | 88 |
| expr_177 | ExprNode | (unique, 0x56300, 1) (register, 0x4040, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x73177c | 89 |
| expr_179 | ExprNode | (unique, 0x24300, 1) (unique, 0x56300, 1), (const, 0xf, 1) | — | — |
| stmt_180 | StmtNode | assignment | 0x731780 | 90 |
| expr_181 | ExprNode | (unique, 0x31300, 1) (unique, 0x24300, 1), (const, 0x0, 1) | — | — |
| stmt_182 | StmtNode | branch | 0x731780 | 91 |
| expr_183 | ExprNode | None (ram, 0x73178c, 1), (unique, 0x31300, 1) | — | — |
| stmt_184 | StmtNode | return | 0x731788 | 92 |
| expr_185 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_186 | StmtNode | assignment | 0x731788 | 93 |
| expr_187 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_188 | StmtNode | return | 0x731790 | 94 |
| expr_189 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_190 | StmtNode | assignment | 0x731790 | 95 |
| expr_191 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_192 | StmtNode | assignment | 0x731790 | 96 |
| expr_193 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_194 | StmtNode | return | 0x731790 | 97 |
| expr_195 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7316dc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x7316dc | (unique, 0x10000042, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000042, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 2 | 0x7316dc | (unique, 0x100000fa, 8) = ptrsub((unique, 0x10000042, 8), (const, 0x0, 8)) | (unique, 0x100000fa, 8) | (unique, 0x10000042, 8), (const, 0x0, 8) | inferred |
| 3 | 0x7316dc | (unique, 0x10000172, 8) = ptrsub((unique, 0x100000fa, 8), (const, 0x0, 8)) | (unique, 0x10000172, 8) | (unique, 0x100000fa, 8), (const, 0x0, 8) | inferred |
| 4 | 0x7316dc | (unique, 0xc200, 8) = ptrsub((unique, 0x10000172, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000172, 8), (const, 0x18, 8) | inferred |
| 5 | 0x7316e0 | (unique, 0x10000052, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000052, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 6 | 0x7316e0 | (unique, 0x1000010a, 8) = ptrsub((unique, 0x10000052, 8), (const, 0x0, 8)) | (unique, 0x1000010a, 8) | (unique, 0x10000052, 8), (const, 0x0, 8) | inferred |
| 7 | 0x7316e0 | (unique, 0x10000182, 8) = ptrsub((unique, 0x1000010a, 8), (const, 0x0, 8)) | (unique, 0x10000182, 8) | (unique, 0x1000010a, 8), (const, 0x0, 8) | inferred |
| 8 | 0x7316e0 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000182, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000182, 8), (const, 0x8, 8) | inferred |
| 9 | 0x7316e4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 10 | 0x7316e4 | (unique, 0x10000062, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x10000062, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 11 | 0x7316e4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000062, 8), (const, 0xc, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000062, 8), (const, 0xc, 8) | inferred |
| 12 | 0x7316e8 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 13 | 0x7316ec | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 14 | 0x7316f0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 15 | 0x7316f0 | (unique, 0x3b500, 8) = phi((unique, 0x100001cc, 8), (unique, 0x100001d4, 8)) | (unique, 0x3b500, 8) | (unique, 0x100001cc, 8), (unique, 0x100001d4, 8) | inferred |
| 16 | 0x7316f0 | (unique, 0x100001cc, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100001cc, 8) | (unique, 0x23700, 8) | inferred |
| 17 | 0x7316f0 | (unique, 0x100001d4, 8) = copy((unique, 0x100001dc, 8)) | (unique, 0x100001d4, 8) | (unique, 0x100001dc, 8) | inferred |
| 18 | 0x7316f0 | (unique, 0x100001dc, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100001dc, 8) | (unique, 0x23700, 8) | inferred |
| 19 | 0x7316f4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000192, 8) | exact |
| 20 | 0x7316f4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 21 | 0x7316f4 | (unique, 0x1000007a, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000007a, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 22 | 0x7316f4 | (unique, 0x10000082, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000082, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 23 | 0x7316f4 | (unique, 0x10000122, 8) = ptrsub((unique, 0x1000007a, 8), (const, 0x0, 8)) | (unique, 0x10000122, 8) | (unique, 0x1000007a, 8), (const, 0x0, 8) | inferred |
| 24 | 0x7316f4 | (unique, 0x1000012a, 8) = ptrsub((unique, 0x10000082, 8), (const, 0x0, 8)) | (unique, 0x1000012a, 8) | (unique, 0x10000082, 8), (const, 0x0, 8) | inferred |
| 25 | 0x7316f4 | (unique, 0x10000192, 8) = ptrsub((unique, 0x10000122, 8), (const, 0x0, 8)) | (unique, 0x10000192, 8) | (unique, 0x10000122, 8), (const, 0x0, 8) | inferred |
| 26 | 0x7316f4 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000012a, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000012a, 8), (const, 0x4, 8) | inferred |
| 27 | 0x7316f8 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000020, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000020, 1), (const, 0x0, 1) | inferred |
| 28 | 0x7316f8 | if ((unique, 0x30c00, 1)) goto (ram, 0x731718, 1) |  | (ram, 0x731718, 1), (unique, 0x30c00, 1) | inferred |
| 29 | 0x7316f8 | (unique, 0x1000001f, 1) = int_right((unique, 0x100001e4, 1), (const, 0x6, 4)) | (unique, 0x1000001f, 1) | (unique, 0x100001e4, 1), (const, 0x6, 4) | inferred |
| 30 | 0x7316f8 | (unique, 0x10000020, 1) = int_and((unique, 0x1000001f, 1), (const, 0x1, 1)) | (unique, 0x10000020, 1) | (unique, 0x1000001f, 1), (const, 0x1, 1) | inferred |
| 31 | 0x7316f8 | (unique, 0x100001e4, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100001e4, 1) | (unique, 0x4a100, 1) | inferred |
| 32 | 0x7316fc | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 33 | 0x7316fc | (unique, 0x10000092, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000092, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 34 | 0x7316fc | (unique, 0x1000013a, 8) = ptrsub((unique, 0x10000092, 8), (const, 0x0, 8)) | (unique, 0x1000013a, 8) | (unique, 0x10000092, 8), (const, 0x0, 8) | inferred |
| 35 | 0x7316fc | (unique, 0xc000, 8) = ptrsub((unique, 0x1000013a, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000013a, 8), (const, 0x8, 8) | inferred |
| 36 | 0x731700 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 37 | 0x731700 | (unique, 0x100000a2, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0x100000a2, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 38 | 0x731700 | (unique, 0x1000014a, 8) = ptrsub((unique, 0x100000a2, 8), (const, 0x0, 8)) | (unique, 0x1000014a, 8) | (unique, 0x100000a2, 8), (const, 0x0, 8) | inferred |
| 39 | 0x731700 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000014a, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000014a, 8), (const, 0x8, 8) | inferred |
| 40 | 0x731704 | (register, 0x5040, 4) = float_sub((register, 0x5040, 4), (register, 0x5060, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 41 | 0x731708 | (register, 0x5040, 4) = float_abs((register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4) | inferred |
| 42 | 0x731710 | (register, 0x100, 1) = float_lessequal((const, 0x40000000, 4), (register, 0x5040, 4)) | (register, 0x100, 1) | (const, 0x40000000, 4), (register, 0x5040, 4) | inferred |
| 43 | 0x731714 | if ((register, 0x100, 1)) goto (ram, 0x73178c, 1) |  | (ram, 0x73178c, 1), (register, 0x100, 1) | inferred |
| 44 | 0x731718 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1000015a, 8) | exact |
| 45 | 0x731718 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 46 | 0x731718 | (unique, 0x100000ba, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100000ba, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 47 | 0x731718 | (unique, 0x1000015a, 8) = ptrsub((unique, 0x100000ba, 8), (const, 0x0, 8)) | (unique, 0x1000015a, 8) | (unique, 0x100000ba, 8), (const, 0x0, 8) | inferred |
| 48 | 0x73171c | (register, 0x100, 1) = float_lessequal((register, 0x5040, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 49 | 0x731720 | if ((register, 0x100, 1)) goto (ram, 0x73172c, 1) |  | (ram, 0x73172c, 1), (register, 0x100, 1) | inferred |
| 50 | 0x731724 | (register, 0x4040, 1) = copy((const, 0x1, 1)) | (register, 0x4040, 1) | (const, 0x1, 1) | inferred |
| 51 | 0x731728 | branch((ram, 0x731734, 1)) |  | (ram, 0x731734, 1) | inferred |
| 52 | 0x73172c | (unique, 0x2b00, 1) = float_less((register, 0x5040, 4), (register, 0x5020, 4)) | (unique, 0x2b00, 1) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 53 | 0x73172c | if ((unique, 0x2b00, 1)) goto (ram, 0x731744, 1) |  | (ram, 0x731744, 1), (unique, 0x2b00, 1) | inferred |
| 54 | 0x731730 | (register, 0x4040, 1) = copy((const, 0x2, 1)) | (register, 0x4040, 1) | (const, 0x2, 1) | inferred |
| 55 | 0x731734 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 56 | 0x731734 | (register, 0x4040, 1) = phi((register, 0x4040, 1), (register, 0x4040, 1)) | (register, 0x4040, 1) | (register, 0x4040, 1), (register, 0x4040, 1) | inferred |
| 57 | 0x731734 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 58 | 0x73173c | (unique, 0x10000022, 1) = int_or((register, 0x4040, 1), (unique, 0x10000032, 1)) | (unique, 0x10000022, 1) | (register, 0x4040, 1), (unique, 0x10000032, 1) | inferred |
| 59 | 0x73173c | (unique, 0x10000021, 1) = int_and((unique, 0x4a100, 1), (const, 0xf0, 1)) | (unique, 0x10000021, 1) | (unique, 0x4a100, 1), (const, 0xf0, 1) | inferred |
| 60 | 0x73173c | (unique, 0x74700, 1) = int_or((unique, 0x10000021, 1), (unique, 0x10000022, 1)) | (unique, 0x74700, 1) | (unique, 0x10000021, 1), (unique, 0x10000022, 1) | inferred |
| 61 | 0x73173c | (unique, 0x10000032, 1) = int_and((unique, 0x4a100, 1), (const, 0xf, 1)) | (unique, 0x10000032, 1) | (unique, 0x4a100, 1), (const, 0xf, 1) | inferred |
| 62 | 0x731740 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 63 | 0x731740 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 64 | 0x731744 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 65 | 0x731744 | (unique, 0x100000d2, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0x100000d2, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 66 | 0x731744 | (unique, 0x10000162, 8) = ptrsub((unique, 0x100000d2, 8), (const, 0x0, 8)) | (unique, 0x10000162, 8) | (unique, 0x100000d2, 8), (const, 0x0, 8) | inferred |
| 67 | 0x731744 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000162, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000162, 8), (const, 0x4, 8) | inferred |
| 68 | 0x731748 | (register, 0x100, 1) = float_lessequal((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 69 | 0x73174c | if ((register, 0x100, 1)) goto (ram, 0x731758, 1) |  | (ram, 0x731758, 1), (register, 0x100, 1) | inferred |
| 70 | 0x731750 | (register, 0x4048, 1) = copy((const, 0x4, 1)) | (register, 0x4048, 1) | (const, 0x4, 1) | inferred |
| 71 | 0x731754 | branch((ram, 0x731760, 1)) |  | (ram, 0x731760, 1) | inferred |
| 72 | 0x731758 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (register, 0x5020, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 73 | 0x731758 | if ((unique, 0x2b00, 1)) goto (ram, 0x731774, 1) |  | (ram, 0x731774, 1), (unique, 0x2b00, 1) | inferred |
| 74 | 0x73175c | (register, 0x4048, 1) = copy((const, 0x8, 1)) | (register, 0x4048, 1) | (const, 0x8, 1) | inferred |
| 75 | 0x731760 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 76 | 0x731760 | (register, 0x4048, 1) = phi((register, 0x4048, 1), (register, 0x4048, 1)) | (register, 0x4048, 1) | (register, 0x4048, 1), (register, 0x4048, 1) | inferred |
| 77 | 0x731760 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 78 | 0x731768 | (unique, 0x2a600, 1) = int_and((unique, 0x4a100, 1), (const, 0xf0, 1)) | (unique, 0x2a600, 1) | (unique, 0x4a100, 1), (const, 0xf0, 1) | inferred |
| 79 | 0x731768 | (unique, 0x2a700, 1) = int_or((unique, 0x2a600, 1), (unique, 0x2a400, 1)) | (unique, 0x2a700, 1) | (unique, 0x2a600, 1), (unique, 0x2a400, 1) | inferred |
| 80 | 0x731768 | (unique, 0x2a400, 1) = int_or((register, 0x4048, 1), (unique, 0x10000041, 1)) | (unique, 0x2a400, 1) | (register, 0x4048, 1), (unique, 0x10000041, 1) | inferred |
| 81 | 0x731768 | (unique, 0x10000041, 1) = int_and((unique, 0x4a100, 1), (const, 0xf, 1)) | (unique, 0x10000041, 1) | (unique, 0x4a100, 1), (const, 0xf, 1) | inferred |
| 82 | 0x73176c | *((unique, 0xbc00, 8)) = (unique, 0x2a700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x2a700, 1) | exact |
| 83 | 0x73176c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 84 | 0x731770 | branch((ram, 0x731778, 1)) |  | (ram, 0x731778, 1) | inferred |
| 85 | 0x731774 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 86 | 0x731774 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 87 | 0x731778 | (register, 0x4040, 1) = phi((unique, 0x2a700, 1), (unique, 0x4a100, 1)) | (register, 0x4040, 1) | (unique, 0x2a700, 1), (unique, 0x4a100, 1) | inferred |
| 88 | 0x731778 | (unique, 0x56300, 1) = int_negate((register, 0x4040, 1)) | (unique, 0x56300, 1) | (register, 0x4040, 1) | inferred |
| 89 | 0x73177c | (unique, 0x24300, 1) = int_and((unique, 0x56300, 1), (const, 0xf, 1)) | (unique, 0x24300, 1) | (unique, 0x56300, 1), (const, 0xf, 1) | inferred |
| 90 | 0x731780 | (unique, 0x31300, 1) = int_notequal((unique, 0x24300, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x24300, 1), (const, 0x0, 1) | inferred |
| 91 | 0x731780 | if ((unique, 0x31300, 1)) goto (ram, 0x73178c, 1) |  | (ram, 0x73178c, 1), (unique, 0x31300, 1) | inferred |
| 92 | 0x731788 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 93 | 0x731788 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 94 | 0x731790 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 95 | 0x731790 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 96 | 0x731790 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 97 | 0x731790 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 19 | **Edges:** 24

```mermaid
flowchart TD
    BB0["Block 0\n0x7316dc\n0x7316f0"]
    BB1["Block 1\n0x7316f0\n0x7316f0"]
    BB2["Block 2\n0x7316f0\n0x7316f8"]
    BB3["Block 3\n0x7316fc\n0x731714"]
    BB4["Block 4\n0x73178c\n0x731790"]
    BB5["Block 5\n0x731718\n0x731720"]
    BB6["Block 6\n0x73172c\n0x73172c"]
    BB7["Block 7\n0x731730\n0x731730"]
    BB8["Block 8\n0x731724\n0x731728"]
    BB9["Block 9\n0x731734\n0x731740"]
    BB10["Block 10\n0x731744\n0x73174c"]
    BB11["Block 11\n0x731758\n0x731758"]
    BB12["Block 12\n0x73175c\n0x73175c"]
    BB13["Block 13\n0x731774\n0x731774"]
    BB14["Block 14\n0x731750\n0x731754"]
    BB15["Block 15\n0x731760\n0x731770"]
    BB16["Block 16\n0x731778\n0x731780"]
    BB17["Block 17\n0x731784\n0x731788"]
    BB18["Block 18\n0x73178c\n0x731790"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB18
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB10
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB14
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB13
    BB12 -->|"fallthrough"| BB15
    BB13 -->|"fallthrough"| BB16
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB18
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7316dc | 0x7316f0 | 0 | 2 |
| 1 | 0x7316f0 | 0x7316f0 | 1 | 1 |
| 2 | 0x7316f0 | 0x7316f8 | 2 | 2 |
| 3 | 0x7316fc | 0x731714 | 1 | 2 |
| 4 | 0x73178c | 0x731790 | 1 | 0 |
| 5 | 0x731718 | 0x731720 | 2 | 2 |
| 6 | 0x73172c | 0x73172c | 1 | 2 |
| 7 | 0x731730 | 0x731730 | 1 | 1 |
| 8 | 0x731724 | 0x731728 | 1 | 1 |
| 9 | 0x731734 | 0x731740 | 2 | 1 |
| 10 | 0x731744 | 0x73174c | 2 | 2 |
| 11 | 0x731758 | 0x731758 | 1 | 2 |
| 12 | 0x73175c | 0x73175c | 1 | 1 |
| 13 | 0x731774 | 0x731774 | 1 | 1 |
| 14 | 0x731750 | 0x731754 | 1 | 1 |
| 15 | 0x731760 | 0x731770 | 2 | 1 |
| 16 | 0x731778 | 0x731780 | 2 | 2 |
| 17 | 0x731784 | 0x731788 | 1 | 0 |
| 18 | 0x73178c | 0x731790 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 16 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x7316dc\n0x7316fb"]
    BB1["Block 1\n0x7316fc\n0x731717"]
    BB2["Block 2\n0x731718\n0x731723"]
    BB3["Block 3\n0x731724\n0x73172b"]
    BB4["Block 4\n0x73172c\n0x73172f"]
    BB5["Block 5\n0x731730\n0x731733"]
    BB6["Block 6\n0x731734\n0x731743"]
    BB7["Block 7\n0x731744\n0x73174f"]
    BB8["Block 8\n0x731750\n0x731757"]
    BB9["Block 9\n0x731758\n0x73175b"]
    BB10["Block 10\n0x73175c\n0x73175f"]
    BB11["Block 11\n0x731760\n0x731773"]
    BB12["Block 12\n0x731774\n0x731777"]
    BB13["Block 13\n0x731778\n0x731783"]
    BB14["Block 14\n0x731784\n0x73178b"]
    BB15["Block 15\n0x73178c\n0x731793"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB15
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB6
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB11
    BB9 -->|"CONDITIONAL JUMP"| BB12
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB13
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7316dc | 0x7316fb | 8 |
| 1 | 0x7316fc | 0x731717 | 7 |
| 2 | 0x731718 | 0x731723 | 3 |
| 3 | 0x731724 | 0x73172b | 2 |
| 4 | 0x73172c | 0x73172f | 1 |
| 5 | 0x731730 | 0x731733 | 1 |
| 6 | 0x731734 | 0x731743 | 4 |
| 7 | 0x731744 | 0x73174f | 3 |
| 8 | 0x731750 | 0x731757 | 2 |
| 9 | 0x731758 | 0x73175b | 1 |
| 10 | 0x73175c | 0x73175f | 1 |
| 11 | 0x731760 | 0x731773 | 5 |
| 12 | 0x731774 | 0x731777 | 1 |
| 13 | 0x731778 | 0x731783 | 3 |
| 14 | 0x731784 | 0x73178b | 2 |
| 15 | 0x73178c | 0x731793 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 2 | 3 |
| 2 | 5 |
| 5 | 6 |
| 6 | 7 |
| 5 | 8 |
| 5 | 9 |
| 5 | 10 |
| 10 | 11 |
| 11 | 12 |
| 11 | 13 |
| 10 | 14 |
| 10 | 15 |
| 10 | 16 |
| 16 | 17 |
| 2 | 18 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CTaskSimpleGoTo * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    HasCircledTarget["HasCircledTarget"]
    HasCircledTarget_caller["HasCircledTarget"]
    HasCircledTarget_caller --> HasCircledTarget
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `HasCircledTarget` | `CTaskSimpleGoTo` | `0x322490` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9422f8` | — | — | DATA | No | Yes |
| `0x32249c` | CTaskSimpleGoTo::HasCircledTarget | CTaskSimpleGoTo | COMPUTED_CALL | Yes | Yes |
| `0x882810` | — | — | INDIRECTION | No | Yes |
| `0x8f9ca0` | — | — | DATA | No | Yes |

## Class Context: `CTaskSimpleGoTo`

```mermaid
classDiagram
    class CTaskSimpleGoTo {
        CTaskSimple super_CTaskSimple
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        SetUpIK()
        ~CTaskSimpleGoTo()
        HasCircledTarget()
        CTaskSimpleGoTo()
        QuitIK()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x938f08`
