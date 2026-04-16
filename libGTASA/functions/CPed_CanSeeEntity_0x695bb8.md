# Function: `CanSeeEntity`

> **Qualified Name:** `CPed::CanSeeEntity`

| Property | Value |
| -------- | ----- |
| **Address** | `0x695bb8` |
| **Signature** | `bool CanSeeEntity(CPed * this, CEntity * pEntity, float viewAngle)` |
| **Return Type** | `bool` |
| **Namespace** | `CPed` |
| **Class** | `CPed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 59 |
| **Body Range** | `0x695bb8` .. `0x695ca3` |

## Function Metadata

**Comment:**

Ped.cpp:929
DWARF DIE: d4da61
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool CanSeeEntity(CPed * this, CEntity * pEntity, float viewAngle)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x695bb8
 * Qualified namespace: CPed
 * Class / struct (namespace): CPed
 * Signature: bool CanSeeEntity(CPed * this, CEntity * pEntity, float viewAngle)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetAngleBetweenPoints @ 0x329970 | CGeneral
 * TYPE: float | float
 * TYPE: CMatrix * | CMatrix
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: CEntity * | CEntity
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Ped.cpp:929
   DWARF DIE: d4da61
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool CanSeeEntity(CPed * this, CEntity * pEntity, float viewAngle) */

bool __thiscall CPed::CanSeeEntity(CPed *this,CEntity *pEntity,float viewAngle)

{
  CSimpleTransform *pCVar1;
  CSimpleTransform *pCVar2;
  CMatrix *pCVar3;
  CMatrix *pCVar4;
  float fVar5;
  float fVar6;
  
                    /* Unresolved local var: float fViewAngle@[???]
                       Unresolved local var: float fHeadingAngle@[???]
                       Unresolved local var: float AngleDiff@[???] */
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar3 = (pEntity->super_CPlaceable).m_pMat;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar4 = (this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector * GetTranslate(CSimpleTransform * this) */
  pCVar1 = &(pEntity->super_CPlaceable).m_transform;
  if (pCVar3 != (CMatrix *)0x0) {
    pCVar1 = (CSimpleTransform *)&pCVar3->tx;
  }
  pCVar2 = &(this->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
  if (pCVar4 != (CMatrix *)0x0) {
    pCVar2 = (CSimpleTransform *)&pCVar4->tx;
  }
  fVar5 = CGeneral::GetAngleBetweenPoints
                    ((pCVar1->m_translate).super_RwV3d.x,(pCVar1->m_translate).super_RwV3d.y,
                     (pCVar2->m_translate).super_RwV3d.x,(pCVar2->m_translate).super_RwV3d.y);
  fVar5 = (fVar5 * 3.1415927) / 180.0;
  if (fVar5 <= 6.2831855) {
    if (fVar5 < 0.0) {
      fVar5 = fVar5 + 6.2831855;
    }
  }
  else {
    fVar5 = fVar5 + -6.2831855;
  }
  fVar6 = this->m_fCurrentHeading;
  if (fVar6 <= 6.2831855) {
    if (fVar6 < 0.0) {
      fVar6 = fVar6 + 6.2831855;
    }
  }
  else {
    fVar6 = fVar6 + -6.2831855;
  }
  return ABS(fVar5 - fVar6) < viewAngle || 6.2831855 - viewAngle < ABS(fVar5 - fVar6);
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x695bcc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x695bcc` | **PTRSUB** | `(unique, 0x10000052, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x695bcc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000052, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x695bd0` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4 | `0x695bd0` | **PTRSUB** | `(unique, 0x10000062, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x695bd0` | **PTRSUB** | `(unique, 0x100000e2, 8)` | `(unique, 0x10000062, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x695bd0` | **PTRSUB** | `(unique, 0x1000013a, 8)` | `(unique, 0x100000e2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x695bd0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000013a, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x695bd4` | **PTRSUB** | `(unique, 0x10000072, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x695bd4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000072, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x695bdc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 11 | `0x695be0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x695be4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 13 | `0x695be4` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000019a, 8), (unique, 0x100001a2, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x695be4` | **COPY** | `(unique, 0x1000019a, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 15 | `0x695be4` | **COPY** | `(unique, 0x100001a2, 8)` | `(unique, 0x100001aa, 8)` | Direct copy/assignment of a value |
| 16 | `0x695be4` | **CAST** | `(unique, 0x100001aa, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 17 | `0x695be8` | **PTRSUB** | `(unique, 0x1000008a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x695be8` | **PTRSUB** | `(unique, 0x100000fa, 8)` | `(unique, 0x1000008a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x695be8` | **PTRSUB** | `(unique, 0x1000014a, 8)` | `(unique, 0x100000fa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x695be8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000014a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x695bec` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 22 | `0x695bf0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x695bf4` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1000015a, 8)` | Load value from memory address |
| 24 | `0x695bf4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 25 | `0x695bf4` | **PTRSUB** | `(unique, 0x100000a2, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x695bf4` | **PTRSUB** | `(unique, 0x100000aa, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x695bf4` | **PTRSUB** | `(unique, 0x1000010a, 8)` | `(unique, 0x100000a2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x695bf4` | **PTRSUB** | `(unique, 0x10000112, 8)` | `(unique, 0x100000aa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x695bf4` | **PTRSUB** | `(unique, 0x1000015a, 8)` | `(unique, 0x1000010a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x695bf4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000112, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x695bf8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 32 | `0x695bf8` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000018a, 8), (unique, 0x10000192, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x695bf8` | **COPY** | `(unique, 0x1000018a, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 34 | `0x695bf8` | **COPY** | `(unique, 0x10000192, 8)` | `(unique, 0x100001b2, 8)` | Direct copy/assignment of a value |
| 35 | `0x695bf8` | **CAST** | `(unique, 0x100001b2, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 36 | `0x695bfc` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1000016a, 8)` | Load value from memory address |
| 37 | `0x695bfc` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 38 | `0x695bfc` | **PTRSUB** | `(unique, 0x100000ba, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x695bfc` | **PTRSUB** | `(unique, 0x100000c2, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x695bfc` | **PTRSUB** | `(unique, 0x10000122, 8)` | `(unique, 0x100000ba, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x695bfc` | **PTRSUB** | `(unique, 0x1000012a, 8)` | `(unique, 0x100000c2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x695bfc` | **PTRSUB** | `(unique, 0x1000016a, 8)` | `(unique, 0x10000122, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x695bfc` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000012a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x695c04` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x329970, 8), (register, 0x5080, 4), (register, 0x5020, 4), (re...` | Direct function call |
| 45 | `0x695c20` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x40490fdb, 4)` | Floating-point multiplication |
| 46 | `0x695c24` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x43340000, 4)` | Floating-point division |
| 47 | `0x695c2c` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0x40c90fdb, 4)` | Floating-point less-than-or-equal |
| 48 | `0x695c2c` | **CBRANCH** | `` | `(ram, 0x695c40, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 49 | `0x695c38` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xc0c90fdb, 4)` | Floating-point addition |
| 50 | `0x695c3c` | **BRANCH** | `` | `(ram, 0x695c4c, 1)` | Unconditional jump to target address |
| 51 | `0x695c40` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than |
| 52 | `0x695c44` | **CBRANCH** | `` | `(ram, 0x695c4c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 53 | `0x695c48` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x40c90fdb, 4)` | Floating-point addition |
| 54 | `0x695c4c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 55 | `0x695c4c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x695c4c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x6c4, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x695c54` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5040, 4), (const, 0x40c90fdb, 4)` | Floating-point less-than-or-equal |
| 58 | `0x695c54` | **CBRANCH** | `` | `(ram, 0x695c68, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 59 | `0x695c60` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0xc0c90fdb, 4)` | Floating-point addition |
| 60 | `0x695c64` | **BRANCH** | `` | `(ram, 0x695c74, 1)` | Unconditional jump to target address |
| 61 | `0x695c68` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (const, 0x0, 4)` | Floating-point less-than |
| 62 | `0x695c6c` | **CBRANCH** | `` | `(ram, 0x695c74, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 63 | `0x695c70` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x40c90fdb, 4)` | Floating-point addition |
| 64 | `0x695c74` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 65 | `0x695c74` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x695c78` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 67 | `0x695c7c` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(const, 0x40c90fdb, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 68 | `0x695c80` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 69 | `0x695c94` | **FLOAT_LESS** | `(unique, 0x5a00, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 70 | `0x695c98` | **BOOL_OR** | `(unique, 0x5a100, 1)` | `(register, 0x100, 1), (unique, 0x5a00, 1)` | Boolean OR |
| 71 | `0x695ca0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 72 | `0x695ca0` | **COPY** | `(register, 0x4000, 1)` | `(unique, 0x5a100, 1)` | Direct copy/assignment of a value |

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
| CALL | Direct function call |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_DIV | Floating-point division |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| FLOAT_ADD | Floating-point addition |
| BRANCH | Unconditional jump to target address |
| FLOAT_LESS | Floating-point less-than |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_ABS | Floating-point absolute value |
| BOOL_OR | Boolean OR |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar5 | (register, 0x5000, 4) | ? | — | 109 | 131 | 22 |
| fVar5 | (register, 0x5000, 4) | ? | — | 203 | 488 | 285 |
| fVar5 | (register, 0x5000, 4) | ? | — | 163 | 488 | 325 |
| fVar5 | (register, 0x5000, 4) | ? | — | 136 | 501 | 365 |
| fVar5 | (register, 0x5000, 4) | ? | — | 301 | 488 | 187 |
| pCVar4 | (register, 0x4050, 8) | ? | — | 21 | 575 | 554 |
| fVar6 | (register, 0x5040, 4) | ? | — | 203 | 441 | 238 |
| fVar6 | (register, 0x5040, 4) | ? | — | 197 | 441 | 244 |
| fVar6 | (register, 0x5040, 4) | ? | — | 170 | 514 | 344 |
| fVar6 | (register, 0x5040, 4) | ? | — | 281 | 441 | 160 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 325 | 577 | 252 |
| pCVar1 | (unique, 0x1000019a, 8) | ? | — | 325 | 607 | 282 |
| pCVar1 | (unique, 0x100001a2, 8) | ? | — | 325 | 608 | 283 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 19 | 572 | 553 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 324 | 580 | 256 |
| pCVar2 | (unique, 0x1000018a, 8) | ? | — | 324 | 605 | 281 |
| pCVar2 | (unique, 0x10000192, 8) | ? | — | 324 | 606 | 282 |
| viewAngle | (register, 0x5000, 4) | ? | — | 213 | 523 | 310 |
| pEntity | (register, 0x4008, 8) | ? | — | 566 | 570 | 4 |
| this | (register, 0x4000, 8) | ? | — | 568 | 582 | 14 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| viewAngle | float | 1 |
| pEntity | CEntity * | 1 |
| this | CPed * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar5 | (register, 0x5000, 4) | 0x695c4c | FLOAT_SUB@0x695c74 |
| fVar6 | (register, 0x5040, 4) | 0x695c74 | FLOAT_SUB@0x695c74 |
| pCVar1 | (unique, 0x3b500, 8) | 0x695be4 | PTRSUB@0x695bf4, PTRSUB@0x695bf4 |
| pCVar2 | (unique, 0x3b500, 8) | 0x695bf8 | PTRSUB@0x695bfc, PTRSUB@0x695bfc |

### SSA Def-Use Graph

Nodes: 20 | Edges: 53

## Decompiler AST

Nodes: 160 | Edges: 159

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x695bb8 | — |
| block_1 | BlockNode | B1 | 0x695be4 | — |
| block_2 | BlockNode | B2 | 0x695be4 | — |
| block_3 | BlockNode | B3 | 0x695bf8 | — |
| block_4 | BlockNode | B4 | 0x695bf8 | — |
| block_5 | BlockNode | B5 | 0x695c40 | — |
| block_6 | BlockNode | B6 | 0x695c48 | — |
| block_7 | BlockNode | B7 | 0x695c30 | — |
| block_8 | BlockNode | B8 | 0x695c4c | — |
| block_9 | BlockNode | B9 | 0x695c68 | — |
| block_10 | BlockNode | B10 | 0x695c70 | — |
| block_11 | BlockNode | B11 | 0x695c58 | — |
| block_12 | BlockNode | B12 | 0x695c74 | — |
| stmt_0 | StmtNode | load | 0x695bcc | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x695bcc | 1 |
| expr_3 | ExprNode | (unique, 0x10000052, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x695bcc | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000052, 8), (const, 0x18, 8) | — | — |
| stmt_6 | StmtNode | load | 0x695bd0 | 3 |
| expr_7 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x695bd0 | 4 |
| expr_9 | ExprNode | (unique, 0x10000062, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x695bd0 | 5 |
| expr_11 | ExprNode | (unique, 0x100000e2, 8) (unique, 0x10000062, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x695bd0 | 6 |
| expr_13 | ExprNode | (unique, 0x1000013a, 8) (unique, 0x100000e2, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x695bd0 | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000013a, 8), (const, 0x18, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x695bd4 | 8 |
| expr_17 | ExprNode | (unique, 0x10000072, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x695bd4 | 9 |
| expr_19 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000072, 8), (const, 0x8, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x695bdc | 10 |
| expr_21 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x695be0 | 11 |
| expr_23 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_24 | StmtNode | branch | 0x695be4 | 12 |
| expr_25 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x695be4 | 13 |
| expr_27 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000019a, 8), (unique, 0x100001a2, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x695be4 | 14 |
| expr_29 | ExprNode | (unique, 0x1000019a, 8) (unique, 0x23700, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x695be4 | 15 |
| expr_31 | ExprNode | (unique, 0x100001a2, 8) (unique, 0x100001aa, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x695be4 | 16 |
| expr_33 | ExprNode | (unique, 0x100001aa, 8) (unique, 0x23700, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x695be8 | 17 |
| expr_35 | ExprNode | (unique, 0x1000008a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x695be8 | 18 |
| expr_37 | ExprNode | (unique, 0x100000fa, 8) (unique, 0x1000008a, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x695be8 | 19 |
| expr_39 | ExprNode | (unique, 0x1000014a, 8) (unique, 0x100000fa, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x695be8 | 20 |
| expr_41 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000014a, 8), (const, 0x8, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x695bec | 21 |
| expr_43 | ExprNode | (register, 0x108, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x695bf0 | 22 |
| expr_45 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x30, 8) | — | — |
| stmt_46 | StmtNode | load | 0x695bf4 | 23 |
| expr_47 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1000015a, 8) | — | — |
| stmt_48 | StmtNode | load | 0x695bf4 | 24 |
| expr_49 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x695bf4 | 25 |
| expr_51 | ExprNode | (unique, 0x100000a2, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x695bf4 | 26 |
| expr_53 | ExprNode | (unique, 0x100000aa, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x695bf4 | 27 |
| expr_55 | ExprNode | (unique, 0x1000010a, 8) (unique, 0x100000a2, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x695bf4 | 28 |
| expr_57 | ExprNode | (unique, 0x10000112, 8) (unique, 0x100000aa, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x695bf4 | 29 |
| expr_59 | ExprNode | (unique, 0x1000015a, 8) (unique, 0x1000010a, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x695bf4 | 30 |
| expr_61 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000112, 8), (const, 0x4, 8) | — | — |
| stmt_62 | StmtNode | branch | 0x695bf8 | 31 |
| expr_63 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x695bf8 | 32 |
| expr_65 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000018a, 8), (unique, 0x10000192, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x695bf8 | 33 |
| expr_67 | ExprNode | (unique, 0x1000018a, 8) (unique, 0x23700, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x695bf8 | 34 |
| expr_69 | ExprNode | (unique, 0x10000192, 8) (unique, 0x100001b2, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x695bf8 | 35 |
| expr_71 | ExprNode | (unique, 0x100001b2, 8) (unique, 0x23700, 8) | — | — |
| stmt_72 | StmtNode | load | 0x695bfc | 36 |
| expr_73 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1000016a, 8) | — | — |
| stmt_74 | StmtNode | load | 0x695bfc | 37 |
| expr_75 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x695bfc | 38 |
| expr_77 | ExprNode | (unique, 0x100000ba, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x695bfc | 39 |
| expr_79 | ExprNode | (unique, 0x100000c2, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x695bfc | 40 |
| expr_81 | ExprNode | (unique, 0x10000122, 8) (unique, 0x100000ba, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x695bfc | 41 |
| expr_83 | ExprNode | (unique, 0x1000012a, 8) (unique, 0x100000c2, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x695bfc | 42 |
| expr_85 | ExprNode | (unique, 0x1000016a, 8) (unique, 0x10000122, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x695bfc | 43 |
| expr_87 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000012a, 8), (const, 0x4, 8) | — | — |
| stmt_88 | StmtNode | call | 0x695c04 | 44 |
| expr_89 | ExprNode | (register, 0x5000, 4) (ram, 0x329970, 8), (register, 0x5080, 4), (register, 0... | — | — |
| stmt_90 | StmtNode | assignment | 0x695c20 | 45 |
| expr_91 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x40490fdb, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x695c24 | 46 |
| expr_93 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x43340000, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x695c2c | 47 |
| expr_95 | ExprNode | (unique, 0x2b00, 1) (register, 0x5000, 4), (const, 0x40c90fdb, 4) | — | — |
| stmt_96 | StmtNode | branch | 0x695c2c | 48 |
| expr_97 | ExprNode | None (ram, 0x695c40, 1), (unique, 0x2b00, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x695c38 | 49 |
| expr_99 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0xc0c90fdb, 4) | — | — |
| stmt_100 | StmtNode | branch | 0x695c3c | 50 |
| expr_101 | ExprNode | None (ram, 0x695c4c, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x695c40 | 51 |
| expr_103 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_104 | StmtNode | branch | 0x695c44 | 52 |
| expr_105 | ExprNode | None (ram, 0x695c4c, 1), (register, 0x100, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x695c48 | 53 |
| expr_107 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x40c90fdb, 4) | — | — |
| stmt_108 | StmtNode | load | 0x695c4c | 54 |
| expr_109 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x695c4c | 55 |
| expr_111 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4), (register... | — | — |
| stmt_112 | StmtNode | assignment | 0x695c4c | 56 |
| expr_113 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x6c4, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x695c54 | 57 |
| expr_115 | ExprNode | (unique, 0x2b00, 1) (register, 0x5040, 4), (const, 0x40c90fdb, 4) | — | — |
| stmt_116 | StmtNode | branch | 0x695c54 | 58 |
| expr_117 | ExprNode | None (ram, 0x695c68, 1), (unique, 0x2b00, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x695c60 | 59 |
| expr_119 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (const, 0xc0c90fdb, 4) | — | — |
| stmt_120 | StmtNode | branch | 0x695c64 | 60 |
| expr_121 | ExprNode | None (ram, 0x695c74, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x695c68 | 61 |
| expr_123 | ExprNode | (register, 0x100, 1) (register, 0x5040, 4), (const, 0x0, 4) | — | — |
| stmt_124 | StmtNode | branch | 0x695c6c | 62 |
| expr_125 | ExprNode | None (ram, 0x695c74, 1), (register, 0x100, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x695c70 | 63 |
| expr_127 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (const, 0x40c90fdb, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x695c74 | 64 |
| expr_129 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x695c74 | 65 |
| expr_131 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5040, 4), (register... | — | — |
| stmt_132 | StmtNode | assignment | 0x695c78 | 66 |
| expr_133 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x695c7c | 67 |
| expr_135 | ExprNode | (register, 0x5020, 4) (const, 0x40c90fdb, 4), (register, 0x5000, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x695c80 | 68 |
| expr_137 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x695c94 | 69 |
| expr_139 | ExprNode | (unique, 0x5a00, 1) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x695c98 | 70 |
| expr_141 | ExprNode | (unique, 0x5a100, 1) (register, 0x100, 1), (unique, 0x5a00, 1) | — | — |
| stmt_142 | StmtNode | return | 0x695ca0 | 71 |
| expr_143 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x695ca0 | 72 |
| expr_145 | ExprNode | (register, 0x4000, 1) (unique, 0x5a100, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x695bcc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x695bcc | (unique, 0x10000052, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000052, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 2 | 0x695bcc | (unique, 0xc200, 8) = ptrsub((unique, 0x10000052, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000052, 8), (const, 0x18, 8) | inferred |
| 3 | 0x695bd0 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 4 | 0x695bd0 | (unique, 0x10000062, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000062, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x695bd0 | (unique, 0x100000e2, 8) = ptrsub((unique, 0x10000062, 8), (const, 0x0, 8)) | (unique, 0x100000e2, 8) | (unique, 0x10000062, 8), (const, 0x0, 8) | inferred |
| 6 | 0x695bd0 | (unique, 0x1000013a, 8) = ptrsub((unique, 0x100000e2, 8), (const, 0x0, 8)) | (unique, 0x1000013a, 8) | (unique, 0x100000e2, 8), (const, 0x0, 8) | inferred |
| 7 | 0x695bd0 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000013a, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000013a, 8), (const, 0x18, 8) | inferred |
| 8 | 0x695bd4 | (unique, 0x10000072, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000072, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 9 | 0x695bd4 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000072, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000072, 8), (const, 0x8, 8) | inferred |
| 10 | 0x695bdc | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 11 | 0x695be0 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 12 | 0x695be4 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 13 | 0x695be4 | (unique, 0x3b500, 8) = phi((unique, 0x1000019a, 8), (unique, 0x100001a2, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000019a, 8), (unique, 0x100001a2, 8) | inferred |
| 14 | 0x695be4 | (unique, 0x1000019a, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000019a, 8) | (unique, 0x23700, 8) | inferred |
| 15 | 0x695be4 | (unique, 0x100001a2, 8) = copy((unique, 0x100001aa, 8)) | (unique, 0x100001a2, 8) | (unique, 0x100001aa, 8) | inferred |
| 16 | 0x695be4 | (unique, 0x100001aa, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100001aa, 8) | (unique, 0x23700, 8) | inferred |
| 17 | 0x695be8 | (unique, 0x1000008a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000008a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 18 | 0x695be8 | (unique, 0x100000fa, 8) = ptrsub((unique, 0x1000008a, 8), (const, 0x0, 8)) | (unique, 0x100000fa, 8) | (unique, 0x1000008a, 8), (const, 0x0, 8) | inferred |
| 19 | 0x695be8 | (unique, 0x1000014a, 8) = ptrsub((unique, 0x100000fa, 8), (const, 0x0, 8)) | (unique, 0x1000014a, 8) | (unique, 0x100000fa, 8), (const, 0x0, 8) | inferred |
| 20 | 0x695be8 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000014a, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000014a, 8), (const, 0x8, 8) | inferred |
| 21 | 0x695bec | (register, 0x108, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 22 | 0x695bf0 | (unique, 0x23700, 8) = ptrsub((register, 0x4050, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x30, 8) | inferred |
| 23 | 0x695bf4 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1000015a, 8) | exact |
| 24 | 0x695bf4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 25 | 0x695bf4 | (unique, 0x100000a2, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000a2, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 26 | 0x695bf4 | (unique, 0x100000aa, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000aa, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 27 | 0x695bf4 | (unique, 0x1000010a, 8) = ptrsub((unique, 0x100000a2, 8), (const, 0x0, 8)) | (unique, 0x1000010a, 8) | (unique, 0x100000a2, 8), (const, 0x0, 8) | inferred |
| 28 | 0x695bf4 | (unique, 0x10000112, 8) = ptrsub((unique, 0x100000aa, 8), (const, 0x0, 8)) | (unique, 0x10000112, 8) | (unique, 0x100000aa, 8), (const, 0x0, 8) | inferred |
| 29 | 0x695bf4 | (unique, 0x1000015a, 8) = ptrsub((unique, 0x1000010a, 8), (const, 0x0, 8)) | (unique, 0x1000015a, 8) | (unique, 0x1000010a, 8), (const, 0x0, 8) | inferred |
| 30 | 0x695bf4 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000112, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000112, 8), (const, 0x4, 8) | inferred |
| 31 | 0x695bf8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 32 | 0x695bf8 | (unique, 0x3b500, 8) = phi((unique, 0x1000018a, 8), (unique, 0x10000192, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000018a, 8), (unique, 0x10000192, 8) | inferred |
| 33 | 0x695bf8 | (unique, 0x1000018a, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000018a, 8) | (unique, 0x23700, 8) | inferred |
| 34 | 0x695bf8 | (unique, 0x10000192, 8) = copy((unique, 0x100001b2, 8)) | (unique, 0x10000192, 8) | (unique, 0x100001b2, 8) | inferred |
| 35 | 0x695bf8 | (unique, 0x100001b2, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100001b2, 8) | (unique, 0x23700, 8) | inferred |
| 36 | 0x695bfc | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1000016a, 8) | exact |
| 37 | 0x695bfc | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 38 | 0x695bfc | (unique, 0x100000ba, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000ba, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 39 | 0x695bfc | (unique, 0x100000c2, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000c2, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 40 | 0x695bfc | (unique, 0x10000122, 8) = ptrsub((unique, 0x100000ba, 8), (const, 0x0, 8)) | (unique, 0x10000122, 8) | (unique, 0x100000ba, 8), (const, 0x0, 8) | inferred |
| 41 | 0x695bfc | (unique, 0x1000012a, 8) = ptrsub((unique, 0x100000c2, 8), (const, 0x0, 8)) | (unique, 0x1000012a, 8) | (unique, 0x100000c2, 8), (const, 0x0, 8) | inferred |
| 42 | 0x695bfc | (unique, 0x1000016a, 8) = ptrsub((unique, 0x10000122, 8), (const, 0x0, 8)) | (unique, 0x1000016a, 8) | (unique, 0x10000122, 8), (const, 0x0, 8) | inferred |
| 43 | 0x695bfc | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000012a, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000012a, 8), (const, 0x4, 8) | inferred |
| 44 | 0x695c04 | (register, 0x5000, 4) = (ram, 0x329970, 8)((register, 0x5080, 4), (register, 0x5020, 4), (register, 0x5040, 4), (register, 0x5060, 4)) | (register, 0x5000, 4) | (ram, 0x329970, 8), (register, 0x5080, 4), (register, 0x5020, 4), (... | inferred |
| 45 | 0x695c20 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x40490fdb, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x40490fdb, 4) | inferred |
| 46 | 0x695c24 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x43340000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x43340000, 4) | inferred |
| 47 | 0x695c2c | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x40c90fdb, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (const, 0x40c90fdb, 4) | inferred |
| 48 | 0x695c2c | if ((unique, 0x2b00, 1)) goto (ram, 0x695c40, 1) |  | (ram, 0x695c40, 1), (unique, 0x2b00, 1) | inferred |
| 49 | 0x695c38 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0xc0c90fdb, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0xc0c90fdb, 4) | inferred |
| 50 | 0x695c3c | branch((ram, 0x695c4c, 1)) |  | (ram, 0x695c4c, 1) | inferred |
| 51 | 0x695c40 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 52 | 0x695c44 | if ((register, 0x100, 1)) goto (ram, 0x695c4c, 1) |  | (ram, 0x695c4c, 1), (register, 0x100, 1) | inferred |
| 53 | 0x695c48 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x40c90fdb, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x40c90fdb, 4) | inferred |
| 54 | 0x695c4c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 55 | 0x695c4c | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 56 | 0x695c4c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x6c4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x6c4, 8) | inferred |
| 57 | 0x695c54 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5040, 4), (const, 0x40c90fdb, 4)) | (unique, 0x2b00, 1) | (register, 0x5040, 4), (const, 0x40c90fdb, 4) | inferred |
| 58 | 0x695c54 | if ((unique, 0x2b00, 1)) goto (ram, 0x695c68, 1) |  | (ram, 0x695c68, 1), (unique, 0x2b00, 1) | inferred |
| 59 | 0x695c60 | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (const, 0xc0c90fdb, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0xc0c90fdb, 4) | inferred |
| 60 | 0x695c64 | branch((ram, 0x695c74, 1)) |  | (ram, 0x695c74, 1) | inferred |
| 61 | 0x695c68 | (register, 0x100, 1) = float_less((register, 0x5040, 4), (const, 0x0, 4)) | (register, 0x100, 1) | (register, 0x5040, 4), (const, 0x0, 4) | inferred |
| 62 | 0x695c6c | if ((register, 0x100, 1)) goto (ram, 0x695c74, 1) |  | (ram, 0x695c74, 1), (register, 0x100, 1) | inferred |
| 63 | 0x695c70 | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (const, 0x40c90fdb, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x40c90fdb, 4) | inferred |
| 64 | 0x695c74 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 65 | 0x695c74 | (register, 0x5040, 4) = phi((register, 0x5040, 4), (register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 66 | 0x695c78 | (register, 0x5000, 4) = float_abs((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 67 | 0x695c7c | (register, 0x5020, 4) = float_sub((const, 0x40c90fdb, 4), (register, 0x5000, 4)) | (register, 0x5020, 4) | (const, 0x40c90fdb, 4), (register, 0x5000, 4) | inferred |
| 68 | 0x695c80 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 69 | 0x695c94 | (unique, 0x5a00, 1) = float_less((register, 0x5020, 4), (register, 0x5000, 4)) | (unique, 0x5a00, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 70 | 0x695c98 | (unique, 0x5a100, 1) = bool_or((register, 0x100, 1), (unique, 0x5a00, 1)) | (unique, 0x5a100, 1) | (register, 0x100, 1), (unique, 0x5a00, 1) | inferred |
| 71 | 0x695ca0 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 72 | 0x695ca0 | (register, 0x4000, 1) = copy((unique, 0x5a100, 1)) | (register, 0x4000, 1) | (unique, 0x5a100, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -24 | local_18 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x695bb8\n0x695be4"]
    BB1["Block 1\n0x695be4\n0x695be4"]
    BB2["Block 2\n0x695be4\n0x695bf8"]
    BB3["Block 3\n0x695bf8\n0x695bf8"]
    BB4["Block 4\n0x695bf8\n0x695c2c"]
    BB5["Block 5\n0x695c40\n0x695c44"]
    BB6["Block 6\n0x695c48\n0x695c48"]
    BB7["Block 7\n0x695c30\n0x695c3c"]
    BB8["Block 8\n0x695c4c\n0x695c54"]
    BB9["Block 9\n0x695c68\n0x695c6c"]
    BB10["Block 10\n0x695c70\n0x695c70"]
    BB11["Block 11\n0x695c58\n0x695c64"]
    BB12["Block 12\n0x695c74\n0x695ca0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB12
    BB11 -->|"fallthrough"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x695bb8 | 0x695be4 | 0 | 2 |
| 1 | 0x695be4 | 0x695be4 | 1 | 1 |
| 2 | 0x695be4 | 0x695bf8 | 2 | 2 |
| 3 | 0x695bf8 | 0x695bf8 | 1 | 1 |
| 4 | 0x695bf8 | 0x695c2c | 2 | 2 |
| 5 | 0x695c40 | 0x695c44 | 1 | 2 |
| 6 | 0x695c48 | 0x695c48 | 1 | 1 |
| 7 | 0x695c30 | 0x695c3c | 1 | 1 |
| 8 | 0x695c4c | 0x695c54 | 3 | 2 |
| 9 | 0x695c68 | 0x695c6c | 1 | 2 |
| 10 | 0x695c70 | 0x695c70 | 1 | 1 |
| 11 | 0x695c58 | 0x695c64 | 1 | 1 |
| 12 | 0x695c74 | 0x695ca0 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x695bb8\n0x695c2f"]
    BB1["Block 1\n0x695c30\n0x695c3f"]
    BB2["Block 2\n0x695c40\n0x695c47"]
    BB3["Block 3\n0x695c48\n0x695c4b"]
    BB4["Block 4\n0x695c4c\n0x695c57"]
    BB5["Block 5\n0x695c58\n0x695c67"]
    BB6["Block 6\n0x695c68\n0x695c6f"]
    BB7["Block 7\n0x695c70\n0x695c73"]
    BB8["Block 8\n0x695c74\n0x695ca3"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB4
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB8
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x695bb8 | 0x695c2f | 30 |
| 1 | 0x695c30 | 0x695c3f | 4 |
| 2 | 0x695c40 | 0x695c47 | 2 |
| 3 | 0x695c48 | 0x695c4b | 1 |
| 4 | 0x695c4c | 0x695c57 | 3 |
| 5 | 0x695c58 | 0x695c67 | 4 |
| 6 | 0x695c68 | 0x695c6f | 2 |
| 7 | 0x695c70 | 0x695c73 | 1 |
| 8 | 0x695c74 | 0x695ca3 | 12 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 4 | 5 |
| 5 | 6 |
| 4 | 7 |
| 4 | 8 |
| 8 | 9 |
| 9 | 10 |
| 8 | 11 |
| 8 | 12 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | viewAngle | float |
| parameter | pEntity | CEntity * |
| parameter | this | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x329970, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    CanSeeEntity["CanSeeEntity"]
    CanSeeEntity_caller["CanSeeEntity"]
    CanSeeEntity_caller --> CanSeeEntity
    GetAngleBetweenPoints_callee["GetAngleBetweenPoints"]
    CanSeeEntity -->|"call"| GetAngleBetweenPoints_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CanSeeEntity` | `CPed` | `0x31dc60` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetAngleBetweenPoints` | `CGeneral` | `0x329970` | `0x695c04` | No | Yes | GetAngleBetweenPoints |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93fee0` | — | — | DATA | No | Yes |
| `0x31dc6c` | CPed::CanSeeEntity | CPed | COMPUTED_CALL | Yes | Yes |
| `0x87cb20` | — | — | INDIRECTION | No | Yes |
| `0x8e2138` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CPed::CanSeeEntity | CPed | WRITE | Yes | Yes |

## Class Context: `CPed`

```mermaid
classDiagram
    class CPed {
        CPhysical super_CPhysical
        CAEPedAudioEntity m_PedAudioEntity
        undefined ?
        undefined ?
        undefined ?
        UseFreeAimMagnetize()
        ReplaceWeaponForScriptedCutscene()
        DisablePedSpeechForScriptSpeech()
        GetWeaponSkill()
        AttachPedToBike()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x931f20`
