# Function: `_rwResourcesOpen`

| Property | Value |
| -------- | ----- |
| **Address** | `0x380050` |
| **Signature** | `void * _rwResourcesOpen(void * instance, RwInt32 offset, RwInt32 size)` |
| **Return Type** | `void *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 22 |
| **Body Range** | `0x380050` .. `0x3800a7` |

## Function Metadata

**Comment:**

baresour.cpp:124
DWARF DIE: 135644
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x380050
 * Signature: void * _rwResourcesOpen(void * instance, RwInt32 offset, RwInt32 size)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: undefined4 * | undefined4
 * TYPE: void * | void
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 */

/* baresour.cpp:124
   DWARF DIE: 135644
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void * _rwResourcesOpen(void *instance,RwInt32 offset,RwInt32 size)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  
                    /* Unresolved local var: RwUInt32 arenaSize@[???] */
  uVar4 = *(undefined4 *)((long)RwEngineInstance + 0x284);
  puVar1 = (undefined4 *)((long)RwEngineInstance + (long)offset);
                    /* Begin: inline rwResources * ResourcesInit(rwResources * res, RwUInt32 size)
                        */
  puVar2 = puVar1 + 6;
  puVar3 = puVar1 + 10;
  resourcesModule.globalsOffset = offset;
  *(undefined4 **)(puVar1 + 6) = puVar2;
  *(undefined4 **)(puVar1 + 8) = puVar2;
  *(undefined4 **)(puVar1 + 10) = puVar3;
  *(undefined4 **)(puVar1 + 0xc) = puVar3;
  *(undefined4 **)(puVar1 + 0xe) = puVar3;
  *(undefined4 **)(puVar1 + 0x10) = puVar2;
  *puVar1 = uVar4;
  *(undefined8 *)(puVar1 + 1) = 0;
  if (puVar1 != (undefined4 *)0x0) {
    resourcesModule.numInstances = resourcesModule.numInstances + 1;
    return instance;
  }
  return (void *)0x0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x380068` | **INT_ADD** | `(unique, 0x10000055, 8)` | `(unique, 0x1000004d, 8), (const, 0x284, 8)` | Integer addition |
| 1 | `0x380068` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2 | `0x380068` | **CAST** | `(unique, 0x1000004d, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 3 | `0x380068` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000055, 8)` | Type cast without changing bit representation |
| 4 | `0x38006c` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 5 | `0x38006c` | **INT_ADD** | `(unique, 0x10000065, 8)` | `(unique, 0x1000005d, 8), (unique, 0xb700, 8)` | Integer addition |
| 6 | `0x38006c` | **CAST** | `(unique, 0x1000005d, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 7 | `0x38006c` | **CAST** | `(unique, 0x22800, 8)` | `(unique, 0x10000065, 8)` | Type cast without changing bit representation |
| 8 | `0x380070` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x22800, 8), (const, 0x6, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x380074` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x22800, 8), (const, 0xa, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 10 | `0x380078` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000006d, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 11 | `0x380078` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000075, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 12 | `0x380078` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x380078` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x380078` | **INDIRECT** | `(ram, 0x99a8d0, 4)` | `(unique, 0x10000049, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x380078` | **INDIRECT** | `(ram, 0x99a8d0, 4)` | `(ram, 0x99a8d0, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x380078` | **INDIRECT** | `(ram, 0x99a8d4, 4)` | `(ram, 0x99a8d4, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x380078` | **INDIRECT** | `(ram, 0x99a8d4, 4)` | `(ram, 0x99a8d4, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x380078` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x22800, 8), (const, 0x6, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x380078` | **PTRADD** | `(unique, 0x74100, 8)` | `(unique, 0x22800, 8), (const, 0x8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x380078` | **COPY** | `(unique, 0x10000049, 4)` | `(register, 0x4008, 4)` | Direct copy/assignment of a value |
| 21 | `0x380078` | **CAST** | `(unique, 0x1000006d, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 22 | `0x380078` | **CAST** | `(unique, 0x10000075, 8)` | `(unique, 0x74100, 8)` | Type cast without changing bit representation |
| 23 | `0x38007c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000007d, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 24 | `0x38007c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000085, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 25 | `0x38007c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x38007c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x38007c` | **INDIRECT** | `(ram, 0x99a8d0, 4)` | `(ram, 0x99a8d0, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x38007c` | **INDIRECT** | `(ram, 0x99a8d0, 4)` | `(ram, 0x99a8d0, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x38007c` | **INDIRECT** | `(ram, 0x99a8d4, 4)` | `(ram, 0x99a8d4, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x38007c` | **INDIRECT** | `(ram, 0x99a8d4, 4)` | `(ram, 0x99a8d4, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x38007c` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x22800, 8), (const, 0xa, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 32 | `0x38007c` | **PTRADD** | `(unique, 0x74100, 8)` | `(unique, 0x22800, 8), (const, 0xc, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 33 | `0x38007c` | **CAST** | `(unique, 0x1000007d, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 34 | `0x38007c` | **CAST** | `(unique, 0x10000085, 8)` | `(unique, 0x74100, 8)` | Type cast without changing bit representation |
| 35 | `0x380080` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000008d, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 36 | `0x380080` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000095, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 37 | `0x380080` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x380080` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x380080` | **INDIRECT** | `(ram, 0x99a8d0, 4)` | `(ram, 0x99a8d0, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x380080` | **INDIRECT** | `(ram, 0x99a8d0, 4)` | `(ram, 0x99a8d0, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x380080` | **INDIRECT** | `(ram, 0x99a8d4, 4)` | `(ram, 0x99a8d4, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x380080` | **INDIRECT** | `(ram, 0x99a8d4, 4)` | `(ram, 0x99a8d4, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x380080` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x22800, 8), (const, 0xe, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 44 | `0x380080` | **PTRADD** | `(unique, 0x74100, 8)` | `(unique, 0x22800, 8), (const, 0x10, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 45 | `0x380080` | **CAST** | `(unique, 0x1000008d, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 46 | `0x380080` | **CAST** | `(unique, 0x10000095, 8)` | `(unique, 0x74100, 8)` | Type cast without changing bit representation |
| 47 | `0x380084` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x22800, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 48 | `0x380084` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x380084` | **INDIRECT** | `(ram, 0x99a8d0, 4)` | `(ram, 0x99a8d0, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x380084` | **INDIRECT** | `(ram, 0x99a8d4, 4)` | `(ram, 0x99a8d4, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x380088` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000009d, 8), (const, 0x0, 8)` | Store value to memory address |
| 52 | `0x380088` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x380088` | **INDIRECT** | `(ram, 0x99a8d0, 4)` | `(ram, 0x99a8d0, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x380088` | **INDIRECT** | `(ram, 0x99a8d4, 4)` | `(ram, 0x99a8d4, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x380088` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x22800, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 56 | `0x380088` | **CAST** | `(unique, 0x1000009d, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 57 | `0x38008c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x22800, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 58 | `0x38008c` | **CBRANCH** | `` | `(ram, 0x3800a0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 59 | `0x380094` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0x99a8d4, 4), (const, 0x1, 4)` | Integer addition |
| 60 | `0x380098` | **COPY** | `(ram, 0x99a8d4, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 61 | `0x38009c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 62 | `0x38009c` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 63 | `0x38009c` | **COPY** | `(ram, 0x99a8d0, 4)` | `(ram, 0x99a8d0, 4)` | Direct copy/assignment of a value |
| 64 | `0x38009c` | **COPY** | `(ram, 0x99a8d4, 4)` | `(ram, 0x99a8d4, 4)` | Direct copy/assignment of a value |
| 65 | `0x3800a0` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 66 | `0x3800a4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 67 | `0x3800a4` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 68 | `0x3800a4` | **COPY** | `(ram, 0x99a8d0, 4)` | `(ram, 0x99a8d0, 4)` | Direct copy/assignment of a value |
| 69 | `0x3800a4` | **COPY** | `(ram, 0x99a8d4, 4)` | `(ram, 0x99a8d4, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| puVar2 | (unique, 0x23700, 8) | ? | — | 40 | 126 | 86 |
| puVar1 | (unique, 0x22800, 8) | ? | — | 56 | 139 | 83 |
| uVar4 | (unique, 0x48f00, 4) | ? | — | 11 | 56 | 45 |
| puVar3 | (unique, 0x23700, 8) | ? | — | 46 | 127 | 81 |
| instance | (register, 0x4000, 8) | ? | — | 76 | 76 | 0 |
| offset | (register, 0x4008, 4) | ? | — | 13 | 135 | 122 |
| size | (register, 0x4010, 4) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| instance | void * | 1 |
| offset | typedef RwInt32 sdword | 1 |
| size | typedef RwInt32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| instance | void * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 7 | Edges: 25

## Decompiler AST

Nodes: 144 | Edges: 143

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x380050 | — |
| block_1 | BlockNode | B1 | 0x3800a0 | — |
| block_2 | BlockNode | B2 | 0x380090 | — |
| stmt_0 | StmtNode | assignment | 0x380068 | 0 |
| expr_1 | ExprNode | (unique, 0x10000055, 8) (unique, 0x1000004d, 8), (const, 0x284, 8) | — | — |
| stmt_2 | StmtNode | load | 0x380068 | 1 |
| expr_3 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x380068 | 2 |
| expr_5 | ExprNode | (unique, 0x1000004d, 8) (ram, 0x99a358, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x380068 | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000055, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x38006c | 4 |
| expr_9 | ExprNode | (unique, 0xb700, 8) (register, 0x4008, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x38006c | 5 |
| expr_11 | ExprNode | (unique, 0x10000065, 8) (unique, 0x1000005d, 8), (unique, 0xb700, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x38006c | 6 |
| expr_13 | ExprNode | (unique, 0x1000005d, 8) (ram, 0x99a358, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x38006c | 7 |
| expr_15 | ExprNode | (unique, 0x22800, 8) (unique, 0x10000065, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x380070 | 8 |
| expr_17 | ExprNode | (unique, 0x23700, 8) (unique, 0x22800, 8), (const, 0x6, 8), (const, 0x4, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x380074 | 9 |
| expr_19 | ExprNode | (unique, 0x23700, 8) (unique, 0x22800, 8), (const, 0xa, 8), (const, 0x4, 8) | — | — |
| stmt_20 | StmtNode | store | 0x380078 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000006d, 8), (unique, 0x23700, 8) | — | — |
| stmt_22 | StmtNode | store | 0x380078 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000075, 8), (unique, 0x23700, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x380078 | 12 |
| expr_25 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x28, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x380078 | 13 |
| expr_27 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x2a, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x380078 | 14 |
| expr_29 | ExprNode | (ram, 0x99a8d0, 4) (unique, 0x10000049, 4), (const, 0x28, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x380078 | 15 |
| expr_31 | ExprNode | (ram, 0x99a8d0, 4) (ram, 0x99a8d0, 4), (const, 0x2a, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x380078 | 16 |
| expr_33 | ExprNode | (ram, 0x99a8d4, 4) (ram, 0x99a8d4, 4), (const, 0x28, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x380078 | 17 |
| expr_35 | ExprNode | (ram, 0x99a8d4, 4) (ram, 0x99a8d4, 4), (const, 0x2a, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x380078 | 18 |
| expr_37 | ExprNode | (unique, 0xef00, 8) (unique, 0x22800, 8), (const, 0x6, 8), (const, 0x4, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x380078 | 19 |
| expr_39 | ExprNode | (unique, 0x74100, 8) (unique, 0x22800, 8), (const, 0x8, 8), (const, 0x4, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x380078 | 20 |
| expr_41 | ExprNode | (unique, 0x10000049, 4) (register, 0x4008, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x380078 | 21 |
| expr_43 | ExprNode | (unique, 0x1000006d, 8) (unique, 0xef00, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x380078 | 22 |
| expr_45 | ExprNode | (unique, 0x10000075, 8) (unique, 0x74100, 8) | — | — |
| stmt_46 | StmtNode | store | 0x38007c | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000007d, 8), (unique, 0x23700, 8) | — | — |
| stmt_48 | StmtNode | store | 0x38007c | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000085, 8), (unique, 0x23700, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x38007c | 25 |
| expr_51 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x2e, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x38007c | 26 |
| expr_53 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x30, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x38007c | 27 |
| expr_55 | ExprNode | (ram, 0x99a8d0, 4) (ram, 0x99a8d0, 4), (const, 0x2e, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x38007c | 28 |
| expr_57 | ExprNode | (ram, 0x99a8d0, 4) (ram, 0x99a8d0, 4), (const, 0x30, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x38007c | 29 |
| expr_59 | ExprNode | (ram, 0x99a8d4, 4) (ram, 0x99a8d4, 4), (const, 0x2e, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x38007c | 30 |
| expr_61 | ExprNode | (ram, 0x99a8d4, 4) (ram, 0x99a8d4, 4), (const, 0x30, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x38007c | 31 |
| expr_63 | ExprNode | (unique, 0xef00, 8) (unique, 0x22800, 8), (const, 0xa, 8), (const, 0x4, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x38007c | 32 |
| expr_65 | ExprNode | (unique, 0x74100, 8) (unique, 0x22800, 8), (const, 0xc, 8), (const, 0x4, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x38007c | 33 |
| expr_67 | ExprNode | (unique, 0x1000007d, 8) (unique, 0xef00, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x38007c | 34 |
| expr_69 | ExprNode | (unique, 0x10000085, 8) (unique, 0x74100, 8) | — | — |
| stmt_70 | StmtNode | store | 0x380080 | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000008d, 8), (unique, 0x23700, 8) | — | — |
| stmt_72 | StmtNode | store | 0x380080 | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000095, 8), (unique, 0x23700, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x380080 | 37 |
| expr_75 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x34, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x380080 | 38 |
| expr_77 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x36, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x380080 | 39 |
| expr_79 | ExprNode | (ram, 0x99a8d0, 4) (ram, 0x99a8d0, 4), (const, 0x34, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x380080 | 40 |
| expr_81 | ExprNode | (ram, 0x99a8d0, 4) (ram, 0x99a8d0, 4), (const, 0x36, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x380080 | 41 |
| expr_83 | ExprNode | (ram, 0x99a8d4, 4) (ram, 0x99a8d4, 4), (const, 0x34, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x380080 | 42 |
| expr_85 | ExprNode | (ram, 0x99a8d4, 4) (ram, 0x99a8d4, 4), (const, 0x36, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x380080 | 43 |
| expr_87 | ExprNode | (unique, 0xef00, 8) (unique, 0x22800, 8), (const, 0xe, 8), (const, 0x4, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x380080 | 44 |
| expr_89 | ExprNode | (unique, 0x74100, 8) (unique, 0x22800, 8), (const, 0x10, 8), (const, 0x4, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x380080 | 45 |
| expr_91 | ExprNode | (unique, 0x1000008d, 8) (unique, 0xef00, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x380080 | 46 |
| expr_93 | ExprNode | (unique, 0x10000095, 8) (unique, 0x74100, 8) | — | — |
| stmt_94 | StmtNode | store | 0x380084 | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (unique, 0x22800, 8), (unique, 0x48f00, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x380084 | 48 |
| expr_97 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x38, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x380084 | 49 |
| expr_99 | ExprNode | (ram, 0x99a8d0, 4) (ram, 0x99a8d0, 4), (const, 0x38, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x380084 | 50 |
| expr_101 | ExprNode | (ram, 0x99a8d4, 4) (ram, 0x99a8d4, 4), (const, 0x38, 4) | — | — |
| stmt_102 | StmtNode | store | 0x380088 | 51 |
| expr_103 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000009d, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x380088 | 52 |
| expr_105 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x3c, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x380088 | 53 |
| expr_107 | ExprNode | (ram, 0x99a8d0, 4) (ram, 0x99a8d0, 4), (const, 0x3c, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x380088 | 54 |
| expr_109 | ExprNode | (ram, 0x99a8d4, 4) (ram, 0x99a8d4, 4), (const, 0x3c, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x380088 | 55 |
| expr_111 | ExprNode | (unique, 0xcb00, 8) (unique, 0x22800, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x380088 | 56 |
| expr_113 | ExprNode | (unique, 0x1000009d, 8) (unique, 0xcb00, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x38008c | 57 |
| expr_115 | ExprNode | (unique, 0x31600, 1) (unique, 0x22800, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | branch | 0x38008c | 58 |
| expr_117 | ExprNode | None (ram, 0x3800a0, 1), (unique, 0x31600, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x380094 | 59 |
| expr_119 | ExprNode | (unique, 0x22f00, 4) (ram, 0x99a8d4, 4), (const, 0x1, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x380098 | 60 |
| expr_121 | ExprNode | (ram, 0x99a8d4, 4) (unique, 0x22f00, 4) | — | — |
| stmt_122 | StmtNode | return | 0x38009c | 61 |
| expr_123 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x38009c | 62 |
| expr_125 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x38009c | 63 |
| expr_127 | ExprNode | (ram, 0x99a8d0, 4) (ram, 0x99a8d0, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x38009c | 64 |
| expr_129 | ExprNode | (ram, 0x99a8d4, 4) (ram, 0x99a8d4, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x3800a0 | 65 |
| expr_131 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | return | 0x3800a4 | 66 |
| expr_133 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x3800a4 | 67 |
| expr_135 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x3800a4 | 68 |
| expr_137 | ExprNode | (ram, 0x99a8d0, 4) (ram, 0x99a8d0, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x3800a4 | 69 |
| expr_139 | ExprNode | (ram, 0x99a8d4, 4) (ram, 0x99a8d4, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x380068 | (unique, 0x10000055, 8) = (unique, 0x1000004d, 8) + (const, 0x284, 8) | (unique, 0x10000055, 8) | (unique, 0x1000004d, 8), (const, 0x284, 8) | exact |
| 1 | 0x380068 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 2 | 0x380068 | (unique, 0x1000004d, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x1000004d, 8) | (ram, 0x99a358, 8) | inferred |
| 3 | 0x380068 | (unique, 0xc000, 8) = cast((unique, 0x10000055, 8)) | (unique, 0xc000, 8) | (unique, 0x10000055, 8) | inferred |
| 4 | 0x38006c | (unique, 0xb700, 8) = int_sext((register, 0x4008, 4)) | (unique, 0xb700, 8) | (register, 0x4008, 4) | inferred |
| 5 | 0x38006c | (unique, 0x10000065, 8) = (unique, 0x1000005d, 8) + (unique, 0xb700, 8) | (unique, 0x10000065, 8) | (unique, 0x1000005d, 8), (unique, 0xb700, 8) | exact |
| 6 | 0x38006c | (unique, 0x1000005d, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x1000005d, 8) | (ram, 0x99a358, 8) | inferred |
| 7 | 0x38006c | (unique, 0x22800, 8) = cast((unique, 0x10000065, 8)) | (unique, 0x22800, 8) | (unique, 0x10000065, 8) | inferred |
| 8 | 0x380070 | (unique, 0x23700, 8) = ptradd((unique, 0x22800, 8), (const, 0x6, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (unique, 0x22800, 8), (const, 0x6, 8), (const, 0x4, 8) | inferred |
| 9 | 0x380074 | (unique, 0x23700, 8) = ptradd((unique, 0x22800, 8), (const, 0xa, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (unique, 0x22800, 8), (const, 0xa, 8), (const, 0x4, 8) | inferred |
| 10 | 0x380078 | *((unique, 0x1000006d, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0x1000006d, 8), (unique, 0x23700, 8) | exact |
| 11 | 0x380078 | *((unique, 0x10000075, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0x10000075, 8), (unique, 0x23700, 8) | exact |
| 12 | 0x380078 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x28, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x28, 4) | inferred |
| 13 | 0x380078 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x2a, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x2a, 4) | inferred |
| 14 | 0x380078 | (ram, 0x99a8d0, 4) = indirect((unique, 0x10000049, 4), (const, 0x28, 4)) | (ram, 0x99a8d0, 4) | (unique, 0x10000049, 4), (const, 0x28, 4) | inferred |
| 15 | 0x380078 | (ram, 0x99a8d0, 4) = indirect((ram, 0x99a8d0, 4), (const, 0x2a, 4)) | (ram, 0x99a8d0, 4) | (ram, 0x99a8d0, 4), (const, 0x2a, 4) | inferred |
| 16 | 0x380078 | (ram, 0x99a8d4, 4) = indirect((ram, 0x99a8d4, 4), (const, 0x28, 4)) | (ram, 0x99a8d4, 4) | (ram, 0x99a8d4, 4), (const, 0x28, 4) | inferred |
| 17 | 0x380078 | (ram, 0x99a8d4, 4) = indirect((ram, 0x99a8d4, 4), (const, 0x2a, 4)) | (ram, 0x99a8d4, 4) | (ram, 0x99a8d4, 4), (const, 0x2a, 4) | inferred |
| 18 | 0x380078 | (unique, 0xef00, 8) = ptradd((unique, 0x22800, 8), (const, 0x6, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x22800, 8), (const, 0x6, 8), (const, 0x4, 8) | inferred |
| 19 | 0x380078 | (unique, 0x74100, 8) = ptradd((unique, 0x22800, 8), (const, 0x8, 8), (const, 0x4, 8)) | (unique, 0x74100, 8) | (unique, 0x22800, 8), (const, 0x8, 8), (const, 0x4, 8) | inferred |
| 20 | 0x380078 | (unique, 0x10000049, 4) = copy((register, 0x4008, 4)) | (unique, 0x10000049, 4) | (register, 0x4008, 4) | inferred |
| 21 | 0x380078 | (unique, 0x1000006d, 8) = cast((unique, 0xef00, 8)) | (unique, 0x1000006d, 8) | (unique, 0xef00, 8) | inferred |
| 22 | 0x380078 | (unique, 0x10000075, 8) = cast((unique, 0x74100, 8)) | (unique, 0x10000075, 8) | (unique, 0x74100, 8) | inferred |
| 23 | 0x38007c | *((unique, 0x1000007d, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0x1000007d, 8), (unique, 0x23700, 8) | exact |
| 24 | 0x38007c | *((unique, 0x10000085, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0x10000085, 8), (unique, 0x23700, 8) | exact |
| 25 | 0x38007c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x2e, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x2e, 4) | inferred |
| 26 | 0x38007c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x30, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x30, 4) | inferred |
| 27 | 0x38007c | (ram, 0x99a8d0, 4) = indirect((ram, 0x99a8d0, 4), (const, 0x2e, 4)) | (ram, 0x99a8d0, 4) | (ram, 0x99a8d0, 4), (const, 0x2e, 4) | inferred |
| 28 | 0x38007c | (ram, 0x99a8d0, 4) = indirect((ram, 0x99a8d0, 4), (const, 0x30, 4)) | (ram, 0x99a8d0, 4) | (ram, 0x99a8d0, 4), (const, 0x30, 4) | inferred |
| 29 | 0x38007c | (ram, 0x99a8d4, 4) = indirect((ram, 0x99a8d4, 4), (const, 0x2e, 4)) | (ram, 0x99a8d4, 4) | (ram, 0x99a8d4, 4), (const, 0x2e, 4) | inferred |
| 30 | 0x38007c | (ram, 0x99a8d4, 4) = indirect((ram, 0x99a8d4, 4), (const, 0x30, 4)) | (ram, 0x99a8d4, 4) | (ram, 0x99a8d4, 4), (const, 0x30, 4) | inferred |
| 31 | 0x38007c | (unique, 0xef00, 8) = ptradd((unique, 0x22800, 8), (const, 0xa, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x22800, 8), (const, 0xa, 8), (const, 0x4, 8) | inferred |
| 32 | 0x38007c | (unique, 0x74100, 8) = ptradd((unique, 0x22800, 8), (const, 0xc, 8), (const, 0x4, 8)) | (unique, 0x74100, 8) | (unique, 0x22800, 8), (const, 0xc, 8), (const, 0x4, 8) | inferred |
| 33 | 0x38007c | (unique, 0x1000007d, 8) = cast((unique, 0xef00, 8)) | (unique, 0x1000007d, 8) | (unique, 0xef00, 8) | inferred |
| 34 | 0x38007c | (unique, 0x10000085, 8) = cast((unique, 0x74100, 8)) | (unique, 0x10000085, 8) | (unique, 0x74100, 8) | inferred |
| 35 | 0x380080 | *((unique, 0x1000008d, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0x1000008d, 8), (unique, 0x23700, 8) | exact |
| 36 | 0x380080 | *((unique, 0x10000095, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0x10000095, 8), (unique, 0x23700, 8) | exact |
| 37 | 0x380080 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x34, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x34, 4) | inferred |
| 38 | 0x380080 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x36, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x36, 4) | inferred |
| 39 | 0x380080 | (ram, 0x99a8d0, 4) = indirect((ram, 0x99a8d0, 4), (const, 0x34, 4)) | (ram, 0x99a8d0, 4) | (ram, 0x99a8d0, 4), (const, 0x34, 4) | inferred |
| 40 | 0x380080 | (ram, 0x99a8d0, 4) = indirect((ram, 0x99a8d0, 4), (const, 0x36, 4)) | (ram, 0x99a8d0, 4) | (ram, 0x99a8d0, 4), (const, 0x36, 4) | inferred |
| 41 | 0x380080 | (ram, 0x99a8d4, 4) = indirect((ram, 0x99a8d4, 4), (const, 0x34, 4)) | (ram, 0x99a8d4, 4) | (ram, 0x99a8d4, 4), (const, 0x34, 4) | inferred |
| 42 | 0x380080 | (ram, 0x99a8d4, 4) = indirect((ram, 0x99a8d4, 4), (const, 0x36, 4)) | (ram, 0x99a8d4, 4) | (ram, 0x99a8d4, 4), (const, 0x36, 4) | inferred |
| 43 | 0x380080 | (unique, 0xef00, 8) = ptradd((unique, 0x22800, 8), (const, 0xe, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x22800, 8), (const, 0xe, 8), (const, 0x4, 8) | inferred |
| 44 | 0x380080 | (unique, 0x74100, 8) = ptradd((unique, 0x22800, 8), (const, 0x10, 8), (const, 0x4, 8)) | (unique, 0x74100, 8) | (unique, 0x22800, 8), (const, 0x10, 8), (const, 0x4, 8) | inferred |
| 45 | 0x380080 | (unique, 0x1000008d, 8) = cast((unique, 0xef00, 8)) | (unique, 0x1000008d, 8) | (unique, 0xef00, 8) | inferred |
| 46 | 0x380080 | (unique, 0x10000095, 8) = cast((unique, 0x74100, 8)) | (unique, 0x10000095, 8) | (unique, 0x74100, 8) | inferred |
| 47 | 0x380084 | *((unique, 0x22800, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x22800, 8), (unique, 0x48f00, 4) | exact |
| 48 | 0x380084 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x38, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x38, 4) | inferred |
| 49 | 0x380084 | (ram, 0x99a8d0, 4) = indirect((ram, 0x99a8d0, 4), (const, 0x38, 4)) | (ram, 0x99a8d0, 4) | (ram, 0x99a8d0, 4), (const, 0x38, 4) | inferred |
| 50 | 0x380084 | (ram, 0x99a8d4, 4) = indirect((ram, 0x99a8d4, 4), (const, 0x38, 4)) | (ram, 0x99a8d4, 4) | (ram, 0x99a8d4, 4), (const, 0x38, 4) | inferred |
| 51 | 0x380088 | *((unique, 0x1000009d, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x1000009d, 8), (const, 0x0, 8) | exact |
| 52 | 0x380088 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x3c, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x3c, 4) | inferred |
| 53 | 0x380088 | (ram, 0x99a8d0, 4) = indirect((ram, 0x99a8d0, 4), (const, 0x3c, 4)) | (ram, 0x99a8d0, 4) | (ram, 0x99a8d0, 4), (const, 0x3c, 4) | inferred |
| 54 | 0x380088 | (ram, 0x99a8d4, 4) = indirect((ram, 0x99a8d4, 4), (const, 0x3c, 4)) | (ram, 0x99a8d4, 4) | (ram, 0x99a8d4, 4), (const, 0x3c, 4) | inferred |
| 55 | 0x380088 | (unique, 0xcb00, 8) = ptradd((unique, 0x22800, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (unique, 0x22800, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 56 | 0x380088 | (unique, 0x1000009d, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x1000009d, 8) | (unique, 0xcb00, 8) | inferred |
| 57 | 0x38008c | (unique, 0x31600, 1) = int_notequal((unique, 0x22800, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x22800, 8), (const, 0x0, 8) | inferred |
| 58 | 0x38008c | if ((unique, 0x31600, 1)) goto (ram, 0x3800a0, 1) |  | (ram, 0x3800a0, 1), (unique, 0x31600, 1) | inferred |
| 59 | 0x380094 | (unique, 0x22f00, 4) = (ram, 0x99a8d4, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (ram, 0x99a8d4, 4), (const, 0x1, 4) | exact |
| 60 | 0x380098 | (ram, 0x99a8d4, 4) = copy((unique, 0x22f00, 4)) | (ram, 0x99a8d4, 4) | (unique, 0x22f00, 4) | inferred |
| 61 | 0x38009c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 62 | 0x38009c | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 63 | 0x38009c | (ram, 0x99a8d0, 4) = copy((ram, 0x99a8d0, 4)) | (ram, 0x99a8d0, 4) | (ram, 0x99a8d0, 4) | inferred |
| 64 | 0x38009c | (ram, 0x99a8d4, 4) = copy((ram, 0x99a8d4, 4)) | (ram, 0x99a8d4, 4) | (ram, 0x99a8d4, 4) | inferred |
| 65 | 0x3800a0 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 66 | 0x3800a4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 67 | 0x3800a4 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 68 | 0x3800a4 | (ram, 0x99a8d0, 4) = copy((ram, 0x99a8d0, 4)) | (ram, 0x99a8d0, 4) | (ram, 0x99a8d0, 4) | inferred |
| 69 | 0x3800a4 | (ram, 0x99a8d4, 4) = copy((ram, 0x99a8d4, 4)) | (ram, 0x99a8d4, 4) | (ram, 0x99a8d4, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x380050\n0x38008c"]
    BB1["Block 1\n0x3800a0\n0x3800a4"]
    BB2["Block 2\n0x380090\n0x38009c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x380050 | 0x38008c | 0 | 2 |
| 1 | 0x3800a0 | 0x3800a4 | 1 | 0 |
| 2 | 0x380090 | 0x38009c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x380050\n0x38008f"]
    BB1["Block 1\n0x380090\n0x38009f"]
    BB2["Block 2\n0x3800a0\n0x3800a7"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x380050 | 0x38008f | 16 |
| 1 | 0x380090 | 0x38009f | 4 |
| 2 | 0x3800a0 | 0x3800a7 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | instance | void * |
| parameter | offset | typedef RwInt32 sdword |
| parameter | size | typedef RwInt32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x1000006d, 8) |
| global_write | addr: (unique, 0x10000075, 8) |
| global_write | addr: (unique, 0x1000007d, 8) |
| global_write | addr: (unique, 0x10000085, 8) |
| global_write | addr: (unique, 0x1000008d, 8) |
| global_write | addr: (unique, 0x10000095, 8) |
| global_write | addr: (unique, 0x22800, 8) |
| global_write | addr: (unique, 0x1000009d, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x94af30` | — | — | DATA | No | Yes |
| `0x869538` | — | — | INDIRECTION | No | Yes |
| `0x891e28` | — | — | DATA | No | Yes |
| `0x36f434` | RwEngineInit | — | PARAM | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94f000` | — | _rwResourcesOpen | — | DATA | Yes | Yes |
