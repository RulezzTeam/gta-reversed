# Function: `InitAlphaAtomicList`

> **Qualified Name:** `CVisibilityPlugins::InitAlphaAtomicList`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7fb9d8` |
| **Signature** | `void InitAlphaAtomicList(void)` |
| **Return Type** | `void` |
| **Namespace** | `CVisibilityPlugins` |
| **Class** | `CVisibilityPlugins` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 19 |
| **Body Range** | `0x7fb9d8` .. `0x7fba23` |

## Function Metadata

**Comment:**

VisibilityPlugins.cpp:1697
DWARF DIE: 12ef92d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7fb9d8
 * Qualified namespace: CVisibilityPlugins
 * Class / struct (namespace): CVisibilityPlugins
 * Signature: void InitAlphaAtomicList(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CLink<CVisibilityPlugins::AlphaObjectInfo> * | CLink<CVisibilityPlugins::AlphaObjectInfo>
 */

/* VisibilityPlugins.cpp:1697
   DWARF DIE: 12ef92d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CVisibilityPlugins::InitAlphaAtomicList(void)

{
  CLink<CVisibilityPlugins::AlphaObjectInfo> *pCVar1;
  
  while (pCVar1 = m_alphaList.m_firstLink.m_pNext,
        m_alphaList.m_firstLink.m_pNext != &m_alphaList.m_lastLink) {
                    /* Begin: inline void Clear(CLinkList<CVisibilityPlugins::AlphaObjectInfo> *
                       this)
                       Unresolved local var: CLink<CVisibilityPlugins::AlphaObjectInfo> *
                       pLink@[???]
                       Begin: inline void Remove(CLinkList<CVisibilityPlugins::AlphaObjectInfo> *
                       this, CLink<CVisibilityPlugins::AlphaObjectInfo> * pLink)
                       Begin: inline void Remove(CLink<CVisibilityPlugins::AlphaObjectInfo> * this)
                        */
    (m_alphaList.m_firstLink.m_pNext)->m_pNext->m_pPrev = (m_alphaList.m_firstLink.m_pNext)->m_pPrev
    ;
    pCVar1->m_pPrev->m_pNext = pCVar1->m_pNext;
                    /* Begin: inline void Insert(CLink<CVisibilityPlugins::AlphaObjectInfo> * this,
                       CLink<CVisibilityPlugins::AlphaObjectInfo> * pLink) */
    pCVar1->m_pNext = m_alphaList.m_firstFreeLink.m_pNext;
    (m_alphaList.m_firstFreeLink.m_pNext)->m_pPrev = pCVar1;
    pCVar1->m_pPrev = &m_alphaList.m_firstFreeLink;
    m_alphaList.m_firstFreeLink.m_pNext = pCVar1;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7fb9e0` | **BRANCH** | `` | `(ram, 0x7fba10, 1)` | Unconditional jump to target address |
| 1 | `0x7fb9e4` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 2 | `0x7fb9e4` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 3 | `0x7fb9e4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(ram, 0xe28648, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7fb9e4` | **PTRSUB** | `(unique, 0x48500, 8)` | `(ram, 0xe28648, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x7fb9e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48400, 8)` | Store value to memory address |
| 6 | `0x7fb9e8` | **INDIRECT** | `(ram, 0xe28648, 8)` | `(ram, 0xe28648, 8), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x7fb9e8` | **INDIRECT** | `(ram, 0xe28698, 8)` | `(ram, 0xe28698, 8), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x7fb9e8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x48700, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x7fb9ec` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 10 | `0x7fb9ec` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 11 | `0x7fb9ec` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000080, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x7fb9ec` | **PTRSUB** | `(unique, 0x48500, 8)` | `(unique, 0x10000080, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x7fb9f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8)` | Store value to memory address |
| 14 | `0x7fb9f0` | **INDIRECT** | `(ram, 0xe28648, 8)` | `(ram, 0xe28648, 8), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x7fb9f0` | **INDIRECT** | `(ram, 0xe28698, 8)` | `(ram, 0xe28698, 8), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x7fb9f0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x48400, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x7fb9fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (ram, 0xe28698, 8)` | Store value to memory address |
| 18 | `0x7fb9fc` | **INDIRECT** | `(ram, 0xe28648, 8)` | `(ram, 0xe28648, 8), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x7fb9fc` | **INDIRECT** | `(ram, 0xe28698, 8)` | `(ram, 0xe28698, 8), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x7fb9fc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000080, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x7fba04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000080, 8)` | Store value to memory address |
| 22 | `0x7fba04` | **INDIRECT** | `(ram, 0xe28648, 8)` | `(ram, 0xe28648, 8), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x7fba04` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xe28698, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x7fba08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000020, 8)` | Store value to memory address |
| 25 | `0x7fba08` | **INDIRECT** | `(ram, 0xe28648, 8)` | `(ram, 0xe28648, 8), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x7fba08` | **PTRSUB** | `(unique, 0x10000018, 8)` | `(const, 0x0, 8), (const, 0xe28628, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x7fba08` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000080, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x7fba08` | **PTRSUB** | `(unique, 0x10000020, 8)` | `(unique, 0x10000018, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x7fba0c` | **COPY** | `(ram, 0xe28698, 8)` | `(unique, 0x10000080, 8)` | Direct copy/assignment of a value |
| 30 | `0x7fba10` | **MULTIEQUAL** | `(ram, 0xe28648, 8)` | `(ram, 0xe28648, 8), (ram, 0xe28648, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x7fba10` | **MULTIEQUAL** | `(ram, 0xe28698, 8)` | `(ram, 0xe28698, 8), (ram, 0xe28698, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x7fba10` | **COPY** | `(unique, 0x10000080, 8)` | `(ram, 0xe28648, 8)` | Direct copy/assignment of a value |
| 33 | `0x7fba18` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xe28648, 8), (unique, 0x10000010, 8)` | Integer inequality comparison (!=) |
| 34 | `0x7fba18` | **PTRSUB** | `(unique, 0x10000008, 8)` | `(const, 0x0, 8), (const, 0xe28628, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x7fba18` | **PTRSUB** | `(unique, 0x10000010, 8)` | `(unique, 0x10000008, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x7fba1c` | **CBRANCH** | `` | `(ram, 0x7fb9e4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 37 | `0x7fba20` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 38 | `0x7fba20` | **COPY** | `(ram, 0xe28648, 8)` | `(ram, 0xe28648, 8)` | Direct copy/assignment of a value |
| 39 | `0x7fba20` | **COPY** | `(ram, 0xe28698, 8)` | `(ram, 0xe28698, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| BRANCH | Unconditional jump to target address |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar1 | (unique, 0x10000080, 8) | ? | — | 56 | 111 | 55 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 7

## Decompiler AST

Nodes: 85 | Edges: 84

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7fb9d8 | — |
| block_1 | BlockNode | B1 | 0x7fba10 | — |
| block_2 | BlockNode | B2 | 0x7fb9e4 | — |
| block_3 | BlockNode | B3 | 0x7fba20 | — |
| stmt_0 | StmtNode | branch | 0x7fb9e0 | 0 |
| expr_1 | ExprNode | None (ram, 0x7fba10, 1) | — | — |
| stmt_2 | StmtNode | load | 0x7fb9e4 | 1 |
| expr_3 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_4 | StmtNode | load | 0x7fb9e4 | 2 |
| expr_5 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7fb9e4 | 3 |
| expr_7 | ExprNode | (unique, 0xef00, 8) (ram, 0xe28648, 8), (const, 0x18, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7fb9e4 | 4 |
| expr_9 | ExprNode | (unique, 0x48500, 8) (ram, 0xe28648, 8), (const, 0x20, 8) | — | — |
| stmt_10 | StmtNode | store | 0x7fb9e8 | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48400, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7fb9e8 | 6 |
| expr_13 | ExprNode | (ram, 0xe28648, 8) (ram, 0xe28648, 8), (const, 0x21, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x7fb9e8 | 7 |
| expr_15 | ExprNode | (ram, 0xe28698, 8) (ram, 0xe28698, 8), (const, 0x21, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x7fb9e8 | 8 |
| expr_17 | ExprNode | (unique, 0xc200, 8) (unique, 0x48700, 8), (const, 0x18, 8) | — | — |
| stmt_18 | StmtNode | load | 0x7fb9ec | 9 |
| expr_19 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_20 | StmtNode | load | 0x7fb9ec | 10 |
| expr_21 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7fb9ec | 11 |
| expr_23 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000080, 8), (const, 0x18, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7fb9ec | 12 |
| expr_25 | ExprNode | (unique, 0x48500, 8) (unique, 0x10000080, 8), (const, 0x20, 8) | — | — |
| stmt_26 | StmtNode | store | 0x7fb9f0 | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7fb9f0 | 14 |
| expr_29 | ExprNode | (ram, 0xe28648, 8) (ram, 0xe28648, 8), (const, 0x29, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x7fb9f0 | 15 |
| expr_31 | ExprNode | (ram, 0xe28698, 8) (ram, 0xe28698, 8), (const, 0x29, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x7fb9f0 | 16 |
| expr_33 | ExprNode | (unique, 0xc200, 8) (unique, 0x48400, 8), (const, 0x20, 8) | — | — |
| stmt_34 | StmtNode | store | 0x7fb9fc | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (ram, 0xe28698, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7fb9fc | 18 |
| expr_37 | ExprNode | (ram, 0xe28648, 8) (ram, 0xe28648, 8), (const, 0x34, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x7fb9fc | 19 |
| expr_39 | ExprNode | (ram, 0xe28698, 8) (ram, 0xe28698, 8), (const, 0x34, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x7fb9fc | 20 |
| expr_41 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000080, 8), (const, 0x20, 8) | — | — |
| stmt_42 | StmtNode | store | 0x7fba04 | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000080, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x7fba04 | 22 |
| expr_45 | ExprNode | (ram, 0xe28648, 8) (ram, 0xe28648, 8), (const, 0x38, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x7fba04 | 23 |
| expr_47 | ExprNode | (unique, 0xc200, 8) (ram, 0xe28698, 8), (const, 0x18, 8) | — | — |
| stmt_48 | StmtNode | store | 0x7fba08 | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000020, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x7fba08 | 25 |
| expr_51 | ExprNode | (ram, 0xe28648, 8) (ram, 0xe28648, 8), (const, 0x3a, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x7fba08 | 26 |
| expr_53 | ExprNode | (unique, 0x10000018, 8) (const, 0x0, 8), (const, 0xe28628, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x7fba08 | 27 |
| expr_55 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000080, 8), (const, 0x18, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x7fba08 | 28 |
| expr_57 | ExprNode | (unique, 0x10000020, 8) (unique, 0x10000018, 8), (const, 0x50, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x7fba0c | 29 |
| expr_59 | ExprNode | (ram, 0xe28698, 8) (unique, 0x10000080, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x7fba10 | 30 |
| expr_61 | ExprNode | (ram, 0xe28648, 8) (ram, 0xe28648, 8), (ram, 0xe28648, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x7fba10 | 31 |
| expr_63 | ExprNode | (ram, 0xe28698, 8) (ram, 0xe28698, 8), (ram, 0xe28698, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x7fba10 | 32 |
| expr_65 | ExprNode | (unique, 0x10000080, 8) (ram, 0xe28648, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x7fba18 | 33 |
| expr_67 | ExprNode | (register, 0x108, 1) (ram, 0xe28648, 8), (unique, 0x10000010, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x7fba18 | 34 |
| expr_69 | ExprNode | (unique, 0x10000008, 8) (const, 0x0, 8), (const, 0xe28628, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x7fba18 | 35 |
| expr_71 | ExprNode | (unique, 0x10000010, 8) (unique, 0x10000008, 8), (const, 0x28, 8) | — | — |
| stmt_72 | StmtNode | branch | 0x7fba1c | 36 |
| expr_73 | ExprNode | None (ram, 0x7fb9e4, 1), (register, 0x108, 1) | — | — |
| stmt_74 | StmtNode | return | 0x7fba20 | 37 |
| expr_75 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x7fba20 | 38 |
| expr_77 | ExprNode | (ram, 0xe28648, 8) (ram, 0xe28648, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x7fba20 | 39 |
| expr_79 | ExprNode | (ram, 0xe28698, 8) (ram, 0xe28698, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7fb9e0 | branch((ram, 0x7fba10, 1)) |  | (ram, 0x7fba10, 1) | inferred |
| 1 | 0x7fb9e4 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 2 | 0x7fb9e4 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 3 | 0x7fb9e4 | (unique, 0xef00, 8) = ptrsub((ram, 0xe28648, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (ram, 0xe28648, 8), (const, 0x18, 8) | inferred |
| 4 | 0x7fb9e4 | (unique, 0x48500, 8) = ptrsub((ram, 0xe28648, 8), (const, 0x20, 8)) | (unique, 0x48500, 8) | (ram, 0xe28648, 8), (const, 0x20, 8) | inferred |
| 5 | 0x7fb9e8 | *((unique, 0xc200, 8)) = (unique, 0x48400, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48400, 8) | exact |
| 6 | 0x7fb9e8 | (ram, 0xe28648, 8) = indirect((ram, 0xe28648, 8), (const, 0x21, 4)) | (ram, 0xe28648, 8) | (ram, 0xe28648, 8), (const, 0x21, 4) | inferred |
| 7 | 0x7fb9e8 | (ram, 0xe28698, 8) = indirect((ram, 0xe28698, 8), (const, 0x21, 4)) | (ram, 0xe28698, 8) | (ram, 0xe28698, 8), (const, 0x21, 4) | inferred |
| 8 | 0x7fb9e8 | (unique, 0xc200, 8) = ptrsub((unique, 0x48700, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x48700, 8), (const, 0x18, 8) | inferred |
| 9 | 0x7fb9ec | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 10 | 0x7fb9ec | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 11 | 0x7fb9ec | (unique, 0xef00, 8) = ptrsub((unique, 0x10000080, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (unique, 0x10000080, 8), (const, 0x18, 8) | inferred |
| 12 | 0x7fb9ec | (unique, 0x48500, 8) = ptrsub((unique, 0x10000080, 8), (const, 0x20, 8)) | (unique, 0x48500, 8) | (unique, 0x10000080, 8), (const, 0x20, 8) | inferred |
| 13 | 0x7fb9f0 | *((unique, 0xc200, 8)) = (unique, 0x48700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8) | exact |
| 14 | 0x7fb9f0 | (ram, 0xe28648, 8) = indirect((ram, 0xe28648, 8), (const, 0x29, 4)) | (ram, 0xe28648, 8) | (ram, 0xe28648, 8), (const, 0x29, 4) | inferred |
| 15 | 0x7fb9f0 | (ram, 0xe28698, 8) = indirect((ram, 0xe28698, 8), (const, 0x29, 4)) | (ram, 0xe28698, 8) | (ram, 0xe28698, 8), (const, 0x29, 4) | inferred |
| 16 | 0x7fb9f0 | (unique, 0xc200, 8) = ptrsub((unique, 0x48400, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x48400, 8), (const, 0x20, 8) | inferred |
| 17 | 0x7fb9fc | *((unique, 0xc200, 8)) = (ram, 0xe28698, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (ram, 0xe28698, 8) | exact |
| 18 | 0x7fb9fc | (ram, 0xe28648, 8) = indirect((ram, 0xe28648, 8), (const, 0x34, 4)) | (ram, 0xe28648, 8) | (ram, 0xe28648, 8), (const, 0x34, 4) | inferred |
| 19 | 0x7fb9fc | (ram, 0xe28698, 8) = indirect((ram, 0xe28698, 8), (const, 0x34, 4)) | (ram, 0xe28698, 8) | (ram, 0xe28698, 8), (const, 0x34, 4) | inferred |
| 20 | 0x7fb9fc | (unique, 0xc200, 8) = ptrsub((unique, 0x10000080, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x10000080, 8), (const, 0x20, 8) | inferred |
| 21 | 0x7fba04 | *((unique, 0xc200, 8)) = (unique, 0x10000080, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000080, 8) | exact |
| 22 | 0x7fba04 | (ram, 0xe28648, 8) = indirect((ram, 0xe28648, 8), (const, 0x38, 4)) | (ram, 0xe28648, 8) | (ram, 0xe28648, 8), (const, 0x38, 4) | inferred |
| 23 | 0x7fba04 | (unique, 0xc200, 8) = ptrsub((ram, 0xe28698, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (ram, 0xe28698, 8), (const, 0x18, 8) | inferred |
| 24 | 0x7fba08 | *((unique, 0xc200, 8)) = (unique, 0x10000020, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000020, 8) | exact |
| 25 | 0x7fba08 | (ram, 0xe28648, 8) = indirect((ram, 0xe28648, 8), (const, 0x3a, 4)) | (ram, 0xe28648, 8) | (ram, 0xe28648, 8), (const, 0x3a, 4) | inferred |
| 26 | 0x7fba08 | (unique, 0x10000018, 8) = ptrsub((const, 0x0, 8), (const, 0xe28628, 8)) | (unique, 0x10000018, 8) | (const, 0x0, 8), (const, 0xe28628, 8) | inferred |
| 27 | 0x7fba08 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000080, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000080, 8), (const, 0x18, 8) | inferred |
| 28 | 0x7fba08 | (unique, 0x10000020, 8) = ptrsub((unique, 0x10000018, 8), (const, 0x50, 8)) | (unique, 0x10000020, 8) | (unique, 0x10000018, 8), (const, 0x50, 8) | inferred |
| 29 | 0x7fba0c | (ram, 0xe28698, 8) = copy((unique, 0x10000080, 8)) | (ram, 0xe28698, 8) | (unique, 0x10000080, 8) | inferred |
| 30 | 0x7fba10 | (ram, 0xe28648, 8) = phi((ram, 0xe28648, 8), (ram, 0xe28648, 8)) | (ram, 0xe28648, 8) | (ram, 0xe28648, 8), (ram, 0xe28648, 8) | inferred |
| 31 | 0x7fba10 | (ram, 0xe28698, 8) = phi((ram, 0xe28698, 8), (ram, 0xe28698, 8)) | (ram, 0xe28698, 8) | (ram, 0xe28698, 8), (ram, 0xe28698, 8) | inferred |
| 32 | 0x7fba10 | (unique, 0x10000080, 8) = copy((ram, 0xe28648, 8)) | (unique, 0x10000080, 8) | (ram, 0xe28648, 8) | inferred |
| 33 | 0x7fba18 | (register, 0x108, 1) = int_notequal((ram, 0xe28648, 8), (unique, 0x10000010, 8)) | (register, 0x108, 1) | (ram, 0xe28648, 8), (unique, 0x10000010, 8) | inferred |
| 34 | 0x7fba18 | (unique, 0x10000008, 8) = ptrsub((const, 0x0, 8), (const, 0xe28628, 8)) | (unique, 0x10000008, 8) | (const, 0x0, 8), (const, 0xe28628, 8) | inferred |
| 35 | 0x7fba18 | (unique, 0x10000010, 8) = ptrsub((unique, 0x10000008, 8), (const, 0x28, 8)) | (unique, 0x10000010, 8) | (unique, 0x10000008, 8), (const, 0x28, 8) | inferred |
| 36 | 0x7fba1c | if ((register, 0x108, 1)) goto (ram, 0x7fb9e4, 1) |  | (ram, 0x7fb9e4, 1), (register, 0x108, 1) | inferred |
| 37 | 0x7fba20 | return  |  | (const, 0x0, 8) | inferred |
| 38 | 0x7fba20 | (ram, 0xe28648, 8) = copy((ram, 0xe28648, 8)) | (ram, 0xe28648, 8) | (ram, 0xe28648, 8) | inferred |
| 39 | 0x7fba20 | (ram, 0xe28698, 8) = copy((ram, 0xe28698, 8)) | (ram, 0xe28698, 8) | (ram, 0xe28698, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x7fb9d8\n0x7fb9e0"]
    BB1["Block 1\n0x7fba10\n0x7fba1c"]
    BB2["Block 2\n0x7fb9e4\n0x7fba0c"]
    BB3["Block 3\n0x7fba20\n0x7fba20"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7fb9d8 | 0x7fb9e0 | 0 | 1 |
| 1 | 0x7fba10 | 0x7fba1c | 2 | 2 |
| 2 | 0x7fb9e4 | 0x7fba0c | 1 | 1 |
| 3 | 0x7fba20 | 0x7fba20 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x7fb9d8\n0x7fb9e3"]
    BB1["Block 1\n0x7fb9e4\n0x7fba0f"]
    BB2["Block 2\n0x7fba10\n0x7fba1f"]
    BB3["Block 3\n0x7fba20\n0x7fba23"]
    BB0 -->|"UNCONDITIONAL JUMP"| BB2
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB1
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7fb9d8 | 0x7fb9e3 | 3 |
| 1 | 0x7fb9e4 | 0x7fba0f | 11 |
| 2 | 0x7fba10 | 0x7fba1f | 4 |
| 3 | 0x7fba20 | 0x7fba23 | 1 |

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
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    InitAlphaAtomicList["InitAlphaAtomicList"]
    InitAlphaAtomicList_caller["InitAlphaAtomicList"]
    InitAlphaAtomicList_caller --> InitAlphaAtomicList
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `InitAlphaAtomicList` | `CVisibilityPlugins` | `0x32d1c0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x947990` | — | — | DATA | No | Yes |
| `0x32d1cc` | CVisibilityPlugins::InitAlphaAtomicList | CVisibilityPlugins | COMPUTED_CALL | Yes | Yes |
| `0x887910` | — | — | INDIRECTION | No | Yes |
| `0x90f7e8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94a000` | — | CVisibilityPlugins::InitAlphaAtomicList | CVisibilityPlugins | DATA | Yes | Yes |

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

