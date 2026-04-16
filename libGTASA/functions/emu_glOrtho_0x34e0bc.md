# Function: `emu_glOrtho`

| Property | Value |
| -------- | ----- |
| **Address** | `0x34e0bc` |
| **Signature** | `void emu_glOrtho(GLdouble dleft, GLdouble dright, GLdouble dbottom, GLdouble dtop, GLdouble dzNear, GLdouble dzFar)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 50 |
| **Body Range** | `0x34e0bc` .. `0x34e183` |

## Function Metadata

**Comment:**

EmuMatrices.cpp:214
DWARF DIE: 489e6
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x34e0bc
 * Signature: void emu_glOrtho(GLdouble dleft, GLdouble dright, GLdouble dbottom, GLdouble dtop, GLdouble dzNear, GLdouble dzFar)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator*= @ 0x330e40 | RQMatrix
 * TYPE: undefined1 | undefined1
 * TYPE: typedef GLdouble double | typedef GLdouble double
 * TYPE: float | float
 * TYPE: /DWARF/RQMatrix.h/RQMatrix/anon_union_64_2_77b2bb58_for_RQMatrix_0
pack()
Union anon_union_64_2_77b2 | /DWARF/RQMatrix.h/RQMatrix/anon_union_64_2_77b2bb58_for_RQMatrix_0
pack()
Union anon_union_64_2_77b2bb58_for_RQMatrix_0 {
   0   float[16]   64   arr   ""
   0   anon_struct_64_16_33eff1b5_for_anon_union_64_2_77b2bb58_for_RQMatrix_0_1   64   field_1   ""
}
Length: 64 Alignment: 4
 */

/* EmuMatrices.cpp:214
   DWARF DIE: 489e6
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void emu_glOrtho(GLdouble dleft,GLdouble dright,GLdouble dbottom,GLdouble dtop,GLdouble dzNear,
                GLdouble dzFar)

{
  float fVar1;
  float fVar2;
  float fVar3;
  anon_union_64_2_77b2bb58_for_RQMatrix_0 local_58;
  byte local_18;
  
                    /* Unresolved local var: float left@[???]
                       Unresolved local var: float right@[???]
                       Unresolved local var: float bottom@[???]
                       Unresolved local var: float top@[???]
                       Unresolved local var: float zNear@[???]
                       Unresolved local var: float zFar@[???]
                       Unresolved local var: float zDiff@[???] */
  fVar2 = (float)dright - (float)dleft;
  fVar3 = (float)dtop - (float)dbottom;
  fVar1 = (float)dzFar - (float)dzNear;
                    /* Begin: inline void RQMatrix(RQMatrix * this, float with11, float with21,
                       float with31, float with41, float with12, float with22, float with32, float
                       with42, float with13, float with23, float with33, float with43, float with14,
                       float with24, float with34, float with44) */
  local_58.arr[0] = 2.0 / fVar2;
  local_58.arr[5] = 2.0 / fVar3;
  local_58.arr[10] = -2.0 / fVar1;
  local_58.arr[0xc] = -((float)dleft + (float)dright) / fVar2;
  local_58.arr[0xd] = -((float)dbottom + (float)dtop) / fVar3;
  local_58.arr[0xe] = -((float)dzNear + (float)dzFar) / fVar1;
  local_58._4_8_ = 0;
  local_58._12_8_ = 0;
  local_58._24_8_ = 0;
  local_58._32_8_ = 0;
  local_58.arr[0xb] = 0.0;
  local_58.arr[0xf] = 1.0;
  local_18 = 1;
                    /* Begin: inline RQMatrix * GetCurMatrix(EmulatedMatrixStack * this) */
  RQMatrix::operator*=(curStack->mat + curStack->curDepth,(RQMatrix *)&local_58.field_1);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x34e0d0` | **FLOAT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5000, 8)` | P-code operation |
| 1 | `0x34e0d4` | **FLOAT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x5020, 8)` | P-code operation |
| 2 | `0x34e0d8` | **FLOAT2FLOAT** | `(register, 0x5040, 4)` | `(register, 0x5040, 8)` | P-code operation |
| 3 | `0x34e0dc` | **FLOAT2FLOAT** | `(register, 0x5060, 4)` | `(register, 0x5060, 8)` | P-code operation |
| 4 | `0x34e0e0` | **FLOAT2FLOAT** | `(register, 0x5080, 4)` | `(register, 0x5080, 8)` | P-code operation |
| 5 | `0x34e0e4` | **FLOAT2FLOAT** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 8)` | P-code operation |
| 6 | `0x34e0e8` | **FLOAT_SUB** | `(register, 0x5220, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 7 | `0x34e0ec` | **FLOAT_SUB** | `(register, 0x5240, 4)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 8 | `0x34e0f0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 9 | `0x34e0f4` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point addition |
| 10 | `0x34e0f8` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5080, 4), (register, 0x50a0, 4)` | Floating-point addition |
| 11 | `0x34e108` | **FLOAT_SUB** | `(register, 0x5200, 4)` | `(register, 0x50a0, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 12 | `0x34e10c` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 13 | `0x34e110` | **FLOAT_NEG** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point negation (unary minus) |
| 14 | `0x34e114` | **FLOAT_NEG** | `(register, 0x5040, 4)` | `(register, 0x5040, 4)` | Floating-point negation (unary minus) |
| 15 | `0x34e120` | **FLOAT_DIV** | `(register, 0x5060, 4)` | `(const, 0x40000000, 4), (register, 0x5220, 4)` | Floating-point division |
| 16 | `0x34e124` | **FLOAT_DIV** | `(register, 0x5080, 4)` | `(const, 0x40000000, 4), (register, 0x5240, 4)` | Floating-point division |
| 17 | `0x34e128` | **FLOAT_DIV** | `(register, 0x50a0, 4)` | `(const, 0xc0000000, 4), (register, 0x5200, 4)` | Floating-point division |
| 18 | `0x34e12c` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5220, 4)` | Floating-point division |
| 19 | `0x34e130` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5240, 4)` | Floating-point division |
| 20 | `0x34e134` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5200, 4)` | Floating-point division |
| 21 | `0x34e13c` | **COPY** | `(stack, 0xffffffffffffffac, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 22 | `0x34e140` | **COPY** | `(stack, 0xffffffffffffffb4, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 23 | `0x34e148` | **COPY** | `(stack, 0xffffffffffffffc0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 24 | `0x34e148` | **COPY** | `(stack, 0xffffffffffffffc8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 25 | `0x34e150` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 26 | `0x34e15c` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 27 | `0x34e160` | **COPY** | `(stack, 0xffffffffffffffe8, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 28 | `0x34e164` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 29 | `0x34e164` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 30 | `0x34e164` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0x952148, 8), (const, 0x220, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x34e16c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa8, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x34e170` | **PTRSUB** | `(unique, 0x10000051, 8)` | `(ram, 0x952148, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x34e170` | **PTRADD** | `(register, 0x4000, 8)` | `(unique, 0x10000051, 8), (register, 0x4040, 8), (const, 0x44, 8)` | Pointer arithmetic with element-size scaling |
| 34 | `0x34e174` | **CALL** | `` | `(ram, 0x330e40, 8), (register, 0x4000, 8), (unique, 0x10000071, 8)` | Direct function call |
| 35 | `0x34e174` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(register, 0x5060, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x34e174` | **INDIRECT** | `(stack, 0xffffffffffffffac, 8)` | `(stack, 0xffffffffffffffac, 8), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x34e174` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 8)` | `(stack, 0xffffffffffffffb4, 8), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x34e174` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(register, 0x5080, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x34e174` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x34e174` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x34e174` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(register, 0x50a0, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x34e174` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x34e174` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(register, 0x5000, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x34e174` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(register, 0x5020, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x34e174` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(register, 0x5040, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x34e174` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x34e174` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 1)` | `(stack, 0xffffffffffffffe8, 1), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x34e174` | **INDIRECT** | `(ram, 0x952148, 8)` | `(ram, 0x952148, 8), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x34e174` | **PTRSUB** | `(unique, 0x10000069, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 50 | `0x34e174` | **CAST** | `(unique, 0x10000071, 8)` | `(unique, 0x10000069, 8)` | Type cast without changing bit representation |
| 51 | `0x34e180` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 52 | `0x34e180` | **COPY** | `(ram, 0x952148, 8)` | `(ram, 0x952148, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| FLOAT2FLOAT | P-code operation |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_ADD | Floating-point addition |
| FLOAT_NEG | Floating-point negation (unary minus) |
| FLOAT_DIV | Floating-point division |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_18 | (stack, 0xffffffffffffffe8, 1) | ? | — | 173 | 308 | 135 |
| local_18 | (stack, 0xffffffffffffffe8, 1) | ? | — | 308 | 308 | 0 |
| dleft | (register, 0x5000, 8) | ? | — | 17 | 17 | 0 |
| dright | (register, 0x5020, 8) | ? | — | 22 | 22 | 0 |
| fVar3 | (register, 0x5240, 4) | ? | — | 52 | 128 | 76 |
| dbottom | (register, 0x5040, 8) | ? | — | 27 | 27 | 0 |
| fVar2 | (register, 0x5220, 4) | ? | — | 47 | 123 | 76 |
| dtop | (register, 0x5060, 8) | ? | — | 32 | 32 | 0 |
| fVar1 | (register, 0x5200, 4) | ? | — | 84 | 133 | 49 |
| dzNear | (register, 0x5080, 8) | ? | — | 37 | 37 | 0 |
| dzFar | (register, 0x50a0, 8) | ? | — | 42 | 42 | 0 |
| local_58 | (stack, 0xffffffffffffffac, 8) | ? | — | 143 | 297 | 154 |
| local_58 | (stack, 0xffffffffffffffac, 8) | ? | — | 297 | 297 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| dleft | typedef GLdouble double | 1 |
| dright | typedef GLdouble double | 1 |
| dbottom | typedef GLdouble double | 1 |
| dtop | typedef GLdouble double | 1 |
| dzNear | typedef GLdouble double | 1 |
| dzFar | typedef GLdouble double | 1 |

### SSA Def-Use Graph

Nodes: 13 | Edges: 21

## Decompiler AST

Nodes: 108 | Edges: 107

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x34e0bc | — |
| stmt_0 | StmtNode | assignment | 0x34e0d0 | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x34e0d4 | 1 |
| expr_3 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x34e0d8 | 2 |
| expr_5 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x34e0dc | 3 |
| expr_7 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x34e0e0 | 4 |
| expr_9 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x34e0e4 | 5 |
| expr_11 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x34e0e8 | 6 |
| expr_13 | ExprNode | (register, 0x5220, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x34e0ec | 7 |
| expr_15 | ExprNode | (register, 0x5240, 4) (register, 0x5060, 4), (register, 0x5040, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x34e0f0 | 8 |
| expr_17 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x34e0f4 | 9 |
| expr_19 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (register, 0x5060, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x34e0f8 | 10 |
| expr_21 | ExprNode | (register, 0x5040, 4) (register, 0x5080, 4), (register, 0x50a0, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x34e108 | 11 |
| expr_23 | ExprNode | (register, 0x5200, 4) (register, 0x50a0, 4), (register, 0x5080, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x34e10c | 12 |
| expr_25 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x34e110 | 13 |
| expr_27 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x34e114 | 14 |
| expr_29 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x34e120 | 15 |
| expr_31 | ExprNode | (register, 0x5060, 4) (const, 0x40000000, 4), (register, 0x5220, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x34e124 | 16 |
| expr_33 | ExprNode | (register, 0x5080, 4) (const, 0x40000000, 4), (register, 0x5240, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x34e128 | 17 |
| expr_35 | ExprNode | (register, 0x50a0, 4) (const, 0xc0000000, 4), (register, 0x5200, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x34e12c | 18 |
| expr_37 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5220, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x34e130 | 19 |
| expr_39 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5240, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x34e134 | 20 |
| expr_41 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5200, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x34e13c | 21 |
| expr_43 | ExprNode | (stack, 0xffffffffffffffac, 8) (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x34e140 | 22 |
| expr_45 | ExprNode | (stack, 0xffffffffffffffb4, 8) (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x34e148 | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffffc0, 8) (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x34e148 | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffffc8, 8) (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x34e150 | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffffd4, 4) (const, 0x0, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x34e15c | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffffe4, 4) (const, 0x3f800000, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x34e160 | 27 |
| expr_55 | ExprNode | (stack, 0xffffffffffffffe8, 1) (const, 0x1, 1) | — | — |
| stmt_56 | StmtNode | load | 0x34e164 | 28 |
| expr_57 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x34e164 | 29 |
| expr_59 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x34e164 | 30 |
| expr_61 | ExprNode | (unique, 0xc000, 8) (ram, 0x952148, 8), (const, 0x220, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x34e16c | 31 |
| expr_63 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x34e170 | 32 |
| expr_65 | ExprNode | (unique, 0x10000051, 8) (ram, 0x952148, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x34e170 | 33 |
| expr_67 | ExprNode | (register, 0x4000, 8) (unique, 0x10000051, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_68 | StmtNode | call | 0x34e174 | 34 |
| expr_69 | ExprNode | None (ram, 0x330e40, 8), (register, 0x4000, 8), (unique, 0x10000071, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x34e174 | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffffa8, 4) (register, 0x5060, 4), (const, 0xbc, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x34e174 | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffffac, 8) (stack, 0xffffffffffffffac, 8), (const, 0xbc, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x34e174 | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffffb4, 8) (stack, 0xffffffffffffffb4, 8), (const, 0xbc, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x34e174 | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffffbc, 4) (register, 0x5080, 4), (const, 0xbc, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x34e174 | 39 |
| expr_79 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0xbc, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x34e174 | 40 |
| expr_81 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0xbc, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x34e174 | 41 |
| expr_83 | ExprNode | (stack, 0xffffffffffffffd0, 4) (register, 0x50a0, 4), (const, 0xbc, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x34e174 | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffffd4, 4) (stack, 0xffffffffffffffd4, 4), (const, 0xbc, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x34e174 | 43 |
| expr_87 | ExprNode | (stack, 0xffffffffffffffd8, 4) (register, 0x5000, 4), (const, 0xbc, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x34e174 | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffffdc, 4) (register, 0x5020, 4), (const, 0xbc, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x34e174 | 45 |
| expr_91 | ExprNode | (stack, 0xffffffffffffffe0, 4) (register, 0x5040, 4), (const, 0xbc, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x34e174 | 46 |
| expr_93 | ExprNode | (stack, 0xffffffffffffffe4, 4) (stack, 0xffffffffffffffe4, 4), (const, 0xbc, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x34e174 | 47 |
| expr_95 | ExprNode | (stack, 0xffffffffffffffe8, 1) (stack, 0xffffffffffffffe8, 1), (const, 0xbc, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x34e174 | 48 |
| expr_97 | ExprNode | (ram, 0x952148, 8) (ram, 0x952148, 8), (const, 0xbc, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x34e174 | 49 |
| expr_99 | ExprNode | (unique, 0x10000069, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x34e174 | 50 |
| expr_101 | ExprNode | (unique, 0x10000071, 8) (unique, 0x10000069, 8) | — | — |
| stmt_102 | StmtNode | return | 0x34e180 | 51 |
| expr_103 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x34e180 | 52 |
| expr_105 | ExprNode | (ram, 0x952148, 8) (ram, 0x952148, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x34e0d0 | (register, 0x5000, 4) = float2float((register, 0x5000, 8)) | (register, 0x5000, 4) | (register, 0x5000, 8) | inferred |
| 1 | 0x34e0d4 | (register, 0x5020, 4) = float2float((register, 0x5020, 8)) | (register, 0x5020, 4) | (register, 0x5020, 8) | inferred |
| 2 | 0x34e0d8 | (register, 0x5040, 4) = float2float((register, 0x5040, 8)) | (register, 0x5040, 4) | (register, 0x5040, 8) | inferred |
| 3 | 0x34e0dc | (register, 0x5060, 4) = float2float((register, 0x5060, 8)) | (register, 0x5060, 4) | (register, 0x5060, 8) | inferred |
| 4 | 0x34e0e0 | (register, 0x5080, 4) = float2float((register, 0x5080, 8)) | (register, 0x5080, 4) | (register, 0x5080, 8) | inferred |
| 5 | 0x34e0e4 | (register, 0x50a0, 4) = float2float((register, 0x50a0, 8)) | (register, 0x50a0, 4) | (register, 0x50a0, 8) | inferred |
| 6 | 0x34e0e8 | (register, 0x5220, 4) = float_sub((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5220, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 7 | 0x34e0ec | (register, 0x5240, 4) = float_sub((register, 0x5060, 4), (register, 0x5040, 4)) | (register, 0x5240, 4) | (register, 0x5060, 4), (register, 0x5040, 4) | inferred |
| 8 | 0x34e0f0 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 9 | 0x34e0f4 | (register, 0x5020, 4) = float_add((register, 0x5040, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 10 | 0x34e0f8 | (register, 0x5040, 4) = float_add((register, 0x5080, 4), (register, 0x50a0, 4)) | (register, 0x5040, 4) | (register, 0x5080, 4), (register, 0x50a0, 4) | inferred |
| 11 | 0x34e108 | (register, 0x5200, 4) = float_sub((register, 0x50a0, 4), (register, 0x5080, 4)) | (register, 0x5200, 4) | (register, 0x50a0, 4), (register, 0x5080, 4) | inferred |
| 12 | 0x34e10c | (register, 0x5000, 4) = float_neg((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 13 | 0x34e110 | (register, 0x5020, 4) = float_neg((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 14 | 0x34e114 | (register, 0x5040, 4) = float_neg((register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4) | inferred |
| 15 | 0x34e120 | (register, 0x5060, 4) = float_div((const, 0x40000000, 4), (register, 0x5220, 4)) | (register, 0x5060, 4) | (const, 0x40000000, 4), (register, 0x5220, 4) | inferred |
| 16 | 0x34e124 | (register, 0x5080, 4) = float_div((const, 0x40000000, 4), (register, 0x5240, 4)) | (register, 0x5080, 4) | (const, 0x40000000, 4), (register, 0x5240, 4) | inferred |
| 17 | 0x34e128 | (register, 0x50a0, 4) = float_div((const, 0xc0000000, 4), (register, 0x5200, 4)) | (register, 0x50a0, 4) | (const, 0xc0000000, 4), (register, 0x5200, 4) | inferred |
| 18 | 0x34e12c | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (register, 0x5220, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5220, 4) | inferred |
| 19 | 0x34e130 | (register, 0x5020, 4) = float_div((register, 0x5020, 4), (register, 0x5240, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5240, 4) | inferred |
| 20 | 0x34e134 | (register, 0x5040, 4) = float_div((register, 0x5040, 4), (register, 0x5200, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5200, 4) | inferred |
| 21 | 0x34e13c | (stack, 0xffffffffffffffac, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffffac, 8) | (const, 0x0, 8) | inferred |
| 22 | 0x34e140 | (stack, 0xffffffffffffffb4, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffffb4, 8) | (const, 0x0, 8) | inferred |
| 23 | 0x34e148 | (stack, 0xffffffffffffffc0, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffffc0, 8) | (const, 0x0, 8) | inferred |
| 24 | 0x34e148 | (stack, 0xffffffffffffffc8, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffffc8, 8) | (const, 0x0, 8) | inferred |
| 25 | 0x34e150 | (stack, 0xffffffffffffffd4, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffd4, 4) | (const, 0x0, 4) | inferred |
| 26 | 0x34e15c | (stack, 0xffffffffffffffe4, 4) = copy((const, 0x3f800000, 4)) | (stack, 0xffffffffffffffe4, 4) | (const, 0x3f800000, 4) | inferred |
| 27 | 0x34e160 | (stack, 0xffffffffffffffe8, 1) = copy((const, 0x1, 1)) | (stack, 0xffffffffffffffe8, 1) | (const, 0x1, 1) | inferred |
| 28 | 0x34e164 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 29 | 0x34e164 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 30 | 0x34e164 | (unique, 0xc000, 8) = ptrsub((ram, 0x952148, 8), (const, 0x220, 8)) | (unique, 0xc000, 8) | (ram, 0x952148, 8), (const, 0x220, 8) | inferred |
| 31 | 0x34e16c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | inferred |
| 32 | 0x34e170 | (unique, 0x10000051, 8) = ptrsub((ram, 0x952148, 8), (const, 0x0, 8)) | (unique, 0x10000051, 8) | (ram, 0x952148, 8), (const, 0x0, 8) | inferred |
| 33 | 0x34e170 | (register, 0x4000, 8) = ptradd((unique, 0x10000051, 8), (register, 0x4040, 8), (const, 0x44, 8)) | (register, 0x4000, 8) | (unique, 0x10000051, 8), (register, 0x4040, 8), (const, 0x44, 8) | inferred |
| 34 | 0x34e174 | (ram, 0x330e40, 8)((register, 0x4000, 8), (unique, 0x10000071, 8)) |  | (ram, 0x330e40, 8), (register, 0x4000, 8), (unique, 0x10000071, 8) | inferred |
| 35 | 0x34e174 | (stack, 0xffffffffffffffa8, 4) = indirect((register, 0x5060, 4), (const, 0xbc, 4)) | (stack, 0xffffffffffffffa8, 4) | (register, 0x5060, 4), (const, 0xbc, 4) | inferred |
| 36 | 0x34e174 | (stack, 0xffffffffffffffac, 8) = indirect((stack, 0xffffffffffffffac, 8), (const, 0xbc, 4)) | (stack, 0xffffffffffffffac, 8) | (stack, 0xffffffffffffffac, 8), (const, 0xbc, 4) | inferred |
| 37 | 0x34e174 | (stack, 0xffffffffffffffb4, 8) = indirect((stack, 0xffffffffffffffb4, 8), (const, 0xbc, 4)) | (stack, 0xffffffffffffffb4, 8) | (stack, 0xffffffffffffffb4, 8), (const, 0xbc, 4) | inferred |
| 38 | 0x34e174 | (stack, 0xffffffffffffffbc, 4) = indirect((register, 0x5080, 4), (const, 0xbc, 4)) | (stack, 0xffffffffffffffbc, 4) | (register, 0x5080, 4), (const, 0xbc, 4) | inferred |
| 39 | 0x34e174 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0xbc, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0xbc, 4) | inferred |
| 40 | 0x34e174 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0xbc, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0xbc, 4) | inferred |
| 41 | 0x34e174 | (stack, 0xffffffffffffffd0, 4) = indirect((register, 0x50a0, 4), (const, 0xbc, 4)) | (stack, 0xffffffffffffffd0, 4) | (register, 0x50a0, 4), (const, 0xbc, 4) | inferred |
| 42 | 0x34e174 | (stack, 0xffffffffffffffd4, 4) = indirect((stack, 0xffffffffffffffd4, 4), (const, 0xbc, 4)) | (stack, 0xffffffffffffffd4, 4) | (stack, 0xffffffffffffffd4, 4), (const, 0xbc, 4) | inferred |
| 43 | 0x34e174 | (stack, 0xffffffffffffffd8, 4) = indirect((register, 0x5000, 4), (const, 0xbc, 4)) | (stack, 0xffffffffffffffd8, 4) | (register, 0x5000, 4), (const, 0xbc, 4) | inferred |
| 44 | 0x34e174 | (stack, 0xffffffffffffffdc, 4) = indirect((register, 0x5020, 4), (const, 0xbc, 4)) | (stack, 0xffffffffffffffdc, 4) | (register, 0x5020, 4), (const, 0xbc, 4) | inferred |
| 45 | 0x34e174 | (stack, 0xffffffffffffffe0, 4) = indirect((register, 0x5040, 4), (const, 0xbc, 4)) | (stack, 0xffffffffffffffe0, 4) | (register, 0x5040, 4), (const, 0xbc, 4) | inferred |
| 46 | 0x34e174 | (stack, 0xffffffffffffffe4, 4) = indirect((stack, 0xffffffffffffffe4, 4), (const, 0xbc, 4)) | (stack, 0xffffffffffffffe4, 4) | (stack, 0xffffffffffffffe4, 4), (const, 0xbc, 4) | inferred |
| 47 | 0x34e174 | (stack, 0xffffffffffffffe8, 1) = indirect((stack, 0xffffffffffffffe8, 1), (const, 0xbc, 4)) | (stack, 0xffffffffffffffe8, 1) | (stack, 0xffffffffffffffe8, 1), (const, 0xbc, 4) | inferred |
| 48 | 0x34e174 | (ram, 0x952148, 8) = indirect((ram, 0x952148, 8), (const, 0xbc, 4)) | (ram, 0x952148, 8) | (ram, 0x952148, 8), (const, 0xbc, 4) | inferred |
| 49 | 0x34e174 | (unique, 0x10000069, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x10000069, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 50 | 0x34e174 | (unique, 0x10000071, 8) = cast((unique, 0x10000069, 8)) | (unique, 0x10000071, 8) | (unique, 0x10000069, 8) | inferred |
| 51 | 0x34e180 | return  |  | (const, 0x0, 8) | inferred |
| 52 | 0x34e180 | (ram, 0x952148, 8) = copy((ram, 0x952148, 8)) | (ram, 0x952148, 8) | (ram, 0x952148, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -88 | local_58 | undefined4 | local | 0 | 0 | 0 |
| -84 | local_54 | undefined8 | local | 0 | 0 | 0 |
| -76 | local_4c | undefined8 | local | 0 | 0 | 0 |
| -68 | local_44 | undefined4 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined4 | local | 0 | 0 | 0 |
| -44 | local_2c | undefined4 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined4 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined4 | local | 0 | 0 | 0 |
| -28 | local_1c | undefined4 | local | 0 | 0 | 0 |
| -24 | local_18 | undefined1 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x34e0bc\n0x34e180"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x34e0bc | 0x34e180 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x34e0bc\n0x34e183"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x34e0bc | 0x34e183 | 50 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | dleft | typedef GLdouble double |
| parameter | dright | typedef GLdouble double |
| parameter | dbottom | typedef GLdouble double |
| parameter | dtop | typedef GLdouble double |
| parameter | dzNear | typedef GLdouble double |
| parameter | dzFar | typedef GLdouble double |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x330e40, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    emu_glOrtho["emu_glOrtho"]
    emu_glOrtho_caller["emu_glOrtho"]
    emu_glOrtho_caller --> emu_glOrtho
    operator___callee["operator*="]
    emu_glOrtho -->|"call"| operator___callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `emu_glOrtho` | `—` | `0x32a940` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator*=` | `RQMatrix` | `0x330e40` | `0x34e174` | No | Yes | operator*= |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x946550` | — | — | DATA | No | Yes |
| `0x32a94c` | emu_glOrtho | — | COMPUTED_CALL | Yes | Yes |
| `0x867660` | — | — | INDIRECTION | No | Yes |
| `0x88a638` | — | — | DATA | No | Yes |
