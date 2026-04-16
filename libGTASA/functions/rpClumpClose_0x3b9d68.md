# Function: `_rpClumpClose`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3b9d68` |
| **Signature** | `void * _rpClumpClose(void * instance, RwInt32 offset, RwInt32 size)` |
| **Return Type** | `void *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 48 |
| **Body Range** | `0x3b9d68` .. `0x3b9e27` |

## Function Metadata

**Comment:**

baclump.cpp:1637
DWARF DIE: 1ab2bb
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3b9d68
 * Signature: void * _rpClumpClose(void * instance, RwInt32 offset, RwInt32 size)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwFreeListForAllUsed @ 0x32a900 | (global)
 * CALLEE: RwFreeListDestroy @ 0x321f10 | (global)
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: long | long
 * TYPE: void * | void
 */

/* baclump.cpp:1637
   DWARF DIE: 1ab2bb
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void * _rpClumpClose(void *instance,RwInt32 offset,RwInt32 size)

{
  long lVar1;
  
  RwFreeListForAllUsed
            (*(RwFreeList **)((long)RwEngineInstance + (long)_ZL11clumpModule_0 + 8),
             ClumpTidyDestroyClump,(void *)0x0);
  RwFreeListForAllUsed
            (*(RwFreeList **)((long)RwEngineInstance + (long)_ZL11clumpModule_0),
             ClumpTidyDestroyAtomic,(void *)0x0);
  RwFreeListDestroy(*(RwFreeList **)((long)RwEngineInstance + (long)_ZL11clumpModule_0));
  RwFreeListDestroy(*(RwFreeList **)((long)RwEngineInstance + (long)_ZL11clumpModule_0 + 8));
  lVar1 = (long)_ZL11clumpModule_0;
  *(undefined8 *)((long)RwEngineInstance + lVar1) = 0;
  *(undefined8 *)((long)RwEngineInstance + lVar1 + 8) = 0;
  _ZL11clumpModule_1 = _ZL11clumpModule_1 + -1;
  return instance;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3b9d84` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x99b118, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x3b9da0` | **INT_ADD** | `(unique, 0x10000058, 8)` | `(unique, 0x10000050, 8), (unique, 0x10000038, 8)` | Integer addition |
| 2 | `0x3b9da0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x3b9da0` | **INT_ADD** | `(unique, 0x10000038, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Integer addition |
| 4 | `0x3b9da0` | **CAST** | `(unique, 0x10000050, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 5 | `0x3b9da0` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000058, 8)` | Type cast without changing bit representation |
| 6 | `0x3b9da8` | **CALL** | `` | `(ram, 0x32a900, 8), (register, 0x4040, 8), (unique, 0x10000028, 8), (...` | Direct function call |
| 7 | `0x3b9da8` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x3b9da8` | **INDIRECT** | `(ram, 0x99b11c, 4)` | `(ram, 0x99b11c, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x3b9da8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x3b9da8` | **PTRSUB** | `(unique, 0x10000028, 8)` | `(const, 0x0, 8), (const, 0x3b9e28, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x3b9db0` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x99b118, 4)` | Sign-extend integer to a larger bit-width |
| 12 | `0x3b9dc0` | **INT_ADD** | `(unique, 0x10000068, 8)` | `(unique, 0x10000060, 8), (register, 0x4048, 8)` | Integer addition |
| 13 | `0x3b9dc0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 14 | `0x3b9dc0` | **CAST** | `(unique, 0x10000060, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 15 | `0x3b9dc0` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000068, 8)` | Type cast without changing bit representation |
| 16 | `0x3b9dc4` | **CALL** | `` | `(ram, 0x32a900, 8), (register, 0x4000, 8), (unique, 0x10000030, 8), (...` | Direct function call |
| 17 | `0x3b9dc4` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x3b9dc4` | **INDIRECT** | `(ram, 0x99b11c, 4)` | `(ram, 0x99b11c, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x3b9dc4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x3b9dc4` | **PTRSUB** | `(unique, 0x10000030, 8)` | `(const, 0x0, 8), (const, 0x3b9e2c, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x3b9dcc` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x99b118, 4)` | Sign-extend integer to a larger bit-width |
| 22 | `0x3b9dd0` | **INT_ADD** | `(unique, 0x10000078, 8)` | `(unique, 0x10000070, 8), (register, 0x4048, 8)` | Integer addition |
| 23 | `0x3b9dd0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 24 | `0x3b9dd0` | **CAST** | `(unique, 0x10000070, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 25 | `0x3b9dd0` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000078, 8)` | Type cast without changing bit representation |
| 26 | `0x3b9dd4` | **CALL** | `` | `(ram, 0x321f10, 8), (register, 0x4000, 8)` | Direct function call |
| 27 | `0x3b9dd4` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x3b9dd4` | **INDIRECT** | `(ram, 0x99b11c, 4)` | `(ram, 0x99b11c, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x3b9dd4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x3b9ddc` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x99b118, 4)` | Sign-extend integer to a larger bit-width |
| 31 | `0x3b9de4` | **INT_ADD** | `(unique, 0x10000088, 8)` | `(unique, 0x10000080, 8), (unique, 0x10000040, 8)` | Integer addition |
| 32 | `0x3b9de4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 33 | `0x3b9de4` | **INT_ADD** | `(unique, 0x10000040, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Integer addition |
| 34 | `0x3b9de4` | **CAST** | `(unique, 0x10000080, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 35 | `0x3b9de4` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000088, 8)` | Type cast without changing bit representation |
| 36 | `0x3b9de8` | **CALL** | `` | `(ram, 0x321f10, 8), (register, 0x4000, 8)` | Direct function call |
| 37 | `0x3b9de8` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x3b9de8` | **INDIRECT** | `(ram, 0x99b11c, 4)` | `(ram, 0x99b11c, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x3b9de8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x3b9df0` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x99b118, 4)` | Sign-extend integer to a larger bit-width |
| 41 | `0x3b9df4` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 42 | `0x3b9df8` | **INT_ADD** | `(unique, 0x10000098, 8)` | `(unique, 0x10000090, 8), (register, 0x4048, 8)` | Integer addition |
| 43 | `0x3b9df8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8)` | Store value to memory address |
| 44 | `0x3b9df8` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x3b9df8` | **INDIRECT** | `(ram, 0x99b11c, 4)` | `(ram, 0x99b11c, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x3b9df8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x3b9df8` | **CAST** | `(unique, 0x10000090, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 48 | `0x3b9df8` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000098, 8)` | Type cast without changing bit representation |
| 49 | `0x3b9e04` | **INT_ADD** | `(unique, 0x100000a8, 8)` | `(unique, 0x100000a0, 8), (unique, 0x10000048, 8)` | Integer addition |
| 50 | `0x3b9e04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 51 | `0x3b9e04` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x3b9e04` | **INDIRECT** | `(ram, 0x99b11c, 4)` | `(ram, 0x99b11c, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x3b9e04` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x3b9e04` | **INT_ADD** | `(unique, 0x10000048, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Integer addition |
| 55 | `0x3b9e04` | **CAST** | `(unique, 0x100000a0, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 56 | `0x3b9e04` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000a8, 8)` | Type cast without changing bit representation |
| 57 | `0x3b9e18` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(ram, 0x99b11c, 4), (const, 0xffffffff, 4)` | Integer addition |
| 58 | `0x3b9e1c` | **COPY** | `(ram, 0x99b11c, 4)` | `(unique, 0x78c00, 4)` | Direct copy/assignment of a value |
| 59 | `0x3b9e24` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 60 | `0x3b9e24` | **COPY** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4)` | Direct copy/assignment of a value |
| 61 | `0x3b9e24` | **COPY** | `(ram, 0x99b11c, 4)` | `(ram, 0x99b11c, 4)` | Direct copy/assignment of a value |
| 62 | `0x3b9e24` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| size | (register, 0x4010, 4) | ? | — | — | — | — |
| lVar1 | (register, 0x4048, 8) | ? | — | 106 | 260 | 154 |
| instance | (register, 0x4000, 8) | ? | — | 107 | 107 | 0 |
| offset | (register, 0x4008, 4) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| size | typedef RwInt32 sdword | 1 |
| instance | void * | 1 |
| offset | typedef RwInt32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| instance | void * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 4 | Edges: 4

## Decompiler AST

Nodes: 128 | Edges: 127

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3b9d68 | — |
| stmt_0 | StmtNode | assignment | 0x3b9d84 | 0 |
| expr_1 | ExprNode | (register, 0x4048, 8) (ram, 0x99b118, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x3b9da0 | 1 |
| expr_3 | ExprNode | (unique, 0x10000058, 8) (unique, 0x10000050, 8), (unique, 0x10000038, 8) | — | — |
| stmt_4 | StmtNode | load | 0x3b9da0 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3b9da0 | 3 |
| expr_7 | ExprNode | (unique, 0x10000038, 8) (register, 0x4048, 8), (const, 0x8, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3b9da0 | 4 |
| expr_9 | ExprNode | (unique, 0x10000050, 8) (ram, 0x99a358, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3b9da0 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000058, 8) | — | — |
| stmt_12 | StmtNode | call | 0x3b9da8 | 6 |
| expr_13 | ExprNode | None (ram, 0x32a900, 8), (register, 0x4040, 8), (unique, 0x10000028, 8), (con... | — | — |
| stmt_14 | StmtNode | assignment | 0x3b9da8 | 7 |
| expr_15 | ExprNode | (ram, 0x99b118, 4) (ram, 0x99b118, 4), (const, 0x34, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x3b9da8 | 8 |
| expr_17 | ExprNode | (ram, 0x99b11c, 4) (ram, 0x99b11c, 4), (const, 0x34, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x3b9da8 | 9 |
| expr_19 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x34, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x3b9da8 | 10 |
| expr_21 | ExprNode | (unique, 0x10000028, 8) (const, 0x0, 8), (const, 0x3b9e28, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x3b9db0 | 11 |
| expr_23 | ExprNode | (register, 0x4048, 8) (ram, 0x99b118, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x3b9dc0 | 12 |
| expr_25 | ExprNode | (unique, 0x10000068, 8) (unique, 0x10000060, 8), (register, 0x4048, 8) | — | — |
| stmt_26 | StmtNode | load | 0x3b9dc0 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x3b9dc0 | 14 |
| expr_29 | ExprNode | (unique, 0x10000060, 8) (ram, 0x99a358, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x3b9dc0 | 15 |
| expr_31 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000068, 8) | — | — |
| stmt_32 | StmtNode | call | 0x3b9dc4 | 16 |
| expr_33 | ExprNode | None (ram, 0x32a900, 8), (register, 0x4000, 8), (unique, 0x10000030, 8), (con... | — | — |
| stmt_34 | StmtNode | assignment | 0x3b9dc4 | 17 |
| expr_35 | ExprNode | (ram, 0x99b118, 4) (ram, 0x99b118, 4), (const, 0x49, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x3b9dc4 | 18 |
| expr_37 | ExprNode | (ram, 0x99b11c, 4) (ram, 0x99b11c, 4), (const, 0x49, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x3b9dc4 | 19 |
| expr_39 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x49, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x3b9dc4 | 20 |
| expr_41 | ExprNode | (unique, 0x10000030, 8) (const, 0x0, 8), (const, 0x3b9e2c, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x3b9dcc | 21 |
| expr_43 | ExprNode | (register, 0x4048, 8) (ram, 0x99b118, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x3b9dd0 | 22 |
| expr_45 | ExprNode | (unique, 0x10000078, 8) (unique, 0x10000070, 8), (register, 0x4048, 8) | — | — |
| stmt_46 | StmtNode | load | 0x3b9dd0 | 23 |
| expr_47 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x3b9dd0 | 24 |
| expr_49 | ExprNode | (unique, 0x10000070, 8) (ram, 0x99a358, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x3b9dd0 | 25 |
| expr_51 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000078, 8) | — | — |
| stmt_52 | StmtNode | call | 0x3b9dd4 | 26 |
| expr_53 | ExprNode | None (ram, 0x321f10, 8), (register, 0x4000, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x3b9dd4 | 27 |
| expr_55 | ExprNode | (ram, 0x99b118, 4) (ram, 0x99b118, 4), (const, 0x55, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x3b9dd4 | 28 |
| expr_57 | ExprNode | (ram, 0x99b11c, 4) (ram, 0x99b11c, 4), (const, 0x55, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x3b9dd4 | 29 |
| expr_59 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x55, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x3b9ddc | 30 |
| expr_61 | ExprNode | (register, 0x4048, 8) (ram, 0x99b118, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x3b9de4 | 31 |
| expr_63 | ExprNode | (unique, 0x10000088, 8) (unique, 0x10000080, 8), (unique, 0x10000040, 8) | — | — |
| stmt_64 | StmtNode | load | 0x3b9de4 | 32 |
| expr_65 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x3b9de4 | 33 |
| expr_67 | ExprNode | (unique, 0x10000040, 8) (register, 0x4048, 8), (const, 0x8, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x3b9de4 | 34 |
| expr_69 | ExprNode | (unique, 0x10000080, 8) (ram, 0x99a358, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x3b9de4 | 35 |
| expr_71 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000088, 8) | — | — |
| stmt_72 | StmtNode | call | 0x3b9de8 | 36 |
| expr_73 | ExprNode | None (ram, 0x321f10, 8), (register, 0x4000, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x3b9de8 | 37 |
| expr_75 | ExprNode | (ram, 0x99b118, 4) (ram, 0x99b118, 4), (const, 0x65, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x3b9de8 | 38 |
| expr_77 | ExprNode | (ram, 0x99b11c, 4) (ram, 0x99b11c, 4), (const, 0x65, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x3b9de8 | 39 |
| expr_79 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x65, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x3b9df0 | 40 |
| expr_81 | ExprNode | (register, 0x4048, 8) (ram, 0x99b118, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x3b9df4 | 41 |
| expr_83 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x3b9df8 | 42 |
| expr_85 | ExprNode | (unique, 0x10000098, 8) (unique, 0x10000090, 8), (register, 0x4048, 8) | — | — |
| stmt_86 | StmtNode | store | 0x3b9df8 | 43 |
| expr_87 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x3b9df8 | 44 |
| expr_89 | ExprNode | (ram, 0x99b118, 4) (ram, 0x99b118, 4), (const, 0x72, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x3b9df8 | 45 |
| expr_91 | ExprNode | (ram, 0x99b11c, 4) (ram, 0x99b11c, 4), (const, 0x72, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x3b9df8 | 46 |
| expr_93 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x72, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x3b9df8 | 47 |
| expr_95 | ExprNode | (unique, 0x10000090, 8) (ram, 0x99a358, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x3b9df8 | 48 |
| expr_97 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000098, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x3b9e04 | 49 |
| expr_99 | ExprNode | (unique, 0x100000a8, 8) (unique, 0x100000a0, 8), (unique, 0x10000048, 8) | — | — |
| stmt_100 | StmtNode | store | 0x3b9e04 | 50 |
| expr_101 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x3b9e04 | 51 |
| expr_103 | ExprNode | (ram, 0x99b118, 4) (ram, 0x99b118, 4), (const, 0x7e, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x3b9e04 | 52 |
| expr_105 | ExprNode | (ram, 0x99b11c, 4) (ram, 0x99b11c, 4), (const, 0x7e, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x3b9e04 | 53 |
| expr_107 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x7e, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x3b9e04 | 54 |
| expr_109 | ExprNode | (unique, 0x10000048, 8) (register, 0x4048, 8), (const, 0x8, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x3b9e04 | 55 |
| expr_111 | ExprNode | (unique, 0x100000a0, 8) (ram, 0x99a358, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x3b9e04 | 56 |
| expr_113 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000a8, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x3b9e18 | 57 |
| expr_115 | ExprNode | (unique, 0x78c00, 4) (ram, 0x99b11c, 4), (const, 0xffffffff, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x3b9e1c | 58 |
| expr_117 | ExprNode | (ram, 0x99b11c, 4) (unique, 0x78c00, 4) | — | — |
| stmt_118 | StmtNode | return | 0x3b9e24 | 59 |
| expr_119 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x3b9e24 | 60 |
| expr_121 | ExprNode | (ram, 0x99b118, 4) (ram, 0x99b118, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x3b9e24 | 61 |
| expr_123 | ExprNode | (ram, 0x99b11c, 4) (ram, 0x99b11c, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x3b9e24 | 62 |
| expr_125 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3b9d84 | (register, 0x4048, 8) = int_sext((ram, 0x99b118, 4)) | (register, 0x4048, 8) | (ram, 0x99b118, 4) | inferred |
| 1 | 0x3b9da0 | (unique, 0x10000058, 8) = (unique, 0x10000050, 8) + (unique, 0x10000038, 8) | (unique, 0x10000058, 8) | (unique, 0x10000050, 8), (unique, 0x10000038, 8) | exact |
| 2 | 0x3b9da0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x3b9da0 | (unique, 0x10000038, 8) = (register, 0x4048, 8) + (const, 0x8, 8) | (unique, 0x10000038, 8) | (register, 0x4048, 8), (const, 0x8, 8) | exact |
| 4 | 0x3b9da0 | (unique, 0x10000050, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000050, 8) | (ram, 0x99a358, 8) | inferred |
| 5 | 0x3b9da0 | (unique, 0xc200, 8) = cast((unique, 0x10000058, 8)) | (unique, 0xc200, 8) | (unique, 0x10000058, 8) | inferred |
| 6 | 0x3b9da8 | (ram, 0x32a900, 8)((register, 0x4040, 8), (unique, 0x10000028, 8), (const, 0x0, 8)) |  | (ram, 0x32a900, 8), (register, 0x4040, 8), (unique, 0x10000028, 8),... | inferred |
| 7 | 0x3b9da8 | (ram, 0x99b118, 4) = indirect((ram, 0x99b118, 4), (const, 0x34, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (const, 0x34, 4) | inferred |
| 8 | 0x3b9da8 | (ram, 0x99b11c, 4) = indirect((ram, 0x99b11c, 4), (const, 0x34, 4)) | (ram, 0x99b11c, 4) | (ram, 0x99b11c, 4), (const, 0x34, 4) | inferred |
| 9 | 0x3b9da8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x34, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x34, 4) | inferred |
| 10 | 0x3b9da8 | (unique, 0x10000028, 8) = ptrsub((const, 0x0, 8), (const, 0x3b9e28, 8)) | (unique, 0x10000028, 8) | (const, 0x0, 8), (const, 0x3b9e28, 8) | inferred |
| 11 | 0x3b9db0 | (register, 0x4048, 8) = int_sext((ram, 0x99b118, 4)) | (register, 0x4048, 8) | (ram, 0x99b118, 4) | inferred |
| 12 | 0x3b9dc0 | (unique, 0x10000068, 8) = (unique, 0x10000060, 8) + (register, 0x4048, 8) | (unique, 0x10000068, 8) | (unique, 0x10000060, 8), (register, 0x4048, 8) | exact |
| 13 | 0x3b9dc0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 14 | 0x3b9dc0 | (unique, 0x10000060, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000060, 8) | (ram, 0x99a358, 8) | inferred |
| 15 | 0x3b9dc0 | (unique, 0xe300, 8) = cast((unique, 0x10000068, 8)) | (unique, 0xe300, 8) | (unique, 0x10000068, 8) | inferred |
| 16 | 0x3b9dc4 | (ram, 0x32a900, 8)((register, 0x4000, 8), (unique, 0x10000030, 8), (const, 0x0, 8)) |  | (ram, 0x32a900, 8), (register, 0x4000, 8), (unique, 0x10000030, 8),... | inferred |
| 17 | 0x3b9dc4 | (ram, 0x99b118, 4) = indirect((ram, 0x99b118, 4), (const, 0x49, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (const, 0x49, 4) | inferred |
| 18 | 0x3b9dc4 | (ram, 0x99b11c, 4) = indirect((ram, 0x99b11c, 4), (const, 0x49, 4)) | (ram, 0x99b11c, 4) | (ram, 0x99b11c, 4), (const, 0x49, 4) | inferred |
| 19 | 0x3b9dc4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x49, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x49, 4) | inferred |
| 20 | 0x3b9dc4 | (unique, 0x10000030, 8) = ptrsub((const, 0x0, 8), (const, 0x3b9e2c, 8)) | (unique, 0x10000030, 8) | (const, 0x0, 8), (const, 0x3b9e2c, 8) | inferred |
| 21 | 0x3b9dcc | (register, 0x4048, 8) = int_sext((ram, 0x99b118, 4)) | (register, 0x4048, 8) | (ram, 0x99b118, 4) | inferred |
| 22 | 0x3b9dd0 | (unique, 0x10000078, 8) = (unique, 0x10000070, 8) + (register, 0x4048, 8) | (unique, 0x10000078, 8) | (unique, 0x10000070, 8), (register, 0x4048, 8) | exact |
| 23 | 0x3b9dd0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 24 | 0x3b9dd0 | (unique, 0x10000070, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000070, 8) | (ram, 0x99a358, 8) | inferred |
| 25 | 0x3b9dd0 | (unique, 0xe300, 8) = cast((unique, 0x10000078, 8)) | (unique, 0xe300, 8) | (unique, 0x10000078, 8) | inferred |
| 26 | 0x3b9dd4 | (ram, 0x321f10, 8)((register, 0x4000, 8)) |  | (ram, 0x321f10, 8), (register, 0x4000, 8) | inferred |
| 27 | 0x3b9dd4 | (ram, 0x99b118, 4) = indirect((ram, 0x99b118, 4), (const, 0x55, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (const, 0x55, 4) | inferred |
| 28 | 0x3b9dd4 | (ram, 0x99b11c, 4) = indirect((ram, 0x99b11c, 4), (const, 0x55, 4)) | (ram, 0x99b11c, 4) | (ram, 0x99b11c, 4), (const, 0x55, 4) | inferred |
| 29 | 0x3b9dd4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x55, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x55, 4) | inferred |
| 30 | 0x3b9ddc | (register, 0x4048, 8) = int_sext((ram, 0x99b118, 4)) | (register, 0x4048, 8) | (ram, 0x99b118, 4) | inferred |
| 31 | 0x3b9de4 | (unique, 0x10000088, 8) = (unique, 0x10000080, 8) + (unique, 0x10000040, 8) | (unique, 0x10000088, 8) | (unique, 0x10000080, 8), (unique, 0x10000040, 8) | exact |
| 32 | 0x3b9de4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 33 | 0x3b9de4 | (unique, 0x10000040, 8) = (register, 0x4048, 8) + (const, 0x8, 8) | (unique, 0x10000040, 8) | (register, 0x4048, 8), (const, 0x8, 8) | exact |
| 34 | 0x3b9de4 | (unique, 0x10000080, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000080, 8) | (ram, 0x99a358, 8) | inferred |
| 35 | 0x3b9de4 | (unique, 0xc200, 8) = cast((unique, 0x10000088, 8)) | (unique, 0xc200, 8) | (unique, 0x10000088, 8) | inferred |
| 36 | 0x3b9de8 | (ram, 0x321f10, 8)((register, 0x4000, 8)) |  | (ram, 0x321f10, 8), (register, 0x4000, 8) | inferred |
| 37 | 0x3b9de8 | (ram, 0x99b118, 4) = indirect((ram, 0x99b118, 4), (const, 0x65, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (const, 0x65, 4) | inferred |
| 38 | 0x3b9de8 | (ram, 0x99b11c, 4) = indirect((ram, 0x99b11c, 4), (const, 0x65, 4)) | (ram, 0x99b11c, 4) | (ram, 0x99b11c, 4), (const, 0x65, 4) | inferred |
| 39 | 0x3b9de8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x65, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x65, 4) | inferred |
| 40 | 0x3b9df0 | (register, 0x4048, 8) = int_sext((ram, 0x99b118, 4)) | (register, 0x4048, 8) | (ram, 0x99b118, 4) | inferred |
| 41 | 0x3b9df4 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 42 | 0x3b9df8 | (unique, 0x10000098, 8) = (unique, 0x10000090, 8) + (register, 0x4048, 8) | (unique, 0x10000098, 8) | (unique, 0x10000090, 8), (register, 0x4048, 8) | exact |
| 43 | 0x3b9df8 | *((unique, 0xe300, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8) | exact |
| 44 | 0x3b9df8 | (ram, 0x99b118, 4) = indirect((ram, 0x99b118, 4), (const, 0x72, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (const, 0x72, 4) | inferred |
| 45 | 0x3b9df8 | (ram, 0x99b11c, 4) = indirect((ram, 0x99b11c, 4), (const, 0x72, 4)) | (ram, 0x99b11c, 4) | (ram, 0x99b11c, 4), (const, 0x72, 4) | inferred |
| 46 | 0x3b9df8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x72, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x72, 4) | inferred |
| 47 | 0x3b9df8 | (unique, 0x10000090, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000090, 8) | (ram, 0x99a358, 8) | inferred |
| 48 | 0x3b9df8 | (unique, 0xe300, 8) = cast((unique, 0x10000098, 8)) | (unique, 0xe300, 8) | (unique, 0x10000098, 8) | inferred |
| 49 | 0x3b9e04 | (unique, 0x100000a8, 8) = (unique, 0x100000a0, 8) + (unique, 0x10000048, 8) | (unique, 0x100000a8, 8) | (unique, 0x100000a0, 8), (unique, 0x10000048, 8) | exact |
| 50 | 0x3b9e04 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 51 | 0x3b9e04 | (ram, 0x99b118, 4) = indirect((ram, 0x99b118, 4), (const, 0x7e, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (const, 0x7e, 4) | inferred |
| 52 | 0x3b9e04 | (ram, 0x99b11c, 4) = indirect((ram, 0x99b11c, 4), (const, 0x7e, 4)) | (ram, 0x99b11c, 4) | (ram, 0x99b11c, 4), (const, 0x7e, 4) | inferred |
| 53 | 0x3b9e04 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x7e, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x7e, 4) | inferred |
| 54 | 0x3b9e04 | (unique, 0x10000048, 8) = (register, 0x4048, 8) + (const, 0x8, 8) | (unique, 0x10000048, 8) | (register, 0x4048, 8), (const, 0x8, 8) | exact |
| 55 | 0x3b9e04 | (unique, 0x100000a0, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100000a0, 8) | (ram, 0x99a358, 8) | inferred |
| 56 | 0x3b9e04 | (unique, 0xc200, 8) = cast((unique, 0x100000a8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000a8, 8) | inferred |
| 57 | 0x3b9e18 | (unique, 0x78c00, 4) = (ram, 0x99b11c, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (ram, 0x99b11c, 4), (const, 0xffffffff, 4) | exact |
| 58 | 0x3b9e1c | (ram, 0x99b11c, 4) = copy((unique, 0x78c00, 4)) | (ram, 0x99b11c, 4) | (unique, 0x78c00, 4) | inferred |
| 59 | 0x3b9e24 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 60 | 0x3b9e24 | (ram, 0x99b118, 4) = copy((ram, 0x99b118, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4) | inferred |
| 61 | 0x3b9e24 | (ram, 0x99b11c, 4) = copy((ram, 0x99b11c, 4)) | (ram, 0x99b11c, 4) | (ram, 0x99b11c, 4) | inferred |
| 62 | 0x3b9e24 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3b9d68\n0x3b9e24"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3b9d68 | 0x3b9e24 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3b9d68\n0x3b9e27"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3b9d68 | 0x3b9e27 | 48 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | size | typedef RwInt32 sdword |
| parameter | instance | void * |
| parameter | offset | typedef RwInt32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32a900, 8) |
| call_arg | callee: (ram, 0x32a900, 8) |
| call_arg | callee: (ram, 0x321f10, 8) |
| call_arg | callee: (ram, 0x321f10, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    _rpClumpClose["_rpClumpClose"]
    RwFreeListForAllUsed_callee["RwFreeListForAllUsed"]
    _rpClumpClose -->|"call"| RwFreeListForAllUsed_callee
    RwFreeListForAllUsed_callee["RwFreeListForAllUsed"]
    _rpClumpClose -->|"call"| RwFreeListForAllUsed_callee
    RwFreeListDestroy_callee["RwFreeListDestroy"]
    _rpClumpClose -->|"call"| RwFreeListDestroy_callee
    RwFreeListDestroy_callee["RwFreeListDestroy"]
    _rpClumpClose -->|"call"| RwFreeListDestroy_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwFreeListForAllUsed` | `—` | `0x32a900` | `0x3b9da8` | No | Yes | RwFreeListForAllUsed |
| `RwFreeListForAllUsed` | `—` | `0x32a900` | `0x3b9dc4` | No | Yes | RwFreeListForAllUsed |
| `RwFreeListDestroy` | `—` | `0x321f10` | `0x3b9dd4` | No | Yes | RwFreeListDestroy |
| `RwFreeListDestroy` | `—` | `0x321f10` | `0x3b9de8` | No | Yes | RwFreeListDestroy |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x94f230` | — | — | DATA | No | Yes |
| `0x86acf8` | — | — | INDIRECTION | No | Yes |
| `0x897f00` | — | — | DATA | No | Yes |
| `0x3c6cbc` | RpWorldPluginAttach | — | PARAM | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | _rpClumpClose | — | WRITE | Yes | Yes |
