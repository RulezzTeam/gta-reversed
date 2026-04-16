# Function: `QuatFromZDiagDomMatrix`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3b69d8` |
| **Signature** | `RtQuat * QuatFromZDiagDomMatrix(RtQuat * qpQuat, RwMatrix * mpMatrix)` |
| **Return Type** | `RtQuat *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 36 |
| **Body Range** | `0x3b69d8` .. `0x3b6a67` |

## Function Metadata

**Comment:**

rtquat.cpp:189
DWARF DIE: 19c904
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3b69d8
 * Signature: RtQuat * QuatFromZDiagDomMatrix(RtQuat * qpQuat, RwMatrix * mpMatrix)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _rwSqrt @ 0x3286f0 | (global)
 * TYPE: RtQuat * | RtQuat
 * TYPE: RwMatrix * | RwMatrix
 * TYPE: float | float
 * TYPE: typedef RwReal float | typedef RwReal float
 */

/* rtquat.cpp:189
   DWARF DIE: 19c904
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RtQuat * QuatFromZDiagDomMatrix(RtQuat *qpQuat,RwMatrix *mpMatrix)

{
  RwReal RVar1;
  float fVar2;
  
                    /* Unresolved local var: RwReal rS@[???] */
  RVar1 = _rwSqrt(((mpMatrix->at).z - ((mpMatrix->right).x + (mpMatrix->up).y)) + 1.0);
  (qpQuat->imag).z = RVar1 * 0.5;
  fVar2 = 0.5 / RVar1;
  qpQuat->real = fVar2 * ((mpMatrix->right).y - (mpMatrix->up).x);
  (qpQuat->imag).x = fVar2 * ((mpMatrix->at).x + (mpMatrix->right).z);
  (qpQuat->imag).y = fVar2 * ((mpMatrix->at).y + (mpMatrix->up).z);
  return qpQuat;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3b69e8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100000c1, 8)` | Load value from memory address |
| 1 | `0x3b69e8` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x3b69e8` | **PTRSUB** | `(unique, 0x100000c1, 8)` | `(unique, 0x10000009, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x3b69ec` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 4 | `0x3b69ec` | **PTRSUB** | `(unique, 0x10000011, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x3b69ec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000011, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x3b69f0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 7 | `0x3b69f0` | **PTRSUB** | `(unique, 0x10000021, 8)` | `(register, 0x4008, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x3b69f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000021, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x3b69f8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 10 | `0x3b69fc` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 11 | `0x3b6a04` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 12 | `0x3b6a08` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x3286f0, 8), (register, 0x5000, 4)` | Direct function call |
| 13 | `0x3b6a10` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 14 | `0x3b6a14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 15 | `0x3b6a14` | **PTRSUB** | `(unique, 0x10000031, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x3b6a14` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000031, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x3b6a18` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 18 | `0x3b6a18` | **PTRSUB** | `(unique, 0x10000041, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x3b6a18` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000041, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x3b6a1c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000059, 8)` | Load value from memory address |
| 21 | `0x3b6a1c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x3b6a1c` | **PTRSUB** | `(unique, 0x10000059, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x3b6a20` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(const, 0x3f000000, 4), (register, 0x5000, 4)` | Floating-point division |
| 24 | `0x3b6a24` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 25 | `0x3b6a28` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 26 | `0x3b6a2c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 27 | `0x3b6a30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 28 | `0x3b6a30` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x3b6a34` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000071, 8)` | Load value from memory address |
| 30 | `0x3b6a34` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x3b6a34` | **PTRSUB** | `(unique, 0x10000071, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x3b6a38` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 33 | `0x3b6a38` | **PTRSUB** | `(unique, 0x10000079, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x3b6a38` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000079, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x3b6a3c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point addition |
| 36 | `0x3b6a40` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 37 | `0x3b6a44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000f1, 8), (register, 0x5020, 4)` | Store value to memory address |
| 38 | `0x3b6a44` | **PTRSUB** | `(unique, 0x10000089, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x3b6a44` | **PTRSUB** | `(unique, 0x100000f1, 8)` | `(unique, 0x10000089, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x3b6a48` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 41 | `0x3b6a48` | **PTRSUB** | `(unique, 0x10000091, 8)` | `(register, 0x4008, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x3b6a48` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000091, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x3b6a4c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 44 | `0x3b6a4c` | **PTRSUB** | `(unique, 0x100000a1, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x3b6a4c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000a1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x3b6a50` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point addition |
| 47 | `0x3b6a54` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 48 | `0x3b6a58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 49 | `0x3b6a58` | **PTRSUB** | `(unique, 0x100000b1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x3b6a58` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000b1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x3b6a64` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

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
| qpQuat | (register, 0x4000, 8) | ? | — | 90 | 219 | 129 |
| mpMatrix | (register, 0x4008, 8) | ? | — | 198 | 217 | 19 |
| fVar2 | (register, 0x5000, 4) | ? | — | 85 | 144 | 59 |
| RVar1 | (register, 0x5000, 4) | ? | — | 60 | 85 | 25 |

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
| block_0 | BlockNode | B0 | 0x3b69d8 | — |
| stmt_0 | StmtNode | load | 0x3b69e8 | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100000c1, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3b69e8 | 1 |
| expr_3 | ExprNode | (unique, 0x10000009, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3b69e8 | 2 |
| expr_5 | ExprNode | (unique, 0x100000c1, 8) (unique, 0x10000009, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | load | 0x3b69ec | 3 |
| expr_7 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3b69ec | 4 |
| expr_9 | ExprNode | (unique, 0x10000011, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3b69ec | 5 |
| expr_11 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000011, 8), (const, 0x4, 8) | — | — |
| stmt_12 | StmtNode | load | 0x3b69f0 | 6 |
| expr_13 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3b69f0 | 7 |
| expr_15 | ExprNode | (unique, 0x10000021, 8) (register, 0x4008, 8), (const, 0x20, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3b69f0 | 8 |
| expr_17 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000021, 8), (const, 0x8, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x3b69f8 | 9 |
| expr_19 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x3b69fc | 10 |
| expr_21 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x3b6a04 | 11 |
| expr_23 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3f800000, 4) | — | — |
| stmt_24 | StmtNode | call | 0x3b6a08 | 12 |
| expr_25 | ExprNode | (register, 0x5000, 4) (ram, 0x3286f0, 8), (register, 0x5000, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x3b6a10 | 13 |
| expr_27 | ExprNode | (register, 0x5040, 4) (register, 0x5000, 4), (const, 0x3f000000, 4) | — | — |
| stmt_28 | StmtNode | store | 0x3b6a14 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x3b6a14 | 15 |
| expr_31 | ExprNode | (unique, 0x10000031, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x3b6a14 | 16 |
| expr_33 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000031, 8), (const, 0x8, 8) | — | — |
| stmt_34 | StmtNode | load | 0x3b6a18 | 17 |
| expr_35 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x3b6a18 | 18 |
| expr_37 | ExprNode | (unique, 0x10000041, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x3b6a18 | 19 |
| expr_39 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000041, 8), (const, 0x4, 8) | — | — |
| stmt_40 | StmtNode | load | 0x3b6a1c | 20 |
| expr_41 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x10000059, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x3b6a1c | 21 |
| expr_43 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x3b6a1c | 22 |
| expr_45 | ExprNode | (unique, 0x10000059, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x3b6a20 | 23 |
| expr_47 | ExprNode | (register, 0x5000, 4) (const, 0x3f000000, 4), (register, 0x5000, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x3b6a24 | 24 |
| expr_49 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x3b6a28 | 25 |
| expr_51 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (register, 0x5060, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x3b6a2c | 26 |
| expr_53 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_54 | StmtNode | store | 0x3b6a30 | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x3b6a30 | 28 |
| expr_57 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_58 | StmtNode | load | 0x3b6a34 | 29 |
| expr_59 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000071, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x3b6a34 | 30 |
| expr_61 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x20, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x3b6a34 | 31 |
| expr_63 | ExprNode | (unique, 0x10000071, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | load | 0x3b6a38 | 32 |
| expr_65 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x3b6a38 | 33 |
| expr_67 | ExprNode | (unique, 0x10000079, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x3b6a38 | 34 |
| expr_69 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000079, 8), (const, 0x8, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x3b6a3c | 35 |
| expr_71 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5040, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x3b6a40 | 36 |
| expr_73 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_74 | StmtNode | store | 0x3b6a44 | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000f1, 8), (register, 0x5020, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x3b6a44 | 38 |
| expr_77 | ExprNode | (unique, 0x10000089, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x3b6a44 | 39 |
| expr_79 | ExprNode | (unique, 0x100000f1, 8) (unique, 0x10000089, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | load | 0x3b6a48 | 40 |
| expr_81 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x3b6a48 | 41 |
| expr_83 | ExprNode | (unique, 0x10000091, 8) (register, 0x4008, 8), (const, 0x20, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x3b6a48 | 42 |
| expr_85 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000091, 8), (const, 0x4, 8) | — | — |
| stmt_86 | StmtNode | load | 0x3b6a4c | 43 |
| expr_87 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x3b6a4c | 44 |
| expr_89 | ExprNode | (unique, 0x100000a1, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x3b6a4c | 45 |
| expr_91 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000a1, 8), (const, 0x8, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x3b6a50 | 46 |
| expr_93 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5040, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x3b6a54 | 47 |
| expr_95 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_96 | StmtNode | store | 0x3b6a58 | 48 |
| expr_97 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x3b6a58 | 49 |
| expr_99 | ExprNode | (unique, 0x100000b1, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x3b6a58 | 50 |
| expr_101 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000b1, 8), (const, 0x4, 8) | — | — |
| stmt_102 | StmtNode | return | 0x3b6a64 | 51 |
| expr_103 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3b69e8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100000c1, 8) | exact |
| 1 | 0x3b69e8 | (unique, 0x10000009, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000009, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 2 | 0x3b69e8 | (unique, 0x100000c1, 8) = ptrsub((unique, 0x10000009, 8), (const, 0x0, 8)) | (unique, 0x100000c1, 8) | (unique, 0x10000009, 8), (const, 0x0, 8) | inferred |
| 3 | 0x3b69ec | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 4 | 0x3b69ec | (unique, 0x10000011, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0x10000011, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 5 | 0x3b69ec | (unique, 0xc000, 8) = ptrsub((unique, 0x10000011, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000011, 8), (const, 0x4, 8) | inferred |
| 6 | 0x3b69f0 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 7 | 0x3b69f0 | (unique, 0x10000021, 8) = ptrsub((register, 0x4008, 8), (const, 0x20, 8)) | (unique, 0x10000021, 8) | (register, 0x4008, 8), (const, 0x20, 8) | inferred |
| 8 | 0x3b69f0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000021, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000021, 8), (const, 0x8, 8) | inferred |
| 9 | 0x3b69f8 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 10 | 0x3b69fc | (register, 0x5000, 4) = float_sub((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 11 | 0x3b6a04 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x3f800000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f800000, 4) | inferred |
| 12 | 0x3b6a08 | (register, 0x5000, 4) = (ram, 0x3286f0, 8)((register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x3286f0, 8), (register, 0x5000, 4) | inferred |
| 13 | 0x3b6a10 | (register, 0x5040, 4) = float_mult((register, 0x5000, 4), (const, 0x3f000000, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 14 | 0x3b6a14 | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 15 | 0x3b6a14 | (unique, 0x10000031, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000031, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 16 | 0x3b6a14 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000031, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000031, 8), (const, 0x8, 8) | inferred |
| 17 | 0x3b6a18 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 18 | 0x3b6a18 | (unique, 0x10000041, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000041, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 19 | 0x3b6a18 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000041, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000041, 8), (const, 0x4, 8) | inferred |
| 20 | 0x3b6a1c | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x10000059, 8) | exact |
| 21 | 0x3b6a1c | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 22 | 0x3b6a1c | (unique, 0x10000059, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000059, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 23 | 0x3b6a20 | (register, 0x5000, 4) = float_div((const, 0x3f000000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (const, 0x3f000000, 4), (register, 0x5000, 4) | inferred |
| 24 | 0x3b6a24 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 25 | 0x3b6a28 | (register, 0x5020, 4) = float_sub((register, 0x5040, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 26 | 0x3b6a2c | (register, 0x5020, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 27 | 0x3b6a30 | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 28 | 0x3b6a30 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 29 | 0x3b6a34 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000071, 8) | exact |
| 30 | 0x3b6a34 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x20, 8) | inferred |
| 31 | 0x3b6a34 | (unique, 0x10000071, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000071, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 32 | 0x3b6a38 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 33 | 0x3b6a38 | (unique, 0x10000079, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000079, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 34 | 0x3b6a38 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000079, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000079, 8), (const, 0x8, 8) | inferred |
| 35 | 0x3b6a3c | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 36 | 0x3b6a40 | (register, 0x5020, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 37 | 0x3b6a44 | *((unique, 0x100000f1, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x100000f1, 8), (register, 0x5020, 4) | exact |
| 38 | 0x3b6a44 | (unique, 0x10000089, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000089, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 39 | 0x3b6a44 | (unique, 0x100000f1, 8) = ptrsub((unique, 0x10000089, 8), (const, 0x0, 8)) | (unique, 0x100000f1, 8) | (unique, 0x10000089, 8), (const, 0x0, 8) | inferred |
| 40 | 0x3b6a48 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 41 | 0x3b6a48 | (unique, 0x10000091, 8) = ptrsub((register, 0x4008, 8), (const, 0x20, 8)) | (unique, 0x10000091, 8) | (register, 0x4008, 8), (const, 0x20, 8) | inferred |
| 42 | 0x3b6a48 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000091, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000091, 8), (const, 0x4, 8) | inferred |
| 43 | 0x3b6a4c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 44 | 0x3b6a4c | (unique, 0x100000a1, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0x100000a1, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 45 | 0x3b6a4c | (unique, 0xc000, 8) = ptrsub((unique, 0x100000a1, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000a1, 8), (const, 0x8, 8) | inferred |
| 46 | 0x3b6a50 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 47 | 0x3b6a54 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 48 | 0x3b6a58 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 49 | 0x3b6a58 | (unique, 0x100000b1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000b1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 50 | 0x3b6a58 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000b1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000b1, 8), (const, 0x4, 8) | inferred |
| 51 | 0x3b6a64 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3b69d8\n0x3b6a64"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3b69d8 | 0x3b6a64 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3b69d8\n0x3b6a67"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3b69d8 | 0x3b6a67 | 36 |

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
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100000f1, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    QuatFromZDiagDomMatrix["QuatFromZDiagDomMatrix"]
    RtQuatConvertFromMatrix_caller["RtQuatConvertFromMatrix"]
    RtQuatConvertFromMatrix_caller --> QuatFromZDiagDomMatrix
    _rwSqrt_callee["_rwSqrt"]
    QuatFromZDiagDomMatrix -->|"call"| _rwSqrt_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RtQuatConvertFromMatrix` | `—` | `0x3b6854` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rwSqrt` | `—` | `0x3286f0` | `0x3b6a08` | No | Yes | _rwSqrt |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86abb8` | — | — | INDIRECTION | No | Yes |
| `0x897988` | — | — | DATA | No | Yes |
| `0x3b6930` | RtQuatConvertFromMatrix | — | COMPUTED_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | QuatFromZDiagDomMatrix | — | WRITE | Yes | Yes |
