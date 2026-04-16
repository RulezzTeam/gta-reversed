# Function: `MallocAlignFromScratchPad`

> **Qualified Name:** `CMemoryMgr::MallocAlignFromScratchPad`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7f7b98` |
| **Signature** | `void * MallocAlignFromScratchPad(size_t size, size_t align)` |
| **Return Type** | `void *` |
| **Namespace** | `CMemoryMgr` |
| **Class** | `CMemoryMgr` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 44 |
| **Body Range** | `0x7f7b98` .. `0x7f7c47` |

## Function Metadata

**Comment:**

MemoryMgr.cpp:583
DWARF DIE: 12d906f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7f7b98
 * Qualified namespace: CMemoryMgr
 * Class / struct (namespace): CMemoryMgr
 * Signature: void * MallocAlignFromScratchPad(size_t size, size_t align)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Malloc @ 0x325e10 | CMemoryHeap
 * TYPE: int | int
 * TYPE: typedef size_t ulong | typedef size_t ulong
 * TYPE: long | long
 * TYPE: void * | void
 */

/* MemoryMgr.cpp:583
   DWARF DIE: 12d906f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void * CMemoryMgr::MallocAlignFromScratchPad(size_t size,size_t align)

{
  int iVar1;
  void *pvVar2;
  long lVar3;
  void *pvVar4;
  
                    /* Unresolved local var: void * memAddr@[???]
                       Unresolved local var: void * pAlignedMem@[???] */
                    /* Begin: inline void * MallocFromScratchPad(size_t size)
                       Unresolved local var: void * pMem@[???] */
  pvVar2 = CMemoryHeap::Malloc(&gScratchPadHeap,align + size);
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
  pvVar4 = (void *)((long)pvVar2 + align & -align);
  *(void **)((long)pvVar4 + -8) = pvVar2;
  return pvVar4;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7f7ba8` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4008, 8), (register, 0x4000, 8)` | Integer addition |
| 1 | `0x7f7bb4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x325e10, 8), (unique, 0x1000000a, 8), (unique, 0x24100, 8)` | Direct function call |
| 2 | `0x7f7bb4` | **INDIRECT** | `(ram, 0xe284d8, 4)` | `(ram, 0xe284d8, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x7f7bb4` | **INDIRECT** | `(ram, 0xe28530, 8)` | `(ram, 0xe28530, 8), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x7f7bb4` | **INDIRECT** | `(ram, 0xe28538, 4)` | `(ram, 0xe28538, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x7f7bb4` | **INDIRECT** | `(ram, 0xe28540, 8)` | `(ram, 0xe28540, 8), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x7f7bb4` | **PTRSUB** | `(unique, 0x1000000a, 8)` | `(const, 0x0, 8), (const, 0xe28460, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x7f7bc0` | **INT_ADD** | `(unique, 0x1000003a, 8)` | `(unique, 0x10000032, 8), (const, 0xffffffffffffffe8, 8)` | Integer addition |
| 8 | `0x7f7bc0` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 9 | `0x7f7bc0` | **CAST** | `(unique, 0x10000032, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 10 | `0x7f7bc0` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x1000003a, 8)` | Type cast without changing bit representation |
| 11 | `0x7f7bc4` | **INT_ADD** | `(unique, 0x1000004a, 8)` | `(unique, 0x10000042, 8), (const, 0xfffffffffffffff2, 8)` | Integer addition |
| 12 | `0x7f7bc4` | **LOAD** | `(unique, 0x4c300, 2)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 13 | `0x7f7bc4` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c300, 2)` | Sign-extend integer to a larger bit-width |
| 14 | `0x7f7bc4` | **CAST** | `(unique, 0x10000042, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 15 | `0x7f7bc4` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x1000004a, 8)` | Type cast without changing bit representation |
| 16 | `0x7f7bd0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x49100, 4), (const, 0x18, 4)` | Integer addition |
| 17 | `0x7f7bd4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0xffffffffffffffff, 8)` | Integer inequality comparison (!=) |
| 18 | `0x7f7be0` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(ram, 0xe284d8, 4), (unique, 0x22f00, 4)` | Integer addition |
| 19 | `0x7f7be4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xe28538, 4), (const, 0x1, 4)` | Integer addition |
| 20 | `0x7f7bf0` | **CBRANCH** | `` | `(ram, 0x7f7c28, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 21 | `0x7f7c04` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 22 | `0x7f7c04` | **PTRADD** | `(unique, 0xe300, 8)` | `(ram, 0xe28530, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 23 | `0x7f7c08` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x49a00, 4), (unique, 0x22f00, 4)` | Integer addition |
| 24 | `0x7f7c0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x23d00, 4)` | Store value to memory address |
| 25 | `0x7f7c0c` | **INDIRECT** | `(ram, 0xe284d8, 4)` | `(unique, 0x23d00, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x7f7c0c` | **INDIRECT** | `(ram, 0xe28530, 8)` | `(ram, 0xe28530, 8), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x7f7c0c` | **INDIRECT** | `(ram, 0xe28538, 4)` | `(unique, 0x22f00, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x7f7c0c` | **INDIRECT** | `(ram, 0xe28540, 8)` | `(ram, 0xe28540, 8), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x7f7c0c` | **PTRADD** | `(unique, 0xe300, 8)` | `(ram, 0xe28530, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 30 | `0x7f7c1c` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 31 | `0x7f7c1c` | **PTRADD** | `(unique, 0xe300, 8)` | `(ram, 0xe28540, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 32 | `0x7f7c20` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x49a00, 4), (const, 0x1, 4)` | Integer addition |
| 33 | `0x7f7c24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 34 | `0x7f7c24` | **INDIRECT** | `(ram, 0xe284d8, 4)` | `(ram, 0xe284d8, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x7f7c24` | **INDIRECT** | `(ram, 0xe28530, 8)` | `(ram, 0xe28530, 8), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x7f7c24` | **INDIRECT** | `(ram, 0xe28538, 4)` | `(ram, 0xe28538, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x7f7c24` | **INDIRECT** | `(ram, 0xe28540, 8)` | `(ram, 0xe28540, 8), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x7f7c24` | **PTRADD** | `(unique, 0xe300, 8)` | `(ram, 0xe28540, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 39 | `0x7f7c28` | **INT_ADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000052, 8), (register, 0x4008, 8)` | Integer addition |
| 40 | `0x7f7c28` | **MULTIEQUAL** | `(ram, 0xe284d8, 4)` | `(unique, 0x23d00, 4), (ram, 0xe284d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x7f7c28` | **MULTIEQUAL** | `(ram, 0xe28530, 8)` | `(ram, 0xe28530, 8), (ram, 0xe28530, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x7f7c28` | **MULTIEQUAL** | `(ram, 0xe28538, 4)` | `(unique, 0x22f00, 4), (ram, 0xe28538, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x7f7c28` | **MULTIEQUAL** | `(ram, 0xe28540, 8)` | `(ram, 0xe28540, 8), (ram, 0xe28540, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x7f7c28` | **CAST** | `(unique, 0x10000052, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 45 | `0x7f7c2c` | **INT_2COMP** | `(register, 0x4048, 8)` | `(register, 0x4008, 8)` | Two's complement negation (unary minus) |
| 46 | `0x7f7c30` | **INT_AND** | `(unique, 0x1000005a, 8)` | `(unique, 0x24100, 8), (register, 0x4048, 8)` | Bitwise AND |
| 47 | `0x7f7c30` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x1000005a, 8)` | Type cast without changing bit representation |
| 48 | `0x7f7c34` | **INT_ADD** | `(unique, 0x1000006a, 8)` | `(unique, 0x10000062, 8), (const, 0xfffffffffffffff8, 8)` | Integer addition |
| 49 | `0x7f7c34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4000, 8)` | Store value to memory address |
| 50 | `0x7f7c34` | **INDIRECT** | `(ram, 0xe284d8, 4)` | `(ram, 0xe284d8, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x7f7c34` | **INDIRECT** | `(ram, 0xe28530, 8)` | `(ram, 0xe28530, 8), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x7f7c34` | **INDIRECT** | `(ram, 0xe28538, 4)` | `(ram, 0xe28538, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x7f7c34` | **INDIRECT** | `(ram, 0xe28540, 8)` | `(ram, 0xe28540, 8), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x7f7c34` | **CAST** | `(unique, 0x10000062, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 55 | `0x7f7c34` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x1000006a, 8)` | Type cast without changing bit representation |
| 56 | `0x7f7c3c` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 57 | `0x7f7c44` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 58 | `0x7f7c44` | **COPY** | `(ram, 0xe284d8, 4)` | `(ram, 0xe284d8, 4)` | Direct copy/assignment of a value |
| 59 | `0x7f7c44` | **COPY** | `(ram, 0xe28530, 8)` | `(ram, 0xe28530, 8)` | Direct copy/assignment of a value |
| 60 | `0x7f7c44` | **COPY** | `(ram, 0xe28538, 4)` | `(ram, 0xe28538, 4)` | Direct copy/assignment of a value |
| 61 | `0x7f7c44` | **COPY** | `(ram, 0xe28540, 8)` | `(ram, 0xe28540, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ADD | Integer addition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRADD | Pointer arithmetic with element-size scaling |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_2COMP | Two's complement negation (unary minus) |
| INT_AND | Bitwise AND |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar1 | (unique, 0x22f00, 4) | ? | — | 49 | 103 | 54 |
| align | (register, 0x4008, 8) | ? | — | 20 | 144 | 124 |
| lVar3 | (register, 0x4040, 8) | ? | — | 41 | 261 | 220 |
| pvVar2 | (register, 0x4000, 8) | ? | — | 33 | 266 | 233 |
| size | (register, 0x4000, 8) | ? | — | 20 | 20 | 0 |
| pvVar4 | (register, 0x4040, 8) | ? | — | 155 | 268 | 113 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| align | typedef size_t ulong | 1 |
| size | typedef size_t ulong | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pvVar2 | void * | (register, 0x4000, 8) |
| size | typedef size_t ulong | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 6 | Edges: 21

## Decompiler AST

Nodes: 128 | Edges: 127

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7f7b98 | — |
| block_1 | BlockNode | B1 | 0x7f7bf4 | — |
| block_2 | BlockNode | B2 | 0x7f7c28 | — |
| stmt_0 | StmtNode | assignment | 0x7f7ba8 | 0 |
| expr_1 | ExprNode | (unique, 0x24100, 8) (register, 0x4008, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | call | 0x7f7bb4 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 8) (ram, 0x325e10, 8), (unique, 0x1000000a, 8), (unique, 0... | — | — |
| stmt_4 | StmtNode | assignment | 0x7f7bb4 | 2 |
| expr_5 | ExprNode | (ram, 0xe284d8, 4) (ram, 0xe284d8, 4), (const, 0x21, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x7f7bb4 | 3 |
| expr_7 | ExprNode | (ram, 0xe28530, 8) (ram, 0xe28530, 8), (const, 0x21, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x7f7bb4 | 4 |
| expr_9 | ExprNode | (ram, 0xe28538, 4) (ram, 0xe28538, 4), (const, 0x21, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x7f7bb4 | 5 |
| expr_11 | ExprNode | (ram, 0xe28540, 8) (ram, 0xe28540, 8), (const, 0x21, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x7f7bb4 | 6 |
| expr_13 | ExprNode | (unique, 0x1000000a, 8) (const, 0x0, 8), (const, 0xe28460, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7f7bc0 | 7 |
| expr_15 | ExprNode | (unique, 0x1000003a, 8) (unique, 0x10000032, 8), (const, 0xffffffffffffffe8, 8) | — | — |
| stmt_16 | StmtNode | load | 0x7f7bc0 | 8 |
| expr_17 | ExprNode | (unique, 0x49100, 4) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7f7bc0 | 9 |
| expr_19 | ExprNode | (unique, 0x10000032, 8) (register, 0x4000, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7f7bc0 | 10 |
| expr_21 | ExprNode | (unique, 0xcb00, 8) (unique, 0x1000003a, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7f7bc4 | 11 |
| expr_23 | ExprNode | (unique, 0x1000004a, 8) (unique, 0x10000042, 8), (const, 0xfffffffffffffff2, 8) | — | — |
| stmt_24 | StmtNode | load | 0x7f7bc4 | 12 |
| expr_25 | ExprNode | (unique, 0x4c300, 2) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7f7bc4 | 13 |
| expr_27 | ExprNode | (register, 0x4040, 8) (unique, 0x4c300, 2) | — | — |
| stmt_28 | StmtNode | assignment | 0x7f7bc4 | 14 |
| expr_29 | ExprNode | (unique, 0x10000042, 8) (register, 0x4000, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7f7bc4 | 15 |
| expr_31 | ExprNode | (unique, 0xcb00, 8) (unique, 0x1000004a, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x7f7bd0 | 16 |
| expr_33 | ExprNode | (unique, 0x22f00, 4) (unique, 0x49100, 4), (const, 0x18, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x7f7bd4 | 17 |
| expr_35 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7f7be0 | 18 |
| expr_37 | ExprNode | (unique, 0x23d00, 4) (ram, 0xe284d8, 4), (unique, 0x22f00, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x7f7be4 | 19 |
| expr_39 | ExprNode | (unique, 0x22f00, 4) (ram, 0xe28538, 4), (const, 0x1, 4) | — | — |
| stmt_40 | StmtNode | branch | 0x7f7bf0 | 20 |
| expr_41 | ExprNode | None (ram, 0x7f7c28, 1), (register, 0x108, 1) | — | — |
| stmt_42 | StmtNode | load | 0x7f7c04 | 21 |
| expr_43 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x7f7c04 | 22 |
| expr_45 | ExprNode | (unique, 0xe300, 8) (ram, 0xe28530, 8), (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x7f7c08 | 23 |
| expr_47 | ExprNode | (unique, 0x23d00, 4) (unique, 0x49a00, 4), (unique, 0x22f00, 4) | — | — |
| stmt_48 | StmtNode | store | 0x7f7c0c | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x23d00, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x7f7c0c | 25 |
| expr_51 | ExprNode | (ram, 0xe284d8, 4) (unique, 0x23d00, 4), (const, 0x70, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x7f7c0c | 26 |
| expr_53 | ExprNode | (ram, 0xe28530, 8) (ram, 0xe28530, 8), (const, 0x70, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x7f7c0c | 27 |
| expr_55 | ExprNode | (ram, 0xe28538, 4) (unique, 0x22f00, 4), (const, 0x70, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x7f7c0c | 28 |
| expr_57 | ExprNode | (ram, 0xe28540, 8) (ram, 0xe28540, 8), (const, 0x70, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x7f7c0c | 29 |
| expr_59 | ExprNode | (unique, 0xe300, 8) (ram, 0xe28530, 8), (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_60 | StmtNode | load | 0x7f7c1c | 30 |
| expr_61 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x7f7c1c | 31 |
| expr_63 | ExprNode | (unique, 0xe300, 8) (ram, 0xe28540, 8), (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x7f7c20 | 32 |
| expr_65 | ExprNode | (unique, 0x22f00, 4) (unique, 0x49a00, 4), (const, 0x1, 4) | — | — |
| stmt_66 | StmtNode | store | 0x7f7c24 | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x22f00, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x7f7c24 | 34 |
| expr_69 | ExprNode | (ram, 0xe284d8, 4) (ram, 0xe284d8, 4), (const, 0x88, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x7f7c24 | 35 |
| expr_71 | ExprNode | (ram, 0xe28530, 8) (ram, 0xe28530, 8), (const, 0x88, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x7f7c24 | 36 |
| expr_73 | ExprNode | (ram, 0xe28538, 4) (ram, 0xe28538, 4), (const, 0x88, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x7f7c24 | 37 |
| expr_75 | ExprNode | (ram, 0xe28540, 8) (ram, 0xe28540, 8), (const, 0x88, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x7f7c24 | 38 |
| expr_77 | ExprNode | (unique, 0xe300, 8) (ram, 0xe28540, 8), (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x7f7c28 | 39 |
| expr_79 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000052, 8), (register, 0x4008, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x7f7c28 | 40 |
| expr_81 | ExprNode | (ram, 0xe284d8, 4) (unique, 0x23d00, 4), (ram, 0xe284d8, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x7f7c28 | 41 |
| expr_83 | ExprNode | (ram, 0xe28530, 8) (ram, 0xe28530, 8), (ram, 0xe28530, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x7f7c28 | 42 |
| expr_85 | ExprNode | (ram, 0xe28538, 4) (unique, 0x22f00, 4), (ram, 0xe28538, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x7f7c28 | 43 |
| expr_87 | ExprNode | (ram, 0xe28540, 8) (ram, 0xe28540, 8), (ram, 0xe28540, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x7f7c28 | 44 |
| expr_89 | ExprNode | (unique, 0x10000052, 8) (register, 0x4000, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x7f7c2c | 45 |
| expr_91 | ExprNode | (register, 0x4048, 8) (register, 0x4008, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x7f7c30 | 46 |
| expr_93 | ExprNode | (unique, 0x1000005a, 8) (unique, 0x24100, 8), (register, 0x4048, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x7f7c30 | 47 |
| expr_95 | ExprNode | (register, 0x4040, 8) (unique, 0x1000005a, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x7f7c34 | 48 |
| expr_97 | ExprNode | (unique, 0x1000006a, 8) (unique, 0x10000062, 8), (const, 0xfffffffffffffff8, 8) | — | — |
| stmt_98 | StmtNode | store | 0x7f7c34 | 49 |
| expr_99 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4000, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x7f7c34 | 50 |
| expr_101 | ExprNode | (ram, 0xe284d8, 4) (ram, 0xe284d8, 4), (const, 0x94, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x7f7c34 | 51 |
| expr_103 | ExprNode | (ram, 0xe28530, 8) (ram, 0xe28530, 8), (const, 0x94, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x7f7c34 | 52 |
| expr_105 | ExprNode | (ram, 0xe28538, 4) (ram, 0xe28538, 4), (const, 0x94, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x7f7c34 | 53 |
| expr_107 | ExprNode | (ram, 0xe28540, 8) (ram, 0xe28540, 8), (const, 0x94, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x7f7c34 | 54 |
| expr_109 | ExprNode | (unique, 0x10000062, 8) (register, 0x4040, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x7f7c34 | 55 |
| expr_111 | ExprNode | (unique, 0xcb00, 8) (unique, 0x1000006a, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x7f7c3c | 56 |
| expr_113 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8) | — | — |
| stmt_114 | StmtNode | return | 0x7f7c44 | 57 |
| expr_115 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x7f7c44 | 58 |
| expr_117 | ExprNode | (ram, 0xe284d8, 4) (ram, 0xe284d8, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x7f7c44 | 59 |
| expr_119 | ExprNode | (ram, 0xe28530, 8) (ram, 0xe28530, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x7f7c44 | 60 |
| expr_121 | ExprNode | (ram, 0xe28538, 4) (ram, 0xe28538, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x7f7c44 | 61 |
| expr_123 | ExprNode | (ram, 0xe28540, 8) (ram, 0xe28540, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7f7ba8 | (unique, 0x24100, 8) = (register, 0x4008, 8) + (register, 0x4000, 8) | (unique, 0x24100, 8) | (register, 0x4008, 8), (register, 0x4000, 8) | exact |
| 1 | 0x7f7bb4 | (register, 0x4000, 8) = (ram, 0x325e10, 8)((unique, 0x1000000a, 8), (unique, 0x24100, 8)) | (register, 0x4000, 8) | (ram, 0x325e10, 8), (unique, 0x1000000a, 8), (unique, 0x24100, 8) | inferred |
| 2 | 0x7f7bb4 | (ram, 0xe284d8, 4) = indirect((ram, 0xe284d8, 4), (const, 0x21, 4)) | (ram, 0xe284d8, 4) | (ram, 0xe284d8, 4), (const, 0x21, 4) | inferred |
| 3 | 0x7f7bb4 | (ram, 0xe28530, 8) = indirect((ram, 0xe28530, 8), (const, 0x21, 4)) | (ram, 0xe28530, 8) | (ram, 0xe28530, 8), (const, 0x21, 4) | inferred |
| 4 | 0x7f7bb4 | (ram, 0xe28538, 4) = indirect((ram, 0xe28538, 4), (const, 0x21, 4)) | (ram, 0xe28538, 4) | (ram, 0xe28538, 4), (const, 0x21, 4) | inferred |
| 5 | 0x7f7bb4 | (ram, 0xe28540, 8) = indirect((ram, 0xe28540, 8), (const, 0x21, 4)) | (ram, 0xe28540, 8) | (ram, 0xe28540, 8), (const, 0x21, 4) | inferred |
| 6 | 0x7f7bb4 | (unique, 0x1000000a, 8) = ptrsub((const, 0x0, 8), (const, 0xe28460, 8)) | (unique, 0x1000000a, 8) | (const, 0x0, 8), (const, 0xe28460, 8) | inferred |
| 7 | 0x7f7bc0 | (unique, 0x1000003a, 8) = (unique, 0x10000032, 8) + (const, 0xffffffffffffffe8, 8) | (unique, 0x1000003a, 8) | (unique, 0x10000032, 8), (const, 0xffffffffffffffe8, 8) | exact |
| 8 | 0x7f7bc0 | (unique, 0x49100, 4) = *((const, 0x1b1, 4)) | (unique, 0x49100, 4) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 9 | 0x7f7bc0 | (unique, 0x10000032, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000032, 8) | (register, 0x4000, 8) | inferred |
| 10 | 0x7f7bc0 | (unique, 0xcb00, 8) = cast((unique, 0x1000003a, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000003a, 8) | inferred |
| 11 | 0x7f7bc4 | (unique, 0x1000004a, 8) = (unique, 0x10000042, 8) + (const, 0xfffffffffffffff2, 8) | (unique, 0x1000004a, 8) | (unique, 0x10000042, 8), (const, 0xfffffffffffffff2, 8) | exact |
| 12 | 0x7f7bc4 | (unique, 0x4c300, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c300, 2) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 13 | 0x7f7bc4 | (register, 0x4040, 8) = int_sext((unique, 0x4c300, 2)) | (register, 0x4040, 8) | (unique, 0x4c300, 2) | inferred |
| 14 | 0x7f7bc4 | (unique, 0x10000042, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000042, 8) | (register, 0x4000, 8) | inferred |
| 15 | 0x7f7bc4 | (unique, 0xcb00, 8) = cast((unique, 0x1000004a, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000004a, 8) | inferred |
| 16 | 0x7f7bd0 | (unique, 0x22f00, 4) = (unique, 0x49100, 4) + (const, 0x18, 4) | (unique, 0x22f00, 4) | (unique, 0x49100, 4), (const, 0x18, 4) | exact |
| 17 | 0x7f7bd4 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0xffffffffffffffff, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0xffffffffffffffff, 8) | inferred |
| 18 | 0x7f7be0 | (unique, 0x23d00, 4) = (ram, 0xe284d8, 4) + (unique, 0x22f00, 4) | (unique, 0x23d00, 4) | (ram, 0xe284d8, 4), (unique, 0x22f00, 4) | exact |
| 19 | 0x7f7be4 | (unique, 0x22f00, 4) = (ram, 0xe28538, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (ram, 0xe28538, 4), (const, 0x1, 4) | exact |
| 20 | 0x7f7bf0 | if ((register, 0x108, 1)) goto (ram, 0x7f7c28, 1) |  | (ram, 0x7f7c28, 1), (register, 0x108, 1) | inferred |
| 21 | 0x7f7c04 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 22 | 0x7f7c04 | (unique, 0xe300, 8) = ptradd((ram, 0xe28530, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (ram, 0xe28530, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 23 | 0x7f7c08 | (unique, 0x23d00, 4) = (unique, 0x49a00, 4) + (unique, 0x22f00, 4) | (unique, 0x23d00, 4) | (unique, 0x49a00, 4), (unique, 0x22f00, 4) | exact |
| 24 | 0x7f7c0c | *((unique, 0xe300, 8)) = (unique, 0x23d00, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x23d00, 4) | exact |
| 25 | 0x7f7c0c | (ram, 0xe284d8, 4) = indirect((unique, 0x23d00, 4), (const, 0x70, 4)) | (ram, 0xe284d8, 4) | (unique, 0x23d00, 4), (const, 0x70, 4) | inferred |
| 26 | 0x7f7c0c | (ram, 0xe28530, 8) = indirect((ram, 0xe28530, 8), (const, 0x70, 4)) | (ram, 0xe28530, 8) | (ram, 0xe28530, 8), (const, 0x70, 4) | inferred |
| 27 | 0x7f7c0c | (ram, 0xe28538, 4) = indirect((unique, 0x22f00, 4), (const, 0x70, 4)) | (ram, 0xe28538, 4) | (unique, 0x22f00, 4), (const, 0x70, 4) | inferred |
| 28 | 0x7f7c0c | (ram, 0xe28540, 8) = indirect((ram, 0xe28540, 8), (const, 0x70, 4)) | (ram, 0xe28540, 8) | (ram, 0xe28540, 8), (const, 0x70, 4) | inferred |
| 29 | 0x7f7c0c | (unique, 0xe300, 8) = ptradd((ram, 0xe28530, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (ram, 0xe28530, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 30 | 0x7f7c1c | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 31 | 0x7f7c1c | (unique, 0xe300, 8) = ptradd((ram, 0xe28540, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (ram, 0xe28540, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 32 | 0x7f7c20 | (unique, 0x22f00, 4) = (unique, 0x49a00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x49a00, 4), (const, 0x1, 4) | exact |
| 33 | 0x7f7c24 | *((unique, 0xe300, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x22f00, 4) | exact |
| 34 | 0x7f7c24 | (ram, 0xe284d8, 4) = indirect((ram, 0xe284d8, 4), (const, 0x88, 4)) | (ram, 0xe284d8, 4) | (ram, 0xe284d8, 4), (const, 0x88, 4) | inferred |
| 35 | 0x7f7c24 | (ram, 0xe28530, 8) = indirect((ram, 0xe28530, 8), (const, 0x88, 4)) | (ram, 0xe28530, 8) | (ram, 0xe28530, 8), (const, 0x88, 4) | inferred |
| 36 | 0x7f7c24 | (ram, 0xe28538, 4) = indirect((ram, 0xe28538, 4), (const, 0x88, 4)) | (ram, 0xe28538, 4) | (ram, 0xe28538, 4), (const, 0x88, 4) | inferred |
| 37 | 0x7f7c24 | (ram, 0xe28540, 8) = indirect((ram, 0xe28540, 8), (const, 0x88, 4)) | (ram, 0xe28540, 8) | (ram, 0xe28540, 8), (const, 0x88, 4) | inferred |
| 38 | 0x7f7c24 | (unique, 0xe300, 8) = ptradd((ram, 0xe28540, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (ram, 0xe28540, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 39 | 0x7f7c28 | (unique, 0x24100, 8) = (unique, 0x10000052, 8) + (register, 0x4008, 8) | (unique, 0x24100, 8) | (unique, 0x10000052, 8), (register, 0x4008, 8) | exact |
| 40 | 0x7f7c28 | (ram, 0xe284d8, 4) = phi((unique, 0x23d00, 4), (ram, 0xe284d8, 4)) | (ram, 0xe284d8, 4) | (unique, 0x23d00, 4), (ram, 0xe284d8, 4) | inferred |
| 41 | 0x7f7c28 | (ram, 0xe28530, 8) = phi((ram, 0xe28530, 8), (ram, 0xe28530, 8)) | (ram, 0xe28530, 8) | (ram, 0xe28530, 8), (ram, 0xe28530, 8) | inferred |
| 42 | 0x7f7c28 | (ram, 0xe28538, 4) = phi((unique, 0x22f00, 4), (ram, 0xe28538, 4)) | (ram, 0xe28538, 4) | (unique, 0x22f00, 4), (ram, 0xe28538, 4) | inferred |
| 43 | 0x7f7c28 | (ram, 0xe28540, 8) = phi((ram, 0xe28540, 8), (ram, 0xe28540, 8)) | (ram, 0xe28540, 8) | (ram, 0xe28540, 8), (ram, 0xe28540, 8) | inferred |
| 44 | 0x7f7c28 | (unique, 0x10000052, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000052, 8) | (register, 0x4000, 8) | inferred |
| 45 | 0x7f7c2c | (register, 0x4048, 8) = int_2comp((register, 0x4008, 8)) | (register, 0x4048, 8) | (register, 0x4008, 8) | inferred |
| 46 | 0x7f7c30 | (unique, 0x1000005a, 8) = int_and((unique, 0x24100, 8), (register, 0x4048, 8)) | (unique, 0x1000005a, 8) | (unique, 0x24100, 8), (register, 0x4048, 8) | inferred |
| 47 | 0x7f7c30 | (register, 0x4040, 8) = cast((unique, 0x1000005a, 8)) | (register, 0x4040, 8) | (unique, 0x1000005a, 8) | inferred |
| 48 | 0x7f7c34 | (unique, 0x1000006a, 8) = (unique, 0x10000062, 8) + (const, 0xfffffffffffffff8, 8) | (unique, 0x1000006a, 8) | (unique, 0x10000062, 8), (const, 0xfffffffffffffff8, 8) | exact |
| 49 | 0x7f7c34 | *((unique, 0xcb00, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4000, 8) | exact |
| 50 | 0x7f7c34 | (ram, 0xe284d8, 4) = indirect((ram, 0xe284d8, 4), (const, 0x94, 4)) | (ram, 0xe284d8, 4) | (ram, 0xe284d8, 4), (const, 0x94, 4) | inferred |
| 51 | 0x7f7c34 | (ram, 0xe28530, 8) = indirect((ram, 0xe28530, 8), (const, 0x94, 4)) | (ram, 0xe28530, 8) | (ram, 0xe28530, 8), (const, 0x94, 4) | inferred |
| 52 | 0x7f7c34 | (ram, 0xe28538, 4) = indirect((ram, 0xe28538, 4), (const, 0x94, 4)) | (ram, 0xe28538, 4) | (ram, 0xe28538, 4), (const, 0x94, 4) | inferred |
| 53 | 0x7f7c34 | (ram, 0xe28540, 8) = indirect((ram, 0xe28540, 8), (const, 0x94, 4)) | (ram, 0xe28540, 8) | (ram, 0xe28540, 8), (const, 0x94, 4) | inferred |
| 54 | 0x7f7c34 | (unique, 0x10000062, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000062, 8) | (register, 0x4040, 8) | inferred |
| 55 | 0x7f7c34 | (unique, 0xcb00, 8) = cast((unique, 0x1000006a, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000006a, 8) | inferred |
| 56 | 0x7f7c3c | (register, 0x4000, 8) = copy((register, 0x4040, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8) | inferred |
| 57 | 0x7f7c44 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 58 | 0x7f7c44 | (ram, 0xe284d8, 4) = copy((ram, 0xe284d8, 4)) | (ram, 0xe284d8, 4) | (ram, 0xe284d8, 4) | inferred |
| 59 | 0x7f7c44 | (ram, 0xe28530, 8) = copy((ram, 0xe28530, 8)) | (ram, 0xe28530, 8) | (ram, 0xe28530, 8) | inferred |
| 60 | 0x7f7c44 | (ram, 0xe28538, 4) = copy((ram, 0xe28538, 4)) | (ram, 0xe28538, 4) | (ram, 0xe28538, 4) | inferred |
| 61 | 0x7f7c44 | (ram, 0xe28540, 8) = copy((ram, 0xe28540, 8)) | (ram, 0xe28540, 8) | (ram, 0xe28540, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x7f7b98\n0x7f7bf0"]
    BB1["Block 1\n0x7f7bf4\n0x7f7c24"]
    BB2["Block 2\n0x7f7c28\n0x7f7c44"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7f7b98 | 0x7f7bf0 | 0 | 2 |
| 1 | 0x7f7bf4 | 0x7f7c24 | 1 | 1 |
| 2 | 0x7f7c28 | 0x7f7c44 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x7f7b98\n0x7f7bf3"]
    BB1["Block 1\n0x7f7bf4\n0x7f7c27"]
    BB2["Block 2\n0x7f7c28\n0x7f7c47"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7f7b98 | 0x7f7bf3 | 23 |
| 1 | 0x7f7bf4 | 0x7f7c27 | 13 |
| 2 | 0x7f7c28 | 0x7f7c47 | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | align | typedef size_t ulong |
| parameter | size | typedef size_t ulong |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x325e10, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    MallocAlignFromScratchPad["MallocAlignFromScratchPad"]
    Malloc_callee["Malloc"]
    MallocAlignFromScratchPad -->|"call"| Malloc_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Malloc` | `CMemoryHeap` | `0x325e10` | `0x7f7bb4` | No | Yes | Malloc |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8874c8` | — | — | INDIRECTION | No | Yes |
| `0x90e848` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CMemoryMgr::MallocAlignFromScratchPad | CMemoryMgr | WRITE | Yes | Yes |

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

