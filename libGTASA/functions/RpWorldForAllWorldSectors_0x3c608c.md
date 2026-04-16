# Function: `RpWorldForAllWorldSectors`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3c608c` |
| **Signature** | `RpWorld * RpWorldForAllWorldSectors(RpWorld * world, RpWorldSectorCallBack fpCallBack, void * pData)` |
| **Return Type** | `RpWorld *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 34 |
| **Body Range** | `0x3c608c` .. `0x3c6113` |

## Function Metadata

**Comment:**

baworld.cpp:2427
DWARF DIE: 1cbae7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3c608c
 * Signature: RpWorld * RpWorldForAllWorldSectors(RpWorld * world, RpWorldSectorCallBack fpCallBack, void * pData)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4008, 8) | (global)
 * TYPE: RpWorldSector * | RpWorldSector
 * TYPE: RpWorld * | RpWorld
 * TYPE: typedef RpWorldSectorCallBack _func_RpWorldSector_ptr_RpWorldSector_ptr_void_ptr * | typedef RpWorldSectorCallBack _func_RpWorldSector_ptr_RpWorldSector_ptr_void_ptr
 * TYPE: void * | void
 * TYPE: int | int
 * TYPE: ulong | ulong
 */

/* baworld.cpp:2427
   DWARF DIE: 1cbae7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RpWorld * RpWorldForAllWorldSectors(RpWorld *world,RpWorldSectorCallBack fpCallBack,void *pData)

{
  RpWorldSector *pRVar1;
  RpWorldSector *pRVar2;
  int iVar3;
  ulong uVar4;
  undefined8[64] auStack_240 [64];
  
                    /* Unresolved local var: RpSector *[64] spaStack@[DW_OP_breg31(sp): 0]
                       Unresolved local var: RwInt32 nStack@[???]
                       Unresolved local var: RpSector * spSect@[???] */
  uVar4 = 0;
  pRVar2 = (RpWorldSector *)world->rootSector;
  while( true ) {
    while (iVar3 = (int)uVar4, -1 < pRVar2->type) {
                    /* Begin: lexical_block_0
                       Unresolved local var: RpPlaneSector * pspPlane@[???] */
      pRVar1 = (RpWorldSector *)pRVar2->polygons;
      uVar4 = (long)iVar3 + 1;
      auStack_240[uVar4] = pRVar2->vertices;
      pRVar2 = pRVar1;
      if ((int)uVar4 < 0) {
        return world;
      }
    }
    pRVar2 = (*fpCallBack)(pRVar2,pData);
    if (pRVar2 == (RpWorldSector *)0x0) break;
    pRVar2 = (RpWorldSector *)auStack_240[iVar3];
    uVar4 = (ulong)(iVar3 - 1U);
    if ((int)(iVar3 - 1U) < 0) {
      return world;
    }
  }
  return world;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3c60a8` | **LOAD** | `(unique, 0x100000b4, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x3c60a8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x3c60a8` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100000b4, 8)` | Type cast without changing bit representation |
| 3 | `0x3c60b4` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 4 | `0x3c60b8` | **COPY** | `(unique, 0x100000a4, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 5 | `0x3c60bc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000003a, 8)` | Load value from memory address |
| 6 | `0x3c60bc` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x100000a4, 8), (unique, 0x100000ac, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x3c60bc` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x23700, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x3c60bc` | **PTRSUB** | `(unique, 0x1000003a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x3c60c0` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 10 | `0x3c60c0` | **CBRANCH** | `` | `(ram, 0x3c60dc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 11 | `0x3c60c0` | **SUBPIECE** | `(register, 0x40b0, 4)` | `(register, 0x40b0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 12 | `0x3c60c4` | **LOAD** | `(unique, 0x100000bc, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 13 | `0x3c60c4` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 14 | `0x3c60c4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x3c60c4` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x3c60c4` | **CAST** | `(unique, 0x48400, 8)` | `(unique, 0x100000bc, 8)` | Type cast without changing bit representation |
| 17 | `0x3c60c8` | **INT_SEXT** | `(register, 0x4048, 8)` | `(register, 0x40b0, 4)` | Sign-extend integer to a larger bit-width |
| 18 | `0x3c60cc` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 19 | `0x3c60d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x48700, 8)` | Store value to memory address |
| 20 | `0x3c60d0` | **PTRSUB** | `(unique, 0x1000005a, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffdc0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x3c60d0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000005a, 8), (unique, 0x23700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x3c60d4` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(register, 0x40b0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 23 | `0x3c60d4` | **CBRANCH** | `` | `(ram, 0x3c60bc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 24 | `0x3c60d4` | **SUBPIECE** | `(register, 0x40b0, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 25 | `0x3c60d4` | **COPY** | `(unique, 0x100000ac, 8)` | `(unique, 0x48400, 8)` | Direct copy/assignment of a value |
| 26 | `0x3c60e0` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4008, 8), (register, 0x4000, 8), (register, 0x4010, 8)` | Indirect (virtual/computed) function call |
| 27 | `0x3c60e4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 28 | `0x3c60e4` | **CBRANCH** | `` | `(ram, 0x3c60f8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 29 | `0x3c60e8` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x40b0, 4)` | Sign-extend integer to a larger bit-width |
| 30 | `0x3c60e8` | **LOAD** | `(unique, 0x100000c4, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 31 | `0x3c60e8` | **PTRSUB** | `(unique, 0x10000072, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffdc0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x3c60e8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000072, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 33 | `0x3c60e8` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100000c4, 8)` | Type cast without changing bit representation |
| 34 | `0x3c60ec` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x40b0, 4), (const, 0x1, 4)` | Integer subtraction |
| 35 | `0x3c60f0` | **INT_ZEXT** | `(register, 0x40b0, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 36 | `0x3c60f4` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x100000cc, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 37 | `0x3c60f4` | **CBRANCH** | `` | `(ram, 0x3c60bc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 38 | `0x3c60f4` | **CAST** | `(unique, 0x100000cc, 4)` | `(unique, 0x78c00, 4)` | Type cast without changing bit representation |
| 39 | `0x3c60f8` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 40 | `0x3c60f8` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 41 | `0x3c60f8` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 42 | `0x3c6110` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 43 | `0x3c6110` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 44 | `0x3c6110` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_EQUAL | Integer equality comparison (==) |
| INT_SUB | Integer subtraction |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pRVar1 | (unique, 0x48400, 8) | ? | — | 282 | 284 | 2 |
| world | (register, 0x4000, 8) | ? | — | 74 | 278 | 204 |
| fpCallBack | (register, 0x4008, 8) | ? | — | 112 | 112 | 0 |
| pRVar2 | (unique, 0x100000a4, 8) | ? | — | 184 | 281 | 97 |
| pRVar2 | (unique, 0x100000ac, 8) | ? | — | 184 | 282 | 98 |
| pRVar2 | (register, 0x4000, 8) | ? | — | 112 | 273 | 161 |
| pRVar2 | (register, 0x4000, 8) | ? | — | 184 | 285 | 101 |
| pRVar2 | (register, 0x4000, 8) | ? | — | 112 | 113 | 1 |
| pData | (register, 0x4010, 8) | ? | — | 112 | 112 | 0 |
| iVar3 | (register, 0x40b0, 4) | ? | — | 54 | 210 | 156 |
| uVar4 | (unique, 0x23700, 8) | ? | — | 58 | 274 | 216 |
| uVar4 | (register, 0x40b0, 8) | ? | — | 205 | 210 | 5 |
| uVar4 | (register, 0x40b0, 8) | ? | — | 38 | 205 | 167 |
| uVar4 | (register, 0x40b0, 8) | ? | — | 122 | 205 | 83 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| world | RpWorld * | 1 |
| fpCallBack | typedef RpWorldSectorCallBack _func_RpWorldSector_ptr_RpWorldSector_ptr_void_ptr * | 1 |
| pData | void * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| world | RpWorld * | (register, 0x4000, 8) |
| pRVar2 | RpWorldSector * | (register, 0x4000, 8) |
| pRVar2 | RpWorldSector * | (register, 0x4000, 8) |
| pRVar2 | RpWorldSector * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pRVar2 | (register, 0x4000, 8) | 0x3c60bc | PTRSUB@0x3c60bc, PTRSUB@0x3c60c4, PTRSUB@0x3c60c4, CALLIND@0x3c60e0 |
| uVar4 | (register, 0x40b0, 8) | 0x3c60bc | SUBPIECE@0x3c60c0 |

### SSA Def-Use Graph

Nodes: 14 | Edges: 35

## Decompiler AST

Nodes: 99 | Edges: 98

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3c608c | — |
| block_1 | BlockNode | B1 | 0x3c60bc | — |
| block_2 | BlockNode | B2 | 0x3c60c4 | — |
| block_3 | BlockNode | B3 | 0x3c60f8 | — |
| block_4 | BlockNode | B4 | 0x3c60dc | — |
| block_5 | BlockNode | B5 | 0x3c60f8 | — |
| block_6 | BlockNode | B6 | 0x3c60e8 | — |
| block_7 | BlockNode | B7 | 0x3c60f8 | — |
| stmt_0 | StmtNode | load | 0x3c60a8 | 0 |
| expr_1 | ExprNode | (unique, 0x100000b4, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3c60a8 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3c60a8 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 8) (unique, 0x100000b4, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3c60b4 | 3 |
| expr_7 | ExprNode | (register, 0x40b0, 8) (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3c60b8 | 4 |
| expr_9 | ExprNode | (unique, 0x100000a4, 8) (register, 0x4000, 8) | — | — |
| stmt_10 | StmtNode | load | 0x3c60bc | 5 |
| expr_11 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000003a, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3c60bc | 6 |
| expr_13 | ExprNode | (register, 0x4000, 8) (unique, 0x100000a4, 8), (unique, 0x100000ac, 8), (regi... | — | — |
| stmt_14 | StmtNode | assignment | 0x3c60bc | 7 |
| expr_15 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (unique, 0x23700, 8), (register,... | — | — |
| stmt_16 | StmtNode | assignment | 0x3c60bc | 8 |
| expr_17 | ExprNode | (unique, 0x1000003a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x3c60c0 | 9 |
| expr_19 | ExprNode | (unique, 0x30c00, 1) (const, 0xffffffff, 4), (unique, 0x48f00, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x3c60c0 | 10 |
| expr_21 | ExprNode | None (ram, 0x3c60dc, 1), (unique, 0x30c00, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x3c60c0 | 11 |
| expr_23 | ExprNode | (register, 0x40b0, 4) (register, 0x40b0, 8), (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | load | 0x3c60c4 | 12 |
| expr_25 | ExprNode | (unique, 0x100000bc, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_26 | StmtNode | load | 0x3c60c4 | 13 |
| expr_27 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x3c60c4 | 14 |
| expr_29 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x3c60c4 | 15 |
| expr_31 | ExprNode | (unique, 0x48500, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x3c60c4 | 16 |
| expr_33 | ExprNode | (unique, 0x48400, 8) (unique, 0x100000bc, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x3c60c8 | 17 |
| expr_35 | ExprNode | (register, 0x4048, 8) (register, 0x40b0, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x3c60cc | 18 |
| expr_37 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_38 | StmtNode | store | 0x3c60d0 | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x48700, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x3c60d0 | 20 |
| expr_41 | ExprNode | (unique, 0x1000005a, 8) (register, 0x8, 8), (const, 0xfffffffffffffdc0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x3c60d0 | 21 |
| expr_43 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000005a, 8), (unique, 0x23700, 8), (const, 0x... | — | — |
| stmt_44 | StmtNode | assignment | 0x3c60d4 | 22 |
| expr_45 | ExprNode | (unique, 0x30c00, 1) (register, 0x40b0, 4), (const, 0x0, 4) | — | — |
| stmt_46 | StmtNode | branch | 0x3c60d4 | 23 |
| expr_47 | ExprNode | None (ram, 0x3c60bc, 1), (unique, 0x30c00, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x3c60d4 | 24 |
| expr_49 | ExprNode | (register, 0x40b0, 4) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x3c60d4 | 25 |
| expr_51 | ExprNode | (unique, 0x100000ac, 8) (unique, 0x48400, 8) | — | — |
| stmt_52 | StmtNode | call | 0x3c60e0 | 26 |
| expr_53 | ExprNode | (register, 0x4000, 8) (register, 0x4008, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_54 | StmtNode | assignment | 0x3c60e4 | 27 |
| expr_55 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | branch | 0x3c60e4 | 28 |
| expr_57 | ExprNode | None (ram, 0x3c60f8, 1), (unique, 0x31600, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x3c60e8 | 29 |
| expr_59 | ExprNode | (unique, 0xb700, 8) (register, 0x40b0, 4) | — | — |
| stmt_60 | StmtNode | load | 0x3c60e8 | 30 |
| expr_61 | ExprNode | (unique, 0x100000c4, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x3c60e8 | 31 |
| expr_63 | ExprNode | (unique, 0x10000072, 8) (register, 0x8, 8), (const, 0xfffffffffffffdc0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x3c60e8 | 32 |
| expr_65 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000072, 8), (unique, 0xb700, 8), (const, 0x8... | — | — |
| stmt_66 | StmtNode | assignment | 0x3c60e8 | 33 |
| expr_67 | ExprNode | (register, 0x4000, 8) (unique, 0x100000c4, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x3c60ec | 34 |
| expr_69 | ExprNode | (unique, 0x78c00, 4) (register, 0x40b0, 4), (const, 0x1, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x3c60f0 | 35 |
| expr_71 | ExprNode | (register, 0x40b0, 8) (unique, 0x78c00, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x3c60f4 | 36 |
| expr_73 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100000cc, 4), (const, 0x0, 4) | — | — |
| stmt_74 | StmtNode | branch | 0x3c60f4 | 37 |
| expr_75 | ExprNode | None (ram, 0x3c60bc, 1), (unique, 0x30c00, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x3c60f4 | 38 |
| expr_77 | ExprNode | (unique, 0x100000cc, 4) (unique, 0x78c00, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x3c60f8 | 39 |
| expr_79 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x3c60f8 | 40 |
| expr_81 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x3c60f8 | 41 |
| expr_83 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_84 | StmtNode | return | 0x3c6110 | 42 |
| expr_85 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_86 | StmtNode | return | 0x3c6110 | 43 |
| expr_87 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_88 | StmtNode | return | 0x3c6110 | 44 |
| expr_89 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3c60a8 | (unique, 0x100000b4, 8) = *((const, 0x1b1, 4)) | (unique, 0x100000b4, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x3c60a8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 2 | 0x3c60a8 | (register, 0x4000, 8) = cast((unique, 0x100000b4, 8)) | (register, 0x4000, 8) | (unique, 0x100000b4, 8) | inferred |
| 3 | 0x3c60b4 | (register, 0x40b0, 8) = copy((const, 0x0, 8)) | (register, 0x40b0, 8) | (const, 0x0, 8) | inferred |
| 4 | 0x3c60b8 | (unique, 0x100000a4, 8) = copy((register, 0x4000, 8)) | (unique, 0x100000a4, 8) | (register, 0x4000, 8) | inferred |
| 5 | 0x3c60bc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000003a, 8) | exact |
| 6 | 0x3c60bc | (register, 0x4000, 8) = phi((unique, 0x100000a4, 8), (unique, 0x100000ac, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (unique, 0x100000a4, 8), (unique, 0x100000ac, 8), (register, 0x4000... | inferred |
| 7 | 0x3c60bc | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (unique, 0x23700, 8), (register, 0x40b0, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (unique, 0x23700, 8), (register, 0x40b0, 8) | inferred |
| 8 | 0x3c60bc | (unique, 0x1000003a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000003a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x3c60c0 | (unique, 0x30c00, 1) = int_sless((const, 0xffffffff, 4), (unique, 0x48f00, 4)) | (unique, 0x30c00, 1) | (const, 0xffffffff, 4), (unique, 0x48f00, 4) | inferred |
| 10 | 0x3c60c0 | if ((unique, 0x30c00, 1)) goto (ram, 0x3c60dc, 1) |  | (ram, 0x3c60dc, 1), (unique, 0x30c00, 1) | inferred |
| 11 | 0x3c60c0 | (register, 0x40b0, 4) = subpiece((register, 0x40b0, 8), (const, 0x0, 4)) | (register, 0x40b0, 4) | (register, 0x40b0, 8), (const, 0x0, 4) | inferred |
| 12 | 0x3c60c4 | (unique, 0x100000bc, 8) = *((const, 0x1b1, 4)) | (unique, 0x100000bc, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 13 | 0x3c60c4 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 14 | 0x3c60c4 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 15 | 0x3c60c4 | (unique, 0x48500, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x48500, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 16 | 0x3c60c4 | (unique, 0x48400, 8) = cast((unique, 0x100000bc, 8)) | (unique, 0x48400, 8) | (unique, 0x100000bc, 8) | inferred |
| 17 | 0x3c60c8 | (register, 0x4048, 8) = int_sext((register, 0x40b0, 4)) | (register, 0x4048, 8) | (register, 0x40b0, 4) | inferred |
| 18 | 0x3c60cc | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 19 | 0x3c60d0 | *((unique, 0xe300, 8)) = (unique, 0x48700, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x48700, 8) | exact |
| 20 | 0x3c60d0 | (unique, 0x1000005a, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffdc0, 8)) | (unique, 0x1000005a, 8) | (register, 0x8, 8), (const, 0xfffffffffffffdc0, 8) | inferred |
| 21 | 0x3c60d0 | (unique, 0xe300, 8) = ptradd((unique, 0x1000005a, 8), (unique, 0x23700, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000005a, 8), (unique, 0x23700, 8), (const, 0x8, 8) | inferred |
| 22 | 0x3c60d4 | (unique, 0x30c00, 1) = int_sless((register, 0x40b0, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (register, 0x40b0, 4), (const, 0x0, 4) | inferred |
| 23 | 0x3c60d4 | if ((unique, 0x30c00, 1)) goto (ram, 0x3c60bc, 1) |  | (ram, 0x3c60bc, 1), (unique, 0x30c00, 1) | inferred |
| 24 | 0x3c60d4 | (register, 0x40b0, 4) = subpiece((unique, 0x23700, 8), (const, 0x0, 4)) | (register, 0x40b0, 4) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 25 | 0x3c60d4 | (unique, 0x100000ac, 8) = copy((unique, 0x48400, 8)) | (unique, 0x100000ac, 8) | (unique, 0x48400, 8) | inferred |
| 26 | 0x3c60e0 | (register, 0x4000, 8) = (register, 0x4008, 8)((register, 0x4000, 8), (register, 0x4010, 8)) | (register, 0x4000, 8) | (register, 0x4008, 8), (register, 0x4000, 8), (register, 0x4010, 8) | inferred |
| 27 | 0x3c60e4 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 28 | 0x3c60e4 | if ((unique, 0x31600, 1)) goto (ram, 0x3c60f8, 1) |  | (ram, 0x3c60f8, 1), (unique, 0x31600, 1) | inferred |
| 29 | 0x3c60e8 | (unique, 0xb700, 8) = int_sext((register, 0x40b0, 4)) | (unique, 0xb700, 8) | (register, 0x40b0, 4) | inferred |
| 30 | 0x3c60e8 | (unique, 0x100000c4, 8) = *((const, 0x1b1, 4)) | (unique, 0x100000c4, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 31 | 0x3c60e8 | (unique, 0x10000072, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffdc0, 8)) | (unique, 0x10000072, 8) | (register, 0x8, 8), (const, 0xfffffffffffffdc0, 8) | inferred |
| 32 | 0x3c60e8 | (unique, 0xe300, 8) = ptradd((unique, 0x10000072, 8), (unique, 0xb700, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000072, 8), (unique, 0xb700, 8), (const, 0x8, 8) | inferred |
| 33 | 0x3c60e8 | (register, 0x4000, 8) = cast((unique, 0x100000c4, 8)) | (register, 0x4000, 8) | (unique, 0x100000c4, 8) | inferred |
| 34 | 0x3c60ec | (unique, 0x78c00, 4) = (register, 0x40b0, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x40b0, 4), (const, 0x1, 4) | exact |
| 35 | 0x3c60f0 | (register, 0x40b0, 8) = int_zext((unique, 0x78c00, 4)) | (register, 0x40b0, 8) | (unique, 0x78c00, 4) | inferred |
| 36 | 0x3c60f4 | (unique, 0x30c00, 1) = int_sless((unique, 0x100000cc, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x100000cc, 4), (const, 0x0, 4) | inferred |
| 37 | 0x3c60f4 | if ((unique, 0x30c00, 1)) goto (ram, 0x3c60bc, 1) |  | (ram, 0x3c60bc, 1), (unique, 0x30c00, 1) | inferred |
| 38 | 0x3c60f4 | (unique, 0x100000cc, 4) = cast((unique, 0x78c00, 4)) | (unique, 0x100000cc, 4) | (unique, 0x78c00, 4) | inferred |
| 39 | 0x3c60f8 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 40 | 0x3c60f8 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 41 | 0x3c60f8 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 42 | 0x3c6110 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 43 | 0x3c6110 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 44 | 0x3c6110 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x3c608c\n0x3c60b8"]
    BB1["Block 1\n0x3c60bc\n0x3c60c0"]
    BB2["Block 2\n0x3c60c4\n0x3c60d4"]
    BB3["Block 3\n0x3c60f8\n0x3c6110"]
    BB4["Block 4\n0x3c60dc\n0x3c60e4"]
    BB5["Block 5\n0x3c60f8\n0x3c6110"]
    BB6["Block 6\n0x3c60e8\n0x3c60f4"]
    BB7["Block 7\n0x3c60f8\n0x3c6110"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB1
    BB2 -->|"branch true"| BB7
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB7
    BB6 -->|"branch false"| BB1
    BB6 -->|"branch true"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3c608c | 0x3c60b8 | 0 | 1 |
| 1 | 0x3c60bc | 0x3c60c0 | 3 | 2 |
| 2 | 0x3c60c4 | 0x3c60d4 | 1 | 2 |
| 3 | 0x3c60f8 | 0x3c6110 | 1 | 0 |
| 4 | 0x3c60dc | 0x3c60e4 | 1 | 2 |
| 5 | 0x3c60f8 | 0x3c6110 | 1 | 0 |
| 6 | 0x3c60e8 | 0x3c60f4 | 1 | 2 |
| 7 | 0x3c60f8 | 0x3c6110 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x3c608c\n0x3c60bb"]
    BB1["Block 1\n0x3c60bc\n0x3c60c3"]
    BB2["Block 2\n0x3c60c4\n0x3c60d7"]
    BB3["Block 3\n0x3c60d8\n0x3c60db"]
    BB4["Block 4\n0x3c60dc\n0x3c60e7"]
    BB5["Block 5\n0x3c60e8\n0x3c60f7"]
    BB6["Block 6\n0x3c60f8\n0x3c6113"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB1
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB6
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB1
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3c608c | 0x3c60bb | 12 |
| 1 | 0x3c60bc | 0x3c60c3 | 2 |
| 2 | 0x3c60c4 | 0x3c60d7 | 5 |
| 3 | 0x3c60d8 | 0x3c60db | 1 |
| 4 | 0x3c60dc | 0x3c60e7 | 3 |
| 5 | 0x3c60e8 | 0x3c60f7 | 4 |
| 6 | 0x3c60f8 | 0x3c6113 | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 4 |
| 4 | 6 |
| 1 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | world | RpWorld * |
| parameter | fpCallBack | typedef RpWorldSectorCallBack _func_R... |
| parameter | pData | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (register, 0x4008, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RpWorldForAllWorldSectors["RpWorldForAllWorldSectors"]
    RpWorldForAllWorldSectors_caller["RpWorldForAllWorldSectors"]
    RpWorldForAllWorldSectors_caller --> RpWorldForAllWorldSectors
    None_callee[""]
    RpWorldForAllWorldSectors --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RpWorldForAllWorldSectors` | `—` | `0x31fae0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4008, 8)` | `—` | `(register, 0x4008, 8)` | `0x3c60e0` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x940e20` | — | — | DATA | No | Yes |
| `0x31faec` | RpWorldForAllWorldSectors | — | COMPUTED_CALL | Yes | Yes |
| `0x86b358` | — | — | INDIRECTION | No | Yes |
| `0x8997d0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | RpWorldForAllWorldSectors | — | WRITE | Yes | Yes |
