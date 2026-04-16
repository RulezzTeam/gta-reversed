# Function: `MallocFromScratchPad`

> **Qualified Name:** `CMemoryMgr::MallocFromScratchPad`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7f7a90` |
| **Signature** | `void * MallocFromScratchPad(size_t size)` |
| **Return Type** | `void *` |
| **Namespace** | `CMemoryMgr` |
| **Class** | `CMemoryMgr` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 37 |
| **Body Range** | `0x7f7a90` .. `0x7f7b23` |

## Function Metadata

**Comment:**

MemoryMgr.cpp:569
DWARF DIE: 12d8f71
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7f7a90
 * Qualified namespace: CMemoryMgr
 * Class / struct (namespace): CMemoryMgr
 * Signature: void * MallocFromScratchPad(size_t size)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Malloc @ 0x325e10 | CMemoryHeap
 * TYPE: long | long
 * TYPE: void * | void
 * TYPE: int | int
 * TYPE: typedef size_t ulong | typedef size_t ulong
 */

/* MemoryMgr.cpp:569
   DWARF DIE: 12d8f71
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void * CMemoryMgr::MallocFromScratchPad(size_t size)

{
  int iVar1;
  void *pvVar2;
  long lVar3;
  
                    /* Unresolved local var: void * pMem@[???] */
  pvVar2 = CMemoryHeap::Malloc(&gScratchPadHeap,size);
                    /* Begin: inline void RegisterMalloc(void * pMem)
                       Unresolved local var: int32 size@[???] */
                    /* Begin: inline int32 GetBlockSize(void * pMem) */
  lVar3 = (long)*(short *)((long)pvVar2 + -0xe);
  iVar1 = *(int *)((long)pvVar2 + -0x18) + 0x18;
  m_memUsed = m_memUsed + iVar1;
  m_blocksUsed = m_blocksUsed + 1;
  if (lVar3 != -1) {
    m_pMemUsedArray[lVar3] = m_pMemUsedArray[lVar3] + iVar1;
    m_pBlockArray[lVar3] = m_pBlockArray[lVar3] + 1;
  }
  return pvVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7f7aa8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x325e10, 8), (unique, 0x1000000a, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x7f7aa8` | **INDIRECT** | `(ram, 0xe284d8, 4)` | `(ram, 0xe284d8, 4), (const, 0x12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x7f7aa8` | **INDIRECT** | `(ram, 0xe28530, 8)` | `(ram, 0xe28530, 8), (const, 0x12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x7f7aa8` | **INDIRECT** | `(ram, 0xe28538, 4)` | `(ram, 0xe28538, 4), (const, 0x12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x7f7aa8` | **INDIRECT** | `(ram, 0xe28540, 8)` | `(ram, 0xe28540, 8), (const, 0x12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x7f7aa8` | **PTRSUB** | `(unique, 0x1000000a, 8)` | `(const, 0x0, 8), (const, 0xe28460, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x7f7ab4` | **INT_ADD** | `(unique, 0x1000003a, 8)` | `(unique, 0x10000032, 8), (const, 0xffffffffffffffe8, 8)` | Integer addition |
| 7 | `0x7f7ab4` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 8 | `0x7f7ab4` | **CAST** | `(unique, 0x10000032, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 9 | `0x7f7ab4` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x1000003a, 8)` | Type cast without changing bit representation |
| 10 | `0x7f7ab8` | **INT_ADD** | `(unique, 0x1000004a, 8)` | `(unique, 0x10000042, 8), (const, 0xfffffffffffffff2, 8)` | Integer addition |
| 11 | `0x7f7ab8` | **LOAD** | `(unique, 0x4c300, 2)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 12 | `0x7f7ab8` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c300, 2)` | Sign-extend integer to a larger bit-width |
| 13 | `0x7f7ab8` | **CAST** | `(unique, 0x10000042, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 14 | `0x7f7ab8` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x1000004a, 8)` | Type cast without changing bit representation |
| 15 | `0x7f7ac4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x49100, 4), (const, 0x18, 4)` | Integer addition |
| 16 | `0x7f7ac8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0xffffffffffffffff, 8)` | Integer inequality comparison (!=) |
| 17 | `0x7f7ad4` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(ram, 0xe284d8, 4), (unique, 0x22f00, 4)` | Integer addition |
| 18 | `0x7f7ad8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xe28538, 4), (const, 0x1, 4)` | Integer addition |
| 19 | `0x7f7ae4` | **CBRANCH** | `` | `(ram, 0x7f7b1c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 20 | `0x7f7af8` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 21 | `0x7f7af8` | **PTRADD** | `(unique, 0xe300, 8)` | `(ram, 0xe28530, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x7f7afc` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x49a00, 4), (unique, 0x22f00, 4)` | Integer addition |
| 23 | `0x7f7b00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x23d00, 4)` | Store value to memory address |
| 24 | `0x7f7b00` | **INDIRECT** | `(ram, 0xe284d8, 4)` | `(unique, 0x23d00, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x7f7b00` | **INDIRECT** | `(ram, 0xe28530, 8)` | `(ram, 0xe28530, 8), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x7f7b00` | **INDIRECT** | `(ram, 0xe28538, 4)` | `(unique, 0x22f00, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x7f7b00` | **INDIRECT** | `(ram, 0xe28540, 8)` | `(ram, 0xe28540, 8), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x7f7b00` | **PTRADD** | `(unique, 0xe300, 8)` | `(ram, 0xe28530, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x7f7b10` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 30 | `0x7f7b10` | **PTRADD** | `(unique, 0xe300, 8)` | `(ram, 0xe28540, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 31 | `0x7f7b14` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x49a00, 4), (const, 0x1, 4)` | Integer addition |
| 32 | `0x7f7b18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 33 | `0x7f7b18` | **INDIRECT** | `(ram, 0xe284d8, 4)` | `(ram, 0xe284d8, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x7f7b18` | **INDIRECT** | `(ram, 0xe28530, 8)` | `(ram, 0xe28530, 8), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x7f7b18` | **INDIRECT** | `(ram, 0xe28538, 4)` | `(ram, 0xe28538, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x7f7b18` | **INDIRECT** | `(ram, 0xe28540, 8)` | `(ram, 0xe28540, 8), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x7f7b18` | **PTRADD** | `(unique, 0xe300, 8)` | `(ram, 0xe28540, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 38 | `0x7f7b1c` | **MULTIEQUAL** | `(ram, 0xe284d8, 4)` | `(unique, 0x23d00, 4), (ram, 0xe284d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x7f7b1c` | **MULTIEQUAL** | `(ram, 0xe28530, 8)` | `(ram, 0xe28530, 8), (ram, 0xe28530, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x7f7b1c` | **MULTIEQUAL** | `(ram, 0xe28538, 4)` | `(unique, 0x22f00, 4), (ram, 0xe28538, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x7f7b1c` | **MULTIEQUAL** | `(ram, 0xe28540, 8)` | `(ram, 0xe28540, 8), (ram, 0xe28540, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x7f7b20` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 43 | `0x7f7b20` | **COPY** | `(ram, 0xe284d8, 4)` | `(ram, 0xe284d8, 4)` | Direct copy/assignment of a value |
| 44 | `0x7f7b20` | **COPY** | `(ram, 0xe28530, 8)` | `(ram, 0xe28530, 8)` | Direct copy/assignment of a value |
| 45 | `0x7f7b20` | **COPY** | `(ram, 0xe28538, 4)` | `(ram, 0xe28538, 4)` | Direct copy/assignment of a value |
| 46 | `0x7f7b20` | **COPY** | `(ram, 0xe28540, 8)` | `(ram, 0xe28540, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRADD | Pointer arithmetic with element-size scaling |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar3 | (register, 0x4040, 8) | ? | — | 26 | 226 | 200 |
| pvVar2 | (register, 0x4000, 8) | ? | — | 18 | 229 | 211 |
| iVar1 | (unique, 0x22f00, 4) | ? | — | 34 | 88 | 54 |
| size | (register, 0x4000, 8) | ? | — | 18 | 18 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| size | typedef size_t ulong | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pvVar2 | void * | (register, 0x4000, 8) |
| size | typedef size_t ulong | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 4 | Edges: 14

## Decompiler AST

Nodes: 98 | Edges: 97

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7f7a90 | — |
| block_1 | BlockNode | B1 | 0x7f7ae8 | — |
| block_2 | BlockNode | B2 | 0x7f7b1c | — |
| stmt_0 | StmtNode | call | 0x7f7aa8 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x325e10, 8), (unique, 0x1000000a, 8), (register,... | — | — |
| stmt_2 | StmtNode | assignment | 0x7f7aa8 | 1 |
| expr_3 | ExprNode | (ram, 0xe284d8, 4) (ram, 0xe284d8, 4), (const, 0x12, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x7f7aa8 | 2 |
| expr_5 | ExprNode | (ram, 0xe28530, 8) (ram, 0xe28530, 8), (const, 0x12, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x7f7aa8 | 3 |
| expr_7 | ExprNode | (ram, 0xe28538, 4) (ram, 0xe28538, 4), (const, 0x12, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x7f7aa8 | 4 |
| expr_9 | ExprNode | (ram, 0xe28540, 8) (ram, 0xe28540, 8), (const, 0x12, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x7f7aa8 | 5 |
| expr_11 | ExprNode | (unique, 0x1000000a, 8) (const, 0x0, 8), (const, 0xe28460, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7f7ab4 | 6 |
| expr_13 | ExprNode | (unique, 0x1000003a, 8) (unique, 0x10000032, 8), (const, 0xffffffffffffffe8, 8) | — | — |
| stmt_14 | StmtNode | load | 0x7f7ab4 | 7 |
| expr_15 | ExprNode | (unique, 0x49100, 4) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7f7ab4 | 8 |
| expr_17 | ExprNode | (unique, 0x10000032, 8) (register, 0x4000, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7f7ab4 | 9 |
| expr_19 | ExprNode | (unique, 0xcb00, 8) (unique, 0x1000003a, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7f7ab8 | 10 |
| expr_21 | ExprNode | (unique, 0x1000004a, 8) (unique, 0x10000042, 8), (const, 0xfffffffffffffff2, 8) | — | — |
| stmt_22 | StmtNode | load | 0x7f7ab8 | 11 |
| expr_23 | ExprNode | (unique, 0x4c300, 2) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7f7ab8 | 12 |
| expr_25 | ExprNode | (register, 0x4040, 8) (unique, 0x4c300, 2) | — | — |
| stmt_26 | StmtNode | assignment | 0x7f7ab8 | 13 |
| expr_27 | ExprNode | (unique, 0x10000042, 8) (register, 0x4000, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7f7ab8 | 14 |
| expr_29 | ExprNode | (unique, 0xcb00, 8) (unique, 0x1000004a, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7f7ac4 | 15 |
| expr_31 | ExprNode | (unique, 0x22f00, 4) (unique, 0x49100, 4), (const, 0x18, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x7f7ac8 | 16 |
| expr_33 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7f7ad4 | 17 |
| expr_35 | ExprNode | (unique, 0x23d00, 4) (ram, 0xe284d8, 4), (unique, 0x22f00, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x7f7ad8 | 18 |
| expr_37 | ExprNode | (unique, 0x22f00, 4) (ram, 0xe28538, 4), (const, 0x1, 4) | — | — |
| stmt_38 | StmtNode | branch | 0x7f7ae4 | 19 |
| expr_39 | ExprNode | None (ram, 0x7f7b1c, 1), (register, 0x108, 1) | — | — |
| stmt_40 | StmtNode | load | 0x7f7af8 | 20 |
| expr_41 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x7f7af8 | 21 |
| expr_43 | ExprNode | (unique, 0xe300, 8) (ram, 0xe28530, 8), (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x7f7afc | 22 |
| expr_45 | ExprNode | (unique, 0x23d00, 4) (unique, 0x49a00, 4), (unique, 0x22f00, 4) | — | — |
| stmt_46 | StmtNode | store | 0x7f7b00 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x23d00, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x7f7b00 | 24 |
| expr_49 | ExprNode | (ram, 0xe284d8, 4) (unique, 0x23d00, 4), (const, 0x61, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x7f7b00 | 25 |
| expr_51 | ExprNode | (ram, 0xe28530, 8) (ram, 0xe28530, 8), (const, 0x61, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x7f7b00 | 26 |
| expr_53 | ExprNode | (ram, 0xe28538, 4) (unique, 0x22f00, 4), (const, 0x61, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x7f7b00 | 27 |
| expr_55 | ExprNode | (ram, 0xe28540, 8) (ram, 0xe28540, 8), (const, 0x61, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x7f7b00 | 28 |
| expr_57 | ExprNode | (unique, 0xe300, 8) (ram, 0xe28530, 8), (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_58 | StmtNode | load | 0x7f7b10 | 29 |
| expr_59 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x7f7b10 | 30 |
| expr_61 | ExprNode | (unique, 0xe300, 8) (ram, 0xe28540, 8), (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x7f7b14 | 31 |
| expr_63 | ExprNode | (unique, 0x22f00, 4) (unique, 0x49a00, 4), (const, 0x1, 4) | — | — |
| stmt_64 | StmtNode | store | 0x7f7b18 | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x22f00, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x7f7b18 | 33 |
| expr_67 | ExprNode | (ram, 0xe284d8, 4) (ram, 0xe284d8, 4), (const, 0x79, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x7f7b18 | 34 |
| expr_69 | ExprNode | (ram, 0xe28530, 8) (ram, 0xe28530, 8), (const, 0x79, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x7f7b18 | 35 |
| expr_71 | ExprNode | (ram, 0xe28538, 4) (ram, 0xe28538, 4), (const, 0x79, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x7f7b18 | 36 |
| expr_73 | ExprNode | (ram, 0xe28540, 8) (ram, 0xe28540, 8), (const, 0x79, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x7f7b18 | 37 |
| expr_75 | ExprNode | (unique, 0xe300, 8) (ram, 0xe28540, 8), (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x7f7b1c | 38 |
| expr_77 | ExprNode | (ram, 0xe284d8, 4) (unique, 0x23d00, 4), (ram, 0xe284d8, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x7f7b1c | 39 |
| expr_79 | ExprNode | (ram, 0xe28530, 8) (ram, 0xe28530, 8), (ram, 0xe28530, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x7f7b1c | 40 |
| expr_81 | ExprNode | (ram, 0xe28538, 4) (unique, 0x22f00, 4), (ram, 0xe28538, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x7f7b1c | 41 |
| expr_83 | ExprNode | (ram, 0xe28540, 8) (ram, 0xe28540, 8), (ram, 0xe28540, 8) | — | — |
| stmt_84 | StmtNode | return | 0x7f7b20 | 42 |
| expr_85 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x7f7b20 | 43 |
| expr_87 | ExprNode | (ram, 0xe284d8, 4) (ram, 0xe284d8, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x7f7b20 | 44 |
| expr_89 | ExprNode | (ram, 0xe28530, 8) (ram, 0xe28530, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x7f7b20 | 45 |
| expr_91 | ExprNode | (ram, 0xe28538, 4) (ram, 0xe28538, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x7f7b20 | 46 |
| expr_93 | ExprNode | (ram, 0xe28540, 8) (ram, 0xe28540, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7f7aa8 | (register, 0x4000, 8) = (ram, 0x325e10, 8)((unique, 0x1000000a, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x325e10, 8), (unique, 0x1000000a, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x7f7aa8 | (ram, 0xe284d8, 4) = indirect((ram, 0xe284d8, 4), (const, 0x12, 4)) | (ram, 0xe284d8, 4) | (ram, 0xe284d8, 4), (const, 0x12, 4) | inferred |
| 2 | 0x7f7aa8 | (ram, 0xe28530, 8) = indirect((ram, 0xe28530, 8), (const, 0x12, 4)) | (ram, 0xe28530, 8) | (ram, 0xe28530, 8), (const, 0x12, 4) | inferred |
| 3 | 0x7f7aa8 | (ram, 0xe28538, 4) = indirect((ram, 0xe28538, 4), (const, 0x12, 4)) | (ram, 0xe28538, 4) | (ram, 0xe28538, 4), (const, 0x12, 4) | inferred |
| 4 | 0x7f7aa8 | (ram, 0xe28540, 8) = indirect((ram, 0xe28540, 8), (const, 0x12, 4)) | (ram, 0xe28540, 8) | (ram, 0xe28540, 8), (const, 0x12, 4) | inferred |
| 5 | 0x7f7aa8 | (unique, 0x1000000a, 8) = ptrsub((const, 0x0, 8), (const, 0xe28460, 8)) | (unique, 0x1000000a, 8) | (const, 0x0, 8), (const, 0xe28460, 8) | inferred |
| 6 | 0x7f7ab4 | (unique, 0x1000003a, 8) = (unique, 0x10000032, 8) + (const, 0xffffffffffffffe8, 8) | (unique, 0x1000003a, 8) | (unique, 0x10000032, 8), (const, 0xffffffffffffffe8, 8) | exact |
| 7 | 0x7f7ab4 | (unique, 0x49100, 4) = *((const, 0x1b1, 4)) | (unique, 0x49100, 4) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 8 | 0x7f7ab4 | (unique, 0x10000032, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000032, 8) | (register, 0x4000, 8) | inferred |
| 9 | 0x7f7ab4 | (unique, 0xcb00, 8) = cast((unique, 0x1000003a, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000003a, 8) | inferred |
| 10 | 0x7f7ab8 | (unique, 0x1000004a, 8) = (unique, 0x10000042, 8) + (const, 0xfffffffffffffff2, 8) | (unique, 0x1000004a, 8) | (unique, 0x10000042, 8), (const, 0xfffffffffffffff2, 8) | exact |
| 11 | 0x7f7ab8 | (unique, 0x4c300, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c300, 2) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 12 | 0x7f7ab8 | (register, 0x4040, 8) = int_sext((unique, 0x4c300, 2)) | (register, 0x4040, 8) | (unique, 0x4c300, 2) | inferred |
| 13 | 0x7f7ab8 | (unique, 0x10000042, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000042, 8) | (register, 0x4000, 8) | inferred |
| 14 | 0x7f7ab8 | (unique, 0xcb00, 8) = cast((unique, 0x1000004a, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000004a, 8) | inferred |
| 15 | 0x7f7ac4 | (unique, 0x22f00, 4) = (unique, 0x49100, 4) + (const, 0x18, 4) | (unique, 0x22f00, 4) | (unique, 0x49100, 4), (const, 0x18, 4) | exact |
| 16 | 0x7f7ac8 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0xffffffffffffffff, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0xffffffffffffffff, 8) | inferred |
| 17 | 0x7f7ad4 | (unique, 0x23d00, 4) = (ram, 0xe284d8, 4) + (unique, 0x22f00, 4) | (unique, 0x23d00, 4) | (ram, 0xe284d8, 4), (unique, 0x22f00, 4) | exact |
| 18 | 0x7f7ad8 | (unique, 0x22f00, 4) = (ram, 0xe28538, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (ram, 0xe28538, 4), (const, 0x1, 4) | exact |
| 19 | 0x7f7ae4 | if ((register, 0x108, 1)) goto (ram, 0x7f7b1c, 1) |  | (ram, 0x7f7b1c, 1), (register, 0x108, 1) | inferred |
| 20 | 0x7f7af8 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 21 | 0x7f7af8 | (unique, 0xe300, 8) = ptradd((ram, 0xe28530, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (ram, 0xe28530, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 22 | 0x7f7afc | (unique, 0x23d00, 4) = (unique, 0x49a00, 4) + (unique, 0x22f00, 4) | (unique, 0x23d00, 4) | (unique, 0x49a00, 4), (unique, 0x22f00, 4) | exact |
| 23 | 0x7f7b00 | *((unique, 0xe300, 8)) = (unique, 0x23d00, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x23d00, 4) | exact |
| 24 | 0x7f7b00 | (ram, 0xe284d8, 4) = indirect((unique, 0x23d00, 4), (const, 0x61, 4)) | (ram, 0xe284d8, 4) | (unique, 0x23d00, 4), (const, 0x61, 4) | inferred |
| 25 | 0x7f7b00 | (ram, 0xe28530, 8) = indirect((ram, 0xe28530, 8), (const, 0x61, 4)) | (ram, 0xe28530, 8) | (ram, 0xe28530, 8), (const, 0x61, 4) | inferred |
| 26 | 0x7f7b00 | (ram, 0xe28538, 4) = indirect((unique, 0x22f00, 4), (const, 0x61, 4)) | (ram, 0xe28538, 4) | (unique, 0x22f00, 4), (const, 0x61, 4) | inferred |
| 27 | 0x7f7b00 | (ram, 0xe28540, 8) = indirect((ram, 0xe28540, 8), (const, 0x61, 4)) | (ram, 0xe28540, 8) | (ram, 0xe28540, 8), (const, 0x61, 4) | inferred |
| 28 | 0x7f7b00 | (unique, 0xe300, 8) = ptradd((ram, 0xe28530, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (ram, 0xe28530, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 29 | 0x7f7b10 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 30 | 0x7f7b10 | (unique, 0xe300, 8) = ptradd((ram, 0xe28540, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (ram, 0xe28540, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 31 | 0x7f7b14 | (unique, 0x22f00, 4) = (unique, 0x49a00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x49a00, 4), (const, 0x1, 4) | exact |
| 32 | 0x7f7b18 | *((unique, 0xe300, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x22f00, 4) | exact |
| 33 | 0x7f7b18 | (ram, 0xe284d8, 4) = indirect((ram, 0xe284d8, 4), (const, 0x79, 4)) | (ram, 0xe284d8, 4) | (ram, 0xe284d8, 4), (const, 0x79, 4) | inferred |
| 34 | 0x7f7b18 | (ram, 0xe28530, 8) = indirect((ram, 0xe28530, 8), (const, 0x79, 4)) | (ram, 0xe28530, 8) | (ram, 0xe28530, 8), (const, 0x79, 4) | inferred |
| 35 | 0x7f7b18 | (ram, 0xe28538, 4) = indirect((ram, 0xe28538, 4), (const, 0x79, 4)) | (ram, 0xe28538, 4) | (ram, 0xe28538, 4), (const, 0x79, 4) | inferred |
| 36 | 0x7f7b18 | (ram, 0xe28540, 8) = indirect((ram, 0xe28540, 8), (const, 0x79, 4)) | (ram, 0xe28540, 8) | (ram, 0xe28540, 8), (const, 0x79, 4) | inferred |
| 37 | 0x7f7b18 | (unique, 0xe300, 8) = ptradd((ram, 0xe28540, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (ram, 0xe28540, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 38 | 0x7f7b1c | (ram, 0xe284d8, 4) = phi((unique, 0x23d00, 4), (ram, 0xe284d8, 4)) | (ram, 0xe284d8, 4) | (unique, 0x23d00, 4), (ram, 0xe284d8, 4) | inferred |
| 39 | 0x7f7b1c | (ram, 0xe28530, 8) = phi((ram, 0xe28530, 8), (ram, 0xe28530, 8)) | (ram, 0xe28530, 8) | (ram, 0xe28530, 8), (ram, 0xe28530, 8) | inferred |
| 40 | 0x7f7b1c | (ram, 0xe28538, 4) = phi((unique, 0x22f00, 4), (ram, 0xe28538, 4)) | (ram, 0xe28538, 4) | (unique, 0x22f00, 4), (ram, 0xe28538, 4) | inferred |
| 41 | 0x7f7b1c | (ram, 0xe28540, 8) = phi((ram, 0xe28540, 8), (ram, 0xe28540, 8)) | (ram, 0xe28540, 8) | (ram, 0xe28540, 8), (ram, 0xe28540, 8) | inferred |
| 42 | 0x7f7b20 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 43 | 0x7f7b20 | (ram, 0xe284d8, 4) = copy((ram, 0xe284d8, 4)) | (ram, 0xe284d8, 4) | (ram, 0xe284d8, 4) | inferred |
| 44 | 0x7f7b20 | (ram, 0xe28530, 8) = copy((ram, 0xe28530, 8)) | (ram, 0xe28530, 8) | (ram, 0xe28530, 8) | inferred |
| 45 | 0x7f7b20 | (ram, 0xe28538, 4) = copy((ram, 0xe28538, 4)) | (ram, 0xe28538, 4) | (ram, 0xe28538, 4) | inferred |
| 46 | 0x7f7b20 | (ram, 0xe28540, 8) = copy((ram, 0xe28540, 8)) | (ram, 0xe28540, 8) | (ram, 0xe28540, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x7f7a90\n0x7f7ae4"]
    BB1["Block 1\n0x7f7ae8\n0x7f7b18"]
    BB2["Block 2\n0x7f7b1c\n0x7f7b20"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7f7a90 | 0x7f7ae4 | 0 | 2 |
| 1 | 0x7f7ae8 | 0x7f7b18 | 1 | 1 |
| 2 | 0x7f7b1c | 0x7f7b20 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x7f7a90\n0x7f7ae7"]
    BB1["Block 1\n0x7f7ae8\n0x7f7b1b"]
    BB2["Block 2\n0x7f7b1c\n0x7f7b23"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7f7a90 | 0x7f7ae7 | 22 |
| 1 | 0x7f7ae8 | 0x7f7b1b | 13 |
| 2 | 0x7f7b1c | 0x7f7b23 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | size | typedef size_t ulong |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x325e10, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    MallocFromScratchPad["MallocFromScratchPad"]
    Malloc_callee["Malloc"]
    MallocFromScratchPad -->|"call"| Malloc_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Malloc` | `CMemoryHeap` | `0x325e10` | `0x7f7aa8` | No | Yes | Malloc |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8874b8` | — | — | INDIRECTION | No | Yes |
| `0x90e810` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xfffffffffffffff0` | — | CMemoryMgr::MallocFromScratchPad | CMemoryMgr | WRITE | Yes | Yes |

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

