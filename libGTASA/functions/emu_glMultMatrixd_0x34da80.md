# Function: `emu_glMultMatrixd`

| Property | Value |
| -------- | ----- |
| **Address** | `0x34da80` |
| **Signature** | `void emu_glMultMatrixd(GLdouble * m)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 30 |
| **Body Range** | `0x34da80` .. `0x34daf7` |

## Function Metadata

**Comment:**

EmuMatrices.cpp:124
DWARF DIE: 47d6d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x34da80
 * Signature: void emu_glMultMatrixd(GLdouble * m)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator*= @ 0x330e40 | RQMatrix
 * TYPE: GLdouble * | GLdouble
 * TYPE: undefined1 | undefined1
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

/* EmuMatrices.cpp:124
   DWARF DIE: 47d6d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void emu_glMultMatrixd(GLdouble *m)

{
  anon_union_64_2_77b2bb58_for_RQMatrix_0 local_60;
  byte local_20;
  
                    /* Unresolved local var: RQMatrix otherMatrix@[???] */
                    /* Begin: inline void RQMatrix(RQMatrix * this, double with11, double with21,
                       double with31, double with41, double with12, double with22, double with32,
                       double with42, double with13, double with23, double with33, double with43,
                       double with14, double with24, double with34, double with44) */
  local_60._8_8_ = CONCAT44((float)m[3],(float)m[2]);
  local_60._24_8_ = CONCAT44((float)m[7],(float)m[6]);
  local_60._0_8_ = CONCAT44((float)m[1],(float)*m);
  local_60._16_8_ = CONCAT44((float)m[5],(float)m[4]);
  local_60._40_8_ = CONCAT44((float)m[0xb],(float)m[10]);
  local_60._56_8_ = CONCAT44((float)m[0xf],(float)m[0xe]);
  local_60._32_8_ = CONCAT44((float)m[9],(float)m[8]);
  local_60._48_8_ = CONCAT44((float)m[0xd],(float)m[0xc]);
  local_20 = 1;
                    /* Begin: inline RQMatrix * GetCurMatrix(EmulatedMatrixStack * this) */
  RQMatrix::operator*=(curStack->mat + curStack->curDepth,(RQMatrix *)&local_60.field_1);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x34da80` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x34da8c` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000009, 8)` | Load value from memory address |
| 2 | `0x34da8c` | **LOAD** | `(unique, 0x10000089, 8)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 3 | `0x34da8c` | **LOAD** | `(register, 0x5028, 8)` | `(const, 0x1b1, 4), (unique, 0x10000019, 8)` | Load value from memory address |
| 4 | `0x34da8c` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (unique, 0x1a1f00, 8)` | Load value from memory address |
| 5 | `0x34da8c` | **PTRADD** | `(unique, 0x1a1f00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x34da8c` | **PTRADD** | `(unique, 0x10000009, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x34da8c` | **PTRADD** | `(unique, 0x10000019, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x34da90` | **LOAD** | `(register, 0x5048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000021, 8)` | Load value from memory address |
| 9 | `0x34da90` | **LOAD** | `(unique, 0x100000b1, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 10 | `0x34da90` | **LOAD** | `(register, 0x5068, 8)` | `(const, 0x1b1, 4), (unique, 0x10000031, 8)` | Load value from memory address |
| 11 | `0x34da90` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0x1a1f00, 8)` | Load value from memory address |
| 12 | `0x34da90` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x34da90` | **PTRADD** | `(unique, 0x1a1f00, 8)` | `(register, 0x4000, 8), (const, 0x6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x34da90` | **PTRADD** | `(unique, 0x10000021, 8)` | `(register, 0x4000, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x34da90` | **PTRADD** | `(unique, 0x10000031, 8)` | `(register, 0x4000, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x34da94` | **LOAD** | `(register, 0x5088, 8)` | `(const, 0x1b1, 4), (unique, 0x10000039, 8)` | Load value from memory address |
| 17 | `0x34da94` | **LOAD** | `(unique, 0x100000d9, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 18 | `0x34da94` | **LOAD** | `(register, 0x50a8, 8)` | `(const, 0x1b1, 4), (unique, 0x10000049, 8)` | Load value from memory address |
| 19 | `0x34da94` | **LOAD** | `(register, 0x50a0, 8)` | `(const, 0x1b1, 4), (unique, 0x1a1f00, 8)` | Load value from memory address |
| 20 | `0x34da94` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x34da94` | **PTRADD** | `(unique, 0x1a1f00, 8)` | `(register, 0x4000, 8), (const, 0xa, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x34da94` | **PTRADD** | `(unique, 0x10000039, 8)` | `(register, 0x4000, 8), (const, 0x9, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 23 | `0x34da94` | **PTRADD** | `(unique, 0x10000049, 8)` | `(register, 0x4000, 8), (const, 0xb, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 24 | `0x34da98` | **LOAD** | `(register, 0x50c8, 8)` | `(const, 0x1b1, 4), (unique, 0x10000051, 8)` | Load value from memory address |
| 25 | `0x34da98` | **LOAD** | `(unique, 0x10000101, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 26 | `0x34da98` | **LOAD** | `(register, 0x50e8, 8)` | `(const, 0x1b1, 4), (unique, 0x10000061, 8)` | Load value from memory address |
| 27 | `0x34da98` | **LOAD** | `(register, 0x50e0, 8)` | `(const, 0x1b1, 4), (unique, 0x1a1f00, 8)` | Load value from memory address |
| 28 | `0x34da98` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0xc, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x34da98` | **PTRADD** | `(unique, 0x1a1f00, 8)` | `(register, 0x4000, 8), (const, 0xe, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 30 | `0x34da98` | **PTRADD** | `(unique, 0x10000051, 8)` | `(register, 0x4000, 8), (const, 0xd, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 31 | `0x34da98` | **PTRADD** | `(unique, 0x10000061, 8)` | `(register, 0x4000, 8), (const, 0xf, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 32 | `0x34daa4` | **FLOAT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x10000089, 8)` | P-code operation |
| 33 | `0x34daa4` | **FLOAT2FLOAT** | `(register, 0x5004, 4)` | `(register, 0x5008, 8)` | P-code operation |
| 34 | `0x34daa8` | **FLOAT2FLOAT** | `(register, 0x5040, 4)` | `(unique, 0x100000b1, 8)` | P-code operation |
| 35 | `0x34daa8` | **FLOAT2FLOAT** | `(register, 0x5044, 4)` | `(register, 0x5048, 8)` | P-code operation |
| 36 | `0x34daac` | **FLOAT2FLOAT** | `(register, 0x5080, 4)` | `(unique, 0x100000d9, 8)` | P-code operation |
| 37 | `0x34daac` | **FLOAT2FLOAT** | `(register, 0x5084, 4)` | `(register, 0x5088, 8)` | P-code operation |
| 38 | `0x34dab0` | **FLOAT2FLOAT** | `(register, 0x50c0, 4)` | `(unique, 0x10000101, 8)` | P-code operation |
| 39 | `0x34dab0` | **FLOAT2FLOAT** | `(register, 0x50c4, 4)` | `(register, 0x50c8, 8)` | P-code operation |
| 40 | `0x34dab4` | **FLOAT2FLOAT** | `(register, 0x4800, 4)` | `(register, 0x5020, 8)` | P-code operation |
| 41 | `0x34dab4` | **FLOAT2FLOAT** | `(register, 0x4804, 4)` | `(register, 0x5028, 8)` | P-code operation |
| 42 | `0x34dab4` | **PIECE** | `(register, 0x4800, 8)` | `(register, 0x4804, 4), (register, 0x4800, 4)` | Concatenate two values into a larger one |
| 43 | `0x34dab8` | **FLOAT2FLOAT** | `(register, 0x4800, 4)` | `(register, 0x5060, 8)` | P-code operation |
| 44 | `0x34dab8` | **FLOAT2FLOAT** | `(register, 0x4804, 4)` | `(register, 0x5068, 8)` | P-code operation |
| 45 | `0x34dab8` | **PIECE** | `(register, 0x4800, 8)` | `(register, 0x4804, 4), (register, 0x4800, 4)` | Concatenate two values into a larger one |
| 46 | `0x34dabc` | **PIECE** | `(unique, 0x10000069, 8)` | `(register, 0x5004, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 47 | `0x34dabc` | **PIECE** | `(unique, 0x10000091, 8)` | `(register, 0x5044, 4), (register, 0x5040, 4)` | Concatenate two values into a larger one |
| 48 | `0x34dac0` | **FLOAT2FLOAT** | `(register, 0x4800, 4)` | `(register, 0x50a0, 8)` | P-code operation |
| 49 | `0x34dac0` | **FLOAT2FLOAT** | `(register, 0x4804, 4)` | `(register, 0x50a8, 8)` | P-code operation |
| 50 | `0x34dac0` | **PIECE** | `(register, 0x4800, 8)` | `(register, 0x4804, 4), (register, 0x4800, 4)` | Concatenate two values into a larger one |
| 51 | `0x34dac4` | **FLOAT2FLOAT** | `(register, 0x4800, 4)` | `(register, 0x50e0, 8)` | P-code operation |
| 52 | `0x34dac4` | **FLOAT2FLOAT** | `(register, 0x4804, 4)` | `(register, 0x50e8, 8)` | P-code operation |
| 53 | `0x34dac4` | **PIECE** | `(register, 0x4800, 8)` | `(register, 0x4804, 4), (register, 0x4800, 4)` | Concatenate two values into a larger one |
| 54 | `0x34dad0` | **PIECE** | `(unique, 0x100000b9, 8)` | `(register, 0x5084, 4), (register, 0x5080, 4)` | Concatenate two values into a larger one |
| 55 | `0x34dad0` | **PIECE** | `(unique, 0x100000e1, 8)` | `(register, 0x50c4, 4), (register, 0x50c0, 4)` | Concatenate two values into a larger one |
| 56 | `0x34dad4` | **COPY** | `(stack, 0xffffffffffffffe0, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 57 | `0x34dad8` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 58 | `0x34dad8` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 59 | `0x34dad8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0x952148, 8), (const, 0x220, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x34dae4` | **PTRSUB** | `(unique, 0x100001d9, 8)` | `(ram, 0x952148, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x34dae4` | **PTRADD** | `(register, 0x4000, 8)` | `(unique, 0x100001d9, 8), (register, 0x4048, 8), (const, 0x44, 8)` | Pointer arithmetic with element-size scaling |
| 62 | `0x34dae8` | **CALL** | `` | `(ram, 0x330e40, 8), (register, 0x4000, 8), (unique, 0x100001f9, 8)` | Direct function call |
| 63 | `0x34dae8` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(unique, 0x10000069, 8), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x34dae8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(register, 0x4800, 8), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x34dae8` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(unique, 0x10000091, 8), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x34dae8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(register, 0x4800, 8), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x34dae8` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(unique, 0x100000b9, 8), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x34dae8` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(register, 0x4800, 8), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x34dae8` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(unique, 0x100000e1, 8), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x34dae8` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(register, 0x4800, 8), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x34dae8` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x34dae8` | **INDIRECT** | `(ram, 0x952148, 8)` | `(ram, 0x952148, 8), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x34dae8` | **PTRSUB** | `(unique, 0x100001f1, 8)` | `(register, 0x8, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 74 | `0x34dae8` | **CAST** | `(unique, 0x100001f9, 8)` | `(unique, 0x100001f1, 8)` | Type cast without changing bit representation |
| 75 | `0x34daf4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 76 | `0x34daf4` | **COPY** | `(ram, 0x952148, 8)` | `(ram, 0x952148, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| FLOAT2FLOAT | P-code operation |
| PIECE | Concatenate two values into a larger one |
| COPY | Direct copy/assignment of a value |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| m | (register, 0x4000, 8) | ? | — | 134 | 309 | 175 |
| local_20 | (stack, 0xffffffffffffffe0, 1) | ? | — | 106 | 289 | 183 |
| local_20 | (stack, 0xffffffffffffffe0, 1) | ? | — | 289 | 289 | 0 |
| local_60 | (unique, 0x10000069, 8) | ? | — | 217 | 281 | 64 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 281 | 281 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| m | GLdouble * | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 22

## Decompiler AST

Nodes: 156 | Edges: 155

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x34da80 | — |
| stmt_0 | StmtNode | assignment | 0x34da80 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_2 | StmtNode | load | 0x34da8c | 1 |
| expr_3 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x10000009, 8) | — | — |
| stmt_4 | StmtNode | load | 0x34da8c | 2 |
| expr_5 | ExprNode | (unique, 0x10000089, 8) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_6 | StmtNode | load | 0x34da8c | 3 |
| expr_7 | ExprNode | (register, 0x5028, 8) (const, 0x1b1, 4), (unique, 0x10000019, 8) | — | — |
| stmt_8 | StmtNode | load | 0x34da8c | 4 |
| expr_9 | ExprNode | (register, 0x5020, 8) (const, 0x1b1, 4), (unique, 0x1a1f00, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x34da8c | 5 |
| expr_11 | ExprNode | (unique, 0x1a1f00, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x34da8c | 6 |
| expr_13 | ExprNode | (unique, 0x10000009, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x34da8c | 7 |
| expr_15 | ExprNode | (unique, 0x10000019, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_16 | StmtNode | load | 0x34da90 | 8 |
| expr_17 | ExprNode | (register, 0x5048, 8) (const, 0x1b1, 4), (unique, 0x10000021, 8) | — | — |
| stmt_18 | StmtNode | load | 0x34da90 | 9 |
| expr_19 | ExprNode | (unique, 0x100000b1, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_20 | StmtNode | load | 0x34da90 | 10 |
| expr_21 | ExprNode | (register, 0x5068, 8) (const, 0x1b1, 4), (unique, 0x10000031, 8) | — | — |
| stmt_22 | StmtNode | load | 0x34da90 | 11 |
| expr_23 | ExprNode | (register, 0x5060, 8) (const, 0x1b1, 4), (unique, 0x1a1f00, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x34da90 | 12 |
| expr_25 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x8, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x34da90 | 13 |
| expr_27 | ExprNode | (unique, 0x1a1f00, 8) (register, 0x4000, 8), (const, 0x6, 8), (const, 0x8, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x34da90 | 14 |
| expr_29 | ExprNode | (unique, 0x10000021, 8) (register, 0x4000, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x34da90 | 15 |
| expr_31 | ExprNode | (unique, 0x10000031, 8) (register, 0x4000, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_32 | StmtNode | load | 0x34da94 | 16 |
| expr_33 | ExprNode | (register, 0x5088, 8) (const, 0x1b1, 4), (unique, 0x10000039, 8) | — | — |
| stmt_34 | StmtNode | load | 0x34da94 | 17 |
| expr_35 | ExprNode | (unique, 0x100000d9, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_36 | StmtNode | load | 0x34da94 | 18 |
| expr_37 | ExprNode | (register, 0x50a8, 8) (const, 0x1b1, 4), (unique, 0x10000049, 8) | — | — |
| stmt_38 | StmtNode | load | 0x34da94 | 19 |
| expr_39 | ExprNode | (register, 0x50a0, 8) (const, 0x1b1, 4), (unique, 0x1a1f00, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x34da94 | 20 |
| expr_41 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x8, 8), (const, 0x8, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x34da94 | 21 |
| expr_43 | ExprNode | (unique, 0x1a1f00, 8) (register, 0x4000, 8), (const, 0xa, 8), (const, 0x8, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x34da94 | 22 |
| expr_45 | ExprNode | (unique, 0x10000039, 8) (register, 0x4000, 8), (const, 0x9, 8), (const, 0x8, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x34da94 | 23 |
| expr_47 | ExprNode | (unique, 0x10000049, 8) (register, 0x4000, 8), (const, 0xb, 8), (const, 0x8, 8) | — | — |
| stmt_48 | StmtNode | load | 0x34da98 | 24 |
| expr_49 | ExprNode | (register, 0x50c8, 8) (const, 0x1b1, 4), (unique, 0x10000051, 8) | — | — |
| stmt_50 | StmtNode | load | 0x34da98 | 25 |
| expr_51 | ExprNode | (unique, 0x10000101, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_52 | StmtNode | load | 0x34da98 | 26 |
| expr_53 | ExprNode | (register, 0x50e8, 8) (const, 0x1b1, 4), (unique, 0x10000061, 8) | — | — |
| stmt_54 | StmtNode | load | 0x34da98 | 27 |
| expr_55 | ExprNode | (register, 0x50e0, 8) (const, 0x1b1, 4), (unique, 0x1a1f00, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x34da98 | 28 |
| expr_57 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0xc, 8), (const, 0x8, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x34da98 | 29 |
| expr_59 | ExprNode | (unique, 0x1a1f00, 8) (register, 0x4000, 8), (const, 0xe, 8), (const, 0x8, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x34da98 | 30 |
| expr_61 | ExprNode | (unique, 0x10000051, 8) (register, 0x4000, 8), (const, 0xd, 8), (const, 0x8, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x34da98 | 31 |
| expr_63 | ExprNode | (unique, 0x10000061, 8) (register, 0x4000, 8), (const, 0xf, 8), (const, 0x8, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x34daa4 | 32 |
| expr_65 | ExprNode | (register, 0x5000, 4) (unique, 0x10000089, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x34daa4 | 33 |
| expr_67 | ExprNode | (register, 0x5004, 4) (register, 0x5008, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x34daa8 | 34 |
| expr_69 | ExprNode | (register, 0x5040, 4) (unique, 0x100000b1, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x34daa8 | 35 |
| expr_71 | ExprNode | (register, 0x5044, 4) (register, 0x5048, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x34daac | 36 |
| expr_73 | ExprNode | (register, 0x5080, 4) (unique, 0x100000d9, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x34daac | 37 |
| expr_75 | ExprNode | (register, 0x5084, 4) (register, 0x5088, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x34dab0 | 38 |
| expr_77 | ExprNode | (register, 0x50c0, 4) (unique, 0x10000101, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x34dab0 | 39 |
| expr_79 | ExprNode | (register, 0x50c4, 4) (register, 0x50c8, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x34dab4 | 40 |
| expr_81 | ExprNode | (register, 0x4800, 4) (register, 0x5020, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x34dab4 | 41 |
| expr_83 | ExprNode | (register, 0x4804, 4) (register, 0x5028, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x34dab4 | 42 |
| expr_85 | ExprNode | (register, 0x4800, 8) (register, 0x4804, 4), (register, 0x4800, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x34dab8 | 43 |
| expr_87 | ExprNode | (register, 0x4800, 4) (register, 0x5060, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x34dab8 | 44 |
| expr_89 | ExprNode | (register, 0x4804, 4) (register, 0x5068, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x34dab8 | 45 |
| expr_91 | ExprNode | (register, 0x4800, 8) (register, 0x4804, 4), (register, 0x4800, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x34dabc | 46 |
| expr_93 | ExprNode | (unique, 0x10000069, 8) (register, 0x5004, 4), (register, 0x5000, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x34dabc | 47 |
| expr_95 | ExprNode | (unique, 0x10000091, 8) (register, 0x5044, 4), (register, 0x5040, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x34dac0 | 48 |
| expr_97 | ExprNode | (register, 0x4800, 4) (register, 0x50a0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x34dac0 | 49 |
| expr_99 | ExprNode | (register, 0x4804, 4) (register, 0x50a8, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x34dac0 | 50 |
| expr_101 | ExprNode | (register, 0x4800, 8) (register, 0x4804, 4), (register, 0x4800, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x34dac4 | 51 |
| expr_103 | ExprNode | (register, 0x4800, 4) (register, 0x50e0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x34dac4 | 52 |
| expr_105 | ExprNode | (register, 0x4804, 4) (register, 0x50e8, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x34dac4 | 53 |
| expr_107 | ExprNode | (register, 0x4800, 8) (register, 0x4804, 4), (register, 0x4800, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x34dad0 | 54 |
| expr_109 | ExprNode | (unique, 0x100000b9, 8) (register, 0x5084, 4), (register, 0x5080, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x34dad0 | 55 |
| expr_111 | ExprNode | (unique, 0x100000e1, 8) (register, 0x50c4, 4), (register, 0x50c0, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x34dad4 | 56 |
| expr_113 | ExprNode | (stack, 0xffffffffffffffe0, 1) (const, 0x1, 1) | — | — |
| stmt_114 | StmtNode | load | 0x34dad8 | 57 |
| expr_115 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x34dad8 | 58 |
| expr_117 | ExprNode | (register, 0x4048, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x34dad8 | 59 |
| expr_119 | ExprNode | (unique, 0xc000, 8) (ram, 0x952148, 8), (const, 0x220, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x34dae4 | 60 |
| expr_121 | ExprNode | (unique, 0x100001d9, 8) (ram, 0x952148, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x34dae4 | 61 |
| expr_123 | ExprNode | (register, 0x4000, 8) (unique, 0x100001d9, 8), (register, 0x4048, 8), (const,... | — | — |
| stmt_124 | StmtNode | call | 0x34dae8 | 62 |
| expr_125 | ExprNode | None (ram, 0x330e40, 8), (register, 0x4000, 8), (unique, 0x100001f9, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x34dae8 | 63 |
| expr_127 | ExprNode | (stack, 0xffffffffffffffa0, 8) (unique, 0x10000069, 8), (const, 0x73, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x34dae8 | 64 |
| expr_129 | ExprNode | (stack, 0xffffffffffffffa8, 8) (register, 0x4800, 8), (const, 0x73, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x34dae8 | 65 |
| expr_131 | ExprNode | (stack, 0xffffffffffffffb0, 8) (unique, 0x10000091, 8), (const, 0x73, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x34dae8 | 66 |
| expr_133 | ExprNode | (stack, 0xffffffffffffffb8, 8) (register, 0x4800, 8), (const, 0x73, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x34dae8 | 67 |
| expr_135 | ExprNode | (stack, 0xffffffffffffffc0, 8) (unique, 0x100000b9, 8), (const, 0x73, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x34dae8 | 68 |
| expr_137 | ExprNode | (stack, 0xffffffffffffffc8, 8) (register, 0x4800, 8), (const, 0x73, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x34dae8 | 69 |
| expr_139 | ExprNode | (stack, 0xffffffffffffffd0, 8) (unique, 0x100000e1, 8), (const, 0x73, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x34dae8 | 70 |
| expr_141 | ExprNode | (stack, 0xffffffffffffffd8, 8) (register, 0x4800, 8), (const, 0x73, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x34dae8 | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffffe0, 1) (stack, 0xffffffffffffffe0, 1), (const, 0x73, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x34dae8 | 72 |
| expr_145 | ExprNode | (ram, 0x952148, 8) (ram, 0x952148, 8), (const, 0x73, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x34dae8 | 73 |
| expr_147 | ExprNode | (unique, 0x100001f1, 8) (register, 0x8, 8), (const, 0x0, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x34dae8 | 74 |
| expr_149 | ExprNode | (unique, 0x100001f9, 8) (unique, 0x100001f1, 8) | — | — |
| stmt_150 | StmtNode | return | 0x34daf4 | 75 |
| expr_151 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x34daf4 | 76 |
| expr_153 | ExprNode | (ram, 0x952148, 8) (ram, 0x952148, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x34da80 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 1 | 0x34da8c | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000009, 8) | exact |
| 2 | 0x34da8c | (unique, 0x10000089, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000089, 8) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 3 | 0x34da8c | (register, 0x5028, 8) = *((const, 0x1b1, 4)) | (register, 0x5028, 8) | (const, 0x1b1, 4), (unique, 0x10000019, 8) | exact |
| 4 | 0x34da8c | (register, 0x5020, 8) = *((const, 0x1b1, 4)) | (register, 0x5020, 8) | (const, 0x1b1, 4), (unique, 0x1a1f00, 8) | exact |
| 5 | 0x34da8c | (unique, 0x1a1f00, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0x1a1f00, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 6 | 0x34da8c | (unique, 0x10000009, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x10000009, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 7 | 0x34da8c | (unique, 0x10000019, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0x10000019, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 8 | 0x34da90 | (register, 0x5048, 8) = *((const, 0x1b1, 4)) | (register, 0x5048, 8) | (const, 0x1b1, 4), (unique, 0x10000021, 8) | exact |
| 9 | 0x34da90 | (unique, 0x100000b1, 8) = *((const, 0x1b1, 4)) | (unique, 0x100000b1, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 10 | 0x34da90 | (register, 0x5068, 8) = *((const, 0x1b1, 4)) | (register, 0x5068, 8) | (const, 0x1b1, 4), (unique, 0x10000031, 8) | exact |
| 11 | 0x34da90 | (register, 0x5060, 8) = *((const, 0x1b1, 4)) | (register, 0x5060, 8) | (const, 0x1b1, 4), (unique, 0x1a1f00, 8) | exact |
| 12 | 0x34da90 | (unique, 0xef00, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 13 | 0x34da90 | (unique, 0x1a1f00, 8) = ptradd((register, 0x4000, 8), (const, 0x6, 8), (const, 0x8, 8)) | (unique, 0x1a1f00, 8) | (register, 0x4000, 8), (const, 0x6, 8), (const, 0x8, 8) | inferred |
| 14 | 0x34da90 | (unique, 0x10000021, 8) = ptradd((register, 0x4000, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0x10000021, 8) | (register, 0x4000, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 15 | 0x34da90 | (unique, 0x10000031, 8) = ptradd((register, 0x4000, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0x10000031, 8) | (register, 0x4000, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 16 | 0x34da94 | (register, 0x5088, 8) = *((const, 0x1b1, 4)) | (register, 0x5088, 8) | (const, 0x1b1, 4), (unique, 0x10000039, 8) | exact |
| 17 | 0x34da94 | (unique, 0x100000d9, 8) = *((const, 0x1b1, 4)) | (unique, 0x100000d9, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 18 | 0x34da94 | (register, 0x50a8, 8) = *((const, 0x1b1, 4)) | (register, 0x50a8, 8) | (const, 0x1b1, 4), (unique, 0x10000049, 8) | exact |
| 19 | 0x34da94 | (register, 0x50a0, 8) = *((const, 0x1b1, 4)) | (register, 0x50a0, 8) | (const, 0x1b1, 4), (unique, 0x1a1f00, 8) | exact |
| 20 | 0x34da94 | (unique, 0xef00, 8) = ptradd((register, 0x4000, 8), (const, 0x8, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x8, 8), (const, 0x8, 8) | inferred |
| 21 | 0x34da94 | (unique, 0x1a1f00, 8) = ptradd((register, 0x4000, 8), (const, 0xa, 8), (const, 0x8, 8)) | (unique, 0x1a1f00, 8) | (register, 0x4000, 8), (const, 0xa, 8), (const, 0x8, 8) | inferred |
| 22 | 0x34da94 | (unique, 0x10000039, 8) = ptradd((register, 0x4000, 8), (const, 0x9, 8), (const, 0x8, 8)) | (unique, 0x10000039, 8) | (register, 0x4000, 8), (const, 0x9, 8), (const, 0x8, 8) | inferred |
| 23 | 0x34da94 | (unique, 0x10000049, 8) = ptradd((register, 0x4000, 8), (const, 0xb, 8), (const, 0x8, 8)) | (unique, 0x10000049, 8) | (register, 0x4000, 8), (const, 0xb, 8), (const, 0x8, 8) | inferred |
| 24 | 0x34da98 | (register, 0x50c8, 8) = *((const, 0x1b1, 4)) | (register, 0x50c8, 8) | (const, 0x1b1, 4), (unique, 0x10000051, 8) | exact |
| 25 | 0x34da98 | (unique, 0x10000101, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000101, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 26 | 0x34da98 | (register, 0x50e8, 8) = *((const, 0x1b1, 4)) | (register, 0x50e8, 8) | (const, 0x1b1, 4), (unique, 0x10000061, 8) | exact |
| 27 | 0x34da98 | (register, 0x50e0, 8) = *((const, 0x1b1, 4)) | (register, 0x50e0, 8) | (const, 0x1b1, 4), (unique, 0x1a1f00, 8) | exact |
| 28 | 0x34da98 | (unique, 0xef00, 8) = ptradd((register, 0x4000, 8), (const, 0xc, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0xc, 8), (const, 0x8, 8) | inferred |
| 29 | 0x34da98 | (unique, 0x1a1f00, 8) = ptradd((register, 0x4000, 8), (const, 0xe, 8), (const, 0x8, 8)) | (unique, 0x1a1f00, 8) | (register, 0x4000, 8), (const, 0xe, 8), (const, 0x8, 8) | inferred |
| 30 | 0x34da98 | (unique, 0x10000051, 8) = ptradd((register, 0x4000, 8), (const, 0xd, 8), (const, 0x8, 8)) | (unique, 0x10000051, 8) | (register, 0x4000, 8), (const, 0xd, 8), (const, 0x8, 8) | inferred |
| 31 | 0x34da98 | (unique, 0x10000061, 8) = ptradd((register, 0x4000, 8), (const, 0xf, 8), (const, 0x8, 8)) | (unique, 0x10000061, 8) | (register, 0x4000, 8), (const, 0xf, 8), (const, 0x8, 8) | inferred |
| 32 | 0x34daa4 | (register, 0x5000, 4) = float2float((unique, 0x10000089, 8)) | (register, 0x5000, 4) | (unique, 0x10000089, 8) | inferred |
| 33 | 0x34daa4 | (register, 0x5004, 4) = float2float((register, 0x5008, 8)) | (register, 0x5004, 4) | (register, 0x5008, 8) | inferred |
| 34 | 0x34daa8 | (register, 0x5040, 4) = float2float((unique, 0x100000b1, 8)) | (register, 0x5040, 4) | (unique, 0x100000b1, 8) | inferred |
| 35 | 0x34daa8 | (register, 0x5044, 4) = float2float((register, 0x5048, 8)) | (register, 0x5044, 4) | (register, 0x5048, 8) | inferred |
| 36 | 0x34daac | (register, 0x5080, 4) = float2float((unique, 0x100000d9, 8)) | (register, 0x5080, 4) | (unique, 0x100000d9, 8) | inferred |
| 37 | 0x34daac | (register, 0x5084, 4) = float2float((register, 0x5088, 8)) | (register, 0x5084, 4) | (register, 0x5088, 8) | inferred |
| 38 | 0x34dab0 | (register, 0x50c0, 4) = float2float((unique, 0x10000101, 8)) | (register, 0x50c0, 4) | (unique, 0x10000101, 8) | inferred |
| 39 | 0x34dab0 | (register, 0x50c4, 4) = float2float((register, 0x50c8, 8)) | (register, 0x50c4, 4) | (register, 0x50c8, 8) | inferred |
| 40 | 0x34dab4 | (register, 0x4800, 4) = float2float((register, 0x5020, 8)) | (register, 0x4800, 4) | (register, 0x5020, 8) | inferred |
| 41 | 0x34dab4 | (register, 0x4804, 4) = float2float((register, 0x5028, 8)) | (register, 0x4804, 4) | (register, 0x5028, 8) | inferred |
| 42 | 0x34dab4 | (register, 0x4800, 8) = piece((register, 0x4804, 4), (register, 0x4800, 4)) | (register, 0x4800, 8) | (register, 0x4804, 4), (register, 0x4800, 4) | inferred |
| 43 | 0x34dab8 | (register, 0x4800, 4) = float2float((register, 0x5060, 8)) | (register, 0x4800, 4) | (register, 0x5060, 8) | inferred |
| 44 | 0x34dab8 | (register, 0x4804, 4) = float2float((register, 0x5068, 8)) | (register, 0x4804, 4) | (register, 0x5068, 8) | inferred |
| 45 | 0x34dab8 | (register, 0x4800, 8) = piece((register, 0x4804, 4), (register, 0x4800, 4)) | (register, 0x4800, 8) | (register, 0x4804, 4), (register, 0x4800, 4) | inferred |
| 46 | 0x34dabc | (unique, 0x10000069, 8) = piece((register, 0x5004, 4), (register, 0x5000, 4)) | (unique, 0x10000069, 8) | (register, 0x5004, 4), (register, 0x5000, 4) | inferred |
| 47 | 0x34dabc | (unique, 0x10000091, 8) = piece((register, 0x5044, 4), (register, 0x5040, 4)) | (unique, 0x10000091, 8) | (register, 0x5044, 4), (register, 0x5040, 4) | inferred |
| 48 | 0x34dac0 | (register, 0x4800, 4) = float2float((register, 0x50a0, 8)) | (register, 0x4800, 4) | (register, 0x50a0, 8) | inferred |
| 49 | 0x34dac0 | (register, 0x4804, 4) = float2float((register, 0x50a8, 8)) | (register, 0x4804, 4) | (register, 0x50a8, 8) | inferred |
| 50 | 0x34dac0 | (register, 0x4800, 8) = piece((register, 0x4804, 4), (register, 0x4800, 4)) | (register, 0x4800, 8) | (register, 0x4804, 4), (register, 0x4800, 4) | inferred |
| 51 | 0x34dac4 | (register, 0x4800, 4) = float2float((register, 0x50e0, 8)) | (register, 0x4800, 4) | (register, 0x50e0, 8) | inferred |
| 52 | 0x34dac4 | (register, 0x4804, 4) = float2float((register, 0x50e8, 8)) | (register, 0x4804, 4) | (register, 0x50e8, 8) | inferred |
| 53 | 0x34dac4 | (register, 0x4800, 8) = piece((register, 0x4804, 4), (register, 0x4800, 4)) | (register, 0x4800, 8) | (register, 0x4804, 4), (register, 0x4800, 4) | inferred |
| 54 | 0x34dad0 | (unique, 0x100000b9, 8) = piece((register, 0x5084, 4), (register, 0x5080, 4)) | (unique, 0x100000b9, 8) | (register, 0x5084, 4), (register, 0x5080, 4) | inferred |
| 55 | 0x34dad0 | (unique, 0x100000e1, 8) = piece((register, 0x50c4, 4), (register, 0x50c0, 4)) | (unique, 0x100000e1, 8) | (register, 0x50c4, 4), (register, 0x50c0, 4) | inferred |
| 56 | 0x34dad4 | (stack, 0xffffffffffffffe0, 1) = copy((const, 0x1, 1)) | (stack, 0xffffffffffffffe0, 1) | (const, 0x1, 1) | inferred |
| 57 | 0x34dad8 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 58 | 0x34dad8 | (register, 0x4048, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4048, 8) | (unique, 0x4cd00, 4) | inferred |
| 59 | 0x34dad8 | (unique, 0xc000, 8) = ptrsub((ram, 0x952148, 8), (const, 0x220, 8)) | (unique, 0xc000, 8) | (ram, 0x952148, 8), (const, 0x220, 8) | inferred |
| 60 | 0x34dae4 | (unique, 0x100001d9, 8) = ptrsub((ram, 0x952148, 8), (const, 0x0, 8)) | (unique, 0x100001d9, 8) | (ram, 0x952148, 8), (const, 0x0, 8) | inferred |
| 61 | 0x34dae4 | (register, 0x4000, 8) = ptradd((unique, 0x100001d9, 8), (register, 0x4048, 8), (const, 0x44, 8)) | (register, 0x4000, 8) | (unique, 0x100001d9, 8), (register, 0x4048, 8), (const, 0x44, 8) | inferred |
| 62 | 0x34dae8 | (ram, 0x330e40, 8)((register, 0x4000, 8), (unique, 0x100001f9, 8)) |  | (ram, 0x330e40, 8), (register, 0x4000, 8), (unique, 0x100001f9, 8) | inferred |
| 63 | 0x34dae8 | (stack, 0xffffffffffffffa0, 8) = indirect((unique, 0x10000069, 8), (const, 0x73, 4)) | (stack, 0xffffffffffffffa0, 8) | (unique, 0x10000069, 8), (const, 0x73, 4) | inferred |
| 64 | 0x34dae8 | (stack, 0xffffffffffffffa8, 8) = indirect((register, 0x4800, 8), (const, 0x73, 4)) | (stack, 0xffffffffffffffa8, 8) | (register, 0x4800, 8), (const, 0x73, 4) | inferred |
| 65 | 0x34dae8 | (stack, 0xffffffffffffffb0, 8) = indirect((unique, 0x10000091, 8), (const, 0x73, 4)) | (stack, 0xffffffffffffffb0, 8) | (unique, 0x10000091, 8), (const, 0x73, 4) | inferred |
| 66 | 0x34dae8 | (stack, 0xffffffffffffffb8, 8) = indirect((register, 0x4800, 8), (const, 0x73, 4)) | (stack, 0xffffffffffffffb8, 8) | (register, 0x4800, 8), (const, 0x73, 4) | inferred |
| 67 | 0x34dae8 | (stack, 0xffffffffffffffc0, 8) = indirect((unique, 0x100000b9, 8), (const, 0x73, 4)) | (stack, 0xffffffffffffffc0, 8) | (unique, 0x100000b9, 8), (const, 0x73, 4) | inferred |
| 68 | 0x34dae8 | (stack, 0xffffffffffffffc8, 8) = indirect((register, 0x4800, 8), (const, 0x73, 4)) | (stack, 0xffffffffffffffc8, 8) | (register, 0x4800, 8), (const, 0x73, 4) | inferred |
| 69 | 0x34dae8 | (stack, 0xffffffffffffffd0, 8) = indirect((unique, 0x100000e1, 8), (const, 0x73, 4)) | (stack, 0xffffffffffffffd0, 8) | (unique, 0x100000e1, 8), (const, 0x73, 4) | inferred |
| 70 | 0x34dae8 | (stack, 0xffffffffffffffd8, 8) = indirect((register, 0x4800, 8), (const, 0x73, 4)) | (stack, 0xffffffffffffffd8, 8) | (register, 0x4800, 8), (const, 0x73, 4) | inferred |
| 71 | 0x34dae8 | (stack, 0xffffffffffffffe0, 1) = indirect((stack, 0xffffffffffffffe0, 1), (const, 0x73, 4)) | (stack, 0xffffffffffffffe0, 1) | (stack, 0xffffffffffffffe0, 1), (const, 0x73, 4) | inferred |
| 72 | 0x34dae8 | (ram, 0x952148, 8) = indirect((ram, 0x952148, 8), (const, 0x73, 4)) | (ram, 0x952148, 8) | (ram, 0x952148, 8), (const, 0x73, 4) | inferred |
| 73 | 0x34dae8 | (unique, 0x100001f1, 8) = ptrsub((register, 0x8, 8), (const, 0x0, 4)) | (unique, 0x100001f1, 8) | (register, 0x8, 8), (const, 0x0, 4) | inferred |
| 74 | 0x34dae8 | (unique, 0x100001f9, 8) = cast((unique, 0x100001f1, 8)) | (unique, 0x100001f9, 8) | (unique, 0x100001f1, 8) | inferred |
| 75 | 0x34daf4 | return  |  | (const, 0x0, 8) | inferred |
| 76 | 0x34daf4 | (ram, 0x952148, 8) = copy((ram, 0x952148, 8)) | (ram, 0x952148, 8) | (ram, 0x952148, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -96 | local_60 | undefined1[16] | local | 0 | 0 | 0 |
| -64 | local_40 | undefined1[16] | local | 0 | 0 | 0 |
| -32 | local_20 | undefined1 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x34da80\n0x34daf4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x34da80 | 0x34daf4 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x34da80\n0x34daf7"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x34da80 | 0x34daf7 | 30 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | m | GLdouble * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x330e40, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    emu_glMultMatrixd["emu_glMultMatrixd"]
    operator___callee["operator*="]
    emu_glMultMatrixd -->|"call"| operator___callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator*=` | `RQMatrix` | `0x330e40` | `0x34dae8` | No | Yes | operator*= |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x867618` | — | — | INDIRECTION | No | Yes |
| `0x88a4e0` | — | — | DATA | No | Yes |
