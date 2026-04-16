# Function: `RegisterFree`

> **Qualified Name:** `CMemoryMgr::RegisterFree`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7f7e9c` |
| **Signature** | `void RegisterFree(void * pMem)` |
| **Return Type** | `void` |
| **Namespace** | `CMemoryMgr` |
| **Class** | `CMemoryMgr` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 30 |
| **Body Range** | `0x7f7e9c` .. `0x7f7f13` |

## Function Metadata

**Comment:**

MemoryMgr.cpp:790
DWARF DIE: 12d9606
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7f7e9c
 * Qualified namespace: CMemoryMgr
 * Class / struct (namespace): CMemoryMgr
 * Signature: void RegisterFree(void * pMem)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: long | long
 * TYPE: int | int
 * TYPE: void * | void
 */

/* MemoryMgr.cpp:790
   DWARF DIE: 12d9606
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CMemoryMgr::RegisterFree(void *pMem)

{
  int iVar1;
  long lVar2;
  
                    /* Unresolved local var: int32 size@[???]
                       Unresolved local var: int32 id@[???] */
  if (pMem != (void *)0x0) {
                    /* Begin: inline int32 GetBlockSize(void * pMem) */
    lVar2 = (long)*(short *)((long)pMem + -0xe);
    iVar1 = *(int *)((long)pMem + -0x18) + 0x18;
    m_memUsed = m_memUsed - iVar1;
    m_blocksUsed = m_blocksUsed + -1;
    if (lVar2 != -1) {
      m_pMemUsedArray[lVar2] = m_pMemUsedArray[lVar2] - iVar1;
      m_pBlockArray[lVar2] = m_pBlockArray[lVar2] + -1;
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7f7e9c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1 | `0x7f7e9c` | **CBRANCH** | `` | `(ram, 0x7f7f10, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x7f7ea8` | **INT_ADD** | `(unique, 0x1000003a, 8)` | `(unique, 0x10000032, 8), (const, 0xffffffffffffffe8, 8)` | Integer addition |
| 3 | `0x7f7ea8` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 4 | `0x7f7ea8` | **CAST** | `(unique, 0x10000032, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 5 | `0x7f7ea8` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x1000003a, 8)` | Type cast without changing bit representation |
| 6 | `0x7f7eac` | **INT_ADD** | `(unique, 0x1000004a, 8)` | `(unique, 0x10000042, 8), (const, 0xfffffffffffffff2, 8)` | Integer addition |
| 7 | `0x7f7eac` | **LOAD** | `(unique, 0x4c300, 2)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 8 | `0x7f7eac` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c300, 2)` | Sign-extend integer to a larger bit-width |
| 9 | `0x7f7eac` | **CAST** | `(unique, 0x10000042, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 10 | `0x7f7eac` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x1000004a, 8)` | Type cast without changing bit representation |
| 11 | `0x7f7eb8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x49100, 4), (const, 0x18, 4)` | Integer addition |
| 12 | `0x7f7ebc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0xffffffffffffffff, 8)` | Integer inequality comparison (!=) |
| 13 | `0x7f7ec8` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(ram, 0xe284d8, 4), (unique, 0x22f00, 4)` | Integer subtraction |
| 14 | `0x7f7ecc` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(ram, 0xe28538, 4), (const, 0xffffffff, 4)` | Integer addition |
| 15 | `0x7f7ed8` | **CBRANCH** | `` | `(ram, 0x7f7f10, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 16 | `0x7f7eec` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 17 | `0x7f7eec` | **PTRADD** | `(unique, 0xe300, 8)` | `(ram, 0xe28530, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x7f7ef0` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x49a00, 4), (unique, 0x22f00, 4)` | Integer subtraction |
| 19 | `0x7f7ef4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x79a00, 4)` | Store value to memory address |
| 20 | `0x7f7ef4` | **INDIRECT** | `(ram, 0xe284d8, 4)` | `(unique, 0x79a00, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x7f7ef4` | **INDIRECT** | `(ram, 0xe28530, 8)` | `(ram, 0xe28530, 8), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x7f7ef4` | **INDIRECT** | `(ram, 0xe28538, 4)` | `(unique, 0x78c00, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x7f7ef4` | **INDIRECT** | `(ram, 0xe28540, 8)` | `(ram, 0xe28540, 8), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x7f7ef4` | **PTRADD** | `(unique, 0xe300, 8)` | `(ram, 0xe28530, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 25 | `0x7f7f04` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 26 | `0x7f7f04` | **PTRADD** | `(unique, 0xe300, 8)` | `(ram, 0xe28540, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x7f7f08` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(unique, 0x49a00, 4), (const, 0xffffffff, 4)` | Integer addition |
| 28 | `0x7f7f0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x78c00, 4)` | Store value to memory address |
| 29 | `0x7f7f0c` | **INDIRECT** | `(ram, 0xe284d8, 4)` | `(ram, 0xe284d8, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x7f7f0c` | **INDIRECT** | `(ram, 0xe28530, 8)` | `(ram, 0xe28530, 8), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x7f7f0c` | **INDIRECT** | `(ram, 0xe28538, 4)` | `(ram, 0xe28538, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x7f7f0c` | **INDIRECT** | `(ram, 0xe28540, 8)` | `(ram, 0xe28540, 8), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x7f7f0c` | **PTRADD** | `(unique, 0xe300, 8)` | `(ram, 0xe28540, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 34 | `0x7f7f10` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 35 | `0x7f7f10` | **COPY** | `(ram, 0xe284d8, 4)` | `(ram, 0xe284d8, 4)` | Direct copy/assignment of a value |
| 36 | `0x7f7f10` | **MULTIEQUAL** | `(ram, 0xe284d8, 4)` | `(ram, 0xe284d8, 4), (unique, 0x79a00, 4), (ram, 0xe284d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x7f7f10` | **COPY** | `(ram, 0xe28530, 8)` | `(ram, 0xe28530, 8)` | Direct copy/assignment of a value |
| 38 | `0x7f7f10` | **MULTIEQUAL** | `(ram, 0xe28530, 8)` | `(ram, 0xe28530, 8), (ram, 0xe28530, 8), (ram, 0xe28530, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x7f7f10` | **COPY** | `(ram, 0xe28538, 4)` | `(ram, 0xe28538, 4)` | Direct copy/assignment of a value |
| 40 | `0x7f7f10` | **MULTIEQUAL** | `(ram, 0xe28538, 4)` | `(ram, 0xe28538, 4), (unique, 0x78c00, 4), (ram, 0xe28538, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x7f7f10` | **COPY** | `(ram, 0xe28540, 8)` | `(ram, 0xe28540, 8)` | Direct copy/assignment of a value |
| 42 | `0x7f7f10` | **MULTIEQUAL** | `(ram, 0xe28540, 8)` | `(ram, 0xe28540, 8), (ram, 0xe28540, 8), (ram, 0xe28540, 8)` | SSA phi-node: merge values from multiple control-flow paths |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_SUB | Integer subtraction |
| PTRADD | Pointer arithmetic with element-size scaling |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar2 | (register, 0x4040, 8) | ? | — | 9 | 167 | 158 |
| iVar1 | (unique, 0x22f00, 4) | ? | — | 17 | 58 | 41 |
| pMem | (register, 0x4000, 8) | ? | — | 0 | 170 | 170 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pMem | void * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 12

## Decompiler AST

Nodes: 91 | Edges: 90

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7f7e9c | — |
| block_1 | BlockNode | B1 | 0x7f7ea0 | — |
| block_2 | BlockNode | B2 | 0x7f7edc | — |
| block_3 | BlockNode | B3 | 0x7f7f10 | — |
| stmt_0 | StmtNode | assignment | 0x7f7e9c | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x7f7e9c | 1 |
| expr_3 | ExprNode | None (ram, 0x7f7f10, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x7f7ea8 | 2 |
| expr_5 | ExprNode | (unique, 0x1000003a, 8) (unique, 0x10000032, 8), (const, 0xffffffffffffffe8, 8) | — | — |
| stmt_6 | StmtNode | load | 0x7f7ea8 | 3 |
| expr_7 | ExprNode | (unique, 0x49100, 4) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7f7ea8 | 4 |
| expr_9 | ExprNode | (unique, 0x10000032, 8) (register, 0x4000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7f7ea8 | 5 |
| expr_11 | ExprNode | (unique, 0xcb00, 8) (unique, 0x1000003a, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7f7eac | 6 |
| expr_13 | ExprNode | (unique, 0x1000004a, 8) (unique, 0x10000042, 8), (const, 0xfffffffffffffff2, 8) | — | — |
| stmt_14 | StmtNode | load | 0x7f7eac | 7 |
| expr_15 | ExprNode | (unique, 0x4c300, 2) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7f7eac | 8 |
| expr_17 | ExprNode | (register, 0x4040, 8) (unique, 0x4c300, 2) | — | — |
| stmt_18 | StmtNode | assignment | 0x7f7eac | 9 |
| expr_19 | ExprNode | (unique, 0x10000042, 8) (register, 0x4000, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7f7eac | 10 |
| expr_21 | ExprNode | (unique, 0xcb00, 8) (unique, 0x1000004a, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7f7eb8 | 11 |
| expr_23 | ExprNode | (unique, 0x22f00, 4) (unique, 0x49100, 4), (const, 0x18, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x7f7ebc | 12 |
| expr_25 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7f7ec8 | 13 |
| expr_27 | ExprNode | (unique, 0x79a00, 4) (ram, 0xe284d8, 4), (unique, 0x22f00, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x7f7ecc | 14 |
| expr_29 | ExprNode | (unique, 0x78c00, 4) (ram, 0xe28538, 4), (const, 0xffffffff, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x7f7ed8 | 15 |
| expr_31 | ExprNode | None (ram, 0x7f7f10, 1), (register, 0x108, 1) | — | — |
| stmt_32 | StmtNode | load | 0x7f7eec | 16 |
| expr_33 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7f7eec | 17 |
| expr_35 | ExprNode | (unique, 0xe300, 8) (ram, 0xe28530, 8), (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7f7ef0 | 18 |
| expr_37 | ExprNode | (unique, 0x79a00, 4) (unique, 0x49a00, 4), (unique, 0x22f00, 4) | — | — |
| stmt_38 | StmtNode | store | 0x7f7ef4 | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x79a00, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x7f7ef4 | 20 |
| expr_41 | ExprNode | (ram, 0xe284d8, 4) (unique, 0x79a00, 4), (const, 0x41, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x7f7ef4 | 21 |
| expr_43 | ExprNode | (ram, 0xe28530, 8) (ram, 0xe28530, 8), (const, 0x41, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x7f7ef4 | 22 |
| expr_45 | ExprNode | (ram, 0xe28538, 4) (unique, 0x78c00, 4), (const, 0x41, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x7f7ef4 | 23 |
| expr_47 | ExprNode | (ram, 0xe28540, 8) (ram, 0xe28540, 8), (const, 0x41, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x7f7ef4 | 24 |
| expr_49 | ExprNode | (unique, 0xe300, 8) (ram, 0xe28530, 8), (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_50 | StmtNode | load | 0x7f7f04 | 25 |
| expr_51 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x7f7f04 | 26 |
| expr_53 | ExprNode | (unique, 0xe300, 8) (ram, 0xe28540, 8), (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x7f7f08 | 27 |
| expr_55 | ExprNode | (unique, 0x78c00, 4) (unique, 0x49a00, 4), (const, 0xffffffff, 4) | — | — |
| stmt_56 | StmtNode | store | 0x7f7f0c | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x78c00, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x7f7f0c | 29 |
| expr_59 | ExprNode | (ram, 0xe284d8, 4) (ram, 0xe284d8, 4), (const, 0x54, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x7f7f0c | 30 |
| expr_61 | ExprNode | (ram, 0xe28530, 8) (ram, 0xe28530, 8), (const, 0x54, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x7f7f0c | 31 |
| expr_63 | ExprNode | (ram, 0xe28538, 4) (ram, 0xe28538, 4), (const, 0x54, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x7f7f0c | 32 |
| expr_65 | ExprNode | (ram, 0xe28540, 8) (ram, 0xe28540, 8), (const, 0x54, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x7f7f0c | 33 |
| expr_67 | ExprNode | (unique, 0xe300, 8) (ram, 0xe28540, 8), (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_68 | StmtNode | return | 0x7f7f10 | 34 |
| expr_69 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x7f7f10 | 35 |
| expr_71 | ExprNode | (ram, 0xe284d8, 4) (ram, 0xe284d8, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x7f7f10 | 36 |
| expr_73 | ExprNode | (ram, 0xe284d8, 4) (ram, 0xe284d8, 4), (unique, 0x79a00, 4), (ram, 0xe284d8, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x7f7f10 | 37 |
| expr_75 | ExprNode | (ram, 0xe28530, 8) (ram, 0xe28530, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x7f7f10 | 38 |
| expr_77 | ExprNode | (ram, 0xe28530, 8) (ram, 0xe28530, 8), (ram, 0xe28530, 8), (ram, 0xe28530, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x7f7f10 | 39 |
| expr_79 | ExprNode | (ram, 0xe28538, 4) (ram, 0xe28538, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x7f7f10 | 40 |
| expr_81 | ExprNode | (ram, 0xe28538, 4) (ram, 0xe28538, 4), (unique, 0x78c00, 4), (ram, 0xe28538, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x7f7f10 | 41 |
| expr_83 | ExprNode | (ram, 0xe28540, 8) (ram, 0xe28540, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x7f7f10 | 42 |
| expr_85 | ExprNode | (ram, 0xe28540, 8) (ram, 0xe28540, 8), (ram, 0xe28540, 8), (ram, 0xe28540, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7f7e9c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 1 | 0x7f7e9c | if ((unique, 0x31600, 1)) goto (ram, 0x7f7f10, 1) |  | (ram, 0x7f7f10, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x7f7ea8 | (unique, 0x1000003a, 8) = (unique, 0x10000032, 8) + (const, 0xffffffffffffffe8, 8) | (unique, 0x1000003a, 8) | (unique, 0x10000032, 8), (const, 0xffffffffffffffe8, 8) | exact |
| 3 | 0x7f7ea8 | (unique, 0x49100, 4) = *((const, 0x1b1, 4)) | (unique, 0x49100, 4) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 4 | 0x7f7ea8 | (unique, 0x10000032, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000032, 8) | (register, 0x4000, 8) | inferred |
| 5 | 0x7f7ea8 | (unique, 0xcb00, 8) = cast((unique, 0x1000003a, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000003a, 8) | inferred |
| 6 | 0x7f7eac | (unique, 0x1000004a, 8) = (unique, 0x10000042, 8) + (const, 0xfffffffffffffff2, 8) | (unique, 0x1000004a, 8) | (unique, 0x10000042, 8), (const, 0xfffffffffffffff2, 8) | exact |
| 7 | 0x7f7eac | (unique, 0x4c300, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c300, 2) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 8 | 0x7f7eac | (register, 0x4040, 8) = int_sext((unique, 0x4c300, 2)) | (register, 0x4040, 8) | (unique, 0x4c300, 2) | inferred |
| 9 | 0x7f7eac | (unique, 0x10000042, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000042, 8) | (register, 0x4000, 8) | inferred |
| 10 | 0x7f7eac | (unique, 0xcb00, 8) = cast((unique, 0x1000004a, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000004a, 8) | inferred |
| 11 | 0x7f7eb8 | (unique, 0x22f00, 4) = (unique, 0x49100, 4) + (const, 0x18, 4) | (unique, 0x22f00, 4) | (unique, 0x49100, 4), (const, 0x18, 4) | exact |
| 12 | 0x7f7ebc | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0xffffffffffffffff, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0xffffffffffffffff, 8) | inferred |
| 13 | 0x7f7ec8 | (unique, 0x79a00, 4) = (ram, 0xe284d8, 4) - (unique, 0x22f00, 4) | (unique, 0x79a00, 4) | (ram, 0xe284d8, 4), (unique, 0x22f00, 4) | exact |
| 14 | 0x7f7ecc | (unique, 0x78c00, 4) = (ram, 0xe28538, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (ram, 0xe28538, 4), (const, 0xffffffff, 4) | exact |
| 15 | 0x7f7ed8 | if ((register, 0x108, 1)) goto (ram, 0x7f7f10, 1) |  | (ram, 0x7f7f10, 1), (register, 0x108, 1) | inferred |
| 16 | 0x7f7eec | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 17 | 0x7f7eec | (unique, 0xe300, 8) = ptradd((ram, 0xe28530, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (ram, 0xe28530, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 18 | 0x7f7ef0 | (unique, 0x79a00, 4) = (unique, 0x49a00, 4) - (unique, 0x22f00, 4) | (unique, 0x79a00, 4) | (unique, 0x49a00, 4), (unique, 0x22f00, 4) | exact |
| 19 | 0x7f7ef4 | *((unique, 0xe300, 8)) = (unique, 0x79a00, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x79a00, 4) | exact |
| 20 | 0x7f7ef4 | (ram, 0xe284d8, 4) = indirect((unique, 0x79a00, 4), (const, 0x41, 4)) | (ram, 0xe284d8, 4) | (unique, 0x79a00, 4), (const, 0x41, 4) | inferred |
| 21 | 0x7f7ef4 | (ram, 0xe28530, 8) = indirect((ram, 0xe28530, 8), (const, 0x41, 4)) | (ram, 0xe28530, 8) | (ram, 0xe28530, 8), (const, 0x41, 4) | inferred |
| 22 | 0x7f7ef4 | (ram, 0xe28538, 4) = indirect((unique, 0x78c00, 4), (const, 0x41, 4)) | (ram, 0xe28538, 4) | (unique, 0x78c00, 4), (const, 0x41, 4) | inferred |
| 23 | 0x7f7ef4 | (ram, 0xe28540, 8) = indirect((ram, 0xe28540, 8), (const, 0x41, 4)) | (ram, 0xe28540, 8) | (ram, 0xe28540, 8), (const, 0x41, 4) | inferred |
| 24 | 0x7f7ef4 | (unique, 0xe300, 8) = ptradd((ram, 0xe28530, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (ram, 0xe28530, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 25 | 0x7f7f04 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 26 | 0x7f7f04 | (unique, 0xe300, 8) = ptradd((ram, 0xe28540, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (ram, 0xe28540, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 27 | 0x7f7f08 | (unique, 0x78c00, 4) = (unique, 0x49a00, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (unique, 0x49a00, 4), (const, 0xffffffff, 4) | exact |
| 28 | 0x7f7f0c | *((unique, 0xe300, 8)) = (unique, 0x78c00, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x78c00, 4) | exact |
| 29 | 0x7f7f0c | (ram, 0xe284d8, 4) = indirect((ram, 0xe284d8, 4), (const, 0x54, 4)) | (ram, 0xe284d8, 4) | (ram, 0xe284d8, 4), (const, 0x54, 4) | inferred |
| 30 | 0x7f7f0c | (ram, 0xe28530, 8) = indirect((ram, 0xe28530, 8), (const, 0x54, 4)) | (ram, 0xe28530, 8) | (ram, 0xe28530, 8), (const, 0x54, 4) | inferred |
| 31 | 0x7f7f0c | (ram, 0xe28538, 4) = indirect((ram, 0xe28538, 4), (const, 0x54, 4)) | (ram, 0xe28538, 4) | (ram, 0xe28538, 4), (const, 0x54, 4) | inferred |
| 32 | 0x7f7f0c | (ram, 0xe28540, 8) = indirect((ram, 0xe28540, 8), (const, 0x54, 4)) | (ram, 0xe28540, 8) | (ram, 0xe28540, 8), (const, 0x54, 4) | inferred |
| 33 | 0x7f7f0c | (unique, 0xe300, 8) = ptradd((ram, 0xe28540, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (ram, 0xe28540, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 34 | 0x7f7f10 | return  |  | (const, 0x0, 8) | inferred |
| 35 | 0x7f7f10 | (ram, 0xe284d8, 4) = copy((ram, 0xe284d8, 4)) | (ram, 0xe284d8, 4) | (ram, 0xe284d8, 4) | inferred |
| 36 | 0x7f7f10 | (ram, 0xe284d8, 4) = phi((ram, 0xe284d8, 4), (unique, 0x79a00, 4), (ram, 0xe284d8, 4)) | (ram, 0xe284d8, 4) | (ram, 0xe284d8, 4), (unique, 0x79a00, 4), (ram, 0xe284d8, 4) | inferred |
| 37 | 0x7f7f10 | (ram, 0xe28530, 8) = copy((ram, 0xe28530, 8)) | (ram, 0xe28530, 8) | (ram, 0xe28530, 8) | inferred |
| 38 | 0x7f7f10 | (ram, 0xe28530, 8) = phi((ram, 0xe28530, 8), (ram, 0xe28530, 8), (ram, 0xe28530, 8)) | (ram, 0xe28530, 8) | (ram, 0xe28530, 8), (ram, 0xe28530, 8), (ram, 0xe28530, 8) | inferred |
| 39 | 0x7f7f10 | (ram, 0xe28538, 4) = copy((ram, 0xe28538, 4)) | (ram, 0xe28538, 4) | (ram, 0xe28538, 4) | inferred |
| 40 | 0x7f7f10 | (ram, 0xe28538, 4) = phi((ram, 0xe28538, 4), (unique, 0x78c00, 4), (ram, 0xe28538, 4)) | (ram, 0xe28538, 4) | (ram, 0xe28538, 4), (unique, 0x78c00, 4), (ram, 0xe28538, 4) | inferred |
| 41 | 0x7f7f10 | (ram, 0xe28540, 8) = copy((ram, 0xe28540, 8)) | (ram, 0xe28540, 8) | (ram, 0xe28540, 8) | inferred |
| 42 | 0x7f7f10 | (ram, 0xe28540, 8) = phi((ram, 0xe28540, 8), (ram, 0xe28540, 8), (ram, 0xe28540, 8)) | (ram, 0xe28540, 8) | (ram, 0xe28540, 8), (ram, 0xe28540, 8), (ram, 0xe28540, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x7f7e9c\n0x7f7e9c"]
    BB1["Block 1\n0x7f7ea0\n0x7f7ed8"]
    BB2["Block 2\n0x7f7edc\n0x7f7f0c"]
    BB3["Block 3\n0x7f7f10\n0x7f7f10"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7f7e9c | 0x7f7e9c | 0 | 2 |
| 1 | 0x7f7ea0 | 0x7f7ed8 | 1 | 2 |
| 2 | 0x7f7edc | 0x7f7f0c | 1 | 1 |
| 3 | 0x7f7f10 | 0x7f7f10 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x7f7e9c\n0x7f7e9f"]
    BB1["Block 1\n0x7f7ea0\n0x7f7edb"]
    BB2["Block 2\n0x7f7edc\n0x7f7f0f"]
    BB3["Block 3\n0x7f7f10\n0x7f7f13"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7f7e9c | 0x7f7e9f | 1 |
| 1 | 0x7f7ea0 | 0x7f7edb | 15 |
| 2 | 0x7f7edc | 0x7f7f0f | 13 |
| 3 | 0x7f7f10 | 0x7f7f13 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pMem | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x887538` | — | — | INDIRECTION | No | Yes |
| `0x90e9c0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x7f7f10` | CMemoryMgr::RegisterFree | CMemoryMgr::RegisterFree | CMemoryMgr | CONDITIONAL_JUMP | No | Yes |

## Class Context: `CMemoryMgr`

```mermaid
classDiagram
    class CMemoryMgr {
        undefined ?
        LockScratchPad()
        Calloc()
        ReleaseScratchPad()
        Init()
        MoveMemory()
    }
    note "No inheritance relations found"
```

