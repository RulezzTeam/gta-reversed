# Function: `RwMatrixRotate`

| Property | Value |
| -------- | ----- |
| **Address** | `0x37e710` |
| **Signature** | `RwMatrix * RwMatrixRotate(RwMatrix * matrix, RwV3d * axis, RwReal angle, RwOpCombineType combineOp)` |
| **Return Type** | `RwMatrix *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 46 |
| **Body Range** | `0x37e710` .. `0x37e7c7` |

## Function Metadata

**Comment:**

bamatrix.cpp:1380
DWARF DIE: 12f4a4
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x37e710
 * Signature: RwMatrix * RwMatrixRotate(RwMatrix * matrix, RwV3d * axis, RwReal angle, RwOpCombineType combineOp)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _rwInvSqrt @ 0x31c170 | (global)
 * CALLEE: sinf @ 0x31ec10 | <EXTERNAL>
 * CALLEE: cosf @ 0x31bb80 | <EXTERNAL>
 * CALLEE: RwMatrixRotateOneMinusCosineSine @ 0x37e574 | (global)
 * TYPE: RwMatrix * | RwMatrix
 * TYPE: RwV3d * | RwV3d
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: RwOpCombineType | RwOpCombineType
 * TYPE: /DWARF/batypes.h/RwV3d
pack()
Structure RwV3d {
   0   RwReal   4   x   ""
   4   RwReal   4   y   " | /DWARF/batypes.h/RwV3d
pack()
Structure RwV3d {
   0   RwReal   4   x   ""
   4   RwReal   4   y   ""
   8   RwReal   4   z   ""
}
Length: 12 Alignment: 4
 * TYPE: float | float
 */

/* bamatrix.cpp:1380
   DWARF DIE: 12f4a4
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwMatrix * RwMatrixRotate(RwMatrix *matrix,RwV3d *axis,RwReal angle,RwOpCombineType combineOp)

{
  RwReal RVar1;
  float sine;
  float fVar2;
  RwV3d local_50;
  
                    /* Unresolved local var: RwReal radians@[???]
                       Unresolved local var: RwReal recip@[???]
                       Unresolved local var: RwReal sinVal@[???]
                       Unresolved local var: RwReal oneMinusCosVal@[???]
                       Unresolved local var: RwV3d unitAxis@[???] */
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: RwReal length2@[???] */
  RVar1 = _rwInvSqrt(axis->y * axis->y + axis->x * axis->x + axis->z * axis->z);
  local_50.x = RVar1 * axis->x;
  local_50.y = RVar1 * axis->y;
  local_50.z = RVar1 * axis->z;
                    /* Begin: inline float sin(float __lcpp_x) */
  sine = sinf(angle * 0.017453292);
                    /* Begin: inline float cos(float __lcpp_x) */
  fVar2 = cosf(angle * 0.017453292);
  RwMatrixRotateOneMinusCosineSine(matrix,&local_50,1.0 - fVar2,sine,combineOp);
  return matrix;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x37e710` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x37e730` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000034, 8)` | Load value from memory address |
| 2 | `0x37e730` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 3 | `0x37e730` | **PTRSUB** | `(unique, 0x10000034, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x37e730` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x37e738` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 6 | `0x37e738` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x37e740` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 8 | `0x37e744` | **FLOAT_MULT** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (const, 0x3c8efa35, 4)` | Floating-point multiplication |
| 9 | `0x37e748` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 10 | `0x37e748` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 11 | `0x37e74c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 12 | `0x37e74c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 13 | `0x37e754` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31c170, 8), (register, 0x5000, 4)` | Direct function call |
| 14 | `0x37e758` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1000004c, 8)` | Load value from memory address |
| 15 | `0x37e758` | **PTRSUB** | `(unique, 0x1000004c, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x37e75c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 17 | `0x37e764` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 18 | `0x37e764` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x37e768` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 20 | `0x37e770` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 21 | `0x37e770` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x37e774` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 23 | `0x37e780` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5100, 4)` | Direct function call |
| 24 | `0x37e780` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(register, 0x5020, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x37e780` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(register, 0x5020, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x37e780` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(register, 0x5000, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x37e78c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31bb80, 8), (register, 0x5100, 4)` | Direct function call |
| 28 | `0x37e78c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x37e78c` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x37e78c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x37e794` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 32 | `0x37e7a8` | **CALL** | `` | `(ram, 0x37e574, 8), (register, 0x4000, 8), (register, 0x8, 8), (regis...` | Direct function call |
| 33 | `0x37e7a8` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x37e7a8` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x37e7a8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x37e7ac` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 37 | `0x37e7c4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| FLOAT_SUB | Floating-point subtraction |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| matrix | (register, 0x4000, 8) | ? | — | 139 | 140 | 1 |
| axis | (register, 0x4008, 8) | ? | — | 495 | 500 | 5 |
| angle | (register, 0x5000, 4) | ? | — | 58 | 58 | 0 |
| combineOp | (register, 0x4010, 4) | ? | — | 139 | 139 | 0 |
| local_50 | (register, 0x5000, 4) | ? | — | 102 | 463 | 361 |
| local_50 | (stack, 0xffffffffffffffb8, 4) | ? | — | 463 | 464 | 1 |
| local_50 | (stack, 0xffffffffffffffb8, 4) | ? | — | 464 | 465 | 1 |
| local_50 | (stack, 0xffffffffffffffb8, 4) | ? | — | 465 | 465 | 0 |
| RVar1 | (register, 0x5000, 4) | ? | — | 69 | 102 | 33 |
| fVar2 | (register, 0x5000, 4) | ? | — | 121 | 127 | 6 |
| sine | (register, 0x5000, 4) | ? | — | 113 | 139 | 26 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| matrix | RwMatrix * | 1 |
| axis | RwV3d * | 1 |
| angle | typedef RwReal float | 1 |
| combineOp | RwOpCombineType | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| matrix | RwMatrix * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 11 | Edges: 25

## Decompiler AST

Nodes: 78 | Edges: 77

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x37e710 | — |
| stmt_0 | StmtNode | assignment | 0x37e710 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_2 | StmtNode | load | 0x37e730 | 1 |
| expr_3 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x10000034, 8) | — | — |
| stmt_4 | StmtNode | load | 0x37e730 | 2 |
| expr_5 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x37e730 | 3 |
| expr_7 | ExprNode | (unique, 0x10000034, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x37e730 | 4 |
| expr_9 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4008, 8), (const, 0x4, 8) | — | — |
| stmt_10 | StmtNode | load | 0x37e738 | 5 |
| expr_11 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x37e738 | 6 |
| expr_13 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x37e740 | 7 |
| expr_15 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x37e744 | 8 |
| expr_17 | ExprNode | (register, 0x5100, 4) (register, 0x5000, 4), (const, 0x3c8efa35, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x37e748 | 9 |
| expr_19 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (register, 0x5060, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x37e748 | 10 |
| expr_21 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x37e74c | 11 |
| expr_23 | ExprNode | (unique, 0x176400, 4) (register, 0x5080, 4), (register, 0x5080, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x37e74c | 12 |
| expr_25 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_26 | StmtNode | call | 0x37e754 | 13 |
| expr_27 | ExprNode | (register, 0x5000, 4) (ram, 0x31c170, 8), (register, 0x5000, 4) | — | — |
| stmt_28 | StmtNode | load | 0x37e758 | 14 |
| expr_29 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1000004c, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x37e758 | 15 |
| expr_31 | ExprNode | (unique, 0x1000004c, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x37e75c | 16 |
| expr_33 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_34 | StmtNode | load | 0x37e764 | 17 |
| expr_35 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x37e764 | 18 |
| expr_37 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x4, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x37e768 | 19 |
| expr_39 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_40 | StmtNode | load | 0x37e770 | 20 |
| expr_41 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x37e770 | 21 |
| expr_43 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x37e774 | 22 |
| expr_45 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_46 | StmtNode | call | 0x37e780 | 23 |
| expr_47 | ExprNode | (register, 0x5000, 4) (ram, 0x31ec10, 8), (register, 0x5100, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x37e780 | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffffb0, 4) (register, 0x5020, 4), (const, 0x71, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x37e780 | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffffb4, 4) (register, 0x5020, 4), (const, 0x71, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x37e780 | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffffb8, 4) (register, 0x5000, 4), (const, 0x71, 4) | — | — |
| stmt_54 | StmtNode | call | 0x37e78c | 27 |
| expr_55 | ExprNode | (register, 0x5000, 4) (ram, 0x31bb80, 8), (register, 0x5100, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x37e78c | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x79, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x37e78c | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x79, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x37e78c | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x79, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x37e794 | 31 |
| expr_63 | ExprNode | (register, 0x5000, 4) (const, 0x3f800000, 4), (register, 0x5000, 4) | — | — |
| stmt_64 | StmtNode | call | 0x37e7a8 | 32 |
| expr_65 | ExprNode | None (ram, 0x37e574, 8), (register, 0x4000, 8), (register, 0x8, 8), (register... | — | — |
| stmt_66 | StmtNode | assignment | 0x37e7a8 | 33 |
| expr_67 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x8b, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x37e7a8 | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x8b, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x37e7a8 | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x8b, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x37e7ac | 36 |
| expr_73 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_74 | StmtNode | return | 0x37e7c4 | 37 |
| expr_75 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x37e710 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 1 | 0x37e730 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x10000034, 8) | exact |
| 2 | 0x37e730 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 3 | 0x37e730 | (unique, 0x10000034, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000034, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 4 | 0x37e730 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 5 | 0x37e738 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 6 | 0x37e738 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 7 | 0x37e740 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 8 | 0x37e744 | (register, 0x5100, 4) = float_mult((register, 0x5000, 4), (const, 0x3c8efa35, 4)) | (register, 0x5100, 4) | (register, 0x5000, 4), (const, 0x3c8efa35, 4) | inferred |
| 9 | 0x37e748 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 10 | 0x37e748 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 11 | 0x37e74c | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (register, 0x5080, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (register, 0x5080, 4) | inferred |
| 12 | 0x37e74c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 13 | 0x37e754 | (register, 0x5000, 4) = (ram, 0x31c170, 8)((register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x31c170, 8), (register, 0x5000, 4) | inferred |
| 14 | 0x37e758 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1000004c, 8) | exact |
| 15 | 0x37e758 | (unique, 0x1000004c, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000004c, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 16 | 0x37e75c | (register, 0x5020, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 17 | 0x37e764 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 18 | 0x37e764 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 19 | 0x37e768 | (register, 0x5020, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 20 | 0x37e770 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 21 | 0x37e770 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 22 | 0x37e774 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 23 | 0x37e780 | (register, 0x5000, 4) = (ram, 0x31ec10, 8)((register, 0x5100, 4)) | (register, 0x5000, 4) | (ram, 0x31ec10, 8), (register, 0x5100, 4) | inferred |
| 24 | 0x37e780 | (stack, 0xffffffffffffffb0, 4) = indirect((register, 0x5020, 4), (const, 0x71, 4)) | (stack, 0xffffffffffffffb0, 4) | (register, 0x5020, 4), (const, 0x71, 4) | inferred |
| 25 | 0x37e780 | (stack, 0xffffffffffffffb4, 4) = indirect((register, 0x5020, 4), (const, 0x71, 4)) | (stack, 0xffffffffffffffb4, 4) | (register, 0x5020, 4), (const, 0x71, 4) | inferred |
| 26 | 0x37e780 | (stack, 0xffffffffffffffb8, 4) = indirect((register, 0x5000, 4), (const, 0x71, 4)) | (stack, 0xffffffffffffffb8, 4) | (register, 0x5000, 4), (const, 0x71, 4) | inferred |
| 27 | 0x37e78c | (register, 0x5000, 4) = (ram, 0x31bb80, 8)((register, 0x5100, 4)) | (register, 0x5000, 4) | (ram, 0x31bb80, 8), (register, 0x5100, 4) | inferred |
| 28 | 0x37e78c | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x79, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x79, 4) | inferred |
| 29 | 0x37e78c | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x79, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x79, 4) | inferred |
| 30 | 0x37e78c | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x79, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x79, 4) | inferred |
| 31 | 0x37e794 | (register, 0x5000, 4) = float_sub((const, 0x3f800000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (const, 0x3f800000, 4), (register, 0x5000, 4) | inferred |
| 32 | 0x37e7a8 | (ram, 0x37e574, 8)((register, 0x4000, 8), (register, 0x8, 8), (register, 0x5000, 4), (register, 0x5000, 4), (register, 0x4010, 4)) |  | (ram, 0x37e574, 8), (register, 0x4000, 8), (register, 0x8, 8), (reg... | inferred |
| 33 | 0x37e7a8 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x8b, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x8b, 4) | inferred |
| 34 | 0x37e7a8 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x8b, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x8b, 4) | inferred |
| 35 | 0x37e7a8 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x8b, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x8b, 4) | inferred |
| 36 | 0x37e7ac | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 37 | 0x37e7c4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined4 | local | 0 | 0 | 0 |
| -76 | local_4c | undefined4 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined4 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x37e710\n0x37e7c4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x37e710 | 0x37e7c4 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x37e710\n0x37e7c7"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x37e710 | 0x37e7c7 | 46 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | matrix | RwMatrix * |
| parameter | axis | RwV3d * |
| parameter | angle | typedef RwReal float |
| parameter | combineOp | RwOpCombineType |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31c170, 8) |
| call_arg | callee: (ram, 0x31ec10, 8) |
| call_arg | callee: (ram, 0x31bb80, 8) |
| call_arg | callee: (ram, 0x37e574, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RwMatrixRotate["RwMatrixRotate"]
    RwMatrixRotate_caller["RwMatrixRotate"]
    RwMatrixRotate_caller --> RwMatrixRotate
    _rwInvSqrt_callee["_rwInvSqrt"]
    RwMatrixRotate -->|"call"| _rwInvSqrt_callee
    sinf_callee["sinf"]
    RwMatrixRotate -->|"call"| sinf_callee
    cosf_callee["cosf"]
    RwMatrixRotate -->|"call"| cosf_callee
    RwMatrixRotateOneMinusCosineSine_callee["RwMatrixRotateOneMinusCosineSine"]
    RwMatrixRotate -->|"call"| RwMatrixRotateOneMinusCosineSine_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RwMatrixRotate` | `—` | `0x31a630` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rwInvSqrt` | `—` | `0x31c170` | `0x37e754` | No | Yes | _rwInvSqrt |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x37e780` | No | Yes | sinf |
| `cosf` | `<EXTERNAL>` | `0x31bb80` | `0x37e78c` | No | Yes | cosf |
| `RwMatrixRotateOneMinusCosineSine` | `—` | `0x37e574` | `0x37e7a8` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93e3c8` | — | — | DATA | No | Yes |
| `0x31a63c` | RwMatrixRotate | — | COMPUTED_CALL | Yes | Yes |
| `0x869470` | — | — | INDIRECTION | No | Yes |
| `0x891ae0` | — | — | DATA | No | Yes |
