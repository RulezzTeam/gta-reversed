# Function: `_rwVectorClose`

| Property | Value |
| -------- | ----- |
| **Address** | `0x38241c` |
| **Signature** | `void * _rwVectorClose(void * instance, RwInt32 offset, RwInt32 size)` |
| **Return Type** | `void *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 37 |
| **Body Range** | `0x38241c` .. `0x3824af` |

## Function Metadata

**Comment:**

bavector.cpp:1465
DWARF DIE: 1416d0
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x38241c
 * Signature: void * _rwVectorClose(void * instance, RwInt32 offset, RwInt32 size)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4048, 8) | (global)
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: long | long
 * TYPE: int | int
 * TYPE: void * | void
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 */

/* bavector.cpp:1465
   DWARF DIE: 1416d0
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void * _rwVectorClose(void *instance,RwInt32 offset,RwInt32 size)

{
  long lVar1;
  int iVar2;
  
                    /* Begin: inline void InvSqrtTableDestroy(void) */
  lVar1 = *(long *)((long)RwEngineInstance + (long)_ZL12vectorModule_0 + 8);
  iVar2 = _ZL12vectorModule_0;
  if (lVar1 != 0) {
    (**(code **)((long)RwEngineInstance + 0x250))(lVar1,offset,size);
    iVar2 = _ZL12vectorModule_0;
    *(undefined8 *)((long)RwEngineInstance + (long)_ZL12vectorModule_0 + 8) = 0;
  }
                    /* Begin: inline void SqrtTableDestroy(void) */
  if (*(long *)((long)RwEngineInstance + (long)iVar2) != 0) {
    (**(code **)((long)RwEngineInstance + 0x250))();
    *(undefined8 *)((long)RwEngineInstance + (long)_ZL12vectorModule_0) = 0;
  }
  _ZL12vectorModule_1 = _ZL12vectorModule_1 + -1;
  return instance;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x382438` | **INT_SEXT** | `(register, 0x4050, 8)` | `(ram, 0x99a970, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x382448` | **INT_ADD** | `(unique, 0x10000038, 8)` | `(unique, 0x10000030, 8), (unique, 0x10000018, 8)` | Integer addition |
| 2 | `0x382448` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x382448` | **INT_ADD** | `(unique, 0x10000018, 8)` | `(register, 0x4050, 8), (const, 0x8, 8)` | Integer addition |
| 4 | `0x382448` | **CAST** | `(unique, 0x10000030, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 5 | `0x382448` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000038, 8)` | Type cast without changing bit representation |
| 6 | `0x38244c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 7 | `0x38244c` | **CBRANCH** | `` | `(ram, 0x382470, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 8 | `0x38244c` | **COPY** | `(unique, 0x1000002c, 4)` | `(ram, 0x99a970, 4)` | Direct copy/assignment of a value |
| 9 | `0x382450` | **INT_ADD** | `(unique, 0x10000048, 8)` | `(unique, 0x10000040, 8), (const, 0x250, 8)` | Integer addition |
| 10 | `0x382450` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 11 | `0x382450` | **CAST** | `(unique, 0x10000040, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 12 | `0x382450` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000048, 8)` | Type cast without changing bit representation |
| 13 | `0x382458` | **CALLIND** | `` | `(register, 0x4048, 8), (register, 0x4040, 8), (register, 0x4008, 4), ...` | Indirect (virtual/computed) function call |
| 14 | `0x382458` | **INDIRECT** | `(ram, 0x99a970, 4)` | `(ram, 0x99a970, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x382458` | **INDIRECT** | `(ram, 0x99a974, 4)` | `(ram, 0x99a974, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x382458` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x382458` | **COPY** | `(unique, 0x10000028, 4)` | `(ram, 0x99a970, 4)` | Direct copy/assignment of a value |
| 18 | `0x382460` | **INT_SEXT** | `(register, 0x4050, 8)` | `(ram, 0x99a970, 4)` | Sign-extend integer to a larger bit-width |
| 19 | `0x382468` | **INT_ADD** | `(unique, 0x10000058, 8)` | `(unique, 0x10000050, 8), (unique, 0x10000020, 8)` | Integer addition |
| 20 | `0x382468` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 21 | `0x382468` | **INDIRECT** | `(ram, 0x99a970, 4)` | `(ram, 0x99a970, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x382468` | **INDIRECT** | `(ram, 0x99a974, 4)` | `(ram, 0x99a974, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x382468` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x382468` | **INT_ADD** | `(unique, 0x10000020, 8)` | `(register, 0x4050, 8), (const, 0x8, 8)` | Integer addition |
| 25 | `0x382468` | **CAST** | `(unique, 0x10000050, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 26 | `0x382468` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000058, 8)` | Type cast without changing bit representation |
| 27 | `0x382470` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4050, 4)` | Sign-extend integer to a larger bit-width |
| 28 | `0x382470` | **INT_ADD** | `(unique, 0x10000068, 8)` | `(unique, 0x10000060, 8), (unique, 0xb700, 8)` | Integer addition |
| 29 | `0x382470` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 30 | `0x382470` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(unique, 0x1000002c, 4), (unique, 0x10000028, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x382470` | **MULTIEQUAL** | `(ram, 0x99a970, 4)` | `(ram, 0x99a970, 4), (ram, 0x99a970, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x382470` | **MULTIEQUAL** | `(ram, 0x99a974, 4)` | `(ram, 0x99a974, 4), (ram, 0x99a974, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x382470` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x382470` | **CAST** | `(unique, 0x10000060, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 35 | `0x382470` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000068, 8)` | Type cast without changing bit representation |
| 36 | `0x382474` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 37 | `0x382474` | **CBRANCH** | `` | `(ram, 0x38248c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 38 | `0x382478` | **INT_ADD** | `(unique, 0x10000078, 8)` | `(unique, 0x10000070, 8), (const, 0x250, 8)` | Integer addition |
| 39 | `0x382478` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 40 | `0x382478` | **CAST** | `(unique, 0x10000070, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 41 | `0x382478` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000078, 8)` | Type cast without changing bit representation |
| 42 | `0x38247c` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 43 | `0x38247c` | **INDIRECT** | `(ram, 0x99a970, 4)` | `(ram, 0x99a970, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x38247c` | **INDIRECT** | `(ram, 0x99a974, 4)` | `(ram, 0x99a974, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x38247c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x382484` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x99a970, 4)` | Sign-extend integer to a larger bit-width |
| 47 | `0x382488` | **INT_ADD** | `(unique, 0x10000088, 8)` | `(unique, 0x10000080, 8), (register, 0x4048, 8)` | Integer addition |
| 48 | `0x382488` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8)` | Store value to memory address |
| 49 | `0x382488` | **INDIRECT** | `(ram, 0x99a970, 4)` | `(ram, 0x99a970, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x382488` | **INDIRECT** | `(ram, 0x99a974, 4)` | `(ram, 0x99a974, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x382488` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x382488` | **CAST** | `(unique, 0x10000080, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 53 | `0x382488` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000088, 8)` | Type cast without changing bit representation |
| 54 | `0x38248c` | **MULTIEQUAL** | `(ram, 0x99a970, 4)` | `(ram, 0x99a970, 4), (ram, 0x99a970, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x38248c` | **MULTIEQUAL** | `(ram, 0x99a974, 4)` | `(ram, 0x99a974, 4), (ram, 0x99a974, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x38248c` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x382494` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 58 | `0x3824a0` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(ram, 0x99a974, 4), (const, 0xffffffff, 4)` | Integer addition |
| 59 | `0x3824a4` | **COPY** | `(ram, 0x99a974, 4)` | `(unique, 0x78c00, 4)` | Direct copy/assignment of a value |
| 60 | `0x3824ac` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 61 | `0x3824ac` | **COPY** | `(ram, 0x99a970, 4)` | `(ram, 0x99a970, 4)` | Direct copy/assignment of a value |
| 62 | `0x3824ac` | **COPY** | `(ram, 0x99a974, 4)` | `(ram, 0x99a974, 4)` | Direct copy/assignment of a value |
| 63 | `0x3824ac` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| CALLIND | Indirect (virtual/computed) function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar1 | (register, 0x4040, 8) | ? | — | 40 | 48 | 8 |
| iVar2 | (unique, 0x10000028, 4) | ? | — | 191 | 242 | 51 |
| iVar2 | (unique, 0x1000002c, 4) | ? | — | 191 | 243 | 52 |
| iVar2 | (register, 0x4050, 4) | ? | — | 66 | 191 | 125 |
| instance | (register, 0x4000, 8) | ? | — | 94 | 94 | 0 |
| offset | (register, 0x4008, 4) | ? | — | 48 | 48 | 0 |
| size | (register, 0x4010, 4) | ? | — | 48 | 48 | 0 |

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

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar2 | (register, 0x4050, 4) | 0x382470 | INT_SEXT@0x382470 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 12

## Decompiler AST

Nodes: 134 | Edges: 133

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x38241c | — |
| block_1 | BlockNode | B1 | 0x382450 | — |
| block_2 | BlockNode | B2 | 0x382470 | — |
| block_3 | BlockNode | B3 | 0x382478 | — |
| block_4 | BlockNode | B4 | 0x38248c | — |
| stmt_0 | StmtNode | assignment | 0x382438 | 0 |
| expr_1 | ExprNode | (register, 0x4050, 8) (ram, 0x99a970, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x382448 | 1 |
| expr_3 | ExprNode | (unique, 0x10000038, 8) (unique, 0x10000030, 8), (unique, 0x10000018, 8) | — | — |
| stmt_4 | StmtNode | load | 0x382448 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x382448 | 3 |
| expr_7 | ExprNode | (unique, 0x10000018, 8) (register, 0x4050, 8), (const, 0x8, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x382448 | 4 |
| expr_9 | ExprNode | (unique, 0x10000030, 8) (ram, 0x99a358, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x382448 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000038, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x38244c | 6 |
| expr_13 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x38244c | 7 |
| expr_15 | ExprNode | None (ram, 0x382470, 1), (unique, 0x31600, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x38244c | 8 |
| expr_17 | ExprNode | (unique, 0x1000002c, 4) (ram, 0x99a970, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x382450 | 9 |
| expr_19 | ExprNode | (unique, 0x10000048, 8) (unique, 0x10000040, 8), (const, 0x250, 8) | — | — |
| stmt_20 | StmtNode | load | 0x382450 | 10 |
| expr_21 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x382450 | 11 |
| expr_23 | ExprNode | (unique, 0x10000040, 8) (ram, 0x99a358, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x382450 | 12 |
| expr_25 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000048, 8) | — | — |
| stmt_26 | StmtNode | call | 0x382458 | 13 |
| expr_27 | ExprNode | None (register, 0x4048, 8), (register, 0x4040, 8), (register, 0x4008, 4), (re... | — | — |
| stmt_28 | StmtNode | assignment | 0x382458 | 14 |
| expr_29 | ExprNode | (ram, 0x99a970, 4) (ram, 0x99a970, 4), (const, 0x30, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x382458 | 15 |
| expr_31 | ExprNode | (ram, 0x99a974, 4) (ram, 0x99a974, 4), (const, 0x30, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x382458 | 16 |
| expr_33 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x30, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x382458 | 17 |
| expr_35 | ExprNode | (unique, 0x10000028, 4) (ram, 0x99a970, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x382460 | 18 |
| expr_37 | ExprNode | (register, 0x4050, 8) (ram, 0x99a970, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x382468 | 19 |
| expr_39 | ExprNode | (unique, 0x10000058, 8) (unique, 0x10000050, 8), (unique, 0x10000020, 8) | — | — |
| stmt_40 | StmtNode | store | 0x382468 | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x382468 | 21 |
| expr_43 | ExprNode | (ram, 0x99a970, 4) (ram, 0x99a970, 4), (const, 0x3f, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x382468 | 22 |
| expr_45 | ExprNode | (ram, 0x99a974, 4) (ram, 0x99a974, 4), (const, 0x3f, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x382468 | 23 |
| expr_47 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x3f, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x382468 | 24 |
| expr_49 | ExprNode | (unique, 0x10000020, 8) (register, 0x4050, 8), (const, 0x8, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x382468 | 25 |
| expr_51 | ExprNode | (unique, 0x10000050, 8) (ram, 0x99a358, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x382468 | 26 |
| expr_53 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000058, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x382470 | 27 |
| expr_55 | ExprNode | (unique, 0xb700, 8) (register, 0x4050, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x382470 | 28 |
| expr_57 | ExprNode | (unique, 0x10000068, 8) (unique, 0x10000060, 8), (unique, 0xb700, 8) | — | — |
| stmt_58 | StmtNode | load | 0x382470 | 29 |
| expr_59 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x382470 | 30 |
| expr_61 | ExprNode | (register, 0x4050, 4) (unique, 0x1000002c, 4), (unique, 0x10000028, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x382470 | 31 |
| expr_63 | ExprNode | (ram, 0x99a970, 4) (ram, 0x99a970, 4), (ram, 0x99a970, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x382470 | 32 |
| expr_65 | ExprNode | (ram, 0x99a974, 4) (ram, 0x99a974, 4), (ram, 0x99a974, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x382470 | 33 |
| expr_67 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x382470 | 34 |
| expr_69 | ExprNode | (unique, 0x10000060, 8) (ram, 0x99a358, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x382470 | 35 |
| expr_71 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000068, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x382474 | 36 |
| expr_73 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | branch | 0x382474 | 37 |
| expr_75 | ExprNode | None (ram, 0x38248c, 1), (unique, 0x31600, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x382478 | 38 |
| expr_77 | ExprNode | (unique, 0x10000078, 8) (unique, 0x10000070, 8), (const, 0x250, 8) | — | — |
| stmt_78 | StmtNode | load | 0x382478 | 39 |
| expr_79 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x382478 | 40 |
| expr_81 | ExprNode | (unique, 0x10000070, 8) (ram, 0x99a358, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x382478 | 41 |
| expr_83 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000078, 8) | — | — |
| stmt_84 | StmtNode | call | 0x38247c | 42 |
| expr_85 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x38247c | 43 |
| expr_87 | ExprNode | (ram, 0x99a970, 4) (ram, 0x99a970, 4), (const, 0x4d, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x38247c | 44 |
| expr_89 | ExprNode | (ram, 0x99a974, 4) (ram, 0x99a974, 4), (const, 0x4d, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x38247c | 45 |
| expr_91 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x4d, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x382484 | 46 |
| expr_93 | ExprNode | (register, 0x4048, 8) (ram, 0x99a970, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x382488 | 47 |
| expr_95 | ExprNode | (unique, 0x10000088, 8) (unique, 0x10000080, 8), (register, 0x4048, 8) | — | — |
| stmt_96 | StmtNode | store | 0x382488 | 48 |
| expr_97 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x382488 | 49 |
| expr_99 | ExprNode | (ram, 0x99a970, 4) (ram, 0x99a970, 4), (const, 0x59, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x382488 | 50 |
| expr_101 | ExprNode | (ram, 0x99a974, 4) (ram, 0x99a974, 4), (const, 0x59, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x382488 | 51 |
| expr_103 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x59, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x382488 | 52 |
| expr_105 | ExprNode | (unique, 0x10000080, 8) (ram, 0x99a358, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x382488 | 53 |
| expr_107 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000088, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x38248c | 54 |
| expr_109 | ExprNode | (ram, 0x99a970, 4) (ram, 0x99a970, 4), (ram, 0x99a970, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x38248c | 55 |
| expr_111 | ExprNode | (ram, 0x99a974, 4) (ram, 0x99a974, 4), (ram, 0x99a974, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x38248c | 56 |
| expr_113 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x382494 | 57 |
| expr_115 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x3824a0 | 58 |
| expr_117 | ExprNode | (unique, 0x78c00, 4) (ram, 0x99a974, 4), (const, 0xffffffff, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x3824a4 | 59 |
| expr_119 | ExprNode | (ram, 0x99a974, 4) (unique, 0x78c00, 4) | — | — |
| stmt_120 | StmtNode | return | 0x3824ac | 60 |
| expr_121 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x3824ac | 61 |
| expr_123 | ExprNode | (ram, 0x99a970, 4) (ram, 0x99a970, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x3824ac | 62 |
| expr_125 | ExprNode | (ram, 0x99a974, 4) (ram, 0x99a974, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x3824ac | 63 |
| expr_127 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x382438 | (register, 0x4050, 8) = int_sext((ram, 0x99a970, 4)) | (register, 0x4050, 8) | (ram, 0x99a970, 4) | inferred |
| 1 | 0x382448 | (unique, 0x10000038, 8) = (unique, 0x10000030, 8) + (unique, 0x10000018, 8) | (unique, 0x10000038, 8) | (unique, 0x10000030, 8), (unique, 0x10000018, 8) | exact |
| 2 | 0x382448 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x382448 | (unique, 0x10000018, 8) = (register, 0x4050, 8) + (const, 0x8, 8) | (unique, 0x10000018, 8) | (register, 0x4050, 8), (const, 0x8, 8) | exact |
| 4 | 0x382448 | (unique, 0x10000030, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000030, 8) | (ram, 0x99a358, 8) | inferred |
| 5 | 0x382448 | (unique, 0xc200, 8) = cast((unique, 0x10000038, 8)) | (unique, 0xc200, 8) | (unique, 0x10000038, 8) | inferred |
| 6 | 0x38244c | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 7 | 0x38244c | if ((unique, 0x31600, 1)) goto (ram, 0x382470, 1) |  | (ram, 0x382470, 1), (unique, 0x31600, 1) | inferred |
| 8 | 0x38244c | (unique, 0x1000002c, 4) = copy((ram, 0x99a970, 4)) | (unique, 0x1000002c, 4) | (ram, 0x99a970, 4) | inferred |
| 9 | 0x382450 | (unique, 0x10000048, 8) = (unique, 0x10000040, 8) + (const, 0x250, 8) | (unique, 0x10000048, 8) | (unique, 0x10000040, 8), (const, 0x250, 8) | exact |
| 10 | 0x382450 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 11 | 0x382450 | (unique, 0x10000040, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000040, 8) | (ram, 0x99a358, 8) | inferred |
| 12 | 0x382450 | (unique, 0xc200, 8) = cast((unique, 0x10000048, 8)) | (unique, 0xc200, 8) | (unique, 0x10000048, 8) | inferred |
| 13 | 0x382458 | (register, 0x4048, 8)((register, 0x4040, 8), (register, 0x4008, 4), (register, 0x4010, 4)) |  | (register, 0x4048, 8), (register, 0x4040, 8), (register, 0x4008, 4)... | inferred |
| 14 | 0x382458 | (ram, 0x99a970, 4) = indirect((ram, 0x99a970, 4), (const, 0x30, 4)) | (ram, 0x99a970, 4) | (ram, 0x99a970, 4), (const, 0x30, 4) | inferred |
| 15 | 0x382458 | (ram, 0x99a974, 4) = indirect((ram, 0x99a974, 4), (const, 0x30, 4)) | (ram, 0x99a974, 4) | (ram, 0x99a974, 4), (const, 0x30, 4) | inferred |
| 16 | 0x382458 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x30, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x30, 4) | inferred |
| 17 | 0x382458 | (unique, 0x10000028, 4) = copy((ram, 0x99a970, 4)) | (unique, 0x10000028, 4) | (ram, 0x99a970, 4) | inferred |
| 18 | 0x382460 | (register, 0x4050, 8) = int_sext((ram, 0x99a970, 4)) | (register, 0x4050, 8) | (ram, 0x99a970, 4) | inferred |
| 19 | 0x382468 | (unique, 0x10000058, 8) = (unique, 0x10000050, 8) + (unique, 0x10000020, 8) | (unique, 0x10000058, 8) | (unique, 0x10000050, 8), (unique, 0x10000020, 8) | exact |
| 20 | 0x382468 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 21 | 0x382468 | (ram, 0x99a970, 4) = indirect((ram, 0x99a970, 4), (const, 0x3f, 4)) | (ram, 0x99a970, 4) | (ram, 0x99a970, 4), (const, 0x3f, 4) | inferred |
| 22 | 0x382468 | (ram, 0x99a974, 4) = indirect((ram, 0x99a974, 4), (const, 0x3f, 4)) | (ram, 0x99a974, 4) | (ram, 0x99a974, 4), (const, 0x3f, 4) | inferred |
| 23 | 0x382468 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x3f, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x3f, 4) | inferred |
| 24 | 0x382468 | (unique, 0x10000020, 8) = (register, 0x4050, 8) + (const, 0x8, 8) | (unique, 0x10000020, 8) | (register, 0x4050, 8), (const, 0x8, 8) | exact |
| 25 | 0x382468 | (unique, 0x10000050, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000050, 8) | (ram, 0x99a358, 8) | inferred |
| 26 | 0x382468 | (unique, 0xc200, 8) = cast((unique, 0x10000058, 8)) | (unique, 0xc200, 8) | (unique, 0x10000058, 8) | inferred |
| 27 | 0x382470 | (unique, 0xb700, 8) = int_sext((register, 0x4050, 4)) | (unique, 0xb700, 8) | (register, 0x4050, 4) | inferred |
| 28 | 0x382470 | (unique, 0x10000068, 8) = (unique, 0x10000060, 8) + (unique, 0xb700, 8) | (unique, 0x10000068, 8) | (unique, 0x10000060, 8), (unique, 0xb700, 8) | exact |
| 29 | 0x382470 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 30 | 0x382470 | (register, 0x4050, 4) = phi((unique, 0x1000002c, 4), (unique, 0x10000028, 4)) | (register, 0x4050, 4) | (unique, 0x1000002c, 4), (unique, 0x10000028, 4) | inferred |
| 31 | 0x382470 | (ram, 0x99a970, 4) = phi((ram, 0x99a970, 4), (ram, 0x99a970, 4)) | (ram, 0x99a970, 4) | (ram, 0x99a970, 4), (ram, 0x99a970, 4) | inferred |
| 32 | 0x382470 | (ram, 0x99a974, 4) = phi((ram, 0x99a974, 4), (ram, 0x99a974, 4)) | (ram, 0x99a974, 4) | (ram, 0x99a974, 4), (ram, 0x99a974, 4) | inferred |
| 33 | 0x382470 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 34 | 0x382470 | (unique, 0x10000060, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000060, 8) | (ram, 0x99a358, 8) | inferred |
| 35 | 0x382470 | (unique, 0xe300, 8) = cast((unique, 0x10000068, 8)) | (unique, 0xe300, 8) | (unique, 0x10000068, 8) | inferred |
| 36 | 0x382474 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 37 | 0x382474 | if ((unique, 0x31600, 1)) goto (ram, 0x38248c, 1) |  | (ram, 0x38248c, 1), (unique, 0x31600, 1) | inferred |
| 38 | 0x382478 | (unique, 0x10000078, 8) = (unique, 0x10000070, 8) + (const, 0x250, 8) | (unique, 0x10000078, 8) | (unique, 0x10000070, 8), (const, 0x250, 8) | exact |
| 39 | 0x382478 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 40 | 0x382478 | (unique, 0x10000070, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000070, 8) | (ram, 0x99a358, 8) | inferred |
| 41 | 0x382478 | (unique, 0xc200, 8) = cast((unique, 0x10000078, 8)) | (unique, 0xc200, 8) | (unique, 0x10000078, 8) | inferred |
| 42 | 0x38247c | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 43 | 0x38247c | (ram, 0x99a970, 4) = indirect((ram, 0x99a970, 4), (const, 0x4d, 4)) | (ram, 0x99a970, 4) | (ram, 0x99a970, 4), (const, 0x4d, 4) | inferred |
| 44 | 0x38247c | (ram, 0x99a974, 4) = indirect((ram, 0x99a974, 4), (const, 0x4d, 4)) | (ram, 0x99a974, 4) | (ram, 0x99a974, 4), (const, 0x4d, 4) | inferred |
| 45 | 0x38247c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x4d, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x4d, 4) | inferred |
| 46 | 0x382484 | (register, 0x4048, 8) = int_sext((ram, 0x99a970, 4)) | (register, 0x4048, 8) | (ram, 0x99a970, 4) | inferred |
| 47 | 0x382488 | (unique, 0x10000088, 8) = (unique, 0x10000080, 8) + (register, 0x4048, 8) | (unique, 0x10000088, 8) | (unique, 0x10000080, 8), (register, 0x4048, 8) | exact |
| 48 | 0x382488 | *((unique, 0xe300, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8) | exact |
| 49 | 0x382488 | (ram, 0x99a970, 4) = indirect((ram, 0x99a970, 4), (const, 0x59, 4)) | (ram, 0x99a970, 4) | (ram, 0x99a970, 4), (const, 0x59, 4) | inferred |
| 50 | 0x382488 | (ram, 0x99a974, 4) = indirect((ram, 0x99a974, 4), (const, 0x59, 4)) | (ram, 0x99a974, 4) | (ram, 0x99a974, 4), (const, 0x59, 4) | inferred |
| 51 | 0x382488 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x59, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x59, 4) | inferred |
| 52 | 0x382488 | (unique, 0x10000080, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000080, 8) | (ram, 0x99a358, 8) | inferred |
| 53 | 0x382488 | (unique, 0xe300, 8) = cast((unique, 0x10000088, 8)) | (unique, 0xe300, 8) | (unique, 0x10000088, 8) | inferred |
| 54 | 0x38248c | (ram, 0x99a970, 4) = phi((ram, 0x99a970, 4), (ram, 0x99a970, 4)) | (ram, 0x99a970, 4) | (ram, 0x99a970, 4), (ram, 0x99a970, 4) | inferred |
| 55 | 0x38248c | (ram, 0x99a974, 4) = phi((ram, 0x99a974, 4), (ram, 0x99a974, 4)) | (ram, 0x99a974, 4) | (ram, 0x99a974, 4), (ram, 0x99a974, 4) | inferred |
| 56 | 0x38248c | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 57 | 0x382494 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 58 | 0x3824a0 | (unique, 0x78c00, 4) = (ram, 0x99a974, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (ram, 0x99a974, 4), (const, 0xffffffff, 4) | exact |
| 59 | 0x3824a4 | (ram, 0x99a974, 4) = copy((unique, 0x78c00, 4)) | (ram, 0x99a974, 4) | (unique, 0x78c00, 4) | inferred |
| 60 | 0x3824ac | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 61 | 0x3824ac | (ram, 0x99a970, 4) = copy((ram, 0x99a970, 4)) | (ram, 0x99a970, 4) | (ram, 0x99a970, 4) | inferred |
| 62 | 0x3824ac | (ram, 0x99a974, 4) = copy((ram, 0x99a974, 4)) | (ram, 0x99a974, 4) | (ram, 0x99a974, 4) | inferred |
| 63 | 0x3824ac | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x38241c\n0x38244c"]
    BB1["Block 1\n0x382450\n0x38246c"]
    BB2["Block 2\n0x382470\n0x382474"]
    BB3["Block 3\n0x382478\n0x382488"]
    BB4["Block 4\n0x38248c\n0x3824ac"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x38241c | 0x38244c | 0 | 2 |
| 1 | 0x382450 | 0x38246c | 1 | 1 |
| 2 | 0x382470 | 0x382474 | 2 | 2 |
| 3 | 0x382478 | 0x382488 | 1 | 1 |
| 4 | 0x38248c | 0x3824ac | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x38241c\n0x38244f"]
    BB1["Block 1\n0x382450\n0x38246f"]
    BB2["Block 2\n0x382470\n0x382477"]
    BB3["Block 3\n0x382478\n0x38248b"]
    BB4["Block 4\n0x38248c\n0x3824af"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x38241c | 0x38244f | 13 |
| 1 | 0x382450 | 0x38246f | 8 |
| 2 | 0x382470 | 0x382477 | 2 |
| 3 | 0x382478 | 0x38248b | 5 |
| 4 | 0x38248c | 0x3824af | 9 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |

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
| call_arg | callee: (register, 0x4048, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    _rwVectorClose["_rwVectorClose"]
    None_callee[""]
    _rwVectorClose --->|"indirect"| None_callee
    None_callee[""]
    _rwVectorClose --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4048, 8)` | `—` | `(register, 0x4048, 8)` | `0x382458` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x38247c` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x94e600` | — | — | DATA | No | Yes |
| `0x8696f0` | — | — | INDIRECTION | No | Yes |
| `0x8924a0` | — | — | DATA | No | Yes |
| `0x36f278` | RwEngineInit | — | PARAM | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | _rwVectorClose | — | WRITE | Yes | Yes |
