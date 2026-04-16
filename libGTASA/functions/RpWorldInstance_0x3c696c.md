# Function: `RpWorldInstance`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3c696c` |
| **Signature** | `RwBool RpWorldInstance(RpWorld * world)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 42 |
| **Body Range** | `0x3c696c` .. `0x3c6a13` |

## Function Metadata

**Comment:**

baworld.cpp:2150
DWARF DIE: 1cc0a4
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3c696c
 * Signature: RwBool RpWorldInstance(RpWorld * world)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwResourcesFreeResEntry @ 0x31a6e0 | (global)
 * CALLEE: RpWorldSectorRender @ 0x328a50 | (global)
 * TYPE: RpWorldSector * | RpWorldSector
 * TYPE: RpWorld * | RpWorld
 * TYPE: ulong | ulong
 * TYPE: int | int
 */

/* baworld.cpp:2150
   DWARF DIE: 1cc0a4
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwBool RpWorldInstance(RpWorld *world)

{
  RpWorldSector *pRVar1;
  RpWorldSector *sector;
  int iVar2;
  ulong uVar3;
  undefined8[64] auStack_240 [64];
  
  if ((world->flags >> 0x18 & 1) == 0) {
                    /* Begin: inline RpWorld * RpWorldForAllWorldSectors(RpWorld * world,
                       RpWorldSectorCallBack fpCallBack, void * pData)
                       Unresolved local var: RpSector *[64] spaStack@[DW_OP_breg31(sp): 0]
                       Unresolved local var: RpSector * spSect@[???]
                       Unresolved local var: RwInt32 nStack@[???] */
    uVar3 = 0;
    world->flags = world->flags | 0x2000000;
    sector = (RpWorldSector *)world->rootSector;
    do {
      while (iVar2 = (int)uVar3, sector->type < 0) {
                    /* Begin: inline RpWorldSector * WorldSectorInstance(RpWorldSector * sector,
                       void * data) */
        if (sector->repEntry != (RwResEntry *)0x0) {
          RwResourcesFreeResEntry(sector->repEntry);
        }
        RpWorldSectorRender(sector);
        sector = (RpWorldSector *)auStack_240[iVar2];
        uVar3 = (ulong)(iVar2 - 1U);
        if ((int)(iVar2 - 1U) < 0) goto LAB_003c69e8;
      }
      pRVar1 = (RpWorldSector *)sector->polygons;
      uVar3 = (long)iVar2 + 1;
      auStack_240[uVar3] = sector->vertices;
      sector = pRVar1;
    } while (-1 < (int)uVar3);
LAB_003c69e8:
    world->flags = world->flags & 0xfcffffff | 0x1000000;
  }
  return 1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3c6988` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x3c6988` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x3c698c` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x48f00, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 3 | `0x3c698c` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 4 | `0x3c698c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 5 | `0x3c698c` | **CBRANCH** | `` | `(ram, 0x3c69f8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 6 | `0x3c6990` | **LOAD** | `(unique, 0x100000d9, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7 | `0x3c6990` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x3c6990` | **CAST** | `(register, 0x40a0, 8)` | `(unique, 0x100000d9, 8)` | Type cast without changing bit representation |
| 9 | `0x3c6994` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 10 | `0x3c6998` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x48f00, 4), (const, 0x2000000, 4)` | Bitwise OR |
| 11 | `0x3c69a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4)` | Store value to memory address |
| 12 | `0x3c69a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x3c69a0` | **COPY** | `(unique, 0x100000c9, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 14 | `0x3c69a4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000056, 8)` | Load value from memory address |
| 15 | `0x3c69a4` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(unique, 0x100000c9, 8), (unique, 0x100000d1, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x3c69a4` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x23700, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x3c69a4` | **PTRSUB** | `(unique, 0x10000056, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x3c69a8` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 19 | `0x3c69a8` | **CBRANCH** | `` | `(ram, 0x3c69c4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 20 | `0x3c69a8` | **SUBPIECE** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 21 | `0x3c69ac` | **LOAD** | `(unique, 0x100000e1, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 22 | `0x3c69ac` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 23 | `0x3c69ac` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x40a0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x3c69ac` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x40a0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x3c69ac` | **CAST** | `(unique, 0x48400, 8)` | `(unique, 0x100000e1, 8)` | Type cast without changing bit representation |
| 26 | `0x3c69b0` | **INT_SEXT** | `(register, 0x4048, 8)` | `(register, 0x40a8, 4)` | Sign-extend integer to a larger bit-width |
| 27 | `0x3c69b4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 28 | `0x3c69b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x48700, 8)` | Store value to memory address |
| 29 | `0x3c69b8` | **PTRSUB** | `(unique, 0x10000076, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffdc0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x3c69b8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000076, 8), (unique, 0x23700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 31 | `0x3c69bc` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (register, 0x40a8, 4)` | Signed integer less-than (<) |
| 32 | `0x3c69bc` | **CBRANCH** | `` | `(ram, 0x3c69a4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 33 | `0x3c69bc` | **SUBPIECE** | `(register, 0x40a8, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 34 | `0x3c69bc` | **COPY** | `(unique, 0x100000d1, 8)` | `(unique, 0x48400, 8)` | Direct copy/assignment of a value |
| 35 | `0x3c69c4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 36 | `0x3c69c4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a0, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x3c69c8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 38 | `0x3c69c8` | **CBRANCH** | `` | `(ram, 0x3c69d0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 39 | `0x3c69cc` | **CALL** | `` | `(ram, 0x31a6e0, 8), (register, 0x4000, 8)` | Direct function call |
| 40 | `0x3c69d4` | **CALL** | `` | `(ram, 0x328a50, 8), (register, 0x40a0, 8)` | Direct function call |
| 41 | `0x3c69d8` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x40a8, 4)` | Sign-extend integer to a larger bit-width |
| 42 | `0x3c69d8` | **LOAD** | `(unique, 0x100000e9, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 43 | `0x3c69d8` | **PTRSUB** | `(unique, 0x10000096, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffdc0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x3c69d8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000096, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 45 | `0x3c69d8` | **CAST** | `(register, 0x40a0, 8)` | `(unique, 0x100000e9, 8)` | Type cast without changing bit representation |
| 46 | `0x3c69dc` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x40a8, 4), (const, 0x1, 4)` | Integer subtraction |
| 47 | `0x3c69e0` | **INT_ZEXT** | `(register, 0x40a8, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 48 | `0x3c69e4` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x100000f1, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 49 | `0x3c69e4` | **CBRANCH** | `` | `(ram, 0x3c69a4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 50 | `0x3c69e4` | **CAST** | `(unique, 0x100000f1, 4)` | `(unique, 0x78c00, 4)` | Type cast without changing bit representation |
| 51 | `0x3c69e8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 52 | `0x3c69e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x3c69ec` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x48f00, 4), (const, 0xfcffffff, 4)` | Bitwise AND |
| 54 | `0x3c69f0` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x24300, 4), (const, 0x1000000, 4)` | Bitwise OR |
| 55 | `0x3c69f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4)` | Store value to memory address |
| 56 | `0x3c69f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x3c6a10` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 58 | `0x3c6a10` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CAST | Type cast without changing bit representation |
| COPY | Direct copy/assignment of a value |
| INT_OR | Bitwise OR |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SLESS | Signed integer less-than (<) |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALL | Direct function call |
| INT_SUB | Integer subtraction |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| sector | (unique, 0x100000c9, 8) | ? | — | 272 | 385 | 113 |
| sector | (unique, 0x100000d1, 8) | ? | — | 272 | 386 | 114 |
| sector | (register, 0x40a0, 8) | ? | — | 129 | 374 | 245 |
| sector | (register, 0x40a0, 8) | ? | — | 272 | 389 | 117 |
| pRVar1 | (unique, 0x48400, 8) | ? | — | 386 | 388 | 2 |
| world | (register, 0x4000, 8) | ? | — | 365 | 379 | 14 |
| uVar3 | (unique, 0x23700, 8) | ? | — | 65 | 383 | 318 |
| uVar3 | (register, 0x40a8, 8) | ? | — | 280 | 292 | 12 |
| uVar3 | (register, 0x40a8, 8) | ? | — | 41 | 280 | 239 |
| uVar3 | (register, 0x40a8, 8) | ? | — | 137 | 280 | 143 |
| iVar2 | (register, 0x40a8, 4) | ? | — | 61 | 292 | 231 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| world | RpWorld * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| sector | (register, 0x40a0, 8) | 0x3c69a4 | PTRSUB@0x3c69a4, PTRSUB@0x3c69ac, PTRSUB@0x3c69ac, PTRSUB@0x3c69c4, CALL@0x3c69d4 |
| uVar3 | (register, 0x40a8, 8) | 0x3c69a4 | SUBPIECE@0x3c69a8 |

### SSA Def-Use Graph

Nodes: 11 | Edges: 33

## Decompiler AST

Nodes: 128 | Edges: 127

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3c696c | — |
| block_1 | BlockNode | B1 | 0x3c6990 | — |
| block_2 | BlockNode | B2 | 0x3c69a4 | — |
| block_3 | BlockNode | B3 | 0x3c69ac | — |
| block_4 | BlockNode | B4 | 0x3c69c4 | — |
| block_5 | BlockNode | B5 | 0x3c69cc | — |
| block_6 | BlockNode | B6 | 0x3c69d0 | — |
| block_7 | BlockNode | B7 | 0x3c69e8 | — |
| block_8 | BlockNode | B8 | 0x3c69f8 | — |
| stmt_0 | StmtNode | load | 0x3c6988 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3c6988 | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3c698c | 2 |
| expr_5 | ExprNode | (unique, 0x30900, 4) (unique, 0x48f00, 4), (const, 0x18, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x3c698c | 3 |
| expr_7 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x3c698c | 4 |
| expr_9 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x3c698c | 5 |
| expr_11 | ExprNode | None (ram, 0x3c69f8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_12 | StmtNode | load | 0x3c6990 | 6 |
| expr_13 | ExprNode | (unique, 0x100000d9, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3c6990 | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3c6990 | 8 |
| expr_17 | ExprNode | (register, 0x40a0, 8) (unique, 0x100000d9, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x3c6994 | 9 |
| expr_19 | ExprNode | (register, 0x40a8, 8) (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x3c6998 | 10 |
| expr_21 | ExprNode | (unique, 0x59b00, 4) (unique, 0x48f00, 4), (const, 0x2000000, 4) | — | — |
| stmt_22 | StmtNode | store | 0x3c69a0 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x3c69a0 | 12 |
| expr_25 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x3c69a0 | 13 |
| expr_27 | ExprNode | (unique, 0x100000c9, 8) (register, 0x40a0, 8) | — | — |
| stmt_28 | StmtNode | load | 0x3c69a4 | 14 |
| expr_29 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000056, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x3c69a4 | 15 |
| expr_31 | ExprNode | (register, 0x40a0, 8) (unique, 0x100000c9, 8), (unique, 0x100000d1, 8), (regi... | — | — |
| stmt_32 | StmtNode | assignment | 0x3c69a4 | 16 |
| expr_33 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (unique, 0x23700, 8), (register,... | — | — |
| stmt_34 | StmtNode | assignment | 0x3c69a4 | 17 |
| expr_35 | ExprNode | (unique, 0x10000056, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x3c69a8 | 18 |
| expr_37 | ExprNode | (unique, 0x30c00, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_38 | StmtNode | branch | 0x3c69a8 | 19 |
| expr_39 | ExprNode | None (ram, 0x3c69c4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x3c69a8 | 20 |
| expr_41 | ExprNode | (register, 0x40a8, 4) (register, 0x40a8, 8), (const, 0x0, 4) | — | — |
| stmt_42 | StmtNode | load | 0x3c69ac | 21 |
| expr_43 | ExprNode | (unique, 0x100000e1, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_44 | StmtNode | load | 0x3c69ac | 22 |
| expr_45 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x3c69ac | 23 |
| expr_47 | ExprNode | (unique, 0xef00, 8) (register, 0x40a0, 8), (const, 0x8, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x3c69ac | 24 |
| expr_49 | ExprNode | (unique, 0x48500, 8) (register, 0x40a0, 8), (const, 0x10, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x3c69ac | 25 |
| expr_51 | ExprNode | (unique, 0x48400, 8) (unique, 0x100000e1, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x3c69b0 | 26 |
| expr_53 | ExprNode | (register, 0x4048, 8) (register, 0x40a8, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x3c69b4 | 27 |
| expr_55 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_56 | StmtNode | store | 0x3c69b8 | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x48700, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x3c69b8 | 29 |
| expr_59 | ExprNode | (unique, 0x10000076, 8) (register, 0x8, 8), (const, 0xfffffffffffffdc0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x3c69b8 | 30 |
| expr_61 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000076, 8), (unique, 0x23700, 8), (const, 0x... | — | — |
| stmt_62 | StmtNode | assignment | 0x3c69bc | 31 |
| expr_63 | ExprNode | (unique, 0x30c00, 1) (const, 0xffffffff, 4), (register, 0x40a8, 4) | — | — |
| stmt_64 | StmtNode | branch | 0x3c69bc | 32 |
| expr_65 | ExprNode | None (ram, 0x3c69a4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x3c69bc | 33 |
| expr_67 | ExprNode | (register, 0x40a8, 4) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x3c69bc | 34 |
| expr_69 | ExprNode | (unique, 0x100000d1, 8) (unique, 0x48400, 8) | — | — |
| stmt_70 | StmtNode | load | 0x3c69c4 | 35 |
| expr_71 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x3c69c4 | 36 |
| expr_73 | ExprNode | (unique, 0xc200, 8) (register, 0x40a0, 8), (const, 0x68, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x3c69c8 | 37 |
| expr_75 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | branch | 0x3c69c8 | 38 |
| expr_77 | ExprNode | None (ram, 0x3c69d0, 1), (unique, 0x31600, 1) | — | — |
| stmt_78 | StmtNode | call | 0x3c69cc | 39 |
| expr_79 | ExprNode | None (ram, 0x31a6e0, 8), (register, 0x4000, 8) | — | — |
| stmt_80 | StmtNode | call | 0x3c69d4 | 40 |
| expr_81 | ExprNode | None (ram, 0x328a50, 8), (register, 0x40a0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x3c69d8 | 41 |
| expr_83 | ExprNode | (unique, 0xb700, 8) (register, 0x40a8, 4) | — | — |
| stmt_84 | StmtNode | load | 0x3c69d8 | 42 |
| expr_85 | ExprNode | (unique, 0x100000e9, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x3c69d8 | 43 |
| expr_87 | ExprNode | (unique, 0x10000096, 8) (register, 0x8, 8), (const, 0xfffffffffffffdc0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x3c69d8 | 44 |
| expr_89 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000096, 8), (unique, 0xb700, 8), (const, 0x8... | — | — |
| stmt_90 | StmtNode | assignment | 0x3c69d8 | 45 |
| expr_91 | ExprNode | (register, 0x40a0, 8) (unique, 0x100000e9, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x3c69dc | 46 |
| expr_93 | ExprNode | (unique, 0x78c00, 4) (register, 0x40a8, 4), (const, 0x1, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x3c69e0 | 47 |
| expr_95 | ExprNode | (register, 0x40a8, 8) (unique, 0x78c00, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x3c69e4 | 48 |
| expr_97 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100000f1, 4), (const, 0x0, 4) | — | — |
| stmt_98 | StmtNode | branch | 0x3c69e4 | 49 |
| expr_99 | ExprNode | None (ram, 0x3c69a4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x3c69e4 | 50 |
| expr_101 | ExprNode | (unique, 0x100000f1, 4) (unique, 0x78c00, 4) | — | — |
| stmt_102 | StmtNode | load | 0x3c69e8 | 51 |
| expr_103 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x3c69e8 | 52 |
| expr_105 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x3c69ec | 53 |
| expr_107 | ExprNode | (unique, 0x24300, 4) (unique, 0x48f00, 4), (const, 0xfcffffff, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x3c69f0 | 54 |
| expr_109 | ExprNode | (unique, 0x59b00, 4) (unique, 0x24300, 4), (const, 0x1000000, 4) | — | — |
| stmt_110 | StmtNode | store | 0x3c69f4 | 55 |
| expr_111 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x3c69f4 | 56 |
| expr_113 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_114 | StmtNode | return | 0x3c6a10 | 57 |
| expr_115 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x3c6a10 | 58 |
| expr_117 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3c6988 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x3c6988 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 2 | 0x3c698c | (unique, 0x30900, 4) = int_right((unique, 0x48f00, 4), (const, 0x18, 4)) | (unique, 0x30900, 4) | (unique, 0x48f00, 4), (const, 0x18, 4) | inferred |
| 3 | 0x3c698c | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 4 | 0x3c698c | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 5 | 0x3c698c | if ((unique, 0x30c00, 1)) goto (ram, 0x3c69f8, 1) |  | (ram, 0x3c69f8, 1), (unique, 0x30c00, 1) | inferred |
| 6 | 0x3c6990 | (unique, 0x100000d9, 8) = *((const, 0x1b1, 4)) | (unique, 0x100000d9, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 7 | 0x3c6990 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 8 | 0x3c6990 | (register, 0x40a0, 8) = cast((unique, 0x100000d9, 8)) | (register, 0x40a0, 8) | (unique, 0x100000d9, 8) | inferred |
| 9 | 0x3c6994 | (register, 0x40a8, 8) = copy((const, 0x0, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8) | inferred |
| 10 | 0x3c6998 | (unique, 0x59b00, 4) = int_or((unique, 0x48f00, 4), (const, 0x2000000, 4)) | (unique, 0x59b00, 4) | (unique, 0x48f00, 4), (const, 0x2000000, 4) | inferred |
| 11 | 0x3c69a0 | *((unique, 0xc000, 8)) = (unique, 0x59b00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4) | exact |
| 12 | 0x3c69a0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 13 | 0x3c69a0 | (unique, 0x100000c9, 8) = copy((register, 0x40a0, 8)) | (unique, 0x100000c9, 8) | (register, 0x40a0, 8) | inferred |
| 14 | 0x3c69a4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000056, 8) | exact |
| 15 | 0x3c69a4 | (register, 0x40a0, 8) = phi((unique, 0x100000c9, 8), (unique, 0x100000d1, 8), (register, 0x40a0, 8)) | (register, 0x40a0, 8) | (unique, 0x100000c9, 8), (unique, 0x100000d1, 8), (register, 0x40a0... | inferred |
| 16 | 0x3c69a4 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (unique, 0x23700, 8), (register, 0x40a8, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (unique, 0x23700, 8), (register, 0x40a8, 8) | inferred |
| 17 | 0x3c69a4 | (unique, 0x10000056, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x10000056, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 18 | 0x3c69a8 | (unique, 0x30c00, 1) = int_sless((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 19 | 0x3c69a8 | if ((unique, 0x30c00, 1)) goto (ram, 0x3c69c4, 1) |  | (ram, 0x3c69c4, 1), (unique, 0x30c00, 1) | inferred |
| 20 | 0x3c69a8 | (register, 0x40a8, 4) = subpiece((register, 0x40a8, 8), (const, 0x0, 4)) | (register, 0x40a8, 4) | (register, 0x40a8, 8), (const, 0x0, 4) | inferred |
| 21 | 0x3c69ac | (unique, 0x100000e1, 8) = *((const, 0x1b1, 4)) | (unique, 0x100000e1, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 22 | 0x3c69ac | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 23 | 0x3c69ac | (unique, 0xef00, 8) = ptrsub((register, 0x40a0, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x40a0, 8), (const, 0x8, 8) | inferred |
| 24 | 0x3c69ac | (unique, 0x48500, 8) = ptrsub((register, 0x40a0, 8), (const, 0x10, 8)) | (unique, 0x48500, 8) | (register, 0x40a0, 8), (const, 0x10, 8) | inferred |
| 25 | 0x3c69ac | (unique, 0x48400, 8) = cast((unique, 0x100000e1, 8)) | (unique, 0x48400, 8) | (unique, 0x100000e1, 8) | inferred |
| 26 | 0x3c69b0 | (register, 0x4048, 8) = int_sext((register, 0x40a8, 4)) | (register, 0x4048, 8) | (register, 0x40a8, 4) | inferred |
| 27 | 0x3c69b4 | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 28 | 0x3c69b8 | *((unique, 0xe300, 8)) = (unique, 0x48700, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x48700, 8) | exact |
| 29 | 0x3c69b8 | (unique, 0x10000076, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffdc0, 8)) | (unique, 0x10000076, 8) | (register, 0x8, 8), (const, 0xfffffffffffffdc0, 8) | inferred |
| 30 | 0x3c69b8 | (unique, 0xe300, 8) = ptradd((unique, 0x10000076, 8), (unique, 0x23700, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000076, 8), (unique, 0x23700, 8), (const, 0x8, 8) | inferred |
| 31 | 0x3c69bc | (unique, 0x30c00, 1) = int_sless((const, 0xffffffff, 4), (register, 0x40a8, 4)) | (unique, 0x30c00, 1) | (const, 0xffffffff, 4), (register, 0x40a8, 4) | inferred |
| 32 | 0x3c69bc | if ((unique, 0x30c00, 1)) goto (ram, 0x3c69a4, 1) |  | (ram, 0x3c69a4, 1), (unique, 0x30c00, 1) | inferred |
| 33 | 0x3c69bc | (register, 0x40a8, 4) = subpiece((unique, 0x23700, 8), (const, 0x0, 4)) | (register, 0x40a8, 4) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 34 | 0x3c69bc | (unique, 0x100000d1, 8) = copy((unique, 0x48400, 8)) | (unique, 0x100000d1, 8) | (unique, 0x48400, 8) | inferred |
| 35 | 0x3c69c4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 36 | 0x3c69c4 | (unique, 0xc200, 8) = ptrsub((register, 0x40a0, 8), (const, 0x68, 8)) | (unique, 0xc200, 8) | (register, 0x40a0, 8), (const, 0x68, 8) | inferred |
| 37 | 0x3c69c8 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 38 | 0x3c69c8 | if ((unique, 0x31600, 1)) goto (ram, 0x3c69d0, 1) |  | (ram, 0x3c69d0, 1), (unique, 0x31600, 1) | inferred |
| 39 | 0x3c69cc | (ram, 0x31a6e0, 8)((register, 0x4000, 8)) |  | (ram, 0x31a6e0, 8), (register, 0x4000, 8) | inferred |
| 40 | 0x3c69d4 | (ram, 0x328a50, 8)((register, 0x40a0, 8)) |  | (ram, 0x328a50, 8), (register, 0x40a0, 8) | inferred |
| 41 | 0x3c69d8 | (unique, 0xb700, 8) = int_sext((register, 0x40a8, 4)) | (unique, 0xb700, 8) | (register, 0x40a8, 4) | inferred |
| 42 | 0x3c69d8 | (unique, 0x100000e9, 8) = *((const, 0x1b1, 4)) | (unique, 0x100000e9, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 43 | 0x3c69d8 | (unique, 0x10000096, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffdc0, 8)) | (unique, 0x10000096, 8) | (register, 0x8, 8), (const, 0xfffffffffffffdc0, 8) | inferred |
| 44 | 0x3c69d8 | (unique, 0xe300, 8) = ptradd((unique, 0x10000096, 8), (unique, 0xb700, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000096, 8), (unique, 0xb700, 8), (const, 0x8, 8) | inferred |
| 45 | 0x3c69d8 | (register, 0x40a0, 8) = cast((unique, 0x100000e9, 8)) | (register, 0x40a0, 8) | (unique, 0x100000e9, 8) | inferred |
| 46 | 0x3c69dc | (unique, 0x78c00, 4) = (register, 0x40a8, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x40a8, 4), (const, 0x1, 4) | exact |
| 47 | 0x3c69e0 | (register, 0x40a8, 8) = int_zext((unique, 0x78c00, 4)) | (register, 0x40a8, 8) | (unique, 0x78c00, 4) | inferred |
| 48 | 0x3c69e4 | (unique, 0x30c00, 1) = int_sless((unique, 0x100000f1, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x100000f1, 4), (const, 0x0, 4) | inferred |
| 49 | 0x3c69e4 | if ((unique, 0x30c00, 1)) goto (ram, 0x3c69a4, 1) |  | (ram, 0x3c69a4, 1), (unique, 0x30c00, 1) | inferred |
| 50 | 0x3c69e4 | (unique, 0x100000f1, 4) = cast((unique, 0x78c00, 4)) | (unique, 0x100000f1, 4) | (unique, 0x78c00, 4) | inferred |
| 51 | 0x3c69e8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 52 | 0x3c69e8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 53 | 0x3c69ec | (unique, 0x24300, 4) = int_and((unique, 0x48f00, 4), (const, 0xfcffffff, 4)) | (unique, 0x24300, 4) | (unique, 0x48f00, 4), (const, 0xfcffffff, 4) | inferred |
| 54 | 0x3c69f0 | (unique, 0x59b00, 4) = int_or((unique, 0x24300, 4), (const, 0x1000000, 4)) | (unique, 0x59b00, 4) | (unique, 0x24300, 4), (const, 0x1000000, 4) | inferred |
| 55 | 0x3c69f4 | *((unique, 0xc000, 8)) = (unique, 0x59b00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4) | exact |
| 56 | 0x3c69f4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 57 | 0x3c6a10 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 58 | 0x3c6a10 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x3c696c\n0x3c698c"]
    BB1["Block 1\n0x3c6990\n0x3c69a0"]
    BB2["Block 2\n0x3c69a4\n0x3c69a8"]
    BB3["Block 3\n0x3c69ac\n0x3c69bc"]
    BB4["Block 4\n0x3c69c4\n0x3c69c8"]
    BB5["Block 5\n0x3c69cc\n0x3c69cc"]
    BB6["Block 6\n0x3c69d0\n0x3c69e4"]
    BB7["Block 7\n0x3c69e8\n0x3c69f4"]
    BB8["Block 8\n0x3c69f8\n0x3c6a10"]
    BB0 -->|"branch false"| BB8
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB2
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB2
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3c696c | 0x3c698c | 0 | 2 |
| 1 | 0x3c6990 | 0x3c69a0 | 1 | 1 |
| 2 | 0x3c69a4 | 0x3c69a8 | 3 | 2 |
| 3 | 0x3c69ac | 0x3c69bc | 1 | 2 |
| 4 | 0x3c69c4 | 0x3c69c8 | 1 | 2 |
| 5 | 0x3c69cc | 0x3c69cc | 1 | 1 |
| 6 | 0x3c69d0 | 0x3c69e4 | 2 | 2 |
| 7 | 0x3c69e8 | 0x3c69f4 | 2 | 1 |
| 8 | 0x3c69f8 | 0x3c6a10 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x3c696c\n0x3c698f"]
    BB1["Block 1\n0x3c6990\n0x3c69a3"]
    BB2["Block 2\n0x3c69a4\n0x3c69ab"]
    BB3["Block 3\n0x3c69ac\n0x3c69bf"]
    BB4["Block 4\n0x3c69c0\n0x3c69c3"]
    BB5["Block 5\n0x3c69c4\n0x3c69cb"]
    BB6["Block 6\n0x3c69cc\n0x3c69cf"]
    BB7["Block 7\n0x3c69d0\n0x3c69e7"]
    BB8["Block 8\n0x3c69e8\n0x3c69f7"]
    BB9["Block 9\n0x3c69f8\n0x3c6a13"]
    BB0 -->|"CONDITIONAL JUMP"| BB9
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB2
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB8
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB2
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3c696c | 0x3c698f | 9 |
| 1 | 0x3c6990 | 0x3c69a3 | 5 |
| 2 | 0x3c69a4 | 0x3c69ab | 2 |
| 3 | 0x3c69ac | 0x3c69bf | 5 |
| 4 | 0x3c69c0 | 0x3c69c3 | 1 |
| 5 | 0x3c69c4 | 0x3c69cb | 2 |
| 6 | 0x3c69cc | 0x3c69cf | 1 |
| 7 | 0x3c69d0 | 0x3c69e7 | 6 |
| 8 | 0x3c69e8 | 0x3c69f7 | 4 |
| 9 | 0x3c69f8 | 0x3c6a13 | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |
| 2 | 7 |
| 0 | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | world | RpWorld * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x31a6e0, 8) |
| call_arg | callee: (ram, 0x328a50, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RpWorldInstance["RpWorldInstance"]
    RwResourcesFreeResEntry_callee["RwResourcesFreeResEntry"]
    RpWorldInstance -->|"call"| RwResourcesFreeResEntry_callee
    RpWorldSectorRender_callee["RpWorldSectorRender"]
    RpWorldInstance -->|"call"| RpWorldSectorRender_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwResourcesFreeResEntry` | `—` | `0x31a6e0` | `0x3c69cc` | No | Yes | RwResourcesFreeResEntry |
| `RpWorldSectorRender` | `—` | `0x328a50` | `0x3c69d4` | No | Yes | RpWorldSectorRender |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86b3a0` | — | — | INDIRECTION | No | Yes |
| `0x899900` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | RpWorldInstance | — | WRITE | Yes | Yes |
