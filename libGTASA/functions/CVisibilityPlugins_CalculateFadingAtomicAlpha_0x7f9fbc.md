# Function: `CalculateFadingAtomicAlpha`

> **Qualified Name:** `CVisibilityPlugins::CalculateFadingAtomicAlpha`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7f9fbc` |
| **Signature** | `int32 CalculateFadingAtomicAlpha(CBaseModelInfo * pModelInfo, CEntity * pEntity, float dist)` |
| **Return Type** | `typedef int32 sdword` |
| **Namespace** | `CVisibilityPlugins` |
| **Class** | `CVisibilityPlugins` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 50 |
| **Body Range** | `0x7f9fbc` .. `0x7fa083` |

## Function Metadata

**Comment:**

VisibilityPlugins.cpp:848
DWARF DIE: 12eda1e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7f9fbc
 * Qualified namespace: CVisibilityPlugins
 * Class / struct (namespace): CVisibilityPlugins
 * Signature: int32 CalculateFadingAtomicAlpha(CBaseModelInfo * pModelInfo, CEntity * pEntity, float dist)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: ? @ (const, 0x10a, 4) | (global)
 * TYPE: float | float
 * TYPE: CEntity * | CEntity
 * TYPE: CBaseModelInfo * | CBaseModelInfo
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* VisibilityPlugins.cpp:848
   DWARF DIE: 12eda1e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

int32 CVisibilityPlugins::CalculateFadingAtomicAlpha
                (CBaseModelInfo *pModelInfo,CEntity *pEntity,float dist)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
                    /* Unresolved local var: float fadeDist@[???]
                       Unresolved local var: float lodDist@[???]
                       Unresolved local var: float ratio@[???]
                       Begin: inline float GetFadeDistMult(void) */
                    /* Begin: inline float GetLodDistance(CBaseModelInfo * this) */
  fVar2 = FadeDistMult * 22.0;
  fVar3 = (float)NEON_fminnm(pModelInfo->m_lodDistance * TheCamera.LODDistMultiplier,
                             CRenderer::ms_fFarClipPlane +
                             (pModelInfo->m_pColModel->super_CBoundingBox).m_sphereBound.m_fRadius);
  fVar1 = fVar2;
  if (pEntity->m_pLod == (CEntity *)0x0) {
                    /* Begin: lexical_block_4
                       Unresolved local var: float lodDistUnscaled@[???] */
                    /* Begin: inline float Min(float v1, float v2) */
    fVar4 = (float)NEON_fminnm(pModelInfo->m_lodDistance,fVar3);
    if (150.0 < fVar4) {
      fVar1 = fVar4 / 15.0 + 10.0;
    }
    if (((pEntity->m_nFlags).field_0x1 & 1) != 0) {
                    /* Begin: inline float GetLowLodDistanceScale(void) */
      fVar3 = fVar3 * CRenderer::ms_lowLodDistScale;
    }
  }
  fVar1 = (float)NEON_fminnm((((fVar3 + fVar2) - dist) / fVar1) * 0.8,0x3f800000);
  fVar2 = (float)NEON_ucvtf((uint)pModelInfo->m_alpha);
  return (int)(fVar1 * fVar2);
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7f9fe0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x7f9fe0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7f9fe4` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3 | `0x7f9fe4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7f9fec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x7f9fec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x7f9ff0` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 7 | `0x7f9ff0` | **PTRSUB** | `(unique, 0x1000005b, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x7f9ff0` | **PTRSUB** | `(unique, 0x10000083, 8)` | `(unique, 0x1000005b, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x7f9ff0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000083, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x7f9ff4` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (ram, 0xcba9c4, 4)` | Floating-point multiplication |
| 11 | `0x7f9ff8` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(ram, 0x98636c, 4), (const, 0x41b00000, 4)` | Floating-point multiplication |
| 12 | `0x7f9ffc` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(ram, 0xccf8e0, 4), (register, 0x50c0, 4)` | Floating-point addition |
| 13 | `0x7fa000` | **CALLOTHER** | `(unique, 0x100000b3, 4)` | `(const, 0xa9, 4), (register, 0x5040, 4), (register, 0x5080, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 14 | `0x7fa000` | **CAST** | `(register, 0x5040, 4)` | `(unique, 0x100000b3, 4)` | Type cast without changing bit representation |
| 15 | `0x7fa004` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 16 | `0x7fa004` | **CBRANCH** | `` | `(ram, 0x7fa010, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 17 | `0x7fa004` | **COPY** | `(unique, 0x100000ab, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 18 | `0x7fa018` | **CALLOTHER** | `(unique, 0x100000b7, 4)` | `(const, 0xa9, 4), (register, 0x5060, 4), (register, 0x5040, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 19 | `0x7fa018` | **CAST** | `(register, 0x5080, 4)` | `(unique, 0x100000b7, 4)` | Type cast without changing bit representation |
| 20 | `0x7fa024` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x43160000, 4), (register, 0x5080, 4)` | Floating-point less-than |
| 21 | `0x7fa024` | **CBRANCH** | `` | `(ram, 0x7fa038, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 22 | `0x7fa02c` | **FLOAT_DIV** | `(register, 0x5060, 4)` | `(register, 0x5080, 4), (const, 0x41700000, 4)` | Floating-point division |
| 23 | `0x7fa034` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x41200000, 4)` | Floating-point addition |
| 24 | `0x7fa038` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 25 | `0x7fa038` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(unique, 0x100000ab, 4), (register, 0x5060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x7fa038` | **PTRSUB** | `(unique, 0x1000006b, 8)` | `(register, 0x4008, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x7fa038` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000006b, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x7fa03c` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000003d, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 29 | `0x7fa03c` | **CBRANCH** | `` | `(ram, 0x7fa050, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 30 | `0x7fa03c` | **INT_AND** | `(unique, 0x1000003d, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 31 | `0x7fa03c` | **COPY** | `(unique, 0x100000a3, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 32 | `0x7fa04c` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (ram, 0x986368, 4)` | Floating-point multiplication |
| 33 | `0x7fa04c` | **COPY** | `(unique, 0x100000a7, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 34 | `0x7fa050` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x7fa050` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(unique, 0x100000a3, 4), (unique, 0x100000a7, 4), (unique, 0x100000ab...` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x7fa058` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point addition |
| 37 | `0x7fa05c` | **LOAD** | `(register, 0x50a0, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 38 | `0x7fa05c` | **INT_ZEXT** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 1)` | Zero-extend integer to a larger bit-width |
| 39 | `0x7fa05c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x26, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x7fa060` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 41 | `0x7fa064` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point division |
| 42 | `0x7fa06c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f4ccccd, 4)` | Floating-point multiplication |
| 43 | `0x7fa070` | **CALLOTHER** | `(unique, 0x100000bb, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f800000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 44 | `0x7fa070` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x100000bb, 4)` | Type cast without changing bit representation |
| 45 | `0x7fa074` | **CALLOTHER** | `(unique, 0x100000bf, 4)` | `(const, 0x10a, 4), (register, 0x50a0, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 46 | `0x7fa074` | **CAST** | `(register, 0x5020, 4)` | `(unique, 0x100000bf, 4)` | Type cast without changing bit representation |
| 47 | `0x7fa078` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 48 | `0x7fa07c` | **TRUNC** | `(register, 0x4000, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 49 | `0x7fa080` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 50 | `0x7fa080` | **COPY** | `(ram, 0x986368, 4)` | `(ram, 0x986368, 4)` | Direct copy/assignment of a value |
| 51 | `0x7fa080` | **COPY** | `(ram, 0x98636c, 4)` | `(ram, 0x98636c, 4)` | Direct copy/assignment of a value |
| 52 | `0x7fa080` | **COPY** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4)` | Direct copy/assignment of a value |
| 53 | `0x7fa080` | **COPY** | `(ram, 0xccf8e0, 4)` | `(ram, 0xccf8e0, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| FLOAT_LESS | Floating-point less-than |
| FLOAT_DIV | Floating-point division |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_AND | Bitwise AND |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| FLOAT_SUB | Floating-point subtraction |
| TRUNC | P-code operation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar2 | (register, 0x5020, 4) | ? | — | 53 | 324 | 271 |
| fVar2 | (register, 0x5020, 4) | ? | — | 110 | 329 | 219 |
| fVar1 | (unique, 0x100000a3, 4) | ? | — | 281 | 322 | 41 |
| fVar1 | (unique, 0x100000a7, 4) | ? | — | 281 | 323 | 42 |
| fVar1 | (unique, 0x100000ab, 4) | ? | — | 281 | 324 | 43 |
| fVar1 | (register, 0x5000, 4) | ? | — | 110 | 328 | 218 |
| fVar1 | (register, 0x5060, 4) | ? | — | 93 | 281 | 188 |
| fVar1 | (register, 0x5060, 4) | ? | — | 282 | 323 | 41 |
| fVar1 | (register, 0x5060, 4) | ? | — | 160 | 282 | 122 |
| fVar4 | (register, 0x5080, 4) | ? | — | 143 | 327 | 184 |
| fVar3 | (register, 0x5040, 4) | ? | — | 77 | 222 | 145 |
| fVar3 | (register, 0x5040, 4) | ? | — | 126 | 326 | 200 |
| fVar3 | (register, 0x5040, 4) | ? | — | 182 | 222 | 40 |
| pEntity | (register, 0x4008, 8) | ? | — | 312 | 315 | 3 |
| pModelInfo | (register, 0x4000, 8) | ? | — | 310 | 317 | 7 |
| dist | (register, 0x5000, 4) | ? | — | 88 | 88 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pEntity | CEntity * | 1 |
| pModelInfo | CBaseModelInfo * | 1 |
| dist | float | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar1 | (register, 0x5060, 4) | 0x7fa050 | FLOAT_DIV@0x7fa064 |
| fVar1 | (register, 0x5060, 4) | 0x7fa038 | COPY@0x7fa03c, COPY@0x7fa04c |
| fVar3 | (register, 0x5040, 4) | 0x7fa050 | FLOAT_ADD@0x7fa058 |

### SSA Def-Use Graph

Nodes: 16 | Edges: 39

## Decompiler AST

Nodes: 115 | Edges: 114

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7f9fbc | — |
| block_1 | BlockNode | B1 | 0x7fa010 | — |
| block_2 | BlockNode | B2 | 0x7fa028 | — |
| block_3 | BlockNode | B3 | 0x7fa038 | — |
| block_4 | BlockNode | B4 | 0x7fa040 | — |
| block_5 | BlockNode | B5 | 0x7fa050 | — |
| stmt_0 | StmtNode | load | 0x7f9fe0 | 0 |
| expr_1 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7f9fe0 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_4 | StmtNode | load | 0x7f9fe4 | 2 |
| expr_5 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7f9fe4 | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_8 | StmtNode | load | 0x7f9fec | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7f9fec | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x50, 8) | — | — |
| stmt_12 | StmtNode | load | 0x7f9ff0 | 6 |
| expr_13 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7f9ff0 | 7 |
| expr_15 | ExprNode | (unique, 0x1000005b, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7f9ff0 | 8 |
| expr_17 | ExprNode | (unique, 0x10000083, 8) (unique, 0x1000005b, 8), (const, 0x18, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7f9ff0 | 9 |
| expr_19 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000083, 8), (const, 0xc, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7f9ff4 | 10 |
| expr_21 | ExprNode | (register, 0x5040, 4) (register, 0x5060, 4), (ram, 0xcba9c4, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x7f9ff8 | 11 |
| expr_23 | ExprNode | (register, 0x5020, 4) (ram, 0x98636c, 4), (const, 0x41b00000, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x7f9ffc | 12 |
| expr_25 | ExprNode | (register, 0x5080, 4) (ram, 0xccf8e0, 4), (register, 0x50c0, 4) | — | — |
| stmt_26 | StmtNode | call | 0x7fa000 | 13 |
| expr_27 | ExprNode | (unique, 0x100000b3, 4) (const, 0xa9, 4), (register, 0x5040, 4), (register, 0... | — | — |
| stmt_28 | StmtNode | assignment | 0x7fa000 | 14 |
| expr_29 | ExprNode | (register, 0x5040, 4) (unique, 0x100000b3, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x7fa004 | 15 |
| expr_31 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | branch | 0x7fa004 | 16 |
| expr_33 | ExprNode | None (ram, 0x7fa010, 1), (unique, 0x31600, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x7fa004 | 17 |
| expr_35 | ExprNode | (unique, 0x100000ab, 4) (register, 0x5020, 4) | — | — |
| stmt_36 | StmtNode | call | 0x7fa018 | 18 |
| expr_37 | ExprNode | (unique, 0x100000b7, 4) (const, 0xa9, 4), (register, 0x5060, 4), (register, 0... | — | — |
| stmt_38 | StmtNode | assignment | 0x7fa018 | 19 |
| expr_39 | ExprNode | (register, 0x5080, 4) (unique, 0x100000b7, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x7fa024 | 20 |
| expr_41 | ExprNode | (unique, 0x2b00, 1) (const, 0x43160000, 4), (register, 0x5080, 4) | — | — |
| stmt_42 | StmtNode | branch | 0x7fa024 | 21 |
| expr_43 | ExprNode | None (ram, 0x7fa038, 1), (unique, 0x2b00, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x7fa02c | 22 |
| expr_45 | ExprNode | (register, 0x5060, 4) (register, 0x5080, 4), (const, 0x41700000, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x7fa034 | 23 |
| expr_47 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (const, 0x41200000, 4) | — | — |
| stmt_48 | StmtNode | load | 0x7fa038 | 24 |
| expr_49 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x7fa038 | 25 |
| expr_51 | ExprNode | (register, 0x5060, 4) (unique, 0x100000ab, 4), (register, 0x5060, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x7fa038 | 26 |
| expr_53 | ExprNode | (unique, 0x1000006b, 8) (register, 0x4008, 8), (const, 0x28, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x7fa038 | 27 |
| expr_55 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000006b, 8), (const, 0x1, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x7fa03c | 28 |
| expr_57 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000003d, 1), (const, 0x0, 1) | — | — |
| stmt_58 | StmtNode | branch | 0x7fa03c | 29 |
| expr_59 | ExprNode | None (ram, 0x7fa050, 1), (unique, 0x30c00, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x7fa03c | 30 |
| expr_61 | ExprNode | (unique, 0x1000003d, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x7fa03c | 31 |
| expr_63 | ExprNode | (unique, 0x100000a3, 4) (register, 0x5060, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x7fa04c | 32 |
| expr_65 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (ram, 0x986368, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x7fa04c | 33 |
| expr_67 | ExprNode | (unique, 0x100000a7, 4) (register, 0x5060, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x7fa050 | 34 |
| expr_69 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5040, 4), (register... | — | — |
| stmt_70 | StmtNode | assignment | 0x7fa050 | 35 |
| expr_71 | ExprNode | (register, 0x5060, 4) (unique, 0x100000a3, 4), (unique, 0x100000a7, 4), (uniq... | — | — |
| stmt_72 | StmtNode | assignment | 0x7fa058 | 36 |
| expr_73 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (register, 0x5020, 4) | — | — |
| stmt_74 | StmtNode | load | 0x7fa05c | 37 |
| expr_75 | ExprNode | (register, 0x50a0, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x7fa05c | 38 |
| expr_77 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x7fa05c | 39 |
| expr_79 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x26, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x7fa060 | 40 |
| expr_81 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x7fa064 | 41 |
| expr_83 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x7fa06c | 42 |
| expr_85 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3f4ccccd, 4) | — | — |
| stmt_86 | StmtNode | call | 0x7fa070 | 43 |
| expr_87 | ExprNode | (unique, 0x100000bb, 4) (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f... | — | — |
| stmt_88 | StmtNode | assignment | 0x7fa070 | 44 |
| expr_89 | ExprNode | (register, 0x5000, 4) (unique, 0x100000bb, 4) | — | — |
| stmt_90 | StmtNode | call | 0x7fa074 | 45 |
| expr_91 | ExprNode | (unique, 0x100000bf, 4) (const, 0x10a, 4), (register, 0x50a0, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x7fa074 | 46 |
| expr_93 | ExprNode | (register, 0x5020, 4) (unique, 0x100000bf, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x7fa078 | 47 |
| expr_95 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x7fa07c | 48 |
| expr_97 | ExprNode | (register, 0x4000, 4) (register, 0x5000, 4) | — | — |
| stmt_98 | StmtNode | return | 0x7fa080 | 49 |
| expr_99 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x7fa080 | 50 |
| expr_101 | ExprNode | (ram, 0x986368, 4) (ram, 0x986368, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x7fa080 | 51 |
| expr_103 | ExprNode | (ram, 0x98636c, 4) (ram, 0x98636c, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x7fa080 | 52 |
| expr_105 | ExprNode | (ram, 0xcba9c4, 4) (ram, 0xcba9c4, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x7fa080 | 53 |
| expr_107 | ExprNode | (ram, 0xccf8e0, 4) (ram, 0xccf8e0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7f9fe0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x7f9fe0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 2 | 0x7f9fe4 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 3 | 0x7f9fe4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 4 | 0x7f9fec | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x7f9fec | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x50, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x50, 8) | inferred |
| 6 | 0x7f9ff0 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 7 | 0x7f9ff0 | (unique, 0x1000005b, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x1000005b, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 8 | 0x7f9ff0 | (unique, 0x10000083, 8) = ptrsub((unique, 0x1000005b, 8), (const, 0x18, 8)) | (unique, 0x10000083, 8) | (unique, 0x1000005b, 8), (const, 0x18, 8) | inferred |
| 9 | 0x7f9ff0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000083, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000083, 8), (const, 0xc, 8) | inferred |
| 10 | 0x7f9ff4 | (register, 0x5040, 4) = float_mult((register, 0x5060, 4), (ram, 0xcba9c4, 4)) | (register, 0x5040, 4) | (register, 0x5060, 4), (ram, 0xcba9c4, 4) | inferred |
| 11 | 0x7f9ff8 | (register, 0x5020, 4) = float_mult((ram, 0x98636c, 4), (const, 0x41b00000, 4)) | (register, 0x5020, 4) | (ram, 0x98636c, 4), (const, 0x41b00000, 4) | inferred |
| 12 | 0x7f9ffc | (register, 0x5080, 4) = float_add((ram, 0xccf8e0, 4), (register, 0x50c0, 4)) | (register, 0x5080, 4) | (ram, 0xccf8e0, 4), (register, 0x50c0, 4) | inferred |
| 13 | 0x7fa000 | (unique, 0x100000b3, 4) = (const, 0xa9, 4)((register, 0x5040, 4), (register, 0x5080, 4)) | (unique, 0x100000b3, 4) | (const, 0xa9, 4), (register, 0x5040, 4), (register, 0x5080, 4) | inferred |
| 14 | 0x7fa000 | (register, 0x5040, 4) = cast((unique, 0x100000b3, 4)) | (register, 0x5040, 4) | (unique, 0x100000b3, 4) | inferred |
| 15 | 0x7fa004 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 16 | 0x7fa004 | if ((unique, 0x31600, 1)) goto (ram, 0x7fa010, 1) |  | (ram, 0x7fa010, 1), (unique, 0x31600, 1) | inferred |
| 17 | 0x7fa004 | (unique, 0x100000ab, 4) = copy((register, 0x5020, 4)) | (unique, 0x100000ab, 4) | (register, 0x5020, 4) | inferred |
| 18 | 0x7fa018 | (unique, 0x100000b7, 4) = (const, 0xa9, 4)((register, 0x5060, 4), (register, 0x5040, 4)) | (unique, 0x100000b7, 4) | (const, 0xa9, 4), (register, 0x5060, 4), (register, 0x5040, 4) | inferred |
| 19 | 0x7fa018 | (register, 0x5080, 4) = cast((unique, 0x100000b7, 4)) | (register, 0x5080, 4) | (unique, 0x100000b7, 4) | inferred |
| 20 | 0x7fa024 | (unique, 0x2b00, 1) = float_less((const, 0x43160000, 4), (register, 0x5080, 4)) | (unique, 0x2b00, 1) | (const, 0x43160000, 4), (register, 0x5080, 4) | inferred |
| 21 | 0x7fa024 | if ((unique, 0x2b00, 1)) goto (ram, 0x7fa038, 1) |  | (ram, 0x7fa038, 1), (unique, 0x2b00, 1) | inferred |
| 22 | 0x7fa02c | (register, 0x5060, 4) = float_div((register, 0x5080, 4), (const, 0x41700000, 4)) | (register, 0x5060, 4) | (register, 0x5080, 4), (const, 0x41700000, 4) | inferred |
| 23 | 0x7fa034 | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (const, 0x41200000, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (const, 0x41200000, 4) | inferred |
| 24 | 0x7fa038 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 25 | 0x7fa038 | (register, 0x5060, 4) = phi((unique, 0x100000ab, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (unique, 0x100000ab, 4), (register, 0x5060, 4) | inferred |
| 26 | 0x7fa038 | (unique, 0x1000006b, 8) = ptrsub((register, 0x4008, 8), (const, 0x28, 8)) | (unique, 0x1000006b, 8) | (register, 0x4008, 8), (const, 0x28, 8) | inferred |
| 27 | 0x7fa038 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000006b, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000006b, 8), (const, 0x1, 8) | inferred |
| 28 | 0x7fa03c | (unique, 0x30c00, 1) = int_notequal((unique, 0x1000003d, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000003d, 1), (const, 0x0, 1) | inferred |
| 29 | 0x7fa03c | if ((unique, 0x30c00, 1)) goto (ram, 0x7fa050, 1) |  | (ram, 0x7fa050, 1), (unique, 0x30c00, 1) | inferred |
| 30 | 0x7fa03c | (unique, 0x1000003d, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x1000003d, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 31 | 0x7fa03c | (unique, 0x100000a3, 4) = copy((register, 0x5060, 4)) | (unique, 0x100000a3, 4) | (register, 0x5060, 4) | inferred |
| 32 | 0x7fa04c | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (ram, 0x986368, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (ram, 0x986368, 4) | inferred |
| 33 | 0x7fa04c | (unique, 0x100000a7, 4) = copy((register, 0x5060, 4)) | (unique, 0x100000a7, 4) | (register, 0x5060, 4) | inferred |
| 34 | 0x7fa050 | (register, 0x5040, 4) = phi((register, 0x5040, 4), (register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 35 | 0x7fa050 | (register, 0x5060, 4) = phi((unique, 0x100000a3, 4), (unique, 0x100000a7, 4), (unique, 0x100000ab, 4)) | (register, 0x5060, 4) | (unique, 0x100000a3, 4), (unique, 0x100000a7, 4), (unique, 0x100000... | inferred |
| 36 | 0x7fa058 | (register, 0x5020, 4) = float_add((register, 0x5040, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 37 | 0x7fa05c | (register, 0x50a0, 1) = *((const, 0x1b1, 4)) | (register, 0x50a0, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 38 | 0x7fa05c | (register, 0x50a0, 4) = int_zext((register, 0x50a0, 1)) | (register, 0x50a0, 4) | (register, 0x50a0, 1) | inferred |
| 39 | 0x7fa05c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x26, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x26, 8) | inferred |
| 40 | 0x7fa060 | (register, 0x5000, 4) = float_sub((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 41 | 0x7fa064 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 42 | 0x7fa06c | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3f4ccccd, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f4ccccd, 4) | inferred |
| 43 | 0x7fa070 | (unique, 0x100000bb, 4) = (const, 0xa9, 4)((register, 0x5000, 4), (const, 0x3f800000, 4)) | (unique, 0x100000bb, 4) | (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f800000, 4) | inferred |
| 44 | 0x7fa070 | (register, 0x5000, 4) = cast((unique, 0x100000bb, 4)) | (register, 0x5000, 4) | (unique, 0x100000bb, 4) | inferred |
| 45 | 0x7fa074 | (unique, 0x100000bf, 4) = (const, 0x10a, 4)((register, 0x50a0, 4)) | (unique, 0x100000bf, 4) | (const, 0x10a, 4), (register, 0x50a0, 4) | inferred |
| 46 | 0x7fa074 | (register, 0x5020, 4) = cast((unique, 0x100000bf, 4)) | (register, 0x5020, 4) | (unique, 0x100000bf, 4) | inferred |
| 47 | 0x7fa078 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 48 | 0x7fa07c | (register, 0x4000, 4) = trunc((register, 0x5000, 4)) | (register, 0x4000, 4) | (register, 0x5000, 4) | inferred |
| 49 | 0x7fa080 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 50 | 0x7fa080 | (ram, 0x986368, 4) = copy((ram, 0x986368, 4)) | (ram, 0x986368, 4) | (ram, 0x986368, 4) | inferred |
| 51 | 0x7fa080 | (ram, 0x98636c, 4) = copy((ram, 0x98636c, 4)) | (ram, 0x98636c, 4) | (ram, 0x98636c, 4) | inferred |
| 52 | 0x7fa080 | (ram, 0xcba9c4, 4) = copy((ram, 0xcba9c4, 4)) | (ram, 0xcba9c4, 4) | (ram, 0xcba9c4, 4) | inferred |
| 53 | 0x7fa080 | (ram, 0xccf8e0, 4) = copy((ram, 0xccf8e0, 4)) | (ram, 0xccf8e0, 4) | (ram, 0xccf8e0, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x7f9fbc\n0x7fa004"]
    BB1["Block 1\n0x7fa010\n0x7fa024"]
    BB2["Block 2\n0x7fa028\n0x7fa034"]
    BB3["Block 3\n0x7fa038\n0x7fa03c"]
    BB4["Block 4\n0x7fa040\n0x7fa04c"]
    BB5["Block 5\n0x7fa050\n0x7fa080"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7f9fbc | 0x7fa004 | 0 | 2 |
| 1 | 0x7fa010 | 0x7fa024 | 1 | 2 |
| 2 | 0x7fa028 | 0x7fa034 | 1 | 1 |
| 3 | 0x7fa038 | 0x7fa03c | 2 | 2 |
| 4 | 0x7fa040 | 0x7fa04c | 1 | 1 |
| 5 | 0x7fa050 | 0x7fa080 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x7f9fbc\n0x7fa007"]
    BB1["Block 1\n0x7fa008\n0x7fa00f"]
    BB2["Block 2\n0x7fa010\n0x7fa027"]
    BB3["Block 3\n0x7fa028\n0x7fa037"]
    BB4["Block 4\n0x7fa038\n0x7fa03f"]
    BB5["Block 5\n0x7fa040\n0x7fa04f"]
    BB6["Block 6\n0x7fa050\n0x7fa083"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB6
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7f9fbc | 0x7fa007 | 19 |
| 1 | 0x7fa008 | 0x7fa00f | 2 |
| 2 | 0x7fa010 | 0x7fa027 | 6 |
| 3 | 0x7fa028 | 0x7fa037 | 4 |
| 4 | 0x7fa038 | 0x7fa03f | 2 |
| 5 | 0x7fa040 | 0x7fa04f | 4 |
| 6 | 0x7fa050 | 0x7fa083 | 13 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 0 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pEntity | CEntity * |
| parameter | pModelInfo | CBaseModelInfo * |
| parameter | dist | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (const, 0x10a, 4) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    CalculateFadingAtomicAlpha["CalculateFadingAtomicAlpha"]
    None_callee[""]
    CalculateFadingAtomicAlpha -->|"call"| None_callee
    None_callee[""]
    CalculateFadingAtomicAlpha -->|"call"| None_callee
    None_callee[""]
    CalculateFadingAtomicAlpha -->|"call"| None_callee
    None_callee[""]
    CalculateFadingAtomicAlpha -->|"call"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x7fa000` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x7fa018` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x7fa070` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x7fa074` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8877d0` | — | — | INDIRECTION | No | Yes |
| `0x90f318` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94c000` | — | CVisibilityPlugins::CalculateFadingAtomicAlpha | CVisibilityPlugins | DATA | Yes | Yes |

## Class Context: `CVisibilityPlugins`

```mermaid
classDiagram
    class CVisibilityPlugins {
        undefined ?
        RenderFadingEntities()
        InitAlphaEntityList()
        GetModelInfoIndex()
        SetAtomicFlag()
        InsertEntityIntoSortedList()
    }
    note "No inheritance relations found"
```

