# Function: `emu_glMultMatrixf`

| Property | Value |
| -------- | ----- |
| **Address** | `0x34daf8` |
| **Signature** | `void emu_glMultMatrixf(GLfloat * m)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 26 |
| **Body Range** | `0x34daf8` .. `0x34db5f` |

## Function Metadata

**Comment:**

EmuMatrices.cpp:134
DWARF DIE: 48034
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x34daf8
 * Signature: void emu_glMultMatrixf(GLfloat * m)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator*= @ 0x330e40 | RQMatrix
 * TYPE: GLfloat * | GLfloat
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

/* EmuMatrices.cpp:134
   DWARF DIE: 48034
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void emu_glMultMatrixf(GLfloat *m)

{
  anon_union_64_2_77b2bb58_for_RQMatrix_0 local_58;
  byte local_18;
  
                    /* Unresolved local var: RQMatrix otherMatrix@[???] */
  local_58._8_8_ = *(undefined8 *)(m + 2);
  local_58._0_8_ = *(undefined8 *)m;
  local_58._24_8_ = *(undefined8 *)(m + 6);
  local_58._16_8_ = *(undefined8 *)(m + 4);
  local_58._40_8_ = *(undefined8 *)(m + 10);
  local_58._32_8_ = *(undefined8 *)(m + 8);
  local_58._48_8_ = *(undefined8 *)(m + 0xc);
  local_58.arr[0xe] = m[0xe];
  local_58.arr[0xf] = m[0xf];
                    /* Begin: inline void RQMatrix(RQMatrix * this, float with11, float with21,
                       float with31, float with41, float with12, float with22, float with32, float
                       with42, float with13, float with23, float with33, float with43, float with14,
                       float with24, float with34, float with44) */
  local_18 = 1;
                    /* Begin: inline RQMatrix * GetCurMatrix(EmulatedMatrixStack * this) */
  RQMatrix::operator*=(curStack->mat + curStack->curDepth,(RQMatrix *)&local_58.field_1);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x34db04` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x100000a9, 8)` | Load value from memory address |
| 1 | `0x34db04` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0x100000b1, 8)` | Load value from memory address |
| 2 | `0x34db04` | **LOAD** | `(register, 0x5028, 8)` | `(const, 0x1b1, 4), (unique, 0x100000b9, 8)` | Load value from memory address |
| 3 | `0x34db04` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (unique, 0x100000c1, 8)` | Load value from memory address |
| 4 | `0x34db04` | **PTRADD** | `(unique, 0x1a1f00, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 5 | `0x34db04` | **PTRADD** | `(unique, 0x10000009, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x34db04` | **PTRADD** | `(unique, 0x10000019, 8)` | `(register, 0x4000, 8), (const, 0x6, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x34db04` | **CAST** | `(unique, 0x100000a9, 8)` | `(unique, 0x10000009, 8)` | Type cast without changing bit representation |
| 8 | `0x34db04` | **CAST** | `(unique, 0x100000b1, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 9 | `0x34db04` | **CAST** | `(unique, 0x100000b9, 8)` | `(unique, 0x10000019, 8)` | Type cast without changing bit representation |
| 10 | `0x34db04` | **CAST** | `(unique, 0x100000c1, 8)` | `(unique, 0x1a1f00, 8)` | Type cast without changing bit representation |
| 11 | `0x34db08` | **LOAD** | `(register, 0x5048, 8)` | `(const, 0x1b1, 4), (unique, 0x100000c9, 8)` | Load value from memory address |
| 12 | `0x34db08` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000d1, 8)` | Load value from memory address |
| 13 | `0x34db08` | **PTRADD** | `(unique, 0xc400, 8)` | `(register, 0x4000, 8), (const, 0x8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x34db08` | **PTRADD** | `(unique, 0x10000029, 8)` | `(register, 0x4000, 8), (const, 0xa, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x34db08` | **CAST** | `(unique, 0x100000c9, 8)` | `(unique, 0x10000029, 8)` | Type cast without changing bit representation |
| 16 | `0x34db08` | **CAST** | `(unique, 0x100000d1, 8)` | `(unique, 0xc400, 8)` | Type cast without changing bit representation |
| 17 | `0x34db0c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000d9, 8)` | Load value from memory address |
| 18 | `0x34db0c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xc, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x34db0c` | **CAST** | `(unique, 0x100000d9, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 20 | `0x34db10` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 21 | `0x34db10` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 22 | `0x34db10` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0xe, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 23 | `0x34db10` | **PTRADD** | `(unique, 0x47f00, 8)` | `(register, 0x4000, 8), (const, 0xf, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 24 | `0x34db34` | **COPY** | `(stack, 0xffffffffffffffe8, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 25 | `0x34db40` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa8, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x34db44` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 27 | `0x34db44` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 28 | `0x34db44` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0x952148, 8), (const, 0x220, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x34db4c` | **PTRSUB** | `(unique, 0x10000091, 8)` | `(ram, 0x952148, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x34db4c` | **PTRADD** | `(register, 0x4000, 8)` | `(unique, 0x10000091, 8), (register, 0x4048, 8), (const, 0x44, 8)` | Pointer arithmetic with element-size scaling |
| 31 | `0x34db50` | **CALL** | `` | `(ram, 0x330e40, 8), (register, 0x4000, 8), (unique, 0x100000e9, 8)` | Direct function call |
| 32 | `0x34db50` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(register, 0x5000, 8), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x34db50` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(register, 0x5008, 8), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x34db50` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(register, 0x5020, 8), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x34db50` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(register, 0x5028, 8), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x34db50` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(register, 0x5040, 8), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x34db50` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(register, 0x5048, 8), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x34db50` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(register, 0x4040, 8), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x34db50` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x47c00, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x34db50` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x48000, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x34db50` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 1)` | `(stack, 0xffffffffffffffe8, 1), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x34db50` | **INDIRECT** | `(ram, 0x952148, 8)` | `(ram, 0x952148, 8), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x34db50` | **PTRSUB** | `(unique, 0x100000e1, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 44 | `0x34db50` | **CAST** | `(unique, 0x100000e9, 8)` | `(unique, 0x100000e1, 8)` | Type cast without changing bit representation |
| 45 | `0x34db5c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 46 | `0x34db5c` | **COPY** | `(ram, 0x952148, 8)` | `(ram, 0x952148, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| COPY | Direct copy/assignment of a value |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| m | (register, 0x4000, 8) | ? | — | 156 | 170 | 14 |
| local_58 | (register, 0x4040, 8) | ? | — | 27 | 148 | 121 |
| local_58 | (stack, 0xffffffffffffffd8, 8) | ? | — | 148 | 148 | 0 |
| local_18 | (stack, 0xffffffffffffffe8, 1) | ? | — | 56 | 151 | 95 |
| local_18 | (stack, 0xffffffffffffffe8, 1) | ? | — | 151 | 151 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| m | GLfloat * | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 15

## Decompiler AST

Nodes: 96 | Edges: 95

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x34daf8 | — |
| stmt_0 | StmtNode | load | 0x34db04 | 0 |
| expr_1 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x100000a9, 8) | — | — |
| stmt_2 | StmtNode | load | 0x34db04 | 1 |
| expr_3 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0x100000b1, 8) | — | — |
| stmt_4 | StmtNode | load | 0x34db04 | 2 |
| expr_5 | ExprNode | (register, 0x5028, 8) (const, 0x1b1, 4), (unique, 0x100000b9, 8) | — | — |
| stmt_6 | StmtNode | load | 0x34db04 | 3 |
| expr_7 | ExprNode | (register, 0x5020, 8) (const, 0x1b1, 4), (unique, 0x100000c1, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x34db04 | 4 |
| expr_9 | ExprNode | (unique, 0x1a1f00, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x4, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x34db04 | 5 |
| expr_11 | ExprNode | (unique, 0x10000009, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x34db04 | 6 |
| expr_13 | ExprNode | (unique, 0x10000019, 8) (register, 0x4000, 8), (const, 0x6, 8), (const, 0x4, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x34db04 | 7 |
| expr_15 | ExprNode | (unique, 0x100000a9, 8) (unique, 0x10000009, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x34db04 | 8 |
| expr_17 | ExprNode | (unique, 0x100000b1, 8) (register, 0x4000, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x34db04 | 9 |
| expr_19 | ExprNode | (unique, 0x100000b9, 8) (unique, 0x10000019, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x34db04 | 10 |
| expr_21 | ExprNode | (unique, 0x100000c1, 8) (unique, 0x1a1f00, 8) | — | — |
| stmt_22 | StmtNode | load | 0x34db08 | 11 |
| expr_23 | ExprNode | (register, 0x5048, 8) (const, 0x1b1, 4), (unique, 0x100000c9, 8) | — | — |
| stmt_24 | StmtNode | load | 0x34db08 | 12 |
| expr_25 | ExprNode | (register, 0x5040, 8) (const, 0x1b1, 4), (unique, 0x100000d1, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x34db08 | 13 |
| expr_27 | ExprNode | (unique, 0xc400, 8) (register, 0x4000, 8), (const, 0x8, 8), (const, 0x4, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x34db08 | 14 |
| expr_29 | ExprNode | (unique, 0x10000029, 8) (register, 0x4000, 8), (const, 0xa, 8), (const, 0x4, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x34db08 | 15 |
| expr_31 | ExprNode | (unique, 0x100000c9, 8) (unique, 0x10000029, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x34db08 | 16 |
| expr_33 | ExprNode | (unique, 0x100000d1, 8) (unique, 0xc400, 8) | — | — |
| stmt_34 | StmtNode | load | 0x34db0c | 17 |
| expr_35 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000d9, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x34db0c | 18 |
| expr_37 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xc, 8), (const, 0x4, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x34db0c | 19 |
| expr_39 | ExprNode | (unique, 0x100000d9, 8) (unique, 0xc200, 8) | — | — |
| stmt_40 | StmtNode | load | 0x34db10 | 20 |
| expr_41 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_42 | StmtNode | load | 0x34db10 | 21 |
| expr_43 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x34db10 | 22 |
| expr_45 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0xe, 8), (const, 0x4, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x34db10 | 23 |
| expr_47 | ExprNode | (unique, 0x47f00, 8) (register, 0x4000, 8), (const, 0xf, 8), (const, 0x4, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x34db34 | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffffe8, 1) (const, 0x1, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x34db40 | 25 |
| expr_51 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | — | — |
| stmt_52 | StmtNode | load | 0x34db44 | 26 |
| expr_53 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x34db44 | 27 |
| expr_55 | ExprNode | (register, 0x4048, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x34db44 | 28 |
| expr_57 | ExprNode | (unique, 0xc000, 8) (ram, 0x952148, 8), (const, 0x220, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x34db4c | 29 |
| expr_59 | ExprNode | (unique, 0x10000091, 8) (ram, 0x952148, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x34db4c | 30 |
| expr_61 | ExprNode | (register, 0x4000, 8) (unique, 0x10000091, 8), (register, 0x4048, 8), (const,... | — | — |
| stmt_62 | StmtNode | call | 0x34db50 | 31 |
| expr_63 | ExprNode | None (ram, 0x330e40, 8), (register, 0x4000, 8), (unique, 0x100000e9, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x34db50 | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffffa8, 8) (register, 0x5000, 8), (const, 0x49, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x34db50 | 33 |
| expr_67 | ExprNode | (stack, 0xffffffffffffffb0, 8) (register, 0x5008, 8), (const, 0x49, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x34db50 | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffffb8, 8) (register, 0x5020, 8), (const, 0x49, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x34db50 | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffffc0, 8) (register, 0x5028, 8), (const, 0x49, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x34db50 | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffffc8, 8) (register, 0x5040, 8), (const, 0x49, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x34db50 | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffffd0, 8) (register, 0x5048, 8), (const, 0x49, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x34db50 | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffffd8, 8) (register, 0x4040, 8), (const, 0x49, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x34db50 | 39 |
| expr_79 | ExprNode | (stack, 0xffffffffffffffe0, 4) (unique, 0x47c00, 4), (const, 0x49, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x34db50 | 40 |
| expr_81 | ExprNode | (stack, 0xffffffffffffffe4, 4) (unique, 0x48000, 4), (const, 0x49, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x34db50 | 41 |
| expr_83 | ExprNode | (stack, 0xffffffffffffffe8, 1) (stack, 0xffffffffffffffe8, 1), (const, 0x49, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x34db50 | 42 |
| expr_85 | ExprNode | (ram, 0x952148, 8) (ram, 0x952148, 8), (const, 0x49, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x34db50 | 43 |
| expr_87 | ExprNode | (unique, 0x100000e1, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x34db50 | 44 |
| expr_89 | ExprNode | (unique, 0x100000e9, 8) (unique, 0x100000e1, 8) | — | — |
| stmt_90 | StmtNode | return | 0x34db5c | 45 |
| expr_91 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x34db5c | 46 |
| expr_93 | ExprNode | (ram, 0x952148, 8) (ram, 0x952148, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x34db04 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x100000a9, 8) | exact |
| 1 | 0x34db04 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0x100000b1, 8) | exact |
| 2 | 0x34db04 | (register, 0x5028, 8) = *((const, 0x1b1, 4)) | (register, 0x5028, 8) | (const, 0x1b1, 4), (unique, 0x100000b9, 8) | exact |
| 3 | 0x34db04 | (register, 0x5020, 8) = *((const, 0x1b1, 4)) | (register, 0x5020, 8) | (const, 0x1b1, 4), (unique, 0x100000c1, 8) | exact |
| 4 | 0x34db04 | (unique, 0x1a1f00, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x4, 8)) | (unique, 0x1a1f00, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x4, 8) | inferred |
| 5 | 0x34db04 | (unique, 0x10000009, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0x10000009, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 6 | 0x34db04 | (unique, 0x10000019, 8) = ptradd((register, 0x4000, 8), (const, 0x6, 8), (const, 0x4, 8)) | (unique, 0x10000019, 8) | (register, 0x4000, 8), (const, 0x6, 8), (const, 0x4, 8) | inferred |
| 7 | 0x34db04 | (unique, 0x100000a9, 8) = cast((unique, 0x10000009, 8)) | (unique, 0x100000a9, 8) | (unique, 0x10000009, 8) | inferred |
| 8 | 0x34db04 | (unique, 0x100000b1, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000b1, 8) | (register, 0x4000, 8) | inferred |
| 9 | 0x34db04 | (unique, 0x100000b9, 8) = cast((unique, 0x10000019, 8)) | (unique, 0x100000b9, 8) | (unique, 0x10000019, 8) | inferred |
| 10 | 0x34db04 | (unique, 0x100000c1, 8) = cast((unique, 0x1a1f00, 8)) | (unique, 0x100000c1, 8) | (unique, 0x1a1f00, 8) | inferred |
| 11 | 0x34db08 | (register, 0x5048, 8) = *((const, 0x1b1, 4)) | (register, 0x5048, 8) | (const, 0x1b1, 4), (unique, 0x100000c9, 8) | exact |
| 12 | 0x34db08 | (register, 0x5040, 8) = *((const, 0x1b1, 4)) | (register, 0x5040, 8) | (const, 0x1b1, 4), (unique, 0x100000d1, 8) | exact |
| 13 | 0x34db08 | (unique, 0xc400, 8) = ptradd((register, 0x4000, 8), (const, 0x8, 8), (const, 0x4, 8)) | (unique, 0xc400, 8) | (register, 0x4000, 8), (const, 0x8, 8), (const, 0x4, 8) | inferred |
| 14 | 0x34db08 | (unique, 0x10000029, 8) = ptradd((register, 0x4000, 8), (const, 0xa, 8), (const, 0x4, 8)) | (unique, 0x10000029, 8) | (register, 0x4000, 8), (const, 0xa, 8), (const, 0x4, 8) | inferred |
| 15 | 0x34db08 | (unique, 0x100000c9, 8) = cast((unique, 0x10000029, 8)) | (unique, 0x100000c9, 8) | (unique, 0x10000029, 8) | inferred |
| 16 | 0x34db08 | (unique, 0x100000d1, 8) = cast((unique, 0xc400, 8)) | (unique, 0x100000d1, 8) | (unique, 0xc400, 8) | inferred |
| 17 | 0x34db0c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000d9, 8) | exact |
| 18 | 0x34db0c | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0xc, 8), (const, 0x4, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xc, 8), (const, 0x4, 8) | inferred |
| 19 | 0x34db0c | (unique, 0x100000d9, 8) = cast((unique, 0xc200, 8)) | (unique, 0x100000d9, 8) | (unique, 0xc200, 8) | inferred |
| 20 | 0x34db10 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 21 | 0x34db10 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 22 | 0x34db10 | (unique, 0xef00, 8) = ptradd((register, 0x4000, 8), (const, 0xe, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0xe, 8), (const, 0x4, 8) | inferred |
| 23 | 0x34db10 | (unique, 0x47f00, 8) = ptradd((register, 0x4000, 8), (const, 0xf, 8), (const, 0x4, 8)) | (unique, 0x47f00, 8) | (register, 0x4000, 8), (const, 0xf, 8), (const, 0x4, 8) | inferred |
| 24 | 0x34db34 | (stack, 0xffffffffffffffe8, 1) = copy((const, 0x1, 1)) | (stack, 0xffffffffffffffe8, 1) | (const, 0x1, 1) | inferred |
| 25 | 0x34db40 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | inferred |
| 26 | 0x34db44 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 27 | 0x34db44 | (register, 0x4048, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4048, 8) | (unique, 0x4cd00, 4) | inferred |
| 28 | 0x34db44 | (unique, 0xc000, 8) = ptrsub((ram, 0x952148, 8), (const, 0x220, 8)) | (unique, 0xc000, 8) | (ram, 0x952148, 8), (const, 0x220, 8) | inferred |
| 29 | 0x34db4c | (unique, 0x10000091, 8) = ptrsub((ram, 0x952148, 8), (const, 0x0, 8)) | (unique, 0x10000091, 8) | (ram, 0x952148, 8), (const, 0x0, 8) | inferred |
| 30 | 0x34db4c | (register, 0x4000, 8) = ptradd((unique, 0x10000091, 8), (register, 0x4048, 8), (const, 0x44, 8)) | (register, 0x4000, 8) | (unique, 0x10000091, 8), (register, 0x4048, 8), (const, 0x44, 8) | inferred |
| 31 | 0x34db50 | (ram, 0x330e40, 8)((register, 0x4000, 8), (unique, 0x100000e9, 8)) |  | (ram, 0x330e40, 8), (register, 0x4000, 8), (unique, 0x100000e9, 8) | inferred |
| 32 | 0x34db50 | (stack, 0xffffffffffffffa8, 8) = indirect((register, 0x5000, 8), (const, 0x49, 4)) | (stack, 0xffffffffffffffa8, 8) | (register, 0x5000, 8), (const, 0x49, 4) | inferred |
| 33 | 0x34db50 | (stack, 0xffffffffffffffb0, 8) = indirect((register, 0x5008, 8), (const, 0x49, 4)) | (stack, 0xffffffffffffffb0, 8) | (register, 0x5008, 8), (const, 0x49, 4) | inferred |
| 34 | 0x34db50 | (stack, 0xffffffffffffffb8, 8) = indirect((register, 0x5020, 8), (const, 0x49, 4)) | (stack, 0xffffffffffffffb8, 8) | (register, 0x5020, 8), (const, 0x49, 4) | inferred |
| 35 | 0x34db50 | (stack, 0xffffffffffffffc0, 8) = indirect((register, 0x5028, 8), (const, 0x49, 4)) | (stack, 0xffffffffffffffc0, 8) | (register, 0x5028, 8), (const, 0x49, 4) | inferred |
| 36 | 0x34db50 | (stack, 0xffffffffffffffc8, 8) = indirect((register, 0x5040, 8), (const, 0x49, 4)) | (stack, 0xffffffffffffffc8, 8) | (register, 0x5040, 8), (const, 0x49, 4) | inferred |
| 37 | 0x34db50 | (stack, 0xffffffffffffffd0, 8) = indirect((register, 0x5048, 8), (const, 0x49, 4)) | (stack, 0xffffffffffffffd0, 8) | (register, 0x5048, 8), (const, 0x49, 4) | inferred |
| 38 | 0x34db50 | (stack, 0xffffffffffffffd8, 8) = indirect((register, 0x4040, 8), (const, 0x49, 4)) | (stack, 0xffffffffffffffd8, 8) | (register, 0x4040, 8), (const, 0x49, 4) | inferred |
| 39 | 0x34db50 | (stack, 0xffffffffffffffe0, 4) = indirect((unique, 0x47c00, 4), (const, 0x49, 4)) | (stack, 0xffffffffffffffe0, 4) | (unique, 0x47c00, 4), (const, 0x49, 4) | inferred |
| 40 | 0x34db50 | (stack, 0xffffffffffffffe4, 4) = indirect((unique, 0x48000, 4), (const, 0x49, 4)) | (stack, 0xffffffffffffffe4, 4) | (unique, 0x48000, 4), (const, 0x49, 4) | inferred |
| 41 | 0x34db50 | (stack, 0xffffffffffffffe8, 1) = indirect((stack, 0xffffffffffffffe8, 1), (const, 0x49, 4)) | (stack, 0xffffffffffffffe8, 1) | (stack, 0xffffffffffffffe8, 1), (const, 0x49, 4) | inferred |
| 42 | 0x34db50 | (ram, 0x952148, 8) = indirect((ram, 0x952148, 8), (const, 0x49, 4)) | (ram, 0x952148, 8) | (ram, 0x952148, 8), (const, 0x49, 4) | inferred |
| 43 | 0x34db50 | (unique, 0x100000e1, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x100000e1, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 44 | 0x34db50 | (unique, 0x100000e9, 8) = cast((unique, 0x100000e1, 8)) | (unique, 0x100000e9, 8) | (unique, 0x100000e1, 8) | inferred |
| 45 | 0x34db5c | return  |  | (const, 0x0, 8) | inferred |
| 46 | 0x34db5c | (ram, 0x952148, 8) = copy((ram, 0x952148, 8)) | (ram, 0x952148, 8) | (ram, 0x952148, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -88 | local_58 | undefined1[16] | local | 0 | 0 | 0 |
| -72 | local_48 | undefined1[16] | local | 0 | 0 | 0 |
| -56 | local_38 | undefined1[16] | local | 0 | 0 | 0 |
| -40 | local_28 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined4 | local | 0 | 0 | 0 |
| -24 | local_18 | undefined1 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x34daf8\n0x34db5c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x34daf8 | 0x34db5c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x34daf8\n0x34db5f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x34daf8 | 0x34db5f | 26 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | m | GLfloat * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x330e40, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    emu_glMultMatrixf["emu_glMultMatrixf"]
    emu_glMultMatrixf_caller["emu_glMultMatrixf"]
    emu_glMultMatrixf_caller --> emu_glMultMatrixf
    operator___callee["operator*="]
    emu_glMultMatrixf -->|"call"| operator___callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `emu_glMultMatrixf` | `—` | `0x321920` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator*=` | `RQMatrix` | `0x330e40` | `0x34db50` | No | Yes | operator*= |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x941d40` | — | — | DATA | No | Yes |
| `0x32192c` | emu_glMultMatrixf | — | COMPUTED_CALL | Yes | Yes |
| `0x867620` | — | — | INDIRECTION | No | Yes |
| `0x88a538` | — | — | DATA | No | Yes |
