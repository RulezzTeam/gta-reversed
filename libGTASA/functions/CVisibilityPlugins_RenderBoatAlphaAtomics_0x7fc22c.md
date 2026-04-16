# Function: `RenderBoatAlphaAtomics`

> **Qualified Name:** `CVisibilityPlugins::RenderBoatAlphaAtomics`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7fc22c` |
| **Signature** | `void RenderBoatAlphaAtomics(void)` |
| **Return Type** | `void` |
| **Namespace** | `CVisibilityPlugins` |
| **Class** | `CVisibilityPlugins` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 22 |
| **Body Range** | `0x7fc22c` .. `0x7fc283` |

## Function Metadata

**Comment:**

VisibilityPlugins.cpp:1849
DWARF DIE: 12f052c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7fc22c
 * Qualified namespace: CVisibilityPlugins
 * Class / struct (namespace): CVisibilityPlugins
 * Signature: void RenderBoatAlphaAtomics(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwRenderStateSet @ 0x321f40 | (global)
 * CALLEE: ? @ (unique, 0x48700, 8) | (global)
 * TYPE: CLinkList<CVisibilityPlugins::AlphaObjectInfo> * | CLinkList<CVisibilityPlugins::AlphaObjectInfo>
 */

/* VisibilityPlugins.cpp:1849
   DWARF DIE: 12f052c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CVisibilityPlugins::RenderBoatAlphaAtomics(void)

{
  CLinkList<CVisibilityPlugins::AlphaObjectInfo> *pCVar1;
  
  RwRenderStateSet(rwRENDERSTATECULLMODE,(void *)0x1);
                    /* Begin: inline void
                       RenderOrderedList(CLinkList<CVisibilityPlugins::AlphaObjectInfo> * list)
                       Unresolved local var: CLink<CVisibilityPlugins::AlphaObjectInfo> *
                       pLink@[???]
                       Begin: inline CLink<CVisibilityPlugins::AlphaObjectInfo> *
                       GetPrevious(CLink<CVisibilityPlugins::AlphaObjectInfo> * this) */
  for (pCVar1 = (CLinkList<CVisibilityPlugins::AlphaObjectInfo> *)
                m_alphaBoatAtomicList.m_lastLink.m_pPrev; pCVar1 != &m_alphaBoatAtomicList;
      pCVar1 = (CLinkList<CVisibilityPlugins::AlphaObjectInfo> *)(pCVar1->m_firstLink).m_pPrev) {
    (*(pCVar1->m_firstLink).item.RenderFn)
              ((pCVar1->m_firstLink).item.pObj,(pCVar1->m_firstLink).item.dist);
  }
  RwRenderStateSet(rwRENDERSTATECULLMODE,(void *)0x2);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7fc240` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x14, 4), (const, 0x1, 8)` | Direct function call |
| 1 | `0x7fc240` | **INDIRECT** | `(ram, 0xe28710, 8)` | `(ram, 0xe28710, 8), (const, 0x16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x7fc250` | **INT_NOTEQUAL** | `(unique, 0x10000034, 1)` | `(unique, 0x1000002c, 8), (unique, 0x10000035, 8)` | Integer inequality comparison (!=) |
| 3 | `0x7fc250` | **PTRSUB** | `(unique, 0x10000035, 8)` | `(const, 0x0, 8), (const, 0xe286d0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7fc254` | **CBRANCH** | `` | `(ram, 0x7fc270, 1), (unique, 0x10000034, 1)` | Conditional branch based on boolean condition |
| 5 | `0x7fc254` | **MULTIEQUAL** | `(unique, 0x1000002c, 8)` | `(unique, 0x100000c5, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6 | `0x7fc254` | **MULTIEQUAL** | `(ram, 0xe28710, 8)` | `(ram, 0xe28710, 8), (ram, 0xe28710, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x7fc254` | **COPY** | `(unique, 0x100000c5, 8)` | `(unique, 0x100000cd, 8)` | Direct copy/assignment of a value |
| 8 | `0x7fc254` | **CAST** | `(unique, 0x100000cd, 8)` | `(ram, 0xe28710, 8)` | Type cast without changing bit representation |
| 9 | `0x7fc258` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x100000a5, 8)` | Load value from memory address |
| 10 | `0x7fc258` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 11 | `0x7fc258` | **PTRSUB** | `(unique, 0x1000003d, 8)` | `(unique, 0x1000002c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x7fc258` | **PTRSUB** | `(unique, 0x10000045, 8)` | `(unique, 0x1000002c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x7fc258` | **PTRSUB** | `(unique, 0x1000006d, 8)` | `(unique, 0x1000003d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x7fc258` | **PTRSUB** | `(unique, 0x10000075, 8)` | `(unique, 0x10000045, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x7fc258` | **PTRSUB** | `(unique, 0x100000a5, 8)` | `(unique, 0x1000006d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x7fc258` | **PTRSUB** | `(unique, 0x48500, 8)` | `(unique, 0x10000075, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x7fc25c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 18 | `0x7fc25c` | **PTRSUB** | `(unique, 0x10000055, 8)` | `(unique, 0x1000002c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x7fc25c` | **PTRSUB** | `(unique, 0x10000085, 8)` | `(unique, 0x10000055, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x7fc25c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000085, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x7fc260` | **CALLIND** | `` | `(unique, 0x48700, 8), (unique, 0x48400, 8), (register, 0x5000, 4)` | Indirect (virtual/computed) function call |
| 22 | `0x7fc260` | **INDIRECT** | `(ram, 0xe28710, 8)` | `(ram, 0xe28710, 8), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x7fc264` | **LOAD** | `(unique, 0x100000d5, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 24 | `0x7fc264` | **PTRSUB** | `(unique, 0x10000095, 8)` | `(unique, 0x1000002c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x7fc264` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000095, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x7fc264` | **CAST** | `(register, 0x40a0, 8)` | `(unique, 0x100000d5, 8)` | Type cast without changing bit representation |
| 27 | `0x7fc280` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x14, 4), (const, 0x2, 8)` | Direct function call |
| 28 | `0x7fc280` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 29 | `0x7fc280` | **INDIRECT** | `(ram, 0xe28710, 8)` | `(ram, 0xe28710, 8), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x7fc280` | **COPY** | `(ram, 0xe28710, 8)` | `(ram, 0xe28710, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| PTRSUB | Pointer subtraction or struct field offset access |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| LOAD | Load value from memory address |
| CALLIND | Indirect (virtual/computed) function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar1 | (unique, 0x1000002c, 8) | ? | — | 32 | 246 | 214 |
| pCVar1 | (unique, 0x100000c5, 8) | ? | — | 227 | 252 | 25 |
| pCVar1 | (register, 0x40a0, 8) | ? | — | 227 | 254 | 27 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar1 | (unique, 0x1000002c, 8) | 0x7fc254 | INT_NOTEQUAL@0x7fc250, PTRSUB@0x7fc258, PTRSUB@0x7fc258, PTRSUB@0x7fc25c, PTRSUB@0x7fc264 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 10

## Decompiler AST

Nodes: 67 | Edges: 66

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7fc22c | — |
| block_1 | BlockNode | B1 | 0x7fc254 | — |
| block_2 | BlockNode | B2 | 0x7fc258 | — |
| block_3 | BlockNode | B3 | 0x7fc270 | — |
| stmt_0 | StmtNode | call | 0x7fc240 | 0 |
| expr_1 | ExprNode | None (ram, 0x321f40, 8), (const, 0x14, 4), (const, 0x1, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7fc240 | 1 |
| expr_3 | ExprNode | (ram, 0xe28710, 8) (ram, 0xe28710, 8), (const, 0x16, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x7fc250 | 2 |
| expr_5 | ExprNode | (unique, 0x10000034, 1) (unique, 0x1000002c, 8), (unique, 0x10000035, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7fc250 | 3 |
| expr_7 | ExprNode | (unique, 0x10000035, 8) (const, 0x0, 8), (const, 0xe286d0, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x7fc254 | 4 |
| expr_9 | ExprNode | None (ram, 0x7fc270, 1), (unique, 0x10000034, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x7fc254 | 5 |
| expr_11 | ExprNode | (unique, 0x1000002c, 8) (unique, 0x100000c5, 8), (register, 0x40a0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7fc254 | 6 |
| expr_13 | ExprNode | (ram, 0xe28710, 8) (ram, 0xe28710, 8), (ram, 0xe28710, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7fc254 | 7 |
| expr_15 | ExprNode | (unique, 0x100000c5, 8) (unique, 0x100000cd, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7fc254 | 8 |
| expr_17 | ExprNode | (unique, 0x100000cd, 8) (ram, 0xe28710, 8) | — | — |
| stmt_18 | StmtNode | load | 0x7fc258 | 9 |
| expr_19 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0x100000a5, 8) | — | — |
| stmt_20 | StmtNode | load | 0x7fc258 | 10 |
| expr_21 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7fc258 | 11 |
| expr_23 | ExprNode | (unique, 0x1000003d, 8) (unique, 0x1000002c, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7fc258 | 12 |
| expr_25 | ExprNode | (unique, 0x10000045, 8) (unique, 0x1000002c, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7fc258 | 13 |
| expr_27 | ExprNode | (unique, 0x1000006d, 8) (unique, 0x1000003d, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7fc258 | 14 |
| expr_29 | ExprNode | (unique, 0x10000075, 8) (unique, 0x10000045, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7fc258 | 15 |
| expr_31 | ExprNode | (unique, 0x100000a5, 8) (unique, 0x1000006d, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x7fc258 | 16 |
| expr_33 | ExprNode | (unique, 0x48500, 8) (unique, 0x10000075, 8), (const, 0x8, 8) | — | — |
| stmt_34 | StmtNode | load | 0x7fc25c | 17 |
| expr_35 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7fc25c | 18 |
| expr_37 | ExprNode | (unique, 0x10000055, 8) (unique, 0x1000002c, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7fc25c | 19 |
| expr_39 | ExprNode | (unique, 0x10000085, 8) (unique, 0x10000055, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x7fc25c | 20 |
| expr_41 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000085, 8), (const, 0x10, 8) | — | — |
| stmt_42 | StmtNode | call | 0x7fc260 | 21 |
| expr_43 | ExprNode | None (unique, 0x48700, 8), (unique, 0x48400, 8), (register, 0x5000, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x7fc260 | 22 |
| expr_45 | ExprNode | (ram, 0xe28710, 8) (ram, 0xe28710, 8), (const, 0x34, 4) | — | — |
| stmt_46 | StmtNode | load | 0x7fc264 | 23 |
| expr_47 | ExprNode | (unique, 0x100000d5, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x7fc264 | 24 |
| expr_49 | ExprNode | (unique, 0x10000095, 8) (unique, 0x1000002c, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x7fc264 | 25 |
| expr_51 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000095, 8), (const, 0x18, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x7fc264 | 26 |
| expr_53 | ExprNode | (register, 0x40a0, 8) (unique, 0x100000d5, 8) | — | — |
| stmt_54 | StmtNode | call | 0x7fc280 | 27 |
| expr_55 | ExprNode | None (ram, 0x321f40, 8), (const, 0x14, 4), (const, 0x2, 8) | — | — |
| stmt_56 | StmtNode | return | 0x7fc280 | 28 |
| expr_57 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x7fc280 | 29 |
| expr_59 | ExprNode | (ram, 0xe28710, 8) (ram, 0xe28710, 8), (const, 0x51, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x7fc280 | 30 |
| expr_61 | ExprNode | (ram, 0xe28710, 8) (ram, 0xe28710, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7fc240 | (ram, 0x321f40, 8)((const, 0x14, 4), (const, 0x1, 8)) |  | (ram, 0x321f40, 8), (const, 0x14, 4), (const, 0x1, 8) | inferred |
| 1 | 0x7fc240 | (ram, 0xe28710, 8) = indirect((ram, 0xe28710, 8), (const, 0x16, 4)) | (ram, 0xe28710, 8) | (ram, 0xe28710, 8), (const, 0x16, 4) | inferred |
| 2 | 0x7fc250 | (unique, 0x10000034, 1) = int_notequal((unique, 0x1000002c, 8), (unique, 0x10000035, 8)) | (unique, 0x10000034, 1) | (unique, 0x1000002c, 8), (unique, 0x10000035, 8) | inferred |
| 3 | 0x7fc250 | (unique, 0x10000035, 8) = ptrsub((const, 0x0, 8), (const, 0xe286d0, 8)) | (unique, 0x10000035, 8) | (const, 0x0, 8), (const, 0xe286d0, 8) | inferred |
| 4 | 0x7fc254 | if ((unique, 0x10000034, 1)) goto (ram, 0x7fc270, 1) |  | (ram, 0x7fc270, 1), (unique, 0x10000034, 1) | inferred |
| 5 | 0x7fc254 | (unique, 0x1000002c, 8) = phi((unique, 0x100000c5, 8), (register, 0x40a0, 8)) | (unique, 0x1000002c, 8) | (unique, 0x100000c5, 8), (register, 0x40a0, 8) | inferred |
| 6 | 0x7fc254 | (ram, 0xe28710, 8) = phi((ram, 0xe28710, 8), (ram, 0xe28710, 8)) | (ram, 0xe28710, 8) | (ram, 0xe28710, 8), (ram, 0xe28710, 8) | inferred |
| 7 | 0x7fc254 | (unique, 0x100000c5, 8) = copy((unique, 0x100000cd, 8)) | (unique, 0x100000c5, 8) | (unique, 0x100000cd, 8) | inferred |
| 8 | 0x7fc254 | (unique, 0x100000cd, 8) = cast((ram, 0xe28710, 8)) | (unique, 0x100000cd, 8) | (ram, 0xe28710, 8) | inferred |
| 9 | 0x7fc258 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x100000a5, 8) | exact |
| 10 | 0x7fc258 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 11 | 0x7fc258 | (unique, 0x1000003d, 8) = ptrsub((unique, 0x1000002c, 8), (const, 0x0, 8)) | (unique, 0x1000003d, 8) | (unique, 0x1000002c, 8), (const, 0x0, 8) | inferred |
| 12 | 0x7fc258 | (unique, 0x10000045, 8) = ptrsub((unique, 0x1000002c, 8), (const, 0x0, 8)) | (unique, 0x10000045, 8) | (unique, 0x1000002c, 8), (const, 0x0, 8) | inferred |
| 13 | 0x7fc258 | (unique, 0x1000006d, 8) = ptrsub((unique, 0x1000003d, 8), (const, 0x0, 8)) | (unique, 0x1000006d, 8) | (unique, 0x1000003d, 8), (const, 0x0, 8) | inferred |
| 14 | 0x7fc258 | (unique, 0x10000075, 8) = ptrsub((unique, 0x10000045, 8), (const, 0x0, 8)) | (unique, 0x10000075, 8) | (unique, 0x10000045, 8), (const, 0x0, 8) | inferred |
| 15 | 0x7fc258 | (unique, 0x100000a5, 8) = ptrsub((unique, 0x1000006d, 8), (const, 0x0, 8)) | (unique, 0x100000a5, 8) | (unique, 0x1000006d, 8), (const, 0x0, 8) | inferred |
| 16 | 0x7fc258 | (unique, 0x48500, 8) = ptrsub((unique, 0x10000075, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (unique, 0x10000075, 8), (const, 0x8, 8) | inferred |
| 17 | 0x7fc25c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 18 | 0x7fc25c | (unique, 0x10000055, 8) = ptrsub((unique, 0x1000002c, 8), (const, 0x0, 8)) | (unique, 0x10000055, 8) | (unique, 0x1000002c, 8), (const, 0x0, 8) | inferred |
| 19 | 0x7fc25c | (unique, 0x10000085, 8) = ptrsub((unique, 0x10000055, 8), (const, 0x0, 8)) | (unique, 0x10000085, 8) | (unique, 0x10000055, 8), (const, 0x0, 8) | inferred |
| 20 | 0x7fc25c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000085, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x10000085, 8), (const, 0x10, 8) | inferred |
| 21 | 0x7fc260 | (unique, 0x48700, 8)((unique, 0x48400, 8), (register, 0x5000, 4)) |  | (unique, 0x48700, 8), (unique, 0x48400, 8), (register, 0x5000, 4) | inferred |
| 22 | 0x7fc260 | (ram, 0xe28710, 8) = indirect((ram, 0xe28710, 8), (const, 0x34, 4)) | (ram, 0xe28710, 8) | (ram, 0xe28710, 8), (const, 0x34, 4) | inferred |
| 23 | 0x7fc264 | (unique, 0x100000d5, 8) = *((const, 0x1b1, 4)) | (unique, 0x100000d5, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 24 | 0x7fc264 | (unique, 0x10000095, 8) = ptrsub((unique, 0x1000002c, 8), (const, 0x0, 8)) | (unique, 0x10000095, 8) | (unique, 0x1000002c, 8), (const, 0x0, 8) | inferred |
| 25 | 0x7fc264 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000095, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000095, 8), (const, 0x18, 8) | inferred |
| 26 | 0x7fc264 | (register, 0x40a0, 8) = cast((unique, 0x100000d5, 8)) | (register, 0x40a0, 8) | (unique, 0x100000d5, 8) | inferred |
| 27 | 0x7fc280 | (ram, 0x321f40, 8)((const, 0x14, 4), (const, 0x2, 8)) |  | (ram, 0x321f40, 8), (const, 0x14, 4), (const, 0x2, 8) | inferred |
| 28 | 0x7fc280 | return  |  | (const, 0x0, 8) | inferred |
| 29 | 0x7fc280 | (ram, 0xe28710, 8) = indirect((ram, 0xe28710, 8), (const, 0x51, 4)) | (ram, 0xe28710, 8) | (ram, 0xe28710, 8), (const, 0x51, 4) | inferred |
| 30 | 0x7fc280 | (ram, 0xe28710, 8) = copy((ram, 0xe28710, 8)) | (ram, 0xe28710, 8) | (ram, 0xe28710, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x7fc22c\n0x7fc254"]
    BB1["Block 1\n0x7fc254\n0x7fc254"]
    BB2["Block 2\n0x7fc258\n0x7fc26c"]
    BB3["Block 3\n0x7fc270\n0x7fc280"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7fc22c | 0x7fc254 | 0 | 1 |
| 1 | 0x7fc254 | 0x7fc254 | 2 | 2 |
| 2 | 0x7fc258 | 0x7fc26c | 1 | 1 |
| 3 | 0x7fc270 | 0x7fc280 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x7fc22c\n0x7fc257"]
    BB1["Block 1\n0x7fc258\n0x7fc26f"]
    BB2["Block 2\n0x7fc270\n0x7fc283"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7fc22c | 0x7fc257 | 11 |
| 1 | 0x7fc258 | 0x7fc26f | 6 |
| 2 | 0x7fc270 | 0x7fc283 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (unique, 0x48700, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RenderBoatAlphaAtomics["RenderBoatAlphaAtomics"]
    RwRenderStateSet_callee["RwRenderStateSet"]
    RenderBoatAlphaAtomics -->|"call"| RwRenderStateSet_callee
    None_callee[""]
    RenderBoatAlphaAtomics --->|"indirect"| None_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    RenderBoatAlphaAtomics -->|"call"| RwRenderStateSet_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7fc240` | No | Yes | RwRenderStateSet |
| `(unique, 0x48700, 8)` | `—` | `(unique, 0x48700, 8)` | `0x7fc260` | Yes | No |  |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7fc280` | No | Yes | RwRenderStateSet |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x887968` | — | — | INDIRECTION | No | Yes |
| `0x90f910` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CVisibilityPlugins::RenderBoatAlphaAtomics | CVisibilityPlugins | WRITE | Yes | Yes |

## Class Context: `CVisibilityPlugins`

```mermaid
classDiagram
    class CVisibilityPlugins {
        undefined ?
        RenderFadingEntities()
        InitAlphaEntityList()
        GetModelInfoIndex()
        SetAtomicFlag()
        InsertEntityIntoSortedList()
    }
    note "No inheritance relations found"
```

