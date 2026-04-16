# Function: `emu_glRotatef`

| Property | Value |
| -------- | ----- |
| **Address** | `0x34dca0` |
| **Signature** | `void emu_glRotatef(GLfloat angle, GLfloat x, GLfloat y, GLfloat z)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 76 |
| **Body Range** | `0x34dca0` .. `0x34ddcf` |

## Function Metadata

**Comment:**

EmuMatrices.cpp:148
DWARF DIE: 482d3
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x34dca0
 * Signature: void emu_glRotatef(GLfloat angle, GLfloat x, GLfloat y, GLfloat z)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: cosf @ 0x31bb80 | <EXTERNAL>
 * CALLEE: sinf @ 0x31ec10 | <EXTERNAL>
 * CALLEE: operator*= @ 0x330e40 | RQMatrix
 * TYPE: /DWARF/RQMatrix.h/RQMatrix/anon_union_64_2_77b2bb58_for_RQMatrix_0
pack()
Union anon_union_64_2_77b2 | /DWARF/RQMatrix.h/RQMatrix/anon_union_64_2_77b2bb58_for_RQMatrix_0
pack()
Union anon_union_64_2_77b2bb58_for_RQMatrix_0 {
   0   float[16]   64   arr   ""
   0   anon_struct_64_16_33eff1b5_for_anon_union_64_2_77b2bb58_for_RQMatrix_0_1   64   field_1   ""
}
Length: 64 Alignment: 4
 * TYPE: float | float
 * TYPE: typedef GLfloat float | typedef GLfloat float
 * TYPE: undefined1 | undefined1
 */

/* EmuMatrices.cpp:148
   DWARF DIE: 482d3
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void emu_glRotatef(GLfloat angle,GLfloat x,GLfloat y,GLfloat z)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  anon_union_64_2_77b2bb58_for_RQMatrix_0 local_88;
  byte local_48;
  
                    /* Unresolved local var: float a@[???]
                       Unresolved local var: float c@[???]
                       Unresolved local var: float s@[???]
                       Unresolved local var: float ic@[???]
                       Unresolved local var: RQMatrix rotateMat@[???]
                       Unresolved local var: RQVector vec@[???] */
                    /* Begin: inline void normalizeXYZ(RQVector * this)
                       Unresolved local var: float iW@[???] */
  fVar6 = (angle * 3.1415927) / 180.0;
  fVar4 = 1.0 / SQRT(y * y + x * x + z * z);
  fVar7 = fVar4 * x;
  fVar8 = fVar4 * y;
  fVar4 = fVar4 * z;
  fVar1 = cosf(fVar6);
  fVar6 = sinf(fVar6);
  fVar2 = 1.0 - fVar1;
  fVar3 = fVar8 * fVar7 * fVar2;
  fVar5 = fVar7 * fVar4 * fVar2;
  fVar9 = fVar8 * fVar4 * fVar2;
  local_88.arr[0] = fVar1 + fVar2 * fVar7 * fVar7;
  local_88.arr[5] = fVar1 + fVar2 * fVar8 * fVar8;
  local_88.arr[10] = fVar1 + fVar2 * fVar4 * fVar4;
  local_88.arr[1] = fVar3 + fVar4 * fVar6;
  local_88.arr[2] = fVar5 - fVar8 * fVar6;
  local_88.arr[4] = fVar3 - fVar4 * fVar6;
  local_88.arr[6] = fVar9 + fVar7 * fVar6;
  local_88.arr[8] = fVar5 + fVar8 * fVar6;
  local_88.arr[9] = fVar9 - fVar7 * fVar6;
                    /* Begin: inline void RQMatrix(RQMatrix * this, float with11, float with21,
                       float with31, float with41, float with12, float with22, float with32, float
                       with42, float with13, float with23, float with33, float with43, float with14,
                       float with24, float with34, float with44) */
  local_88.arr[0xf] = 1.0;
  local_88.arr[3] = 0.0;
  local_88.arr[7] = 0.0;
  local_88._52_8_ = 0;
  local_88._44_8_ = 0;
  local_48 = 1;
                    /* Begin: inline RQMatrix * GetCurMatrix(EmulatedMatrixStack * this) */
  RQMatrix::operator*=(curStack->mat + curStack->curDepth,(RQMatrix *)&local_88.field_1);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x34dcc8` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 1 | `0x34dccc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 2 | `0x34dccc` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 3 | `0x34dcd0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 4 | `0x34dcd0` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 5 | `0x34dcd4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x40490fdb, 4)` | Floating-point multiplication |
| 6 | `0x34dcdc` | **FLOAT_SQRT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4)` | Floating-point square root |
| 7 | `0x34dce0` | **FLOAT_DIV** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (const, 0x43340000, 4)` | Floating-point division |
| 8 | `0x34dce4` | **FLOAT_DIV** | `(register, 0x5080, 4)` | `(const, 0x3f800000, 4), (register, 0x5080, 4)` | Floating-point division |
| 9 | `0x34dcec` | **FLOAT_MULT** | `(register, 0x5160, 4)` | `(register, 0x5080, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 10 | `0x34dcf0` | **FLOAT_MULT** | `(register, 0x5180, 4)` | `(register, 0x5080, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 11 | `0x34dcf4` | **FLOAT_MULT** | `(register, 0x51a0, 4)` | `(register, 0x5080, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 12 | `0x34dcf8` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31bb80, 8), (register, 0x5100, 4)` | Direct function call |
| 13 | `0x34dcf8` | **INDIRECT** | `(ram, 0x952148, 8)` | `(ram, 0x952148, 8), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x34dd04` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5100, 4)` | Direct function call |
| 15 | `0x34dd04` | **INDIRECT** | `(ram, 0x952148, 8)` | `(ram, 0x952148, 8), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x34dd10` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 17 | `0x34dd14` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5180, 4), (register, 0x5160, 4)` | Floating-point multiplication |
| 18 | `0x34dd18` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x5160, 4), (register, 0x51a0, 4)` | Floating-point multiplication |
| 19 | `0x34dd1c` | **FLOAT_MULT** | `(register, 0x5200, 4)` | `(register, 0x5180, 4), (register, 0x51a0, 4)` | Floating-point multiplication |
| 20 | `0x34dd24` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5160, 4), (register, 0x5160, 4)` | Floating-point multiplication |
| 21 | `0x34dd28` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x51a0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 22 | `0x34dd2c` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(register, 0x5180, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 23 | `0x34dd30` | **FLOAT_MULT** | `(register, 0x50e0, 4)` | `(register, 0x5180, 4), (register, 0x5180, 4)` | Floating-point multiplication |
| 24 | `0x34dd34` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5160, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 25 | `0x34dd38` | **FLOAT_MULT** | `(register, 0x5220, 4)` | `(register, 0x51a0, 4), (register, 0x51a0, 4)` | Floating-point multiplication |
| 26 | `0x34dd40` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 27 | `0x34dd44` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 28 | `0x34dd48` | **FLOAT_MULT** | `(register, 0x5200, 4)` | `(register, 0x5200, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 29 | `0x34dd4c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 30 | `0x34dd4c` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 31 | `0x34dd50` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 32 | `0x34dd50` | **FLOAT_ADD** | `(register, 0x50e0, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 33 | `0x34dd54` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5220, 4)` | Floating-point multiplication |
| 34 | `0x34dd54` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 35 | `0x34dd58` | **FLOAT_ADD** | `(register, 0x5220, 4)` | `(register, 0x5060, 4), (register, 0x5080, 4)` | Floating-point addition |
| 36 | `0x34dd5c` | **FLOAT_SUB** | `(register, 0x5240, 4)` | `(register, 0x50a0, 4), (register, 0x50c0, 4)` | Floating-point subtraction |
| 37 | `0x34dd60` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 38 | `0x34dd64` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5200, 4), (register, 0x5000, 4)` | Floating-point addition |
| 39 | `0x34dd68` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x50c0, 4)` | Floating-point addition |
| 40 | `0x34dd6c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5200, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 41 | `0x34dd70` | **COPY** | `(stack, 0xffffffffffffffb4, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 42 | `0x34dd80` | **COPY** | `(stack, 0xffffffffffffff84, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 43 | `0x34dd8c` | **COPY** | `(stack, 0xffffffffffffff94, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 44 | `0x34dd98` | **COPY** | `(stack, 0xffffffffffffffac, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 45 | `0x34dd9c` | **COPY** | `(stack, 0xffffffffffffffa4, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 46 | `0x34dda0` | **COPY** | `(stack, 0xffffffffffffffb8, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 47 | `0x34dda4` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 48 | `0x34dda4` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 49 | `0x34dda4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0x952148, 8), (const, 0x220, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x34ddac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff78, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x34ddb0` | **PTRSUB** | `(unique, 0x10000033, 8)` | `(ram, 0x952148, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x34ddb0` | **PTRADD** | `(register, 0x4000, 8)` | `(unique, 0x10000033, 8), (register, 0x4040, 8), (const, 0x44, 8)` | Pointer arithmetic with element-size scaling |
| 53 | `0x34ddb4` | **CALL** | `` | `(ram, 0x330e40, 8), (register, 0x4000, 8), (unique, 0x10000053, 8)` | Direct function call |
| 54 | `0x34ddb4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(register, 0x5040, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x34ddb4` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(register, 0x5220, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x34ddb4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(register, 0x5240, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x34ddb4` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x34ddb4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(register, 0x5060, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x34ddb4` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(register, 0x50e0, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x34ddb4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(register, 0x5080, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x34ddb4` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x34ddb4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(register, 0x50a0, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x34ddb4` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(register, 0x5000, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x34ddb4` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(register, 0x5020, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x34ddb4` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 8)` | `(stack, 0xffffffffffffffa4, 8), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x34ddb4` | **INDIRECT** | `(stack, 0xffffffffffffffac, 8)` | `(stack, 0xffffffffffffffac, 8), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x34ddb4` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x34ddb4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 1)` | `(stack, 0xffffffffffffffb8, 1), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x34ddb4` | **INDIRECT** | `(ram, 0x952148, 8)` | `(ram, 0x952148, 8), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x34ddb4` | **PTRSUB** | `(unique, 0x1000004b, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 71 | `0x34ddb4` | **CAST** | `(unique, 0x10000053, 8)` | `(unique, 0x1000004b, 8)` | Type cast without changing bit representation |
| 72 | `0x34ddcc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 73 | `0x34ddcc` | **COPY** | `(ram, 0x952148, 8)` | `(ram, 0x952148, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_DIV | Floating-point division |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| FLOAT_SUB | Floating-point subtraction |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_88 | (stack, 0xffffffffffffffa4, 8) | ? | — | 245 | 697 | 452 |
| local_88 | (stack, 0xffffffffffffffa4, 8) | ? | — | 697 | 697 | 0 |
| fVar3 | (register, 0x5060, 4) | ? | — | 160 | 191 | 31 |
| fVar4 | (register, 0x5080, 4) | ? | — | 69 | 87 | 18 |
| fVar4 | (register, 0x51a0, 4) | ? | — | 87 | 152 | 65 |
| fVar5 | (register, 0x50a0, 4) | ? | — | 165 | 201 | 36 |
| fVar6 | (register, 0x5000, 4) | ? | — | 101 | 147 | 46 |
| fVar6 | (register, 0x5100, 4) | ? | — | 64 | 101 | 37 |
| fVar1 | (register, 0x5000, 4) | ? | — | 93 | 180 | 87 |
| fVar2 | (register, 0x5020, 4) | ? | — | 105 | 179 | 74 |
| angle | (register, 0x5000, 4) | ? | — | 49 | 49 | 0 |
| x | (register, 0x5020, 4) | ? | — | 45 | 77 | 32 |
| y | (register, 0x5040, 4) | ? | — | 40 | 82 | 42 |
| local_48 | (stack, 0xffffffffffffffb8, 1) | ? | — | 248 | 706 | 458 |
| local_48 | (stack, 0xffffffffffffffb8, 1) | ? | — | 706 | 706 | 0 |
| z | (register, 0x5060, 4) | ? | — | 47 | 87 | 40 |
| fVar7 | (register, 0x5160, 4) | ? | — | 77 | 147 | 70 |
| fVar8 | (register, 0x5180, 4) | ? | — | 82 | 142 | 60 |
| fVar9 | (register, 0x5200, 4) | ? | — | 170 | 206 | 36 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| angle | typedef GLfloat float | 1 |
| x | typedef GLfloat float | 1 |
| y | typedef GLfloat float | 1 |
| z | typedef GLfloat float | 1 |

### SSA Def-Use Graph

Nodes: 19 | Edges: 66

## Decompiler AST

Nodes: 150 | Edges: 149

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x34dca0 | — |
| stmt_0 | StmtNode | assignment | 0x34dcc8 | 0 |
| expr_1 | ExprNode | (register, 0x5080, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x34dccc | 1 |
| expr_3 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x34dccc | 2 |
| expr_5 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (unique, 0x176400, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x34dcd0 | 3 |
| expr_7 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (register, 0x5060, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x34dcd0 | 4 |
| expr_9 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (unique, 0x176400, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x34dcd4 | 5 |
| expr_11 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x40490fdb, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x34dcdc | 6 |
| expr_13 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x34dce0 | 7 |
| expr_15 | ExprNode | (register, 0x5100, 4) (register, 0x5000, 4), (const, 0x43340000, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x34dce4 | 8 |
| expr_17 | ExprNode | (register, 0x5080, 4) (const, 0x3f800000, 4), (register, 0x5080, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x34dcec | 9 |
| expr_19 | ExprNode | (register, 0x5160, 4) (register, 0x5080, 4), (register, 0x5020, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x34dcf0 | 10 |
| expr_21 | ExprNode | (register, 0x5180, 4) (register, 0x5080, 4), (register, 0x5040, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x34dcf4 | 11 |
| expr_23 | ExprNode | (register, 0x51a0, 4) (register, 0x5080, 4), (register, 0x5060, 4) | — | — |
| stmt_24 | StmtNode | call | 0x34dcf8 | 12 |
| expr_25 | ExprNode | (register, 0x5000, 4) (ram, 0x31bb80, 8), (register, 0x5100, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x34dcf8 | 13 |
| expr_27 | ExprNode | (ram, 0x952148, 8) (ram, 0x952148, 8), (const, 0x5d, 4) | — | — |
| stmt_28 | StmtNode | call | 0x34dd04 | 14 |
| expr_29 | ExprNode | (register, 0x5000, 4) (ram, 0x31ec10, 8), (register, 0x5100, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x34dd04 | 15 |
| expr_31 | ExprNode | (ram, 0x952148, 8) (ram, 0x952148, 8), (const, 0x65, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x34dd10 | 16 |
| expr_33 | ExprNode | (register, 0x5020, 4) (const, 0x3f800000, 4), (register, 0x5000, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x34dd14 | 17 |
| expr_35 | ExprNode | (register, 0x5060, 4) (register, 0x5180, 4), (register, 0x5160, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x34dd18 | 18 |
| expr_37 | ExprNode | (register, 0x50a0, 4) (register, 0x5160, 4), (register, 0x51a0, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x34dd1c | 19 |
| expr_39 | ExprNode | (register, 0x5200, 4) (register, 0x5180, 4), (register, 0x51a0, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x34dd24 | 20 |
| expr_41 | ExprNode | (register, 0x5040, 4) (register, 0x5160, 4), (register, 0x5160, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x34dd28 | 21 |
| expr_43 | ExprNode | (register, 0x5080, 4) (register, 0x51a0, 4), (register, 0x5000, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x34dd2c | 22 |
| expr_45 | ExprNode | (register, 0x50c0, 4) (register, 0x5180, 4), (register, 0x5000, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x34dd30 | 23 |
| expr_47 | ExprNode | (register, 0x50e0, 4) (register, 0x5180, 4), (register, 0x5180, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x34dd34 | 24 |
| expr_49 | ExprNode | (register, 0x5000, 4) (register, 0x5160, 4), (register, 0x5000, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x34dd38 | 25 |
| expr_51 | ExprNode | (register, 0x5220, 4) (register, 0x51a0, 4), (register, 0x51a0, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x34dd40 | 26 |
| expr_53 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x5020, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x34dd44 | 27 |
| expr_55 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4), (register, 0x5020, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x34dd48 | 28 |
| expr_57 | ExprNode | (register, 0x5200, 4) (register, 0x5200, 4), (register, 0x5020, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x34dd4c | 29 |
| expr_59 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (register, 0x5040, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x34dd4c | 30 |
| expr_61 | ExprNode | (register, 0x5040, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x34dd50 | 31 |
| expr_63 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (register, 0x50e0, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x34dd50 | 32 |
| expr_65 | ExprNode | (register, 0x50e0, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x34dd54 | 33 |
| expr_67 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (register, 0x5220, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x34dd54 | 34 |
| expr_69 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x34dd58 | 35 |
| expr_71 | ExprNode | (register, 0x5220, 4) (register, 0x5060, 4), (register, 0x5080, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x34dd5c | 36 |
| expr_73 | ExprNode | (register, 0x5240, 4) (register, 0x50a0, 4), (register, 0x50c0, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x34dd60 | 37 |
| expr_75 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x5080, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x34dd64 | 38 |
| expr_77 | ExprNode | (register, 0x5080, 4) (register, 0x5200, 4), (register, 0x5000, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x34dd68 | 39 |
| expr_79 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4), (register, 0x50c0, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x34dd6c | 40 |
| expr_81 | ExprNode | (register, 0x5000, 4) (register, 0x5200, 4), (register, 0x5000, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x34dd70 | 41 |
| expr_83 | ExprNode | (stack, 0xffffffffffffffb4, 4) (const, 0x3f800000, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x34dd80 | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffff84, 4) (const, 0x0, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x34dd8c | 43 |
| expr_87 | ExprNode | (stack, 0xffffffffffffff94, 4) (const, 0x0, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x34dd98 | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffffac, 8) (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x34dd9c | 45 |
| expr_91 | ExprNode | (stack, 0xffffffffffffffa4, 8) (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x34dda0 | 46 |
| expr_93 | ExprNode | (stack, 0xffffffffffffffb8, 1) (const, 0x1, 1) | — | — |
| stmt_94 | StmtNode | load | 0x34dda4 | 47 |
| expr_95 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x34dda4 | 48 |
| expr_97 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x34dda4 | 49 |
| expr_99 | ExprNode | (unique, 0xc000, 8) (ram, 0x952148, 8), (const, 0x220, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x34ddac | 50 |
| expr_101 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x34ddb0 | 51 |
| expr_103 | ExprNode | (unique, 0x10000033, 8) (ram, 0x952148, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x34ddb0 | 52 |
| expr_105 | ExprNode | (register, 0x4000, 8) (unique, 0x10000033, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_106 | StmtNode | call | 0x34ddb4 | 53 |
| expr_107 | ExprNode | None (ram, 0x330e40, 8), (register, 0x4000, 8), (unique, 0x10000053, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x34ddb4 | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffff78, 4) (register, 0x5040, 4), (const, 0x107, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x34ddb4 | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffff7c, 4) (register, 0x5220, 4), (const, 0x107, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x34ddb4 | 56 |
| expr_113 | ExprNode | (stack, 0xffffffffffffff80, 4) (register, 0x5240, 4), (const, 0x107, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x34ddb4 | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x107, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x34ddb4 | 58 |
| expr_117 | ExprNode | (stack, 0xffffffffffffff88, 4) (register, 0x5060, 4), (const, 0x107, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x34ddb4 | 59 |
| expr_119 | ExprNode | (stack, 0xffffffffffffff8c, 4) (register, 0x50e0, 4), (const, 0x107, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x34ddb4 | 60 |
| expr_121 | ExprNode | (stack, 0xffffffffffffff90, 4) (register, 0x5080, 4), (const, 0x107, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x34ddb4 | 61 |
| expr_123 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x107, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x34ddb4 | 62 |
| expr_125 | ExprNode | (stack, 0xffffffffffffff98, 4) (register, 0x50a0, 4), (const, 0x107, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x34ddb4 | 63 |
| expr_127 | ExprNode | (stack, 0xffffffffffffff9c, 4) (register, 0x5000, 4), (const, 0x107, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x34ddb4 | 64 |
| expr_129 | ExprNode | (stack, 0xffffffffffffffa0, 4) (register, 0x5020, 4), (const, 0x107, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x34ddb4 | 65 |
| expr_131 | ExprNode | (stack, 0xffffffffffffffa4, 8) (stack, 0xffffffffffffffa4, 8), (const, 0x107, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x34ddb4 | 66 |
| expr_133 | ExprNode | (stack, 0xffffffffffffffac, 8) (stack, 0xffffffffffffffac, 8), (const, 0x107, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x34ddb4 | 67 |
| expr_135 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x107, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x34ddb4 | 68 |
| expr_137 | ExprNode | (stack, 0xffffffffffffffb8, 1) (stack, 0xffffffffffffffb8, 1), (const, 0x107, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x34ddb4 | 69 |
| expr_139 | ExprNode | (ram, 0x952148, 8) (ram, 0x952148, 8), (const, 0x107, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x34ddb4 | 70 |
| expr_141 | ExprNode | (unique, 0x1000004b, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x34ddb4 | 71 |
| expr_143 | ExprNode | (unique, 0x10000053, 8) (unique, 0x1000004b, 8) | — | — |
| stmt_144 | StmtNode | return | 0x34ddcc | 72 |
| expr_145 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x34ddcc | 73 |
| expr_147 | ExprNode | (ram, 0x952148, 8) (ram, 0x952148, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x34dcc8 | (register, 0x5080, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5080, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 1 | 0x34dccc | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 2 | 0x34dccc | (register, 0x5080, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 3 | 0x34dcd0 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 4 | 0x34dcd0 | (register, 0x5080, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 5 | 0x34dcd4 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x40490fdb, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x40490fdb, 4) | inferred |
| 6 | 0x34dcdc | (register, 0x5080, 4) = float_sqrt((register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4) | inferred |
| 7 | 0x34dce0 | (register, 0x5100, 4) = float_div((register, 0x5000, 4), (const, 0x43340000, 4)) | (register, 0x5100, 4) | (register, 0x5000, 4), (const, 0x43340000, 4) | inferred |
| 8 | 0x34dce4 | (register, 0x5080, 4) = float_div((const, 0x3f800000, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (const, 0x3f800000, 4), (register, 0x5080, 4) | inferred |
| 9 | 0x34dcec | (register, 0x5160, 4) = float_mult((register, 0x5080, 4), (register, 0x5020, 4)) | (register, 0x5160, 4) | (register, 0x5080, 4), (register, 0x5020, 4) | inferred |
| 10 | 0x34dcf0 | (register, 0x5180, 4) = float_mult((register, 0x5080, 4), (register, 0x5040, 4)) | (register, 0x5180, 4) | (register, 0x5080, 4), (register, 0x5040, 4) | inferred |
| 11 | 0x34dcf4 | (register, 0x51a0, 4) = float_mult((register, 0x5080, 4), (register, 0x5060, 4)) | (register, 0x51a0, 4) | (register, 0x5080, 4), (register, 0x5060, 4) | inferred |
| 12 | 0x34dcf8 | (register, 0x5000, 4) = (ram, 0x31bb80, 8)((register, 0x5100, 4)) | (register, 0x5000, 4) | (ram, 0x31bb80, 8), (register, 0x5100, 4) | inferred |
| 13 | 0x34dcf8 | (ram, 0x952148, 8) = indirect((ram, 0x952148, 8), (const, 0x5d, 4)) | (ram, 0x952148, 8) | (ram, 0x952148, 8), (const, 0x5d, 4) | inferred |
| 14 | 0x34dd04 | (register, 0x5000, 4) = (ram, 0x31ec10, 8)((register, 0x5100, 4)) | (register, 0x5000, 4) | (ram, 0x31ec10, 8), (register, 0x5100, 4) | inferred |
| 15 | 0x34dd04 | (ram, 0x952148, 8) = indirect((ram, 0x952148, 8), (const, 0x65, 4)) | (ram, 0x952148, 8) | (ram, 0x952148, 8), (const, 0x65, 4) | inferred |
| 16 | 0x34dd10 | (register, 0x5020, 4) = float_sub((const, 0x3f800000, 4), (register, 0x5000, 4)) | (register, 0x5020, 4) | (const, 0x3f800000, 4), (register, 0x5000, 4) | inferred |
| 17 | 0x34dd14 | (register, 0x5060, 4) = float_mult((register, 0x5180, 4), (register, 0x5160, 4)) | (register, 0x5060, 4) | (register, 0x5180, 4), (register, 0x5160, 4) | inferred |
| 18 | 0x34dd18 | (register, 0x50a0, 4) = float_mult((register, 0x5160, 4), (register, 0x51a0, 4)) | (register, 0x50a0, 4) | (register, 0x5160, 4), (register, 0x51a0, 4) | inferred |
| 19 | 0x34dd1c | (register, 0x5200, 4) = float_mult((register, 0x5180, 4), (register, 0x51a0, 4)) | (register, 0x5200, 4) | (register, 0x5180, 4), (register, 0x51a0, 4) | inferred |
| 20 | 0x34dd24 | (register, 0x5040, 4) = float_mult((register, 0x5160, 4), (register, 0x5160, 4)) | (register, 0x5040, 4) | (register, 0x5160, 4), (register, 0x5160, 4) | inferred |
| 21 | 0x34dd28 | (register, 0x5080, 4) = float_mult((register, 0x51a0, 4), (register, 0x5000, 4)) | (register, 0x5080, 4) | (register, 0x51a0, 4), (register, 0x5000, 4) | inferred |
| 22 | 0x34dd2c | (register, 0x50c0, 4) = float_mult((register, 0x5180, 4), (register, 0x5000, 4)) | (register, 0x50c0, 4) | (register, 0x5180, 4), (register, 0x5000, 4) | inferred |
| 23 | 0x34dd30 | (register, 0x50e0, 4) = float_mult((register, 0x5180, 4), (register, 0x5180, 4)) | (register, 0x50e0, 4) | (register, 0x5180, 4), (register, 0x5180, 4) | inferred |
| 24 | 0x34dd34 | (register, 0x5000, 4) = float_mult((register, 0x5160, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5160, 4), (register, 0x5000, 4) | inferred |
| 25 | 0x34dd38 | (register, 0x5220, 4) = float_mult((register, 0x51a0, 4), (register, 0x51a0, 4)) | (register, 0x5220, 4) | (register, 0x51a0, 4), (register, 0x51a0, 4) | inferred |
| 26 | 0x34dd40 | (register, 0x5060, 4) = float_mult((register, 0x5060, 4), (register, 0x5020, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5020, 4) | inferred |
| 27 | 0x34dd44 | (register, 0x50a0, 4) = float_mult((register, 0x50a0, 4), (register, 0x5020, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (register, 0x5020, 4) | inferred |
| 28 | 0x34dd48 | (register, 0x5200, 4) = float_mult((register, 0x5200, 4), (register, 0x5020, 4)) | (register, 0x5200, 4) | (register, 0x5200, 4), (register, 0x5020, 4) | inferred |
| 29 | 0x34dd4c | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 30 | 0x34dd4c | (register, 0x5040, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 31 | 0x34dd50 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x50e0, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x50e0, 4) | inferred |
| 32 | 0x34dd50 | (register, 0x50e0, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x50e0, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 33 | 0x34dd54 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5220, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5220, 4) | inferred |
| 34 | 0x34dd54 | (register, 0x5020, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 35 | 0x34dd58 | (register, 0x5220, 4) = float_add((register, 0x5060, 4), (register, 0x5080, 4)) | (register, 0x5220, 4) | (register, 0x5060, 4), (register, 0x5080, 4) | inferred |
| 36 | 0x34dd5c | (register, 0x5240, 4) = float_sub((register, 0x50a0, 4), (register, 0x50c0, 4)) | (register, 0x5240, 4) | (register, 0x50a0, 4), (register, 0x50c0, 4) | inferred |
| 37 | 0x34dd60 | (register, 0x5060, 4) = float_sub((register, 0x5060, 4), (register, 0x5080, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5080, 4) | inferred |
| 38 | 0x34dd64 | (register, 0x5080, 4) = float_add((register, 0x5200, 4), (register, 0x5000, 4)) | (register, 0x5080, 4) | (register, 0x5200, 4), (register, 0x5000, 4) | inferred |
| 39 | 0x34dd68 | (register, 0x50a0, 4) = float_add((register, 0x50a0, 4), (register, 0x50c0, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (register, 0x50c0, 4) | inferred |
| 40 | 0x34dd6c | (register, 0x5000, 4) = float_sub((register, 0x5200, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5200, 4), (register, 0x5000, 4) | inferred |
| 41 | 0x34dd70 | (stack, 0xffffffffffffffb4, 4) = copy((const, 0x3f800000, 4)) | (stack, 0xffffffffffffffb4, 4) | (const, 0x3f800000, 4) | inferred |
| 42 | 0x34dd80 | (stack, 0xffffffffffffff84, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff84, 4) | (const, 0x0, 4) | inferred |
| 43 | 0x34dd8c | (stack, 0xffffffffffffff94, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff94, 4) | (const, 0x0, 4) | inferred |
| 44 | 0x34dd98 | (stack, 0xffffffffffffffac, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffffac, 8) | (const, 0x0, 8) | inferred |
| 45 | 0x34dd9c | (stack, 0xffffffffffffffa4, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffffa4, 8) | (const, 0x0, 8) | inferred |
| 46 | 0x34dda0 | (stack, 0xffffffffffffffb8, 1) = copy((const, 0x1, 1)) | (stack, 0xffffffffffffffb8, 1) | (const, 0x1, 1) | inferred |
| 47 | 0x34dda4 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 48 | 0x34dda4 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 49 | 0x34dda4 | (unique, 0xc000, 8) = ptrsub((ram, 0x952148, 8), (const, 0x220, 8)) | (unique, 0xc000, 8) | (ram, 0x952148, 8), (const, 0x220, 8) | inferred |
| 50 | 0x34ddac | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff78, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | inferred |
| 51 | 0x34ddb0 | (unique, 0x10000033, 8) = ptrsub((ram, 0x952148, 8), (const, 0x0, 8)) | (unique, 0x10000033, 8) | (ram, 0x952148, 8), (const, 0x0, 8) | inferred |
| 52 | 0x34ddb0 | (register, 0x4000, 8) = ptradd((unique, 0x10000033, 8), (register, 0x4040, 8), (const, 0x44, 8)) | (register, 0x4000, 8) | (unique, 0x10000033, 8), (register, 0x4040, 8), (const, 0x44, 8) | inferred |
| 53 | 0x34ddb4 | (ram, 0x330e40, 8)((register, 0x4000, 8), (unique, 0x10000053, 8)) |  | (ram, 0x330e40, 8), (register, 0x4000, 8), (unique, 0x10000053, 8) | inferred |
| 54 | 0x34ddb4 | (stack, 0xffffffffffffff78, 4) = indirect((register, 0x5040, 4), (const, 0x107, 4)) | (stack, 0xffffffffffffff78, 4) | (register, 0x5040, 4), (const, 0x107, 4) | inferred |
| 55 | 0x34ddb4 | (stack, 0xffffffffffffff7c, 4) = indirect((register, 0x5220, 4), (const, 0x107, 4)) | (stack, 0xffffffffffffff7c, 4) | (register, 0x5220, 4), (const, 0x107, 4) | inferred |
| 56 | 0x34ddb4 | (stack, 0xffffffffffffff80, 4) = indirect((register, 0x5240, 4), (const, 0x107, 4)) | (stack, 0xffffffffffffff80, 4) | (register, 0x5240, 4), (const, 0x107, 4) | inferred |
| 57 | 0x34ddb4 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x107, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x107, 4) | inferred |
| 58 | 0x34ddb4 | (stack, 0xffffffffffffff88, 4) = indirect((register, 0x5060, 4), (const, 0x107, 4)) | (stack, 0xffffffffffffff88, 4) | (register, 0x5060, 4), (const, 0x107, 4) | inferred |
| 59 | 0x34ddb4 | (stack, 0xffffffffffffff8c, 4) = indirect((register, 0x50e0, 4), (const, 0x107, 4)) | (stack, 0xffffffffffffff8c, 4) | (register, 0x50e0, 4), (const, 0x107, 4) | inferred |
| 60 | 0x34ddb4 | (stack, 0xffffffffffffff90, 4) = indirect((register, 0x5080, 4), (const, 0x107, 4)) | (stack, 0xffffffffffffff90, 4) | (register, 0x5080, 4), (const, 0x107, 4) | inferred |
| 61 | 0x34ddb4 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x107, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x107, 4) | inferred |
| 62 | 0x34ddb4 | (stack, 0xffffffffffffff98, 4) = indirect((register, 0x50a0, 4), (const, 0x107, 4)) | (stack, 0xffffffffffffff98, 4) | (register, 0x50a0, 4), (const, 0x107, 4) | inferred |
| 63 | 0x34ddb4 | (stack, 0xffffffffffffff9c, 4) = indirect((register, 0x5000, 4), (const, 0x107, 4)) | (stack, 0xffffffffffffff9c, 4) | (register, 0x5000, 4), (const, 0x107, 4) | inferred |
| 64 | 0x34ddb4 | (stack, 0xffffffffffffffa0, 4) = indirect((register, 0x5020, 4), (const, 0x107, 4)) | (stack, 0xffffffffffffffa0, 4) | (register, 0x5020, 4), (const, 0x107, 4) | inferred |
| 65 | 0x34ddb4 | (stack, 0xffffffffffffffa4, 8) = indirect((stack, 0xffffffffffffffa4, 8), (const, 0x107, 4)) | (stack, 0xffffffffffffffa4, 8) | (stack, 0xffffffffffffffa4, 8), (const, 0x107, 4) | inferred |
| 66 | 0x34ddb4 | (stack, 0xffffffffffffffac, 8) = indirect((stack, 0xffffffffffffffac, 8), (const, 0x107, 4)) | (stack, 0xffffffffffffffac, 8) | (stack, 0xffffffffffffffac, 8), (const, 0x107, 4) | inferred |
| 67 | 0x34ddb4 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x107, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x107, 4) | inferred |
| 68 | 0x34ddb4 | (stack, 0xffffffffffffffb8, 1) = indirect((stack, 0xffffffffffffffb8, 1), (const, 0x107, 4)) | (stack, 0xffffffffffffffb8, 1) | (stack, 0xffffffffffffffb8, 1), (const, 0x107, 4) | inferred |
| 69 | 0x34ddb4 | (ram, 0x952148, 8) = indirect((ram, 0x952148, 8), (const, 0x107, 4)) | (ram, 0x952148, 8) | (ram, 0x952148, 8), (const, 0x107, 4) | inferred |
| 70 | 0x34ddb4 | (unique, 0x1000004b, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x1000004b, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 71 | 0x34ddb4 | (unique, 0x10000053, 8) = cast((unique, 0x1000004b, 8)) | (unique, 0x10000053, 8) | (unique, 0x1000004b, 8) | inferred |
| 72 | 0x34ddcc | return  |  | (const, 0x0, 8) | inferred |
| 73 | 0x34ddcc | (ram, 0x952148, 8) = copy((ram, 0x952148, 8)) | (ram, 0x952148, 8) | (ram, 0x952148, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -136 | local_88 | undefined4 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined4 | local | 0 | 0 | 0 |
| -124 | local_7c | undefined4 | local | 0 | 0 | 0 |
| -120 | local_78 | undefined4 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined4 | local | 0 | 0 | 0 |
| -108 | local_6c | undefined4 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined4 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined4 | local | 0 | 0 | 0 |
| -92 | local_5c | undefined8 | local | 0 | 0 | 0 |
| -84 | local_54 | undefined8 | local | 0 | 0 | 0 |
| -76 | local_4c | undefined4 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined1 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x34dca0\n0x34ddcc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x34dca0 | 0x34ddcc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x34dca0\n0x34ddcf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x34dca0 | 0x34ddcf | 76 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | angle | typedef GLfloat float |
| parameter | x | typedef GLfloat float |
| parameter | y | typedef GLfloat float |
| parameter | z | typedef GLfloat float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31bb80, 8) |
| call_arg | callee: (ram, 0x31ec10, 8) |
| call_arg | callee: (ram, 0x330e40, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    emu_glRotatef["emu_glRotatef"]
    cosf_callee["cosf"]
    emu_glRotatef -->|"call"| cosf_callee
    sinf_callee["sinf"]
    emu_glRotatef -->|"call"| sinf_callee
    operator___callee["operator*="]
    emu_glRotatef -->|"call"| operator___callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `cosf` | `<EXTERNAL>` | `0x31bb80` | `0x34dcf8` | No | Yes | cosf |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x34dd04` | No | Yes | sinf |
| `operator*=` | `RQMatrix` | `0x330e40` | `0x34ddb4` | No | Yes | operator*= |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x867630` | — | — | INDIRECTION | No | Yes |
| `0x88a588` | — | — | DATA | No | Yes |
