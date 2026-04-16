# Function: `QuatFromXDiagDomMatrix`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3b6948` |
| **Signature** | `RtQuat * QuatFromXDiagDomMatrix(RtQuat * qpQuat, RwMatrix * mpMatrix)` |
| **Return Type** | `RtQuat *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 36 |
| **Body Range** | `0x3b6948` .. `0x3b69d7` |

## Function Metadata

**Comment:**

rtquat.cpp:146
DWARF DIE: 19c8b9
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3b6948
 * Signature: RtQuat * QuatFromXDiagDomMatrix(RtQuat * qpQuat, RwMatrix * mpMatrix)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _rwSqrt @ 0x3286f0 | (global)
 * TYPE: float | float
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: RtQuat * | RtQuat
 * TYPE: RwMatrix * | RwMatrix
 */

/* rtquat.cpp:146
   DWARF DIE: 19c8b9
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RtQuat * QuatFromXDiagDomMatrix(RtQuat *qpQuat,RwMatrix *mpMatrix)

{
  RwReal RVar1;
  float fVar2;
  
                    /* Unresolved local var: RwReal rS@[???] */
  RVar1 = _rwSqrt(((mpMatrix->right).x - ((mpMatrix->up).y + (mpMatrix->at).z)) + 1.0);
  (qpQuat->imag).x = RVar1 * 0.5;
  fVar2 = 0.5 / RVar1;
  qpQuat->real = fVar2 * ((mpMatrix->up).z - (mpMatrix->at).y);
  (qpQuat->imag).y = fVar2 * ((mpMatrix->right).y + (mpMatrix->up).x);
  (qpQuat->imag).z = fVar2 * ((mpMatrix->right).z + (mpMatrix->at).x);
  return qpQuat;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3b6958` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x3b6958` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x3b6958` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000009, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x3b695c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 4 | `0x3b695c` | **PTRSUB** | `(unique, 0x10000019, 8)` | `(register, 0x4008, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x3b695c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000019, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x3b6960` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100000d1, 8)` | Load value from memory address |
| 7 | `0x3b6960` | **PTRSUB** | `(unique, 0x10000029, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x3b6960` | **PTRSUB** | `(unique, 0x100000d1, 8)` | `(unique, 0x10000029, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x3b6968` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 10 | `0x3b696c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 11 | `0x3b6974` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 12 | `0x3b6978` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x3286f0, 8), (register, 0x5000, 4)` | Direct function call |
| 13 | `0x3b6980` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 14 | `0x3b6984` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000d9, 8), (register, 0x5040, 4)` | Store value to memory address |
| 15 | `0x3b6984` | **PTRSUB** | `(unique, 0x10000031, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x3b6984` | **PTRSUB** | `(unique, 0x100000d9, 8)` | `(unique, 0x10000031, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x3b6988` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 18 | `0x3b6988` | **PTRSUB** | `(unique, 0x10000039, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x3b6988` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000039, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x3b698c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 21 | `0x3b698c` | **PTRSUB** | `(unique, 0x10000049, 8)` | `(register, 0x4008, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x3b698c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000049, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x3b6990` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(const, 0x3f000000, 4), (register, 0x5000, 4)` | Floating-point division |
| 24 | `0x3b6994` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 25 | `0x3b6998` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 26 | `0x3b699c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 27 | `0x3b69a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 28 | `0x3b69a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x3b69a4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 30 | `0x3b69a4` | **PTRSUB** | `(unique, 0x10000061, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x3b69a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000061, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x3b69a8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000079, 8)` | Load value from memory address |
| 33 | `0x3b69a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x3b69a8` | **PTRSUB** | `(unique, 0x10000079, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x3b69ac` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point addition |
| 36 | `0x3b69b0` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 37 | `0x3b69b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 38 | `0x3b69b4` | **PTRSUB** | `(unique, 0x10000081, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x3b69b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000081, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x3b69b8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 41 | `0x3b69b8` | **PTRSUB** | `(unique, 0x10000091, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x3b69b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000091, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x3b69bc` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100000a9, 8)` | Load value from memory address |
| 44 | `0x3b69bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x3b69bc` | **PTRSUB** | `(unique, 0x100000a9, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x3b69c0` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point addition |
| 47 | `0x3b69c4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 48 | `0x3b69c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 49 | `0x3b69c8` | **PTRSUB** | `(unique, 0x100000b1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x3b69c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000b1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x3b69d4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SUB | Floating-point subtraction |
| CALL | Direct function call |
| FLOAT_MULT | Floating-point multiplication |
| STORE | Store value to memory address |
| FLOAT_DIV | Floating-point division |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar2 | (register, 0x5000, 4) | ? | — | 85 | 144 | 59 |
| RVar1 | (register, 0x5000, 4) | ? | — | 60 | 85 | 25 |
| qpQuat | (register, 0x4000, 8) | ? | — | 90 | 219 | 129 |
| mpMatrix | (register, 0x4008, 8) | ? | — | 198 | 217 | 19 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| qpQuat | RtQuat * | 1 |
| mpMatrix | RwMatrix * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| qpQuat | RtQuat * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 4 | Edges: 21

## Decompiler AST

Nodes: 106 | Edges: 105

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3b6948 | — |
| stmt_0 | StmtNode | load | 0x3b6958 | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3b6958 | 1 |
| expr_3 | ExprNode | (unique, 0x10000009, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3b6958 | 2 |
| expr_5 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000009, 8), (const, 0x4, 8) | — | — |
| stmt_6 | StmtNode | load | 0x3b695c | 3 |
| expr_7 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3b695c | 4 |
| expr_9 | ExprNode | (unique, 0x10000019, 8) (register, 0x4008, 8), (const, 0x20, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3b695c | 5 |
| expr_11 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000019, 8), (const, 0x8, 8) | — | — |
| stmt_12 | StmtNode | load | 0x3b6960 | 6 |
| expr_13 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x100000d1, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3b6960 | 7 |
| expr_15 | ExprNode | (unique, 0x10000029, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3b6960 | 8 |
| expr_17 | ExprNode | (unique, 0x100000d1, 8) (unique, 0x10000029, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x3b6968 | 9 |
| expr_19 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x3b696c | 10 |
| expr_21 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x3b6974 | 11 |
| expr_23 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3f800000, 4) | — | — |
| stmt_24 | StmtNode | call | 0x3b6978 | 12 |
| expr_25 | ExprNode | (register, 0x5000, 4) (ram, 0x3286f0, 8), (register, 0x5000, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x3b6980 | 13 |
| expr_27 | ExprNode | (register, 0x5040, 4) (register, 0x5000, 4), (const, 0x3f000000, 4) | — | — |
| stmt_28 | StmtNode | store | 0x3b6984 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000d9, 8), (register, 0x5040, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x3b6984 | 15 |
| expr_31 | ExprNode | (unique, 0x10000031, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x3b6984 | 16 |
| expr_33 | ExprNode | (unique, 0x100000d9, 8) (unique, 0x10000031, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | load | 0x3b6988 | 17 |
| expr_35 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x3b6988 | 18 |
| expr_37 | ExprNode | (unique, 0x10000039, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x3b6988 | 19 |
| expr_39 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000039, 8), (const, 0x8, 8) | — | — |
| stmt_40 | StmtNode | load | 0x3b698c | 20 |
| expr_41 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x3b698c | 21 |
| expr_43 | ExprNode | (unique, 0x10000049, 8) (register, 0x4008, 8), (const, 0x20, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x3b698c | 22 |
| expr_45 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000049, 8), (const, 0x4, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x3b6990 | 23 |
| expr_47 | ExprNode | (register, 0x5000, 4) (const, 0x3f000000, 4), (register, 0x5000, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x3b6994 | 24 |
| expr_49 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x3b6998 | 25 |
| expr_51 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (register, 0x5060, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x3b699c | 26 |
| expr_53 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_54 | StmtNode | store | 0x3b69a0 | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x3b69a0 | 28 |
| expr_57 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_58 | StmtNode | load | 0x3b69a4 | 29 |
| expr_59 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x3b69a4 | 30 |
| expr_61 | ExprNode | (unique, 0x10000061, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x3b69a4 | 31 |
| expr_63 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000061, 8), (const, 0x4, 8) | — | — |
| stmt_64 | StmtNode | load | 0x3b69a8 | 32 |
| expr_65 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x10000079, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x3b69a8 | 33 |
| expr_67 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x3b69a8 | 34 |
| expr_69 | ExprNode | (unique, 0x10000079, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x3b69ac | 35 |
| expr_71 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5040, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x3b69b0 | 36 |
| expr_73 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_74 | StmtNode | store | 0x3b69b4 | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x3b69b4 | 38 |
| expr_77 | ExprNode | (unique, 0x10000081, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x3b69b4 | 39 |
| expr_79 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000081, 8), (const, 0x4, 8) | — | — |
| stmt_80 | StmtNode | load | 0x3b69b8 | 40 |
| expr_81 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x3b69b8 | 41 |
| expr_83 | ExprNode | (unique, 0x10000091, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x3b69b8 | 42 |
| expr_85 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000091, 8), (const, 0x8, 8) | — | — |
| stmt_86 | StmtNode | load | 0x3b69bc | 43 |
| expr_87 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x100000a9, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x3b69bc | 44 |
| expr_89 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x20, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x3b69bc | 45 |
| expr_91 | ExprNode | (unique, 0x100000a9, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x3b69c0 | 46 |
| expr_93 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5040, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x3b69c4 | 47 |
| expr_95 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_96 | StmtNode | store | 0x3b69c8 | 48 |
| expr_97 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x3b69c8 | 49 |
| expr_99 | ExprNode | (unique, 0x100000b1, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x3b69c8 | 50 |
| expr_101 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000b1, 8), (const, 0x8, 8) | — | — |
| stmt_102 | StmtNode | return | 0x3b69d4 | 51 |
| expr_103 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3b6958 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x3b6958 | (unique, 0x10000009, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0x10000009, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 2 | 0x3b6958 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000009, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000009, 8), (const, 0x4, 8) | inferred |
| 3 | 0x3b695c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 4 | 0x3b695c | (unique, 0x10000019, 8) = ptrsub((register, 0x4008, 8), (const, 0x20, 8)) | (unique, 0x10000019, 8) | (register, 0x4008, 8), (const, 0x20, 8) | inferred |
| 5 | 0x3b695c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000019, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000019, 8), (const, 0x8, 8) | inferred |
| 6 | 0x3b6960 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x100000d1, 8) | exact |
| 7 | 0x3b6960 | (unique, 0x10000029, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000029, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 8 | 0x3b6960 | (unique, 0x100000d1, 8) = ptrsub((unique, 0x10000029, 8), (const, 0x0, 8)) | (unique, 0x100000d1, 8) | (unique, 0x10000029, 8), (const, 0x0, 8) | inferred |
| 9 | 0x3b6968 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 10 | 0x3b696c | (register, 0x5000, 4) = float_sub((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 11 | 0x3b6974 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x3f800000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f800000, 4) | inferred |
| 12 | 0x3b6978 | (register, 0x5000, 4) = (ram, 0x3286f0, 8)((register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x3286f0, 8), (register, 0x5000, 4) | inferred |
| 13 | 0x3b6980 | (register, 0x5040, 4) = float_mult((register, 0x5000, 4), (const, 0x3f000000, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 14 | 0x3b6984 | *((unique, 0x100000d9, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0x100000d9, 8), (register, 0x5040, 4) | exact |
| 15 | 0x3b6984 | (unique, 0x10000031, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000031, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 16 | 0x3b6984 | (unique, 0x100000d9, 8) = ptrsub((unique, 0x10000031, 8), (const, 0x0, 8)) | (unique, 0x100000d9, 8) | (unique, 0x10000031, 8), (const, 0x0, 8) | inferred |
| 17 | 0x3b6988 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 18 | 0x3b6988 | (unique, 0x10000039, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0x10000039, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 19 | 0x3b6988 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000039, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000039, 8), (const, 0x8, 8) | inferred |
| 20 | 0x3b698c | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 21 | 0x3b698c | (unique, 0x10000049, 8) = ptrsub((register, 0x4008, 8), (const, 0x20, 8)) | (unique, 0x10000049, 8) | (register, 0x4008, 8), (const, 0x20, 8) | inferred |
| 22 | 0x3b698c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000049, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000049, 8), (const, 0x4, 8) | inferred |
| 23 | 0x3b6990 | (register, 0x5000, 4) = float_div((const, 0x3f000000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (const, 0x3f000000, 4), (register, 0x5000, 4) | inferred |
| 24 | 0x3b6994 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 25 | 0x3b6998 | (register, 0x5020, 4) = float_sub((register, 0x5040, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 26 | 0x3b699c | (register, 0x5020, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 27 | 0x3b69a0 | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 28 | 0x3b69a0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 29 | 0x3b69a4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 30 | 0x3b69a4 | (unique, 0x10000061, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000061, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 31 | 0x3b69a4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000061, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000061, 8), (const, 0x4, 8) | inferred |
| 32 | 0x3b69a8 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000079, 8) | exact |
| 33 | 0x3b69a8 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 34 | 0x3b69a8 | (unique, 0x10000079, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000079, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 35 | 0x3b69ac | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 36 | 0x3b69b0 | (register, 0x5020, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 37 | 0x3b69b4 | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 38 | 0x3b69b4 | (unique, 0x10000081, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000081, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 39 | 0x3b69b4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000081, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000081, 8), (const, 0x4, 8) | inferred |
| 40 | 0x3b69b8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 41 | 0x3b69b8 | (unique, 0x10000091, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000091, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 42 | 0x3b69b8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000091, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000091, 8), (const, 0x8, 8) | inferred |
| 43 | 0x3b69bc | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x100000a9, 8) | exact |
| 44 | 0x3b69bc | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x20, 8) | inferred |
| 45 | 0x3b69bc | (unique, 0x100000a9, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100000a9, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 46 | 0x3b69c0 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 47 | 0x3b69c4 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 48 | 0x3b69c8 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 49 | 0x3b69c8 | (unique, 0x100000b1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000b1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 50 | 0x3b69c8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000b1, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000b1, 8), (const, 0x8, 8) | inferred |
| 51 | 0x3b69d4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3b6948\n0x3b69d4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3b6948 | 0x3b69d4 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3b6948\n0x3b69d7"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3b6948 | 0x3b69d7 | 36 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | qpQuat | RtQuat * |
| parameter | mpMatrix | RwMatrix * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3286f0, 8) |
| global_write | addr: (unique, 0x100000d9, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    QuatFromXDiagDomMatrix["QuatFromXDiagDomMatrix"]
    _rwSqrt_callee["_rwSqrt"]
    QuatFromXDiagDomMatrix -->|"call"| _rwSqrt_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rwSqrt` | `—` | `0x3286f0` | `0x3b6978` | No | Yes | _rwSqrt |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86abb0` | — | — | INDIRECTION | No | Yes |
| `0x897968` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | QuatFromXDiagDomMatrix | — | WRITE | Yes | Yes |
