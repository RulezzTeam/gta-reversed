# Function: `~CAnimBlendClumpData`

> **Qualified Name:** `CAnimBlendClumpData::~CAnimBlendClumpData`

| Property | Value |
| -------- | ----- |
| **Address** | `0x56211c` |
| **Signature** | `void ~CAnimBlendClumpData(CAnimBlendClumpData * this)` |
| **Return Type** | `void` |
| **Namespace** | `CAnimBlendClumpData` |
| **Class** | `CAnimBlendClumpData` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 14 |
| **Body Range** | `0x56211c` .. `0x562153` |

## Function Metadata

**Comment:**

AnimBlendClumpData.cpp:41
DWARF DIE: 82bed4
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void ~CAnimBlendClumpData(CAnimBlendClumpData * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x56211c
 * Qualified namespace: CAnimBlendClumpData
 * Class / struct (namespace): CAnimBlendClumpData
 * Signature: void ~CAnimBlendClumpData(CAnimBlendClumpData * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FreeAlign @ 0x32c1d0 | CMemoryMgr
 * TYPE: AnimBlendFrameData * | AnimBlendFrameData
 * TYPE: ListLink * | ListLink
 * TYPE: CAnimBlendClumpData * | CAnimBlendClumpData
 */

/* AnimBlendClumpData.cpp:41
   DWARF DIE: 82bed4
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void ~CAnimBlendClumpData(CAnimBlendClumpData * this) */

void __thiscall CAnimBlendClumpData::~CAnimBlendClumpData(CAnimBlendClumpData *this)

{
  ListLink *pLVar1;
  AnimBlendFrameData *pMem;
  
                    /* Begin: inline void RemoveListLink(ListLink * pLink) */
  pLVar1 = (this->m_list).pPrev;
  if (pLVar1 != (ListLink *)0x0) {
    pLVar1->pNext = (this->m_list).pNext;
  }
  pLVar1 = (this->m_list).pNext;
  if (pLVar1 != (ListLink *)0x0) {
    pLVar1->pPrev = (this->m_list).pPrev;
  }
  pMem = this->m_pFrameDataArray;
  (this->m_list).pNext = (ListLink *)0x0;
  (this->m_list).pPrev = (ListLink *)0x0;
  if (pMem != (AnimBlendFrameData *)0x0) {
    CMemoryMgr::FreeAlign(pMem);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x56211c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x56211c` | **PTRSUB** | `(unique, 0x1000000c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x56211c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000000c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x562120` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 4 | `0x562120` | **CBRANCH** | `` | `(ram, 0x56212c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 5 | `0x562124` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x1000006c, 8)` | Load value from memory address |
| 6 | `0x562124` | **PTRSUB** | `(unique, 0x1000001c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x562124` | **PTRSUB** | `(unique, 0x1000006c, 8)` | `(unique, 0x1000001c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x562128` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000024, 8), (register, 0x4048, 8)` | Store value to memory address |
| 9 | `0x562128` | **PTRSUB** | `(unique, 0x10000024, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x56212c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000074, 8)` | Load value from memory address |
| 11 | `0x56212c` | **PTRSUB** | `(unique, 0x1000002c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x56212c` | **PTRSUB** | `(unique, 0x10000074, 8)` | `(unique, 0x1000002c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x562130` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 14 | `0x562130` | **CBRANCH** | `` | `(ram, 0x56213c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 15 | `0x562134` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 16 | `0x562134` | **PTRSUB** | `(unique, 0x10000034, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x562134` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000034, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x562138` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8)` | Store value to memory address |
| 19 | `0x562138` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x56213c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 21 | `0x56213c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x562140` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000084, 8), (const, 0x0, 8)` | Store value to memory address |
| 23 | `0x562140` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 24 | `0x562140` | **PTRSUB** | `(unique, 0x1000004c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x562140` | **PTRSUB** | `(unique, 0x10000054, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x562140` | **PTRSUB** | `(unique, 0x10000084, 8)` | `(unique, 0x1000004c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x562140` | **PTRSUB** | `(unique, 0x74100, 8)` | `(unique, 0x10000054, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x562144` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 29 | `0x562144` | **CBRANCH** | `` | `(ram, 0x562150, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 30 | `0x56214c` | **CALL** | `` | `(ram, 0x32c1d0, 8), (register, 0x4040, 8)` | Direct function call |
| 31 | `0x56214c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 32 | `0x562150` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pMem | (register, 0x4040, 8) | ? | — | 17 | 29 | 12 |
| pLVar1 | (register, 0x4040, 8) | ? | — | 1 | 49 | 48 |
| pLVar1 | (register, 0x4040, 8) | ? | — | 9 | 63 | 54 |
| this | (register, 0x4000, 8) | ? | — | 46 | 55 | 9 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAnimBlendClumpData * | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 16

## Decompiler AST

Nodes: 74 | Edges: 73

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x56211c | — |
| block_1 | BlockNode | B1 | 0x562124 | — |
| block_2 | BlockNode | B2 | 0x56212c | — |
| block_3 | BlockNode | B3 | 0x562134 | — |
| block_4 | BlockNode | B4 | 0x56213c | — |
| block_5 | BlockNode | B5 | 0x562150 | — |
| block_6 | BlockNode | B6 | 0x562148 | — |
| stmt_0 | StmtNode | load | 0x56211c | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x56211c | 1 |
| expr_3 | ExprNode | (unique, 0x1000000c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x56211c | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000000c, 8), (const, 0x8, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x562120 | 3 |
| expr_7 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x562120 | 4 |
| expr_9 | ExprNode | None (ram, 0x56212c, 1), (unique, 0x31600, 1) | — | — |
| stmt_10 | StmtNode | load | 0x562124 | 5 |
| expr_11 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x1000006c, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x562124 | 6 |
| expr_13 | ExprNode | (unique, 0x1000001c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x562124 | 7 |
| expr_15 | ExprNode | (unique, 0x1000006c, 8) (unique, 0x1000001c, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | store | 0x562128 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000024, 8), (register, 0x4048, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x562128 | 9 |
| expr_19 | ExprNode | (unique, 0x10000024, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | load | 0x56212c | 10 |
| expr_21 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000074, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x56212c | 11 |
| expr_23 | ExprNode | (unique, 0x1000002c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x56212c | 12 |
| expr_25 | ExprNode | (unique, 0x10000074, 8) (unique, 0x1000002c, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x562130 | 13 |
| expr_27 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x562130 | 14 |
| expr_29 | ExprNode | None (ram, 0x56213c, 1), (unique, 0x31600, 1) | — | — |
| stmt_30 | StmtNode | load | 0x562134 | 15 |
| expr_31 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x562134 | 16 |
| expr_33 | ExprNode | (unique, 0x10000034, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x562134 | 17 |
| expr_35 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000034, 8), (const, 0x8, 8) | — | — |
| stmt_36 | StmtNode | store | 0x562138 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x562138 | 19 |
| expr_39 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_40 | StmtNode | load | 0x56213c | 20 |
| expr_41 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x56213c | 21 |
| expr_43 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_44 | StmtNode | store | 0x562140 | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000084, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | store | 0x562140 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x562140 | 24 |
| expr_49 | ExprNode | (unique, 0x1000004c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x562140 | 25 |
| expr_51 | ExprNode | (unique, 0x10000054, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x562140 | 26 |
| expr_53 | ExprNode | (unique, 0x10000084, 8) (unique, 0x1000004c, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x562140 | 27 |
| expr_55 | ExprNode | (unique, 0x74100, 8) (unique, 0x10000054, 8), (const, 0x8, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x562144 | 28 |
| expr_57 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | branch | 0x562144 | 29 |
| expr_59 | ExprNode | None (ram, 0x562150, 1), (unique, 0x31600, 1) | — | — |
| stmt_60 | StmtNode | call | 0x56214c | 30 |
| expr_61 | ExprNode | None (ram, 0x32c1d0, 8), (register, 0x4040, 8) | — | — |
| stmt_62 | StmtNode | return | 0x56214c | 31 |
| expr_63 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | return | 0x562150 | 32 |
| expr_65 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x56211c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x56211c | (unique, 0x1000000c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000000c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x56211c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000000c, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000000c, 8), (const, 0x8, 8) | inferred |
| 3 | 0x562120 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 4 | 0x562120 | if ((unique, 0x31600, 1)) goto (ram, 0x56212c, 1) |  | (ram, 0x56212c, 1), (unique, 0x31600, 1) | inferred |
| 5 | 0x562124 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x1000006c, 8) | exact |
| 6 | 0x562124 | (unique, 0x1000001c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000001c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x562124 | (unique, 0x1000006c, 8) = ptrsub((unique, 0x1000001c, 8), (const, 0x0, 8)) | (unique, 0x1000006c, 8) | (unique, 0x1000001c, 8), (const, 0x0, 8) | inferred |
| 8 | 0x562128 | *((unique, 0x10000024, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0x10000024, 8), (register, 0x4048, 8) | exact |
| 9 | 0x562128 | (unique, 0x10000024, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000024, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 10 | 0x56212c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000074, 8) | exact |
| 11 | 0x56212c | (unique, 0x1000002c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000002c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 12 | 0x56212c | (unique, 0x10000074, 8) = ptrsub((unique, 0x1000002c, 8), (const, 0x0, 8)) | (unique, 0x10000074, 8) | (unique, 0x1000002c, 8), (const, 0x0, 8) | inferred |
| 13 | 0x562130 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 14 | 0x562130 | if ((unique, 0x31600, 1)) goto (ram, 0x56213c, 1) |  | (ram, 0x56213c, 1), (unique, 0x31600, 1) | inferred |
| 15 | 0x562134 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 16 | 0x562134 | (unique, 0x10000034, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000034, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 17 | 0x562134 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000034, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000034, 8), (const, 0x8, 8) | inferred |
| 18 | 0x562138 | *((unique, 0xc200, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | exact |
| 19 | 0x562138 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 20 | 0x56213c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 21 | 0x56213c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 22 | 0x562140 | *((unique, 0x10000084, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000084, 8), (const, 0x0, 8) | exact |
| 23 | 0x562140 | *((unique, 0x74100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | exact |
| 24 | 0x562140 | (unique, 0x1000004c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000004c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 25 | 0x562140 | (unique, 0x10000054, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000054, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 26 | 0x562140 | (unique, 0x10000084, 8) = ptrsub((unique, 0x1000004c, 8), (const, 0x0, 8)) | (unique, 0x10000084, 8) | (unique, 0x1000004c, 8), (const, 0x0, 8) | inferred |
| 27 | 0x562140 | (unique, 0x74100, 8) = ptrsub((unique, 0x10000054, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (unique, 0x10000054, 8), (const, 0x8, 8) | inferred |
| 28 | 0x562144 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 29 | 0x562144 | if ((unique, 0x31600, 1)) goto (ram, 0x562150, 1) |  | (ram, 0x562150, 1), (unique, 0x31600, 1) | inferred |
| 30 | 0x56214c | (ram, 0x32c1d0, 8)((register, 0x4040, 8)) |  | (ram, 0x32c1d0, 8), (register, 0x4040, 8) | inferred |
| 31 | 0x56214c | return  |  | (const, 0x0, 8) | inferred |
| 32 | 0x562150 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x56211c\n0x562120"]
    BB1["Block 1\n0x562124\n0x562128"]
    BB2["Block 2\n0x56212c\n0x562130"]
    BB3["Block 3\n0x562134\n0x562138"]
    BB4["Block 4\n0x56213c\n0x562144"]
    BB5["Block 5\n0x562150\n0x562150"]
    BB6["Block 6\n0x562148\n0x56214c"]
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
| 0 | 0x56211c | 0x562120 | 0 | 2 |
| 1 | 0x562124 | 0x562128 | 1 | 1 |
| 2 | 0x56212c | 0x562130 | 2 | 2 |
| 3 | 0x562134 | 0x562138 | 1 | 1 |
| 4 | 0x56213c | 0x562144 | 2 | 2 |
| 5 | 0x562150 | 0x562150 | 1 | 0 |
| 6 | 0x562148 | 0x56214c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x56211c\n0x562123"]
    BB1["Block 1\n0x562124\n0x56212b"]
    BB2["Block 2\n0x56212c\n0x562133"]
    BB3["Block 3\n0x562134\n0x56213b"]
    BB4["Block 4\n0x56213c\n0x562147"]
    BB5["Block 5\n0x562148\n0x56214f"]
    BB6["Block 6\n0x562150\n0x562153"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x56211c | 0x562123 | 2 |
| 1 | 0x562124 | 0x56212b | 2 |
| 2 | 0x56212c | 0x562133 | 2 |
| 3 | 0x562134 | 0x56213b | 2 |
| 4 | 0x56213c | 0x562147 | 3 |
| 5 | 0x562148 | 0x56214f | 2 |
| 6 | 0x562150 | 0x562153 | 1 |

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
| parameter | this | CAnimBlendClumpData * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000024, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000084, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| call_arg | callee: (ram, 0x32c1d0, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CAnimBlendClumpData["~CAnimBlendClumpData"]
    _CAnimBlendClumpData_caller["~CAnimBlendClumpData"]
    _CAnimBlendClumpData_caller --> _CAnimBlendClumpData
    FreeAlign_callee["FreeAlign"]
    _CAnimBlendClumpData -->|"call"| FreeAlign_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `~CAnimBlendClumpData` | `CAnimBlendClumpData` | `0x31f560` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FreeAlign` | `CMemoryMgr` | `0x32c1d0` | `0x56214c` | No | Yes | FreeAlign |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x940b60` | — | — | DATA | No | Yes |
| `0x31f56c` | CAnimBlendClumpData::~CAnimBlendClumpData | CAnimBlendClumpData | COMPUTED_CALL | Yes | Yes |
| `0x875cc8` | — | — | INDIRECTION | No | Yes |
| `0x8c50b8` | — | — | DATA | No | Yes |

## Class Context: `CAnimBlendClumpData`

```mermaid
classDiagram
    class CAnimBlendClumpData {
        ListLink m_list
        anon_union_4_2_9bebe842_for_CAnimBlendClumpData_1 field_1
        float * m_pExtractedVelocity
        AnimBlendFrameData * m_pFrameDataArray
        ~CAnimBlendClumpData()
        ForAllFrames()
        SetNumberOfBones()
        CAnimBlendClumpData()
        CAnimBlendClumpData()
    }
    note "No inheritance relations found"
```

