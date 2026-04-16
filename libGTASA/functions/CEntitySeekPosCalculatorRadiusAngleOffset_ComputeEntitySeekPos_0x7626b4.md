# Function: `ComputeEntitySeekPos`

> **Qualified Name:** `CEntitySeekPosCalculatorRadiusAngleOffset::ComputeEntitySeekPos`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7626b4` |
| **Signature** | `void ComputeEntitySeekPos(CEntitySeekPosCalculatorRadiusAngleOffset * this, CPed * ped, CEntity * entity, CVector * vSeekPos)` |
| **Return Type** | `void` |
| **Namespace** | `CEntitySeekPosCalculatorRadiusAngleOffset` |
| **Class** | `CEntitySeekPosCalculatorRadiusAngleOffset` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 62 |
| **Body Range** | `0x7626b4` .. `0x7627ab` |

## Function Metadata

**Comment:**

TaskSeekEntity.cpp:26
DWARF DIE: 1075e8b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ComputeEntitySeekPos(CEntitySeekPosCalculatorRadiusAngleOffset * this, CPed * ped, CEntity * entity, CVector * vSeekPos)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7626b4
 * Qualified namespace: CEntitySeekPosCalculatorRadiusAngleOffset
 * Class / struct (namespace): CEntitySeekPosCalculatorRadiusAngleOffset
 * Signature: void ComputeEntitySeekPos(CEntitySeekPosCalculatorRadiusAngleOffset * this, CPed * ped, CEntity * entity, CVector * vSeekPos)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: sinf @ 0x31ec10 | <EXTERNAL>
 * CALLEE: cosf @ 0x31bb80 | <EXTERNAL>
 * CALLEE: GetRadianAngleBetweenPoints @ 0x328de0 | CGeneral
 * CALLEE: LimitRadianAngle @ 0x321c80 | CGeneral
 * CALLEE: ComputeClearTarget @ 0x32dd20 | CPedGeometryAnalyser
 * TYPE: float | float
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: CMatrix * | CMatrix
 * TYPE: CEntity * | CEntity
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
 * TYPE: CEntitySeekPosCalculatorRadiusAngleOffset * | CEntitySeekPosCalculatorRadiusAngleOffset
 * TYPE: CVector * | CVector
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskSeekEntity.cpp:26
   DWARF DIE: 1075e8b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ComputeEntitySeekPos(CEntitySeekPosCalculatorRadiusAngleOffset *
   this, CPed * ped, CEntity * entity, CVector * vSeekPos) */

void __thiscall
CEntitySeekPosCalculatorRadiusAngleOffset::ComputeEntitySeekPos
          (CEntitySeekPosCalculatorRadiusAngleOffset *this,CPed *ped,CEntity *entity,
          CVector *vSeekPos)

{
  CSimpleTransform *pCVar1;
  CMatrix *pCVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  CVector local_60;
  
                    /* Unresolved local var: float fEntityHeading@[???]
                       Unresolved local var: float fTargetHeading@[???]
                       Unresolved local var: CVector vTarget@[???]
                       Unresolved local var: CVector * vForward@[???]
                       Unresolved local var: CVector vDir@[???] */
                    /* Begin: inline CVector GetForward(CPlaceable * this) */
  pCVar2 = (entity->super_CPlaceable).m_pMat;
  if (pCVar2 == (CMatrix *)0x0) {
                    /* Begin: inline CVector GetForward(CSimpleTransform * this) */
    fVar3 = (entity->super_CPlaceable).m_transform.m_heading;
                    /* Begin: inline float Sin(float f) */
    fVar5 = sinf(fVar3);
    fVar5 = -fVar5;
                    /* Begin: inline float Cos(float f) */
    fVar3 = cosf(fVar3);
  }
  else {
    fVar5 = pCVar2->xy;
    fVar3 = pCVar2->yy;
  }
  fVar5 = CGeneral::GetRadianAngleBetweenPoints(fVar5,fVar3,0.0,0.0);
  fVar5 = CGeneral::LimitRadianAngle(fVar5);
  fVar5 = CGeneral::LimitRadianAngle(fVar5 + this->m_fAngle);
                    /* Begin: inline float Sin(float f) */
  fVar3 = sinf(fVar5);
                    /* Begin: inline float Cos(float f) */
  fVar5 = cosf(fVar5);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar2 = (entity->super_CPlaceable).m_pMat;
  fVar4 = this->m_fRadius;
  pCVar1 = &(entity->super_CPlaceable).m_transform;
  if (pCVar2 != (CMatrix *)0x0) {
    pCVar1 = (CSimpleTransform *)&pCVar2->tx;
  }
                    /* Begin: inline void FromAdd(CVector * this, CVector * a, CVector * b) */
  local_60.super_RwV3d.x = (pCVar1->m_translate).super_RwV3d.x - fVar4 * fVar3;
  local_60.super_RwV3d.y = (pCVar1->m_translate).super_RwV3d.y + fVar4 * fVar5;
  local_60.super_RwV3d.z = (pCVar1->m_translate).super_RwV3d.z + fVar4 * 0.0;
  CPedGeometryAnalyser::ComputeClearTarget(ped,&local_60,vSeekPos);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7626b4` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x7626d4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2 | `0x7626d4` | **PTRSUB** | `(unique, 0x1000006d, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x7626d4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000006d, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7626e4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 5 | `0x7626e4` | **CBRANCH** | `` | `(ram, 0x7626f0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 6 | `0x7626e8` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 7 | `0x7626e8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 8 | `0x7626e8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x7626e8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x7626ec` | **BRANCH** | `` | `(ram, 0x76270c, 1)` | Unconditional jump to target address |
| 11 | `0x7626f0` | **LOAD** | `(register, 0x5120, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 12 | `0x7626f0` | **PTRSUB** | `(unique, 0x1000008d, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x7626f0` | **PTRSUB** | `(unique, 0x10000105, 8)` | `(unique, 0x1000008d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x7626f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000105, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x7626f8` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5120, 4)` | Direct function call |
| 16 | `0x7626fc` | **FLOAT_NEG** | `(register, 0x5100, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 17 | `0x762704` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31bb80, 8), (register, 0x5120, 4)` | Direct function call |
| 18 | `0x76270c` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x76270c` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x76271c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x328de0, 8), (register, 0x5100, 4), (register, 0x5020, 4), (co...` | Direct function call |
| 21 | `0x762720` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x321c80, 8), (register, 0x5000, 4)` | Direct function call |
| 22 | `0x762724` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 23 | `0x762724` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x762728` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 25 | `0x76272c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x321c80, 8), (register, 0x5000, 4)` | Direct function call |
| 26 | `0x762734` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5000, 4)` | Direct function call |
| 27 | `0x762740` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31bb80, 8), (register, 0x5000, 4)` | Direct function call |
| 28 | `0x762744` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 29 | `0x762744` | **PTRSUB** | `(unique, 0x100000a5, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x762744` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000a5, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x762748` | **PTRSUB** | `(unique, 0x100000b5, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x762748` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100000b5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x76274c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 34 | `0x76274c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x762754` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x762758` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 37 | `0x76275c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 38 | `0x76275c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000016d, 8), (unique, 0x10000175, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x76275c` | **COPY** | `(unique, 0x1000016d, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 40 | `0x76275c` | **COPY** | `(unique, 0x10000175, 8)` | `(unique, 0x1000017d, 8)` | Direct copy/assignment of a value |
| 41 | `0x76275c` | **CAST** | `(unique, 0x1000017d, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 42 | `0x762760` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000155, 8)` | Load value from memory address |
| 43 | `0x762760` | **PTRSUB** | `(unique, 0x100000d5, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x762760` | **PTRSUB** | `(unique, 0x10000125, 8)` | `(unique, 0x100000d5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x762760` | **PTRSUB** | `(unique, 0x10000155, 8)` | `(unique, 0x10000125, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x76276c` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 47 | `0x76276c` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 48 | `0x762774` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 49 | `0x762774` | **PTRSUB** | `(unique, 0x100000dd, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x762774` | **PTRSUB** | `(unique, 0x1000012d, 8)` | `(unique, 0x100000dd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x762774` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000012d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x762778` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 53 | `0x762778` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 54 | `0x762780` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 55 | `0x762780` | **PTRSUB** | `(unique, 0x100000ed, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x762780` | **PTRSUB** | `(unique, 0x1000013d, 8)` | `(unique, 0x100000ed, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x762780` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000013d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x762784` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x0, 4)` | Floating-point multiplication |
| 59 | `0x762784` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 60 | `0x76278c` | **CALL** | `` | `(ram, 0x32dd20, 8), (register, 0x4008, 8), (register, 0x8, 8), (regis...` | Direct function call |
| 61 | `0x76278c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(register, 0x5040, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x76278c` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(register, 0x5000, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x76278c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(register, 0x5000, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x7627a8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| BRANCH | Unconditional jump to target address |
| CALL | Direct function call |
| FLOAT_NEG | Floating-point negation (unary minus) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_ADD | Floating-point addition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_SUB | Floating-point subtraction |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar3 | (register, 0x5000, 4) | ? | — | 237 | 742 | 505 |
| fVar3 | (register, 0x5000, 4) | ? | — | 95 | 149 | 54 |
| fVar3 | (register, 0x5020, 4) | ? | — | 75 | 742 | 667 |
| fVar3 | (register, 0x5020, 4) | ? | — | 47 | 742 | 695 |
| fVar3 | (register, 0x5120, 4) | ? | — | 218 | 237 | 19 |
| fVar4 | (register, 0x5020, 4) | ? | — | 114 | 169 | 55 |
| fVar5 | (register, 0x5000, 4) | ? | — | 227 | 228 | 1 |
| fVar5 | (register, 0x5000, 4) | ? | — | 75 | 77 | 2 |
| fVar5 | (register, 0x5000, 4) | ? | — | 77 | 84 | 7 |
| fVar5 | (register, 0x5000, 4) | ? | — | 90 | 103 | 13 |
| fVar5 | (register, 0x5000, 4) | ? | — | 103 | 159 | 56 |
| fVar5 | (register, 0x5100, 4) | ? | — | 75 | 756 | 681 |
| fVar5 | (register, 0x5100, 4) | ? | — | 41 | 756 | 715 |
| fVar5 | (register, 0x5100, 4) | ? | — | 228 | 756 | 528 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 273 | 905 | 632 |
| pCVar1 | (unique, 0x1000016d, 8) | ? | — | 273 | 921 | 648 |
| pCVar1 | (unique, 0x10000175, 8) | ? | — | 273 | 922 | 649 |
| pCVar2 | (register, 0x4040, 8) | ? | — | 34 | 892 | 858 |
| pCVar2 | (register, 0x4040, 8) | ? | — | 105 | 901 | 796 |
| entity | (register, 0x4010, 8) | ? | — | 889 | 898 | 9 |
| local_60 | (register, 0x5000, 4) | ? | — | 160 | 795 | 635 |
| local_60 | (stack, 0xffffffffffffffa4, 4) | ? | — | 795 | 795 | 0 |
| ped | (register, 0x4008, 8) | ? | — | 174 | 174 | 0 |
| this | (register, 0x4000, 8) | ? | — | 895 | 900 | 5 |
| vSeekPos | (register, 0x4018, 8) | ? | — | 174 | 174 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| entity | CEntity * | 1 |
| ped | CPed * | 1 |
| this | CEntitySeekPosCalculatorRadiusAngleOffset * | 1 |
| vSeekPos | CVector * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar3 | (register, 0x5020, 4) | 0x76270c | CALL@0x76271c |
| fVar5 | (register, 0x5100, 4) | 0x76270c | CALL@0x76271c |
| pCVar1 | (unique, 0x3b500, 8) | 0x76275c | PTRSUB@0x762760, PTRSUB@0x762774, PTRSUB@0x762780 |

### SSA Def-Use Graph

Nodes: 25 | Edges: 58

## Decompiler AST

Nodes: 137 | Edges: 136

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7626b4 | — |
| block_1 | BlockNode | B1 | 0x7626f0 | — |
| block_2 | BlockNode | B2 | 0x7626e8 | — |
| block_3 | BlockNode | B3 | 0x76270c | — |
| block_4 | BlockNode | B4 | 0x76275c | — |
| block_5 | BlockNode | B5 | 0x76275c | — |
| stmt_0 | StmtNode | assignment | 0x7626b4 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_2 | StmtNode | load | 0x7626d4 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7626d4 | 2 |
| expr_5 | ExprNode | (unique, 0x1000006d, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7626d4 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000006d, 8), (const, 0x18, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7626e4 | 4 |
| expr_9 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x7626e4 | 5 |
| expr_11 | ExprNode | None (ram, 0x7626f0, 1), (unique, 0x31600, 1) | — | — |
| stmt_12 | StmtNode | load | 0x7626e8 | 6 |
| expr_13 | ExprNode | (register, 0x5100, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_14 | StmtNode | load | 0x7626e8 | 7 |
| expr_15 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7626e8 | 8 |
| expr_17 | ExprNode | (unique, 0xef00, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7626e8 | 9 |
| expr_19 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4040, 8), (const, 0x14, 8) | — | — |
| stmt_20 | StmtNode | branch | 0x7626ec | 10 |
| expr_21 | ExprNode | None (ram, 0x76270c, 1) | — | — |
| stmt_22 | StmtNode | load | 0x7626f0 | 11 |
| expr_23 | ExprNode | (register, 0x5120, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7626f0 | 12 |
| expr_25 | ExprNode | (unique, 0x1000008d, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7626f0 | 13 |
| expr_27 | ExprNode | (unique, 0x10000105, 8) (unique, 0x1000008d, 8), (const, 0x8, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7626f0 | 14 |
| expr_29 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000105, 8), (const, 0xc, 8) | — | — |
| stmt_30 | StmtNode | call | 0x7626f8 | 15 |
| expr_31 | ExprNode | (register, 0x5000, 4) (ram, 0x31ec10, 8), (register, 0x5120, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x7626fc | 16 |
| expr_33 | ExprNode | (register, 0x5100, 4) (register, 0x5000, 4) | — | — |
| stmt_34 | StmtNode | call | 0x762704 | 17 |
| expr_35 | ExprNode | (register, 0x5000, 4) (ram, 0x31bb80, 8), (register, 0x5120, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x76270c | 18 |
| expr_37 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x76270c | 19 |
| expr_39 | ExprNode | (register, 0x5100, 4) (register, 0x5100, 4), (register, 0x5100, 4) | — | — |
| stmt_40 | StmtNode | call | 0x76271c | 20 |
| expr_41 | ExprNode | (register, 0x5000, 4) (ram, 0x328de0, 8), (register, 0x5100, 4), (register, 0... | — | — |
| stmt_42 | StmtNode | call | 0x762720 | 21 |
| expr_43 | ExprNode | (register, 0x5000, 4) (ram, 0x321c80, 8), (register, 0x5000, 4) | — | — |
| stmt_44 | StmtNode | load | 0x762724 | 22 |
| expr_45 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x762724 | 23 |
| expr_47 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x762728 | 24 |
| expr_49 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_50 | StmtNode | call | 0x76272c | 25 |
| expr_51 | ExprNode | (register, 0x5000, 4) (ram, 0x321c80, 8), (register, 0x5000, 4) | — | — |
| stmt_52 | StmtNode | call | 0x762734 | 26 |
| expr_53 | ExprNode | (register, 0x5000, 4) (ram, 0x31ec10, 8), (register, 0x5000, 4) | — | — |
| stmt_54 | StmtNode | call | 0x762740 | 27 |
| expr_55 | ExprNode | (register, 0x5000, 4) (ram, 0x31bb80, 8), (register, 0x5000, 4) | — | — |
| stmt_56 | StmtNode | load | 0x762744 | 28 |
| expr_57 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x762744 | 29 |
| expr_59 | ExprNode | (unique, 0x100000a5, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x762744 | 30 |
| expr_61 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000a5, 8), (const, 0x18, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x762748 | 31 |
| expr_63 | ExprNode | (unique, 0x100000b5, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x762748 | 32 |
| expr_65 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000b5, 8), (const, 0x8, 8) | — | — |
| stmt_66 | StmtNode | load | 0x76274c | 33 |
| expr_67 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x76274c | 34 |
| expr_69 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x762754 | 35 |
| expr_71 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x762758 | 36 |
| expr_73 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | branch | 0x76275c | 37 |
| expr_75 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x76275c | 38 |
| expr_77 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000016d, 8), (unique, 0x10000175, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x76275c | 39 |
| expr_79 | ExprNode | (unique, 0x1000016d, 8) (unique, 0x23700, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x76275c | 40 |
| expr_81 | ExprNode | (unique, 0x10000175, 8) (unique, 0x1000017d, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x76275c | 41 |
| expr_83 | ExprNode | (unique, 0x1000017d, 8) (unique, 0x23700, 8) | — | — |
| stmt_84 | StmtNode | load | 0x762760 | 42 |
| expr_85 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x10000155, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x762760 | 43 |
| expr_87 | ExprNode | (unique, 0x100000d5, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x762760 | 44 |
| expr_89 | ExprNode | (unique, 0x10000125, 8) (unique, 0x100000d5, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x762760 | 45 |
| expr_91 | ExprNode | (unique, 0x10000155, 8) (unique, 0x10000125, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x76276c | 46 |
| expr_93 | ExprNode | (unique, 0x190f00, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x76276c | 47 |
| expr_95 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (unique, 0x190f00, 4) | — | — |
| stmt_96 | StmtNode | load | 0x762774 | 48 |
| expr_97 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x762774 | 49 |
| expr_99 | ExprNode | (unique, 0x100000dd, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x762774 | 50 |
| expr_101 | ExprNode | (unique, 0x1000012d, 8) (unique, 0x100000dd, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x762774 | 51 |
| expr_103 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000012d, 8), (const, 0x4, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x762778 | 52 |
| expr_105 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x762778 | 53 |
| expr_107 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_108 | StmtNode | load | 0x762780 | 54 |
| expr_109 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x762780 | 55 |
| expr_111 | ExprNode | (unique, 0x100000ed, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x762780 | 56 |
| expr_113 | ExprNode | (unique, 0x1000013d, 8) (unique, 0x100000ed, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x762780 | 57 |
| expr_115 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000013d, 8), (const, 0x8, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x762784 | 58 |
| expr_117 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (const, 0x0, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x762784 | 59 |
| expr_119 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_120 | StmtNode | call | 0x76278c | 60 |
| expr_121 | ExprNode | None (ram, 0x32dd20, 8), (register, 0x4008, 8), (register, 0x8, 8), (register... | — | — |
| stmt_122 | StmtNode | assignment | 0x76278c | 61 |
| expr_123 | ExprNode | (stack, 0xffffffffffffffa0, 4) (register, 0x5040, 4), (const, 0xae, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x76278c | 62 |
| expr_125 | ExprNode | (stack, 0xffffffffffffffa4, 4) (register, 0x5000, 4), (const, 0xae, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x76278c | 63 |
| expr_127 | ExprNode | (stack, 0xffffffffffffffa8, 4) (register, 0x5000, 4), (const, 0xae, 4) | — | — |
| stmt_128 | StmtNode | return | 0x7627a8 | 64 |
| expr_129 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7626b4 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 1 | 0x7626d4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 2 | 0x7626d4 | (unique, 0x1000006d, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x1000006d, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 3 | 0x7626d4 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000006d, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000006d, 8), (const, 0x18, 8) | inferred |
| 4 | 0x7626e4 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 5 | 0x7626e4 | if ((unique, 0x31600, 1)) goto (ram, 0x7626f0, 1) |  | (ram, 0x7626f0, 1), (unique, 0x31600, 1) | inferred |
| 6 | 0x7626e8 | (register, 0x5100, 4) = *((const, 0x1b1, 4)) | (register, 0x5100, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 7 | 0x7626e8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 8 | 0x7626e8 | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 9 | 0x7626e8 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0x1a2300, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 10 | 0x7626ec | branch((ram, 0x76270c, 1)) |  | (ram, 0x76270c, 1) | inferred |
| 11 | 0x7626f0 | (register, 0x5120, 4) = *((const, 0x1b1, 4)) | (register, 0x5120, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 12 | 0x7626f0 | (unique, 0x1000008d, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x1000008d, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 13 | 0x7626f0 | (unique, 0x10000105, 8) = ptrsub((unique, 0x1000008d, 8), (const, 0x8, 8)) | (unique, 0x10000105, 8) | (unique, 0x1000008d, 8), (const, 0x8, 8) | inferred |
| 14 | 0x7626f0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000105, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000105, 8), (const, 0xc, 8) | inferred |
| 15 | 0x7626f8 | (register, 0x5000, 4) = (ram, 0x31ec10, 8)((register, 0x5120, 4)) | (register, 0x5000, 4) | (ram, 0x31ec10, 8), (register, 0x5120, 4) | inferred |
| 16 | 0x7626fc | (register, 0x5100, 4) = float_neg((register, 0x5000, 4)) | (register, 0x5100, 4) | (register, 0x5000, 4) | inferred |
| 17 | 0x762704 | (register, 0x5000, 4) = (ram, 0x31bb80, 8)((register, 0x5120, 4)) | (register, 0x5000, 4) | (ram, 0x31bb80, 8), (register, 0x5120, 4) | inferred |
| 18 | 0x76270c | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 19 | 0x76270c | (register, 0x5100, 4) = phi((register, 0x5100, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5100, 4) | inferred |
| 20 | 0x76271c | (register, 0x5000, 4) = (ram, 0x328de0, 8)((register, 0x5100, 4), (register, 0x5020, 4), (const, 0x0, 4), (const, 0x0, 4)) | (register, 0x5000, 4) | (ram, 0x328de0, 8), (register, 0x5100, 4), (register, 0x5020, 4), (... | inferred |
| 21 | 0x762720 | (register, 0x5000, 4) = (ram, 0x321c80, 8)((register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x321c80, 8), (register, 0x5000, 4) | inferred |
| 22 | 0x762724 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 23 | 0x762724 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 24 | 0x762728 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 25 | 0x76272c | (register, 0x5000, 4) = (ram, 0x321c80, 8)((register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x321c80, 8), (register, 0x5000, 4) | inferred |
| 26 | 0x762734 | (register, 0x5000, 4) = (ram, 0x31ec10, 8)((register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x31ec10, 8), (register, 0x5000, 4) | inferred |
| 27 | 0x762740 | (register, 0x5000, 4) = (ram, 0x31bb80, 8)((register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x31bb80, 8), (register, 0x5000, 4) | inferred |
| 28 | 0x762744 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 29 | 0x762744 | (unique, 0x100000a5, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100000a5, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 30 | 0x762744 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000a5, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100000a5, 8), (const, 0x18, 8) | inferred |
| 31 | 0x762748 | (unique, 0x100000b5, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100000b5, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 32 | 0x762748 | (unique, 0x23700, 8) = ptrsub((unique, 0x100000b5, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100000b5, 8), (const, 0x8, 8) | inferred |
| 33 | 0x76274c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 34 | 0x76274c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 35 | 0x762754 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 36 | 0x762758 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 37 | 0x76275c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 38 | 0x76275c | (unique, 0x3b500, 8) = phi((unique, 0x1000016d, 8), (unique, 0x10000175, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000016d, 8), (unique, 0x10000175, 8) | inferred |
| 39 | 0x76275c | (unique, 0x1000016d, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000016d, 8) | (unique, 0x23700, 8) | inferred |
| 40 | 0x76275c | (unique, 0x10000175, 8) = copy((unique, 0x1000017d, 8)) | (unique, 0x10000175, 8) | (unique, 0x1000017d, 8) | inferred |
| 41 | 0x76275c | (unique, 0x1000017d, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000017d, 8) | (unique, 0x23700, 8) | inferred |
| 42 | 0x762760 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000155, 8) | exact |
| 43 | 0x762760 | (unique, 0x100000d5, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000d5, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 44 | 0x762760 | (unique, 0x10000125, 8) = ptrsub((unique, 0x100000d5, 8), (const, 0x0, 8)) | (unique, 0x10000125, 8) | (unique, 0x100000d5, 8), (const, 0x0, 8) | inferred |
| 45 | 0x762760 | (unique, 0x10000155, 8) = ptrsub((unique, 0x10000125, 8), (const, 0x0, 8)) | (unique, 0x10000155, 8) | (unique, 0x10000125, 8), (const, 0x0, 8) | inferred |
| 46 | 0x76276c | (unique, 0x190f00, 4) = float_mult((register, 0x5020, 4), (register, 0x5000, 4)) | (unique, 0x190f00, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 47 | 0x76276c | (register, 0x5040, 4) = float_sub((register, 0x5040, 4), (unique, 0x190f00, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (unique, 0x190f00, 4) | inferred |
| 48 | 0x762774 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 49 | 0x762774 | (unique, 0x100000dd, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000dd, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 50 | 0x762774 | (unique, 0x1000012d, 8) = ptrsub((unique, 0x100000dd, 8), (const, 0x0, 8)) | (unique, 0x1000012d, 8) | (unique, 0x100000dd, 8), (const, 0x0, 8) | inferred |
| 51 | 0x762774 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000012d, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000012d, 8), (const, 0x4, 8) | inferred |
| 52 | 0x762778 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 53 | 0x762778 | (register, 0x5000, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 54 | 0x762780 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 55 | 0x762780 | (unique, 0x100000ed, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000ed, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 56 | 0x762780 | (unique, 0x1000013d, 8) = ptrsub((unique, 0x100000ed, 8), (const, 0x0, 8)) | (unique, 0x1000013d, 8) | (unique, 0x100000ed, 8), (const, 0x0, 8) | inferred |
| 57 | 0x762780 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000013d, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000013d, 8), (const, 0x8, 8) | inferred |
| 58 | 0x762784 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (const, 0x0, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (const, 0x0, 4) | inferred |
| 59 | 0x762784 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 60 | 0x76278c | (ram, 0x32dd20, 8)((register, 0x4008, 8), (register, 0x8, 8), (register, 0x4018, 8)) |  | (ram, 0x32dd20, 8), (register, 0x4008, 8), (register, 0x8, 8), (reg... | inferred |
| 61 | 0x76278c | (stack, 0xffffffffffffffa0, 4) = indirect((register, 0x5040, 4), (const, 0xae, 4)) | (stack, 0xffffffffffffffa0, 4) | (register, 0x5040, 4), (const, 0xae, 4) | inferred |
| 62 | 0x76278c | (stack, 0xffffffffffffffa4, 4) = indirect((register, 0x5000, 4), (const, 0xae, 4)) | (stack, 0xffffffffffffffa4, 4) | (register, 0x5000, 4), (const, 0xae, 4) | inferred |
| 63 | 0x76278c | (stack, 0xffffffffffffffa8, 4) = indirect((register, 0x5000, 4), (const, 0xae, 4)) | (stack, 0xffffffffffffffa8, 4) | (register, 0x5000, 4), (const, 0xae, 4) | inferred |
| 64 | 0x7627a8 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -96 | local_60 | undefined4 | local | 0 | 0 | 0 |
| -92 | local_5c | undefined4 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined4 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x7626b4\n0x7626e4"]
    BB1["Block 1\n0x7626f0\n0x762708"]
    BB2["Block 2\n0x7626e8\n0x7626ec"]
    BB3["Block 3\n0x76270c\n0x76275c"]
    BB4["Block 4\n0x76275c\n0x76275c"]
    BB5["Block 5\n0x76275c\n0x7627a8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7626b4 | 0x7626e4 | 0 | 2 |
| 1 | 0x7626f0 | 0x762708 | 1 | 1 |
| 2 | 0x7626e8 | 0x7626ec | 1 | 1 |
| 3 | 0x76270c | 0x76275c | 2 | 2 |
| 4 | 0x76275c | 0x76275c | 1 | 1 |
| 5 | 0x76275c | 0x7627a8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x7626b4\n0x7626e7"]
    BB1["Block 1\n0x7626e8\n0x7626ef"]
    BB2["Block 2\n0x7626f0\n0x76270b"]
    BB3["Block 3\n0x76270c\n0x7627ab"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7626b4 | 0x7626e7 | 13 |
| 1 | 0x7626e8 | 0x7626ef | 2 |
| 2 | 0x7626f0 | 0x76270b | 7 |
| 3 | 0x76270c | 0x7627ab | 40 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | entity | CEntity * |
| parameter | ped | CPed * |
| parameter | this | CEntitySeekPosCalculatorRadiusAngleOf... |
| parameter | vSeekPos | CVector * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31ec10, 8) |
| call_arg | callee: (ram, 0x31bb80, 8) |
| call_arg | callee: (ram, 0x328de0, 8) |
| call_arg | callee: (ram, 0x321c80, 8) |
| call_arg | callee: (ram, 0x321c80, 8) |
| call_arg | callee: (ram, 0x31ec10, 8) |
| call_arg | callee: (ram, 0x31bb80, 8) |
| call_arg | callee: (ram, 0x32dd20, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ComputeEntitySeekPos["ComputeEntitySeekPos"]
    ComputeEntitySeekPos_caller["ComputeEntitySeekPos"]
    ComputeEntitySeekPos_caller --> ComputeEntitySeekPos
    sinf_callee["sinf"]
    ComputeEntitySeekPos -->|"call"| sinf_callee
    cosf_callee["cosf"]
    ComputeEntitySeekPos -->|"call"| cosf_callee
    GetRadianAngleBetweenPoints_callee["GetRadianAngleBetweenPoints"]
    ComputeEntitySeekPos -->|"call"| GetRadianAngleBetweenPoints_callee
    LimitRadianAngle_callee["LimitRadianAngle"]
    ComputeEntitySeekPos -->|"call"| LimitRadianAngle_callee
    LimitRadianAngle_callee["LimitRadianAngle"]
    ComputeEntitySeekPos -->|"call"| LimitRadianAngle_callee
    sinf_callee["sinf"]
    ComputeEntitySeekPos -->|"call"| sinf_callee
    cosf_callee["cosf"]
    ComputeEntitySeekPos -->|"call"| cosf_callee
    ComputeClearTarget_callee["ComputeClearTarget"]
    ComputeEntitySeekPos -->|"call"| ComputeClearTarget_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ComputeEntitySeekPos` | `CEntitySeekPosCalculatorRadiusAngleOffset` | `0x32ccc0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x7626f8` | No | Yes | sinf |
| `cosf` | `<EXTERNAL>` | `0x31bb80` | `0x762704` | No | Yes | cosf |
| `GetRadianAngleBetweenPoints` | `CGeneral` | `0x328de0` | `0x76271c` | No | Yes | GetRadianAngleBetweenPoints |
| `LimitRadianAngle` | `CGeneral` | `0x321c80` | `0x762720` | No | Yes | LimitRadianAngle |
| `LimitRadianAngle` | `CGeneral` | `0x321c80` | `0x76272c` | No | Yes | LimitRadianAngle |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x762734` | No | Yes | sinf |
| `cosf` | `<EXTERNAL>` | `0x31bb80` | `0x762740` | No | Yes | cosf |
| `ComputeClearTarget` | `CPedGeometryAnalyser` | `0x32dd20` | `0x76278c` | No | Yes | ComputeClearTarget |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x947710` | — | — | DATA | No | Yes |
| `0x32cccc` | CEntitySeekPosCalculatorRadiusAngleOffset::ComputeEntitySeekPos | CEntitySeekPosCalculatorRadiusAngleOffset | COMPUTED_CALL | Yes | Yes |
| `0x8841b0` | — | — | INDIRECTION | No | Yes |
| `0x900920` | — | — | DATA | No | Yes |
| `0x93b5e0` | — | — | DATA | No | Yes |

## Class Context: `CEntitySeekPosCalculatorRadiusAngleOffset`

```mermaid
classDiagram
    class CEntitySeekPosCalculatorRadiusAngleOffset {
        CEntitySeekPosCalculator super_CEntitySeekPosCalculator
        float m_fRadius
        float m_fAngle
        ComputeEntitySeekPos()
        virtual ComputeEntitySeekPos()
        virtual 0x0()
        virtual ComputeEntitySeekPos()
        virtual ComputeEntitySeekPos()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93b5d0`
