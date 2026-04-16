# Function: `RpMaterialSetUVAnim`

| Property | Value |
| -------- | ----- |
| **Address** | `0x35f580` |
| **Signature** | `RpMaterial * RpMaterialSetUVAnim(RpMaterial * material, RpUVAnim * anim, RwUInt32 slot)` |
| **Return Type** | `RpMaterial *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 45 |
| **Body Range** | `0x35f580` .. `0x35f633` |

## Function Metadata

**Comment:**

rpuvanim.cpp:1247
DWARF DIE: 9c0a0
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x35f580
 * Signature: RpMaterial * RpMaterialSetUVAnim(RpMaterial * material, RpUVAnim * anim, RwUInt32 slot)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RtAnimAnimationGetNumNodes @ 0x326d80 | (global)
 * CALLEE: RtAnimInterpolatorCreate @ 0x3238c0 | (global)
 * CALLEE: Set360UVAnimHack @ 0x31db40 | (global)
 * CALLEE: RtAnimInterpolatorSetCurrentAnim @ 0x323740 | (global)
 * CALLEE: _rpUVAnimCreateConsistantMatrices @ 0x35f634 | (global)
 * CALLEE: RtAnimInterpolatorDestroy @ 0x331340 | (global)
 * TYPE: RtAnimInterpolator * | RtAnimInterpolator
 * TYPE: typedef RwUInt32 dword | typedef RwUInt32 dword
 * TYPE: RpUVAnimMaterialExtension * | RpUVAnimMaterialExtension
 * TYPE: RpMaterial * | RpMaterial
 * TYPE: RpUVAnim * | RpUVAnim
 */

/* rpuvanim.cpp:1247
   DWARF DIE: 9c0a0
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RpMaterial * RpMaterialSetUVAnim(RpMaterial *material,RpUVAnim *anim,RwUInt32 slot)

{
  RpUVAnimMaterialExtension *matExt;
  RwUInt32 numNodes;
  RtAnimInterpolator *pRVar1;
  RpUVAnimMaterialExtension *pRVar2;
  
                    /* Unresolved local var: RpUVAnimMaterialExtension * materialExt@[???] */
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: RtAnimInterpolator * * interp@[???] */
  matExt = (RpUVAnimMaterialExtension *)
           ((long)&material->texture + (long)RpUVAnimMaterialGlobals.engineOffset);
  numNodes = RtAnimAnimationGetNumNodes(anim);
  pRVar1 = RtAnimInterpolatorCreate(numNodes,anim->interpInfo->interpKeyFrameSize);
  matExt->interp[slot] = pRVar1;
  if (pRVar1 != (RtAnimInterpolator *)0x0) {
    Set360UVAnimHack(true);
    RtAnimInterpolatorSetCurrentAnim(matExt->interp[slot],anim);
    Set360UVAnimHack(false);
    pRVar2 = _rpUVAnimCreateConsistantMatrices(matExt);
    if (pRVar2 != (RpUVAnimMaterialExtension *)0x0) {
                    /* Begin: inline RpUVAnim * RpUVAnimAddRef(RpUVAnim * anim)
                       Begin: lexical_block_0_0_0
                       Unresolved local var: _rpUVAnimCustomData * data@[???] */
      *(int *)((long)anim->customData + 0x40) = *(int *)((long)anim->customData + 0x40) + 1;
      return material;
    }
    RtAnimInterpolatorDestroy(matExt->interp[slot]);
  }
  return (RpMaterial *)0x0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x35f5a8` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0x996050, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x35f5ac` | **INT_ZEXT** | `(register, 0x40b0, 8)` | `(register, 0x4010, 4)` | Zero-extend integer to a larger bit-width |
| 2 | `0x35f5ac` | **INT_ZEXT** | `(register, 0x40b0, 8)` | `(register, 0x4010, 4)` | Zero-extend integer to a larger bit-width |
| 3 | `0x35f5ac` | **INT_ZEXT** | `(register, 0x40b0, 8)` | `(register, 0x4010, 4)` | Zero-extend integer to a larger bit-width |
| 4 | `0x35f5b0` | **PTRSUB** | `(unique, 0x10000041, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x35f5b0` | **INT_ADD** | `(unique, 0x100000e9, 8)` | `(unique, 0x100000e1, 8), (register, 0x4040, 8)` | Integer addition |
| 6 | `0x35f5b0` | **CAST** | `(unique, 0x100000e1, 8)` | `(unique, 0x10000041, 8)` | Type cast without changing bit representation |
| 7 | `0x35f5b0` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100000e9, 8)` | Type cast without changing bit representation |
| 8 | `0x35f5b8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x326d80, 8), (register, 0x4008, 8)` | Direct function call |
| 9 | `0x35f5b8` | **INDIRECT** | `(ram, 0x996050, 4)` | `(ram, 0x996050, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x35f5bc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000069, 8)` | Load value from memory address |
| 11 | `0x35f5bc` | **PTRSUB** | `(unique, 0x10000069, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x35f5c0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 13 | `0x35f5c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x35f5c4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3238c0, 8), (register, 0x4000, 4), (unique, 0x48f00, 4)` | Direct function call |
| 15 | `0x35f5c4` | **INDIRECT** | `(ram, 0x996050, 4)` | `(ram, 0x996050, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x35f5c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8)` | Store value to memory address |
| 17 | `0x35f5c8` | **INDIRECT** | `(ram, 0x996050, 4)` | `(ram, 0x996050, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x35f5c8` | **PTRSUB** | `(unique, 0x10000079, 8)` | `(unique, 0x24100, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x35f5c8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000079, 8), (register, 0x40b0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x35f5cc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 21 | `0x35f5cc` | **CBRANCH** | `` | `(ram, 0x35f618, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 22 | `0x35f5d8` | **CALL** | `` | `(ram, 0x31db40, 8), (const, 0x1, 1)` | Direct function call |
| 23 | `0x35f5d8` | **INDIRECT** | `(ram, 0x996050, 4)` | `(ram, 0x996050, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x35f5dc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 25 | `0x35f5dc` | **PTRSUB** | `(unique, 0x10000091, 8)` | `(unique, 0x24100, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x35f5dc` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000091, 8), (register, 0x40b0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x35f5e4` | **CALL** | `` | `(ram, 0x323740, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 28 | `0x35f5e4` | **INDIRECT** | `(ram, 0x996050, 4)` | `(ram, 0x996050, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x35f5ec` | **CALL** | `` | `(ram, 0x31db40, 8), (const, 0x0, 1)` | Direct function call |
| 30 | `0x35f5ec` | **INDIRECT** | `(ram, 0x996050, 4)` | `(ram, 0x996050, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x35f5f4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x35f634, 8), (unique, 0x24100, 8)` | Direct function call |
| 32 | `0x35f5f4` | **INDIRECT** | `(ram, 0x996050, 4)` | `(ram, 0x996050, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x35f5f8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 34 | `0x35f5f8` | **CBRANCH** | `` | `(ram, 0x35f610, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 35 | `0x35f5fc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 36 | `0x35f5fc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x35f600` | **INT_ADD** | `(unique, 0x100000f9, 8)` | `(unique, 0x100000f1, 8), (const, 0x40, 8)` | Integer addition |
| 38 | `0x35f600` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 39 | `0x35f600` | **CAST** | `(unique, 0x100000f1, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 40 | `0x35f600` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100000f9, 8)` | Type cast without changing bit representation |
| 41 | `0x35f604` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 42 | `0x35f608` | **INT_ADD** | `(unique, 0x10000109, 8)` | `(unique, 0x10000101, 8), (const, 0x40, 8)` | Integer addition |
| 43 | `0x35f608` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 44 | `0x35f608` | **INDIRECT** | `(ram, 0x996050, 4)` | `(ram, 0x996050, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x35f608` | **CAST** | `(unique, 0x10000101, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 46 | `0x35f608` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000109, 8)` | Type cast without changing bit representation |
| 47 | `0x35f610` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 48 | `0x35f610` | **PTRSUB** | `(unique, 0x100000b1, 8)` | `(unique, 0x24100, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x35f610` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000b1, 8), (register, 0x40b0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 50 | `0x35f614` | **CALL** | `` | `(ram, 0x331340, 8), (register, 0x4000, 8)` | Direct function call |
| 51 | `0x35f614` | **INDIRECT** | `(ram, 0x996050, 4)` | `(ram, 0x996050, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x35f618` | **MULTIEQUAL** | `(ram, 0x996050, 4)` | `(ram, 0x996050, 4), (ram, 0x996050, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x35f61c` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 54 | `0x35f61c` | **COPY** | `(ram, 0x996050, 4)` | `(ram, 0x996050, 4)` | Direct copy/assignment of a value |
| 55 | `0x35f61c` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 56 | `0x35f630` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 57 | `0x35f630` | **COPY** | `(ram, 0x996050, 4)` | `(ram, 0x996050, 4)` | Direct copy/assignment of a value |
| 58 | `0x35f630` | **COPY** | `(ram, 0x996050, 4)` | `(ram, 0x996050, 4)` | Direct copy/assignment of a value |
| 59 | `0x35f630` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| LOAD | Load value from memory address |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pRVar1 | (register, 0x4000, 8) | ? | — | 60 | 67 | 7 |
| numNodes | (register, 0x4000, 4) | ? | — | 53 | 60 | 7 |
| pRVar2 | (register, 0x4000, 8) | ? | — | 87 | 88 | 1 |
| matExt | (unique, 0x24100, 8) | ? | — | 87 | 393 | 306 |
| material | (register, 0x4000, 8) | ? | — | 366 | 369 | 3 |
| anim | (register, 0x4008, 8) | ? | — | 53 | 381 | 328 |
| slot | (register, 0x4010, 4) | ? | — | 389 | 391 | 2 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| material | RpMaterial * | 1 |
| anim | RpUVAnim * | 1 |
| slot | typedef RwUInt32 dword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pRVar1 | RtAnimInterpolator * | (register, 0x4000, 8) |
| pRVar2 | RpUVAnimMaterialExtension * | (register, 0x4000, 8) |
| material | RpMaterial * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 7 | Edges: 21

## Decompiler AST

Nodes: 126 | Edges: 125

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x35f580 | — |
| block_1 | BlockNode | B1 | 0x35f5d0 | — |
| block_2 | BlockNode | B2 | 0x35f5fc | — |
| block_3 | BlockNode | B3 | 0x35f610 | — |
| block_4 | BlockNode | B4 | 0x35f618 | — |
| stmt_0 | StmtNode | assignment | 0x35f5a8 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (ram, 0x996050, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x35f5ac | 1 |
| expr_3 | ExprNode | (register, 0x40b0, 8) (register, 0x4010, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x35f5ac | 2 |
| expr_5 | ExprNode | (register, 0x40b0, 8) (register, 0x4010, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x35f5ac | 3 |
| expr_7 | ExprNode | (register, 0x40b0, 8) (register, 0x4010, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x35f5b0 | 4 |
| expr_9 | ExprNode | (unique, 0x10000041, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x35f5b0 | 5 |
| expr_11 | ExprNode | (unique, 0x100000e9, 8) (unique, 0x100000e1, 8), (register, 0x4040, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x35f5b0 | 6 |
| expr_13 | ExprNode | (unique, 0x100000e1, 8) (unique, 0x10000041, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x35f5b0 | 7 |
| expr_15 | ExprNode | (unique, 0x24100, 8) (unique, 0x100000e9, 8) | — | — |
| stmt_16 | StmtNode | call | 0x35f5b8 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 4) (ram, 0x326d80, 8), (register, 0x4008, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x35f5b8 | 9 |
| expr_19 | ExprNode | (ram, 0x996050, 4) (ram, 0x996050, 4), (const, 0x35, 4) | — | — |
| stmt_20 | StmtNode | load | 0x35f5bc | 10 |
| expr_21 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000069, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x35f5bc | 11 |
| expr_23 | ExprNode | (unique, 0x10000069, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | load | 0x35f5c0 | 12 |
| expr_25 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x35f5c0 | 13 |
| expr_27 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_28 | StmtNode | call | 0x35f5c4 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 8) (ram, 0x3238c0, 8), (register, 0x4000, 4), (unique, 0x4... | — | — |
| stmt_30 | StmtNode | assignment | 0x35f5c4 | 15 |
| expr_31 | ExprNode | (ram, 0x996050, 4) (ram, 0x996050, 4), (const, 0x3c, 4) | — | — |
| stmt_32 | StmtNode | store | 0x35f5c8 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x35f5c8 | 17 |
| expr_35 | ExprNode | (ram, 0x996050, 4) (ram, 0x996050, 4), (const, 0x42, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x35f5c8 | 18 |
| expr_37 | ExprNode | (unique, 0x10000079, 8) (unique, 0x24100, 8), (const, 0x10, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x35f5c8 | 19 |
| expr_39 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000079, 8), (register, 0x40b0, 8), (const, 0... | — | — |
| stmt_40 | StmtNode | assignment | 0x35f5cc | 20 |
| expr_41 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | branch | 0x35f5cc | 21 |
| expr_43 | ExprNode | None (ram, 0x35f618, 1), (unique, 0x31600, 1) | — | — |
| stmt_44 | StmtNode | call | 0x35f5d8 | 22 |
| expr_45 | ExprNode | None (ram, 0x31db40, 8), (const, 0x1, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x35f5d8 | 23 |
| expr_47 | ExprNode | (ram, 0x996050, 4) (ram, 0x996050, 4), (const, 0x48, 4) | — | — |
| stmt_48 | StmtNode | load | 0x35f5dc | 24 |
| expr_49 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x35f5dc | 25 |
| expr_51 | ExprNode | (unique, 0x10000091, 8) (unique, 0x24100, 8), (const, 0x10, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x35f5dc | 26 |
| expr_53 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000091, 8), (register, 0x40b0, 8), (const, 0... | — | — |
| stmt_54 | StmtNode | call | 0x35f5e4 | 27 |
| expr_55 | ExprNode | None (ram, 0x323740, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x35f5e4 | 28 |
| expr_57 | ExprNode | (ram, 0x996050, 4) (ram, 0x996050, 4), (const, 0x50, 4) | — | — |
| stmt_58 | StmtNode | call | 0x35f5ec | 29 |
| expr_59 | ExprNode | None (ram, 0x31db40, 8), (const, 0x0, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x35f5ec | 30 |
| expr_61 | ExprNode | (ram, 0x996050, 4) (ram, 0x996050, 4), (const, 0x54, 4) | — | — |
| stmt_62 | StmtNode | call | 0x35f5f4 | 31 |
| expr_63 | ExprNode | (register, 0x4000, 8) (ram, 0x35f634, 8), (unique, 0x24100, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x35f5f4 | 32 |
| expr_65 | ExprNode | (ram, 0x996050, 4) (ram, 0x996050, 4), (const, 0x57, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x35f5f8 | 33 |
| expr_67 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | branch | 0x35f5f8 | 34 |
| expr_69 | ExprNode | None (ram, 0x35f610, 1), (unique, 0x31600, 1) | — | — |
| stmt_70 | StmtNode | load | 0x35f5fc | 35 |
| expr_71 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x35f5fc | 36 |
| expr_73 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x20, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x35f600 | 37 |
| expr_75 | ExprNode | (unique, 0x100000f9, 8) (unique, 0x100000f1, 8), (const, 0x40, 8) | — | — |
| stmt_76 | StmtNode | load | 0x35f600 | 38 |
| expr_77 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x35f600 | 39 |
| expr_79 | ExprNode | (unique, 0x100000f1, 8) (register, 0x4040, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x35f600 | 40 |
| expr_81 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000f9, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x35f604 | 41 |
| expr_83 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x35f608 | 42 |
| expr_85 | ExprNode | (unique, 0x10000109, 8) (unique, 0x10000101, 8), (const, 0x40, 8) | — | — |
| stmt_86 | StmtNode | store | 0x35f608 | 43 |
| expr_87 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x35f608 | 44 |
| expr_89 | ExprNode | (ram, 0x996050, 4) (ram, 0x996050, 4), (const, 0x67, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x35f608 | 45 |
| expr_91 | ExprNode | (unique, 0x10000101, 8) (register, 0x4040, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x35f608 | 46 |
| expr_93 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000109, 8) | — | — |
| stmt_94 | StmtNode | load | 0x35f610 | 47 |
| expr_95 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x35f610 | 48 |
| expr_97 | ExprNode | (unique, 0x100000b1, 8) (unique, 0x24100, 8), (const, 0x10, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x35f610 | 49 |
| expr_99 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000b1, 8), (register, 0x40b0, 8), (const, 0... | — | — |
| stmt_100 | StmtNode | call | 0x35f614 | 50 |
| expr_101 | ExprNode | None (ram, 0x331340, 8), (register, 0x4000, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x35f614 | 51 |
| expr_103 | ExprNode | (ram, 0x996050, 4) (ram, 0x996050, 4), (const, 0x87, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x35f618 | 52 |
| expr_105 | ExprNode | (ram, 0x996050, 4) (ram, 0x996050, 4), (ram, 0x996050, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x35f61c | 53 |
| expr_107 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x35f61c | 54 |
| expr_109 | ExprNode | (ram, 0x996050, 4) (ram, 0x996050, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x35f61c | 55 |
| expr_111 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_112 | StmtNode | return | 0x35f630 | 56 |
| expr_113 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x35f630 | 57 |
| expr_115 | ExprNode | (ram, 0x996050, 4) (ram, 0x996050, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x35f630 | 58 |
| expr_117 | ExprNode | (ram, 0x996050, 4) (ram, 0x996050, 4) | — | — |
| stmt_118 | StmtNode | return | 0x35f630 | 59 |
| expr_119 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x35f5a8 | (register, 0x4040, 8) = int_sext((ram, 0x996050, 4)) | (register, 0x4040, 8) | (ram, 0x996050, 4) | inferred |
| 1 | 0x35f5ac | (register, 0x40b0, 8) = int_zext((register, 0x4010, 4)) | (register, 0x40b0, 8) | (register, 0x4010, 4) | inferred |
| 2 | 0x35f5ac | (register, 0x40b0, 8) = int_zext((register, 0x4010, 4)) | (register, 0x40b0, 8) | (register, 0x4010, 4) | inferred |
| 3 | 0x35f5ac | (register, 0x40b0, 8) = int_zext((register, 0x4010, 4)) | (register, 0x40b0, 8) | (register, 0x4010, 4) | inferred |
| 4 | 0x35f5b0 | (unique, 0x10000041, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000041, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x35f5b0 | (unique, 0x100000e9, 8) = (unique, 0x100000e1, 8) + (register, 0x4040, 8) | (unique, 0x100000e9, 8) | (unique, 0x100000e1, 8), (register, 0x4040, 8) | exact |
| 6 | 0x35f5b0 | (unique, 0x100000e1, 8) = cast((unique, 0x10000041, 8)) | (unique, 0x100000e1, 8) | (unique, 0x10000041, 8) | inferred |
| 7 | 0x35f5b0 | (unique, 0x24100, 8) = cast((unique, 0x100000e9, 8)) | (unique, 0x24100, 8) | (unique, 0x100000e9, 8) | inferred |
| 8 | 0x35f5b8 | (register, 0x4000, 4) = (ram, 0x326d80, 8)((register, 0x4008, 8)) | (register, 0x4000, 4) | (ram, 0x326d80, 8), (register, 0x4008, 8) | inferred |
| 9 | 0x35f5b8 | (ram, 0x996050, 4) = indirect((ram, 0x996050, 4), (const, 0x35, 4)) | (ram, 0x996050, 4) | (ram, 0x996050, 4), (const, 0x35, 4) | inferred |
| 10 | 0x35f5bc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000069, 8) | exact |
| 11 | 0x35f5bc | (unique, 0x10000069, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000069, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 12 | 0x35f5c0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 13 | 0x35f5c0 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 14 | 0x35f5c4 | (register, 0x4000, 8) = (ram, 0x3238c0, 8)((register, 0x4000, 4), (unique, 0x48f00, 4)) | (register, 0x4000, 8) | (ram, 0x3238c0, 8), (register, 0x4000, 4), (unique, 0x48f00, 4) | inferred |
| 15 | 0x35f5c4 | (ram, 0x996050, 4) = indirect((ram, 0x996050, 4), (const, 0x3c, 4)) | (ram, 0x996050, 4) | (ram, 0x996050, 4), (const, 0x3c, 4) | inferred |
| 16 | 0x35f5c8 | *((unique, 0xe300, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8) | exact |
| 17 | 0x35f5c8 | (ram, 0x996050, 4) = indirect((ram, 0x996050, 4), (const, 0x42, 4)) | (ram, 0x996050, 4) | (ram, 0x996050, 4), (const, 0x42, 4) | inferred |
| 18 | 0x35f5c8 | (unique, 0x10000079, 8) = ptrsub((unique, 0x24100, 8), (const, 0x10, 8)) | (unique, 0x10000079, 8) | (unique, 0x24100, 8), (const, 0x10, 8) | inferred |
| 19 | 0x35f5c8 | (unique, 0xe300, 8) = ptradd((unique, 0x10000079, 8), (register, 0x40b0, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000079, 8), (register, 0x40b0, 8), (const, 0x8, 8) | inferred |
| 20 | 0x35f5cc | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 21 | 0x35f5cc | if ((unique, 0x31600, 1)) goto (ram, 0x35f618, 1) |  | (ram, 0x35f618, 1), (unique, 0x31600, 1) | inferred |
| 22 | 0x35f5d8 | (ram, 0x31db40, 8)((const, 0x1, 1)) |  | (ram, 0x31db40, 8), (const, 0x1, 1) | inferred |
| 23 | 0x35f5d8 | (ram, 0x996050, 4) = indirect((ram, 0x996050, 4), (const, 0x48, 4)) | (ram, 0x996050, 4) | (ram, 0x996050, 4), (const, 0x48, 4) | inferred |
| 24 | 0x35f5dc | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 25 | 0x35f5dc | (unique, 0x10000091, 8) = ptrsub((unique, 0x24100, 8), (const, 0x10, 8)) | (unique, 0x10000091, 8) | (unique, 0x24100, 8), (const, 0x10, 8) | inferred |
| 26 | 0x35f5dc | (unique, 0xe300, 8) = ptradd((unique, 0x10000091, 8), (register, 0x40b0, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000091, 8), (register, 0x40b0, 8), (const, 0x8, 8) | inferred |
| 27 | 0x35f5e4 | (ram, 0x323740, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x323740, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 28 | 0x35f5e4 | (ram, 0x996050, 4) = indirect((ram, 0x996050, 4), (const, 0x50, 4)) | (ram, 0x996050, 4) | (ram, 0x996050, 4), (const, 0x50, 4) | inferred |
| 29 | 0x35f5ec | (ram, 0x31db40, 8)((const, 0x0, 1)) |  | (ram, 0x31db40, 8), (const, 0x0, 1) | inferred |
| 30 | 0x35f5ec | (ram, 0x996050, 4) = indirect((ram, 0x996050, 4), (const, 0x54, 4)) | (ram, 0x996050, 4) | (ram, 0x996050, 4), (const, 0x54, 4) | inferred |
| 31 | 0x35f5f4 | (register, 0x4000, 8) = (ram, 0x35f634, 8)((unique, 0x24100, 8)) | (register, 0x4000, 8) | (ram, 0x35f634, 8), (unique, 0x24100, 8) | inferred |
| 32 | 0x35f5f4 | (ram, 0x996050, 4) = indirect((ram, 0x996050, 4), (const, 0x57, 4)) | (ram, 0x996050, 4) | (ram, 0x996050, 4), (const, 0x57, 4) | inferred |
| 33 | 0x35f5f8 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 34 | 0x35f5f8 | if ((unique, 0x31600, 1)) goto (ram, 0x35f610, 1) |  | (ram, 0x35f610, 1), (unique, 0x31600, 1) | inferred |
| 35 | 0x35f5fc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 36 | 0x35f5fc | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x20, 8) | inferred |
| 37 | 0x35f600 | (unique, 0x100000f9, 8) = (unique, 0x100000f1, 8) + (const, 0x40, 8) | (unique, 0x100000f9, 8) | (unique, 0x100000f1, 8), (const, 0x40, 8) | exact |
| 38 | 0x35f600 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 39 | 0x35f600 | (unique, 0x100000f1, 8) = cast((register, 0x4040, 8)) | (unique, 0x100000f1, 8) | (register, 0x4040, 8) | inferred |
| 40 | 0x35f600 | (unique, 0xc000, 8) = cast((unique, 0x100000f9, 8)) | (unique, 0xc000, 8) | (unique, 0x100000f9, 8) | inferred |
| 41 | 0x35f604 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 42 | 0x35f608 | (unique, 0x10000109, 8) = (unique, 0x10000101, 8) + (const, 0x40, 8) | (unique, 0x10000109, 8) | (unique, 0x10000101, 8), (const, 0x40, 8) | exact |
| 43 | 0x35f608 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 44 | 0x35f608 | (ram, 0x996050, 4) = indirect((ram, 0x996050, 4), (const, 0x67, 4)) | (ram, 0x996050, 4) | (ram, 0x996050, 4), (const, 0x67, 4) | inferred |
| 45 | 0x35f608 | (unique, 0x10000101, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000101, 8) | (register, 0x4040, 8) | inferred |
| 46 | 0x35f608 | (unique, 0xc000, 8) = cast((unique, 0x10000109, 8)) | (unique, 0xc000, 8) | (unique, 0x10000109, 8) | inferred |
| 47 | 0x35f610 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 48 | 0x35f610 | (unique, 0x100000b1, 8) = ptrsub((unique, 0x24100, 8), (const, 0x10, 8)) | (unique, 0x100000b1, 8) | (unique, 0x24100, 8), (const, 0x10, 8) | inferred |
| 49 | 0x35f610 | (unique, 0xe300, 8) = ptradd((unique, 0x100000b1, 8), (register, 0x40b0, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100000b1, 8), (register, 0x40b0, 8), (const, 0x8, 8) | inferred |
| 50 | 0x35f614 | (ram, 0x331340, 8)((register, 0x4000, 8)) |  | (ram, 0x331340, 8), (register, 0x4000, 8) | inferred |
| 51 | 0x35f614 | (ram, 0x996050, 4) = indirect((ram, 0x996050, 4), (const, 0x87, 4)) | (ram, 0x996050, 4) | (ram, 0x996050, 4), (const, 0x87, 4) | inferred |
| 52 | 0x35f618 | (ram, 0x996050, 4) = phi((ram, 0x996050, 4), (ram, 0x996050, 4)) | (ram, 0x996050, 4) | (ram, 0x996050, 4), (ram, 0x996050, 4) | inferred |
| 53 | 0x35f61c | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 54 | 0x35f61c | (ram, 0x996050, 4) = copy((ram, 0x996050, 4)) | (ram, 0x996050, 4) | (ram, 0x996050, 4) | inferred |
| 55 | 0x35f61c | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 56 | 0x35f630 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 57 | 0x35f630 | (ram, 0x996050, 4) = copy((ram, 0x996050, 4)) | (ram, 0x996050, 4) | (ram, 0x996050, 4) | inferred |
| 58 | 0x35f630 | (ram, 0x996050, 4) = copy((ram, 0x996050, 4)) | (ram, 0x996050, 4) | (ram, 0x996050, 4) | inferred |
| 59 | 0x35f630 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x35f580\n0x35f5cc"]
    BB1["Block 1\n0x35f5d0\n0x35f5f8"]
    BB2["Block 2\n0x35f5fc\n0x35f630"]
    BB3["Block 3\n0x35f610\n0x35f614"]
    BB4["Block 4\n0x35f618\n0x35f630"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x35f580 | 0x35f5cc | 0 | 2 |
| 1 | 0x35f5d0 | 0x35f5f8 | 1 | 2 |
| 2 | 0x35f5fc | 0x35f630 | 1 | 0 |
| 3 | 0x35f610 | 0x35f614 | 1 | 1 |
| 4 | 0x35f618 | 0x35f630 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x35f580\n0x35f5cf"]
    BB1["Block 1\n0x35f5d0\n0x35f5fb"]
    BB2["Block 2\n0x35f5fc\n0x35f60f"]
    BB3["Block 3\n0x35f610\n0x35f617"]
    BB4["Block 4\n0x35f618\n0x35f61b"]
    BB5["Block 5\n0x35f61c\n0x35f633"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x35f580 | 0x35f5cf | 20 |
| 1 | 0x35f5d0 | 0x35f5fb | 11 |
| 2 | 0x35f5fc | 0x35f60f | 5 |
| 3 | 0x35f610 | 0x35f617 | 2 |
| 4 | 0x35f618 | 0x35f61b | 1 |
| 5 | 0x35f61c | 0x35f633 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 0 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | material | RpMaterial * |
| parameter | anim | RpUVAnim * |
| parameter | slot | typedef RwUInt32 dword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x326d80, 8) |
| call_arg | callee: (ram, 0x3238c0, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x31db40, 8) |
| call_arg | callee: (ram, 0x323740, 8) |
| call_arg | callee: (ram, 0x31db40, 8) |
| call_arg | callee: (ram, 0x35f634, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x331340, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RpMaterialSetUVAnim["RpMaterialSetUVAnim"]
    RtAnimAnimationGetNumNodes_callee["RtAnimAnimationGetNumNodes"]
    RpMaterialSetUVAnim -->|"call"| RtAnimAnimationGetNumNodes_callee
    RtAnimInterpolatorCreate_callee["RtAnimInterpolatorCreate"]
    RpMaterialSetUVAnim -->|"call"| RtAnimInterpolatorCreate_callee
    Set360UVAnimHack_callee["Set360UVAnimHack"]
    RpMaterialSetUVAnim -->|"call"| Set360UVAnimHack_callee
    RtAnimInterpolatorSetCurrentAnim_callee["RtAnimInterpolatorSetCurrentAnim"]
    RpMaterialSetUVAnim -->|"call"| RtAnimInterpolatorSetCurrentAnim_callee
    Set360UVAnimHack_callee["Set360UVAnimHack"]
    RpMaterialSetUVAnim -->|"call"| Set360UVAnimHack_callee
    _rpUVAnimCreateConsistantMatrices_callee["_rpUVAnimCreateConsistantMatrices"]
    RpMaterialSetUVAnim -->|"call"| _rpUVAnimCreateConsistantMatrices_callee
    RtAnimInterpolatorDestroy_callee["RtAnimInterpolatorDestroy"]
    RpMaterialSetUVAnim -->|"call"| RtAnimInterpolatorDestroy_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RtAnimAnimationGetNumNodes` | `—` | `0x326d80` | `0x35f5b8` | No | Yes | RtAnimAnimationGetNumNodes |
| `RtAnimInterpolatorCreate` | `—` | `0x3238c0` | `0x35f5c4` | No | Yes | RtAnimInterpolatorCreate |
| `Set360UVAnimHack` | `—` | `0x31db40` | `0x35f5d8` | No | Yes | Set360UVAnimHack |
| `RtAnimInterpolatorSetCurrentAnim` | `—` | `0x323740` | `0x35f5e4` | No | Yes | RtAnimInterpolatorSetCurrentAnim |
| `Set360UVAnimHack` | `—` | `0x31db40` | `0x35f5ec` | No | Yes | Set360UVAnimHack |
| `_rpUVAnimCreateConsistantMatrices` | `—` | `0x35f634` | `0x35f5f4` | No | No |  |
| `RtAnimInterpolatorDestroy` | `—` | `0x331340` | `0x35f614` | No | Yes | RtAnimInterpolatorDestroy |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8681a8` | — | — | INDIRECTION | No | Yes |
| `0x88d130` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | RpMaterialSetUVAnim | — | WRITE | Yes | Yes |
