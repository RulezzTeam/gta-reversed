# Function: `RenderEntity`

> **Qualified Name:** `CStreaming::RenderEntity`

| Property | Value |
| -------- | ----- |
| **Address** | `0x498de0` |
| **Signature** | `void RenderEntity(CLink<CEntity_*> * pLink)` |
| **Return Type** | `void` |
| **Namespace** | `CStreaming` |
| **Class** | `CStreaming` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 17 |
| **Body Range** | `0x498de0` .. `0x498e23` |

## Function Metadata

**Comment:**

streaming.cpp:4166
DWARF DIE: 48d1d0
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x498de0
 * Qualified namespace: CStreaming
 * Class / struct (namespace): CStreaming
 * Signature: void RenderEntity(CLink<CEntity_*> * pLink)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CLink<CEntity_*> * | CLink<CEntity_*>
 */

/* streaming.cpp:4166
   DWARF DIE: 48d1d0
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CStreaming::RenderEntity(CLink<CEntity_*> *pLink)

{
  if ((pLink != (CLink<CEntity_*> *)0x0) && (pCurrentRenderLink != pLink)) {
                    /* Begin: inline void Remove(CLink<CEntity_*> * this) */
    pLink->m_pNext->m_pPrev = pLink->m_pPrev;
    pLink->m_pPrev->m_pNext = pLink->m_pNext;
                    /* Begin: inline void Insert(CLink<CEntity_*> * this, CLink<CEntity_*> * pLink)
                        */
    pLink->m_pNext = pCurrentRenderLink->m_pNext;
    pCurrentRenderLink->m_pNext->m_pPrev = pLink;
    pLink->m_pPrev = pCurrentRenderLink;
    pCurrentRenderLink->m_pNext = pLink;
    pCurrentRenderLink = pLink;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x498de0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1 | `0x498de0` | **CBRANCH** | `` | `(ram, 0x498e20, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x498dec` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xa72e98, 8), (register, 0x4000, 8)` | Integer inequality comparison (!=) |
| 3 | `0x498df0` | **CBRANCH** | `` | `(ram, 0x498e20, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4 | `0x498df4` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 5 | `0x498df4` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 6 | `0x498df4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x498df4` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x498df8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48400, 8)` | Store value to memory address |
| 9 | `0x498df8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x48700, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x498dfc` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 11 | `0x498dfc` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 12 | `0x498dfc` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x498dfc` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x498e00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8)` | Store value to memory address |
| 15 | `0x498e00` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x48400, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x498e04` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 17 | `0x498e04` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xa72e98, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x498e08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4050, 8)` | Store value to memory address |
| 19 | `0x498e08` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x498e0c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 21 | `0x498e0c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xa72e98, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x498e10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 23 | `0x498e10` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4050, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x498e14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (ram, 0xa72e98, 8)` | Store value to memory address |
| 25 | `0x498e14` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x498e18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 27 | `0x498e18` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xa72e98, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x498e1c` | **COPY** | `(unique, 0x1000006a, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 29 | `0x498e20` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 30 | `0x498e20` | **COPY** | `(ram, 0xa72e98, 8)` | `(ram, 0xa72e98, 8)` | Direct copy/assignment of a value |
| 31 | `0x498e20` | **MULTIEQUAL** | `(ram, 0xa72e98, 8)` | `(ram, 0xa72e98, 8), (ram, 0xa72e98, 8), (unique, 0x1000006a, 8)` | SSA phi-node: merge values from multiple control-flow paths |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pLink | (register, 0x4000, 8) | ? | — | 0 | 88 | 88 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pLink | CLink<CEntity_*> * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 11

## Decompiler AST

Nodes: 69 | Edges: 68

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x498de0 | — |
| block_1 | BlockNode | B1 | 0x498de4 | — |
| block_2 | BlockNode | B2 | 0x498df4 | — |
| block_3 | BlockNode | B3 | 0x498e20 | — |
| stmt_0 | StmtNode | assignment | 0x498de0 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x498de0 | 1 |
| expr_3 | ExprNode | None (ram, 0x498e20, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x498dec | 2 |
| expr_5 | ExprNode | (register, 0x108, 1) (ram, 0xa72e98, 8), (register, 0x4000, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x498df0 | 3 |
| expr_7 | ExprNode | None (ram, 0x498e20, 1), (register, 0x108, 1) | — | — |
| stmt_8 | StmtNode | load | 0x498df4 | 4 |
| expr_9 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_10 | StmtNode | load | 0x498df4 | 5 |
| expr_11 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x498df4 | 6 |
| expr_13 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x498df4 | 7 |
| expr_15 | ExprNode | (unique, 0x48500, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_16 | StmtNode | store | 0x498df8 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48400, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x498df8 | 9 |
| expr_19 | ExprNode | (unique, 0xc200, 8) (unique, 0x48700, 8), (const, 0x8, 8) | — | — |
| stmt_20 | StmtNode | load | 0x498dfc | 10 |
| expr_21 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_22 | StmtNode | load | 0x498dfc | 11 |
| expr_23 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x498dfc | 12 |
| expr_25 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x498dfc | 13 |
| expr_27 | ExprNode | (unique, 0x48500, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_28 | StmtNode | store | 0x498e00 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x498e00 | 15 |
| expr_31 | ExprNode | (unique, 0xc200, 8) (unique, 0x48400, 8), (const, 0x10, 8) | — | — |
| stmt_32 | StmtNode | load | 0x498e04 | 16 |
| expr_33 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x498e04 | 17 |
| expr_35 | ExprNode | (unique, 0xc200, 8) (ram, 0xa72e98, 8), (const, 0x10, 8) | — | — |
| stmt_36 | StmtNode | store | 0x498e08 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4050, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x498e08 | 19 |
| expr_39 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_40 | StmtNode | load | 0x498e0c | 20 |
| expr_41 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x498e0c | 21 |
| expr_43 | ExprNode | (unique, 0xc200, 8) (ram, 0xa72e98, 8), (const, 0x10, 8) | — | — |
| stmt_44 | StmtNode | store | 0x498e10 | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x498e10 | 23 |
| expr_47 | ExprNode | (unique, 0xc200, 8) (register, 0x4050, 8), (const, 0x8, 8) | — | — |
| stmt_48 | StmtNode | store | 0x498e14 | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (ram, 0xa72e98, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x498e14 | 25 |
| expr_51 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_52 | StmtNode | store | 0x498e18 | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x498e18 | 27 |
| expr_55 | ExprNode | (unique, 0xc200, 8) (ram, 0xa72e98, 8), (const, 0x10, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x498e1c | 28 |
| expr_57 | ExprNode | (unique, 0x1000006a, 8) (register, 0x4000, 8) | — | — |
| stmt_58 | StmtNode | return | 0x498e20 | 29 |
| expr_59 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x498e20 | 30 |
| expr_61 | ExprNode | (ram, 0xa72e98, 8) (ram, 0xa72e98, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x498e20 | 31 |
| expr_63 | ExprNode | (ram, 0xa72e98, 8) (ram, 0xa72e98, 8), (ram, 0xa72e98, 8), (unique, 0x1000006... | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x498de0 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 1 | 0x498de0 | if ((unique, 0x31600, 1)) goto (ram, 0x498e20, 1) |  | (ram, 0x498e20, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x498dec | (register, 0x108, 1) = int_notequal((ram, 0xa72e98, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (ram, 0xa72e98, 8), (register, 0x4000, 8) | inferred |
| 3 | 0x498df0 | if ((register, 0x108, 1)) goto (ram, 0x498e20, 1) |  | (ram, 0x498e20, 1), (register, 0x108, 1) | inferred |
| 4 | 0x498df4 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 5 | 0x498df4 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 6 | 0x498df4 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 7 | 0x498df4 | (unique, 0x48500, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x48500, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 8 | 0x498df8 | *((unique, 0xc200, 8)) = (unique, 0x48400, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48400, 8) | exact |
| 9 | 0x498df8 | (unique, 0xc200, 8) = ptrsub((unique, 0x48700, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x48700, 8), (const, 0x8, 8) | inferred |
| 10 | 0x498dfc | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 11 | 0x498dfc | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 12 | 0x498dfc | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 13 | 0x498dfc | (unique, 0x48500, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x48500, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 14 | 0x498e00 | *((unique, 0xc200, 8)) = (unique, 0x48700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8) | exact |
| 15 | 0x498e00 | (unique, 0xc200, 8) = ptrsub((unique, 0x48400, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x48400, 8), (const, 0x10, 8) | inferred |
| 16 | 0x498e04 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 17 | 0x498e04 | (unique, 0xc200, 8) = ptrsub((ram, 0xa72e98, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (ram, 0xa72e98, 8), (const, 0x10, 8) | inferred |
| 18 | 0x498e08 | *((unique, 0xc200, 8)) = (register, 0x4050, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4050, 8) | exact |
| 19 | 0x498e08 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 20 | 0x498e0c | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 21 | 0x498e0c | (unique, 0xc200, 8) = ptrsub((ram, 0xa72e98, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (ram, 0xa72e98, 8), (const, 0x10, 8) | inferred |
| 22 | 0x498e10 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 23 | 0x498e10 | (unique, 0xc200, 8) = ptrsub((register, 0x4050, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4050, 8), (const, 0x8, 8) | inferred |
| 24 | 0x498e14 | *((unique, 0xc200, 8)) = (ram, 0xa72e98, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (ram, 0xa72e98, 8) | exact |
| 25 | 0x498e14 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 26 | 0x498e18 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 27 | 0x498e18 | (unique, 0xc200, 8) = ptrsub((ram, 0xa72e98, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (ram, 0xa72e98, 8), (const, 0x10, 8) | inferred |
| 28 | 0x498e1c | (unique, 0x1000006a, 8) = copy((register, 0x4000, 8)) | (unique, 0x1000006a, 8) | (register, 0x4000, 8) | inferred |
| 29 | 0x498e20 | return  |  | (const, 0x0, 8) | inferred |
| 30 | 0x498e20 | (ram, 0xa72e98, 8) = copy((ram, 0xa72e98, 8)) | (ram, 0xa72e98, 8) | (ram, 0xa72e98, 8) | inferred |
| 31 | 0x498e20 | (ram, 0xa72e98, 8) = phi((ram, 0xa72e98, 8), (ram, 0xa72e98, 8), (unique, 0x1000006a, 8)) | (ram, 0xa72e98, 8) | (ram, 0xa72e98, 8), (ram, 0xa72e98, 8), (unique, 0x1000006a, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x498de0\n0x498de0"]
    BB1["Block 1\n0x498de4\n0x498df0"]
    BB2["Block 2\n0x498df4\n0x498e1c"]
    BB3["Block 3\n0x498e20\n0x498e20"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x498de0 | 0x498de0 | 0 | 2 |
| 1 | 0x498de4 | 0x498df0 | 1 | 2 |
| 2 | 0x498df4 | 0x498e1c | 1 | 1 |
| 3 | 0x498e20 | 0x498e20 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x498de0\n0x498de3"]
    BB1["Block 1\n0x498de4\n0x498df3"]
    BB2["Block 2\n0x498df4\n0x498e1f"]
    BB3["Block 3\n0x498e20\n0x498e23"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x498de0 | 0x498de3 | 1 |
| 1 | 0x498de4 | 0x498df3 | 4 |
| 2 | 0x498df4 | 0x498e1f | 11 |
| 3 | 0x498e20 | 0x498e23 | 1 |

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
| parameter | pLink | CLink<CEntity_*> * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RenderEntity["RenderEntity"]
    RenderEntity_caller["RenderEntity"]
    RenderEntity_caller --> RenderEntity
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RenderEntity` | `CStreaming` | `0x321850` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x941cd8` | — | — | DATA | No | Yes |
| `0x32185c` | CStreaming::RenderEntity | CStreaming | COMPUTED_CALL | Yes | Yes |
| `0x870ba8` | — | — | INDIRECTION | No | Yes |
| `0x8b0700` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x498e20` | CStreaming::RenderEntity | CStreaming::RenderEntity | CStreaming | CONDITIONAL_JUMP | No | Yes |

## Class Context: `CStreaming`

```mermaid
classDiagram
    class CStreaming {
        undefined ?
        RemoveBuildingsNotInArea()
        RemoveUnusedModelsInLoadedList()
        HasSpecialCharLoaded()
        GetDefaultCopCarModel()
        StreamPedsIntoRandomSlots()
    }
    note "No inheritance relations found"
```

