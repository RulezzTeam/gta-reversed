# Function: `GetLocalDirection`

> **Qualified Name:** `CPed::GetLocalDirection`

| Property | Value |
| -------- | ----- |
| **Address** | `0x69a714` |
| **Signature** | `int32 GetLocalDirection(CPed * this, CVector2D * dir)` |
| **Return Type** | `typedef int32 sdword` |
| **Namespace** | `CPed` |
| **Class** | `CPed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 34 |
| **Body Range** | `0x69a714` .. `0x69a79b` |

## Function Metadata

**Comment:**

Ped.cpp:5344
DWARF DIE: d55915
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: int32 GetLocalDirection(CPed * this, CVector2D * dir)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x69a714
 * Qualified namespace: CPed
 * Class / struct (namespace): CPed
 * Signature: int32 GetLocalDirection(CPed * this, CVector2D * dir)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: atan2f @ 0x31c930 | <EXTERNAL>
 * TYPE: uint | uint
 * TYPE: float | float
 * TYPE: CPed * | CPed
 * TYPE: CVector2D * | CVector2D
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Ped.cpp:5344
   DWARF DIE: d55915
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: int32 GetLocalDirection(CPed * this, CVector2D * dir) */

int32 __thiscall CPed::GetLocalDirection(CPed *this,CVector2D *dir)

{
  uint uVar1;
  uint uVar2;
  float fVar3;
  
                    /* Unresolved local var: float theta@[???]
                       Unresolved local var: float angle@[???]
                       Unresolved local var: int32 quadrant@[???] */
  fVar3 = atan2f(-dir->x,dir->y);
  for (fVar3 = (fVar3 - this->m_fCurrentHeading) + 0.7853982; fVar3 < 0.0; fVar3 = fVar3 + 6.2831855
      ) {
  }
  uVar1 = (uint)(fVar3 / 1.5707964);
  uVar2 = 0xfffffffc;
  if (-4 < (int)~uVar1) {
    uVar2 = ~uVar1;
  }
  return uVar1 - (uVar2 + uVar1 + 4 & 0xfffffffc);
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x69a720` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000017, 8)` | Load value from memory address |
| 1 | `0x69a720` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 2 | `0x69a720` | **PTRSUB** | `(unique, 0x10000017, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x69a720` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x69a728` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 5 | `0x69a72c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0x5020, 4)` | Direct function call |
| 6 | `0x69a730` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 7 | `0x69a730` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x6c4, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x69a73c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 9 | `0x69a740` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f490fdb, 4)` | Floating-point addition |
| 10 | `0x69a744` | **FLOAT_LESS** | `(unique, 0x10000033, 1)` | `(unique, 0x1000002f, 4), (const, 0x0, 4)` | Floating-point less-than |
| 11 | `0x69a748` | **CBRANCH** | `` | `(ram, 0x69a760, 1), (unique, 0x10000033, 1)` | Conditional branch based on boolean condition |
| 12 | `0x69a748` | **MULTIEQUAL** | `(unique, 0x1000002f, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x69a754` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x1000002f, 4), (const, 0x40c90fdb, 4)` | Floating-point addition |
| 14 | `0x69a76c` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(unique, 0x1000002f, 4), (const, 0x3fc90fdb, 4)` | Floating-point division |
| 15 | `0x69a770` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 16 | `0x69a774` | **INT_NEGATE** | `(unique, 0x56300, 4)` | `(register, 0x4040, 4)` | Bitwise NOT (one's complement) |
| 17 | `0x69a77c` | **COPY** | `(register, 0x4048, 4)` | `(const, 0xfffffffc, 4)` | Direct copy/assignment of a value |
| 18 | `0x69a780` | **INT_SLESS** | `(unique, 0x4400, 1)` | `(const, 0xfffffffc, 4), (unique, 0x10000034, 4)` | Signed integer less-than (<) |
| 19 | `0x69a780` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4400, 1)` | Conditional branch based on boolean condition |
| 20 | `0x69a780` | **INT_NEGATE** | `(unique, 0x3cc00, 4)` | `(register, 0x4040, 4)` | Bitwise NOT (one's complement) |
| 21 | `0x69a780` | **MULTIEQUAL** | `(unique, 0x3cc00, 4)` | `(register, 0x4048, 4), (unique, 0x3cc00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x69a780` | **CAST** | `(unique, 0x10000034, 4)` | `(unique, 0x56300, 4)` | Type cast without changing bit representation |
| 23 | `0x69a784` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x3cc00, 4), (register, 0x4040, 4)` | Integer addition |
| 24 | `0x69a788` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x23d00, 4), (const, 0x4, 4)` | Integer addition |
| 25 | `0x69a78c` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x22f00, 4), (const, 0xfffffffc, 4)` | Bitwise AND |
| 26 | `0x69a790` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4040, 4), (unique, 0x24300, 4)` | Integer subtraction |
| 27 | `0x69a798` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 28 | `0x69a798` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x79a00, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| FLOAT_NEG | Floating-point negation (unary minus) |
| CALL | Direct function call |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESS | Floating-point less-than |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_DIV | Floating-point division |
| TRUNC | P-code operation |
| INT_NEGATE | Bitwise NOT (one's complement) |
| COPY | Direct copy/assignment of a value |
| INT_SLESS | Signed integer less-than (<) |
| CAST | Type cast without changing bit representation |
| INT_ADD | Integer addition |
| INT_AND | Bitwise AND |
| INT_SUB | Integer subtraction |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar1 | (register, 0x4040, 4) | ? | — | 119 | 158 | 39 |
| uVar2 | (unique, 0x3cc00, 4) | ? | — | 145 | 178 | 33 |
| uVar2 | (unique, 0x3cc00, 4) | ? | — | 140 | 178 | 38 |
| uVar2 | (register, 0x4048, 4) | ? | — | 178 | 270 | 92 |
| fVar3 | (unique, 0x1000002f, 4) | ? | — | 81 | 287 | 206 |
| fVar3 | (register, 0x5000, 4) | ? | — | 54 | 287 | 233 |
| fVar3 | (register, 0x5000, 4) | ? | — | 81 | 287 | 206 |
| fVar3 | (register, 0x5000, 4) | ? | — | 35 | 49 | 14 |
| this | (register, 0x4000, 8) | ? | — | 286 | 286 | 0 |
| dir | (register, 0x4008, 8) | ? | — | 284 | 285 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPed * | 1 |
| dir | CVector2D * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar2 | (unique, 0x3cc00, 4) | 0x69a780 | INT_ADD@0x69a784 |
| fVar3 | (unique, 0x1000002f, 4) | 0x69a748 | FLOAT_LESS@0x69a744, FLOAT_ADD@0x69a754, FLOAT_DIV@0x69a76c |

### SSA Def-Use Graph

Nodes: 10 | Edges: 24

## Decompiler AST

Nodes: 65 | Edges: 64

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x69a714 | — |
| block_1 | BlockNode | B1 | 0x69a748 | — |
| block_2 | BlockNode | B2 | 0x69a754 | — |
| block_3 | BlockNode | B3 | 0x69a760 | — |
| block_4 | BlockNode | B4 | 0x69a780 | — |
| block_5 | BlockNode | B5 | 0x69a780 | — |
| stmt_0 | StmtNode | load | 0x69a720 | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000017, 8) | — | — |
| stmt_2 | StmtNode | load | 0x69a720 | 1 |
| expr_3 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x69a720 | 2 |
| expr_5 | ExprNode | (unique, 0x10000017, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x69a720 | 3 |
| expr_7 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4008, 8), (const, 0x4, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x69a728 | 4 |
| expr_9 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_10 | StmtNode | call | 0x69a72c | 5 |
| expr_11 | ExprNode | (register, 0x5000, 4) (ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0... | — | — |
| stmt_12 | StmtNode | load | 0x69a730 | 6 |
| expr_13 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x69a730 | 7 |
| expr_15 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x6c4, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x69a73c | 8 |
| expr_17 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x69a740 | 9 |
| expr_19 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3f490fdb, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x69a744 | 10 |
| expr_21 | ExprNode | (unique, 0x10000033, 1) (unique, 0x1000002f, 4), (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x69a748 | 11 |
| expr_23 | ExprNode | None (ram, 0x69a760, 1), (unique, 0x10000033, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x69a748 | 12 |
| expr_25 | ExprNode | (unique, 0x1000002f, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x69a754 | 13 |
| expr_27 | ExprNode | (register, 0x5000, 4) (unique, 0x1000002f, 4), (const, 0x40c90fdb, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x69a76c | 14 |
| expr_29 | ExprNode | (register, 0x5000, 4) (unique, 0x1000002f, 4), (const, 0x3fc90fdb, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x69a770 | 15 |
| expr_31 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x69a774 | 16 |
| expr_33 | ExprNode | (unique, 0x56300, 4) (register, 0x4040, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x69a77c | 17 |
| expr_35 | ExprNode | (register, 0x4048, 4) (const, 0xfffffffc, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x69a780 | 18 |
| expr_37 | ExprNode | (unique, 0x4400, 1) (const, 0xfffffffc, 4), (unique, 0x10000034, 4) | — | — |
| stmt_38 | StmtNode | branch | 0x69a780 | 19 |
| expr_39 | ExprNode | None (const, 0x2, 1), (unique, 0x4400, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x69a780 | 20 |
| expr_41 | ExprNode | (unique, 0x3cc00, 4) (register, 0x4040, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x69a780 | 21 |
| expr_43 | ExprNode | (unique, 0x3cc00, 4) (register, 0x4048, 4), (unique, 0x3cc00, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x69a780 | 22 |
| expr_45 | ExprNode | (unique, 0x10000034, 4) (unique, 0x56300, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x69a784 | 23 |
| expr_47 | ExprNode | (unique, 0x23d00, 4) (unique, 0x3cc00, 4), (register, 0x4040, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x69a788 | 24 |
| expr_49 | ExprNode | (unique, 0x22f00, 4) (unique, 0x23d00, 4), (const, 0x4, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x69a78c | 25 |
| expr_51 | ExprNode | (unique, 0x24300, 4) (unique, 0x22f00, 4), (const, 0xfffffffc, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x69a790 | 26 |
| expr_53 | ExprNode | (unique, 0x79a00, 4) (register, 0x4040, 4), (unique, 0x24300, 4) | — | — |
| stmt_54 | StmtNode | return | 0x69a798 | 27 |
| expr_55 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x69a798 | 28 |
| expr_57 | ExprNode | (register, 0x4000, 4) (unique, 0x79a00, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x69a720 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000017, 8) | exact |
| 1 | 0x69a720 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 2 | 0x69a720 | (unique, 0x10000017, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000017, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 3 | 0x69a720 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 4 | 0x69a728 | (register, 0x5000, 4) = float_neg((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 5 | 0x69a72c | (register, 0x5000, 4) = (ram, 0x31c930, 8)((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 6 | 0x69a730 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 7 | 0x69a730 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x6c4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x6c4, 8) | inferred |
| 8 | 0x69a73c | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 9 | 0x69a740 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x3f490fdb, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f490fdb, 4) | inferred |
| 10 | 0x69a744 | (unique, 0x10000033, 1) = float_less((unique, 0x1000002f, 4), (const, 0x0, 4)) | (unique, 0x10000033, 1) | (unique, 0x1000002f, 4), (const, 0x0, 4) | inferred |
| 11 | 0x69a748 | if ((unique, 0x10000033, 1)) goto (ram, 0x69a760, 1) |  | (ram, 0x69a760, 1), (unique, 0x10000033, 1) | inferred |
| 12 | 0x69a748 | (unique, 0x1000002f, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x1000002f, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 13 | 0x69a754 | (register, 0x5000, 4) = float_add((unique, 0x1000002f, 4), (const, 0x40c90fdb, 4)) | (register, 0x5000, 4) | (unique, 0x1000002f, 4), (const, 0x40c90fdb, 4) | inferred |
| 14 | 0x69a76c | (register, 0x5000, 4) = float_div((unique, 0x1000002f, 4), (const, 0x3fc90fdb, 4)) | (register, 0x5000, 4) | (unique, 0x1000002f, 4), (const, 0x3fc90fdb, 4) | inferred |
| 15 | 0x69a770 | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 16 | 0x69a774 | (unique, 0x56300, 4) = int_negate((register, 0x4040, 4)) | (unique, 0x56300, 4) | (register, 0x4040, 4) | inferred |
| 17 | 0x69a77c | (register, 0x4048, 4) = copy((const, 0xfffffffc, 4)) | (register, 0x4048, 4) | (const, 0xfffffffc, 4) | inferred |
| 18 | 0x69a780 | (unique, 0x4400, 1) = int_sless((const, 0xfffffffc, 4), (unique, 0x10000034, 4)) | (unique, 0x4400, 1) | (const, 0xfffffffc, 4), (unique, 0x10000034, 4) | inferred |
| 19 | 0x69a780 | if ((unique, 0x4400, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4400, 1) | inferred |
| 20 | 0x69a780 | (unique, 0x3cc00, 4) = int_negate((register, 0x4040, 4)) | (unique, 0x3cc00, 4) | (register, 0x4040, 4) | inferred |
| 21 | 0x69a780 | (unique, 0x3cc00, 4) = phi((register, 0x4048, 4), (unique, 0x3cc00, 4)) | (unique, 0x3cc00, 4) | (register, 0x4048, 4), (unique, 0x3cc00, 4) | inferred |
| 22 | 0x69a780 | (unique, 0x10000034, 4) = cast((unique, 0x56300, 4)) | (unique, 0x10000034, 4) | (unique, 0x56300, 4) | inferred |
| 23 | 0x69a784 | (unique, 0x23d00, 4) = (unique, 0x3cc00, 4) + (register, 0x4040, 4) | (unique, 0x23d00, 4) | (unique, 0x3cc00, 4), (register, 0x4040, 4) | exact |
| 24 | 0x69a788 | (unique, 0x22f00, 4) = (unique, 0x23d00, 4) + (const, 0x4, 4) | (unique, 0x22f00, 4) | (unique, 0x23d00, 4), (const, 0x4, 4) | exact |
| 25 | 0x69a78c | (unique, 0x24300, 4) = int_and((unique, 0x22f00, 4), (const, 0xfffffffc, 4)) | (unique, 0x24300, 4) | (unique, 0x22f00, 4), (const, 0xfffffffc, 4) | inferred |
| 26 | 0x69a790 | (unique, 0x79a00, 4) = (register, 0x4040, 4) - (unique, 0x24300, 4) | (unique, 0x79a00, 4) | (register, 0x4040, 4), (unique, 0x24300, 4) | exact |
| 27 | 0x69a798 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 28 | 0x69a798 | (register, 0x4000, 4) = copy((unique, 0x79a00, 4)) | (register, 0x4000, 4) | (unique, 0x79a00, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x69a714\n0x69a748"]
    BB1["Block 1\n0x69a748\n0x69a748"]
    BB2["Block 2\n0x69a754\n0x69a75c"]
    BB3["Block 3\n0x69a760\n0x69a780"]
    BB4["Block 4\n0x69a780\n0x69a780"]
    BB5["Block 5\n0x69a780\n0x69a798"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB1
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x69a714 | 0x69a748 | 0 | 1 |
| 1 | 0x69a748 | 0x69a748 | 2 | 2 |
| 2 | 0x69a754 | 0x69a75c | 1 | 1 |
| 3 | 0x69a760 | 0x69a780 | 1 | 2 |
| 4 | 0x69a780 | 0x69a780 | 1 | 1 |
| 5 | 0x69a780 | 0x69a798 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x69a714\n0x69a74b"]
    BB1["Block 1\n0x69a74c\n0x69a753"]
    BB2["Block 2\n0x69a754\n0x69a75f"]
    BB3["Block 3\n0x69a760\n0x69a79b"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB2
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x69a714 | 0x69a74b | 14 |
| 1 | 0x69a74c | 0x69a753 | 2 |
| 2 | 0x69a754 | 0x69a75f | 3 |
| 3 | 0x69a760 | 0x69a79b | 15 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPed * |
| parameter | dir | CVector2D * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31c930, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetLocalDirection["GetLocalDirection"]
    GetLocalDirection_caller["GetLocalDirection"]
    GetLocalDirection_caller --> GetLocalDirection
    atan2f_callee["atan2f"]
    GetLocalDirection -->|"call"| atan2f_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetLocalDirection` | `CPed` | `0x31d810` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `atan2f` | `<EXTERNAL>` | `0x31c930` | `0x69a72c` | No | Yes | atan2f |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93fcb8` | — | — | DATA | No | Yes |
| `0x31d81c` | CPed::GetLocalDirection | CPed | COMPUTED_CALL | Yes | Yes |
| `0x87cc20` | — | — | INDIRECTION | No | Yes |
| `0x8e25d8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CPed::GetLocalDirection | CPed | WRITE | Yes | Yes |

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
