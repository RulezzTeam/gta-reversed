# Function: `RenderReallyDrawLastObjects`

> **Qualified Name:** `CVisibilityPlugins::RenderReallyDrawLastObjects`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7fc3dc` |
| **Signature** | `void RenderReallyDrawLastObjects(void)` |
| **Return Type** | `void` |
| **Namespace** | `CVisibilityPlugins` |
| **Class** | `CVisibilityPlugins` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 45 |
| **Body Range** | `0x7fc3dc` .. `0x7fc48f` |

## Function Metadata

**Comment:**

VisibilityPlugins.cpp:2081
DWARF DIE: 12f06a3
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7fc3dc
 * Qualified namespace: CVisibilityPlugins
 * Class / struct (namespace): CVisibilityPlugins
 * Signature: void RenderReallyDrawLastObjects(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwRenderStateSet @ 0x321f40 | (global)
 * CALLEE: SetAmbientColours @ 0x322f70 | (global)
 * CALLEE: DeActivateDirectional @ 0x31f3e0 | (global)
 * CALLEE: ? @ (unique, 0x48700, 8) | (global)
 * TYPE: CLinkList<CVisibilityPlugins::AlphaObjectInfo> * | CLinkList<CVisibilityPlugins::AlphaObjectInfo>
 */

/* VisibilityPlugins.cpp:2081
   DWARF DIE: 12f06a3
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CVisibilityPlugins::RenderReallyDrawLastObjects(void)

{
  CLinkList<CVisibilityPlugins::AlphaObjectInfo> *pCVar1;
  
  RwRenderStateSet(rwRENDERSTATETEXTURERASTER,(void *)0x0);
  RwRenderStateSet(rwRENDERSTATEZTESTENABLE,(void *)0x1);
  RwRenderStateSet(rwRENDERSTATEZWRITEENABLE,(void *)0x1);
  RwRenderStateSet(rwRENDERSTATEVERTEXALPHAENABLE,(void *)0x1);
  RwRenderStateSet(rwRENDERSTATESRCBLEND,(void *)0x5);
  RwRenderStateSet(rwRENDERSTATEDESTBLEND,(void *)0x6);
  RwRenderStateSet(rwRENDERSTATEFOGENABLE,(void *)0x1);
  RwRenderStateSet(rwRENDERSTATECULLMODE,(void *)0x1);
  SetAmbientColours();
  DeActivateDirectional();
                    /* Begin: inline void
                       RenderOrderedList(CLinkList<CVisibilityPlugins::AlphaObjectInfo> * list)
                       Unresolved local var: CLink<CVisibilityPlugins::AlphaObjectInfo> *
                       pLink@[???]
                       Begin: inline CLink<CVisibilityPlugins::AlphaObjectInfo> *
                       GetPrevious(CLink<CVisibilityPlugins::AlphaObjectInfo> * this) */
  for (pCVar1 = (CLinkList<CVisibilityPlugins::AlphaObjectInfo> *)
                m_alphaReallyDrawLastList.m_lastLink.m_pPrev; pCVar1 != &m_alphaReallyDrawLastList;
      pCVar1 = (CLinkList<CVisibilityPlugins::AlphaObjectInfo> *)(pCVar1->m_firstLink).m_pPrev) {
    (*(pCVar1->m_firstLink).item.RenderFn)
              ((pCVar1->m_firstLink).item.pObj,(pCVar1->m_firstLink).item.dist);
  }
  RwRenderStateSet(rwRENDERSTATEFOGENABLE,(void *)0x0);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7fc3f0` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x1, 4), (const, 0x0, 8)` | Direct function call |
| 1 | `0x7fc3f0` | **INDIRECT** | `(ram, 0xe28908, 8)` | `(ram, 0xe28908, 8), (const, 0x16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x7fc3fc` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x6, 4), (const, 0x1, 8)` | Direct function call |
| 3 | `0x7fc3fc` | **INDIRECT** | `(ram, 0xe28908, 8)` | `(ram, 0xe28908, 8), (const, 0x1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x7fc408` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x8, 4), (const, 0x1, 8)` | Direct function call |
| 5 | `0x7fc408` | **INDIRECT** | `(ram, 0xe28908, 8)` | `(ram, 0xe28908, 8), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x7fc414` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xc, 4), (const, 0x1, 8)` | Direct function call |
| 7 | `0x7fc414` | **INDIRECT** | `(ram, 0xe28908, 8)` | `(ram, 0xe28908, 8), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x7fc420` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xa, 4), (const, 0x5, 8)` | Direct function call |
| 9 | `0x7fc420` | **INDIRECT** | `(ram, 0xe28908, 8)` | `(ram, 0xe28908, 8), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x7fc42c` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xb, 4), (const, 0x6, 8)` | Direct function call |
| 11 | `0x7fc42c` | **INDIRECT** | `(ram, 0xe28908, 8)` | `(ram, 0xe28908, 8), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x7fc438` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xe, 4), (const, 0x1, 8)` | Direct function call |
| 13 | `0x7fc438` | **INDIRECT** | `(ram, 0xe28908, 8)` | `(ram, 0xe28908, 8), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x7fc444` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x14, 4), (const, 0x1, 8)` | Direct function call |
| 15 | `0x7fc444` | **INDIRECT** | `(ram, 0xe28908, 8)` | `(ram, 0xe28908, 8), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x7fc448` | **CALL** | `` | `(ram, 0x322f70, 8)` | Direct function call |
| 17 | `0x7fc448` | **INDIRECT** | `(ram, 0xe28908, 8)` | `(ram, 0xe28908, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x7fc44c` | **CALL** | `` | `(ram, 0x31f3e0, 8)` | Direct function call |
| 19 | `0x7fc44c` | **INDIRECT** | `(ram, 0xe28908, 8)` | `(ram, 0xe28908, 8), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x7fc45c` | **INT_NOTEQUAL** | `(unique, 0x10000085, 1)` | `(unique, 0x1000007d, 8), (unique, 0x10000086, 8)` | Integer inequality comparison (!=) |
| 21 | `0x7fc45c` | **PTRSUB** | `(unique, 0x10000086, 8)` | `(const, 0x0, 8), (const, 0xe288c8, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x7fc460` | **CBRANCH** | `` | `(ram, 0x7fc47c, 1), (unique, 0x10000085, 1)` | Conditional branch based on boolean condition |
| 23 | `0x7fc460` | **MULTIEQUAL** | `(unique, 0x1000007d, 8)` | `(unique, 0x10000116, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x7fc460` | **MULTIEQUAL** | `(ram, 0xe28908, 8)` | `(ram, 0xe28908, 8), (ram, 0xe28908, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x7fc460` | **COPY** | `(unique, 0x10000116, 8)` | `(unique, 0x1000011e, 8)` | Direct copy/assignment of a value |
| 26 | `0x7fc460` | **CAST** | `(unique, 0x1000011e, 8)` | `(ram, 0xe28908, 8)` | Type cast without changing bit representation |
| 27 | `0x7fc464` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x100000f6, 8)` | Load value from memory address |
| 28 | `0x7fc464` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 29 | `0x7fc464` | **PTRSUB** | `(unique, 0x1000008e, 8)` | `(unique, 0x1000007d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x7fc464` | **PTRSUB** | `(unique, 0x10000096, 8)` | `(unique, 0x1000007d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x7fc464` | **PTRSUB** | `(unique, 0x100000be, 8)` | `(unique, 0x1000008e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x7fc464` | **PTRSUB** | `(unique, 0x100000c6, 8)` | `(unique, 0x10000096, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x7fc464` | **PTRSUB** | `(unique, 0x100000f6, 8)` | `(unique, 0x100000be, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x7fc464` | **PTRSUB** | `(unique, 0x48500, 8)` | `(unique, 0x100000c6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x7fc468` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 36 | `0x7fc468` | **PTRSUB** | `(unique, 0x100000a6, 8)` | `(unique, 0x1000007d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x7fc468` | **PTRSUB** | `(unique, 0x100000d6, 8)` | `(unique, 0x100000a6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x7fc468` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000d6, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x7fc46c` | **CALLIND** | `` | `(unique, 0x48700, 8), (unique, 0x48400, 8), (register, 0x5000, 4)` | Indirect (virtual/computed) function call |
| 40 | `0x7fc46c` | **INDIRECT** | `(ram, 0xe28908, 8)` | `(ram, 0xe28908, 8), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x7fc470` | **LOAD** | `(unique, 0x10000126, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 42 | `0x7fc470` | **PTRSUB** | `(unique, 0x100000e6, 8)` | `(unique, 0x1000007d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x7fc470` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000e6, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x7fc470` | **CAST** | `(register, 0x40a0, 8)` | `(unique, 0x10000126, 8)` | Type cast without changing bit representation |
| 45 | `0x7fc48c` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xe, 4), (const, 0x0, 8)` | Direct function call |
| 46 | `0x7fc48c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 47 | `0x7fc48c` | **INDIRECT** | `(ram, 0xe28908, 8)` | `(ram, 0xe28908, 8), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x7fc48c` | **COPY** | `(ram, 0xe28908, 8)` | `(ram, 0xe28908, 8)` | Direct copy/assignment of a value |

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
| pCVar1 | (unique, 0x1000007d, 8) | ? | — | 72 | 543 | 471 |
| pCVar1 | (unique, 0x10000116, 8) | ? | — | 515 | 549 | 34 |
| pCVar1 | (register, 0x40a0, 8) | ? | — | 515 | 551 | 36 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar1 | (unique, 0x1000007d, 8) | 0x7fc460 | INT_NOTEQUAL@0x7fc45c, PTRSUB@0x7fc464, PTRSUB@0x7fc464, PTRSUB@0x7fc468, PTRSUB@0x7fc470 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 10

## Decompiler AST

Nodes: 103 | Edges: 102

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7fc3dc | — |
| block_1 | BlockNode | B1 | 0x7fc460 | — |
| block_2 | BlockNode | B2 | 0x7fc464 | — |
| block_3 | BlockNode | B3 | 0x7fc47c | — |
| stmt_0 | StmtNode | call | 0x7fc3f0 | 0 |
| expr_1 | ExprNode | None (ram, 0x321f40, 8), (const, 0x1, 4), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7fc3f0 | 1 |
| expr_3 | ExprNode | (ram, 0xe28908, 8) (ram, 0xe28908, 8), (const, 0x16, 4) | — | — |
| stmt_4 | StmtNode | call | 0x7fc3fc | 2 |
| expr_5 | ExprNode | None (ram, 0x321f40, 8), (const, 0x6, 4), (const, 0x1, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7fc3fc | 3 |
| expr_7 | ExprNode | (ram, 0xe28908, 8) (ram, 0xe28908, 8), (const, 0x1c, 4) | — | — |
| stmt_8 | StmtNode | call | 0x7fc408 | 4 |
| expr_9 | ExprNode | None (ram, 0x321f40, 8), (const, 0x8, 4), (const, 0x1, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7fc408 | 5 |
| expr_11 | ExprNode | (ram, 0xe28908, 8) (ram, 0xe28908, 8), (const, 0x20, 4) | — | — |
| stmt_12 | StmtNode | call | 0x7fc414 | 6 |
| expr_13 | ExprNode | None (ram, 0x321f40, 8), (const, 0xc, 4), (const, 0x1, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7fc414 | 7 |
| expr_15 | ExprNode | (ram, 0xe28908, 8) (ram, 0xe28908, 8), (const, 0x26, 4) | — | — |
| stmt_16 | StmtNode | call | 0x7fc420 | 8 |
| expr_17 | ExprNode | None (ram, 0x321f40, 8), (const, 0xa, 4), (const, 0x5, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7fc420 | 9 |
| expr_19 | ExprNode | (ram, 0xe28908, 8) (ram, 0xe28908, 8), (const, 0x2a, 4) | — | — |
| stmt_20 | StmtNode | call | 0x7fc42c | 10 |
| expr_21 | ExprNode | None (ram, 0x321f40, 8), (const, 0xb, 4), (const, 0x6, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7fc42c | 11 |
| expr_23 | ExprNode | (ram, 0xe28908, 8) (ram, 0xe28908, 8), (const, 0x30, 4) | — | — |
| stmt_24 | StmtNode | call | 0x7fc438 | 12 |
| expr_25 | ExprNode | None (ram, 0x321f40, 8), (const, 0xe, 4), (const, 0x1, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7fc438 | 13 |
| expr_27 | ExprNode | (ram, 0xe28908, 8) (ram, 0xe28908, 8), (const, 0x36, 4) | — | — |
| stmt_28 | StmtNode | call | 0x7fc444 | 14 |
| expr_29 | ExprNode | None (ram, 0x321f40, 8), (const, 0x14, 4), (const, 0x1, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7fc444 | 15 |
| expr_31 | ExprNode | (ram, 0xe28908, 8) (ram, 0xe28908, 8), (const, 0x3a, 4) | — | — |
| stmt_32 | StmtNode | call | 0x7fc448 | 16 |
| expr_33 | ExprNode | None (ram, 0x322f70, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7fc448 | 17 |
| expr_35 | ExprNode | (ram, 0xe28908, 8) (ram, 0xe28908, 8), (const, 0x3c, 4) | — | — |
| stmt_36 | StmtNode | call | 0x7fc44c | 18 |
| expr_37 | ExprNode | None (ram, 0x31f3e0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7fc44c | 19 |
| expr_39 | ExprNode | (ram, 0xe28908, 8) (ram, 0xe28908, 8), (const, 0x3e, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x7fc45c | 20 |
| expr_41 | ExprNode | (unique, 0x10000085, 1) (unique, 0x1000007d, 8), (unique, 0x10000086, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x7fc45c | 21 |
| expr_43 | ExprNode | (unique, 0x10000086, 8) (const, 0x0, 8), (const, 0xe288c8, 8) | — | — |
| stmt_44 | StmtNode | branch | 0x7fc460 | 22 |
| expr_45 | ExprNode | None (ram, 0x7fc47c, 1), (unique, 0x10000085, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x7fc460 | 23 |
| expr_47 | ExprNode | (unique, 0x1000007d, 8) (unique, 0x10000116, 8), (register, 0x40a0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x7fc460 | 24 |
| expr_49 | ExprNode | (ram, 0xe28908, 8) (ram, 0xe28908, 8), (ram, 0xe28908, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x7fc460 | 25 |
| expr_51 | ExprNode | (unique, 0x10000116, 8) (unique, 0x1000011e, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x7fc460 | 26 |
| expr_53 | ExprNode | (unique, 0x1000011e, 8) (ram, 0xe28908, 8) | — | — |
| stmt_54 | StmtNode | load | 0x7fc464 | 27 |
| expr_55 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0x100000f6, 8) | — | — |
| stmt_56 | StmtNode | load | 0x7fc464 | 28 |
| expr_57 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x7fc464 | 29 |
| expr_59 | ExprNode | (unique, 0x1000008e, 8) (unique, 0x1000007d, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x7fc464 | 30 |
| expr_61 | ExprNode | (unique, 0x10000096, 8) (unique, 0x1000007d, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x7fc464 | 31 |
| expr_63 | ExprNode | (unique, 0x100000be, 8) (unique, 0x1000008e, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x7fc464 | 32 |
| expr_65 | ExprNode | (unique, 0x100000c6, 8) (unique, 0x10000096, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x7fc464 | 33 |
| expr_67 | ExprNode | (unique, 0x100000f6, 8) (unique, 0x100000be, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x7fc464 | 34 |
| expr_69 | ExprNode | (unique, 0x48500, 8) (unique, 0x100000c6, 8), (const, 0x8, 8) | — | — |
| stmt_70 | StmtNode | load | 0x7fc468 | 35 |
| expr_71 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x7fc468 | 36 |
| expr_73 | ExprNode | (unique, 0x100000a6, 8) (unique, 0x1000007d, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x7fc468 | 37 |
| expr_75 | ExprNode | (unique, 0x100000d6, 8) (unique, 0x100000a6, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x7fc468 | 38 |
| expr_77 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000d6, 8), (const, 0x10, 8) | — | — |
| stmt_78 | StmtNode | call | 0x7fc46c | 39 |
| expr_79 | ExprNode | None (unique, 0x48700, 8), (unique, 0x48400, 8), (register, 0x5000, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x7fc46c | 40 |
| expr_81 | ExprNode | (ram, 0xe28908, 8) (ram, 0xe28908, 8), (const, 0x5c, 4) | — | — |
| stmt_82 | StmtNode | load | 0x7fc470 | 41 |
| expr_83 | ExprNode | (unique, 0x10000126, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x7fc470 | 42 |
| expr_85 | ExprNode | (unique, 0x100000e6, 8) (unique, 0x1000007d, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x7fc470 | 43 |
| expr_87 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000e6, 8), (const, 0x18, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x7fc470 | 44 |
| expr_89 | ExprNode | (register, 0x40a0, 8) (unique, 0x10000126, 8) | — | — |
| stmt_90 | StmtNode | call | 0x7fc48c | 45 |
| expr_91 | ExprNode | None (ram, 0x321f40, 8), (const, 0xe, 4), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | return | 0x7fc48c | 46 |
| expr_93 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x7fc48c | 47 |
| expr_95 | ExprNode | (ram, 0xe28908, 8) (ram, 0xe28908, 8), (const, 0x7b, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x7fc48c | 48 |
| expr_97 | ExprNode | (ram, 0xe28908, 8) (ram, 0xe28908, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7fc3f0 | (ram, 0x321f40, 8)((const, 0x1, 4), (const, 0x0, 8)) |  | (ram, 0x321f40, 8), (const, 0x1, 4), (const, 0x0, 8) | inferred |
| 1 | 0x7fc3f0 | (ram, 0xe28908, 8) = indirect((ram, 0xe28908, 8), (const, 0x16, 4)) | (ram, 0xe28908, 8) | (ram, 0xe28908, 8), (const, 0x16, 4) | inferred |
| 2 | 0x7fc3fc | (ram, 0x321f40, 8)((const, 0x6, 4), (const, 0x1, 8)) |  | (ram, 0x321f40, 8), (const, 0x6, 4), (const, 0x1, 8) | inferred |
| 3 | 0x7fc3fc | (ram, 0xe28908, 8) = indirect((ram, 0xe28908, 8), (const, 0x1c, 4)) | (ram, 0xe28908, 8) | (ram, 0xe28908, 8), (const, 0x1c, 4) | inferred |
| 4 | 0x7fc408 | (ram, 0x321f40, 8)((const, 0x8, 4), (const, 0x1, 8)) |  | (ram, 0x321f40, 8), (const, 0x8, 4), (const, 0x1, 8) | inferred |
| 5 | 0x7fc408 | (ram, 0xe28908, 8) = indirect((ram, 0xe28908, 8), (const, 0x20, 4)) | (ram, 0xe28908, 8) | (ram, 0xe28908, 8), (const, 0x20, 4) | inferred |
| 6 | 0x7fc414 | (ram, 0x321f40, 8)((const, 0xc, 4), (const, 0x1, 8)) |  | (ram, 0x321f40, 8), (const, 0xc, 4), (const, 0x1, 8) | inferred |
| 7 | 0x7fc414 | (ram, 0xe28908, 8) = indirect((ram, 0xe28908, 8), (const, 0x26, 4)) | (ram, 0xe28908, 8) | (ram, 0xe28908, 8), (const, 0x26, 4) | inferred |
| 8 | 0x7fc420 | (ram, 0x321f40, 8)((const, 0xa, 4), (const, 0x5, 8)) |  | (ram, 0x321f40, 8), (const, 0xa, 4), (const, 0x5, 8) | inferred |
| 9 | 0x7fc420 | (ram, 0xe28908, 8) = indirect((ram, 0xe28908, 8), (const, 0x2a, 4)) | (ram, 0xe28908, 8) | (ram, 0xe28908, 8), (const, 0x2a, 4) | inferred |
| 10 | 0x7fc42c | (ram, 0x321f40, 8)((const, 0xb, 4), (const, 0x6, 8)) |  | (ram, 0x321f40, 8), (const, 0xb, 4), (const, 0x6, 8) | inferred |
| 11 | 0x7fc42c | (ram, 0xe28908, 8) = indirect((ram, 0xe28908, 8), (const, 0x30, 4)) | (ram, 0xe28908, 8) | (ram, 0xe28908, 8), (const, 0x30, 4) | inferred |
| 12 | 0x7fc438 | (ram, 0x321f40, 8)((const, 0xe, 4), (const, 0x1, 8)) |  | (ram, 0x321f40, 8), (const, 0xe, 4), (const, 0x1, 8) | inferred |
| 13 | 0x7fc438 | (ram, 0xe28908, 8) = indirect((ram, 0xe28908, 8), (const, 0x36, 4)) | (ram, 0xe28908, 8) | (ram, 0xe28908, 8), (const, 0x36, 4) | inferred |
| 14 | 0x7fc444 | (ram, 0x321f40, 8)((const, 0x14, 4), (const, 0x1, 8)) |  | (ram, 0x321f40, 8), (const, 0x14, 4), (const, 0x1, 8) | inferred |
| 15 | 0x7fc444 | (ram, 0xe28908, 8) = indirect((ram, 0xe28908, 8), (const, 0x3a, 4)) | (ram, 0xe28908, 8) | (ram, 0xe28908, 8), (const, 0x3a, 4) | inferred |
| 16 | 0x7fc448 | (ram, 0x322f70, 8)() |  | (ram, 0x322f70, 8) | inferred |
| 17 | 0x7fc448 | (ram, 0xe28908, 8) = indirect((ram, 0xe28908, 8), (const, 0x3c, 4)) | (ram, 0xe28908, 8) | (ram, 0xe28908, 8), (const, 0x3c, 4) | inferred |
| 18 | 0x7fc44c | (ram, 0x31f3e0, 8)() |  | (ram, 0x31f3e0, 8) | inferred |
| 19 | 0x7fc44c | (ram, 0xe28908, 8) = indirect((ram, 0xe28908, 8), (const, 0x3e, 4)) | (ram, 0xe28908, 8) | (ram, 0xe28908, 8), (const, 0x3e, 4) | inferred |
| 20 | 0x7fc45c | (unique, 0x10000085, 1) = int_notequal((unique, 0x1000007d, 8), (unique, 0x10000086, 8)) | (unique, 0x10000085, 1) | (unique, 0x1000007d, 8), (unique, 0x10000086, 8) | inferred |
| 21 | 0x7fc45c | (unique, 0x10000086, 8) = ptrsub((const, 0x0, 8), (const, 0xe288c8, 8)) | (unique, 0x10000086, 8) | (const, 0x0, 8), (const, 0xe288c8, 8) | inferred |
| 22 | 0x7fc460 | if ((unique, 0x10000085, 1)) goto (ram, 0x7fc47c, 1) |  | (ram, 0x7fc47c, 1), (unique, 0x10000085, 1) | inferred |
| 23 | 0x7fc460 | (unique, 0x1000007d, 8) = phi((unique, 0x10000116, 8), (register, 0x40a0, 8)) | (unique, 0x1000007d, 8) | (unique, 0x10000116, 8), (register, 0x40a0, 8) | inferred |
| 24 | 0x7fc460 | (ram, 0xe28908, 8) = phi((ram, 0xe28908, 8), (ram, 0xe28908, 8)) | (ram, 0xe28908, 8) | (ram, 0xe28908, 8), (ram, 0xe28908, 8) | inferred |
| 25 | 0x7fc460 | (unique, 0x10000116, 8) = copy((unique, 0x1000011e, 8)) | (unique, 0x10000116, 8) | (unique, 0x1000011e, 8) | inferred |
| 26 | 0x7fc460 | (unique, 0x1000011e, 8) = cast((ram, 0xe28908, 8)) | (unique, 0x1000011e, 8) | (ram, 0xe28908, 8) | inferred |
| 27 | 0x7fc464 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x100000f6, 8) | exact |
| 28 | 0x7fc464 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 29 | 0x7fc464 | (unique, 0x1000008e, 8) = ptrsub((unique, 0x1000007d, 8), (const, 0x0, 8)) | (unique, 0x1000008e, 8) | (unique, 0x1000007d, 8), (const, 0x0, 8) | inferred |
| 30 | 0x7fc464 | (unique, 0x10000096, 8) = ptrsub((unique, 0x1000007d, 8), (const, 0x0, 8)) | (unique, 0x10000096, 8) | (unique, 0x1000007d, 8), (const, 0x0, 8) | inferred |
| 31 | 0x7fc464 | (unique, 0x100000be, 8) = ptrsub((unique, 0x1000008e, 8), (const, 0x0, 8)) | (unique, 0x100000be, 8) | (unique, 0x1000008e, 8), (const, 0x0, 8) | inferred |
| 32 | 0x7fc464 | (unique, 0x100000c6, 8) = ptrsub((unique, 0x10000096, 8), (const, 0x0, 8)) | (unique, 0x100000c6, 8) | (unique, 0x10000096, 8), (const, 0x0, 8) | inferred |
| 33 | 0x7fc464 | (unique, 0x100000f6, 8) = ptrsub((unique, 0x100000be, 8), (const, 0x0, 8)) | (unique, 0x100000f6, 8) | (unique, 0x100000be, 8), (const, 0x0, 8) | inferred |
| 34 | 0x7fc464 | (unique, 0x48500, 8) = ptrsub((unique, 0x100000c6, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (unique, 0x100000c6, 8), (const, 0x8, 8) | inferred |
| 35 | 0x7fc468 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 36 | 0x7fc468 | (unique, 0x100000a6, 8) = ptrsub((unique, 0x1000007d, 8), (const, 0x0, 8)) | (unique, 0x100000a6, 8) | (unique, 0x1000007d, 8), (const, 0x0, 8) | inferred |
| 37 | 0x7fc468 | (unique, 0x100000d6, 8) = ptrsub((unique, 0x100000a6, 8), (const, 0x0, 8)) | (unique, 0x100000d6, 8) | (unique, 0x100000a6, 8), (const, 0x0, 8) | inferred |
| 38 | 0x7fc468 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000d6, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x100000d6, 8), (const, 0x10, 8) | inferred |
| 39 | 0x7fc46c | (unique, 0x48700, 8)((unique, 0x48400, 8), (register, 0x5000, 4)) |  | (unique, 0x48700, 8), (unique, 0x48400, 8), (register, 0x5000, 4) | inferred |
| 40 | 0x7fc46c | (ram, 0xe28908, 8) = indirect((ram, 0xe28908, 8), (const, 0x5c, 4)) | (ram, 0xe28908, 8) | (ram, 0xe28908, 8), (const, 0x5c, 4) | inferred |
| 41 | 0x7fc470 | (unique, 0x10000126, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000126, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 42 | 0x7fc470 | (unique, 0x100000e6, 8) = ptrsub((unique, 0x1000007d, 8), (const, 0x0, 8)) | (unique, 0x100000e6, 8) | (unique, 0x1000007d, 8), (const, 0x0, 8) | inferred |
| 43 | 0x7fc470 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000e6, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100000e6, 8), (const, 0x18, 8) | inferred |
| 44 | 0x7fc470 | (register, 0x40a0, 8) = cast((unique, 0x10000126, 8)) | (register, 0x40a0, 8) | (unique, 0x10000126, 8) | inferred |
| 45 | 0x7fc48c | (ram, 0x321f40, 8)((const, 0xe, 4), (const, 0x0, 8)) |  | (ram, 0x321f40, 8), (const, 0xe, 4), (const, 0x0, 8) | inferred |
| 46 | 0x7fc48c | return  |  | (const, 0x0, 8) | inferred |
| 47 | 0x7fc48c | (ram, 0xe28908, 8) = indirect((ram, 0xe28908, 8), (const, 0x7b, 4)) | (ram, 0xe28908, 8) | (ram, 0xe28908, 8), (const, 0x7b, 4) | inferred |
| 48 | 0x7fc48c | (ram, 0xe28908, 8) = copy((ram, 0xe28908, 8)) | (ram, 0xe28908, 8) | (ram, 0xe28908, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x7fc3dc\n0x7fc460"]
    BB1["Block 1\n0x7fc460\n0x7fc460"]
    BB2["Block 2\n0x7fc464\n0x7fc478"]
    BB3["Block 3\n0x7fc47c\n0x7fc48c"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7fc3dc | 0x7fc460 | 0 | 1 |
| 1 | 0x7fc460 | 0x7fc460 | 2 | 2 |
| 2 | 0x7fc464 | 0x7fc478 | 1 | 1 |
| 3 | 0x7fc47c | 0x7fc48c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x7fc3dc\n0x7fc463"]
    BB1["Block 1\n0x7fc464\n0x7fc47b"]
    BB2["Block 2\n0x7fc47c\n0x7fc48f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7fc3dc | 0x7fc463 | 34 |
| 1 | 0x7fc464 | 0x7fc47b | 6 |
| 2 | 0x7fc47c | 0x7fc48f | 5 |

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
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x322f70, 8) |
| call_arg | callee: (ram, 0x31f3e0, 8) |
| call_arg | callee: (unique, 0x48700, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RenderReallyDrawLastObjects["RenderReallyDrawLastObjects"]
    RenderReallyDrawLastObjects_caller["RenderReallyDrawLastObjects"]
    RenderReallyDrawLastObjects_caller --> RenderReallyDrawLastObjects
    RwRenderStateSet_callee["RwRenderStateSet"]
    RenderReallyDrawLastObjects -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    RenderReallyDrawLastObjects -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    RenderReallyDrawLastObjects -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    RenderReallyDrawLastObjects -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    RenderReallyDrawLastObjects -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    RenderReallyDrawLastObjects -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    RenderReallyDrawLastObjects -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    RenderReallyDrawLastObjects -->|"call"| RwRenderStateSet_callee
    SetAmbientColours_callee["SetAmbientColours"]
    RenderReallyDrawLastObjects -->|"call"| SetAmbientColours_callee
    DeActivateDirectional_callee["DeActivateDirectional"]
    RenderReallyDrawLastObjects -->|"call"| DeActivateDirectional_callee
    None_callee[""]
    RenderReallyDrawLastObjects --->|"indirect"| None_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    RenderReallyDrawLastObjects -->|"call"| RwRenderStateSet_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RenderReallyDrawLastObjects` | `CVisibilityPlugins` | `0x31f340` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7fc3f0` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7fc3fc` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7fc408` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7fc414` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7fc420` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7fc42c` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7fc438` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7fc444` | No | Yes | RwRenderStateSet |
| `SetAmbientColours` | `—` | `0x322f70` | `0x7fc448` | No | Yes | SetAmbientColours |
| `DeActivateDirectional` | `—` | `0x31f3e0` | `0x7fc44c` | No | Yes | DeActivateDirectional |
| `(unique, 0x48700, 8)` | `—` | `(unique, 0x48700, 8)` | `0x7fc46c` | Yes | No |  |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7fc48c` | No | Yes | RwRenderStateSet |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x940a50` | — | — | DATA | No | Yes |
| `0x31f34c` | CVisibilityPlugins::RenderReallyDrawLastObjects | CVisibilityPlugins | COMPUTED_CALL | Yes | Yes |
| `0x887980` | — | — | INDIRECTION | No | Yes |
| `0x90f970` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CVisibilityPlugins::RenderReallyDrawLastObjects | CVisibilityPlugins | WRITE | Yes | Yes |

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

