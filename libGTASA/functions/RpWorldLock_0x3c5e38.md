# Function: `RpWorldLock`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3c5e38` |
| **Signature** | `RpWorld * RpWorldLock(RpWorld * world)` |
| **Return Type** | `RpWorld *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 33 |
| **Body Range** | `0x3c5e38` .. `0x3c5ebb` |

## Function Metadata

**Comment:**

baworld.cpp:1146
DWARF DIE: 1cb748
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3c5e38
 * Signature: RpWorld * RpWorldLock(RpWorld * world)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _rpMeshDestroy @ 0x32fb30 | (global)
 * TYPE: int | int
 * TYPE: ulong | ulong
 * TYPE: RpSector * | RpSector
 * TYPE: RpWorld * | RpWorld
 */

/* baworld.cpp:1146
   DWARF DIE: 1cb748
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RpWorld * RpWorldLock(RpWorld *world)

{
  RpSector *pRVar1;
  int iVar2;
  ulong uVar3;
  RpSector *pRVar4;
  undefined8[64] auStack_240 [64];
  
                    /* Unresolved local var: RpSector *[64] sectorStack@[DW_OP_breg31(sp): 0]
                       Unresolved local var: RwInt32 stack@[???]
                       Unresolved local var: RpSector * sector@[???] */
  uVar3 = 0;
  pRVar4 = world->rootSector;
  do {
    while (iVar2 = (int)uVar3, -1 < pRVar4->type) {
                    /* Begin: lexical_block_0
                       Unresolved local var: RpPlaneSector * planeSector@[???] */
      pRVar1 = *(RpSector **)(pRVar4 + 2);
      uVar3 = (long)iVar2 + 1;
      auStack_240[uVar3] = *(undefined8 *)(pRVar4 + 4);
      pRVar4 = pRVar1;
      if ((int)uVar3 < 0) {
        return world;
      }
    }
                    /* Begin: lexical_block_1
                       Unresolved local var: RpWorldSector * worldSector@[???] */
    if (*(RpMeshHeader **)(pRVar4 + 0x34) != (RpMeshHeader *)0x0) {
      _rpMeshDestroy(*(RpMeshHeader **)(pRVar4 + 0x34));
      *(undefined8 *)(pRVar4 + 0x34) = 0;
    }
    pRVar4 = (RpSector *)auStack_240[iVar2];
    uVar3 = (ulong)(iVar2 - 1U);
  } while (-1 < (int)(iVar2 - 1U));
  return world;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3c5e54` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x3c5e54` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x3c5e58` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 3 | `0x3c5e5c` | **COPY** | `(unique, 0x100000aa, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 4 | `0x3c5e60` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000003c, 8)` | Load value from memory address |
| 5 | `0x3c5e60` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (unique, 0x23700, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6 | `0x3c5e60` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(unique, 0x100000aa, 8), (unique, 0x100000b2, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x3c5e60` | **PTRSUB** | `(unique, 0x1000003c, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x3c5e64` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 9 | `0x3c5e64` | **CBRANCH** | `` | `(ram, 0x3c5e80, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 10 | `0x3c5e64` | **SUBPIECE** | `(register, 0x40a0, 4)` | `(register, 0x40a0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 11 | `0x3c5e68` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x100000d6, 8)` | Load value from memory address |
| 12 | `0x3c5e68` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x100000de, 8)` | Load value from memory address |
| 13 | `0x3c5e68` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x40b0, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x3c5e68` | **PTRADD** | `(unique, 0x48500, 8)` | `(register, 0x40b0, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x3c5e68` | **CAST** | `(unique, 0x100000d6, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 16 | `0x3c5e68` | **CAST** | `(unique, 0x100000de, 8)` | `(unique, 0x48500, 8)` | Type cast without changing bit representation |
| 17 | `0x3c5e6c` | **INT_SEXT** | `(register, 0x4048, 8)` | `(register, 0x40a0, 4)` | Sign-extend integer to a larger bit-width |
| 18 | `0x3c5e70` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 19 | `0x3c5e74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x48700, 8)` | Store value to memory address |
| 20 | `0x3c5e74` | **PTRSUB** | `(unique, 0x1000005c, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffdc0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x3c5e74` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000005c, 8), (unique, 0x23700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x3c5e78` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(register, 0x40a0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 23 | `0x3c5e78` | **CBRANCH** | `` | `(ram, 0x3c5e60, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 24 | `0x3c5e78` | **SUBPIECE** | `(register, 0x40a0, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 25 | `0x3c5e78` | **COPY** | `(unique, 0x100000b2, 8)` | `(unique, 0x48400, 8)` | Direct copy/assignment of a value |
| 26 | `0x3c5e80` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x100000ba, 8)` | Load value from memory address |
| 27 | `0x3c5e80` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x40b0, 8), (const, 0x34, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 28 | `0x3c5e80` | **CAST** | `(unique, 0x100000ba, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 29 | `0x3c5e84` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 30 | `0x3c5e84` | **CBRANCH** | `` | `(ram, 0x3c5e90, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 31 | `0x3c5e88` | **CALL** | `` | `(ram, 0x32fb30, 8), (register, 0x4000, 8)` | Direct function call |
| 32 | `0x3c5e8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000c2, 8), (const, 0x0, 8)` | Store value to memory address |
| 33 | `0x3c5e8c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x40b0, 8), (const, 0x34, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 34 | `0x3c5e8c` | **CAST** | `(unique, 0x100000c2, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 35 | `0x3c5e90` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x40a0, 4)` | Sign-extend integer to a larger bit-width |
| 36 | `0x3c5e90` | **LOAD** | `(unique, 0x100000ca, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 37 | `0x3c5e90` | **PTRSUB** | `(unique, 0x10000084, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffdc0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x3c5e90` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000084, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 39 | `0x3c5e90` | **CAST** | `(register, 0x40b0, 8)` | `(unique, 0x100000ca, 8)` | Type cast without changing bit representation |
| 40 | `0x3c5e94` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x40a0, 4), (const, 0x1, 4)` | Integer subtraction |
| 41 | `0x3c5e98` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 42 | `0x3c5e9c` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (unique, 0x100000d2, 4)` | Signed integer less-than (<) |
| 43 | `0x3c5e9c` | **CBRANCH** | `` | `(ram, 0x3c5e60, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 44 | `0x3c5e9c` | **CAST** | `(unique, 0x100000d2, 4)` | `(unique, 0x78c00, 4)` | Type cast without changing bit representation |
| 45 | `0x3c5ea0` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 46 | `0x3c5ea0` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 47 | `0x3c5eb8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 48 | `0x3c5eb8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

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
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALL | Direct function call |
| INT_SUB | Integer subtraction |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar2 | (register, 0x40a0, 4) | ? | — | 49 | 220 | 171 |
| uVar3 | (unique, 0x23700, 8) | ? | — | 53 | 290 | 237 |
| uVar3 | (register, 0x40a0, 8) | ? | — | 211 | 220 | 9 |
| uVar3 | (register, 0x40a0, 8) | ? | — | 33 | 211 | 178 |
| uVar3 | (register, 0x40a0, 8) | ? | — | 116 | 211 | 95 |
| pRVar1 | (unique, 0x48400, 8) | ? | — | 44 | 298 | 254 |
| pRVar4 | (unique, 0x100000aa, 8) | ? | — | 213 | 297 | 84 |
| pRVar4 | (unique, 0x100000b2, 8) | ? | — | 213 | 298 | 85 |
| pRVar4 | (register, 0x40b0, 8) | ? | — | 213 | 283 | 70 |
| pRVar4 | (register, 0x40b0, 8) | ? | — | 213 | 301 | 88 |
| world | (register, 0x4000, 8) | ? | — | 69 | 292 | 223 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| world | RpWorld * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| world | RpWorld * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar3 | (register, 0x40a0, 8) | 0x3c5e60 | SUBPIECE@0x3c5e64 |
| pRVar4 | (register, 0x40b0, 8) | 0x3c5e60 | PTRSUB@0x3c5e60, PTRADD@0x3c5e80, PTRADD@0x3c5e8c, PTRADD@0x3c5e68, PTRADD@0x3c5e68 |

### SSA Def-Use Graph

Nodes: 11 | Edges: 31

## Decompiler AST

Nodes: 107 | Edges: 106

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3c5e38 | — |
| block_1 | BlockNode | B1 | 0x3c5e60 | — |
| block_2 | BlockNode | B2 | 0x3c5e80 | — |
| block_3 | BlockNode | B3 | 0x3c5e88 | — |
| block_4 | BlockNode | B4 | 0x3c5e90 | — |
| block_5 | BlockNode | B5 | 0x3c5ea0 | — |
| block_6 | BlockNode | B6 | 0x3c5e68 | — |
| block_7 | BlockNode | B7 | 0x3c5ea0 | — |
| stmt_0 | StmtNode | load | 0x3c5e54 | 0 |
| expr_1 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3c5e54 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3c5e58 | 2 |
| expr_5 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3c5e5c | 3 |
| expr_7 | ExprNode | (unique, 0x100000aa, 8) (register, 0x40b0, 8) | — | — |
| stmt_8 | StmtNode | load | 0x3c5e60 | 4 |
| expr_9 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000003c, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3c5e60 | 5 |
| expr_11 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (unique, 0x23700, 8), (register,... | — | — |
| stmt_12 | StmtNode | assignment | 0x3c5e60 | 6 |
| expr_13 | ExprNode | (register, 0x40b0, 8) (unique, 0x100000aa, 8), (unique, 0x100000b2, 8), (regi... | — | — |
| stmt_14 | StmtNode | assignment | 0x3c5e60 | 7 |
| expr_15 | ExprNode | (unique, 0x1000003c, 8) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3c5e64 | 8 |
| expr_17 | ExprNode | (unique, 0x30c00, 1) (const, 0xffffffff, 4), (unique, 0x48f00, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x3c5e64 | 9 |
| expr_19 | ExprNode | None (ram, 0x3c5e80, 1), (unique, 0x30c00, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x3c5e64 | 10 |
| expr_21 | ExprNode | (register, 0x40a0, 4) (register, 0x40a0, 8), (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | load | 0x3c5e68 | 11 |
| expr_23 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0x100000d6, 8) | — | — |
| stmt_24 | StmtNode | load | 0x3c5e68 | 12 |
| expr_25 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x100000de, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x3c5e68 | 13 |
| expr_27 | ExprNode | (unique, 0xef00, 8) (register, 0x40b0, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x3c5e68 | 14 |
| expr_29 | ExprNode | (unique, 0x48500, 8) (register, 0x40b0, 8), (const, 0x4, 8), (const, 0x4, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x3c5e68 | 15 |
| expr_31 | ExprNode | (unique, 0x100000d6, 8) (unique, 0xef00, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x3c5e68 | 16 |
| expr_33 | ExprNode | (unique, 0x100000de, 8) (unique, 0x48500, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x3c5e6c | 17 |
| expr_35 | ExprNode | (register, 0x4048, 8) (register, 0x40a0, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x3c5e70 | 18 |
| expr_37 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_38 | StmtNode | store | 0x3c5e74 | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x48700, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x3c5e74 | 20 |
| expr_41 | ExprNode | (unique, 0x1000005c, 8) (register, 0x8, 8), (const, 0xfffffffffffffdc0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x3c5e74 | 21 |
| expr_43 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000005c, 8), (unique, 0x23700, 8), (const, 0x... | — | — |
| stmt_44 | StmtNode | assignment | 0x3c5e78 | 22 |
| expr_45 | ExprNode | (unique, 0x30c00, 1) (register, 0x40a0, 4), (const, 0x0, 4) | — | — |
| stmt_46 | StmtNode | branch | 0x3c5e78 | 23 |
| expr_47 | ExprNode | None (ram, 0x3c5e60, 1), (unique, 0x30c00, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x3c5e78 | 24 |
| expr_49 | ExprNode | (register, 0x40a0, 4) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x3c5e78 | 25 |
| expr_51 | ExprNode | (unique, 0x100000b2, 8) (unique, 0x48400, 8) | — | — |
| stmt_52 | StmtNode | load | 0x3c5e80 | 26 |
| expr_53 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x100000ba, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x3c5e80 | 27 |
| expr_55 | ExprNode | (unique, 0xc200, 8) (register, 0x40b0, 8), (const, 0x34, 8), (const, 0x4, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x3c5e80 | 28 |
| expr_57 | ExprNode | (unique, 0x100000ba, 8) (unique, 0xc200, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x3c5e84 | 29 |
| expr_59 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | branch | 0x3c5e84 | 30 |
| expr_61 | ExprNode | None (ram, 0x3c5e90, 1), (unique, 0x31600, 1) | — | — |
| stmt_62 | StmtNode | call | 0x3c5e88 | 31 |
| expr_63 | ExprNode | None (ram, 0x32fb30, 8), (register, 0x4000, 8) | — | — |
| stmt_64 | StmtNode | store | 0x3c5e8c | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000c2, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x3c5e8c | 33 |
| expr_67 | ExprNode | (unique, 0xc200, 8) (register, 0x40b0, 8), (const, 0x34, 8), (const, 0x4, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x3c5e8c | 34 |
| expr_69 | ExprNode | (unique, 0x100000c2, 8) (unique, 0xc200, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x3c5e90 | 35 |
| expr_71 | ExprNode | (unique, 0xb700, 8) (register, 0x40a0, 4) | — | — |
| stmt_72 | StmtNode | load | 0x3c5e90 | 36 |
| expr_73 | ExprNode | (unique, 0x100000ca, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x3c5e90 | 37 |
| expr_75 | ExprNode | (unique, 0x10000084, 8) (register, 0x8, 8), (const, 0xfffffffffffffdc0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x3c5e90 | 38 |
| expr_77 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000084, 8), (unique, 0xb700, 8), (const, 0x8... | — | — |
| stmt_78 | StmtNode | assignment | 0x3c5e90 | 39 |
| expr_79 | ExprNode | (register, 0x40b0, 8) (unique, 0x100000ca, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x3c5e94 | 40 |
| expr_81 | ExprNode | (unique, 0x78c00, 4) (register, 0x40a0, 4), (const, 0x1, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x3c5e98 | 41 |
| expr_83 | ExprNode | (register, 0x40a0, 8) (unique, 0x78c00, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x3c5e9c | 42 |
| expr_85 | ExprNode | (unique, 0x30c00, 1) (const, 0xffffffff, 4), (unique, 0x100000d2, 4) | — | — |
| stmt_86 | StmtNode | branch | 0x3c5e9c | 43 |
| expr_87 | ExprNode | None (ram, 0x3c5e60, 1), (unique, 0x30c00, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x3c5e9c | 44 |
| expr_89 | ExprNode | (unique, 0x100000d2, 4) (unique, 0x78c00, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x3c5ea0 | 45 |
| expr_91 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x3c5ea0 | 46 |
| expr_93 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_94 | StmtNode | return | 0x3c5eb8 | 47 |
| expr_95 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_96 | StmtNode | return | 0x3c5eb8 | 48 |
| expr_97 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3c5e54 | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x3c5e54 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 2 | 0x3c5e58 | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 3 | 0x3c5e5c | (unique, 0x100000aa, 8) = copy((register, 0x40b0, 8)) | (unique, 0x100000aa, 8) | (register, 0x40b0, 8) | inferred |
| 4 | 0x3c5e60 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000003c, 8) | exact |
| 5 | 0x3c5e60 | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (unique, 0x23700, 8), (register, 0x40a0, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (unique, 0x23700, 8), (register, 0x40a0, 8) | inferred |
| 6 | 0x3c5e60 | (register, 0x40b0, 8) = phi((unique, 0x100000aa, 8), (unique, 0x100000b2, 8), (register, 0x40b0, 8)) | (register, 0x40b0, 8) | (unique, 0x100000aa, 8), (unique, 0x100000b2, 8), (register, 0x40b0... | inferred |
| 7 | 0x3c5e60 | (unique, 0x1000003c, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x1000003c, 8) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 8 | 0x3c5e64 | (unique, 0x30c00, 1) = int_sless((const, 0xffffffff, 4), (unique, 0x48f00, 4)) | (unique, 0x30c00, 1) | (const, 0xffffffff, 4), (unique, 0x48f00, 4) | inferred |
| 9 | 0x3c5e64 | if ((unique, 0x30c00, 1)) goto (ram, 0x3c5e80, 1) |  | (ram, 0x3c5e80, 1), (unique, 0x30c00, 1) | inferred |
| 10 | 0x3c5e64 | (register, 0x40a0, 4) = subpiece((register, 0x40a0, 8), (const, 0x0, 4)) | (register, 0x40a0, 4) | (register, 0x40a0, 8), (const, 0x0, 4) | inferred |
| 11 | 0x3c5e68 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x100000d6, 8) | exact |
| 12 | 0x3c5e68 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x100000de, 8) | exact |
| 13 | 0x3c5e68 | (unique, 0xef00, 8) = ptradd((register, 0x40b0, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (register, 0x40b0, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 14 | 0x3c5e68 | (unique, 0x48500, 8) = ptradd((register, 0x40b0, 8), (const, 0x4, 8), (const, 0x4, 8)) | (unique, 0x48500, 8) | (register, 0x40b0, 8), (const, 0x4, 8), (const, 0x4, 8) | inferred |
| 15 | 0x3c5e68 | (unique, 0x100000d6, 8) = cast((unique, 0xef00, 8)) | (unique, 0x100000d6, 8) | (unique, 0xef00, 8) | inferred |
| 16 | 0x3c5e68 | (unique, 0x100000de, 8) = cast((unique, 0x48500, 8)) | (unique, 0x100000de, 8) | (unique, 0x48500, 8) | inferred |
| 17 | 0x3c5e6c | (register, 0x4048, 8) = int_sext((register, 0x40a0, 4)) | (register, 0x4048, 8) | (register, 0x40a0, 4) | inferred |
| 18 | 0x3c5e70 | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 19 | 0x3c5e74 | *((unique, 0xe300, 8)) = (unique, 0x48700, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x48700, 8) | exact |
| 20 | 0x3c5e74 | (unique, 0x1000005c, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffdc0, 8)) | (unique, 0x1000005c, 8) | (register, 0x8, 8), (const, 0xfffffffffffffdc0, 8) | inferred |
| 21 | 0x3c5e74 | (unique, 0xe300, 8) = ptradd((unique, 0x1000005c, 8), (unique, 0x23700, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000005c, 8), (unique, 0x23700, 8), (const, 0x8, 8) | inferred |
| 22 | 0x3c5e78 | (unique, 0x30c00, 1) = int_sless((register, 0x40a0, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (register, 0x40a0, 4), (const, 0x0, 4) | inferred |
| 23 | 0x3c5e78 | if ((unique, 0x30c00, 1)) goto (ram, 0x3c5e60, 1) |  | (ram, 0x3c5e60, 1), (unique, 0x30c00, 1) | inferred |
| 24 | 0x3c5e78 | (register, 0x40a0, 4) = subpiece((unique, 0x23700, 8), (const, 0x0, 4)) | (register, 0x40a0, 4) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 25 | 0x3c5e78 | (unique, 0x100000b2, 8) = copy((unique, 0x48400, 8)) | (unique, 0x100000b2, 8) | (unique, 0x48400, 8) | inferred |
| 26 | 0x3c5e80 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x100000ba, 8) | exact |
| 27 | 0x3c5e80 | (unique, 0xc200, 8) = ptradd((register, 0x40b0, 8), (const, 0x34, 8), (const, 0x4, 8)) | (unique, 0xc200, 8) | (register, 0x40b0, 8), (const, 0x34, 8), (const, 0x4, 8) | inferred |
| 28 | 0x3c5e80 | (unique, 0x100000ba, 8) = cast((unique, 0xc200, 8)) | (unique, 0x100000ba, 8) | (unique, 0xc200, 8) | inferred |
| 29 | 0x3c5e84 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 30 | 0x3c5e84 | if ((unique, 0x31600, 1)) goto (ram, 0x3c5e90, 1) |  | (ram, 0x3c5e90, 1), (unique, 0x31600, 1) | inferred |
| 31 | 0x3c5e88 | (ram, 0x32fb30, 8)((register, 0x4000, 8)) |  | (ram, 0x32fb30, 8), (register, 0x4000, 8) | inferred |
| 32 | 0x3c5e8c | *((unique, 0x100000c2, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100000c2, 8), (const, 0x0, 8) | exact |
| 33 | 0x3c5e8c | (unique, 0xc200, 8) = ptradd((register, 0x40b0, 8), (const, 0x34, 8), (const, 0x4, 8)) | (unique, 0xc200, 8) | (register, 0x40b0, 8), (const, 0x34, 8), (const, 0x4, 8) | inferred |
| 34 | 0x3c5e8c | (unique, 0x100000c2, 8) = cast((unique, 0xc200, 8)) | (unique, 0x100000c2, 8) | (unique, 0xc200, 8) | inferred |
| 35 | 0x3c5e90 | (unique, 0xb700, 8) = int_sext((register, 0x40a0, 4)) | (unique, 0xb700, 8) | (register, 0x40a0, 4) | inferred |
| 36 | 0x3c5e90 | (unique, 0x100000ca, 8) = *((const, 0x1b1, 4)) | (unique, 0x100000ca, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 37 | 0x3c5e90 | (unique, 0x10000084, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffdc0, 8)) | (unique, 0x10000084, 8) | (register, 0x8, 8), (const, 0xfffffffffffffdc0, 8) | inferred |
| 38 | 0x3c5e90 | (unique, 0xe300, 8) = ptradd((unique, 0x10000084, 8), (unique, 0xb700, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000084, 8), (unique, 0xb700, 8), (const, 0x8, 8) | inferred |
| 39 | 0x3c5e90 | (register, 0x40b0, 8) = cast((unique, 0x100000ca, 8)) | (register, 0x40b0, 8) | (unique, 0x100000ca, 8) | inferred |
| 40 | 0x3c5e94 | (unique, 0x78c00, 4) = (register, 0x40a0, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x40a0, 4), (const, 0x1, 4) | exact |
| 41 | 0x3c5e98 | (register, 0x40a0, 8) = int_zext((unique, 0x78c00, 4)) | (register, 0x40a0, 8) | (unique, 0x78c00, 4) | inferred |
| 42 | 0x3c5e9c | (unique, 0x30c00, 1) = int_sless((const, 0xffffffff, 4), (unique, 0x100000d2, 4)) | (unique, 0x30c00, 1) | (const, 0xffffffff, 4), (unique, 0x100000d2, 4) | inferred |
| 43 | 0x3c5e9c | if ((unique, 0x30c00, 1)) goto (ram, 0x3c5e60, 1) |  | (ram, 0x3c5e60, 1), (unique, 0x30c00, 1) | inferred |
| 44 | 0x3c5e9c | (unique, 0x100000d2, 4) = cast((unique, 0x78c00, 4)) | (unique, 0x100000d2, 4) | (unique, 0x78c00, 4) | inferred |
| 45 | 0x3c5ea0 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 46 | 0x3c5ea0 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 47 | 0x3c5eb8 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 48 | 0x3c5eb8 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x3c5e38\n0x3c5e5c"]
    BB1["Block 1\n0x3c5e60\n0x3c5e64"]
    BB2["Block 2\n0x3c5e80\n0x3c5e84"]
    BB3["Block 3\n0x3c5e88\n0x3c5e8c"]
    BB4["Block 4\n0x3c5e90\n0x3c5e9c"]
    BB5["Block 5\n0x3c5ea0\n0x3c5eb8"]
    BB6["Block 6\n0x3c5e68\n0x3c5e78"]
    BB7["Block 7\n0x3c5ea0\n0x3c5eb8"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB6
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB1
    BB6 -->|"branch false"| BB1
    BB6 -->|"branch true"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3c5e38 | 0x3c5e5c | 0 | 1 |
| 1 | 0x3c5e60 | 0x3c5e64 | 3 | 2 |
| 2 | 0x3c5e80 | 0x3c5e84 | 1 | 2 |
| 3 | 0x3c5e88 | 0x3c5e8c | 1 | 1 |
| 4 | 0x3c5e90 | 0x3c5e9c | 2 | 2 |
| 5 | 0x3c5ea0 | 0x3c5eb8 | 1 | 0 |
| 6 | 0x3c5e68 | 0x3c5e78 | 1 | 2 |
| 7 | 0x3c5ea0 | 0x3c5eb8 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x3c5e38\n0x3c5e5f"]
    BB1["Block 1\n0x3c5e60\n0x3c5e67"]
    BB2["Block 2\n0x3c5e68\n0x3c5e7b"]
    BB3["Block 3\n0x3c5e7c\n0x3c5e7f"]
    BB4["Block 4\n0x3c5e80\n0x3c5e87"]
    BB5["Block 5\n0x3c5e88\n0x3c5e8f"]
    BB6["Block 6\n0x3c5e90\n0x3c5e9f"]
    BB7["Block 7\n0x3c5ea0\n0x3c5ebb"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB1
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB7
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB1
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3c5e38 | 0x3c5e5f | 10 |
| 1 | 0x3c5e60 | 0x3c5e67 | 2 |
| 2 | 0x3c5e68 | 0x3c5e7b | 5 |
| 3 | 0x3c5e7c | 0x3c5e7f | 1 |
| 4 | 0x3c5e80 | 0x3c5e87 | 2 |
| 5 | 0x3c5e88 | 0x3c5e8f | 2 |
| 6 | 0x3c5e90 | 0x3c5e9f | 4 |
| 7 | 0x3c5ea0 | 0x3c5ebb | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 1 | 6 |
| 1 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | world | RpWorld * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x32fb30, 8) |
| global_write | addr: (unique, 0x100000c2, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RpWorldLock["RpWorldLock"]
    _rpMeshDestroy_callee["_rpMeshDestroy"]
    RpWorldLock -->|"call"| _rpMeshDestroy_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rpMeshDestroy` | `—` | `0x32fb30` | `0x3c5e88` | No | Yes | _rpMeshDestroy |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86b340` | — | — | INDIRECTION | No | Yes |
| `0x899760` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | RpWorldLock | — | WRITE | Yes | Yes |
