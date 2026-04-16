# Function: `CalcAlphaWithNormal`

> **Qualified Name:** `CGlass::CalcAlphaWithNormal`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7d0f38` |
| **Signature** | `UInt8 CalcAlphaWithNormal(CVector * pNormal)` |
| **Return Type** | `typedef UInt8 uchar` |
| **Namespace** | `CGlass` |
| **Class** | `CGlass` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 30 |
| **Body Range** | `0x7d0f38` .. `0x7d0faf` |

## Function Metadata

**Comment:**

glass.cpp:1304
DWARF DIE: 1237341
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7d0f38
 * Qualified namespace: CGlass
 * Class / struct (namespace): CGlass
 * Signature: UInt8 CalcAlphaWithNormal(CVector * pNormal)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: float | float
 * TYPE: CVector * | CVector
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* glass.cpp:1304
   DWARF DIE: 1237341
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

UInt8 CGlass::CalcAlphaWithNormal(CVector *pNormal)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
                    /* Unresolved local var: float DotProductOnNormal@[???]
                       Unresolved local var: float DotProductToSun@[???]
                       Unresolved local var: CVector LightDir@[???]
                       Unresolved local var: CVector CamForward@[???]
                       Unresolved local var: CVector LookDir@[???] */
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
  fVar1 = (pNormal->super_RwV3d).x;
  fVar2 = (pNormal->super_RwV3d).y;
  fVar3 = (pNormal->super_RwV3d).z;
  fVar4 = TheCamera.m_cameraMatrix.yy * fVar2 + fVar1 * TheCamera.m_cameraMatrix.xy +
          fVar3 * TheCamera.m_cameraMatrix.zy;
  fVar4 = fVar4 + fVar4;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
  fVar1 = ((TheCamera.m_cameraMatrix.yy - fVar4 * fVar2) * 0.57 +
          (TheCamera.m_cameraMatrix.xy - fVar4 * fVar1) * 0.57) -
          (TheCamera.m_cameraMatrix.zy - fVar4 * fVar3) * 0.57;
  return (UInt8)(int)(fVar1 * fVar1 * fVar1 * fVar1 * fVar1 * fVar1 * 235.0 + 20.0);
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7d0f40` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000038, 8)` | Load value from memory address |
| 1 | `0x7d0f40` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 2 | `0x7d0f40` | **PTRSUB** | `(unique, 0x10000010, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x7d0f40` | **PTRSUB** | `(unique, 0x10000018, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7d0f40` | **PTRSUB** | `(unique, 0x10000038, 8)` | `(unique, 0x10000010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x7d0f40` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000018, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x7d0f44` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 7 | `0x7d0f44` | **PTRSUB** | `(unique, 0x10000028, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x7d0f44` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000028, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x7d0f5c` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(ram, 0xcbb254, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 10 | `0x7d0f60` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (ram, 0xcbb250, 4)` | Floating-point multiplication |
| 11 | `0x7d0f60` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 12 | `0x7d0f64` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (ram, 0xcbb258, 4)` | Floating-point multiplication |
| 13 | `0x7d0f64` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 14 | `0x7d0f68` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (register, 0x50c0, 4)` | Floating-point addition |
| 15 | `0x7d0f6c` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x50c0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 16 | `0x7d0f6c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(ram, 0xcbb250, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 17 | `0x7d0f74` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x50c0, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 18 | `0x7d0f74` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(ram, 0xcbb254, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 19 | `0x7d0f78` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x50c0, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 20 | `0x7d0f78` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(ram, 0xcbb258, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 21 | `0x7d0f80` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3f11eb85, 4)` | Floating-point multiplication |
| 22 | `0x7d0f84` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3f11eb85, 4)` | Floating-point multiplication |
| 23 | `0x7d0f84` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 24 | `0x7d0f88` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5040, 4), (const, 0x3f11eb85, 4)` | Floating-point multiplication |
| 25 | `0x7d0f88` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 26 | `0x7d0f8c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 27 | `0x7d0f90` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 28 | `0x7d0f94` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 29 | `0x7d0f98` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 30 | `0x7d0f9c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 31 | `0x7d0fa4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x436b0000, 4)` | Floating-point multiplication |
| 32 | `0x7d0fa4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x41a00000, 4)` | Floating-point addition |
| 33 | `0x7d0fa8` | **TRUNC** | `(register, 0x4000, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 34 | `0x7d0fac` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 35 | `0x7d0fac` | **SUBPIECE** | `(register, 0x4000, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 36 | `0x7d0fac` | **COPY** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4)` | Direct copy/assignment of a value |
| 37 | `0x7d0fac` | **COPY** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4)` | Direct copy/assignment of a value |
| 38 | `0x7d0fac` | **COPY** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SUB | Floating-point subtraction |
| TRUNC | P-code operation |
| RETURN | Return from current function |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar4 | (register, 0x50c0, 4) | ? | — | 50 | 65 | 15 |
| fVar4 | (register, 0x50c0, 4) | ? | — | 49 | 50 | 1 |
| fVar3 | (register, 0x5040, 4) | ? | — | 16 | 65 | 49 |
| fVar2 | (register, 0x5020, 4) | ? | — | 10 | 63 | 53 |
| fVar1 | (register, 0x5000, 4) | ? | — | 4 | 55 | 51 |
| fVar1 | (register, 0x5000, 4) | ? | — | 81 | 102 | 21 |
| pNormal | (register, 0x4000, 8) | ? | — | 126 | 129 | 3 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pNormal | CVector * | 1 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 26

## Decompiler AST

Nodes: 80 | Edges: 79

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7d0f38 | — |
| stmt_0 | StmtNode | load | 0x7d0f40 | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000038, 8) | — | — |
| stmt_2 | StmtNode | load | 0x7d0f40 | 1 |
| expr_3 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7d0f40 | 2 |
| expr_5 | ExprNode | (unique, 0x10000010, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7d0f40 | 3 |
| expr_7 | ExprNode | (unique, 0x10000018, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7d0f40 | 4 |
| expr_9 | ExprNode | (unique, 0x10000038, 8) (unique, 0x10000010, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7d0f40 | 5 |
| expr_11 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000018, 8), (const, 0x4, 8) | — | — |
| stmt_12 | StmtNode | load | 0x7d0f44 | 6 |
| expr_13 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7d0f44 | 7 |
| expr_15 | ExprNode | (unique, 0x10000028, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7d0f44 | 8 |
| expr_17 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000028, 8), (const, 0x8, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7d0f5c | 9 |
| expr_19 | ExprNode | (register, 0x50c0, 4) (ram, 0xcbb254, 4), (register, 0x5020, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x7d0f60 | 10 |
| expr_21 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (ram, 0xcbb250, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x7d0f60 | 11 |
| expr_23 | ExprNode | (register, 0x50c0, 4) (register, 0x50c0, 4), (unique, 0x176400, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x7d0f64 | 12 |
| expr_25 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (ram, 0xcbb258, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x7d0f64 | 13 |
| expr_27 | ExprNode | (register, 0x50c0, 4) (register, 0x50c0, 4), (unique, 0x176400, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x7d0f68 | 14 |
| expr_29 | ExprNode | (register, 0x50c0, 4) (register, 0x50c0, 4), (register, 0x50c0, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x7d0f6c | 15 |
| expr_31 | ExprNode | (unique, 0x190f00, 4) (register, 0x50c0, 4), (register, 0x5000, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x7d0f6c | 16 |
| expr_33 | ExprNode | (register, 0x5000, 4) (ram, 0xcbb250, 4), (unique, 0x190f00, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x7d0f74 | 17 |
| expr_35 | ExprNode | (unique, 0x190f00, 4) (register, 0x50c0, 4), (register, 0x5020, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x7d0f74 | 18 |
| expr_37 | ExprNode | (register, 0x5020, 4) (ram, 0xcbb254, 4), (unique, 0x190f00, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x7d0f78 | 19 |
| expr_39 | ExprNode | (unique, 0x190f00, 4) (register, 0x50c0, 4), (register, 0x5040, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x7d0f78 | 20 |
| expr_41 | ExprNode | (register, 0x5040, 4) (ram, 0xcbb258, 4), (unique, 0x190f00, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x7d0f80 | 21 |
| expr_43 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x3f11eb85, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x7d0f84 | 22 |
| expr_45 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x3f11eb85, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x7d0f84 | 23 |
| expr_47 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x7d0f88 | 24 |
| expr_49 | ExprNode | (unique, 0x190f00, 4) (register, 0x5040, 4), (const, 0x3f11eb85, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x7d0f88 | 25 |
| expr_51 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x190f00, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x7d0f8c | 26 |
| expr_53 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x7d0f90 | 27 |
| expr_55 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x7d0f94 | 28 |
| expr_57 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x7d0f98 | 29 |
| expr_59 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x7d0f9c | 30 |
| expr_61 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x7d0fa4 | 31 |
| expr_63 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x436b0000, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x7d0fa4 | 32 |
| expr_65 | ExprNode | (register, 0x5000, 4) (unique, 0x176400, 4), (const, 0x41a00000, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x7d0fa8 | 33 |
| expr_67 | ExprNode | (register, 0x4000, 4) (register, 0x5000, 4) | — | — |
| stmt_68 | StmtNode | return | 0x7d0fac | 34 |
| expr_69 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x7d0fac | 35 |
| expr_71 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x7d0fac | 36 |
| expr_73 | ExprNode | (ram, 0xcbb250, 4) (ram, 0xcbb250, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x7d0fac | 37 |
| expr_75 | ExprNode | (ram, 0xcbb254, 4) (ram, 0xcbb254, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x7d0fac | 38 |
| expr_77 | ExprNode | (ram, 0xcbb258, 4) (ram, 0xcbb258, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7d0f40 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000038, 8) | exact |
| 1 | 0x7d0f40 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 2 | 0x7d0f40 | (unique, 0x10000010, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000010, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x7d0f40 | (unique, 0x10000018, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000018, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x7d0f40 | (unique, 0x10000038, 8) = ptrsub((unique, 0x10000010, 8), (const, 0x0, 8)) | (unique, 0x10000038, 8) | (unique, 0x10000010, 8), (const, 0x0, 8) | inferred |
| 5 | 0x7d0f40 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000018, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000018, 8), (const, 0x4, 8) | inferred |
| 6 | 0x7d0f44 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 7 | 0x7d0f44 | (unique, 0x10000028, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000028, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x7d0f44 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000028, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000028, 8), (const, 0x8, 8) | inferred |
| 9 | 0x7d0f5c | (register, 0x50c0, 4) = float_mult((ram, 0xcbb254, 4), (register, 0x5020, 4)) | (register, 0x50c0, 4) | (ram, 0xcbb254, 4), (register, 0x5020, 4) | inferred |
| 10 | 0x7d0f60 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (ram, 0xcbb250, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (ram, 0xcbb250, 4) | inferred |
| 11 | 0x7d0f60 | (register, 0x50c0, 4) = float_add((register, 0x50c0, 4), (unique, 0x176400, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 4), (unique, 0x176400, 4) | inferred |
| 12 | 0x7d0f64 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (ram, 0xcbb258, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (ram, 0xcbb258, 4) | inferred |
| 13 | 0x7d0f64 | (register, 0x50c0, 4) = float_add((register, 0x50c0, 4), (unique, 0x176400, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 4), (unique, 0x176400, 4) | inferred |
| 14 | 0x7d0f68 | (register, 0x50c0, 4) = float_add((register, 0x50c0, 4), (register, 0x50c0, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 4), (register, 0x50c0, 4) | inferred |
| 15 | 0x7d0f6c | (unique, 0x190f00, 4) = float_mult((register, 0x50c0, 4), (register, 0x5000, 4)) | (unique, 0x190f00, 4) | (register, 0x50c0, 4), (register, 0x5000, 4) | inferred |
| 16 | 0x7d0f6c | (register, 0x5000, 4) = float_sub((ram, 0xcbb250, 4), (unique, 0x190f00, 4)) | (register, 0x5000, 4) | (ram, 0xcbb250, 4), (unique, 0x190f00, 4) | inferred |
| 17 | 0x7d0f74 | (unique, 0x190f00, 4) = float_mult((register, 0x50c0, 4), (register, 0x5020, 4)) | (unique, 0x190f00, 4) | (register, 0x50c0, 4), (register, 0x5020, 4) | inferred |
| 18 | 0x7d0f74 | (register, 0x5020, 4) = float_sub((ram, 0xcbb254, 4), (unique, 0x190f00, 4)) | (register, 0x5020, 4) | (ram, 0xcbb254, 4), (unique, 0x190f00, 4) | inferred |
| 19 | 0x7d0f78 | (unique, 0x190f00, 4) = float_mult((register, 0x50c0, 4), (register, 0x5040, 4)) | (unique, 0x190f00, 4) | (register, 0x50c0, 4), (register, 0x5040, 4) | inferred |
| 20 | 0x7d0f78 | (register, 0x5040, 4) = float_sub((ram, 0xcbb258, 4), (unique, 0x190f00, 4)) | (register, 0x5040, 4) | (ram, 0xcbb258, 4), (unique, 0x190f00, 4) | inferred |
| 21 | 0x7d0f80 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0x3f11eb85, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x3f11eb85, 4) | inferred |
| 22 | 0x7d0f84 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x3f11eb85, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x3f11eb85, 4) | inferred |
| 23 | 0x7d0f84 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 24 | 0x7d0f88 | (unique, 0x190f00, 4) = float_mult((register, 0x5040, 4), (const, 0x3f11eb85, 4)) | (unique, 0x190f00, 4) | (register, 0x5040, 4), (const, 0x3f11eb85, 4) | inferred |
| 25 | 0x7d0f88 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (unique, 0x190f00, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x190f00, 4) | inferred |
| 26 | 0x7d0f8c | (register, 0x5020, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 27 | 0x7d0f90 | (register, 0x5020, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 28 | 0x7d0f94 | (register, 0x5020, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 29 | 0x7d0f98 | (register, 0x5020, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 30 | 0x7d0f9c | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 31 | 0x7d0fa4 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x436b0000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x436b0000, 4) | inferred |
| 32 | 0x7d0fa4 | (register, 0x5000, 4) = float_add((unique, 0x176400, 4), (const, 0x41a00000, 4)) | (register, 0x5000, 4) | (unique, 0x176400, 4), (const, 0x41a00000, 4) | inferred |
| 33 | 0x7d0fa8 | (register, 0x4000, 4) = trunc((register, 0x5000, 4)) | (register, 0x4000, 4) | (register, 0x5000, 4) | inferred |
| 34 | 0x7d0fac | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 35 | 0x7d0fac | (register, 0x4000, 1) = subpiece((register, 0x4000, 4), (const, 0x0, 4)) | (register, 0x4000, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 36 | 0x7d0fac | (ram, 0xcbb250, 4) = copy((ram, 0xcbb250, 4)) | (ram, 0xcbb250, 4) | (ram, 0xcbb250, 4) | inferred |
| 37 | 0x7d0fac | (ram, 0xcbb254, 4) = copy((ram, 0xcbb254, 4)) | (ram, 0xcbb254, 4) | (ram, 0xcbb254, 4) | inferred |
| 38 | 0x7d0fac | (ram, 0xcbb258, 4) = copy((ram, 0xcbb258, 4)) | (ram, 0xcbb258, 4) | (ram, 0xcbb258, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7d0f38\n0x7d0fac"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7d0f38 | 0x7d0fac | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7d0f38\n0x7d0faf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7d0f38 | 0x7d0faf | 30 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pNormal | CVector * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x886570` | — | — | INDIRECTION | No | Yes |
| `0x90a4e0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x951000` | — | CGlass::CalcAlphaWithNormal | CGlass | DATA | Yes | Yes |

## Class Context: `CGlass`

```mermaid
classDiagram
    class CGlass {
        undefined ?
        Update()
        Init()
        Render()
        CarWindscreenShatters()
        WasGlassHitByBullet()
    }
    note "No inheritance relations found"
```

