# Function: `Init`

> **Qualified Name:** `CSkidmarks::Init`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7e2e1c` |
| **Signature** | `void Init(void)` |
| **Return Type** | `void` |
| **Namespace** | `CSkidmarks` |
| **Class** | `CSkidmarks` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 40 |
| **Body Range** | `0x7e2e1c` .. `0x7e2ebb` |

## Function Metadata

**Comment:**

skidmarks.cpp:87
DWARF DIE: 1284465
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7e2e1c
 * Qualified namespace: CSkidmarks
 * Class / struct (namespace): CSkidmarks
 * Signature: void Init(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: PushCurrentTxd @ 0x31ac40 | CTxdStore
 * CALLEE: FindTxdSlot @ 0x32fb40 | CTxdStore
 * CALLEE: SetCurrentTxd @ 0x32e7f0 | CTxdStore
 * CALLEE: RwTextureRead @ 0x318f90 | (global)
 * CALLEE: PopCurrentTxd @ 0x327560 | CTxdStore
 * TYPE: long | long
 * TYPE: RwImVertexIndex * | RwImVertexIndex
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: typedef RwImVertexIndex RxVertexIndex | typedef RwImVertexIndex RxVertexIndex
 */

/* skidmarks.cpp:87
   DWARF DIE: 1284465
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CSkidmarks::Init(void)

{
  RwImVertexIndex RVar1;
  int32 index;
  long lVar2;
  RwImVertexIndex *pRVar3;
  long lVar4;
  
  CTxdStore::PushCurrentTxd();
  index = CTxdStore::FindTxdSlot("particle");
  CTxdStore::SetCurrentTxd(index,(char *)0x0);
  gpSkidTex = RwTextureRead((RwChar *)"particleskid",(RwChar *)0x0);
  CTxdStore::PopCurrentTxd();
  lVar4 = 0x20;
  lVar2 = 0xdf7a6f;
  do {
                    /* Begin: lexical_block_0
                       Unresolved local var: int32 C@[???] */
    *(undefined2 *)(lVar2 + -1) = 0;
    lVar4 = lVar4 + -1;
    lVar2 = lVar2 + 0x158;
  } while (lVar4 != 0);
  pRVar3 = SkidmarkIndexList + 3;
  lVar2 = 0;
  do {
    RVar1 = (RwImVertexIndex)lVar2;
                    /* Begin: lexical_block_1
                       Unresolved local var: int32 C@[???] */
    pRVar3[-3] = RVar1;
    lVar2 = lVar2 + 2;
    pRVar3[-2] = (RwImVertexIndex)lVar2;
    pRVar3[-1] = RVar1 + 1;
    *pRVar3 = RVar1 + 1;
    pRVar3[1] = (RwImVertexIndex)lVar2;
    pRVar3[2] = RVar1 + 3;
    pRVar3 = pRVar3 + 6;
  } while (lVar2 != 0x20);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7e2e24` | **CALL** | `` | `(ram, 0x31ac40, 8)` | Direct function call |
| 1 | `0x7e2e24` | **INDIRECT** | `(ram, 0xdfa428, 8)` | `(ram, 0xdfa428, 8), (const, 0x8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x7e2e30` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32fb40, 8), (unique, 0x1000004d, 8)` | Direct function call |
| 3 | `0x7e2e30` | **INDIRECT** | `(ram, 0xdfa428, 8)` | `(ram, 0xdfa428, 8), (const, 0x12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x7e2e30` | **COPY** | `(unique, 0x1000004d, 8)` | `(const, 0x845969, 8)` | Direct copy/assignment of a value |
| 5 | `0x7e2e38` | **CALL** | `` | `(ram, 0x32e7f0, 8), (register, 0x4000, 4), (const, 0x0, 8)` | Direct function call |
| 6 | `0x7e2e38` | **INDIRECT** | `(ram, 0xdfa428, 8)` | `(ram, 0xdfa428, 8), (const, 0x15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x7e2e48` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x318f90, 8), (unique, 0x1000009d, 8), (const, 0x0, 8)` | Direct function call |
| 8 | `0x7e2e48` | **INDIRECT** | `(ram, 0xdfa428, 8)` | `(ram, 0xdfa428, 8), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x7e2e48` | **COPY** | `(unique, 0x10000055, 8)` | `(const, 0x864cfc, 8)` | Direct copy/assignment of a value |
| 10 | `0x7e2e48` | **CAST** | `(unique, 0x1000009d, 8)` | `(unique, 0x10000055, 8)` | Type cast without changing bit representation |
| 11 | `0x7e2e54` | **CALL** | `` | `(ram, 0x327560, 8)` | Direct function call |
| 12 | `0x7e2e54` | **INDIRECT** | `(ram, 0xdfa428, 8)` | `(register, 0x4000, 8), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x7e2e60` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x20, 8)` | Direct copy/assignment of a value |
| 14 | `0x7e2e64` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0xdf7a6f, 8)` | Direct copy/assignment of a value |
| 15 | `0x7e2e68` | **INT_ADD** | `(unique, 0x100000a5, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 16 | `0x7e2e68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 2)` | Store value to memory address |
| 17 | `0x7e2e68` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x7e2e68` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x7e2e68` | **INDIRECT** | `(ram, 0xdfa428, 8)` | `(ram, 0xdfa428, 8), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x7e2e68` | **MULTIEQUAL** | `(ram, 0xdfa428, 8)` | `(ram, 0xdfa428, 8), (ram, 0xdfa428, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x7e2e68` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100000a5, 8)` | Type cast without changing bit representation |
| 22 | `0x7e2e6c` | **INT_ADD** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 23 | `0x7e2e70` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x158, 8)` | Integer addition |
| 24 | `0x7e2e74` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 25 | `0x7e2e74` | **CBRANCH** | `` | `(ram, 0x7e2e68, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 26 | `0x7e2e80` | **COPY** | `(unique, 0x10000045, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 27 | `0x7e2e80` | **PTRSUB** | `(unique, 0x1000005d, 8)` | `(const, 0x0, 8), (const, 0xdfa430, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x7e2e80` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000005d, 8), (const, 0x3, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x7e2e84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x74f00, 2)` | Store value to memory address |
| 30 | `0x7e2e84` | **SUBPIECE** | `(unique, 0x74f00, 2)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 31 | `0x7e2e84` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x7e2e84` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x10000045, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x7e2e84` | **INDIRECT** | `(ram, 0xdfa428, 8)` | `(ram, 0xdfa428, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x7e2e84` | **MULTIEQUAL** | `(ram, 0xdfa428, 8)` | `(ram, 0xdfa428, 8), (ram, 0xdfa428, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x7e2e84` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffffd, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 36 | `0x7e2e88` | **INT_ADD** | `(unique, 0x74f00, 2)` | `(unique, 0x74f00, 2), (const, 0x1, 2)` | Integer addition |
| 37 | `0x7e2e8c` | **INT_ADD** | `(unique, 0x74a00, 2)` | `(unique, 0x74f00, 2), (const, 0x3, 2)` | Integer addition |
| 38 | `0x7e2e90` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x2, 8)` | Integer addition |
| 39 | `0x7e2e94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x74f00, 2)` | Store value to memory address |
| 40 | `0x7e2e94` | **SUBPIECE** | `(unique, 0x74f00, 2)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 41 | `0x7e2e94` | **INDIRECT** | `(ram, 0xdfa428, 8)` | `(ram, 0xdfa428, 8), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x7e2e94` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffffe, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 43 | `0x7e2e98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x74f00, 2)` | Store value to memory address |
| 44 | `0x7e2e98` | **INDIRECT** | `(ram, 0xdfa428, 8)` | `(ram, 0xdfa428, 8), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x7e2e98` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 46 | `0x7e2e9c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (unique, 0x74f00, 2)` | Store value to memory address |
| 47 | `0x7e2e9c` | **INDIRECT** | `(ram, 0xdfa428, 8)` | `(ram, 0xdfa428, 8), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x7e2ea0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74f00, 2)` | Store value to memory address |
| 49 | `0x7e2ea0` | **INDIRECT** | `(ram, 0xdfa428, 8)` | `(ram, 0xdfa428, 8), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x7e2ea0` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 51 | `0x7e2ea4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 52 | `0x7e2ea4` | **INDIRECT** | `(ram, 0xdfa428, 8)` | `(ram, 0xdfa428, 8), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x7e2ea4` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 54 | `0x7e2ea8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x20, 8)` | Integer inequality comparison (!=) |
| 55 | `0x7e2eac` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x6, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 56 | `0x7e2eb0` | **CBRANCH** | `` | `(ram, 0x7e2e84, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 57 | `0x7e2eb8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 58 | `0x7e2eb8` | **COPY** | `(ram, 0xdfa428, 8)` | `(ram, 0xdfa428, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| INT_ADD | Integer addition |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar4 | (register, 0x4048, 8) | ? | — | 53 | 273 | 220 |
| lVar4 | (register, 0x4048, 8) | ? | — | 41 | 273 | 232 |
| lVar4 | (register, 0x4048, 8) | ? | — | 53 | 273 | 220 |
| pRVar3 | (unique, 0x23700, 8) | ? | — | 256 | 328 | 72 |
| pRVar3 | (unique, 0x23700, 8) | ? | — | 256 | 334 | 78 |
| pRVar3 | (register, 0x4040, 8) | ? | — | 110 | 334 | 224 |
| lVar2 | (unique, 0x23700, 8) | ? | — | 45 | 257 | 212 |
| lVar2 | (unique, 0x23700, 8) | ? | — | 57 | 257 | 200 |
| lVar2 | (unique, 0x23700, 8) | ? | — | 98 | 272 | 174 |
| lVar2 | (unique, 0x10000045, 8) | ? | — | 272 | 324 | 52 |
| lVar2 | (register, 0x4040, 8) | ? | — | 51 | 257 | 206 |
| lVar2 | (register, 0x4048, 8) | ? | — | 98 | 272 | 174 |
| index | (register, 0x4000, 4) | ? | — | 18 | 21 | 3 |
| RVar1 | (unique, 0x74f00, 2) | ? | — | 80 | 176 | 96 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar4 | (register, 0x4048, 8) | 0x7e2e68 | INT_ADD@0x7e2e6c |
| pRVar3 | (register, 0x4040, 8) | 0x7e2e84 | PTRADD@0x7e2e84, PTRADD@0x7e2e94, PTRADD@0x7e2e98, STORE@0x7e2e9c, PTRADD@0x7e2ea0, PTR... |
| lVar2 | (register, 0x4040, 8) | 0x7e2e68 | INT_ADD@0x7e2e68, INT_ADD@0x7e2e70 |
| lVar2 | (register, 0x4048, 8) | 0x7e2e84 | SUBPIECE@0x7e2e84, INT_ADD@0x7e2e90 |

### SSA Def-Use Graph

Nodes: 14 | Edges: 41

## Decompiler AST

Nodes: 124 | Edges: 123

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7e2e1c | — |
| block_1 | BlockNode | B1 | 0x7e2e68 | — |
| block_2 | BlockNode | B2 | 0x7e2e78 | — |
| block_3 | BlockNode | B3 | 0x7e2e84 | — |
| block_4 | BlockNode | B4 | 0x7e2eb4 | — |
| stmt_0 | StmtNode | call | 0x7e2e24 | 0 |
| expr_1 | ExprNode | None (ram, 0x31ac40, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7e2e24 | 1 |
| expr_3 | ExprNode | (ram, 0xdfa428, 8) (ram, 0xdfa428, 8), (const, 0x8, 4) | — | — |
| stmt_4 | StmtNode | call | 0x7e2e30 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (ram, 0x32fb40, 8), (unique, 0x1000004d, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7e2e30 | 3 |
| expr_7 | ExprNode | (ram, 0xdfa428, 8) (ram, 0xdfa428, 8), (const, 0x12, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x7e2e30 | 4 |
| expr_9 | ExprNode | (unique, 0x1000004d, 8) (const, 0x845969, 8) | — | — |
| stmt_10 | StmtNode | call | 0x7e2e38 | 5 |
| expr_11 | ExprNode | None (ram, 0x32e7f0, 8), (register, 0x4000, 4), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7e2e38 | 6 |
| expr_13 | ExprNode | (ram, 0xdfa428, 8) (ram, 0xdfa428, 8), (const, 0x15, 4) | — | — |
| stmt_14 | StmtNode | call | 0x7e2e48 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 8) (ram, 0x318f90, 8), (unique, 0x1000009d, 8), (const, 0x... | — | — |
| stmt_16 | StmtNode | assignment | 0x7e2e48 | 8 |
| expr_17 | ExprNode | (ram, 0xdfa428, 8) (ram, 0xdfa428, 8), (const, 0x20, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x7e2e48 | 9 |
| expr_19 | ExprNode | (unique, 0x10000055, 8) (const, 0x864cfc, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7e2e48 | 10 |
| expr_21 | ExprNode | (unique, 0x1000009d, 8) (unique, 0x10000055, 8) | — | — |
| stmt_22 | StmtNode | call | 0x7e2e54 | 11 |
| expr_23 | ExprNode | None (ram, 0x327560, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7e2e54 | 12 |
| expr_25 | ExprNode | (ram, 0xdfa428, 8) (register, 0x4000, 8), (const, 0x25, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x7e2e60 | 13 |
| expr_27 | ExprNode | (register, 0x4048, 8) (const, 0x20, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7e2e64 | 14 |
| expr_29 | ExprNode | (unique, 0x23700, 8) (const, 0xdf7a6f, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7e2e68 | 15 |
| expr_31 | ExprNode | (unique, 0x100000a5, 8) (register, 0x4040, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_32 | StmtNode | store | 0x7e2e68 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 2) | — | — |
| stmt_34 | StmtNode | assignment | 0x7e2e68 | 17 |
| expr_35 | ExprNode | (register, 0x4040, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7e2e68 | 18 |
| expr_37 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (register, 0x4048, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7e2e68 | 19 |
| expr_39 | ExprNode | (ram, 0xdfa428, 8) (ram, 0xdfa428, 8), (const, 0x34, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x7e2e68 | 20 |
| expr_41 | ExprNode | (ram, 0xdfa428, 8) (ram, 0xdfa428, 8), (ram, 0xdfa428, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x7e2e68 | 21 |
| expr_43 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100000a5, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x7e2e6c | 22 |
| expr_45 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x7e2e70 | 23 |
| expr_47 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x158, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x7e2e74 | 24 |
| expr_49 | ExprNode | (unique, 0x31400, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | branch | 0x7e2e74 | 25 |
| expr_51 | ExprNode | None (ram, 0x7e2e68, 1), (unique, 0x31400, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x7e2e80 | 26 |
| expr_53 | ExprNode | (unique, 0x10000045, 8) (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x7e2e80 | 27 |
| expr_55 | ExprNode | (unique, 0x1000005d, 8) (const, 0x0, 8), (const, 0xdfa430, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x7e2e80 | 28 |
| expr_57 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000005d, 8), (const, 0x3, 8), (const, 0x2, 8) | — | — |
| stmt_58 | StmtNode | store | 0x7e2e84 | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x74f00, 2) | — | — |
| stmt_60 | StmtNode | assignment | 0x7e2e84 | 30 |
| expr_61 | ExprNode | (unique, 0x74f00, 2) (register, 0x4048, 8), (const, 0x0, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x7e2e84 | 31 |
| expr_63 | ExprNode | (register, 0x4040, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x7e2e84 | 32 |
| expr_65 | ExprNode | (register, 0x4048, 8) (unique, 0x10000045, 8), (unique, 0x23700, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x7e2e84 | 33 |
| expr_67 | ExprNode | (ram, 0xdfa428, 8) (ram, 0xdfa428, 8), (const, 0x50, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x7e2e84 | 34 |
| expr_69 | ExprNode | (ram, 0xdfa428, 8) (ram, 0xdfa428, 8), (ram, 0xdfa428, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x7e2e84 | 35 |
| expr_71 | ExprNode | (unique, 0xcb00, 8) (register, 0x4040, 8), (const, 0xfffffffffffffffd, 8), (c... | — | — |
| stmt_72 | StmtNode | assignment | 0x7e2e88 | 36 |
| expr_73 | ExprNode | (unique, 0x74f00, 2) (unique, 0x74f00, 2), (const, 0x1, 2) | — | — |
| stmt_74 | StmtNode | assignment | 0x7e2e8c | 37 |
| expr_75 | ExprNode | (unique, 0x74a00, 2) (unique, 0x74f00, 2), (const, 0x3, 2) | — | — |
| stmt_76 | StmtNode | assignment | 0x7e2e90 | 38 |
| expr_77 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x2, 8) | — | — |
| stmt_78 | StmtNode | store | 0x7e2e94 | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x74f00, 2) | — | — |
| stmt_80 | StmtNode | assignment | 0x7e2e94 | 40 |
| expr_81 | ExprNode | (unique, 0x74f00, 2) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x7e2e94 | 41 |
| expr_83 | ExprNode | (ram, 0xdfa428, 8) (ram, 0xdfa428, 8), (const, 0x68, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x7e2e94 | 42 |
| expr_85 | ExprNode | (unique, 0xcb00, 8) (register, 0x4040, 8), (const, 0xfffffffffffffffe, 8), (c... | — | — |
| stmt_86 | StmtNode | store | 0x7e2e98 | 43 |
| expr_87 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x74f00, 2) | — | — |
| stmt_88 | StmtNode | assignment | 0x7e2e98 | 44 |
| expr_89 | ExprNode | (ram, 0xdfa428, 8) (ram, 0xdfa428, 8), (const, 0x6b, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x7e2e98 | 45 |
| expr_91 | ExprNode | (unique, 0xcb00, 8) (register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (c... | — | — |
| stmt_92 | StmtNode | store | 0x7e2e9c | 46 |
| expr_93 | ExprNode | None (const, 0x1b1, 4), (register, 0x4040, 8), (unique, 0x74f00, 2) | — | — |
| stmt_94 | StmtNode | assignment | 0x7e2e9c | 47 |
| expr_95 | ExprNode | (ram, 0xdfa428, 8) (ram, 0xdfa428, 8), (const, 0x6e, 4) | — | — |
| stmt_96 | StmtNode | store | 0x7e2ea0 | 48 |
| expr_97 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74f00, 2) | — | — |
| stmt_98 | StmtNode | assignment | 0x7e2ea0 | 49 |
| expr_99 | ExprNode | (ram, 0xdfa428, 8) (ram, 0xdfa428, 8), (const, 0x71, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x7e2ea0 | 50 |
| expr_101 | ExprNode | (unique, 0xbe00, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x2, 8) | — | — |
| stmt_102 | StmtNode | store | 0x7e2ea4 | 51 |
| expr_103 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | — | — |
| stmt_104 | StmtNode | assignment | 0x7e2ea4 | 52 |
| expr_105 | ExprNode | (ram, 0xdfa428, 8) (ram, 0xdfa428, 8), (const, 0x74, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x7e2ea4 | 53 |
| expr_107 | ExprNode | (unique, 0xbe00, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x2, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x7e2ea8 | 54 |
| expr_109 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x20, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x7e2eac | 55 |
| expr_111 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x6, 8), (const, 0x2, 8) | — | — |
| stmt_112 | StmtNode | branch | 0x7e2eb0 | 56 |
| expr_113 | ExprNode | None (ram, 0x7e2e84, 1), (register, 0x108, 1) | — | — |
| stmt_114 | StmtNode | return | 0x7e2eb8 | 57 |
| expr_115 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x7e2eb8 | 58 |
| expr_117 | ExprNode | (ram, 0xdfa428, 8) (ram, 0xdfa428, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7e2e24 | (ram, 0x31ac40, 8)() |  | (ram, 0x31ac40, 8) | inferred |
| 1 | 0x7e2e24 | (ram, 0xdfa428, 8) = indirect((ram, 0xdfa428, 8), (const, 0x8, 4)) | (ram, 0xdfa428, 8) | (ram, 0xdfa428, 8), (const, 0x8, 4) | inferred |
| 2 | 0x7e2e30 | (register, 0x4000, 4) = (ram, 0x32fb40, 8)((unique, 0x1000004d, 8)) | (register, 0x4000, 4) | (ram, 0x32fb40, 8), (unique, 0x1000004d, 8) | inferred |
| 3 | 0x7e2e30 | (ram, 0xdfa428, 8) = indirect((ram, 0xdfa428, 8), (const, 0x12, 4)) | (ram, 0xdfa428, 8) | (ram, 0xdfa428, 8), (const, 0x12, 4) | inferred |
| 4 | 0x7e2e30 | (unique, 0x1000004d, 8) = copy((const, 0x845969, 8)) | (unique, 0x1000004d, 8) | (const, 0x845969, 8) | inferred |
| 5 | 0x7e2e38 | (ram, 0x32e7f0, 8)((register, 0x4000, 4), (const, 0x0, 8)) |  | (ram, 0x32e7f0, 8), (register, 0x4000, 4), (const, 0x0, 8) | inferred |
| 6 | 0x7e2e38 | (ram, 0xdfa428, 8) = indirect((ram, 0xdfa428, 8), (const, 0x15, 4)) | (ram, 0xdfa428, 8) | (ram, 0xdfa428, 8), (const, 0x15, 4) | inferred |
| 7 | 0x7e2e48 | (register, 0x4000, 8) = (ram, 0x318f90, 8)((unique, 0x1000009d, 8), (const, 0x0, 8)) | (register, 0x4000, 8) | (ram, 0x318f90, 8), (unique, 0x1000009d, 8), (const, 0x0, 8) | inferred |
| 8 | 0x7e2e48 | (ram, 0xdfa428, 8) = indirect((ram, 0xdfa428, 8), (const, 0x20, 4)) | (ram, 0xdfa428, 8) | (ram, 0xdfa428, 8), (const, 0x20, 4) | inferred |
| 9 | 0x7e2e48 | (unique, 0x10000055, 8) = copy((const, 0x864cfc, 8)) | (unique, 0x10000055, 8) | (const, 0x864cfc, 8) | inferred |
| 10 | 0x7e2e48 | (unique, 0x1000009d, 8) = cast((unique, 0x10000055, 8)) | (unique, 0x1000009d, 8) | (unique, 0x10000055, 8) | inferred |
| 11 | 0x7e2e54 | (ram, 0x327560, 8)() |  | (ram, 0x327560, 8) | inferred |
| 12 | 0x7e2e54 | (ram, 0xdfa428, 8) = indirect((register, 0x4000, 8), (const, 0x25, 4)) | (ram, 0xdfa428, 8) | (register, 0x4000, 8), (const, 0x25, 4) | inferred |
| 13 | 0x7e2e60 | (register, 0x4048, 8) = copy((const, 0x20, 8)) | (register, 0x4048, 8) | (const, 0x20, 8) | inferred |
| 14 | 0x7e2e64 | (unique, 0x23700, 8) = copy((const, 0xdf7a6f, 8)) | (unique, 0x23700, 8) | (const, 0xdf7a6f, 8) | inferred |
| 15 | 0x7e2e68 | (unique, 0x100000a5, 8) = (register, 0x4040, 8) + (const, 0xffffffffffffffff, 8) | (unique, 0x100000a5, 8) | (register, 0x4040, 8), (const, 0xffffffffffffffff, 8) | exact |
| 16 | 0x7e2e68 | *((unique, 0xcb00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 2) | exact |
| 17 | 0x7e2e68 | (register, 0x4040, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 18 | 0x7e2e68 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8) | inferred |
| 19 | 0x7e2e68 | (ram, 0xdfa428, 8) = indirect((ram, 0xdfa428, 8), (const, 0x34, 4)) | (ram, 0xdfa428, 8) | (ram, 0xdfa428, 8), (const, 0x34, 4) | inferred |
| 20 | 0x7e2e68 | (ram, 0xdfa428, 8) = phi((ram, 0xdfa428, 8), (ram, 0xdfa428, 8)) | (ram, 0xdfa428, 8) | (ram, 0xdfa428, 8), (ram, 0xdfa428, 8) | inferred |
| 21 | 0x7e2e68 | (unique, 0xcb00, 8) = cast((unique, 0x100000a5, 8)) | (unique, 0xcb00, 8) | (unique, 0x100000a5, 8) | inferred |
| 22 | 0x7e2e6c | (register, 0x4048, 8) = (register, 0x4048, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0xffffffffffffffff, 8) | exact |
| 23 | 0x7e2e70 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x158, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x158, 8) | exact |
| 24 | 0x7e2e74 | (unique, 0x31400, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 25 | 0x7e2e74 | if ((unique, 0x31400, 1)) goto (ram, 0x7e2e68, 1) |  | (ram, 0x7e2e68, 1), (unique, 0x31400, 1) | inferred |
| 26 | 0x7e2e80 | (unique, 0x10000045, 8) = copy((const, 0x0, 8)) | (unique, 0x10000045, 8) | (const, 0x0, 8) | inferred |
| 27 | 0x7e2e80 | (unique, 0x1000005d, 8) = ptrsub((const, 0x0, 8), (const, 0xdfa430, 8)) | (unique, 0x1000005d, 8) | (const, 0x0, 8), (const, 0xdfa430, 8) | inferred |
| 28 | 0x7e2e80 | (unique, 0x23700, 8) = ptradd((unique, 0x1000005d, 8), (const, 0x3, 8), (const, 0x2, 8)) | (unique, 0x23700, 8) | (unique, 0x1000005d, 8), (const, 0x3, 8), (const, 0x2, 8) | inferred |
| 29 | 0x7e2e84 | *((unique, 0xcb00, 8)) = (unique, 0x74f00, 2) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x74f00, 2) | exact |
| 30 | 0x7e2e84 | (unique, 0x74f00, 2) = subpiece((register, 0x4048, 8), (const, 0x0, 4)) | (unique, 0x74f00, 2) | (register, 0x4048, 8), (const, 0x0, 4) | inferred |
| 31 | 0x7e2e84 | (register, 0x4040, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 32 | 0x7e2e84 | (register, 0x4048, 8) = phi((unique, 0x10000045, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (unique, 0x10000045, 8), (unique, 0x23700, 8) | inferred |
| 33 | 0x7e2e84 | (ram, 0xdfa428, 8) = indirect((ram, 0xdfa428, 8), (const, 0x50, 4)) | (ram, 0xdfa428, 8) | (ram, 0xdfa428, 8), (const, 0x50, 4) | inferred |
| 34 | 0x7e2e84 | (ram, 0xdfa428, 8) = phi((ram, 0xdfa428, 8), (ram, 0xdfa428, 8)) | (ram, 0xdfa428, 8) | (ram, 0xdfa428, 8), (ram, 0xdfa428, 8) | inferred |
| 35 | 0x7e2e84 | (unique, 0xcb00, 8) = ptradd((register, 0x4040, 8), (const, 0xfffffffffffffffd, 8), (const, 0x2, 8)) | (unique, 0xcb00, 8) | (register, 0x4040, 8), (const, 0xfffffffffffffffd, 8), (const, 0x2, 8) | inferred |
| 36 | 0x7e2e88 | (unique, 0x74f00, 2) = (unique, 0x74f00, 2) + (const, 0x1, 2) | (unique, 0x74f00, 2) | (unique, 0x74f00, 2), (const, 0x1, 2) | exact |
| 37 | 0x7e2e8c | (unique, 0x74a00, 2) = (unique, 0x74f00, 2) + (const, 0x3, 2) | (unique, 0x74a00, 2) | (unique, 0x74f00, 2), (const, 0x3, 2) | exact |
| 38 | 0x7e2e90 | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x2, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x2, 8) | exact |
| 39 | 0x7e2e94 | *((unique, 0xcb00, 8)) = (unique, 0x74f00, 2) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x74f00, 2) | exact |
| 40 | 0x7e2e94 | (unique, 0x74f00, 2) = subpiece((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x74f00, 2) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 41 | 0x7e2e94 | (ram, 0xdfa428, 8) = indirect((ram, 0xdfa428, 8), (const, 0x68, 4)) | (ram, 0xdfa428, 8) | (ram, 0xdfa428, 8), (const, 0x68, 4) | inferred |
| 42 | 0x7e2e94 | (unique, 0xcb00, 8) = ptradd((register, 0x4040, 8), (const, 0xfffffffffffffffe, 8), (const, 0x2, 8)) | (unique, 0xcb00, 8) | (register, 0x4040, 8), (const, 0xfffffffffffffffe, 8), (const, 0x2, 8) | inferred |
| 43 | 0x7e2e98 | *((unique, 0xcb00, 8)) = (unique, 0x74f00, 2) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x74f00, 2) | exact |
| 44 | 0x7e2e98 | (ram, 0xdfa428, 8) = indirect((ram, 0xdfa428, 8), (const, 0x6b, 4)) | (ram, 0xdfa428, 8) | (ram, 0xdfa428, 8), (const, 0x6b, 4) | inferred |
| 45 | 0x7e2e98 | (unique, 0xcb00, 8) = ptradd((register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x2, 8)) | (unique, 0xcb00, 8) | (register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x2, 8) | inferred |
| 46 | 0x7e2e9c | *((register, 0x4040, 8)) = (unique, 0x74f00, 2) |  | (const, 0x1b1, 4), (register, 0x4040, 8), (unique, 0x74f00, 2) | exact |
| 47 | 0x7e2e9c | (ram, 0xdfa428, 8) = indirect((ram, 0xdfa428, 8), (const, 0x6e, 4)) | (ram, 0xdfa428, 8) | (ram, 0xdfa428, 8), (const, 0x6e, 4) | inferred |
| 48 | 0x7e2ea0 | *((unique, 0xbe00, 8)) = (unique, 0x74f00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74f00, 2) | exact |
| 49 | 0x7e2ea0 | (ram, 0xdfa428, 8) = indirect((ram, 0xdfa428, 8), (const, 0x71, 4)) | (ram, 0xdfa428, 8) | (ram, 0xdfa428, 8), (const, 0x71, 4) | inferred |
| 50 | 0x7e2ea0 | (unique, 0xbe00, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x2, 8) | inferred |
| 51 | 0x7e2ea4 | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 52 | 0x7e2ea4 | (ram, 0xdfa428, 8) = indirect((ram, 0xdfa428, 8), (const, 0x74, 4)) | (ram, 0xdfa428, 8) | (ram, 0xdfa428, 8), (const, 0x74, 4) | inferred |
| 53 | 0x7e2ea4 | (unique, 0xbe00, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x2, 8) | inferred |
| 54 | 0x7e2ea8 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x20, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x20, 8) | inferred |
| 55 | 0x7e2eac | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (const, 0x6, 8), (const, 0x2, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x6, 8), (const, 0x2, 8) | inferred |
| 56 | 0x7e2eb0 | if ((register, 0x108, 1)) goto (ram, 0x7e2e84, 1) |  | (ram, 0x7e2e84, 1), (register, 0x108, 1) | inferred |
| 57 | 0x7e2eb8 | return  |  | (const, 0x0, 8) | inferred |
| 58 | 0x7e2eb8 | (ram, 0xdfa428, 8) = copy((ram, 0xdfa428, 8)) | (ram, 0xdfa428, 8) | (ram, 0xdfa428, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x7e2e1c\n0x7e2e64"]
    BB1["Block 1\n0x7e2e68\n0x7e2e74"]
    BB2["Block 2\n0x7e2e78\n0x7e2e80"]
    BB3["Block 3\n0x7e2e84\n0x7e2eb0"]
    BB4["Block 4\n0x7e2eb4\n0x7e2eb8"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7e2e1c | 0x7e2e64 | 0 | 1 |
| 1 | 0x7e2e68 | 0x7e2e74 | 2 | 2 |
| 2 | 0x7e2e78 | 0x7e2e80 | 1 | 1 |
| 3 | 0x7e2e84 | 0x7e2eb0 | 2 | 2 |
| 4 | 0x7e2eb4 | 0x7e2eb8 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x7e2e1c\n0x7e2e67"]
    BB1["Block 1\n0x7e2e68\n0x7e2e77"]
    BB2["Block 2\n0x7e2e78\n0x7e2e83"]
    BB3["Block 3\n0x7e2e84\n0x7e2eb3"]
    BB4["Block 4\n0x7e2eb4\n0x7e2ebb"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7e2e1c | 0x7e2e67 | 19 |
| 1 | 0x7e2e68 | 0x7e2e77 | 4 |
| 2 | 0x7e2e78 | 0x7e2e83 | 3 |
| 3 | 0x7e2e84 | 0x7e2eb3 | 12 |
| 4 | 0x7e2eb4 | 0x7e2ebb | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31ac40, 8) |
| call_arg | callee: (ram, 0x32fb40, 8) |
| call_arg | callee: (ram, 0x32e7f0, 8) |
| call_arg | callee: (ram, 0x318f90, 8) |
| call_arg | callee: (ram, 0x327560, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Init["Init"]
    Init_caller["Init"]
    Init_caller --> Init
    PushCurrentTxd_callee["PushCurrentTxd"]
    Init -->|"call"| PushCurrentTxd_callee
    FindTxdSlot_callee["FindTxdSlot"]
    Init -->|"call"| FindTxdSlot_callee
    SetCurrentTxd_callee["SetCurrentTxd"]
    Init -->|"call"| SetCurrentTxd_callee
    RwTextureRead_callee["RwTextureRead"]
    Init -->|"call"| RwTextureRead_callee
    PopCurrentTxd_callee["PopCurrentTxd"]
    Init -->|"call"| PopCurrentTxd_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Init` | `CSkidmarks` | `0x3293f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `PushCurrentTxd` | `CTxdStore` | `0x31ac40` | `0x7e2e24` | No | Yes | PushCurrentTxd |
| `FindTxdSlot` | `CTxdStore` | `0x32fb40` | `0x7e2e30` | No | Yes | FindTxdSlot |
| `SetCurrentTxd` | `CTxdStore` | `0x32e7f0` | `0x7e2e38` | No | Yes | SetCurrentTxd |
| `RwTextureRead` | `—` | `0x318f90` | `0x7e2e48` | No | Yes | RwTextureRead |
| `PopCurrentTxd` | `CTxdStore` | `0x327560` | `0x7e2e54` | No | Yes | PopCurrentTxd |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x945aa8` | — | — | DATA | No | Yes |
| `0x3293fc` | CSkidmarks::Init | CSkidmarks | COMPUTED_CALL | Yes | Yes |
| `0x886ae0` | — | — | INDIRECTION | No | Yes |
| `0x90bec8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xfffffffffffffff0` | — | CSkidmarks::Init | CSkidmarks | WRITE | Yes | Yes |

## Class Context: `CSkidmarks`

```mermaid
classDiagram
    class CSkidmarks {
        undefined ?
        Render()
        Shutdown()
        RegisterOne()
        Update()
        Init()
    }
    note "No inheritance relations found"
```

