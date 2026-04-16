# Function: `ComputeTargetHeading`

> **Qualified Name:** `CTaskComplexWander::ComputeTargetHeading`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7374e4` |
| **Signature** | `float ComputeTargetHeading(CTaskComplexWander * this, CPed * pPed)` |
| **Return Type** | `float` |
| **Namespace** | `CTaskComplexWander` |
| **Class** | `CTaskComplexWander` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 23 |
| **Body Range** | `0x7374e4` .. `0x73753f` |

## Function Metadata

**Comment:**

TaskGoTo.cpp:3350
DWARF DIE: fc288b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: float ComputeTargetHeading(CTaskComplexWander * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7374e4
 * Qualified namespace: CTaskComplexWander
 * Class / struct (namespace): CTaskComplexWander
 * Signature: float ComputeTargetHeading(CTaskComplexWander * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: TakeWidthIntoAccountForWandering @ 0x324520 | CPathFind
 * CALLEE: GetRadianAngleBetweenPoints @ 0x328de0 | CGeneral
 * CALLEE: LimitRadianAngle @ 0x321c80 | CGeneral
 * TYPE: CPed * | CPed
 * TYPE: float | float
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
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: CMatrix * | CMatrix
 * TYPE: CTaskComplexWander * | CTaskComplexWander
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskGoTo.cpp:3350
   DWARF DIE: fc288b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: float ComputeTargetHeading(CTaskComplexWander * this, CPed * pPed) */

float __thiscall CTaskComplexWander::ComputeTargetHeading(CTaskComplexWander *this,CPed *pPed)

{
  CSimpleTransform *pCVar1;
  CMatrix *pCVar2;
  float fVar3;
  CVector CVar4;
  
                    /* Unresolved local var: float fTargetHeading@[???]
                       Unresolved local var: CVector vTargetPos@[???]
                       Unresolved local var: CVector w@[???] */
                    /* Begin: inline void ComputeTargetPos(CTaskComplexWander * this, CPed * pPed,
                       CVector * vTargetPos, CNodeAddress * nextNode) */
  CVar4 = CPathFind::TakeWidthIntoAccountForWandering
                    (&ThePaths,this->m_NextNode,(pPed->super_CPhysical).super_CEntity.RandomSeed);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar2 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
  pCVar1 = &(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
  if (pCVar2 != (CMatrix *)0x0) {
    pCVar1 = (CSimpleTransform *)&pCVar2->tx;
  }
                    /* Begin: inline void FromSubtract(CVector * this, CVector * a, CVector * b) */
  fVar3 = CGeneral::GetRadianAngleBetweenPoints
                    (CVar4.super_RwV3d.x - (pCVar1->m_translate).super_RwV3d.x,
                     CVar4.super_RwV3d.y - (pCVar1->m_translate).super_RwV3d.y,0.0,0.0);
  fVar3 = CGeneral::LimitRadianAngle(fVar3);
  return fVar3;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7374f4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x7374f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7374fc` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 3 | `0x7374fc` | **PTRSUB** | `(unique, 0x1000003c, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7374fc` | **PTRSUB** | `(unique, 0x1000008c, 8)` | `(unique, 0x1000003c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x7374fc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000008c, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x737504` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x324520, 8), (unique, 0x1000002c, 8), (unique, 0x48f00, 4), (u...` | Direct function call |
| 7 | `0x737504` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 8 | `0x737504` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 9 | `0x737504` | **PTRSUB** | `(unique, 0x1000002c, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x737508` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 11 | `0x737508` | **PTRSUB** | `(unique, 0x1000004c, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x737508` | **PTRSUB** | `(unique, 0x1000009c, 8)` | `(unique, 0x1000004c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x737508` | **PTRSUB** | `(unique, 0x100000dc, 8)` | `(unique, 0x1000009c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x737508` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000dc, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x73750c` | **PTRSUB** | `(unique, 0x1000005c, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x73750c` | **PTRSUB** | `(unique, 0x100000ac, 8)` | `(unique, 0x1000005c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x73750c` | **PTRSUB** | `(unique, 0x100000ec, 8)` | `(unique, 0x100000ac, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x73750c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100000ec, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x737510` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x737514` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 21 | `0x737518` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 22 | `0x737518` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000011c, 8), (unique, 0x10000124, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x737518` | **COPY** | `(unique, 0x1000011c, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 24 | `0x737518` | **COPY** | `(unique, 0x10000124, 8)` | `(unique, 0x1000012c, 8)` | Direct copy/assignment of a value |
| 25 | `0x737518` | **CAST** | `(unique, 0x1000012c, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 26 | `0x73751c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100000fc, 8)` | Load value from memory address |
| 27 | `0x73751c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 28 | `0x73751c` | **PTRSUB** | `(unique, 0x10000074, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x73751c` | **PTRSUB** | `(unique, 0x1000007c, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x73751c` | **PTRSUB** | `(unique, 0x100000bc, 8)` | `(unique, 0x10000074, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x73751c` | **PTRSUB** | `(unique, 0x100000c4, 8)` | `(unique, 0x1000007c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x73751c` | **PTRSUB** | `(unique, 0x100000fc, 8)` | `(unique, 0x100000bc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x73751c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100000c4, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x737520` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 35 | `0x737524` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 36 | `0x737530` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x328de0, 8), (register, 0x5000, 4), (register, 0x5020, 4), (co...` | Direct function call |
| 37 | `0x73753c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x321c80, 8), (register, 0x5000, 4)` | Direct function call |
| 38 | `0x73753c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| FLOAT_SUB | Floating-point subtraction |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pPed | (register, 0x4008, 8) | ? | — | 233 | 237 | 4 |
| fVar3 | (register, 0x5000, 4) | ? | — | 93 | 103 | 10 |
| fVar3 | (register, 0x5000, 4) | ? | — | 103 | 104 | 1 |
| CVar4 | (VARIABLE, 0x0, 12) | ? | — | 27 | 114 | 87 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 115 | 241 | 126 |
| pCVar1 | (unique, 0x1000011c, 8) | ? | — | 115 | 261 | 146 |
| pCVar1 | (unique, 0x10000124, 8) | ? | — | 115 | 262 | 147 |
| pCVar2 | (register, 0x4040, 8) | ? | — | 29 | 239 | 210 |
| this | (register, 0x4000, 8) | ? | — | 232 | 232 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CTaskComplexWander * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| fVar3 | float | (register, 0x5000, 4) |
| fVar3 | float | (register, 0x5000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar1 | (unique, 0x3b500, 8) | 0x737518 | PTRSUB@0x73751c, PTRSUB@0x73751c |

### SSA Def-Use Graph

Nodes: 9 | Edges: 21

## Decompiler AST

Nodes: 82 | Edges: 81

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7374e4 | — |
| block_1 | BlockNode | B1 | 0x737518 | — |
| block_2 | BlockNode | B2 | 0x737518 | — |
| stmt_0 | StmtNode | load | 0x7374f4 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7374f4 | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | load | 0x7374fc | 2 |
| expr_5 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7374fc | 3 |
| expr_7 | ExprNode | (unique, 0x1000003c, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7374fc | 4 |
| expr_9 | ExprNode | (unique, 0x1000008c, 8) (unique, 0x1000003c, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7374fc | 5 |
| expr_11 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000008c, 8), (const, 0x30, 8) | — | — |
| stmt_12 | StmtNode | call | 0x737504 | 6 |
| expr_13 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x324520, 8), (unique, 0x1000002c, 8), (unique, 0x4... | — | — |
| stmt_14 | StmtNode | assignment | 0x737504 | 7 |
| expr_15 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x737504 | 8 |
| expr_17 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x737504 | 9 |
| expr_19 | ExprNode | (unique, 0x1000002c, 8) (const, 0x0, 8), (const, 0xa869c0, 8) | — | — |
| stmt_20 | StmtNode | load | 0x737508 | 10 |
| expr_21 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x737508 | 11 |
| expr_23 | ExprNode | (unique, 0x1000004c, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x737508 | 12 |
| expr_25 | ExprNode | (unique, 0x1000009c, 8) (unique, 0x1000004c, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x737508 | 13 |
| expr_27 | ExprNode | (unique, 0x100000dc, 8) (unique, 0x1000009c, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x737508 | 14 |
| expr_29 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000dc, 8), (const, 0x18, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x73750c | 15 |
| expr_31 | ExprNode | (unique, 0x1000005c, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x73750c | 16 |
| expr_33 | ExprNode | (unique, 0x100000ac, 8) (unique, 0x1000005c, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x73750c | 17 |
| expr_35 | ExprNode | (unique, 0x100000ec, 8) (unique, 0x100000ac, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x73750c | 18 |
| expr_37 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000ec, 8), (const, 0x8, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x737510 | 19 |
| expr_39 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x737514 | 20 |
| expr_41 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | branch | 0x737518 | 21 |
| expr_43 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x737518 | 22 |
| expr_45 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000011c, 8), (unique, 0x10000124, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x737518 | 23 |
| expr_47 | ExprNode | (unique, 0x1000011c, 8) (unique, 0x23700, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x737518 | 24 |
| expr_49 | ExprNode | (unique, 0x10000124, 8) (unique, 0x1000012c, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x737518 | 25 |
| expr_51 | ExprNode | (unique, 0x1000012c, 8) (unique, 0x23700, 8) | — | — |
| stmt_52 | StmtNode | load | 0x73751c | 26 |
| expr_53 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x100000fc, 8) | — | — |
| stmt_54 | StmtNode | load | 0x73751c | 27 |
| expr_55 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x73751c | 28 |
| expr_57 | ExprNode | (unique, 0x10000074, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x73751c | 29 |
| expr_59 | ExprNode | (unique, 0x1000007c, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x73751c | 30 |
| expr_61 | ExprNode | (unique, 0x100000bc, 8) (unique, 0x10000074, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x73751c | 31 |
| expr_63 | ExprNode | (unique, 0x100000c4, 8) (unique, 0x1000007c, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x73751c | 32 |
| expr_65 | ExprNode | (unique, 0x100000fc, 8) (unique, 0x100000bc, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x73751c | 33 |
| expr_67 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100000c4, 8), (const, 0x4, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x737520 | 34 |
| expr_69 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x737524 | 35 |
| expr_71 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_72 | StmtNode | call | 0x737530 | 36 |
| expr_73 | ExprNode | (register, 0x5000, 4) (ram, 0x328de0, 8), (register, 0x5000, 4), (register, 0... | — | — |
| stmt_74 | StmtNode | call | 0x73753c | 37 |
| expr_75 | ExprNode | (register, 0x5000, 4) (ram, 0x321c80, 8), (register, 0x5000, 4) | — | — |
| stmt_76 | StmtNode | return | 0x73753c | 38 |
| expr_77 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7374f4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x7374f4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 2 | 0x7374fc | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 3 | 0x7374fc | (unique, 0x1000003c, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000003c, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 4 | 0x7374fc | (unique, 0x1000008c, 8) = ptrsub((unique, 0x1000003c, 8), (const, 0x0, 8)) | (unique, 0x1000008c, 8) | (unique, 0x1000003c, 8), (const, 0x0, 8) | inferred |
| 5 | 0x7374fc | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000008c, 8), (const, 0x30, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000008c, 8), (const, 0x30, 8) | inferred |
| 6 | 0x737504 | (VARIABLE, 0x0, 12) = (ram, 0x324520, 8)((unique, 0x1000002c, 8), (unique, 0x48f00, 4), (unique, 0x4a500, 2)) | (VARIABLE, 0x0, 12) | (ram, 0x324520, 8), (unique, 0x1000002c, 8), (unique, 0x48f00, 4), ... | inferred |
| 7 | 0x737504 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 8 | 0x737504 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 9 | 0x737504 | (unique, 0x1000002c, 8) = ptrsub((const, 0x0, 8), (const, 0xa869c0, 8)) | (unique, 0x1000002c, 8) | (const, 0x0, 8), (const, 0xa869c0, 8) | inferred |
| 10 | 0x737508 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 11 | 0x737508 | (unique, 0x1000004c, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000004c, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 12 | 0x737508 | (unique, 0x1000009c, 8) = ptrsub((unique, 0x1000004c, 8), (const, 0x0, 8)) | (unique, 0x1000009c, 8) | (unique, 0x1000004c, 8), (const, 0x0, 8) | inferred |
| 13 | 0x737508 | (unique, 0x100000dc, 8) = ptrsub((unique, 0x1000009c, 8), (const, 0x0, 8)) | (unique, 0x100000dc, 8) | (unique, 0x1000009c, 8), (const, 0x0, 8) | inferred |
| 14 | 0x737508 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000dc, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100000dc, 8), (const, 0x18, 8) | inferred |
| 15 | 0x73750c | (unique, 0x1000005c, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000005c, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 16 | 0x73750c | (unique, 0x100000ac, 8) = ptrsub((unique, 0x1000005c, 8), (const, 0x0, 8)) | (unique, 0x100000ac, 8) | (unique, 0x1000005c, 8), (const, 0x0, 8) | inferred |
| 17 | 0x73750c | (unique, 0x100000ec, 8) = ptrsub((unique, 0x100000ac, 8), (const, 0x0, 8)) | (unique, 0x100000ec, 8) | (unique, 0x100000ac, 8), (const, 0x0, 8) | inferred |
| 18 | 0x73750c | (unique, 0x23700, 8) = ptrsub((unique, 0x100000ec, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100000ec, 8), (const, 0x8, 8) | inferred |
| 19 | 0x737510 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 20 | 0x737514 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 21 | 0x737518 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 22 | 0x737518 | (unique, 0x3b500, 8) = phi((unique, 0x1000011c, 8), (unique, 0x10000124, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000011c, 8), (unique, 0x10000124, 8) | inferred |
| 23 | 0x737518 | (unique, 0x1000011c, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000011c, 8) | (unique, 0x23700, 8) | inferred |
| 24 | 0x737518 | (unique, 0x10000124, 8) = copy((unique, 0x1000012c, 8)) | (unique, 0x10000124, 8) | (unique, 0x1000012c, 8) | inferred |
| 25 | 0x737518 | (unique, 0x1000012c, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000012c, 8) | (unique, 0x23700, 8) | inferred |
| 26 | 0x73751c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x100000fc, 8) | exact |
| 27 | 0x73751c | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 28 | 0x73751c | (unique, 0x10000074, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000074, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 29 | 0x73751c | (unique, 0x1000007c, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000007c, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 30 | 0x73751c | (unique, 0x100000bc, 8) = ptrsub((unique, 0x10000074, 8), (const, 0x0, 8)) | (unique, 0x100000bc, 8) | (unique, 0x10000074, 8), (const, 0x0, 8) | inferred |
| 31 | 0x73751c | (unique, 0x100000c4, 8) = ptrsub((unique, 0x1000007c, 8), (const, 0x0, 8)) | (unique, 0x100000c4, 8) | (unique, 0x1000007c, 8), (const, 0x0, 8) | inferred |
| 32 | 0x73751c | (unique, 0x100000fc, 8) = ptrsub((unique, 0x100000bc, 8), (const, 0x0, 8)) | (unique, 0x100000fc, 8) | (unique, 0x100000bc, 8), (const, 0x0, 8) | inferred |
| 33 | 0x73751c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100000c4, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100000c4, 8), (const, 0x4, 8) | inferred |
| 34 | 0x737520 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 35 | 0x737524 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 36 | 0x737530 | (register, 0x5000, 4) = (ram, 0x328de0, 8)((register, 0x5000, 4), (register, 0x5020, 4), (const, 0x0, 4), (const, 0x0, 4)) | (register, 0x5000, 4) | (ram, 0x328de0, 8), (register, 0x5000, 4), (register, 0x5020, 4), (... | inferred |
| 37 | 0x73753c | (register, 0x5000, 4) = (ram, 0x321c80, 8)((register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x321c80, 8), (register, 0x5000, 4) | inferred |
| 38 | 0x73753c | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x7374e4\n0x737518"]
    BB1["Block 1\n0x737518\n0x737518"]
    BB2["Block 2\n0x737518\n0x73753c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7374e4 | 0x737518 | 0 | 2 |
| 1 | 0x737518 | 0x737518 | 1 | 1 |
| 2 | 0x737518 | 0x73753c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7374e4\n0x73753f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7374e4 | 0x73753f | 23 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CTaskComplexWander * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x324520, 8) |
| call_arg | callee: (ram, 0x328de0, 8) |
| call_arg | callee: (ram, 0x321c80, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Call Graph

```mermaid
flowchart LR
    ComputeTargetHeading["ComputeTargetHeading"]
    TakeWidthIntoAccountForWandering_callee["TakeWidthIntoAccountForWandering"]
    ComputeTargetHeading -->|"call"| TakeWidthIntoAccountForWandering_callee
    GetRadianAngleBetweenPoints_callee["GetRadianAngleBetweenPoints"]
    ComputeTargetHeading -->|"call"| GetRadianAngleBetweenPoints_callee
    LimitRadianAngle_callee["LimitRadianAngle"]
    ComputeTargetHeading -->|"call"| LimitRadianAngle_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `TakeWidthIntoAccountForWandering` | `CPathFind` | `0x324520` | `0x737504` | No | Yes | TakeWidthIntoAccountForWandering |
| `GetRadianAngleBetweenPoints` | `CGeneral` | `0x328de0` | `0x737530` | No | Yes | GetRadianAngleBetweenPoints |
| `LimitRadianAngle` | `CGeneral` | `0x321c80` | `0x73753c` | No | Yes | LimitRadianAngle |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x882ac0` | — | — | INDIRECTION | No | Yes |
| `0x8fa830` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexWander::ComputeTargetHeading | CTaskComplexWander | WRITE | Yes | Yes |

## Class Context: `CTaskComplexWander`

```mermaid
classDiagram
    class CTaskComplexWander {
        CTaskComplex super_CTaskComplex
        int m_iMoveState
        UINT8 m_iDir
        float m_targetRadius
        CNodeAddress m_LastNode
        ControlSubTask()
        GetWanderTaskByPedType()
        ~CTaskComplexWander()
        ContinueFrom()
        SetDir()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x939310`
