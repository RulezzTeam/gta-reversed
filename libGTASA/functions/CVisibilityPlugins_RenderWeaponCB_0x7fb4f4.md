# Function: `RenderWeaponCB`

> **Qualified Name:** `CVisibilityPlugins::RenderWeaponCB`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7fb4f4` |
| **Signature** | `RpAtomic * RenderWeaponCB(RpAtomic * pAtomic)` |
| **Return Type** | `RpAtomic *` |
| **Namespace** | `CVisibilityPlugins` |
| **Class** | `CVisibilityPlugins` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 38 |
| **Body Range** | `0x7fb4f4` .. `0x7fb58b` |

## Function Metadata

**Comment:**

VisibilityPlugins.cpp:1473
DWARF DIE: 12ef14e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7fb4f4
 * Qualified namespace: CVisibilityPlugins
 * Class / struct (namespace): CVisibilityPlugins
 * Signature: RpAtomic * RenderWeaponCB(RpAtomic * pAtomic)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwFrameGetLTM @ 0x32d6e0 | (global)
 * CALLEE: AtomicDefaultRenderCallBack @ 0x326ce0 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: float | float
 * TYPE: long | long
 * TYPE: RpAtomic * | RpAtomic
 * TYPE: RwFrame * | RwFrame
 * TYPE: RwMatrix * | RwMatrix
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* VisibilityPlugins.cpp:1473
   DWARF DIE: 12ef14e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RpAtomic * CVisibilityPlugins::RenderWeaponCB(RpAtomic *pAtomic)

{
  RwFrame *frame;
  RwMatrix *pRVar1;
  long lVar2;
  float fVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  float fVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  
                    /* Unresolved local var: RpClump * pClump@[???]
                       Unresolved local var: CClumpModelInfo * pModelInfo@[???]
                       Unresolved local var: float lodDist@[???]
                       Unresolved local var: float len@[???] */
                    /* Begin: inline CClumpModelInfo * GetClumpModelInfo(RpClump * pClump)
                       Unresolved local var: RwFrame * pFrame@[???]
                       Begin: inline u_native GetFrameHierarchyId(RwFrame * pFrame) */
  frame = (pAtomic->clump->object).parent;
  lVar2 = *(long *)(&(frame->object).type + ms_framePluginOffset);
                    /* Begin: inline float GetDistanceSquaredFromCamera(RwFrame * pFrame)
                       Unresolved local var: RwV3d * pAtomPosn@[???]
                       Unresolved local var: RwV3d result@[???] */
  pRVar1 = RwFrameGetLTM(frame);
                    /* Begin: inline float GetLodDistance(CBaseModelInfo * this) */
  uVar4 = (pRVar1->pos).y;
  uVar5 = (pRVar1->pos).z;
  uVar7 = ms_pCameraPosn->y;
  uVar8 = ms_pCameraPosn->z;
  fVar3 = (pRVar1->pos).x - ms_pCameraPosn->x;
  fVar6 = *(float *)(lVar2 + 0x38) * TheCamera.LODDistMultiplier;
  if (((float)uVar4 - (float)uVar7) * ((float)uVar4 - (float)uVar7) + fVar3 * fVar3 +
      ((float)uVar5 - (float)uVar8) * ((float)uVar5 - (float)uVar8) < fVar6 * fVar6) {
    AtomicDefaultRenderCallBack(pAtomic);
  }
  return pAtomic;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7fb508` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x7fb508` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7fb510` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x7fb510` | **PTRSUB** | `(unique, 0x10000021, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7fb510` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000021, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x7fb514` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0x98f628, 4)` | Sign-extend integer to a larger bit-width |
| 6 | `0x7fb518` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0x100000c1, 8)` | Load value from memory address |
| 7 | `0x7fb518` | **PTRSUB** | `(unique, 0x10000031, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x7fb518` | **PTRSUB** | `(unique, 0x10000079, 8)` | `(unique, 0x10000031, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x7fb518` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000079, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 10 | `0x7fb518` | **CAST** | `(unique, 0x100000c1, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 11 | `0x7fb51c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d6e0, 8), (register, 0x4000, 8)` | Direct function call |
| 12 | `0x7fb51c` | **INDIRECT** | `(ram, 0x98f628, 4)` | `(ram, 0x98f628, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x7fb51c` | **INDIRECT** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x7fb51c` | **INDIRECT** | `(ram, 0xe28620, 8)` | `(ram, 0xe28620, 8), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x7fb524` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000049, 8)` | Load value from memory address |
| 16 | `0x7fb524` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x7fb524` | **PTRSUB** | `(unique, 0x10000049, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x7fb530` | **PTRSUB** | `(unique, 0x10000091, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x7fb530` | **PTRSUB** | `(unique, 0x10000099, 8)` | `(unique, 0x10000091, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x7fb530` | **PTRSUB** | `(unique, 0x100000a1, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x7fb530` | **PTRSUB** | `(unique, 0x100000a9, 8)` | `(unique, 0x100000a1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x7fb530` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000099, 8)` | Load value from memory address |
| 23 | `0x7fb530` | **LOAD** | `(register, 0x5024, 4)` | `(const, 0x1b1, 4), (unique, 0x100000a9, 8)` | Load value from memory address |
| 24 | `0x7fb534` | **INT_ADD** | `(unique, 0x100000c9, 8)` | `(register, 0x40a0, 8), (const, 0x38, 8)` | Integer addition |
| 25 | `0x7fb534` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 26 | `0x7fb534` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100000c9, 8)` | Type cast without changing bit representation |
| 27 | `0x7fb540` | **PTRSUB** | `(unique, 0x100000b1, 8)` | `(ram, 0xe28620, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x7fb540` | **PTRSUB** | `(unique, 0x100000b9, 8)` | `(ram, 0xe28620, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x7fb540` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x100000b1, 8)` | Load value from memory address |
| 30 | `0x7fb540` | **LOAD** | `(register, 0x50a4, 4)` | `(const, 0x1b1, 4), (unique, 0x100000b9, 8)` | Load value from memory address |
| 31 | `0x7fb544` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x10000069, 8)` | Load value from memory address |
| 32 | `0x7fb544` | **PTRSUB** | `(unique, 0x10000069, 8)` | `(ram, 0xe28620, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x7fb54c` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(unique, 0x100000d1, 4), (unique, 0x100000d5, 4)` | Floating-point subtraction |
| 34 | `0x7fb54c` | **FLOAT_SUB** | `(register, 0x5024, 4)` | `(unique, 0x100000d9, 4), (unique, 0x100000dd, 4)` | Floating-point subtraction |
| 35 | `0x7fb54c` | **CAST** | `(unique, 0x100000d1, 4)` | `(register, 0x5020, 4)` | Type cast without changing bit representation |
| 36 | `0x7fb54c` | **CAST** | `(unique, 0x100000d5, 4)` | `(register, 0x50a0, 4)` | Type cast without changing bit representation |
| 37 | `0x7fb54c` | **CAST** | `(unique, 0x100000d9, 4)` | `(register, 0x5024, 4)` | Type cast without changing bit representation |
| 38 | `0x7fb54c` | **CAST** | `(unique, 0x100000dd, 4)` | `(register, 0x50a4, 4)` | Type cast without changing bit representation |
| 39 | `0x7fb550` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 40 | `0x7fb554` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 41 | `0x7fb554` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(register, 0x5024, 4), (register, 0x5024, 4)` | Floating-point multiplication |
| 42 | `0x7fb558` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (ram, 0xcba9c4, 4)` | Floating-point multiplication |
| 43 | `0x7fb55c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 44 | `0x7fb55c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 45 | `0x7fb564` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5024, 4)` | Floating-point addition |
| 46 | `0x7fb568` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 47 | `0x7fb56c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 48 | `0x7fb570` | **CBRANCH** | `` | `(ram, 0x7fb57c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 49 | `0x7fb578` | **CALL** | `` | `(ram, 0x326ce0, 8), (register, 0x4000, 8)` | Direct function call |
| 50 | `0x7fb578` | **INDIRECT** | `(ram, 0x98f628, 4)` | `(ram, 0x98f628, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x7fb578` | **INDIRECT** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x7fb578` | **INDIRECT** | `(ram, 0xe28620, 8)` | `(ram, 0xe28620, 8), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x7fb57c` | **MULTIEQUAL** | `(ram, 0x98f628, 4)` | `(ram, 0x98f628, 4), (ram, 0x98f628, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x7fb57c` | **MULTIEQUAL** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x7fb57c` | **MULTIEQUAL** | `(ram, 0xe28620, 8)` | `(ram, 0xe28620, 8), (ram, 0xe28620, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x7fb580` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 57 | `0x7fb588` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 58 | `0x7fb588` | **COPY** | `(ram, 0x98f628, 4)` | `(ram, 0x98f628, 4)` | Direct copy/assignment of a value |
| 59 | `0x7fb588` | **COPY** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4)` | Direct copy/assignment of a value |
| 60 | `0x7fb588` | **COPY** | `(ram, 0xe28620, 8)` | `(ram, 0xe28620, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_ADD | Integer addition |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESS | Floating-point less-than |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar8 | (register, 0x50a4, 4) | ? | — | 369 | 375 | 6 |
| fVar6 | (register, 0x5040, 4) | ? | — | 94 | 111 | 17 |
| uVar7 | (register, 0x50a0, 4) | ? | — | 368 | 373 | 5 |
| uVar4 | (register, 0x5020, 4) | ? | — | 363 | 372 | 9 |
| uVar5 | (register, 0x5024, 4) | ? | — | 364 | 374 | 10 |
| lVar2 | (register, 0x40a0, 8) | ? | — | 34 | 52 | 18 |
| fVar3 | (register, 0x5000, 4) | ? | — | 84 | 99 | 15 |
| pAtomic | (register, 0x4000, 8) | ? | — | 132 | 343 | 211 |
| frame | (register, 0x4000, 8) | ? | — | 26 | 346 | 320 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 36 | 360 | 324 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pAtomic | RpAtomic * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pAtomic | RpAtomic * | (register, 0x4000, 8) |
| frame | RwFrame * | (register, 0x4000, 8) |
| pRVar1 | RwMatrix * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 10 | Edges: 26

## Decompiler AST

Nodes: 126 | Edges: 125

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7fb4f4 | — |
| block_1 | BlockNode | B1 | 0x7fb574 | — |
| block_2 | BlockNode | B2 | 0x7fb57c | — |
| stmt_0 | StmtNode | load | 0x7fb508 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7fb508 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x58, 8) | — | — |
| stmt_4 | StmtNode | load | 0x7fb510 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7fb510 | 3 |
| expr_7 | ExprNode | (unique, 0x10000021, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7fb510 | 4 |
| expr_9 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000021, 8), (const, 0x8, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7fb514 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (ram, 0x98f628, 4) | — | — |
| stmt_12 | StmtNode | load | 0x7fb518 | 6 |
| expr_13 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0x100000c1, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7fb518 | 7 |
| expr_15 | ExprNode | (unique, 0x10000031, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7fb518 | 8 |
| expr_17 | ExprNode | (unique, 0x10000079, 8) (unique, 0x10000031, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7fb518 | 9 |
| expr_19 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000079, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_20 | StmtNode | assignment | 0x7fb518 | 10 |
| expr_21 | ExprNode | (unique, 0x100000c1, 8) (unique, 0xe300, 8) | — | — |
| stmt_22 | StmtNode | call | 0x7fb51c | 11 |
| expr_23 | ExprNode | (register, 0x4000, 8) (ram, 0x32d6e0, 8), (register, 0x4000, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7fb51c | 12 |
| expr_25 | ExprNode | (ram, 0x98f628, 4) (ram, 0x98f628, 4), (const, 0x24, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x7fb51c | 13 |
| expr_27 | ExprNode | (ram, 0xcba9c4, 4) (ram, 0xcba9c4, 4), (const, 0x24, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x7fb51c | 14 |
| expr_29 | ExprNode | (ram, 0xe28620, 8) (ram, 0xe28620, 8), (const, 0x24, 4) | — | — |
| stmt_30 | StmtNode | load | 0x7fb524 | 15 |
| expr_31 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000049, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x7fb524 | 16 |
| expr_33 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7fb524 | 17 |
| expr_35 | ExprNode | (unique, 0x10000049, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7fb530 | 18 |
| expr_37 | ExprNode | (unique, 0x10000091, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7fb530 | 19 |
| expr_39 | ExprNode | (unique, 0x10000099, 8) (unique, 0x10000091, 8), (const, 0x4, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x7fb530 | 20 |
| expr_41 | ExprNode | (unique, 0x100000a1, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x7fb530 | 21 |
| expr_43 | ExprNode | (unique, 0x100000a9, 8) (unique, 0x100000a1, 8), (const, 0x8, 8) | — | — |
| stmt_44 | StmtNode | load | 0x7fb530 | 22 |
| expr_45 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000099, 8) | — | — |
| stmt_46 | StmtNode | load | 0x7fb530 | 23 |
| expr_47 | ExprNode | (register, 0x5024, 4) (const, 0x1b1, 4), (unique, 0x100000a9, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x7fb534 | 24 |
| expr_49 | ExprNode | (unique, 0x100000c9, 8) (register, 0x40a0, 8), (const, 0x38, 8) | — | — |
| stmt_50 | StmtNode | load | 0x7fb534 | 25 |
| expr_51 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x7fb534 | 26 |
| expr_53 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000c9, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x7fb540 | 27 |
| expr_55 | ExprNode | (unique, 0x100000b1, 8) (ram, 0xe28620, 8), (const, 0x4, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x7fb540 | 28 |
| expr_57 | ExprNode | (unique, 0x100000b9, 8) (ram, 0xe28620, 8), (const, 0x8, 8) | — | — |
| stmt_58 | StmtNode | load | 0x7fb540 | 29 |
| expr_59 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0x100000b1, 8) | — | — |
| stmt_60 | StmtNode | load | 0x7fb540 | 30 |
| expr_61 | ExprNode | (register, 0x50a4, 4) (const, 0x1b1, 4), (unique, 0x100000b9, 8) | — | — |
| stmt_62 | StmtNode | load | 0x7fb544 | 31 |
| expr_63 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x10000069, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x7fb544 | 32 |
| expr_65 | ExprNode | (unique, 0x10000069, 8) (ram, 0xe28620, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x7fb54c | 33 |
| expr_67 | ExprNode | (register, 0x5020, 4) (unique, 0x100000d1, 4), (unique, 0x100000d5, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x7fb54c | 34 |
| expr_69 | ExprNode | (register, 0x5024, 4) (unique, 0x100000d9, 4), (unique, 0x100000dd, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x7fb54c | 35 |
| expr_71 | ExprNode | (unique, 0x100000d1, 4) (register, 0x5020, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x7fb54c | 36 |
| expr_73 | ExprNode | (unique, 0x100000d5, 4) (register, 0x50a0, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x7fb54c | 37 |
| expr_75 | ExprNode | (unique, 0x100000d9, 4) (register, 0x5024, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x7fb54c | 38 |
| expr_77 | ExprNode | (unique, 0x100000dd, 4) (register, 0x50a4, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x7fb550 | 39 |
| expr_79 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5080, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x7fb554 | 40 |
| expr_81 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x7fb554 | 41 |
| expr_83 | ExprNode | (register, 0x5024, 4) (register, 0x5024, 4), (register, 0x5024, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x7fb558 | 42 |
| expr_85 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (ram, 0xcba9c4, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x7fb55c | 43 |
| expr_87 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x7fb55c | 44 |
| expr_89 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x7fb564 | 45 |
| expr_91 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5024, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x7fb568 | 46 |
| expr_93 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x7fb56c | 47 |
| expr_95 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_96 | StmtNode | branch | 0x7fb570 | 48 |
| expr_97 | ExprNode | None (ram, 0x7fb57c, 1), (register, 0x100, 1) | — | — |
| stmt_98 | StmtNode | call | 0x7fb578 | 49 |
| expr_99 | ExprNode | None (ram, 0x326ce0, 8), (register, 0x4000, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x7fb578 | 50 |
| expr_101 | ExprNode | (ram, 0x98f628, 4) (ram, 0x98f628, 4), (const, 0x84, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x7fb578 | 51 |
| expr_103 | ExprNode | (ram, 0xcba9c4, 4) (ram, 0xcba9c4, 4), (const, 0x84, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x7fb578 | 52 |
| expr_105 | ExprNode | (ram, 0xe28620, 8) (ram, 0xe28620, 8), (const, 0x84, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x7fb57c | 53 |
| expr_107 | ExprNode | (ram, 0x98f628, 4) (ram, 0x98f628, 4), (ram, 0x98f628, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x7fb57c | 54 |
| expr_109 | ExprNode | (ram, 0xcba9c4, 4) (ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x7fb57c | 55 |
| expr_111 | ExprNode | (ram, 0xe28620, 8) (ram, 0xe28620, 8), (ram, 0xe28620, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x7fb580 | 56 |
| expr_113 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_114 | StmtNode | return | 0x7fb588 | 57 |
| expr_115 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x7fb588 | 58 |
| expr_117 | ExprNode | (ram, 0x98f628, 4) (ram, 0x98f628, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x7fb588 | 59 |
| expr_119 | ExprNode | (ram, 0xcba9c4, 4) (ram, 0xcba9c4, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x7fb588 | 60 |
| expr_121 | ExprNode | (ram, 0xe28620, 8) (ram, 0xe28620, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7fb508 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x7fb508 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 2 | 0x7fb510 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x7fb510 | (unique, 0x10000021, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000021, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 4 | 0x7fb510 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000021, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000021, 8), (const, 0x8, 8) | inferred |
| 5 | 0x7fb514 | (register, 0x4040, 8) = int_sext((ram, 0x98f628, 4)) | (register, 0x4040, 8) | (ram, 0x98f628, 4) | inferred |
| 6 | 0x7fb518 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0x100000c1, 8) | exact |
| 7 | 0x7fb518 | (unique, 0x10000031, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000031, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x7fb518 | (unique, 0x10000079, 8) = ptrsub((unique, 0x10000031, 8), (const, 0x0, 8)) | (unique, 0x10000079, 8) | (unique, 0x10000031, 8), (const, 0x0, 8) | inferred |
| 9 | 0x7fb518 | (unique, 0xe300, 8) = ptradd((unique, 0x10000079, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000079, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 10 | 0x7fb518 | (unique, 0x100000c1, 8) = cast((unique, 0xe300, 8)) | (unique, 0x100000c1, 8) | (unique, 0xe300, 8) | inferred |
| 11 | 0x7fb51c | (register, 0x4000, 8) = (ram, 0x32d6e0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x32d6e0, 8), (register, 0x4000, 8) | inferred |
| 12 | 0x7fb51c | (ram, 0x98f628, 4) = indirect((ram, 0x98f628, 4), (const, 0x24, 4)) | (ram, 0x98f628, 4) | (ram, 0x98f628, 4), (const, 0x24, 4) | inferred |
| 13 | 0x7fb51c | (ram, 0xcba9c4, 4) = indirect((ram, 0xcba9c4, 4), (const, 0x24, 4)) | (ram, 0xcba9c4, 4) | (ram, 0xcba9c4, 4), (const, 0x24, 4) | inferred |
| 14 | 0x7fb51c | (ram, 0xe28620, 8) = indirect((ram, 0xe28620, 8), (const, 0x24, 4)) | (ram, 0xe28620, 8) | (ram, 0xe28620, 8), (const, 0x24, 4) | inferred |
| 15 | 0x7fb524 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000049, 8) | exact |
| 16 | 0x7fb524 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 17 | 0x7fb524 | (unique, 0x10000049, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000049, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 18 | 0x7fb530 | (unique, 0x10000091, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x10000091, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 19 | 0x7fb530 | (unique, 0x10000099, 8) = ptrsub((unique, 0x10000091, 8), (const, 0x4, 8)) | (unique, 0x10000099, 8) | (unique, 0x10000091, 8), (const, 0x4, 8) | inferred |
| 20 | 0x7fb530 | (unique, 0x100000a1, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x100000a1, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 21 | 0x7fb530 | (unique, 0x100000a9, 8) = ptrsub((unique, 0x100000a1, 8), (const, 0x8, 8)) | (unique, 0x100000a9, 8) | (unique, 0x100000a1, 8), (const, 0x8, 8) | inferred |
| 22 | 0x7fb530 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000099, 8) | exact |
| 23 | 0x7fb530 | (register, 0x5024, 4) = *((const, 0x1b1, 4)) | (register, 0x5024, 4) | (const, 0x1b1, 4), (unique, 0x100000a9, 8) | exact |
| 24 | 0x7fb534 | (unique, 0x100000c9, 8) = (register, 0x40a0, 8) + (const, 0x38, 8) | (unique, 0x100000c9, 8) | (register, 0x40a0, 8), (const, 0x38, 8) | exact |
| 25 | 0x7fb534 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 26 | 0x7fb534 | (unique, 0xc000, 8) = cast((unique, 0x100000c9, 8)) | (unique, 0xc000, 8) | (unique, 0x100000c9, 8) | inferred |
| 27 | 0x7fb540 | (unique, 0x100000b1, 8) = ptrsub((ram, 0xe28620, 8), (const, 0x4, 8)) | (unique, 0x100000b1, 8) | (ram, 0xe28620, 8), (const, 0x4, 8) | inferred |
| 28 | 0x7fb540 | (unique, 0x100000b9, 8) = ptrsub((ram, 0xe28620, 8), (const, 0x8, 8)) | (unique, 0x100000b9, 8) | (ram, 0xe28620, 8), (const, 0x8, 8) | inferred |
| 29 | 0x7fb540 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x100000b1, 8) | exact |
| 30 | 0x7fb540 | (register, 0x50a4, 4) = *((const, 0x1b1, 4)) | (register, 0x50a4, 4) | (const, 0x1b1, 4), (unique, 0x100000b9, 8) | exact |
| 31 | 0x7fb544 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x10000069, 8) | exact |
| 32 | 0x7fb544 | (unique, 0x10000069, 8) = ptrsub((ram, 0xe28620, 8), (const, 0x0, 8)) | (unique, 0x10000069, 8) | (ram, 0xe28620, 8), (const, 0x0, 8) | inferred |
| 33 | 0x7fb54c | (register, 0x5020, 4) = float_sub((unique, 0x100000d1, 4), (unique, 0x100000d5, 4)) | (register, 0x5020, 4) | (unique, 0x100000d1, 4), (unique, 0x100000d5, 4) | inferred |
| 34 | 0x7fb54c | (register, 0x5024, 4) = float_sub((unique, 0x100000d9, 4), (unique, 0x100000dd, 4)) | (register, 0x5024, 4) | (unique, 0x100000d9, 4), (unique, 0x100000dd, 4) | inferred |
| 35 | 0x7fb54c | (unique, 0x100000d1, 4) = cast((register, 0x5020, 4)) | (unique, 0x100000d1, 4) | (register, 0x5020, 4) | inferred |
| 36 | 0x7fb54c | (unique, 0x100000d5, 4) = cast((register, 0x50a0, 4)) | (unique, 0x100000d5, 4) | (register, 0x50a0, 4) | inferred |
| 37 | 0x7fb54c | (unique, 0x100000d9, 4) = cast((register, 0x5024, 4)) | (unique, 0x100000d9, 4) | (register, 0x5024, 4) | inferred |
| 38 | 0x7fb54c | (unique, 0x100000dd, 4) = cast((register, 0x50a4, 4)) | (unique, 0x100000dd, 4) | (register, 0x50a4, 4) | inferred |
| 39 | 0x7fb550 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5080, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5080, 4) | inferred |
| 40 | 0x7fb554 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 41 | 0x7fb554 | (register, 0x5024, 4) = float_mult((register, 0x5024, 4), (register, 0x5024, 4)) | (register, 0x5024, 4) | (register, 0x5024, 4), (register, 0x5024, 4) | inferred |
| 42 | 0x7fb558 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (ram, 0xcba9c4, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (ram, 0xcba9c4, 4) | inferred |
| 43 | 0x7fb55c | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 44 | 0x7fb55c | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 45 | 0x7fb564 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5024, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5024, 4) | inferred |
| 46 | 0x7fb568 | (register, 0x5020, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 47 | 0x7fb56c | (register, 0x100, 1) = float_less((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 48 | 0x7fb570 | if ((register, 0x100, 1)) goto (ram, 0x7fb57c, 1) |  | (ram, 0x7fb57c, 1), (register, 0x100, 1) | inferred |
| 49 | 0x7fb578 | (ram, 0x326ce0, 8)((register, 0x4000, 8)) |  | (ram, 0x326ce0, 8), (register, 0x4000, 8) | inferred |
| 50 | 0x7fb578 | (ram, 0x98f628, 4) = indirect((ram, 0x98f628, 4), (const, 0x84, 4)) | (ram, 0x98f628, 4) | (ram, 0x98f628, 4), (const, 0x84, 4) | inferred |
| 51 | 0x7fb578 | (ram, 0xcba9c4, 4) = indirect((ram, 0xcba9c4, 4), (const, 0x84, 4)) | (ram, 0xcba9c4, 4) | (ram, 0xcba9c4, 4), (const, 0x84, 4) | inferred |
| 52 | 0x7fb578 | (ram, 0xe28620, 8) = indirect((ram, 0xe28620, 8), (const, 0x84, 4)) | (ram, 0xe28620, 8) | (ram, 0xe28620, 8), (const, 0x84, 4) | inferred |
| 53 | 0x7fb57c | (ram, 0x98f628, 4) = phi((ram, 0x98f628, 4), (ram, 0x98f628, 4)) | (ram, 0x98f628, 4) | (ram, 0x98f628, 4), (ram, 0x98f628, 4) | inferred |
| 54 | 0x7fb57c | (ram, 0xcba9c4, 4) = phi((ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4)) | (ram, 0xcba9c4, 4) | (ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4) | inferred |
| 55 | 0x7fb57c | (ram, 0xe28620, 8) = phi((ram, 0xe28620, 8), (ram, 0xe28620, 8)) | (ram, 0xe28620, 8) | (ram, 0xe28620, 8), (ram, 0xe28620, 8) | inferred |
| 56 | 0x7fb580 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 57 | 0x7fb588 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 58 | 0x7fb588 | (ram, 0x98f628, 4) = copy((ram, 0x98f628, 4)) | (ram, 0x98f628, 4) | (ram, 0x98f628, 4) | inferred |
| 59 | 0x7fb588 | (ram, 0xcba9c4, 4) = copy((ram, 0xcba9c4, 4)) | (ram, 0xcba9c4, 4) | (ram, 0xcba9c4, 4) | inferred |
| 60 | 0x7fb588 | (ram, 0xe28620, 8) = copy((ram, 0xe28620, 8)) | (ram, 0xe28620, 8) | (ram, 0xe28620, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x7fb4f4\n0x7fb570"]
    BB1["Block 1\n0x7fb574\n0x7fb578"]
    BB2["Block 2\n0x7fb57c\n0x7fb588"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7fb4f4 | 0x7fb570 | 0 | 2 |
| 1 | 0x7fb574 | 0x7fb578 | 1 | 1 |
| 2 | 0x7fb57c | 0x7fb588 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x7fb4f4\n0x7fb573"]
    BB1["Block 1\n0x7fb574\n0x7fb57b"]
    BB2["Block 2\n0x7fb57c\n0x7fb58b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7fb4f4 | 0x7fb573 | 32 |
| 1 | 0x7fb574 | 0x7fb57b | 2 |
| 2 | 0x7fb57c | 0x7fb58b | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pAtomic | RpAtomic * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32d6e0, 8) |
| call_arg | callee: (ram, 0x326ce0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RenderWeaponCB["RenderWeaponCB"]
    RwFrameGetLTM_callee["RwFrameGetLTM"]
    RenderWeaponCB -->|"call"| RwFrameGetLTM_callee
    AtomicDefaultRenderCallBack_callee["AtomicDefaultRenderCallBack"]
    RenderWeaponCB -->|"call"| AtomicDefaultRenderCallBack_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwFrameGetLTM` | `—` | `0x32d6e0` | `0x7fb51c` | No | Yes | RwFrameGetLTM |
| `AtomicDefaultRenderCallBack` | `—` | `0x326ce0` | `0x7fb578` | No | Yes | AtomicDefaultRenderCallBack |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x94fb20` | — | — | DATA | No | Yes |
| `0x8878a8` | — | — | INDIRECTION | No | Yes |
| `0x90f680` | — | — | DATA | No | Yes |
| `0x560bc0` | CWeaponModelInfo::SetClump | CWeaponModelInfo | PARAM | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CVisibilityPlugins::RenderWeaponCB | CVisibilityPlugins | WRITE | Yes | Yes |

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

