# Function: `emu_glFrustum`

| Property | Value |
| -------- | ----- |
| **Address** | `0x34dfec` |
| **Signature** | `void emu_glFrustum(GLdouble dleft, GLdouble dright, GLdouble dbottom, GLdouble dtop, GLdouble dzNear, GLdouble dzFar)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 52 |
| **Body Range** | `0x34dfec` .. `0x34e0bb` |

## Function Metadata

**Comment:**

EmuMatrices.cpp:189
DWARF DIE: 48844
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x34dfec
 * Signature: void emu_glFrustum(GLdouble dleft, GLdouble dright, GLdouble dbottom, GLdouble dtop, GLdouble dzNear, GLdouble dzFar)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator*= @ 0x330e40 | RQMatrix
 * TYPE: float | float
 * TYPE: typedef GLdouble double | typedef GLdouble double
 * TYPE: /DWARF/RQMatrix.h/RQMatrix/anon_union_64_2_77b2bb58_for_RQMatrix_0
pack()
Union anon_union_64_2_77b2 | /DWARF/RQMatrix.h/RQMatrix/anon_union_64_2_77b2bb58_for_RQMatrix_0
pack()
Union anon_union_64_2_77b2bb58_for_RQMatrix_0 {
   0   float[16]   64   arr   ""
   0   anon_struct_64_16_33eff1b5_for_anon_union_64_2_77b2bb58_for_RQMatrix_0_1   64   field_1   ""
}
Length: 64 Alignment: 4
 * TYPE: undefined1 | undefined1
 */

/* EmuMatrices.cpp:189
   DWARF DIE: 48844
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void emu_glFrustum(GLdouble dleft,GLdouble dright,GLdouble dbottom,GLdouble dtop,GLdouble dzNear,
                  GLdouble dzFar)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  anon_union_64_2_77b2bb58_for_RQMatrix_0 local_58;
  byte local_18;
  
                    /* Unresolved local var: float left@[???]
                       Unresolved local var: float right@[???]
                       Unresolved local var: float bottom@[???]
                       Unresolved local var: float top@[???]
                       Unresolved local var: float zNear@[???]
                       Unresolved local var: float zFar@[???]
                       Unresolved local var: float zDiff@[???]
                       Unresolved local var: float zDiffInv@[???] */
  fVar2 = (float)dzNear;
  fVar3 = (float)dzFar;
  fVar4 = (float)dright - (float)dleft;
  fVar5 = (float)dtop - (float)dbottom;
  fVar1 = (float)(1.0 / (dzFar - dzNear));
                    /* Begin: inline void RQMatrix(RQMatrix * this, float with11, float with21,
                       float with31, float with41, float with12, float with22, float with32, float
                       with42, float with13, float with23, float with33, float with43, float with14,
                       float with24, float with34, float with44) */
  local_58.arr[0] = (fVar2 + fVar2) / fVar4;
  local_58.arr[5] = (fVar2 + fVar2) / fVar5;
  local_58.arr[8] = ((float)dleft + (float)dright) / fVar4;
  local_58.arr[9] = ((float)dbottom + (float)dtop) / fVar5;
  local_58.arr[10] = -((fVar2 + fVar3) * fVar1);
  local_58.arr[0xe] = -((fVar3 + fVar3) * fVar2 * fVar1);
  local_58._4_8_ = 0;
  local_58._12_8_ = 0;
  local_58._24_8_ = 0;
  local_58._44_8_ = 0xbf800000;
  local_58.arr[0xd] = 0.0;
  local_58.arr[0xf] = 0.0;
  local_18 = 1;
                    /* Begin: inline RQMatrix * GetCurMatrix(EmulatedMatrixStack * this) */
  RQMatrix::operator*=(curStack->mat + curStack->curDepth,(RQMatrix *)&local_58.field_1);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x34e000` | **FLOAT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5000, 8)` | P-code operation |
| 1 | `0x34e004` | **FLOAT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x5020, 8)` | P-code operation |
| 2 | `0x34e008` | **FLOAT2FLOAT** | `(register, 0x5040, 4)` | `(register, 0x5040, 8)` | P-code operation |
| 3 | `0x34e00c` | **FLOAT2FLOAT** | `(register, 0x5060, 4)` | `(register, 0x5060, 8)` | P-code operation |
| 4 | `0x34e010` | **FLOAT2FLOAT** | `(register, 0x50c0, 4)` | `(register, 0x5080, 8)` | P-code operation |
| 5 | `0x34e014` | **FLOAT2FLOAT** | `(register, 0x50e0, 4)` | `(register, 0x50a0, 8)` | P-code operation |
| 6 | `0x34e018` | **FLOAT_SUB** | `(register, 0x5080, 8)` | `(register, 0x50a0, 8), (register, 0x5080, 8)` | Floating-point subtraction |
| 7 | `0x34e020` | **FLOAT_DIV** | `(register, 0x5080, 8)` | `(const, 0x3ff0000000000000, 8), (register, 0x5080, 8)` | Floating-point division |
| 8 | `0x34e024` | **FLOAT_SUB** | `(register, 0x5200, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 9 | `0x34e028` | **FLOAT_SUB** | `(register, 0x5220, 4)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 10 | `0x34e02c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 11 | `0x34e030` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point addition |
| 12 | `0x34e034` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x50e0, 4), (register, 0x50e0, 4)` | Floating-point addition |
| 13 | `0x34e03c` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x50c0, 4), (register, 0x50c0, 4)` | Floating-point addition |
| 14 | `0x34e040` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x50c0, 4), (register, 0x50e0, 4)` | Floating-point addition |
| 15 | `0x34e044` | **FLOAT2FLOAT** | `(register, 0x5080, 4)` | `(register, 0x5080, 8)` | P-code operation |
| 16 | `0x34e048` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 17 | `0x34e054` | **FLOAT_DIV** | `(register, 0x50e0, 4)` | `(register, 0x50a0, 4), (register, 0x5200, 4)` | Floating-point division |
| 18 | `0x34e058` | **FLOAT_DIV** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x5220, 4)` | Floating-point division |
| 19 | `0x34e05c` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5200, 4)` | Floating-point division |
| 20 | `0x34e060` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5220, 4)` | Floating-point division |
| 21 | `0x34e064` | **FLOAT_MULT** | `(unique, 0x19a400, 4)` | `(register, 0x5040, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 22 | `0x34e064` | **FLOAT_NEG** | `(register, 0x5040, 4)` | `(unique, 0x19a400, 4)` | Floating-point negation (unary minus) |
| 23 | `0x34e068` | **FLOAT_MULT** | `(unique, 0x19a400, 4)` | `(register, 0x5060, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 24 | `0x34e068` | **FLOAT_NEG** | `(register, 0x5060, 4)` | `(unique, 0x19a400, 4)` | Floating-point negation (unary minus) |
| 25 | `0x34e070` | **COPY** | `(stack, 0xffffffffffffffac, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 26 | `0x34e074` | **COPY** | `(stack, 0xffffffffffffffb4, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 27 | `0x34e07c` | **COPY** | `(stack, 0xffffffffffffffc0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 28 | `0x34e088` | **COPY** | `(stack, 0xffffffffffffffd4, 8)` | `(const, 0xbf800000, 8)` | Direct copy/assignment of a value |
| 29 | `0x34e08c` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 30 | `0x34e094` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 31 | `0x34e098` | **COPY** | `(stack, 0xffffffffffffffe8, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 32 | `0x34e09c` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 33 | `0x34e09c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 34 | `0x34e09c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0x952148, 8), (const, 0x220, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x34e0a4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa8, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x34e0a8` | **PTRSUB** | `(unique, 0x10000041, 8)` | `(ram, 0x952148, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x34e0a8` | **PTRADD** | `(register, 0x4000, 8)` | `(unique, 0x10000041, 8), (register, 0x4040, 8), (const, 0x44, 8)` | Pointer arithmetic with element-size scaling |
| 38 | `0x34e0ac` | **CALL** | `` | `(ram, 0x330e40, 8), (register, 0x4000, 8), (unique, 0x10000061, 8)` | Direct function call |
| 39 | `0x34e0ac` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(register, 0x50e0, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x34e0ac` | **INDIRECT** | `(stack, 0xffffffffffffffac, 8)` | `(stack, 0xffffffffffffffac, 8), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x34e0ac` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 8)` | `(stack, 0xffffffffffffffb4, 8), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x34e0ac` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(register, 0x50a0, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x34e0ac` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x34e0ac` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(register, 0x5000, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x34e0ac` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(register, 0x5020, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x34e0ac` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(register, 0x5040, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x34e0ac` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 8)` | `(stack, 0xffffffffffffffd4, 8), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x34e0ac` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x34e0ac` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(register, 0x5060, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x34e0ac` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x34e0ac` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 1)` | `(stack, 0xffffffffffffffe8, 1), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x34e0ac` | **INDIRECT** | `(ram, 0x952148, 8)` | `(ram, 0x952148, 8), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x34e0ac` | **PTRSUB** | `(unique, 0x10000059, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 54 | `0x34e0ac` | **CAST** | `(unique, 0x10000061, 8)` | `(unique, 0x10000059, 8)` | Type cast without changing bit representation |
| 55 | `0x34e0b8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 56 | `0x34e0b8` | **COPY** | `(ram, 0x952148, 8)` | `(ram, 0x952148, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| FLOAT2FLOAT | P-code operation |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_DIV | Floating-point division |
| FLOAT_ADD | Floating-point addition |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_NEG | Floating-point negation (unary minus) |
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
| fVar5 | (register, 0x5220, 4) | ? | — | 64 | 123 | 59 |
| dleft | (register, 0x5000, 8) | ? | — | 17 | 17 | 0 |
| fVar3 | (register, 0x50e0, 4) | ? | — | 42 | 91 | 49 |
| dright | (register, 0x5020, 8) | ? | — | 22 | 22 | 0 |
| fVar4 | (register, 0x5200, 4) | ? | — | 59 | 118 | 59 |
| dbottom | (register, 0x5040, 8) | ? | — | 27 | 27 | 0 |
| fVar1 | (register, 0x5080, 4) | ? | — | 96 | 134 | 38 |
| dtop | (register, 0x5060, 8) | ? | — | 32 | 32 | 0 |
| fVar2 | (register, 0x50c0, 4) | ? | — | 37 | 101 | 64 |
| dzNear | (register, 0x5080, 8) | ? | — | 37 | 47 | 10 |
| local_58 | (stack, 0xffffffffffffffac, 8) | ? | — | 145 | 306 | 161 |
| local_58 | (stack, 0xffffffffffffffac, 8) | ? | — | 306 | 306 | 0 |
| dzFar | (register, 0x50a0, 8) | ? | — | 42 | 47 | 5 |
| local_18 | (stack, 0xffffffffffffffe8, 1) | ? | — | 174 | 317 | 143 |
| local_18 | (stack, 0xffffffffffffffe8, 1) | ? | — | 317 | 317 | 0 |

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

Nodes: 15 | Edges: 32

## Decompiler AST

Nodes: 116 | Edges: 115

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x34dfec | — |
| stmt_0 | StmtNode | assignment | 0x34e000 | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x34e004 | 1 |
| expr_3 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x34e008 | 2 |
| expr_5 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x34e00c | 3 |
| expr_7 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x34e010 | 4 |
| expr_9 | ExprNode | (register, 0x50c0, 4) (register, 0x5080, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x34e014 | 5 |
| expr_11 | ExprNode | (register, 0x50e0, 4) (register, 0x50a0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x34e018 | 6 |
| expr_13 | ExprNode | (register, 0x5080, 8) (register, 0x50a0, 8), (register, 0x5080, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x34e020 | 7 |
| expr_15 | ExprNode | (register, 0x5080, 8) (const, 0x3ff0000000000000, 8), (register, 0x5080, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x34e024 | 8 |
| expr_17 | ExprNode | (register, 0x5200, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x34e028 | 9 |
| expr_19 | ExprNode | (register, 0x5220, 4) (register, 0x5060, 4), (register, 0x5040, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x34e02c | 10 |
| expr_21 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x34e030 | 11 |
| expr_23 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (register, 0x5060, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x34e034 | 12 |
| expr_25 | ExprNode | (register, 0x5060, 4) (register, 0x50e0, 4), (register, 0x50e0, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x34e03c | 13 |
| expr_27 | ExprNode | (register, 0x50a0, 4) (register, 0x50c0, 4), (register, 0x50c0, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x34e040 | 14 |
| expr_29 | ExprNode | (register, 0x5040, 4) (register, 0x50c0, 4), (register, 0x50e0, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x34e044 | 15 |
| expr_31 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x34e048 | 16 |
| expr_33 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x50c0, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x34e054 | 17 |
| expr_35 | ExprNode | (register, 0x50e0, 4) (register, 0x50a0, 4), (register, 0x5200, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x34e058 | 18 |
| expr_37 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4), (register, 0x5220, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x34e05c | 19 |
| expr_39 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5200, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x34e060 | 20 |
| expr_41 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5220, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x34e064 | 21 |
| expr_43 | ExprNode | (unique, 0x19a400, 4) (register, 0x5040, 4), (register, 0x5080, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x34e064 | 22 |
| expr_45 | ExprNode | (register, 0x5040, 4) (unique, 0x19a400, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x34e068 | 23 |
| expr_47 | ExprNode | (unique, 0x19a400, 4) (register, 0x5060, 4), (register, 0x5080, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x34e068 | 24 |
| expr_49 | ExprNode | (register, 0x5060, 4) (unique, 0x19a400, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x34e070 | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffffac, 8) (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x34e074 | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffffb4, 8) (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x34e07c | 27 |
| expr_55 | ExprNode | (stack, 0xffffffffffffffc0, 8) (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x34e088 | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffffd4, 8) (const, 0xbf800000, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x34e08c | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffffdc, 4) (const, 0x0, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x34e094 | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffffe4, 4) (const, 0x0, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x34e098 | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffffe8, 1) (const, 0x1, 1) | — | — |
| stmt_64 | StmtNode | load | 0x34e09c | 32 |
| expr_65 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x34e09c | 33 |
| expr_67 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x34e09c | 34 |
| expr_69 | ExprNode | (unique, 0xc000, 8) (ram, 0x952148, 8), (const, 0x220, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x34e0a4 | 35 |
| expr_71 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x34e0a8 | 36 |
| expr_73 | ExprNode | (unique, 0x10000041, 8) (ram, 0x952148, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x34e0a8 | 37 |
| expr_75 | ExprNode | (register, 0x4000, 8) (unique, 0x10000041, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_76 | StmtNode | call | 0x34e0ac | 38 |
| expr_77 | ExprNode | None (ram, 0x330e40, 8), (register, 0x4000, 8), (unique, 0x10000061, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x34e0ac | 39 |
| expr_79 | ExprNode | (stack, 0xffffffffffffffa8, 4) (register, 0x50e0, 4), (const, 0xbd, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x34e0ac | 40 |
| expr_81 | ExprNode | (stack, 0xffffffffffffffac, 8) (stack, 0xffffffffffffffac, 8), (const, 0xbd, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x34e0ac | 41 |
| expr_83 | ExprNode | (stack, 0xffffffffffffffb4, 8) (stack, 0xffffffffffffffb4, 8), (const, 0xbd, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x34e0ac | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffffbc, 4) (register, 0x50a0, 4), (const, 0xbd, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x34e0ac | 43 |
| expr_87 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0xbd, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x34e0ac | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffffc8, 4) (register, 0x5000, 4), (const, 0xbd, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x34e0ac | 45 |
| expr_91 | ExprNode | (stack, 0xffffffffffffffcc, 4) (register, 0x5020, 4), (const, 0xbd, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x34e0ac | 46 |
| expr_93 | ExprNode | (stack, 0xffffffffffffffd0, 4) (register, 0x5040, 4), (const, 0xbd, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x34e0ac | 47 |
| expr_95 | ExprNode | (stack, 0xffffffffffffffd4, 8) (stack, 0xffffffffffffffd4, 8), (const, 0xbd, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x34e0ac | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0xbd, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x34e0ac | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffffe0, 4) (register, 0x5060, 4), (const, 0xbd, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x34e0ac | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffffe4, 4) (stack, 0xffffffffffffffe4, 4), (const, 0xbd, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x34e0ac | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffffe8, 1) (stack, 0xffffffffffffffe8, 1), (const, 0xbd, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x34e0ac | 52 |
| expr_105 | ExprNode | (ram, 0x952148, 8) (ram, 0x952148, 8), (const, 0xbd, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x34e0ac | 53 |
| expr_107 | ExprNode | (unique, 0x10000059, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x34e0ac | 54 |
| expr_109 | ExprNode | (unique, 0x10000061, 8) (unique, 0x10000059, 8) | — | — |
| stmt_110 | StmtNode | return | 0x34e0b8 | 55 |
| expr_111 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x34e0b8 | 56 |
| expr_113 | ExprNode | (ram, 0x952148, 8) (ram, 0x952148, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x34e000 | (register, 0x5000, 4) = float2float((register, 0x5000, 8)) | (register, 0x5000, 4) | (register, 0x5000, 8) | inferred |
| 1 | 0x34e004 | (register, 0x5020, 4) = float2float((register, 0x5020, 8)) | (register, 0x5020, 4) | (register, 0x5020, 8) | inferred |
| 2 | 0x34e008 | (register, 0x5040, 4) = float2float((register, 0x5040, 8)) | (register, 0x5040, 4) | (register, 0x5040, 8) | inferred |
| 3 | 0x34e00c | (register, 0x5060, 4) = float2float((register, 0x5060, 8)) | (register, 0x5060, 4) | (register, 0x5060, 8) | inferred |
| 4 | 0x34e010 | (register, 0x50c0, 4) = float2float((register, 0x5080, 8)) | (register, 0x50c0, 4) | (register, 0x5080, 8) | inferred |
| 5 | 0x34e014 | (register, 0x50e0, 4) = float2float((register, 0x50a0, 8)) | (register, 0x50e0, 4) | (register, 0x50a0, 8) | inferred |
| 6 | 0x34e018 | (register, 0x5080, 8) = float_sub((register, 0x50a0, 8), (register, 0x5080, 8)) | (register, 0x5080, 8) | (register, 0x50a0, 8), (register, 0x5080, 8) | inferred |
| 7 | 0x34e020 | (register, 0x5080, 8) = float_div((const, 0x3ff0000000000000, 8), (register, 0x5080, 8)) | (register, 0x5080, 8) | (const, 0x3ff0000000000000, 8), (register, 0x5080, 8) | inferred |
| 8 | 0x34e024 | (register, 0x5200, 4) = float_sub((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5200, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 9 | 0x34e028 | (register, 0x5220, 4) = float_sub((register, 0x5060, 4), (register, 0x5040, 4)) | (register, 0x5220, 4) | (register, 0x5060, 4), (register, 0x5040, 4) | inferred |
| 10 | 0x34e02c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 11 | 0x34e030 | (register, 0x5020, 4) = float_add((register, 0x5040, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 12 | 0x34e034 | (register, 0x5060, 4) = float_add((register, 0x50e0, 4), (register, 0x50e0, 4)) | (register, 0x5060, 4) | (register, 0x50e0, 4), (register, 0x50e0, 4) | inferred |
| 13 | 0x34e03c | (register, 0x50a0, 4) = float_add((register, 0x50c0, 4), (register, 0x50c0, 4)) | (register, 0x50a0, 4) | (register, 0x50c0, 4), (register, 0x50c0, 4) | inferred |
| 14 | 0x34e040 | (register, 0x5040, 4) = float_add((register, 0x50c0, 4), (register, 0x50e0, 4)) | (register, 0x5040, 4) | (register, 0x50c0, 4), (register, 0x50e0, 4) | inferred |
| 15 | 0x34e044 | (register, 0x5080, 4) = float2float((register, 0x5080, 8)) | (register, 0x5080, 4) | (register, 0x5080, 8) | inferred |
| 16 | 0x34e048 | (register, 0x5060, 4) = float_mult((register, 0x5060, 4), (register, 0x50c0, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x50c0, 4) | inferred |
| 17 | 0x34e054 | (register, 0x50e0, 4) = float_div((register, 0x50a0, 4), (register, 0x5200, 4)) | (register, 0x50e0, 4) | (register, 0x50a0, 4), (register, 0x5200, 4) | inferred |
| 18 | 0x34e058 | (register, 0x50a0, 4) = float_div((register, 0x50a0, 4), (register, 0x5220, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (register, 0x5220, 4) | inferred |
| 19 | 0x34e05c | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (register, 0x5200, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5200, 4) | inferred |
| 20 | 0x34e060 | (register, 0x5020, 4) = float_div((register, 0x5020, 4), (register, 0x5220, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5220, 4) | inferred |
| 21 | 0x34e064 | (unique, 0x19a400, 4) = float_mult((register, 0x5040, 4), (register, 0x5080, 4)) | (unique, 0x19a400, 4) | (register, 0x5040, 4), (register, 0x5080, 4) | inferred |
| 22 | 0x34e064 | (register, 0x5040, 4) = float_neg((unique, 0x19a400, 4)) | (register, 0x5040, 4) | (unique, 0x19a400, 4) | inferred |
| 23 | 0x34e068 | (unique, 0x19a400, 4) = float_mult((register, 0x5060, 4), (register, 0x5080, 4)) | (unique, 0x19a400, 4) | (register, 0x5060, 4), (register, 0x5080, 4) | inferred |
| 24 | 0x34e068 | (register, 0x5060, 4) = float_neg((unique, 0x19a400, 4)) | (register, 0x5060, 4) | (unique, 0x19a400, 4) | inferred |
| 25 | 0x34e070 | (stack, 0xffffffffffffffac, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffffac, 8) | (const, 0x0, 8) | inferred |
| 26 | 0x34e074 | (stack, 0xffffffffffffffb4, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffffb4, 8) | (const, 0x0, 8) | inferred |
| 27 | 0x34e07c | (stack, 0xffffffffffffffc0, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffffc0, 8) | (const, 0x0, 8) | inferred |
| 28 | 0x34e088 | (stack, 0xffffffffffffffd4, 8) = copy((const, 0xbf800000, 8)) | (stack, 0xffffffffffffffd4, 8) | (const, 0xbf800000, 8) | inferred |
| 29 | 0x34e08c | (stack, 0xffffffffffffffdc, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffdc, 4) | (const, 0x0, 4) | inferred |
| 30 | 0x34e094 | (stack, 0xffffffffffffffe4, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffe4, 4) | (const, 0x0, 4) | inferred |
| 31 | 0x34e098 | (stack, 0xffffffffffffffe8, 1) = copy((const, 0x1, 1)) | (stack, 0xffffffffffffffe8, 1) | (const, 0x1, 1) | inferred |
| 32 | 0x34e09c | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 33 | 0x34e09c | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 34 | 0x34e09c | (unique, 0xc000, 8) = ptrsub((ram, 0x952148, 8), (const, 0x220, 8)) | (unique, 0xc000, 8) | (ram, 0x952148, 8), (const, 0x220, 8) | inferred |
| 35 | 0x34e0a4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | inferred |
| 36 | 0x34e0a8 | (unique, 0x10000041, 8) = ptrsub((ram, 0x952148, 8), (const, 0x0, 8)) | (unique, 0x10000041, 8) | (ram, 0x952148, 8), (const, 0x0, 8) | inferred |
| 37 | 0x34e0a8 | (register, 0x4000, 8) = ptradd((unique, 0x10000041, 8), (register, 0x4040, 8), (const, 0x44, 8)) | (register, 0x4000, 8) | (unique, 0x10000041, 8), (register, 0x4040, 8), (const, 0x44, 8) | inferred |
| 38 | 0x34e0ac | (ram, 0x330e40, 8)((register, 0x4000, 8), (unique, 0x10000061, 8)) |  | (ram, 0x330e40, 8), (register, 0x4000, 8), (unique, 0x10000061, 8) | inferred |
| 39 | 0x34e0ac | (stack, 0xffffffffffffffa8, 4) = indirect((register, 0x50e0, 4), (const, 0xbd, 4)) | (stack, 0xffffffffffffffa8, 4) | (register, 0x50e0, 4), (const, 0xbd, 4) | inferred |
| 40 | 0x34e0ac | (stack, 0xffffffffffffffac, 8) = indirect((stack, 0xffffffffffffffac, 8), (const, 0xbd, 4)) | (stack, 0xffffffffffffffac, 8) | (stack, 0xffffffffffffffac, 8), (const, 0xbd, 4) | inferred |
| 41 | 0x34e0ac | (stack, 0xffffffffffffffb4, 8) = indirect((stack, 0xffffffffffffffb4, 8), (const, 0xbd, 4)) | (stack, 0xffffffffffffffb4, 8) | (stack, 0xffffffffffffffb4, 8), (const, 0xbd, 4) | inferred |
| 42 | 0x34e0ac | (stack, 0xffffffffffffffbc, 4) = indirect((register, 0x50a0, 4), (const, 0xbd, 4)) | (stack, 0xffffffffffffffbc, 4) | (register, 0x50a0, 4), (const, 0xbd, 4) | inferred |
| 43 | 0x34e0ac | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0xbd, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0xbd, 4) | inferred |
| 44 | 0x34e0ac | (stack, 0xffffffffffffffc8, 4) = indirect((register, 0x5000, 4), (const, 0xbd, 4)) | (stack, 0xffffffffffffffc8, 4) | (register, 0x5000, 4), (const, 0xbd, 4) | inferred |
| 45 | 0x34e0ac | (stack, 0xffffffffffffffcc, 4) = indirect((register, 0x5020, 4), (const, 0xbd, 4)) | (stack, 0xffffffffffffffcc, 4) | (register, 0x5020, 4), (const, 0xbd, 4) | inferred |
| 46 | 0x34e0ac | (stack, 0xffffffffffffffd0, 4) = indirect((register, 0x5040, 4), (const, 0xbd, 4)) | (stack, 0xffffffffffffffd0, 4) | (register, 0x5040, 4), (const, 0xbd, 4) | inferred |
| 47 | 0x34e0ac | (stack, 0xffffffffffffffd4, 8) = indirect((stack, 0xffffffffffffffd4, 8), (const, 0xbd, 4)) | (stack, 0xffffffffffffffd4, 8) | (stack, 0xffffffffffffffd4, 8), (const, 0xbd, 4) | inferred |
| 48 | 0x34e0ac | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0xbd, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0xbd, 4) | inferred |
| 49 | 0x34e0ac | (stack, 0xffffffffffffffe0, 4) = indirect((register, 0x5060, 4), (const, 0xbd, 4)) | (stack, 0xffffffffffffffe0, 4) | (register, 0x5060, 4), (const, 0xbd, 4) | inferred |
| 50 | 0x34e0ac | (stack, 0xffffffffffffffe4, 4) = indirect((stack, 0xffffffffffffffe4, 4), (const, 0xbd, 4)) | (stack, 0xffffffffffffffe4, 4) | (stack, 0xffffffffffffffe4, 4), (const, 0xbd, 4) | inferred |
| 51 | 0x34e0ac | (stack, 0xffffffffffffffe8, 1) = indirect((stack, 0xffffffffffffffe8, 1), (const, 0xbd, 4)) | (stack, 0xffffffffffffffe8, 1) | (stack, 0xffffffffffffffe8, 1), (const, 0xbd, 4) | inferred |
| 52 | 0x34e0ac | (ram, 0x952148, 8) = indirect((ram, 0x952148, 8), (const, 0xbd, 4)) | (ram, 0x952148, 8) | (ram, 0x952148, 8), (const, 0xbd, 4) | inferred |
| 53 | 0x34e0ac | (unique, 0x10000059, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x10000059, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 54 | 0x34e0ac | (unique, 0x10000061, 8) = cast((unique, 0x10000059, 8)) | (unique, 0x10000061, 8) | (unique, 0x10000059, 8) | inferred |
| 55 | 0x34e0b8 | return  |  | (const, 0x0, 8) | inferred |
| 56 | 0x34e0b8 | (ram, 0x952148, 8) = copy((ram, 0x952148, 8)) | (ram, 0x952148, 8) | (ram, 0x952148, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -88 | local_58 | undefined4 | local | 0 | 0 | 0 |
| -84 | local_54 | undefined8 | local | 0 | 0 | 0 |
| -76 | local_4c | undefined8 | local | 0 | 0 | 0 |
| -68 | local_44 | undefined4 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined4 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined4 | local | 0 | 0 | 0 |
| -44 | local_2c | undefined8 | local | 0 | 0 | 0 |
| -36 | local_24 | undefined4 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined4 | local | 0 | 0 | 0 |
| -28 | local_1c | undefined4 | local | 0 | 0 | 0 |
| -24 | local_18 | undefined1 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x34dfec\n0x34e0b8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x34dfec | 0x34e0b8 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x34dfec\n0x34e0bb"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x34dfec | 0x34e0bb | 52 |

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
    emu_glFrustum["emu_glFrustum"]
    emu_glFrustum_caller["emu_glFrustum"]
    emu_glFrustum_caller --> emu_glFrustum
    operator___callee["operator*="]
    emu_glFrustum -->|"call"| operator___callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `emu_glFrustum` | `—` | `0x32e550` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator*=` | `RQMatrix` | `0x330e40` | `0x34e0ac` | No | Yes | operator*= |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x948358` | — | — | DATA | No | Yes |
| `0x32e55c` | emu_glFrustum | — | COMPUTED_CALL | Yes | Yes |
| `0x867658` | — | — | INDIRECTION | No | Yes |
| `0x88a618` | — | — | DATA | No | Yes |
