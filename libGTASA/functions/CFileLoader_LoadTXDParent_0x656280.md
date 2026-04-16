# Function: `LoadTXDParent`

> **Qualified Name:** `CFileLoader::LoadTXDParent`

| Property | Value |
| -------- | ----- |
| **Address** | `0x656280` |
| **Signature** | `void LoadTXDParent(char * pLine)` |
| **Return Type** | `void` |
| **Namespace** | `CFileLoader` |
| **Class** | `CFileLoader` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 48 |
| **Body Range** | `0x656280` .. `0x65633f` |

## Function Metadata

**Comment:**

FileLoader_overlay.cpp:1749
DWARF DIE: c080e3
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x656280
 * Qualified namespace: CFileLoader
 * Class / struct (namespace): CFileLoader
 * Signature: void LoadTXDParent(char * pLine)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: sscanf @ 0x31cbd0 | <EXTERNAL>
 * CALLEE: FindTxdSlot @ 0x32fb40 | CTxdStore
 * CALLEE: AddTxdSlot @ 0x31cd00 | CTxdStore
 * CALLEE: __stack_chk_fail @ 0x323d00 | <EXTERNAL>
 * TYPE: char * | char
 * TYPE: long | long
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: int | int
 */

/* FileLoader_overlay.cpp:1749
   DWARF DIE: c080e3
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CFileLoader::LoadTXDParent(char *pLine)

{
  long lVar1;
  int iVar2;
  int32 iVar3;
  char acStack_68 [32];
  char acStack_48 [32];
  long local_28;
  
                    /* Unresolved local var: char[32] txdName@[DW_OP_breg31(sp): +40]
                       Unresolved local var: char[32] txdParentName@[DW_OP_breg31(sp): +8]
                       Unresolved local var: int32 txdSlot@[???]
                       Unresolved local var: int32 txdParentSlot@[???] */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  sscanf(pLine,"%s %s",acStack_48,acStack_68);
  iVar2 = CTxdStore::FindTxdSlot(acStack_48);
  if (iVar2 == -1) {
    iVar2 = CTxdStore::AddTxdSlot(acStack_48,"cutscene",false);
  }
  iVar3 = CTxdStore::FindTxdSlot(acStack_68);
  if (iVar3 == -1) {
    iVar3 = CTxdStore::AddTxdSlot(acStack_68,"gta3",false);
  }
                    /* Begin: inline void SetParentTxdSlot(int32 index, int32 parent) */
                    /* Begin: inline ReturnType * GetSlot(CPool<TxdDef,_TxdDef> * this, int32 index)
                        */
  *(short *)(CTxdStore::ms_pTxdPool->m_aStorage[iVar2] + 10) = (short)iVar3;
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x656290` | **CALLOTHER** | `(unique, 0x10000036, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1 | `0x656294` | **INT_ADD** | `(unique, 0x100000c9, 8)` | `(unique, 0x10000036, 8), (const, 0x28, 8)` | Integer addition |
| 2 | `0x656294` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x656294` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000c9, 8)` | Type cast without changing bit representation |
| 4 | `0x6562a0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb8, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6562a4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff98, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6562ac` | **CALL** | `` | `(ram, 0x31cbd0, 8), (register, 0x4000, 8), (unique, 0x10000069, 8), (...` | Direct function call |
| 7 | `0x6562ac` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(register, 0x4040, 8), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x6562ac` | **INDIRECT** | `(ram, 0xe28568, 8)` | `(ram, 0xe28568, 8), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x6562ac` | **COPY** | `(unique, 0x10000069, 8)` | `(const, 0x857b9d, 8)` | Direct copy/assignment of a value |
| 10 | `0x6562b0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb8, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x6562b4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32fb40, 8), (unique, 0x23700, 8)` | Direct function call |
| 12 | `0x6562b4` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x6562b4` | **INDIRECT** | `(ram, 0xe28568, 8)` | `(ram, 0xe28568, 8), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x6562bc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 15 | `0x6562c0` | **CBRANCH** | `` | `(ram, 0x6562dc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 16 | `0x6562cc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb8, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x6562d4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31cd00, 8), (unique, 0x23700, 8), (unique, 0x10000059, 8), (c...` | Direct function call |
| 18 | `0x6562d4` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x6562d4` | **INDIRECT** | `(ram, 0xe28568, 8)` | `(ram, 0xe28568, 8), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x6562d4` | **COPY** | `(unique, 0x10000059, 8)` | `(const, 0x83d53e, 8)` | Direct copy/assignment of a value |
| 21 | `0x6562dc` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x6562dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (stack, 0xffffffffffffffd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x6562dc` | **MULTIEQUAL** | `(ram, 0xe28568, 8)` | `(ram, 0xe28568, 8), (ram, 0xe28568, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x6562dc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff98, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x6562e0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32fb40, 8), (unique, 0x23700, 8)` | Direct function call |
| 26 | `0x6562e0` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x6562e0` | **INDIRECT** | `(ram, 0xe28568, 8)` | `(ram, 0xe28568, 8), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x6562e4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 29 | `0x6562e8` | **CBRANCH** | `` | `(ram, 0x656300, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 30 | `0x6562f4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff98, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x6562fc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31cd00, 8), (unique, 0x23700, 8), (unique, 0x10000051, 8), (c...` | Direct function call |
| 32 | `0x6562fc` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x6562fc` | **INDIRECT** | `(ram, 0xe28568, 8)` | `(ram, 0xe28568, 8), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x6562fc` | **COPY** | `(unique, 0x10000051, 8)` | `(const, 0x83adb8, 8)` | Direct copy/assignment of a value |
| 35 | `0x656300` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x656300` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (stack, 0xffffffffffffffd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x656300` | **MULTIEQUAL** | `(ram, 0xe28568, 8)` | `(ram, 0xe28568, 8), (ram, 0xe28568, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x656308` | **INT_SEXT** | `(register, 0x4048, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 39 | `0x656310` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000a1, 8)` | Load value from memory address |
| 40 | `0x656310` | **PTRSUB** | `(unique, 0x100000a1, 8)` | `(ram, 0xe28568, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x656318` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000d1, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 42 | `0x656318` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 43 | `0x656318` | **INDIRECT** | `(ram, 0xe28568, 8)` | `(ram, 0xe28568, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x656318` | **PTRADD** | `(unique, 0x100000b1, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 45 | `0x656318` | **PTRSUB** | `(unique, 0x100000b9, 8)` | `(unique, 0x100000b1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x656318` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x100000b9, 8), (const, 0xa, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 47 | `0x656318` | **CAST** | `(unique, 0x100000d1, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 48 | `0x65631c` | **INT_ADD** | `(unique, 0x100000d9, 8)` | `(unique, 0x10000036, 8), (const, 0x28, 8)` | Integer addition |
| 49 | `0x65631c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 50 | `0x65631c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000d9, 8)` | Type cast without changing bit representation |
| 51 | `0x656324` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (stack, 0xffffffffffffffd8, 8)` | Integer equality comparison (==) |
| 52 | `0x656328` | **CBRANCH** | `` | `(ram, 0x65633c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 53 | `0x656338` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 54 | `0x656338` | **COPY** | `(ram, 0xe28568, 8)` | `(ram, 0xe28568, 8)` | Direct copy/assignment of a value |
| 55 | `0x65633c` | **CALL** | `` | `(ram, 0x323d00, 8)` | Direct function call |
| 56 | `0x65633c` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 57 | `0x65633c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x65633c` | **INDIRECT** | `(ram, 0xe28568, 8)` | `(ram, 0xe28568, 8), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x65633c` | **COPY** | `(ram, 0xe28568, 8)` | `(ram, 0xe28568, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| STORE | Store value to memory address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pLine | (register, 0x4000, 8) | ? | — | 49 | 49 | 0 |
| local_28 | (register, 0x4040, 8) | ? | — | 22 | 376 | 354 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 376 | 377 | 1 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 377 | 383 | 6 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 378 | 383 | 5 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 379 | 383 | 4 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 379 | 382 | 3 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 380 | 382 | 2 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 159 | 382 | 223 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 381 | 381 | 0 |
| iVar3 | (register, 0x4000, 4) | ? | — | 215 | 375 | 160 |
| iVar3 | (register, 0x4000, 4) | ? | — | 100 | 375 | 275 |
| iVar3 | (register, 0x4000, 4) | ? | — | 131 | 375 | 244 |
| lVar1 | (unique, 0x10000036, 8) | ? | — | 21 | 208 | 187 |
| iVar2 | (register, 0x4000, 4) | ? | — | 135 | 372 | 237 |
| iVar2 | (register, 0x4000, 4) | ? | — | 58 | 372 | 314 |
| iVar2 | (register, 0x4000, 4) | ? | — | 90 | 372 | 282 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pLine | char * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_28 | (stack, 0xffffffffffffffd8, 8) | 0x6562dc | INDIRECT@0x6562e0 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | 0x656300 | INT_EQUAL@0x656324, INDIRECT@0x65633c |
| iVar3 | (register, 0x4000, 4) | 0x656300 | SUBPIECE@0x656318 |
| iVar2 | (register, 0x4000, 4) | 0x6562dc | INT_SEXT@0x656308 |

### SSA Def-Use Graph

Nodes: 17 | Edges: 38

## Decompiler AST

Nodes: 128 | Edges: 127

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x656280 | — |
| block_1 | BlockNode | B1 | 0x6562c4 | — |
| block_2 | BlockNode | B2 | 0x6562dc | — |
| block_3 | BlockNode | B3 | 0x6562ec | — |
| block_4 | BlockNode | B4 | 0x656300 | — |
| block_5 | BlockNode | B5 | 0x65633c | — |
| block_6 | BlockNode | B6 | 0x65632c | — |
| stmt_0 | StmtNode | call | 0x656290 | 0 |
| expr_1 | ExprNode | (unique, 0x10000036, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x656294 | 1 |
| expr_3 | ExprNode | (unique, 0x100000c9, 8) (unique, 0x10000036, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | load | 0x656294 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x656294 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000c9, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6562a0 | 4 |
| expr_9 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6562a4 | 5 |
| expr_11 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | — | — |
| stmt_12 | StmtNode | call | 0x6562ac | 6 |
| expr_13 | ExprNode | None (ram, 0x31cbd0, 8), (register, 0x4000, 8), (unique, 0x10000069, 8), (uni... | — | — |
| stmt_14 | StmtNode | assignment | 0x6562ac | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffffd8, 8) (register, 0x4040, 8), (const, 0x31, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x6562ac | 8 |
| expr_17 | ExprNode | (ram, 0xe28568, 8) (ram, 0xe28568, 8), (const, 0x31, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x6562ac | 9 |
| expr_19 | ExprNode | (unique, 0x10000069, 8) (const, 0x857b9d, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6562b0 | 10 |
| expr_21 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | — | — |
| stmt_22 | StmtNode | call | 0x6562b4 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 4) (ram, 0x32fb40, 8), (unique, 0x23700, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6562b4 | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0x3a, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x6562b4 | 13 |
| expr_27 | ExprNode | (ram, 0xe28568, 8) (ram, 0xe28568, 8), (const, 0x3a, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x6562bc | 14 |
| expr_29 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xffffffff, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x6562c0 | 15 |
| expr_31 | ExprNode | None (ram, 0x6562dc, 1), (register, 0x108, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x6562cc | 16 |
| expr_33 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | — | — |
| stmt_34 | StmtNode | call | 0x6562d4 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 4) (ram, 0x31cd00, 8), (unique, 0x23700, 8), (unique, 0x10... | — | — |
| stmt_36 | StmtNode | assignment | 0x6562d4 | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0x5a, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x6562d4 | 19 |
| expr_39 | ExprNode | (ram, 0xe28568, 8) (ram, 0xe28568, 8), (const, 0x5a, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x6562d4 | 20 |
| expr_41 | ExprNode | (unique, 0x10000059, 8) (const, 0x83d53e, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6562dc | 21 |
| expr_43 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (register, 0x4000, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x6562dc | 22 |
| expr_45 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (stack, 0xffff... | — | — |
| stmt_46 | StmtNode | assignment | 0x6562dc | 23 |
| expr_47 | ExprNode | (ram, 0xe28568, 8) (ram, 0xe28568, 8), (ram, 0xe28568, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6562dc | 24 |
| expr_49 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | — | — |
| stmt_50 | StmtNode | call | 0x6562e0 | 25 |
| expr_51 | ExprNode | (register, 0x4000, 4) (ram, 0x32fb40, 8), (unique, 0x23700, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6562e0 | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0x64, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x6562e0 | 27 |
| expr_55 | ExprNode | (ram, 0xe28568, 8) (ram, 0xe28568, 8), (const, 0x64, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x6562e4 | 28 |
| expr_57 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xffffffff, 4) | — | — |
| stmt_58 | StmtNode | branch | 0x6562e8 | 29 |
| expr_59 | ExprNode | None (ram, 0x656300, 1), (register, 0x108, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x6562f4 | 30 |
| expr_61 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | — | — |
| stmt_62 | StmtNode | call | 0x6562fc | 31 |
| expr_63 | ExprNode | (register, 0x4000, 4) (ram, 0x31cd00, 8), (unique, 0x23700, 8), (unique, 0x10... | — | — |
| stmt_64 | StmtNode | assignment | 0x6562fc | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0x83, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x6562fc | 33 |
| expr_67 | ExprNode | (ram, 0xe28568, 8) (ram, 0xe28568, 8), (const, 0x83, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x6562fc | 34 |
| expr_69 | ExprNode | (unique, 0x10000051, 8) (const, 0x83adb8, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x656300 | 35 |
| expr_71 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (register, 0x4000, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x656300 | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (stack, 0xffff... | — | — |
| stmt_74 | StmtNode | assignment | 0x656300 | 37 |
| expr_75 | ExprNode | (ram, 0xe28568, 8) (ram, 0xe28568, 8), (ram, 0xe28568, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x656308 | 38 |
| expr_77 | ExprNode | (register, 0x4048, 8) (register, 0x4000, 4) | — | — |
| stmt_78 | StmtNode | load | 0x656310 | 39 |
| expr_79 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000a1, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x656310 | 40 |
| expr_81 | ExprNode | (unique, 0x100000a1, 8) (ram, 0xe28568, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | store | 0x656318 | 41 |
| expr_83 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000d1, 8), (unique, 0x74a00, 2) | — | — |
| stmt_84 | StmtNode | assignment | 0x656318 | 42 |
| expr_85 | ExprNode | (unique, 0x74a00, 2) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x656318 | 43 |
| expr_87 | ExprNode | (ram, 0xe28568, 8) (ram, 0xe28568, 8), (const, 0x96, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x656318 | 44 |
| expr_89 | ExprNode | (unique, 0x100000b1, 8) (register, 0x4040, 8), (register, 0x4048, 8), (const,... | — | — |
| stmt_90 | StmtNode | assignment | 0x656318 | 45 |
| expr_91 | ExprNode | (unique, 0x100000b9, 8) (unique, 0x100000b1, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x656318 | 46 |
| expr_93 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100000b9, 8), (const, 0xa, 8), (const, 0x1, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x656318 | 47 |
| expr_95 | ExprNode | (unique, 0x100000d1, 8) (unique, 0xbe00, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x65631c | 48 |
| expr_97 | ExprNode | (unique, 0x100000d9, 8) (unique, 0x10000036, 8), (const, 0x28, 8) | — | — |
| stmt_98 | StmtNode | load | 0x65631c | 49 |
| expr_99 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x65631c | 50 |
| expr_101 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000d9, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x656324 | 51 |
| expr_103 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (stack, 0xffffffffffffffd8, 8) | — | — |
| stmt_104 | StmtNode | branch | 0x656328 | 52 |
| expr_105 | ExprNode | None (ram, 0x65633c, 1), (register, 0x108, 1) | — | — |
| stmt_106 | StmtNode | return | 0x656338 | 53 |
| expr_107 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x656338 | 54 |
| expr_109 | ExprNode | (ram, 0xe28568, 8) (ram, 0xe28568, 8) | — | — |
| stmt_110 | StmtNode | call | 0x65633c | 55 |
| expr_111 | ExprNode | None (ram, 0x323d00, 8) | — | — |
| stmt_112 | StmtNode | return | 0x65633c | 56 |
| expr_113 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x65633c | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0xbc, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x65633c | 58 |
| expr_117 | ExprNode | (ram, 0xe28568, 8) (ram, 0xe28568, 8), (const, 0xbc, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x65633c | 59 |
| expr_119 | ExprNode | (ram, 0xe28568, 8) (ram, 0xe28568, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x656290 | (unique, 0x10000036, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x10000036, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 1 | 0x656294 | (unique, 0x100000c9, 8) = (unique, 0x10000036, 8) + (const, 0x28, 8) | (unique, 0x100000c9, 8) | (unique, 0x10000036, 8), (const, 0x28, 8) | exact |
| 2 | 0x656294 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x656294 | (unique, 0xc200, 8) = cast((unique, 0x100000c9, 8)) | (unique, 0xc200, 8) | (unique, 0x100000c9, 8) | inferred |
| 4 | 0x6562a0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | inferred |
| 5 | 0x6562a4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | inferred |
| 6 | 0x6562ac | (ram, 0x31cbd0, 8)((register, 0x4000, 8), (unique, 0x10000069, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)) |  | (ram, 0x31cbd0, 8), (register, 0x4000, 8), (unique, 0x10000069, 8),... | inferred |
| 7 | 0x6562ac | (stack, 0xffffffffffffffd8, 8) = indirect((register, 0x4040, 8), (const, 0x31, 4)) | (stack, 0xffffffffffffffd8, 8) | (register, 0x4040, 8), (const, 0x31, 4) | inferred |
| 8 | 0x6562ac | (ram, 0xe28568, 8) = indirect((ram, 0xe28568, 8), (const, 0x31, 4)) | (ram, 0xe28568, 8) | (ram, 0xe28568, 8), (const, 0x31, 4) | inferred |
| 9 | 0x6562ac | (unique, 0x10000069, 8) = copy((const, 0x857b9d, 8)) | (unique, 0x10000069, 8) | (const, 0x857b9d, 8) | inferred |
| 10 | 0x6562b0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | inferred |
| 11 | 0x6562b4 | (register, 0x4000, 4) = (ram, 0x32fb40, 8)((unique, 0x23700, 8)) | (register, 0x4000, 4) | (ram, 0x32fb40, 8), (unique, 0x23700, 8) | inferred |
| 12 | 0x6562b4 | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0x3a, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0x3a, 4) | inferred |
| 13 | 0x6562b4 | (ram, 0xe28568, 8) = indirect((ram, 0xe28568, 8), (const, 0x3a, 4)) | (ram, 0xe28568, 8) | (ram, 0xe28568, 8), (const, 0x3a, 4) | inferred |
| 14 | 0x6562bc | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xffffffff, 4) | inferred |
| 15 | 0x6562c0 | if ((register, 0x108, 1)) goto (ram, 0x6562dc, 1) |  | (ram, 0x6562dc, 1), (register, 0x108, 1) | inferred |
| 16 | 0x6562cc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | inferred |
| 17 | 0x6562d4 | (register, 0x4000, 4) = (ram, 0x31cd00, 8)((unique, 0x23700, 8), (unique, 0x10000059, 8), (const, 0x0, 1)) | (register, 0x4000, 4) | (ram, 0x31cd00, 8), (unique, 0x23700, 8), (unique, 0x10000059, 8), ... | inferred |
| 18 | 0x6562d4 | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0x5a, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0x5a, 4) | inferred |
| 19 | 0x6562d4 | (ram, 0xe28568, 8) = indirect((ram, 0xe28568, 8), (const, 0x5a, 4)) | (ram, 0xe28568, 8) | (ram, 0xe28568, 8), (const, 0x5a, 4) | inferred |
| 20 | 0x6562d4 | (unique, 0x10000059, 8) = copy((const, 0x83d53e, 8)) | (unique, 0x10000059, 8) | (const, 0x83d53e, 8) | inferred |
| 21 | 0x6562dc | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 22 | 0x6562dc | (stack, 0xffffffffffffffd8, 8) = phi((stack, 0xffffffffffffffd8, 8), (stack, 0xffffffffffffffd8, 8)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (stack, 0xffffffffffffffd8, 8) | inferred |
| 23 | 0x6562dc | (ram, 0xe28568, 8) = phi((ram, 0xe28568, 8), (ram, 0xe28568, 8)) | (ram, 0xe28568, 8) | (ram, 0xe28568, 8), (ram, 0xe28568, 8) | inferred |
| 24 | 0x6562dc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | inferred |
| 25 | 0x6562e0 | (register, 0x4000, 4) = (ram, 0x32fb40, 8)((unique, 0x23700, 8)) | (register, 0x4000, 4) | (ram, 0x32fb40, 8), (unique, 0x23700, 8) | inferred |
| 26 | 0x6562e0 | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0x64, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0x64, 4) | inferred |
| 27 | 0x6562e0 | (ram, 0xe28568, 8) = indirect((ram, 0xe28568, 8), (const, 0x64, 4)) | (ram, 0xe28568, 8) | (ram, 0xe28568, 8), (const, 0x64, 4) | inferred |
| 28 | 0x6562e4 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xffffffff, 4) | inferred |
| 29 | 0x6562e8 | if ((register, 0x108, 1)) goto (ram, 0x656300, 1) |  | (ram, 0x656300, 1), (register, 0x108, 1) | inferred |
| 30 | 0x6562f4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | inferred |
| 31 | 0x6562fc | (register, 0x4000, 4) = (ram, 0x31cd00, 8)((unique, 0x23700, 8), (unique, 0x10000051, 8), (const, 0x0, 1)) | (register, 0x4000, 4) | (ram, 0x31cd00, 8), (unique, 0x23700, 8), (unique, 0x10000051, 8), ... | inferred |
| 32 | 0x6562fc | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0x83, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0x83, 4) | inferred |
| 33 | 0x6562fc | (ram, 0xe28568, 8) = indirect((ram, 0xe28568, 8), (const, 0x83, 4)) | (ram, 0xe28568, 8) | (ram, 0xe28568, 8), (const, 0x83, 4) | inferred |
| 34 | 0x6562fc | (unique, 0x10000051, 8) = copy((const, 0x83adb8, 8)) | (unique, 0x10000051, 8) | (const, 0x83adb8, 8) | inferred |
| 35 | 0x656300 | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 36 | 0x656300 | (stack, 0xffffffffffffffd8, 8) = phi((stack, 0xffffffffffffffd8, 8), (stack, 0xffffffffffffffd8, 8)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (stack, 0xffffffffffffffd8, 8) | inferred |
| 37 | 0x656300 | (ram, 0xe28568, 8) = phi((ram, 0xe28568, 8), (ram, 0xe28568, 8)) | (ram, 0xe28568, 8) | (ram, 0xe28568, 8), (ram, 0xe28568, 8) | inferred |
| 38 | 0x656308 | (register, 0x4048, 8) = int_sext((register, 0x4000, 4)) | (register, 0x4048, 8) | (register, 0x4000, 4) | inferred |
| 39 | 0x656310 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000a1, 8) | exact |
| 40 | 0x656310 | (unique, 0x100000a1, 8) = ptrsub((ram, 0xe28568, 8), (const, 0x0, 8)) | (unique, 0x100000a1, 8) | (ram, 0xe28568, 8), (const, 0x0, 8) | inferred |
| 41 | 0x656318 | *((unique, 0x100000d1, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0x100000d1, 8), (unique, 0x74a00, 2) | exact |
| 42 | 0x656318 | (unique, 0x74a00, 2) = subpiece((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 43 | 0x656318 | (ram, 0xe28568, 8) = indirect((ram, 0xe28568, 8), (const, 0x96, 4)) | (ram, 0xe28568, 8) | (ram, 0xe28568, 8), (const, 0x96, 4) | inferred |
| 44 | 0x656318 | (unique, 0x100000b1, 8) = ptradd((register, 0x4040, 8), (register, 0x4048, 8), (const, 0x40, 8)) | (unique, 0x100000b1, 8) | (register, 0x4040, 8), (register, 0x4048, 8), (const, 0x40, 8) | inferred |
| 45 | 0x656318 | (unique, 0x100000b9, 8) = ptrsub((unique, 0x100000b1, 8), (const, 0x0, 8)) | (unique, 0x100000b9, 8) | (unique, 0x100000b1, 8), (const, 0x0, 8) | inferred |
| 46 | 0x656318 | (unique, 0xbe00, 8) = ptradd((unique, 0x100000b9, 8), (const, 0xa, 8), (const, 0x1, 8)) | (unique, 0xbe00, 8) | (unique, 0x100000b9, 8), (const, 0xa, 8), (const, 0x1, 8) | inferred |
| 47 | 0x656318 | (unique, 0x100000d1, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x100000d1, 8) | (unique, 0xbe00, 8) | inferred |
| 48 | 0x65631c | (unique, 0x100000d9, 8) = (unique, 0x10000036, 8) + (const, 0x28, 8) | (unique, 0x100000d9, 8) | (unique, 0x10000036, 8), (const, 0x28, 8) | exact |
| 49 | 0x65631c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 50 | 0x65631c | (unique, 0xc200, 8) = cast((unique, 0x100000d9, 8)) | (unique, 0xc200, 8) | (unique, 0x100000d9, 8) | inferred |
| 51 | 0x656324 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (stack, 0xffffffffffffffd8, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (stack, 0xffffffffffffffd8, 8) | inferred |
| 52 | 0x656328 | if ((register, 0x108, 1)) goto (ram, 0x65633c, 1) |  | (ram, 0x65633c, 1), (register, 0x108, 1) | inferred |
| 53 | 0x656338 | return  |  | (const, 0x0, 8) | inferred |
| 54 | 0x656338 | (ram, 0xe28568, 8) = copy((ram, 0xe28568, 8)) | (ram, 0xe28568, 8) | (ram, 0xe28568, 8) | inferred |
| 55 | 0x65633c | (ram, 0x323d00, 8)() |  | (ram, 0x323d00, 8) | inferred |
| 56 | 0x65633c | return  |  | (const, 0x1, 4) | inferred |
| 57 | 0x65633c | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0xbc, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0xbc, 4) | inferred |
| 58 | 0x65633c | (ram, 0xe28568, 8) = indirect((ram, 0xe28568, 8), (const, 0xbc, 4)) | (ram, 0xe28568, 8) | (ram, 0xe28568, 8), (const, 0xbc, 4) | inferred |
| 59 | 0x65633c | (ram, 0xe28568, 8) = copy((ram, 0xe28568, 8)) | (ram, 0xe28568, 8) | (ram, 0xe28568, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -40 | local_28 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x656280\n0x6562c0"]
    BB1["Block 1\n0x6562c4\n0x6562d8"]
    BB2["Block 2\n0x6562dc\n0x6562e8"]
    BB3["Block 3\n0x6562ec\n0x6562fc"]
    BB4["Block 4\n0x656300\n0x656328"]
    BB5["Block 5\n0x65633c\n0x65633c"]
    BB6["Block 6\n0x65632c\n0x656338"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x656280 | 0x6562c0 | 0 | 2 |
| 1 | 0x6562c4 | 0x6562d8 | 1 | 1 |
| 2 | 0x6562dc | 0x6562e8 | 2 | 2 |
| 3 | 0x6562ec | 0x6562fc | 1 | 1 |
| 4 | 0x656300 | 0x656328 | 2 | 2 |
| 5 | 0x65633c | 0x65633c | 1 | 0 |
| 6 | 0x65632c | 0x656338 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x656280\n0x6562ab"]
    BB1["Block 1\n0x6562ac\n0x6562c3"]
    BB2["Block 2\n0x6562c4\n0x6562db"]
    BB3["Block 3\n0x6562dc\n0x6562eb"]
    BB4["Block 4\n0x6562ec\n0x6562ff"]
    BB5["Block 5\n0x656300\n0x65632b"]
    BB6["Block 6\n0x65632c\n0x65633b"]
    BB7["Block 7\n0x65633c\n0x65633f"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x656280 | 0x6562ab | 11 |
| 1 | 0x6562ac | 0x6562c3 | 6 |
| 2 | 0x6562c4 | 0x6562db | 6 |
| 3 | 0x6562dc | 0x6562eb | 4 |
| 4 | 0x6562ec | 0x6562ff | 5 |
| 5 | 0x656300 | 0x65632b | 11 |
| 6 | 0x65632c | 0x65633b | 4 |
| 7 | 0x65633c | 0x65633f | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pLine | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10000001, 4) |
| call_arg | callee: (ram, 0x31cbd0, 8) |
| call_arg | callee: (ram, 0x32fb40, 8) |
| call_arg | callee: (ram, 0x31cd00, 8) |
| call_arg | callee: (ram, 0x32fb40, 8) |
| call_arg | callee: (ram, 0x31cd00, 8) |
| global_write | addr: (unique, 0x100000d1, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x323d00, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    LoadTXDParent["LoadTXDParent"]
    None_callee[""]
    LoadTXDParent -->|"call"| None_callee
    sscanf_callee["sscanf"]
    LoadTXDParent -->|"call"| sscanf_callee
    FindTxdSlot_callee["FindTxdSlot"]
    LoadTXDParent -->|"call"| FindTxdSlot_callee
    AddTxdSlot_callee["AddTxdSlot"]
    LoadTXDParent -->|"call"| AddTxdSlot_callee
    FindTxdSlot_callee["FindTxdSlot"]
    LoadTXDParent -->|"call"| FindTxdSlot_callee
    AddTxdSlot_callee["AddTxdSlot"]
    LoadTXDParent -->|"call"| AddTxdSlot_callee
    __stack_chk_fail_callee["__stack_chk_fail"]
    LoadTXDParent -->|"call"| __stack_chk_fail_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x656290` | No | No |  |
| `sscanf` | `<EXTERNAL>` | `0x31cbd0` | `0x6562ac` | No | Yes | sscanf |
| `FindTxdSlot` | `CTxdStore` | `0x32fb40` | `0x6562b4` | No | Yes | FindTxdSlot |
| `AddTxdSlot` | `CTxdStore` | `0x31cd00` | `0x6562d4` | No | Yes | AddTxdSlot |
| `FindTxdSlot` | `CTxdStore` | `0x32fb40` | `0x6562e0` | No | Yes | FindTxdSlot |
| `AddTxdSlot` | `CTxdStore` | `0x31cd00` | `0x6562fc` | No | Yes | AddTxdSlot |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x65633c` | No | Yes | __stack_chk_fail |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87b458` | — | — | INDIRECTION | No | Yes |
| `0x8dbf80` | — | — | DATA | No | Yes |

## Class Context: `CFileLoader`

```mermaid
classDiagram
    class CFileLoader {
        undefined ?
        LoadLevel()
        LoadAtomicFile()
        LoadClumpFile()
        LoadCollisionFile()
        LoadCollisionModel()
    }
    note "No inheritance relations found"
```

