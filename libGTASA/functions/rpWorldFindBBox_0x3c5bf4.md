# Function: `_rpWorldFindBBox`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3c5bf4` |
| **Signature** | `RwBool _rpWorldFindBBox(RpWorld * world, RwBBox * boundingBox)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 41 |
| **Body Range** | `0x3c5bf4` .. `0x3c5c97` |

## Function Metadata

**Comment:**

baworld.cpp:915
DWARF DIE: 1cb57b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3c5bf4
 * Signature: RwBool _rpWorldFindBBox(RpWorld * world, RwBBox * boundingBox)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwBBoxAddPoint @ 0x31b160 | (global)
 * CALLEE: RwBBoxInitialize @ 0x31d460 | (global)
 * TYPE: RpWorld * | RpWorld
 * TYPE: RwBBox * | RwBBox
 * TYPE: RpSector * | RpSector
 * TYPE: bool | bool
 * TYPE: int | int
 * TYPE: ulong | ulong
 */

/* baworld.cpp:915
   DWARF DIE: 1cb57b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwBool _rpWorldFindBBox(RpWorld *world,RwBBox *boundingBox)

{
  RpSector *pRVar1;
  bool bVar2;
  RpSector *pRVar3;
  int iVar4;
  ulong uVar5;
  undefined8[64] auStack_240 [64];
  
                    /* Unresolved local var: RpSector *[64] sectorStack@[DW_OP_breg31(sp): 0]
                       Unresolved local var: RpSector * sector@[???]
                       Unresolved local var: RwBool doneFirst@[???]
                       Unresolved local var: RwInt32 stack@[???] */
  bVar2 = false;
  uVar5 = 0;
  pRVar3 = world->rootSector;
  do {
    while (iVar4 = (int)uVar5, -1 < pRVar3->type) {
                    /* Begin: lexical_block_0
                       Unresolved local var: RpPlaneSector * planeSector@[???] */
      pRVar1 = *(RpSector **)(pRVar3 + 2);
      uVar5 = (long)iVar4 + 1;
      auStack_240[uVar5] = *(undefined8 *)(pRVar3 + 4);
      pRVar3 = pRVar1;
      if ((int)uVar5 < 0) {
        return 1;
      }
    }
                    /* Begin: lexical_block_1
                       Unresolved local var: RpWorldSector * worldSector@[???] */
    if (bVar2) {
      RwBBoxAddPoint(boundingBox,(RwV3d *)(pRVar3 + 0x31));
    }
    else {
      RwBBoxInitialize(boundingBox,(RwV3d *)(pRVar3 + 0x31));
      bVar2 = true;
    }
    RwBBoxAddPoint(boundingBox,(RwV3d *)(pRVar3 + 0x2e));
    pRVar3 = (RpSector *)auStack_240[iVar4];
    uVar5 = (ulong)(iVar4 - 1U);
  } while (-1 < (int)(iVar4 - 1U));
  return 1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3c5c0c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x3c5c0c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x3c5c14` | **COPY** | `(unique, 0x10000039, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 3 | `0x3c5c18` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 4 | `0x3c5c1c` | **COPY** | `(unique, 0x100000c0, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 5 | `0x3c5c20` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000052, 8)` | Load value from memory address |
| 6 | `0x3c5c20` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x100000c0, 8), (unique, 0x100000c8, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x3c5c20` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x23700, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x3c5c20` | **MULTIEQUAL** | `(unique, 0x10000035, 1)` | `(unique, 0x10000039, 1), (unique, 0x10000035, 1), (unique, 0x10000037...` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x3c5c20` | **PTRSUB** | `(unique, 0x10000052, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x3c5c24` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 11 | `0x3c5c24` | **CBRANCH** | `` | `(ram, 0x3c5c40, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 12 | `0x3c5c24` | **SUBPIECE** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 13 | `0x3c5c28` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x100000ec, 8)` | Load value from memory address |
| 14 | `0x3c5c28` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x100000f4, 8)` | Load value from memory address |
| 15 | `0x3c5c28` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x3c5c28` | **PTRADD** | `(unique, 0x48500, 8)` | `(register, 0x4040, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x3c5c28` | **CAST** | `(unique, 0x100000ec, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 18 | `0x3c5c28` | **CAST** | `(unique, 0x100000f4, 8)` | `(unique, 0x48500, 8)` | Type cast without changing bit representation |
| 19 | `0x3c5c2c` | **INT_SEXT** | `(register, 0x4050, 8)` | `(register, 0x40a8, 4)` | Sign-extend integer to a larger bit-width |
| 20 | `0x3c5c30` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer addition |
| 21 | `0x3c5c34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x48700, 8)` | Store value to memory address |
| 22 | `0x3c5c34` | **PTRSUB** | `(unique, 0x10000072, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffdc0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x3c5c34` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000072, 8), (unique, 0x23700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 24 | `0x3c5c38` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(register, 0x40a8, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 25 | `0x3c5c38` | **CBRANCH** | `` | `(ram, 0x3c5c20, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 26 | `0x3c5c38` | **SUBPIECE** | `(register, 0x40a8, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 27 | `0x3c5c38` | **COPY** | `(unique, 0x100000c8, 8)` | `(unique, 0x48400, 8)` | Direct copy/assignment of a value |
| 28 | `0x3c5c40` | **PTRADD** | `(unique, 0x100000d0, 8)` | `(register, 0x4040, 8), (const, 0x2e, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x3c5c40` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100000d0, 8)` | Type cast without changing bit representation |
| 30 | `0x3c5c44` | **PTRADD** | `(unique, 0x100000d8, 8)` | `(register, 0x4040, 8), (const, 0x31, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 31 | `0x3c5c44` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100000d8, 8)` | Type cast without changing bit representation |
| 32 | `0x3c5c4c` | **CBRANCH** | `` | `(ram, 0x3c5c58, 1), (unique, 0x10000035, 1)` | Conditional branch based on boolean condition |
| 33 | `0x3c5c50` | **CALL** | `` | `(ram, 0x31b160, 8), (register, 0x4008, 8), (unique, 0x23700, 8)` | Direct function call |
| 34 | `0x3c5c54` | **BRANCH** | `` | `(ram, 0x3c5c60, 1)` | Unconditional jump to target address |
| 35 | `0x3c5c58` | **CALL** | `` | `(ram, 0x31d460, 8), (register, 0x4008, 8), (unique, 0x23700, 8)` | Direct function call |
| 36 | `0x3c5c5c` | **COPY** | `(unique, 0x10000038, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 37 | `0x3c5c60` | **MULTIEQUAL** | `(unique, 0x10000037, 1)` | `(unique, 0x10000035, 1), (unique, 0x10000038, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x3c5c68` | **CALL** | `` | `(ram, 0x31b160, 8), (register, 0x4008, 8), (unique, 0x23700, 8)` | Direct function call |
| 39 | `0x3c5c6c` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x40a8, 4)` | Sign-extend integer to a larger bit-width |
| 40 | `0x3c5c6c` | **LOAD** | `(unique, 0x100000e0, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 41 | `0x3c5c6c` | **PTRSUB** | `(unique, 0x1000009a, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffdc0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x3c5c6c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000009a, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 43 | `0x3c5c6c` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x100000e0, 8)` | Type cast without changing bit representation |
| 44 | `0x3c5c70` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x40a8, 4), (const, 0x1, 4)` | Integer subtraction |
| 45 | `0x3c5c74` | **INT_ZEXT** | `(register, 0x40a8, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 46 | `0x3c5c78` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (unique, 0x100000e8, 4)` | Signed integer less-than (<) |
| 47 | `0x3c5c78` | **CBRANCH** | `` | `(ram, 0x3c5c20, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 48 | `0x3c5c78` | **CAST** | `(unique, 0x100000e8, 4)` | `(unique, 0x78c00, 4)` | Type cast without changing bit representation |
| 49 | `0x3c5c94` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 50 | `0x3c5c94` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 51 | `0x3c5c94` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 52 | `0x3c5c94` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| STORE | Store value to memory address |
| CALL | Direct function call |
| BRANCH | Unconditional jump to target address |
| INT_SUB | Integer subtraction |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| world | (register, 0x4000, 8) | ? | — | 356 | 356 | 0 |
| boundingBox | (register, 0x4008, 8) | ? | — | 127 | 147 | 20 |
| pRVar1 | (unique, 0x48400, 8) | ? | — | 49 | 379 | 330 |
| bVar2 | (unique, 0x10000035, 1) | ? | — | 125 | 351 | 226 |
| bVar2 | (unique, 0x10000037, 1) | ? | — | 349 | 351 | 2 |
| bVar2 | (unique, 0x10000038, 1) | ? | — | 351 | 352 | 1 |
| bVar2 | (unique, 0x10000039, 1) | ? | — | 349 | 353 | 4 |
| pRVar3 | (unique, 0x100000c0, 8) | ? | — | 237 | 378 | 141 |
| pRVar3 | (unique, 0x100000c8, 8) | ? | — | 237 | 379 | 142 |
| pRVar3 | (register, 0x4040, 8) | ? | — | 237 | 364 | 127 |
| pRVar3 | (register, 0x4040, 8) | ? | — | 237 | 382 | 145 |
| iVar4 | (register, 0x40a8, 4) | ? | — | 54 | 275 | 221 |
| uVar5 | (unique, 0x23700, 8) | ? | — | 58 | 371 | 313 |
| uVar5 | (register, 0x40a8, 8) | ? | — | 260 | 275 | 15 |
| uVar5 | (register, 0x40a8, 8) | ? | — | 38 | 260 | 222 |
| uVar5 | (register, 0x40a8, 8) | ? | — | 140 | 260 | 120 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| world | RpWorld * | 1 |
| boundingBox | RwBBox * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar2 | (unique, 0x10000035, 1) | 0x3c5c20 | MULTIEQUAL@0x3c5c20, CBRANCH@0x3c5c4c, MULTIEQUAL@0x3c5c60 |
| bVar2 | (unique, 0x10000037, 1) | 0x3c5c60 | MULTIEQUAL@0x3c5c20 |
| pRVar3 | (register, 0x4040, 8) | 0x3c5c20 | PTRSUB@0x3c5c20, PTRADD@0x3c5c40, PTRADD@0x3c5c44, PTRADD@0x3c5c28, PTRADD@0x3c5c28 |
| uVar5 | (register, 0x40a8, 8) | 0x3c5c20 | SUBPIECE@0x3c5c24 |

### SSA Def-Use Graph

Nodes: 16 | Edges: 42

## Decompiler AST

Nodes: 116 | Edges: 115

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3c5bf4 | — |
| block_1 | BlockNode | B1 | 0x3c5c20 | — |
| block_2 | BlockNode | B2 | 0x3c5c40 | — |
| block_3 | BlockNode | B3 | 0x3c5c58 | — |
| block_4 | BlockNode | B4 | 0x3c5c50 | — |
| block_5 | BlockNode | B5 | 0x3c5c60 | — |
| block_6 | BlockNode | B6 | 0x3c5c7c | — |
| block_7 | BlockNode | B7 | 0x3c5c28 | — |
| block_8 | BlockNode | B8 | 0x3c5c7c | — |
| stmt_0 | StmtNode | load | 0x3c5c0c | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3c5c0c | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3c5c14 | 2 |
| expr_5 | ExprNode | (unique, 0x10000039, 1) (const, 0x0, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x3c5c18 | 3 |
| expr_7 | ExprNode | (register, 0x40a8, 8) (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3c5c1c | 4 |
| expr_9 | ExprNode | (unique, 0x100000c0, 8) (register, 0x4040, 8) | — | — |
| stmt_10 | StmtNode | load | 0x3c5c20 | 5 |
| expr_11 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000052, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3c5c20 | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (unique, 0x100000c0, 8), (unique, 0x100000c8, 8), (regi... | — | — |
| stmt_14 | StmtNode | assignment | 0x3c5c20 | 7 |
| expr_15 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (unique, 0x23700, 8), (register,... | — | — |
| stmt_16 | StmtNode | assignment | 0x3c5c20 | 8 |
| expr_17 | ExprNode | (unique, 0x10000035, 1) (unique, 0x10000039, 1), (unique, 0x10000035, 1), (un... | — | — |
| stmt_18 | StmtNode | assignment | 0x3c5c20 | 9 |
| expr_19 | ExprNode | (unique, 0x10000052, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x3c5c24 | 10 |
| expr_21 | ExprNode | (unique, 0x30c00, 1) (const, 0xffffffff, 4), (unique, 0x48f00, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x3c5c24 | 11 |
| expr_23 | ExprNode | None (ram, 0x3c5c40, 1), (unique, 0x30c00, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x3c5c24 | 12 |
| expr_25 | ExprNode | (register, 0x40a8, 4) (register, 0x40a8, 8), (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | load | 0x3c5c28 | 13 |
| expr_27 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0x100000ec, 8) | — | — |
| stmt_28 | StmtNode | load | 0x3c5c28 | 14 |
| expr_29 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x100000f4, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x3c5c28 | 15 |
| expr_31 | ExprNode | (unique, 0xef00, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x3c5c28 | 16 |
| expr_33 | ExprNode | (unique, 0x48500, 8) (register, 0x4040, 8), (const, 0x4, 8), (const, 0x4, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x3c5c28 | 17 |
| expr_35 | ExprNode | (unique, 0x100000ec, 8) (unique, 0xef00, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x3c5c28 | 18 |
| expr_37 | ExprNode | (unique, 0x100000f4, 8) (unique, 0x48500, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x3c5c2c | 19 |
| expr_39 | ExprNode | (register, 0x4050, 8) (register, 0x40a8, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x3c5c30 | 20 |
| expr_41 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x1, 8) | — | — |
| stmt_42 | StmtNode | store | 0x3c5c34 | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x48700, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x3c5c34 | 22 |
| expr_45 | ExprNode | (unique, 0x10000072, 8) (register, 0x8, 8), (const, 0xfffffffffffffdc0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x3c5c34 | 23 |
| expr_47 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000072, 8), (unique, 0x23700, 8), (const, 0x... | — | — |
| stmt_48 | StmtNode | assignment | 0x3c5c38 | 24 |
| expr_49 | ExprNode | (unique, 0x30c00, 1) (register, 0x40a8, 4), (const, 0x0, 4) | — | — |
| stmt_50 | StmtNode | branch | 0x3c5c38 | 25 |
| expr_51 | ExprNode | None (ram, 0x3c5c20, 1), (unique, 0x30c00, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x3c5c38 | 26 |
| expr_53 | ExprNode | (register, 0x40a8, 4) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x3c5c38 | 27 |
| expr_55 | ExprNode | (unique, 0x100000c8, 8) (unique, 0x48400, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x3c5c40 | 28 |
| expr_57 | ExprNode | (unique, 0x100000d0, 8) (register, 0x4040, 8), (const, 0x2e, 8), (const, 0x4, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x3c5c40 | 29 |
| expr_59 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000d0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x3c5c44 | 30 |
| expr_61 | ExprNode | (unique, 0x100000d8, 8) (register, 0x4040, 8), (const, 0x31, 8), (const, 0x4, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x3c5c44 | 31 |
| expr_63 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000d8, 8) | — | — |
| stmt_64 | StmtNode | branch | 0x3c5c4c | 32 |
| expr_65 | ExprNode | None (ram, 0x3c5c58, 1), (unique, 0x10000035, 1) | — | — |
| stmt_66 | StmtNode | call | 0x3c5c50 | 33 |
| expr_67 | ExprNode | None (ram, 0x31b160, 8), (register, 0x4008, 8), (unique, 0x23700, 8) | — | — |
| stmt_68 | StmtNode | branch | 0x3c5c54 | 34 |
| expr_69 | ExprNode | None (ram, 0x3c5c60, 1) | — | — |
| stmt_70 | StmtNode | call | 0x3c5c58 | 35 |
| expr_71 | ExprNode | None (ram, 0x31d460, 8), (register, 0x4008, 8), (unique, 0x23700, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x3c5c5c | 36 |
| expr_73 | ExprNode | (unique, 0x10000038, 1) (const, 0x1, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x3c5c60 | 37 |
| expr_75 | ExprNode | (unique, 0x10000037, 1) (unique, 0x10000035, 1), (unique, 0x10000038, 1) | — | — |
| stmt_76 | StmtNode | call | 0x3c5c68 | 38 |
| expr_77 | ExprNode | None (ram, 0x31b160, 8), (register, 0x4008, 8), (unique, 0x23700, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x3c5c6c | 39 |
| expr_79 | ExprNode | (unique, 0xb700, 8) (register, 0x40a8, 4) | — | — |
| stmt_80 | StmtNode | load | 0x3c5c6c | 40 |
| expr_81 | ExprNode | (unique, 0x100000e0, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x3c5c6c | 41 |
| expr_83 | ExprNode | (unique, 0x1000009a, 8) (register, 0x8, 8), (const, 0xfffffffffffffdc0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x3c5c6c | 42 |
| expr_85 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000009a, 8), (unique, 0xb700, 8), (const, 0x8... | — | — |
| stmt_86 | StmtNode | assignment | 0x3c5c6c | 43 |
| expr_87 | ExprNode | (register, 0x4040, 8) (unique, 0x100000e0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x3c5c70 | 44 |
| expr_89 | ExprNode | (unique, 0x78c00, 4) (register, 0x40a8, 4), (const, 0x1, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x3c5c74 | 45 |
| expr_91 | ExprNode | (register, 0x40a8, 8) (unique, 0x78c00, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x3c5c78 | 46 |
| expr_93 | ExprNode | (unique, 0x30c00, 1) (const, 0xffffffff, 4), (unique, 0x100000e8, 4) | — | — |
| stmt_94 | StmtNode | branch | 0x3c5c78 | 47 |
| expr_95 | ExprNode | None (ram, 0x3c5c20, 1), (unique, 0x30c00, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x3c5c78 | 48 |
| expr_97 | ExprNode | (unique, 0x100000e8, 4) (unique, 0x78c00, 4) | — | — |
| stmt_98 | StmtNode | return | 0x3c5c94 | 49 |
| expr_99 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x3c5c94 | 50 |
| expr_101 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x3c5c94 | 51 |
| expr_103 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_104 | StmtNode | return | 0x3c5c94 | 52 |
| expr_105 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3c5c0c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x3c5c0c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 2 | 0x3c5c14 | (unique, 0x10000039, 1) = copy((const, 0x0, 1)) | (unique, 0x10000039, 1) | (const, 0x0, 1) | inferred |
| 3 | 0x3c5c18 | (register, 0x40a8, 8) = copy((const, 0x0, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8) | inferred |
| 4 | 0x3c5c1c | (unique, 0x100000c0, 8) = copy((register, 0x4040, 8)) | (unique, 0x100000c0, 8) | (register, 0x4040, 8) | inferred |
| 5 | 0x3c5c20 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000052, 8) | exact |
| 6 | 0x3c5c20 | (register, 0x4040, 8) = phi((unique, 0x100000c0, 8), (unique, 0x100000c8, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (unique, 0x100000c0, 8), (unique, 0x100000c8, 8), (register, 0x4040... | inferred |
| 7 | 0x3c5c20 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (unique, 0x23700, 8), (register, 0x40a8, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (unique, 0x23700, 8), (register, 0x40a8, 8) | inferred |
| 8 | 0x3c5c20 | (unique, 0x10000035, 1) = phi((unique, 0x10000039, 1), (unique, 0x10000035, 1), (unique, 0x10000037, 1)) | (unique, 0x10000035, 1) | (unique, 0x10000039, 1), (unique, 0x10000035, 1), (unique, 0x100000... | inferred |
| 9 | 0x3c5c20 | (unique, 0x10000052, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000052, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 10 | 0x3c5c24 | (unique, 0x30c00, 1) = int_sless((const, 0xffffffff, 4), (unique, 0x48f00, 4)) | (unique, 0x30c00, 1) | (const, 0xffffffff, 4), (unique, 0x48f00, 4) | inferred |
| 11 | 0x3c5c24 | if ((unique, 0x30c00, 1)) goto (ram, 0x3c5c40, 1) |  | (ram, 0x3c5c40, 1), (unique, 0x30c00, 1) | inferred |
| 12 | 0x3c5c24 | (register, 0x40a8, 4) = subpiece((register, 0x40a8, 8), (const, 0x0, 4)) | (register, 0x40a8, 4) | (register, 0x40a8, 8), (const, 0x0, 4) | inferred |
| 13 | 0x3c5c28 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x100000ec, 8) | exact |
| 14 | 0x3c5c28 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x100000f4, 8) | exact |
| 15 | 0x3c5c28 | (unique, 0xef00, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 16 | 0x3c5c28 | (unique, 0x48500, 8) = ptradd((register, 0x4040, 8), (const, 0x4, 8), (const, 0x4, 8)) | (unique, 0x48500, 8) | (register, 0x4040, 8), (const, 0x4, 8), (const, 0x4, 8) | inferred |
| 17 | 0x3c5c28 | (unique, 0x100000ec, 8) = cast((unique, 0xef00, 8)) | (unique, 0x100000ec, 8) | (unique, 0xef00, 8) | inferred |
| 18 | 0x3c5c28 | (unique, 0x100000f4, 8) = cast((unique, 0x48500, 8)) | (unique, 0x100000f4, 8) | (unique, 0x48500, 8) | inferred |
| 19 | 0x3c5c2c | (register, 0x4050, 8) = int_sext((register, 0x40a8, 4)) | (register, 0x4050, 8) | (register, 0x40a8, 4) | inferred |
| 20 | 0x3c5c30 | (unique, 0x23700, 8) = (register, 0x4050, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x1, 8) | exact |
| 21 | 0x3c5c34 | *((unique, 0xe300, 8)) = (unique, 0x48700, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x48700, 8) | exact |
| 22 | 0x3c5c34 | (unique, 0x10000072, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffdc0, 8)) | (unique, 0x10000072, 8) | (register, 0x8, 8), (const, 0xfffffffffffffdc0, 8) | inferred |
| 23 | 0x3c5c34 | (unique, 0xe300, 8) = ptradd((unique, 0x10000072, 8), (unique, 0x23700, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000072, 8), (unique, 0x23700, 8), (const, 0x8, 8) | inferred |
| 24 | 0x3c5c38 | (unique, 0x30c00, 1) = int_sless((register, 0x40a8, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (register, 0x40a8, 4), (const, 0x0, 4) | inferred |
| 25 | 0x3c5c38 | if ((unique, 0x30c00, 1)) goto (ram, 0x3c5c20, 1) |  | (ram, 0x3c5c20, 1), (unique, 0x30c00, 1) | inferred |
| 26 | 0x3c5c38 | (register, 0x40a8, 4) = subpiece((unique, 0x23700, 8), (const, 0x0, 4)) | (register, 0x40a8, 4) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 27 | 0x3c5c38 | (unique, 0x100000c8, 8) = copy((unique, 0x48400, 8)) | (unique, 0x100000c8, 8) | (unique, 0x48400, 8) | inferred |
| 28 | 0x3c5c40 | (unique, 0x100000d0, 8) = ptradd((register, 0x4040, 8), (const, 0x2e, 8), (const, 0x4, 8)) | (unique, 0x100000d0, 8) | (register, 0x4040, 8), (const, 0x2e, 8), (const, 0x4, 8) | inferred |
| 29 | 0x3c5c40 | (unique, 0x23700, 8) = cast((unique, 0x100000d0, 8)) | (unique, 0x23700, 8) | (unique, 0x100000d0, 8) | inferred |
| 30 | 0x3c5c44 | (unique, 0x100000d8, 8) = ptradd((register, 0x4040, 8), (const, 0x31, 8), (const, 0x4, 8)) | (unique, 0x100000d8, 8) | (register, 0x4040, 8), (const, 0x31, 8), (const, 0x4, 8) | inferred |
| 31 | 0x3c5c44 | (unique, 0x23700, 8) = cast((unique, 0x100000d8, 8)) | (unique, 0x23700, 8) | (unique, 0x100000d8, 8) | inferred |
| 32 | 0x3c5c4c | if ((unique, 0x10000035, 1)) goto (ram, 0x3c5c58, 1) |  | (ram, 0x3c5c58, 1), (unique, 0x10000035, 1) | inferred |
| 33 | 0x3c5c50 | (ram, 0x31b160, 8)((register, 0x4008, 8), (unique, 0x23700, 8)) |  | (ram, 0x31b160, 8), (register, 0x4008, 8), (unique, 0x23700, 8) | inferred |
| 34 | 0x3c5c54 | branch((ram, 0x3c5c60, 1)) |  | (ram, 0x3c5c60, 1) | inferred |
| 35 | 0x3c5c58 | (ram, 0x31d460, 8)((register, 0x4008, 8), (unique, 0x23700, 8)) |  | (ram, 0x31d460, 8), (register, 0x4008, 8), (unique, 0x23700, 8) | inferred |
| 36 | 0x3c5c5c | (unique, 0x10000038, 1) = copy((const, 0x1, 1)) | (unique, 0x10000038, 1) | (const, 0x1, 1) | inferred |
| 37 | 0x3c5c60 | (unique, 0x10000037, 1) = phi((unique, 0x10000035, 1), (unique, 0x10000038, 1)) | (unique, 0x10000037, 1) | (unique, 0x10000035, 1), (unique, 0x10000038, 1) | inferred |
| 38 | 0x3c5c68 | (ram, 0x31b160, 8)((register, 0x4008, 8), (unique, 0x23700, 8)) |  | (ram, 0x31b160, 8), (register, 0x4008, 8), (unique, 0x23700, 8) | inferred |
| 39 | 0x3c5c6c | (unique, 0xb700, 8) = int_sext((register, 0x40a8, 4)) | (unique, 0xb700, 8) | (register, 0x40a8, 4) | inferred |
| 40 | 0x3c5c6c | (unique, 0x100000e0, 8) = *((const, 0x1b1, 4)) | (unique, 0x100000e0, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 41 | 0x3c5c6c | (unique, 0x1000009a, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffdc0, 8)) | (unique, 0x1000009a, 8) | (register, 0x8, 8), (const, 0xfffffffffffffdc0, 8) | inferred |
| 42 | 0x3c5c6c | (unique, 0xe300, 8) = ptradd((unique, 0x1000009a, 8), (unique, 0xb700, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000009a, 8), (unique, 0xb700, 8), (const, 0x8, 8) | inferred |
| 43 | 0x3c5c6c | (register, 0x4040, 8) = cast((unique, 0x100000e0, 8)) | (register, 0x4040, 8) | (unique, 0x100000e0, 8) | inferred |
| 44 | 0x3c5c70 | (unique, 0x78c00, 4) = (register, 0x40a8, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x40a8, 4), (const, 0x1, 4) | exact |
| 45 | 0x3c5c74 | (register, 0x40a8, 8) = int_zext((unique, 0x78c00, 4)) | (register, 0x40a8, 8) | (unique, 0x78c00, 4) | inferred |
| 46 | 0x3c5c78 | (unique, 0x30c00, 1) = int_sless((const, 0xffffffff, 4), (unique, 0x100000e8, 4)) | (unique, 0x30c00, 1) | (const, 0xffffffff, 4), (unique, 0x100000e8, 4) | inferred |
| 47 | 0x3c5c78 | if ((unique, 0x30c00, 1)) goto (ram, 0x3c5c20, 1) |  | (ram, 0x3c5c20, 1), (unique, 0x30c00, 1) | inferred |
| 48 | 0x3c5c78 | (unique, 0x100000e8, 4) = cast((unique, 0x78c00, 4)) | (unique, 0x100000e8, 4) | (unique, 0x78c00, 4) | inferred |
| 49 | 0x3c5c94 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 50 | 0x3c5c94 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 51 | 0x3c5c94 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 52 | 0x3c5c94 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x3c5bf4\n0x3c5c1c"]
    BB1["Block 1\n0x3c5c20\n0x3c5c24"]
    BB2["Block 2\n0x3c5c40\n0x3c5c4c"]
    BB3["Block 3\n0x3c5c58\n0x3c5c5c"]
    BB4["Block 4\n0x3c5c50\n0x3c5c54"]
    BB5["Block 5\n0x3c5c60\n0x3c5c78"]
    BB6["Block 6\n0x3c5c7c\n0x3c5c94"]
    BB7["Block 7\n0x3c5c28\n0x3c5c38"]
    BB8["Block 8\n0x3c5c7c\n0x3c5c94"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB7
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB1
    BB7 -->|"branch false"| BB1
    BB7 -->|"branch true"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3c5bf4 | 0x3c5c1c | 0 | 1 |
| 1 | 0x3c5c20 | 0x3c5c24 | 3 | 2 |
| 2 | 0x3c5c40 | 0x3c5c4c | 1 | 2 |
| 3 | 0x3c5c58 | 0x3c5c5c | 1 | 1 |
| 4 | 0x3c5c50 | 0x3c5c54 | 1 | 1 |
| 5 | 0x3c5c60 | 0x3c5c78 | 2 | 2 |
| 6 | 0x3c5c7c | 0x3c5c94 | 1 | 0 |
| 7 | 0x3c5c28 | 0x3c5c38 | 1 | 2 |
| 8 | 0x3c5c7c | 0x3c5c94 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x3c5bf4\n0x3c5c1f"]
    BB1["Block 1\n0x3c5c20\n0x3c5c27"]
    BB2["Block 2\n0x3c5c28\n0x3c5c3b"]
    BB3["Block 3\n0x3c5c3c\n0x3c5c3f"]
    BB4["Block 4\n0x3c5c40\n0x3c5c4f"]
    BB5["Block 5\n0x3c5c50\n0x3c5c57"]
    BB6["Block 6\n0x3c5c58\n0x3c5c5f"]
    BB7["Block 7\n0x3c5c60\n0x3c5c7b"]
    BB8["Block 8\n0x3c5c7c\n0x3c5c97"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB1
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB8
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB7
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB1
    BB7 -->|"FALL THROUGH"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3c5bf4 | 0x3c5c1f | 11 |
| 1 | 0x3c5c20 | 0x3c5c27 | 2 |
| 2 | 0x3c5c28 | 0x3c5c3b | 5 |
| 3 | 0x3c5c3c | 0x3c5c3f | 1 |
| 4 | 0x3c5c40 | 0x3c5c4f | 4 |
| 5 | 0x3c5c50 | 0x3c5c57 | 2 |
| 6 | 0x3c5c58 | 0x3c5c5f | 2 |
| 7 | 0x3c5c60 | 0x3c5c7b | 7 |
| 8 | 0x3c5c7c | 0x3c5c97 | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 2 | 5 |
| 1 | 7 |
| 1 | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | world | RpWorld * |
| parameter | boundingBox | RwBBox * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x31b160, 8) |
| call_arg | callee: (ram, 0x31d460, 8) |
| call_arg | callee: (ram, 0x31b160, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    _rpWorldFindBBox["_rpWorldFindBBox"]
    _rpWorldFindBBox_caller["_rpWorldFindBBox"]
    _rpWorldFindBBox_caller --> _rpWorldFindBBox
    RwBBoxAddPoint_callee["RwBBoxAddPoint"]
    _rpWorldFindBBox -->|"call"| RwBBoxAddPoint_callee
    RwBBoxInitialize_callee["RwBBoxInitialize"]
    _rpWorldFindBBox -->|"call"| RwBBoxInitialize_callee
    RwBBoxAddPoint_callee["RwBBoxAddPoint"]
    _rpWorldFindBBox -->|"call"| RwBBoxAddPoint_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_rpWorldFindBBox` | `—` | `0x32d600` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwBBoxAddPoint` | `—` | `0x31b160` | `0x3c5c50` | No | Yes | RwBBoxAddPoint |
| `RwBBoxInitialize` | `—` | `0x31d460` | `0x3c5c58` | No | Yes | RwBBoxInitialize |
| `RwBBoxAddPoint` | `—` | `0x31b160` | `0x3c5c68` | No | Yes | RwBBoxAddPoint |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x947bb0` | — | — | DATA | No | Yes |
| `0x32d60c` | _rpWorldFindBBox | — | COMPUTED_CALL | Yes | Yes |
| `0x86b320` | — | — | INDIRECTION | No | Yes |
| `0x8996e0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | _rpWorldFindBBox | — | WRITE | Yes | Yes |
