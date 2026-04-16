# Function: `Malloc`

> **Qualified Name:** `CommonSize::Malloc`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7f6a18` |
| **Signature** | `HeapBlockDesc * Malloc(CommonSize * this)` |
| **Return Type** | `HeapBlockDesc *` |
| **Namespace** | `CommonSize` |
| **Class** | `CommonSize` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 18 |
| **Body Range** | `0x7f6a18` .. `0x7f6a5f` |

## Function Metadata

**Comment:**

MemoryHeap.cpp:52
DWARF DIE: 12d52ba
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: HeapBlockDesc * Malloc(CommonSize * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7f6a18
 * Qualified namespace: CommonSize
 * Class / struct (namespace): CommonSize
 * Signature: HeapBlockDesc * Malloc(CommonSize * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CommonSize * | CommonSize
 * TYPE: HeapFreeBlockDesc * | HeapFreeBlockDesc
 */

/* MemoryHeap.cpp:52
   DWARF DIE: 12d52ba
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: HeapBlockDesc * Malloc(CommonSize * this) */

HeapBlockDesc * __thiscall CommonSize::Malloc(CommonSize *this)

{
  HeapFreeBlockDesc *pHVar1;
  
                    /* Unresolved local var: HeapFreeBlockDesc * pFreeBlock@[???] */
  pHVar1 = (this->m_startBlock).m_pNextFreeBlock;
  if (pHVar1 != &this->m_endBlock) {
    this->m_free = this->m_free + -1;
                    /* Begin: inline void RemoveHeapFreeBlock(HeapFreeBlockDesc * this) */
    pHVar1->m_pNextFreeBlock->m_pPrevFreeBlock = pHVar1->m_pPrevFreeBlock;
    pHVar1->m_pPrevFreeBlock->m_pNextFreeBlock = pHVar1->m_pNextFreeBlock;
    return &pHVar1->hb;
  }
  this->m_count = this->m_count + 1;
  return (HeapBlockDesc *)0x0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7f6a1c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x7f6a1c` | **PTRSUB** | `(unique, 0x1000000d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7f6a1c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000000d, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x7f6a20` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7f6a24` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (unique, 0x23700, 8)` | Integer inequality comparison (!=) |
| 5 | `0x7f6a28` | **CBRANCH** | `` | `(ram, 0x7f6a4c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 6 | `0x7f6a2c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 7 | `0x7f6a2c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x7f6a30` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0xffffffff, 4)` | Integer addition |
| 9 | `0x7f6a34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4)` | Store value to memory address |
| 10 | `0x7f6a34` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x7f6a38` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 12 | `0x7f6a38` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 13 | `0x7f6a38` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x7f6a38` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x7f6a3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8)` | Store value to memory address |
| 16 | `0x7f6a3c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x48400, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x7f6a40` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 18 | `0x7f6a40` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 19 | `0x7f6a40` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x7f6a40` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x7f6a44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48400, 8)` | Store value to memory address |
| 22 | `0x7f6a44` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x48700, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x7f6a48` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x1000007d, 8)` | Return from current function |
| 24 | `0x7f6a48` | **PTRSUB** | `(unique, 0x1000007d, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 25 | `0x7f6a4c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 26 | `0x7f6a4c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x7f6a50` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 28 | `0x7f6a54` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 29 | `0x7f6a58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 30 | `0x7f6a58` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x7f6a5c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ADD | Integer addition |
| STORE | Store value to memory address |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 73 | 85 | 12 |
| pHVar1 | (register, 0x4000, 8) | ? | — | 2 | 87 | 85 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CommonSize * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CommonSize * | (register, 0x4000, 8) |
| pHVar1 | HeapFreeBlockDesc * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 13

## Decompiler AST

Nodes: 68 | Edges: 67

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7f6a18 | — |
| block_1 | BlockNode | B1 | 0x7f6a4c | — |
| block_2 | BlockNode | B2 | 0x7f6a2c | — |
| stmt_0 | StmtNode | load | 0x7f6a1c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7f6a1c | 1 |
| expr_3 | ExprNode | (unique, 0x1000000d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7f6a1c | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000000d, 8), (const, 0x18, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7f6a20 | 3 |
| expr_7 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7f6a24 | 4 |
| expr_9 | ExprNode | (register, 0x108, 1) (register, 0x4000, 8), (unique, 0x23700, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x7f6a28 | 5 |
| expr_11 | ExprNode | None (ram, 0x7f6a4c, 1), (register, 0x108, 1) | — | — |
| stmt_12 | StmtNode | load | 0x7f6a2c | 6 |
| expr_13 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7f6a2c | 7 |
| expr_15 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x58, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7f6a30 | 8 |
| expr_17 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0xffffffff, 4) | — | — |
| stmt_18 | StmtNode | store | 0x7f6a34 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x7f6a34 | 10 |
| expr_21 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x58, 8) | — | — |
| stmt_22 | StmtNode | load | 0x7f6a38 | 11 |
| expr_23 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_24 | StmtNode | load | 0x7f6a38 | 12 |
| expr_25 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7f6a38 | 13 |
| expr_27 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7f6a38 | 14 |
| expr_29 | ExprNode | (unique, 0x48500, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_30 | StmtNode | store | 0x7f6a3c | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x7f6a3c | 16 |
| expr_33 | ExprNode | (unique, 0xc200, 8) (unique, 0x48400, 8), (const, 0x20, 8) | — | — |
| stmt_34 | StmtNode | load | 0x7f6a40 | 17 |
| expr_35 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_36 | StmtNode | load | 0x7f6a40 | 18 |
| expr_37 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7f6a40 | 19 |
| expr_39 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x7f6a40 | 20 |
| expr_41 | ExprNode | (unique, 0x48500, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_42 | StmtNode | store | 0x7f6a44 | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48400, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x7f6a44 | 22 |
| expr_45 | ExprNode | (unique, 0xc200, 8) (unique, 0x48700, 8), (const, 0x18, 8) | — | — |
| stmt_46 | StmtNode | return | 0x7f6a48 | 23 |
| expr_47 | ExprNode | None (const, 0x0, 8), (unique, 0x1000007d, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x7f6a48 | 24 |
| expr_49 | ExprNode | (unique, 0x1000007d, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_50 | StmtNode | load | 0x7f6a4c | 25 |
| expr_51 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x7f6a4c | 26 |
| expr_53 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x54, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x7f6a50 | 27 |
| expr_55 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x7f6a54 | 28 |
| expr_57 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_58 | StmtNode | store | 0x7f6a58 | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x7f6a58 | 30 |
| expr_61 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x54, 8) | — | — |
| stmt_62 | StmtNode | return | 0x7f6a5c | 31 |
| expr_63 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7f6a1c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x7f6a1c | (unique, 0x1000000d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000000d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x7f6a1c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000000d, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000000d, 8), (const, 0x18, 8) | inferred |
| 3 | 0x7f6a20 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 4 | 0x7f6a24 | (register, 0x108, 1) = int_notequal((register, 0x4000, 8), (unique, 0x23700, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 5 | 0x7f6a28 | if ((register, 0x108, 1)) goto (ram, 0x7f6a4c, 1) |  | (ram, 0x7f6a4c, 1), (register, 0x108, 1) | inferred |
| 6 | 0x7f6a2c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 7 | 0x7f6a2c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 8 | 0x7f6a30 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0xffffffff, 4) | exact |
| 9 | 0x7f6a34 | *((unique, 0xc000, 8)) = (unique, 0x78c00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4) | exact |
| 10 | 0x7f6a34 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 11 | 0x7f6a38 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 12 | 0x7f6a38 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 13 | 0x7f6a38 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 14 | 0x7f6a38 | (unique, 0x48500, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x48500, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 15 | 0x7f6a3c | *((unique, 0xc200, 8)) = (unique, 0x48700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8) | exact |
| 16 | 0x7f6a3c | (unique, 0xc200, 8) = ptrsub((unique, 0x48400, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x48400, 8), (const, 0x20, 8) | inferred |
| 17 | 0x7f6a40 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 18 | 0x7f6a40 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 19 | 0x7f6a40 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 20 | 0x7f6a40 | (unique, 0x48500, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x48500, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 21 | 0x7f6a44 | *((unique, 0xc200, 8)) = (unique, 0x48400, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48400, 8) | exact |
| 22 | 0x7f6a44 | (unique, 0xc200, 8) = ptrsub((unique, 0x48700, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x48700, 8), (const, 0x18, 8) | inferred |
| 23 | 0x7f6a48 | return (unique, 0x1000007d, 8) |  | (const, 0x0, 8), (unique, 0x1000007d, 8) | inferred |
| 24 | 0x7f6a48 | (unique, 0x1000007d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000007d, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 25 | 0x7f6a4c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 26 | 0x7f6a4c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x54, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x54, 8) | inferred |
| 27 | 0x7f6a50 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 28 | 0x7f6a54 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 29 | 0x7f6a58 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 30 | 0x7f6a58 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x54, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x54, 8) | inferred |
| 31 | 0x7f6a5c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x7f6a18\n0x7f6a28"]
    BB1["Block 1\n0x7f6a4c\n0x7f6a5c"]
    BB2["Block 2\n0x7f6a2c\n0x7f6a48"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7f6a18 | 0x7f6a28 | 0 | 2 |
| 1 | 0x7f6a4c | 0x7f6a5c | 1 | 0 |
| 2 | 0x7f6a2c | 0x7f6a48 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x7f6a18\n0x7f6a2b"]
    BB1["Block 1\n0x7f6a2c\n0x7f6a4b"]
    BB2["Block 2\n0x7f6a4c\n0x7f6a5f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7f6a18 | 0x7f6a2b | 5 |
| 1 | 0x7f6a2c | 0x7f6a4b | 8 |
| 2 | 0x7f6a4c | 0x7f6a5f | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CommonSize * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x1000007d |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x887390` | — | — | INDIRECTION | No | Yes |
| `0x90e410` | — | — | DATA | No | Yes |

## Class Context: `CommonSize`

```mermaid
classDiagram
    class CommonSize {
        HeapFreeBlockDesc m_startBlock
        HeapFreeBlockDesc m_endBlock
        int32 m_size
        int32 m_count
        int32 m_free
        Init()
        Malloc()
        Free()
    }
    note "No inheritance relations found"
```

