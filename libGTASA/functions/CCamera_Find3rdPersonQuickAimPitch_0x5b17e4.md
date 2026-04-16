# Function: `Find3rdPersonQuickAimPitch`

> **Qualified Name:** `CCamera::Find3rdPersonQuickAimPitch`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5b17e4` |
| **Signature** | `float Find3rdPersonQuickAimPitch(CCamera * this)` |
| **Return Type** | `float` |
| **Namespace** | `CCamera` |
| **Class** | `CCamera` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 37 |
| **Body Range** | `0x5b17e4` .. `0x5b1877` |

## Function Metadata

**Comment:**

Camera.cpp:11258
DWARF DIE: 97c685
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: float Find3rdPersonQuickAimPitch(CCamera * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5b17e4
 * Qualified namespace: CCamera
 * Class / struct (namespace): CCamera
 * Signature: float Find3rdPersonQuickAimPitch(CCamera * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: tanf @ 0x322df0 | <EXTERNAL>
 * CALLEE: atanf @ 0x32a460 | <EXTERNAL>
 * TYPE: CCamera * | CCamera
 * TYPE: float | float
 * TYPE: byte | byte
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Camera.cpp:11258
   DWARF DIE: 97c685
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: float Find3rdPersonQuickAimPitch(CCamera * this) */

float __thiscall CCamera::Find3rdPersonQuickAimPitch(CCamera *this)

{
  byte bVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  
                    /* Unresolved local var: float fScreenPosMult@[???]
                       Unresolved local var: float fScreenAngle@[???]
                       Unresolved local var: float fUpMult@[???]
                       Unresolved local var: float fPitch@[???] */
  bVar1 = this->ActiveCam;
                    /* Begin: inline float GetAspectRatio(void) */
  fVar3 = 1.0 / CDraw::ms_fAspectRatio;
  fVar4 = 0.5 - m_f3rdPersonCHairMultY;
  fVar2 = tanf((this->Cams[bVar1].FOV * 0.5 * 3.1415927) / 180.0);
  fVar5 = this->Cams[bVar1].Alpha;
  fVar2 = atanf(fVar2 * (fVar4 + fVar4) * fVar3);
  return -(fVar5 + fVar2);
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5b17f4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x5b17f4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x5f, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5b17f4` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 3 | `0x5b17f4` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 4 | `0x5b1828` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 5 | `0x5b1828` | **PTRSUB** | `(unique, 0x10000042, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x5b1828` | **PTRADD** | `(unique, 0x1000006a, 8)` | `(unique, 0x10000042, 8), (register, 0x4040, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x5b1828` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000006a, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x5b182c` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(const, 0x3f800000, 4), (ram, 0xdc7f00, 4)` | Floating-point division |
| 9 | `0x5b1838` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(const, 0x3f000000, 4), (ram, 0xcbb68c, 4)` | Floating-point subtraction |
| 10 | `0x5b183c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x50a0, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 11 | `0x5b1840` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x40490fdb, 4)` | Floating-point multiplication |
| 12 | `0x5b1844` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4)` | Floating-point addition |
| 13 | `0x5b1848` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x43340000, 4)` | Floating-point division |
| 14 | `0x5b184c` | **FLOAT_MULT** | `(register, 0x5100, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 15 | `0x5b1850` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x322df0, 8), (register, 0x5000, 4)` | Direct function call |
| 16 | `0x5b1850` | **INDIRECT** | `(ram, 0xcbb68c, 4)` | `(ram, 0xcbb68c, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x5b1850` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x5b1854` | **LOAD** | `(register, 0x5120, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 19 | `0x5b1854` | **PTRSUB** | `(unique, 0x1000005a, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x5b1854` | **PTRADD** | `(unique, 0x1000007a, 8)` | `(unique, 0x1000005a, 8), (register, 0x4040, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x5b1854` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000007a, 8), (const, 0x84, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x5b1858` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5100, 4)` | Floating-point multiplication |
| 23 | `0x5b185c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32a460, 8), (register, 0x5000, 4)` | Direct function call |
| 24 | `0x5b185c` | **INDIRECT** | `(ram, 0xcbb68c, 4)` | `(ram, 0xcbb68c, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x5b185c` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x5b1868` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5120, 4), (register, 0x5000, 4)` | Floating-point addition |
| 27 | `0x5b186c` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 28 | `0x5b1874` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |
| 29 | `0x5b1874` | **COPY** | `(ram, 0xcbb68c, 4)` | `(ram, 0xcbb68c, 4)` | Direct copy/assignment of a value |
| 30 | `0x5b1874` | **COPY** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| FLOAT_DIV | Floating-point division |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| FLOAT_NEG | Floating-point negation (unary minus) |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 274 | 285 | 11 |
| fVar2 | (register, 0x5000, 4) | ? | — | 109 | 116 | 7 |
| fVar2 | (register, 0x5000, 4) | ? | — | 122 | 131 | 9 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 20 | 280 | 260 |
| fVar4 | (register, 0x5080, 4) | ? | — | 78 | 93 | 15 |
| fVar3 | (register, 0x5040, 4) | ? | — | 61 | 103 | 42 |
| fVar5 | (register, 0x5120, 4) | ? | — | 111 | 131 | 20 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CCamera * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| fVar2 | float | (register, 0x5000, 4) |
| fVar2 | float | (register, 0x5000, 4) |

### SSA Def-Use Graph

Nodes: 7 | Edges: 17

## Decompiler AST

Nodes: 64 | Edges: 63

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5b17e4 | — |
| stmt_0 | StmtNode | load | 0x5b17f4 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5b17f4 | 1 |
| expr_3 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x5f, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5b17f4 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (unique, 0x4a100, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x5b17f4 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (unique, 0x4a100, 1) | — | — |
| stmt_8 | StmtNode | load | 0x5b1828 | 4 |
| expr_9 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5b1828 | 5 |
| expr_11 | ExprNode | (unique, 0x10000042, 8) (register, 0x4000, 8), (const, 0x178, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x5b1828 | 6 |
| expr_13 | ExprNode | (unique, 0x1000006a, 8) (unique, 0x10000042, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_14 | StmtNode | assignment | 0x5b1828 | 7 |
| expr_15 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000006a, 8), (const, 0x8c, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x5b182c | 8 |
| expr_17 | ExprNode | (register, 0x5040, 4) (const, 0x3f800000, 4), (ram, 0xdc7f00, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x5b1838 | 9 |
| expr_19 | ExprNode | (register, 0x5080, 4) (const, 0x3f000000, 4), (ram, 0xcbb68c, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x5b183c | 10 |
| expr_21 | ExprNode | (register, 0x5000, 4) (register, 0x50a0, 4), (const, 0x3f000000, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x5b1840 | 11 |
| expr_23 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x40490fdb, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x5b1844 | 12 |
| expr_25 | ExprNode | (register, 0x5020, 4) (register, 0x5080, 4), (register, 0x5080, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x5b1848 | 13 |
| expr_27 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x43340000, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x5b184c | 14 |
| expr_29 | ExprNode | (register, 0x5100, 4) (register, 0x5020, 4), (register, 0x5040, 4) | — | — |
| stmt_30 | StmtNode | call | 0x5b1850 | 15 |
| expr_31 | ExprNode | (register, 0x5000, 4) (ram, 0x322df0, 8), (register, 0x5000, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x5b1850 | 16 |
| expr_33 | ExprNode | (ram, 0xcbb68c, 4) (ram, 0xcbb68c, 4), (const, 0x6d, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x5b1850 | 17 |
| expr_35 | ExprNode | (ram, 0xdc7f00, 4) (ram, 0xdc7f00, 4), (const, 0x6d, 4) | — | — |
| stmt_36 | StmtNode | load | 0x5b1854 | 18 |
| expr_37 | ExprNode | (register, 0x5120, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x5b1854 | 19 |
| expr_39 | ExprNode | (unique, 0x1000005a, 8) (register, 0x4000, 8), (const, 0x178, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x5b1854 | 20 |
| expr_41 | ExprNode | (unique, 0x1000007a, 8) (unique, 0x1000005a, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_42 | StmtNode | assignment | 0x5b1854 | 21 |
| expr_43 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000007a, 8), (const, 0x84, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x5b1858 | 22 |
| expr_45 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5100, 4) | — | — |
| stmt_46 | StmtNode | call | 0x5b185c | 23 |
| expr_47 | ExprNode | (register, 0x5000, 4) (ram, 0x32a460, 8), (register, 0x5000, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x5b185c | 24 |
| expr_49 | ExprNode | (ram, 0xcbb68c, 4) (ram, 0xcbb68c, 4), (const, 0x7a, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x5b185c | 25 |
| expr_51 | ExprNode | (ram, 0xdc7f00, 4) (ram, 0xdc7f00, 4), (const, 0x7a, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x5b1868 | 26 |
| expr_53 | ExprNode | (register, 0x5000, 4) (register, 0x5120, 4), (register, 0x5000, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x5b186c | 27 |
| expr_55 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_56 | StmtNode | return | 0x5b1874 | 28 |
| expr_57 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x5b1874 | 29 |
| expr_59 | ExprNode | (ram, 0xcbb68c, 4) (ram, 0xcbb68c, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x5b1874 | 30 |
| expr_61 | ExprNode | (ram, 0xdc7f00, 4) (ram, 0xdc7f00, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5b17f4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x5b17f4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x5f, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x5f, 8) | inferred |
| 2 | 0x5b17f4 | (register, 0x4040, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 8) | (unique, 0x4a100, 1) | inferred |
| 3 | 0x5b17f4 | (register, 0x4040, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 8) | (unique, 0x4a100, 1) | inferred |
| 4 | 0x5b1828 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 5 | 0x5b1828 | (unique, 0x10000042, 8) = ptrsub((register, 0x4000, 8), (const, 0x178, 8)) | (unique, 0x10000042, 8) | (register, 0x4000, 8), (const, 0x178, 8) | inferred |
| 6 | 0x5b1828 | (unique, 0x1000006a, 8) = ptradd((unique, 0x10000042, 8), (register, 0x4040, 8), (const, 0x228, 8)) | (unique, 0x1000006a, 8) | (unique, 0x10000042, 8), (register, 0x4040, 8), (const, 0x228, 8) | inferred |
| 7 | 0x5b1828 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000006a, 8), (const, 0x8c, 8)) | (unique, 0xc000, 8) | (unique, 0x1000006a, 8), (const, 0x8c, 8) | inferred |
| 8 | 0x5b182c | (register, 0x5040, 4) = float_div((const, 0x3f800000, 4), (ram, 0xdc7f00, 4)) | (register, 0x5040, 4) | (const, 0x3f800000, 4), (ram, 0xdc7f00, 4) | inferred |
| 9 | 0x5b1838 | (register, 0x5080, 4) = float_sub((const, 0x3f000000, 4), (ram, 0xcbb68c, 4)) | (register, 0x5080, 4) | (const, 0x3f000000, 4), (ram, 0xcbb68c, 4) | inferred |
| 10 | 0x5b183c | (register, 0x5000, 4) = float_mult((register, 0x50a0, 4), (const, 0x3f000000, 4)) | (register, 0x5000, 4) | (register, 0x50a0, 4), (const, 0x3f000000, 4) | inferred |
| 11 | 0x5b1840 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x40490fdb, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x40490fdb, 4) | inferred |
| 12 | 0x5b1844 | (register, 0x5020, 4) = float_add((register, 0x5080, 4), (register, 0x5080, 4)) | (register, 0x5020, 4) | (register, 0x5080, 4), (register, 0x5080, 4) | inferred |
| 13 | 0x5b1848 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x43340000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x43340000, 4) | inferred |
| 14 | 0x5b184c | (register, 0x5100, 4) = float_mult((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x5100, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 15 | 0x5b1850 | (register, 0x5000, 4) = (ram, 0x322df0, 8)((register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x322df0, 8), (register, 0x5000, 4) | inferred |
| 16 | 0x5b1850 | (ram, 0xcbb68c, 4) = indirect((ram, 0xcbb68c, 4), (const, 0x6d, 4)) | (ram, 0xcbb68c, 4) | (ram, 0xcbb68c, 4), (const, 0x6d, 4) | inferred |
| 17 | 0x5b1850 | (ram, 0xdc7f00, 4) = indirect((ram, 0xdc7f00, 4), (const, 0x6d, 4)) | (ram, 0xdc7f00, 4) | (ram, 0xdc7f00, 4), (const, 0x6d, 4) | inferred |
| 18 | 0x5b1854 | (register, 0x5120, 4) = *((const, 0x1b1, 4)) | (register, 0x5120, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 19 | 0x5b1854 | (unique, 0x1000005a, 8) = ptrsub((register, 0x4000, 8), (const, 0x178, 8)) | (unique, 0x1000005a, 8) | (register, 0x4000, 8), (const, 0x178, 8) | inferred |
| 20 | 0x5b1854 | (unique, 0x1000007a, 8) = ptradd((unique, 0x1000005a, 8), (register, 0x4040, 8), (const, 0x228, 8)) | (unique, 0x1000007a, 8) | (unique, 0x1000005a, 8), (register, 0x4040, 8), (const, 0x228, 8) | inferred |
| 21 | 0x5b1854 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000007a, 8), (const, 0x84, 8)) | (unique, 0xc000, 8) | (unique, 0x1000007a, 8), (const, 0x84, 8) | inferred |
| 22 | 0x5b1858 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5100, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5100, 4) | inferred |
| 23 | 0x5b185c | (register, 0x5000, 4) = (ram, 0x32a460, 8)((register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x32a460, 8), (register, 0x5000, 4) | inferred |
| 24 | 0x5b185c | (ram, 0xcbb68c, 4) = indirect((ram, 0xcbb68c, 4), (const, 0x7a, 4)) | (ram, 0xcbb68c, 4) | (ram, 0xcbb68c, 4), (const, 0x7a, 4) | inferred |
| 25 | 0x5b185c | (ram, 0xdc7f00, 4) = indirect((ram, 0xdc7f00, 4), (const, 0x7a, 4)) | (ram, 0xdc7f00, 4) | (ram, 0xdc7f00, 4), (const, 0x7a, 4) | inferred |
| 26 | 0x5b1868 | (register, 0x5000, 4) = float_add((register, 0x5120, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5120, 4), (register, 0x5000, 4) | inferred |
| 27 | 0x5b186c | (register, 0x5000, 4) = float_neg((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 28 | 0x5b1874 | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |
| 29 | 0x5b1874 | (ram, 0xcbb68c, 4) = copy((ram, 0xcbb68c, 4)) | (ram, 0xcbb68c, 4) | (ram, 0xcbb68c, 4) | inferred |
| 30 | 0x5b1874 | (ram, 0xdc7f00, 4) = copy((ram, 0xdc7f00, 4)) | (ram, 0xdc7f00, 4) | (ram, 0xdc7f00, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5b17e4\n0x5b1874"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5b17e4 | 0x5b1874 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5b17e4\n0x5b1877"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5b17e4 | 0x5b1877 | 37 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CCamera * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x322df0, 8) |
| call_arg | callee: (ram, 0x32a460, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Call Graph

```mermaid
flowchart LR
    Find3rdPersonQuickAimPitch["Find3rdPersonQuickAimPitch"]
    tanf_callee["tanf"]
    Find3rdPersonQuickAimPitch -->|"call"| tanf_callee
    atanf_callee["atanf"]
    Find3rdPersonQuickAimPitch -->|"call"| atanf_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `tanf` | `<EXTERNAL>` | `0x322df0` | `0x5b1850` | No | Yes | tanf |
| `atanf` | `<EXTERNAL>` | `0x32a460` | `0x5b185c` | No | Yes | atanf |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x877ab0` | — | — | INDIRECTION | No | Yes |
| `0x8ccb38` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CCamera::Find3rdPersonQuickAimPitch | CCamera | WRITE | Yes | Yes |

## Class Context: `CCamera`

```mermaid
classDiagram
    class CCamera {
        CPlaceable super_CPlaceable
        bool m_bAboveGroundTrainNodesLoaded
        bool m_bBelowGroundTrainNodesLoaded
        bool m_bCamDirectlyBehind
        bool m_bCamDirectlyInFront
        DealWithMirrorBeforeConstructRenderList()
        DrawBordersForWideScreen()
        GetFading()
        TakeControlWithSpline()
        TakeControlAttachToEntity()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f990`
