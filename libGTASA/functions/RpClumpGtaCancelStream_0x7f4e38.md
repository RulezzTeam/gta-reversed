# Function: `RpClumpGtaCancelStream`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7f4e38` |
| **Signature** | `void RpClumpGtaCancelStream(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 31 |
| **Body Range** | `0x7f4e38` .. `0x7f4eb3` |

## Function Metadata

**Comment:**

ClumpLoad.cpp:590
DWARF DIE: 12c852b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7f4e38
 * Signature: void RpClumpGtaCancelStream(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RpGeometryDestroy @ 0x3191f0 | (global)
 * CALLEE: Free @ 0x323480 | CMemoryMgr
 * CALLEE: _rwFrameListDeinitialize @ 0x31c3b0 | (global)
 * TYPE: long | long
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: RpGeometry * * | RpGeometry
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* ClumpLoad.cpp:590
   DWARF DIE: 12c852b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void RpClumpGtaCancelStream(void)

{
  RpGeometry **pMem;
  RwInt32 RVar1;
  long lVar2;
  
                    /* Begin: inline rpGeometryList * GeometryListDeinitialize(rpGeometryList *
                       geomList) */
  if (gGeomList.numGeoms != 0) {
                    /* Begin: lexical_block_0_0
                       Unresolved local var: RwInt32 i@[???] */
    pMem = gGeomList.geometries;
    if (0 < gGeomList.numGeoms) {
      lVar2 = 0;
      RVar1 = gGeomList.numGeoms;
      do {
        if (pMem[lVar2] != (RpGeometry *)0x0) {
          RpGeometryDestroy(pMem[lVar2]);
          pMem = gGeomList.geometries;
          RVar1 = gGeomList.numGeoms;
        }
        lVar2 = lVar2 + 1;
      } while (lVar2 < RVar1);
    }
    CMemoryMgr::Free(pMem);
  }
  gGeomList.numGeoms = 0;
  _rwFrameListDeinitialize(&gFrameList);
  gFrameList.numFrames = 0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7f4e50` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xe27e98, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1 | `0x7f4e50` | **CBRANCH** | `` | `(ram, 0x7f4e90, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2 | `0x7f4e60` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (ram, 0xe27e98, 4)` | Signed integer less-than (<) |
| 3 | `0x7f4e60` | **CBRANCH** | `` | `(ram, 0x7f4e8c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 4 | `0x7f4e60` | **COPY** | `(unique, 0x1000004a, 8)` | `(ram, 0xe27e90, 8)` | Direct copy/assignment of a value |
| 5 | `0x7f4e64` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 6 | `0x7f4e64` | **COPY** | `(unique, 0x1000005a, 4)` | `(ram, 0xe27e98, 4)` | Direct copy/assignment of a value |
| 7 | `0x7f4e68` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 8 | `0x7f4e68` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x1000004a, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x7f4e68` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x7f4e68` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x1000005a, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x7f4e68` | **MULTIEQUAL** | `(ram, 0xe27e88, 4)` | `(ram, 0xe27e88, 4), (ram, 0xe27e88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x7f4e68` | **MULTIEQUAL** | `(ram, 0xe27e90, 8)` | `(ram, 0xe27e90, 8), (ram, 0xe27e90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x7f4e68` | **MULTIEQUAL** | `(ram, 0xe27e98, 4)` | `(ram, 0xe27e98, 4), (ram, 0xe27e98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x7f4e68` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (register, 0x40a0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x7f4e6c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 16 | `0x7f4e6c` | **CBRANCH** | `` | `(ram, 0x7f4e80, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 17 | `0x7f4e6c` | **COPY** | `(unique, 0x1000003a, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 18 | `0x7f4e6c` | **COPY** | `(unique, 0x1000005e, 4)` | `(register, 0x4048, 4)` | Direct copy/assignment of a value |
| 19 | `0x7f4e74` | **CALL** | `` | `(ram, 0x3191f0, 8), (register, 0x4040, 8)` | Direct function call |
| 20 | `0x7f4e74` | **INDIRECT** | `(ram, 0xe27e88, 4)` | `(ram, 0xe27e88, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x7f4e74` | **INDIRECT** | `(ram, 0xe27e90, 8)` | `(ram, 0xe27e90, 8), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x7f4e74` | **INDIRECT** | `(ram, 0xe27e98, 4)` | `(ram, 0xe27e98, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x7f4e7c` | **COPY** | `(unique, 0x10000042, 8)` | `(ram, 0xe27e90, 8)` | Direct copy/assignment of a value |
| 24 | `0x7f4e7c` | **COPY** | `(unique, 0x10000062, 4)` | `(ram, 0xe27e98, 4)` | Direct copy/assignment of a value |
| 25 | `0x7f4e80` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8)` | Integer addition |
| 26 | `0x7f4e80` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x1000003a, 8), (unique, 0x10000042, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x7f4e80` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x1000005e, 4), (unique, 0x10000062, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x7f4e80` | **MULTIEQUAL** | `(ram, 0xe27e88, 4)` | `(ram, 0xe27e88, 4), (ram, 0xe27e88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x7f4e80` | **MULTIEQUAL** | `(ram, 0xe27e90, 8)` | `(ram, 0xe27e90, 8), (ram, 0xe27e90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x7f4e80` | **MULTIEQUAL** | `(ram, 0xe27e98, 4)` | `(ram, 0xe27e98, 4), (ram, 0xe27e98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x7f4e84` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4048, 4)` | Sign-extend integer to a larger bit-width |
| 32 | `0x7f4e88` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (unique, 0xb700, 8)` | Signed integer less-than (<) |
| 33 | `0x7f4e88` | **CBRANCH** | `` | `(ram, 0x7f4e68, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 34 | `0x7f4e8c` | **CALL** | `` | `(ram, 0x323480, 8), (register, 0x4000, 8)` | Direct function call |
| 35 | `0x7f4e8c` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x1000004a, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x7f4e8c` | **INDIRECT** | `(ram, 0xe27e88, 4)` | `(ram, 0xe27e88, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x7f4e8c` | **MULTIEQUAL** | `(ram, 0xe27e88, 4)` | `(ram, 0xe27e88, 4), (ram, 0xe27e88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x7f4e8c` | **INDIRECT** | `(ram, 0xe27e90, 8)` | `(ram, 0xe27e90, 8), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x7f4e8c` | **MULTIEQUAL** | `(ram, 0xe27e90, 8)` | `(ram, 0xe27e90, 8), (ram, 0xe27e90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x7f4e8c` | **INDIRECT** | `(ram, 0xe27e98, 4)` | `(ram, 0xe27e98, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x7f4e8c` | **MULTIEQUAL** | `(ram, 0xe27e98, 4)` | `(ram, 0xe27e98, 4), (ram, 0xe27e98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x7f4e90` | **COPY** | `(ram, 0xe27e98, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 43 | `0x7f4e90` | **MULTIEQUAL** | `(ram, 0xe27e88, 4)` | `(ram, 0xe27e88, 4), (ram, 0xe27e88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x7f4e90` | **MULTIEQUAL** | `(ram, 0xe27e90, 8)` | `(ram, 0xe27e90, 8), (ram, 0xe27e90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x7f4ea0` | **CALL** | `` | `(ram, 0x31c3b0, 8), (unique, 0x1000002a, 8)` | Direct function call |
| 46 | `0x7f4ea0` | **INDIRECT** | `(ram, 0xe27e88, 4)` | `(ram, 0xe27e88, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x7f4ea0` | **INDIRECT** | `(ram, 0xe27e90, 8)` | `(ram, 0xe27e90, 8), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x7f4ea0` | **INDIRECT** | `(ram, 0xe27e98, 4)` | `(ram, 0xe27e98, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x7f4ea0` | **PTRSUB** | `(unique, 0x1000002a, 8)` | `(const, 0x0, 8), (const, 0xe27e80, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x7f4ea8` | **COPY** | `(ram, 0xe27e88, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 51 | `0x7f4eb0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 52 | `0x7f4eb0` | **COPY** | `(ram, 0xe27e88, 4)` | `(ram, 0xe27e88, 4)` | Direct copy/assignment of a value |
| 53 | `0x7f4eb0` | **COPY** | `(ram, 0xe27e90, 8)` | `(ram, 0xe27e90, 8)` | Direct copy/assignment of a value |
| 54 | `0x7f4eb0` | **COPY** | `(ram, 0xe27e98, 4)` | `(ram, 0xe27e98, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SLESS | Signed integer less-than (<) |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_ADD | Integer addition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar2 | (unique, 0x23700, 8) | ? | — | 66 | 262 | 196 |
| lVar2 | (register, 0x40a0, 8) | ? | — | 66 | 330 | 264 |
| lVar2 | (register, 0x40a0, 8) | ? | — | 47 | 262 | 215 |
| RVar1 | (unique, 0x1000005a, 4) | ? | — | 269 | 335 | 66 |
| RVar1 | (unique, 0x1000005e, 4) | ? | — | 270 | 336 | 66 |
| RVar1 | (unique, 0x10000062, 4) | ? | — | 270 | 337 | 67 |
| RVar1 | (register, 0x4048, 4) | ? | — | 269 | 336 | 67 |
| RVar1 | (register, 0x4048, 4) | ? | — | 70 | 270 | 200 |
| pMem | (unique, 0x1000003a, 8) | ? | — | 238 | 331 | 93 |
| pMem | (unique, 0x10000042, 8) | ? | — | 238 | 332 | 94 |
| pMem | (unique, 0x1000004a, 8) | ? | — | 239 | 333 | 94 |
| pMem | (register, 0x4000, 8) | ? | — | 240 | 331 | 91 |
| pMem | (register, 0x4000, 8) | ? | — | 85 | 239 | 154 |
| pMem | (register, 0x4000, 8) | ? | — | 238 | 240 | 2 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar2 | (register, 0x40a0, 8) | 0x7f4e68 | PTRADD@0x7f4e68, INT_ADD@0x7f4e80 |
| RVar1 | (register, 0x4048, 4) | 0x7f4e68 | COPY@0x7f4e6c |
| RVar1 | (register, 0x4048, 4) | 0x7f4e80 | MULTIEQUAL@0x7f4e68, INT_SEXT@0x7f4e84 |
| pMem | (register, 0x4000, 8) | 0x7f4e68 | PTRADD@0x7f4e68, COPY@0x7f4e6c |
| pMem | (register, 0x4000, 8) | 0x7f4e8c | CALL@0x7f4e8c |
| pMem | (register, 0x4000, 8) | 0x7f4e80 | MULTIEQUAL@0x7f4e68, MULTIEQUAL@0x7f4e8c |

### SSA Def-Use Graph

Nodes: 14 | Edges: 34

## Decompiler AST

Nodes: 119 | Edges: 118

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7f4e38 | — |
| block_1 | BlockNode | B1 | 0x7f4e54 | — |
| block_2 | BlockNode | B2 | 0x7f4e64 | — |
| block_3 | BlockNode | B3 | 0x7f4e68 | — |
| block_4 | BlockNode | B4 | 0x7f4e70 | — |
| block_5 | BlockNode | B5 | 0x7f4e80 | — |
| block_6 | BlockNode | B6 | 0x7f4e8c | — |
| block_7 | BlockNode | B7 | 0x7f4e90 | — |
| stmt_0 | StmtNode | assignment | 0x7f4e50 | 0 |
| expr_1 | ExprNode | (unique, 0x31500, 1) (ram, 0xe27e98, 4), (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x7f4e50 | 1 |
| expr_3 | ExprNode | None (ram, 0x7f4e90, 1), (unique, 0x31500, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x7f4e60 | 2 |
| expr_5 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (ram, 0xe27e98, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x7f4e60 | 3 |
| expr_7 | ExprNode | None (ram, 0x7f4e8c, 1), (unique, 0x2400, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x7f4e60 | 4 |
| expr_9 | ExprNode | (unique, 0x1000004a, 8) (ram, 0xe27e90, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7f4e64 | 5 |
| expr_11 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7f4e64 | 6 |
| expr_13 | ExprNode | (unique, 0x1000005a, 4) (ram, 0xe27e98, 4) | — | — |
| stmt_14 | StmtNode | load | 0x7f4e68 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7f4e68 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 8) (unique, 0x1000004a, 8), (register, 0x4000, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7f4e68 | 9 |
| expr_19 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (unique, 0x23700, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7f4e68 | 10 |
| expr_21 | ExprNode | (register, 0x4048, 4) (unique, 0x1000005a, 4), (register, 0x4048, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x7f4e68 | 11 |
| expr_23 | ExprNode | (ram, 0xe27e88, 4) (ram, 0xe27e88, 4), (ram, 0xe27e88, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x7f4e68 | 12 |
| expr_25 | ExprNode | (ram, 0xe27e90, 8) (ram, 0xe27e90, 8), (ram, 0xe27e90, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7f4e68 | 13 |
| expr_27 | ExprNode | (ram, 0xe27e98, 4) (ram, 0xe27e98, 4), (ram, 0xe27e98, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x7f4e68 | 14 |
| expr_29 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (register, 0x40a0, 8), (const, 0x8... | — | — |
| stmt_30 | StmtNode | assignment | 0x7f4e6c | 15 |
| expr_31 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | branch | 0x7f4e6c | 16 |
| expr_33 | ExprNode | None (ram, 0x7f4e80, 1), (unique, 0x31600, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x7f4e6c | 17 |
| expr_35 | ExprNode | (unique, 0x1000003a, 8) (register, 0x4000, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7f4e6c | 18 |
| expr_37 | ExprNode | (unique, 0x1000005e, 4) (register, 0x4048, 4) | — | — |
| stmt_38 | StmtNode | call | 0x7f4e74 | 19 |
| expr_39 | ExprNode | None (ram, 0x3191f0, 8), (register, 0x4040, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x7f4e74 | 20 |
| expr_41 | ExprNode | (ram, 0xe27e88, 4) (ram, 0xe27e88, 4), (const, 0x39, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x7f4e74 | 21 |
| expr_43 | ExprNode | (ram, 0xe27e90, 8) (ram, 0xe27e90, 8), (const, 0x39, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x7f4e74 | 22 |
| expr_45 | ExprNode | (ram, 0xe27e98, 4) (ram, 0xe27e98, 4), (const, 0x39, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x7f4e7c | 23 |
| expr_47 | ExprNode | (unique, 0x10000042, 8) (ram, 0xe27e90, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x7f4e7c | 24 |
| expr_49 | ExprNode | (unique, 0x10000062, 4) (ram, 0xe27e98, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x7f4e80 | 25 |
| expr_51 | ExprNode | (unique, 0x23700, 8) (register, 0x40a0, 8), (const, 0x1, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x7f4e80 | 26 |
| expr_53 | ExprNode | (register, 0x4000, 8) (unique, 0x1000003a, 8), (unique, 0x10000042, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x7f4e80 | 27 |
| expr_55 | ExprNode | (register, 0x4048, 4) (unique, 0x1000005e, 4), (unique, 0x10000062, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x7f4e80 | 28 |
| expr_57 | ExprNode | (ram, 0xe27e88, 4) (ram, 0xe27e88, 4), (ram, 0xe27e88, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x7f4e80 | 29 |
| expr_59 | ExprNode | (ram, 0xe27e90, 8) (ram, 0xe27e90, 8), (ram, 0xe27e90, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x7f4e80 | 30 |
| expr_61 | ExprNode | (ram, 0xe27e98, 4) (ram, 0xe27e98, 4), (ram, 0xe27e98, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x7f4e84 | 31 |
| expr_63 | ExprNode | (unique, 0xb700, 8) (register, 0x4048, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x7f4e88 | 32 |
| expr_65 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (unique, 0xb700, 8) | — | — |
| stmt_66 | StmtNode | branch | 0x7f4e88 | 33 |
| expr_67 | ExprNode | None (ram, 0x7f4e68, 1), (unique, 0x2400, 1) | — | — |
| stmt_68 | StmtNode | call | 0x7f4e8c | 34 |
| expr_69 | ExprNode | None (ram, 0x323480, 8), (register, 0x4000, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x7f4e8c | 35 |
| expr_71 | ExprNode | (register, 0x4000, 8) (unique, 0x1000004a, 8), (register, 0x4000, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x7f4e8c | 36 |
| expr_73 | ExprNode | (ram, 0xe27e88, 4) (ram, 0xe27e88, 4), (const, 0x55, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x7f4e8c | 37 |
| expr_75 | ExprNode | (ram, 0xe27e88, 4) (ram, 0xe27e88, 4), (ram, 0xe27e88, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x7f4e8c | 38 |
| expr_77 | ExprNode | (ram, 0xe27e90, 8) (ram, 0xe27e90, 8), (const, 0x55, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x7f4e8c | 39 |
| expr_79 | ExprNode | (ram, 0xe27e90, 8) (ram, 0xe27e90, 8), (ram, 0xe27e90, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x7f4e8c | 40 |
| expr_81 | ExprNode | (ram, 0xe27e98, 4) (ram, 0xe27e98, 4), (const, 0x55, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x7f4e8c | 41 |
| expr_83 | ExprNode | (ram, 0xe27e98, 4) (ram, 0xe27e98, 4), (ram, 0xe27e98, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x7f4e90 | 42 |
| expr_85 | ExprNode | (ram, 0xe27e98, 4) (const, 0x0, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x7f4e90 | 43 |
| expr_87 | ExprNode | (ram, 0xe27e88, 4) (ram, 0xe27e88, 4), (ram, 0xe27e88, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x7f4e90 | 44 |
| expr_89 | ExprNode | (ram, 0xe27e90, 8) (ram, 0xe27e90, 8), (ram, 0xe27e90, 8) | — | — |
| stmt_90 | StmtNode | call | 0x7f4ea0 | 45 |
| expr_91 | ExprNode | None (ram, 0x31c3b0, 8), (unique, 0x1000002a, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x7f4ea0 | 46 |
| expr_93 | ExprNode | (ram, 0xe27e88, 4) (ram, 0xe27e88, 4), (const, 0x63, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x7f4ea0 | 47 |
| expr_95 | ExprNode | (ram, 0xe27e90, 8) (ram, 0xe27e90, 8), (const, 0x63, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x7f4ea0 | 48 |
| expr_97 | ExprNode | (ram, 0xe27e98, 4) (ram, 0xe27e98, 4), (const, 0x63, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x7f4ea0 | 49 |
| expr_99 | ExprNode | (unique, 0x1000002a, 8) (const, 0x0, 8), (const, 0xe27e80, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x7f4ea8 | 50 |
| expr_101 | ExprNode | (ram, 0xe27e88, 4) (const, 0x0, 4) | — | — |
| stmt_102 | StmtNode | return | 0x7f4eb0 | 51 |
| expr_103 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x7f4eb0 | 52 |
| expr_105 | ExprNode | (ram, 0xe27e88, 4) (ram, 0xe27e88, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x7f4eb0 | 53 |
| expr_107 | ExprNode | (ram, 0xe27e90, 8) (ram, 0xe27e90, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x7f4eb0 | 54 |
| expr_109 | ExprNode | (ram, 0xe27e98, 4) (ram, 0xe27e98, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7f4e50 | (unique, 0x31500, 1) = int_notequal((ram, 0xe27e98, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0xe27e98, 4), (const, 0x0, 4) | inferred |
| 1 | 0x7f4e50 | if ((unique, 0x31500, 1)) goto (ram, 0x7f4e90, 1) |  | (ram, 0x7f4e90, 1), (unique, 0x31500, 1) | inferred |
| 2 | 0x7f4e60 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (ram, 0xe27e98, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (ram, 0xe27e98, 4) | inferred |
| 3 | 0x7f4e60 | if ((unique, 0x2400, 1)) goto (ram, 0x7f4e8c, 1) |  | (ram, 0x7f4e8c, 1), (unique, 0x2400, 1) | inferred |
| 4 | 0x7f4e60 | (unique, 0x1000004a, 8) = copy((ram, 0xe27e90, 8)) | (unique, 0x1000004a, 8) | (ram, 0xe27e90, 8) | inferred |
| 5 | 0x7f4e64 | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 6 | 0x7f4e64 | (unique, 0x1000005a, 4) = copy((ram, 0xe27e98, 4)) | (unique, 0x1000005a, 4) | (ram, 0xe27e98, 4) | inferred |
| 7 | 0x7f4e68 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 8 | 0x7f4e68 | (register, 0x4000, 8) = phi((unique, 0x1000004a, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (unique, 0x1000004a, 8), (register, 0x4000, 8) | inferred |
| 9 | 0x7f4e68 | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (unique, 0x23700, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (unique, 0x23700, 8) | inferred |
| 10 | 0x7f4e68 | (register, 0x4048, 4) = phi((unique, 0x1000005a, 4), (register, 0x4048, 4)) | (register, 0x4048, 4) | (unique, 0x1000005a, 4), (register, 0x4048, 4) | inferred |
| 11 | 0x7f4e68 | (ram, 0xe27e88, 4) = phi((ram, 0xe27e88, 4), (ram, 0xe27e88, 4)) | (ram, 0xe27e88, 4) | (ram, 0xe27e88, 4), (ram, 0xe27e88, 4) | inferred |
| 12 | 0x7f4e68 | (ram, 0xe27e90, 8) = phi((ram, 0xe27e90, 8), (ram, 0xe27e90, 8)) | (ram, 0xe27e90, 8) | (ram, 0xe27e90, 8), (ram, 0xe27e90, 8) | inferred |
| 13 | 0x7f4e68 | (ram, 0xe27e98, 4) = phi((ram, 0xe27e98, 4), (ram, 0xe27e98, 4)) | (ram, 0xe27e98, 4) | (ram, 0xe27e98, 4), (ram, 0xe27e98, 4) | inferred |
| 14 | 0x7f4e68 | (unique, 0xe300, 8) = ptradd((register, 0x4000, 8), (register, 0x40a0, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (register, 0x40a0, 8), (const, 0x8, 8) | inferred |
| 15 | 0x7f4e6c | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 16 | 0x7f4e6c | if ((unique, 0x31600, 1)) goto (ram, 0x7f4e80, 1) |  | (ram, 0x7f4e80, 1), (unique, 0x31600, 1) | inferred |
| 17 | 0x7f4e6c | (unique, 0x1000003a, 8) = copy((register, 0x4000, 8)) | (unique, 0x1000003a, 8) | (register, 0x4000, 8) | inferred |
| 18 | 0x7f4e6c | (unique, 0x1000005e, 4) = copy((register, 0x4048, 4)) | (unique, 0x1000005e, 4) | (register, 0x4048, 4) | inferred |
| 19 | 0x7f4e74 | (ram, 0x3191f0, 8)((register, 0x4040, 8)) |  | (ram, 0x3191f0, 8), (register, 0x4040, 8) | inferred |
| 20 | 0x7f4e74 | (ram, 0xe27e88, 4) = indirect((ram, 0xe27e88, 4), (const, 0x39, 4)) | (ram, 0xe27e88, 4) | (ram, 0xe27e88, 4), (const, 0x39, 4) | inferred |
| 21 | 0x7f4e74 | (ram, 0xe27e90, 8) = indirect((ram, 0xe27e90, 8), (const, 0x39, 4)) | (ram, 0xe27e90, 8) | (ram, 0xe27e90, 8), (const, 0x39, 4) | inferred |
| 22 | 0x7f4e74 | (ram, 0xe27e98, 4) = indirect((ram, 0xe27e98, 4), (const, 0x39, 4)) | (ram, 0xe27e98, 4) | (ram, 0xe27e98, 4), (const, 0x39, 4) | inferred |
| 23 | 0x7f4e7c | (unique, 0x10000042, 8) = copy((ram, 0xe27e90, 8)) | (unique, 0x10000042, 8) | (ram, 0xe27e90, 8) | inferred |
| 24 | 0x7f4e7c | (unique, 0x10000062, 4) = copy((ram, 0xe27e98, 4)) | (unique, 0x10000062, 4) | (ram, 0xe27e98, 4) | inferred |
| 25 | 0x7f4e80 | (unique, 0x23700, 8) = (register, 0x40a0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0x1, 8) | exact |
| 26 | 0x7f4e80 | (register, 0x4000, 8) = phi((unique, 0x1000003a, 8), (unique, 0x10000042, 8)) | (register, 0x4000, 8) | (unique, 0x1000003a, 8), (unique, 0x10000042, 8) | inferred |
| 27 | 0x7f4e80 | (register, 0x4048, 4) = phi((unique, 0x1000005e, 4), (unique, 0x10000062, 4)) | (register, 0x4048, 4) | (unique, 0x1000005e, 4), (unique, 0x10000062, 4) | inferred |
| 28 | 0x7f4e80 | (ram, 0xe27e88, 4) = phi((ram, 0xe27e88, 4), (ram, 0xe27e88, 4)) | (ram, 0xe27e88, 4) | (ram, 0xe27e88, 4), (ram, 0xe27e88, 4) | inferred |
| 29 | 0x7f4e80 | (ram, 0xe27e90, 8) = phi((ram, 0xe27e90, 8), (ram, 0xe27e90, 8)) | (ram, 0xe27e90, 8) | (ram, 0xe27e90, 8), (ram, 0xe27e90, 8) | inferred |
| 30 | 0x7f4e80 | (ram, 0xe27e98, 4) = phi((ram, 0xe27e98, 4), (ram, 0xe27e98, 4)) | (ram, 0xe27e98, 4) | (ram, 0xe27e98, 4), (ram, 0xe27e98, 4) | inferred |
| 31 | 0x7f4e84 | (unique, 0xb700, 8) = int_sext((register, 0x4048, 4)) | (unique, 0xb700, 8) | (register, 0x4048, 4) | inferred |
| 32 | 0x7f4e88 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (unique, 0xb700, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (unique, 0xb700, 8) | inferred |
| 33 | 0x7f4e88 | if ((unique, 0x2400, 1)) goto (ram, 0x7f4e68, 1) |  | (ram, 0x7f4e68, 1), (unique, 0x2400, 1) | inferred |
| 34 | 0x7f4e8c | (ram, 0x323480, 8)((register, 0x4000, 8)) |  | (ram, 0x323480, 8), (register, 0x4000, 8) | inferred |
| 35 | 0x7f4e8c | (register, 0x4000, 8) = phi((unique, 0x1000004a, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (unique, 0x1000004a, 8), (register, 0x4000, 8) | inferred |
| 36 | 0x7f4e8c | (ram, 0xe27e88, 4) = indirect((ram, 0xe27e88, 4), (const, 0x55, 4)) | (ram, 0xe27e88, 4) | (ram, 0xe27e88, 4), (const, 0x55, 4) | inferred |
| 37 | 0x7f4e8c | (ram, 0xe27e88, 4) = phi((ram, 0xe27e88, 4), (ram, 0xe27e88, 4)) | (ram, 0xe27e88, 4) | (ram, 0xe27e88, 4), (ram, 0xe27e88, 4) | inferred |
| 38 | 0x7f4e8c | (ram, 0xe27e90, 8) = indirect((ram, 0xe27e90, 8), (const, 0x55, 4)) | (ram, 0xe27e90, 8) | (ram, 0xe27e90, 8), (const, 0x55, 4) | inferred |
| 39 | 0x7f4e8c | (ram, 0xe27e90, 8) = phi((ram, 0xe27e90, 8), (ram, 0xe27e90, 8)) | (ram, 0xe27e90, 8) | (ram, 0xe27e90, 8), (ram, 0xe27e90, 8) | inferred |
| 40 | 0x7f4e8c | (ram, 0xe27e98, 4) = indirect((ram, 0xe27e98, 4), (const, 0x55, 4)) | (ram, 0xe27e98, 4) | (ram, 0xe27e98, 4), (const, 0x55, 4) | inferred |
| 41 | 0x7f4e8c | (ram, 0xe27e98, 4) = phi((ram, 0xe27e98, 4), (ram, 0xe27e98, 4)) | (ram, 0xe27e98, 4) | (ram, 0xe27e98, 4), (ram, 0xe27e98, 4) | inferred |
| 42 | 0x7f4e90 | (ram, 0xe27e98, 4) = copy((const, 0x0, 4)) | (ram, 0xe27e98, 4) | (const, 0x0, 4) | inferred |
| 43 | 0x7f4e90 | (ram, 0xe27e88, 4) = phi((ram, 0xe27e88, 4), (ram, 0xe27e88, 4)) | (ram, 0xe27e88, 4) | (ram, 0xe27e88, 4), (ram, 0xe27e88, 4) | inferred |
| 44 | 0x7f4e90 | (ram, 0xe27e90, 8) = phi((ram, 0xe27e90, 8), (ram, 0xe27e90, 8)) | (ram, 0xe27e90, 8) | (ram, 0xe27e90, 8), (ram, 0xe27e90, 8) | inferred |
| 45 | 0x7f4ea0 | (ram, 0x31c3b0, 8)((unique, 0x1000002a, 8)) |  | (ram, 0x31c3b0, 8), (unique, 0x1000002a, 8) | inferred |
| 46 | 0x7f4ea0 | (ram, 0xe27e88, 4) = indirect((ram, 0xe27e88, 4), (const, 0x63, 4)) | (ram, 0xe27e88, 4) | (ram, 0xe27e88, 4), (const, 0x63, 4) | inferred |
| 47 | 0x7f4ea0 | (ram, 0xe27e90, 8) = indirect((ram, 0xe27e90, 8), (const, 0x63, 4)) | (ram, 0xe27e90, 8) | (ram, 0xe27e90, 8), (const, 0x63, 4) | inferred |
| 48 | 0x7f4ea0 | (ram, 0xe27e98, 4) = indirect((ram, 0xe27e98, 4), (const, 0x63, 4)) | (ram, 0xe27e98, 4) | (ram, 0xe27e98, 4), (const, 0x63, 4) | inferred |
| 49 | 0x7f4ea0 | (unique, 0x1000002a, 8) = ptrsub((const, 0x0, 8), (const, 0xe27e80, 8)) | (unique, 0x1000002a, 8) | (const, 0x0, 8), (const, 0xe27e80, 8) | inferred |
| 50 | 0x7f4ea8 | (ram, 0xe27e88, 4) = copy((const, 0x0, 4)) | (ram, 0xe27e88, 4) | (const, 0x0, 4) | inferred |
| 51 | 0x7f4eb0 | return  |  | (const, 0x0, 8) | inferred |
| 52 | 0x7f4eb0 | (ram, 0xe27e88, 4) = copy((ram, 0xe27e88, 4)) | (ram, 0xe27e88, 4) | (ram, 0xe27e88, 4) | inferred |
| 53 | 0x7f4eb0 | (ram, 0xe27e90, 8) = copy((ram, 0xe27e90, 8)) | (ram, 0xe27e90, 8) | (ram, 0xe27e90, 8) | inferred |
| 54 | 0x7f4eb0 | (ram, 0xe27e98, 4) = copy((ram, 0xe27e98, 4)) | (ram, 0xe27e98, 4) | (ram, 0xe27e98, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x7f4e38\n0x7f4e50"]
    BB1["Block 1\n0x7f4e54\n0x7f4e60"]
    BB2["Block 2\n0x7f4e64\n0x7f4e64"]
    BB3["Block 3\n0x7f4e68\n0x7f4e6c"]
    BB4["Block 4\n0x7f4e70\n0x7f4e7c"]
    BB5["Block 5\n0x7f4e80\n0x7f4e88"]
    BB6["Block 6\n0x7f4e8c\n0x7f4e8c"]
    BB7["Block 7\n0x7f4e90\n0x7f4eb0"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB3
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7f4e38 | 0x7f4e50 | 0 | 2 |
| 1 | 0x7f4e54 | 0x7f4e60 | 1 | 2 |
| 2 | 0x7f4e64 | 0x7f4e64 | 1 | 1 |
| 3 | 0x7f4e68 | 0x7f4e6c | 2 | 2 |
| 4 | 0x7f4e70 | 0x7f4e7c | 1 | 1 |
| 5 | 0x7f4e80 | 0x7f4e88 | 2 | 2 |
| 6 | 0x7f4e8c | 0x7f4e8c | 2 | 1 |
| 7 | 0x7f4e90 | 0x7f4eb0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x7f4e38\n0x7f4e53"]
    BB1["Block 1\n0x7f4e54\n0x7f4e63"]
    BB2["Block 2\n0x7f4e64\n0x7f4e67"]
    BB3["Block 3\n0x7f4e68\n0x7f4e6f"]
    BB4["Block 4\n0x7f4e70\n0x7f4e7f"]
    BB5["Block 5\n0x7f4e80\n0x7f4e8b"]
    BB6["Block 6\n0x7f4e8c\n0x7f4e8f"]
    BB7["Block 7\n0x7f4e90\n0x7f4eb3"]
    BB0 -->|"CONDITIONAL JUMP"| BB7
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB3
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7f4e38 | 0x7f4e53 | 7 |
| 1 | 0x7f4e54 | 0x7f4e63 | 4 |
| 2 | 0x7f4e64 | 0x7f4e67 | 1 |
| 3 | 0x7f4e68 | 0x7f4e6f | 2 |
| 4 | 0x7f4e70 | 0x7f4e7f | 4 |
| 5 | 0x7f4e80 | 0x7f4e8b | 3 |
| 6 | 0x7f4e8c | 0x7f4e8f | 1 |
| 7 | 0x7f4e90 | 0x7f4eb3 | 9 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 1 | 6 |
| 0 | 7 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3191f0, 8) |
| call_arg | callee: (ram, 0x323480, 8) |
| call_arg | callee: (ram, 0x31c3b0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RpClumpGtaCancelStream["RpClumpGtaCancelStream"]
    RpClumpGtaCancelStream_caller["RpClumpGtaCancelStream"]
    RpClumpGtaCancelStream_caller --> RpClumpGtaCancelStream
    RpGeometryDestroy_callee["RpGeometryDestroy"]
    RpClumpGtaCancelStream -->|"call"| RpGeometryDestroy_callee
    Free_callee["Free"]
    RpClumpGtaCancelStream -->|"call"| Free_callee
    _rwFrameListDeinitialize_callee["_rwFrameListDeinitialize"]
    RpClumpGtaCancelStream -->|"call"| _rwFrameListDeinitialize_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RpClumpGtaCancelStream` | `—` | `0x324f80` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RpGeometryDestroy` | `—` | `0x3191f0` | `0x7f4e74` | No | Yes | RpGeometryDestroy |
| `Free` | `CMemoryMgr` | `0x323480` | `0x7f4e8c` | No | Yes | Free |
| `_rwFrameListDeinitialize` | `—` | `0x31c3b0` | `0x7f4ea0` | No | Yes | _rwFrameListDeinitialize |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x943870` | — | — | DATA | No | Yes |
| `0x324f8c` | RpClumpGtaCancelStream | — | COMPUTED_CALL | Yes | Yes |
| `0x887148` | — | — | INDIRECTION | No | Yes |
| `0x90db58` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | RpClumpGtaCancelStream | — | WRITE | Yes | Yes |
