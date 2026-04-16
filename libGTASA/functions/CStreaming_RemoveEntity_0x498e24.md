# Function: `RemoveEntity`

> **Qualified Name:** `CStreaming::RemoveEntity`

| Property | Value |
| -------- | ----- |
| **Address** | `0x498e24` |
| **Signature** | `void RemoveEntity(CLink<CEntity_*> * pLink)` |
| **Return Type** | `void` |
| **Namespace** | `CStreaming` |
| **Class** | `CStreaming` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 21 |
| **Body Range** | `0x498e24` .. `0x498e77` |

## Function Metadata

**Comment:**

streaming.cpp:4180
DWARF DIE: 48d25c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x498e24
 * Qualified namespace: CStreaming
 * Class / struct (namespace): CStreaming
 * Signature: void RemoveEntity(CLink<CEntity_*> * pLink)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CLink<CEntity_*> * | CLink<CEntity_*>
 */

/* streaming.cpp:4180
   DWARF DIE: 48d25c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CStreaming::RemoveEntity(CLink<CEntity_*> *pLink)

{
  if (pLink != (CLink<CEntity_*> *)0x0) {
    if (pCurrentRenderLink == pLink) {
      pCurrentRenderLink = pLink->m_pPrev;
    }
                    /* Begin: inline void Remove(CLinkList<CEntity_*> * this, CLink<CEntity_*> *
                       pLink)
                       Begin: inline void Remove(CLink<CEntity_*> * this) */
                    /* Begin: inline void Insert(CLink<CEntity_*> * this, CLink<CEntity_*> * pLink)
                        */
    pLink->m_pNext->m_pPrev = pLink->m_pPrev;
    pLink->m_pPrev->m_pNext = pLink->m_pNext;
    pLink->m_pNext = ms_rwObjectInstances.m_firstFreeLink.m_pNext;
    (ms_rwObjectInstances.m_firstFreeLink.m_pNext)->m_pPrev = pLink;
    pLink->m_pPrev = &ms_rwObjectInstances.m_firstFreeLink;
    ms_rwObjectInstances.m_firstFreeLink.m_pNext = pLink;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x498e24` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1 | `0x498e24` | **CBRANCH** | `` | `(ram, 0x498e74, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x498e30` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x498e30` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x498e34` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xa72e98, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 5 | `0x498e38` | **CBRANCH** | `` | `(ram, 0x498e40, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 6 | `0x498e38` | **COPY** | `(unique, 0x1000006a, 8)` | `(ram, 0xa72e98, 8)` | Direct copy/assignment of a value |
| 7 | `0x498e3c` | **COPY** | `(unique, 0x10000072, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 8 | `0x498e40` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 9 | `0x498e40` | **MULTIEQUAL** | `(ram, 0xa72e98, 8)` | `(unique, 0x1000006a, 8), (unique, 0x10000072, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x498e40` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x498e48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 12 | `0x498e48` | **INDIRECT** | `(ram, 0xa72e98, 8)` | `(ram, 0xa72e98, 8), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x498e48` | **INDIRECT** | `(ram, 0xa72db8, 8)` | `(ram, 0xa72db8, 8), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x498e48` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x498e4c` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 16 | `0x498e4c` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 17 | `0x498e4c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x498e4c` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x498e54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8)` | Store value to memory address |
| 20 | `0x498e54` | **INDIRECT** | `(ram, 0xa72e98, 8)` | `(ram, 0xa72e98, 8), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x498e54` | **INDIRECT** | `(ram, 0xa72db8, 8)` | `(ram, 0xa72db8, 8), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x498e54` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x48400, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x498e60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (ram, 0xa72db8, 8)` | Store value to memory address |
| 24 | `0x498e60` | **INDIRECT** | `(ram, 0xa72e98, 8)` | `(ram, 0xa72e98, 8), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x498e60` | **INDIRECT** | `(ram, 0xa72db8, 8)` | `(ram, 0xa72db8, 8), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x498e60` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x498e68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 28 | `0x498e68` | **INDIRECT** | `(ram, 0xa72e98, 8)` | `(ram, 0xa72e98, 8), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x498e68` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xa72db8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x498e6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000012, 8)` | Store value to memory address |
| 31 | `0x498e6c` | **INDIRECT** | `(ram, 0xa72e98, 8)` | `(ram, 0xa72e98, 8), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x498e6c` | **PTRSUB** | `(unique, 0x1000000a, 8)` | `(const, 0x0, 8), (const, 0xa72d78, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x498e6c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x498e6c` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(unique, 0x1000000a, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x498e70` | **COPY** | `(unique, 0x1000007a, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 36 | `0x498e74` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 37 | `0x498e74` | **COPY** | `(ram, 0xa72e98, 8)` | `(ram, 0xa72e98, 8)` | Direct copy/assignment of a value |
| 38 | `0x498e74` | **MULTIEQUAL** | `(ram, 0xa72e98, 8)` | `(ram, 0xa72e98, 8), (ram, 0xa72e98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x498e74` | **COPY** | `(ram, 0xa72db8, 8)` | `(ram, 0xa72db8, 8)` | Direct copy/assignment of a value |
| 40 | `0x498e74` | **MULTIEQUAL** | `(ram, 0xa72db8, 8)` | `(ram, 0xa72db8, 8), (unique, 0x1000007a, 8)` | SSA phi-node: merge values from multiple control-flow paths |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pLink | (register, 0x4000, 8) | ? | — | 0 | 110 | 110 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pLink | CLink<CEntity_*> * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 10

## Decompiler AST

Nodes: 88 | Edges: 87

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x498e24 | — |
| block_1 | BlockNode | B1 | 0x498e28 | — |
| block_2 | BlockNode | B2 | 0x498e3c | — |
| block_3 | BlockNode | B3 | 0x498e40 | — |
| block_4 | BlockNode | B4 | 0x498e74 | — |
| stmt_0 | StmtNode | assignment | 0x498e24 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x498e24 | 1 |
| expr_3 | ExprNode | None (ram, 0x498e74, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | load | 0x498e30 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x498e30 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x498e34 | 4 |
| expr_9 | ExprNode | (register, 0x108, 1) (ram, 0xa72e98, 8), (register, 0x4000, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x498e38 | 5 |
| expr_11 | ExprNode | None (ram, 0x498e40, 1), (register, 0x108, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x498e38 | 6 |
| expr_13 | ExprNode | (unique, 0x1000006a, 8) (ram, 0xa72e98, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x498e3c | 7 |
| expr_15 | ExprNode | (unique, 0x10000072, 8) (register, 0x4040, 8) | — | — |
| stmt_16 | StmtNode | load | 0x498e40 | 8 |
| expr_17 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x498e40 | 9 |
| expr_19 | ExprNode | (ram, 0xa72e98, 8) (unique, 0x1000006a, 8), (unique, 0x10000072, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x498e40 | 10 |
| expr_21 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_22 | StmtNode | store | 0x498e48 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x498e48 | 12 |
| expr_25 | ExprNode | (ram, 0xa72e98, 8) (ram, 0xa72e98, 8), (const, 0x18, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x498e48 | 13 |
| expr_27 | ExprNode | (ram, 0xa72db8, 8) (ram, 0xa72db8, 8), (const, 0x18, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x498e48 | 14 |
| expr_29 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x8, 8) | — | — |
| stmt_30 | StmtNode | load | 0x498e4c | 15 |
| expr_31 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_32 | StmtNode | load | 0x498e4c | 16 |
| expr_33 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x498e4c | 17 |
| expr_35 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x498e4c | 18 |
| expr_37 | ExprNode | (unique, 0x48500, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_38 | StmtNode | store | 0x498e54 | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x498e54 | 20 |
| expr_41 | ExprNode | (ram, 0xa72e98, 8) (ram, 0xa72e98, 8), (const, 0x22, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x498e54 | 21 |
| expr_43 | ExprNode | (ram, 0xa72db8, 8) (ram, 0xa72db8, 8), (const, 0x22, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x498e54 | 22 |
| expr_45 | ExprNode | (unique, 0xc200, 8) (unique, 0x48400, 8), (const, 0x10, 8) | — | — |
| stmt_46 | StmtNode | store | 0x498e60 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (ram, 0xa72db8, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x498e60 | 24 |
| expr_49 | ExprNode | (ram, 0xa72e98, 8) (ram, 0xa72e98, 8), (const, 0x2d, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x498e60 | 25 |
| expr_51 | ExprNode | (ram, 0xa72db8, 8) (ram, 0xa72db8, 8), (const, 0x2d, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x498e60 | 26 |
| expr_53 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_54 | StmtNode | store | 0x498e68 | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x498e68 | 28 |
| expr_57 | ExprNode | (ram, 0xa72e98, 8) (ram, 0xa72e98, 8), (const, 0x31, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x498e68 | 29 |
| expr_59 | ExprNode | (unique, 0xc200, 8) (ram, 0xa72db8, 8), (const, 0x8, 8) | — | — |
| stmt_60 | StmtNode | store | 0x498e6c | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000012, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x498e6c | 31 |
| expr_63 | ExprNode | (ram, 0xa72e98, 8) (ram, 0xa72e98, 8), (const, 0x33, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x498e6c | 32 |
| expr_65 | ExprNode | (unique, 0x1000000a, 8) (const, 0x0, 8), (const, 0xa72d78, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x498e6c | 33 |
| expr_67 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x498e6c | 34 |
| expr_69 | ExprNode | (unique, 0x10000012, 8) (unique, 0x1000000a, 8), (const, 0x30, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x498e70 | 35 |
| expr_71 | ExprNode | (unique, 0x1000007a, 8) (register, 0x4000, 8) | — | — |
| stmt_72 | StmtNode | return | 0x498e74 | 36 |
| expr_73 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x498e74 | 37 |
| expr_75 | ExprNode | (ram, 0xa72e98, 8) (ram, 0xa72e98, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x498e74 | 38 |
| expr_77 | ExprNode | (ram, 0xa72e98, 8) (ram, 0xa72e98, 8), (ram, 0xa72e98, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x498e74 | 39 |
| expr_79 | ExprNode | (ram, 0xa72db8, 8) (ram, 0xa72db8, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x498e74 | 40 |
| expr_81 | ExprNode | (ram, 0xa72db8, 8) (ram, 0xa72db8, 8), (unique, 0x1000007a, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x498e24 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 1 | 0x498e24 | if ((unique, 0x31600, 1)) goto (ram, 0x498e74, 1) |  | (ram, 0x498e74, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x498e30 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x498e30 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 4 | 0x498e34 | (register, 0x108, 1) = int_equal((ram, 0xa72e98, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (ram, 0xa72e98, 8), (register, 0x4000, 8) | inferred |
| 5 | 0x498e38 | if ((register, 0x108, 1)) goto (ram, 0x498e40, 1) |  | (ram, 0x498e40, 1), (register, 0x108, 1) | inferred |
| 6 | 0x498e38 | (unique, 0x1000006a, 8) = copy((ram, 0xa72e98, 8)) | (unique, 0x1000006a, 8) | (ram, 0xa72e98, 8) | inferred |
| 7 | 0x498e3c | (unique, 0x10000072, 8) = copy((register, 0x4040, 8)) | (unique, 0x10000072, 8) | (register, 0x4040, 8) | inferred |
| 8 | 0x498e40 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 9 | 0x498e40 | (ram, 0xa72e98, 8) = phi((unique, 0x1000006a, 8), (unique, 0x10000072, 8)) | (ram, 0xa72e98, 8) | (unique, 0x1000006a, 8), (unique, 0x10000072, 8) | inferred |
| 10 | 0x498e40 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 11 | 0x498e48 | *((unique, 0xc200, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | exact |
| 12 | 0x498e48 | (ram, 0xa72e98, 8) = indirect((ram, 0xa72e98, 8), (const, 0x18, 4)) | (ram, 0xa72e98, 8) | (ram, 0xa72e98, 8), (const, 0x18, 4) | inferred |
| 13 | 0x498e48 | (ram, 0xa72db8, 8) = indirect((ram, 0xa72db8, 8), (const, 0x18, 4)) | (ram, 0xa72db8, 8) | (ram, 0xa72db8, 8), (const, 0x18, 4) | inferred |
| 14 | 0x498e48 | (unique, 0xc200, 8) = ptrsub((register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 15 | 0x498e4c | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 16 | 0x498e4c | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 17 | 0x498e4c | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 18 | 0x498e4c | (unique, 0x48500, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x48500, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 19 | 0x498e54 | *((unique, 0xc200, 8)) = (unique, 0x48700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8) | exact |
| 20 | 0x498e54 | (ram, 0xa72e98, 8) = indirect((ram, 0xa72e98, 8), (const, 0x22, 4)) | (ram, 0xa72e98, 8) | (ram, 0xa72e98, 8), (const, 0x22, 4) | inferred |
| 21 | 0x498e54 | (ram, 0xa72db8, 8) = indirect((ram, 0xa72db8, 8), (const, 0x22, 4)) | (ram, 0xa72db8, 8) | (ram, 0xa72db8, 8), (const, 0x22, 4) | inferred |
| 22 | 0x498e54 | (unique, 0xc200, 8) = ptrsub((unique, 0x48400, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x48400, 8), (const, 0x10, 8) | inferred |
| 23 | 0x498e60 | *((unique, 0xc200, 8)) = (ram, 0xa72db8, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (ram, 0xa72db8, 8) | exact |
| 24 | 0x498e60 | (ram, 0xa72e98, 8) = indirect((ram, 0xa72e98, 8), (const, 0x2d, 4)) | (ram, 0xa72e98, 8) | (ram, 0xa72e98, 8), (const, 0x2d, 4) | inferred |
| 25 | 0x498e60 | (ram, 0xa72db8, 8) = indirect((ram, 0xa72db8, 8), (const, 0x2d, 4)) | (ram, 0xa72db8, 8) | (ram, 0xa72db8, 8), (const, 0x2d, 4) | inferred |
| 26 | 0x498e60 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 27 | 0x498e68 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 28 | 0x498e68 | (ram, 0xa72e98, 8) = indirect((ram, 0xa72e98, 8), (const, 0x31, 4)) | (ram, 0xa72e98, 8) | (ram, 0xa72e98, 8), (const, 0x31, 4) | inferred |
| 29 | 0x498e68 | (unique, 0xc200, 8) = ptrsub((ram, 0xa72db8, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (ram, 0xa72db8, 8), (const, 0x8, 8) | inferred |
| 30 | 0x498e6c | *((unique, 0xc200, 8)) = (unique, 0x10000012, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000012, 8) | exact |
| 31 | 0x498e6c | (ram, 0xa72e98, 8) = indirect((ram, 0xa72e98, 8), (const, 0x33, 4)) | (ram, 0xa72e98, 8) | (ram, 0xa72e98, 8), (const, 0x33, 4) | inferred |
| 32 | 0x498e6c | (unique, 0x1000000a, 8) = ptrsub((const, 0x0, 8), (const, 0xa72d78, 8)) | (unique, 0x1000000a, 8) | (const, 0x0, 8), (const, 0xa72d78, 8) | inferred |
| 33 | 0x498e6c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 34 | 0x498e6c | (unique, 0x10000012, 8) = ptrsub((unique, 0x1000000a, 8), (const, 0x30, 8)) | (unique, 0x10000012, 8) | (unique, 0x1000000a, 8), (const, 0x30, 8) | inferred |
| 35 | 0x498e70 | (unique, 0x1000007a, 8) = copy((register, 0x4000, 8)) | (unique, 0x1000007a, 8) | (register, 0x4000, 8) | inferred |
| 36 | 0x498e74 | return  |  | (const, 0x0, 8) | inferred |
| 37 | 0x498e74 | (ram, 0xa72e98, 8) = copy((ram, 0xa72e98, 8)) | (ram, 0xa72e98, 8) | (ram, 0xa72e98, 8) | inferred |
| 38 | 0x498e74 | (ram, 0xa72e98, 8) = phi((ram, 0xa72e98, 8), (ram, 0xa72e98, 8)) | (ram, 0xa72e98, 8) | (ram, 0xa72e98, 8), (ram, 0xa72e98, 8) | inferred |
| 39 | 0x498e74 | (ram, 0xa72db8, 8) = copy((ram, 0xa72db8, 8)) | (ram, 0xa72db8, 8) | (ram, 0xa72db8, 8) | inferred |
| 40 | 0x498e74 | (ram, 0xa72db8, 8) = phi((ram, 0xa72db8, 8), (unique, 0x1000007a, 8)) | (ram, 0xa72db8, 8) | (ram, 0xa72db8, 8), (unique, 0x1000007a, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x498e24\n0x498e24"]
    BB1["Block 1\n0x498e28\n0x498e38"]
    BB2["Block 2\n0x498e3c\n0x498e3c"]
    BB3["Block 3\n0x498e40\n0x498e70"]
    BB4["Block 4\n0x498e74\n0x498e74"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x498e24 | 0x498e24 | 0 | 2 |
| 1 | 0x498e28 | 0x498e38 | 1 | 2 |
| 2 | 0x498e3c | 0x498e3c | 1 | 1 |
| 3 | 0x498e40 | 0x498e70 | 2 | 1 |
| 4 | 0x498e74 | 0x498e74 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x498e24\n0x498e27"]
    BB1["Block 1\n0x498e28\n0x498e3b"]
    BB2["Block 2\n0x498e3c\n0x498e3f"]
    BB3["Block 3\n0x498e40\n0x498e73"]
    BB4["Block 4\n0x498e74\n0x498e77"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x498e24 | 0x498e27 | 1 |
| 1 | 0x498e28 | 0x498e3b | 5 |
| 2 | 0x498e3c | 0x498e3f | 1 |
| 3 | 0x498e40 | 0x498e73 | 13 |
| 4 | 0x498e74 | 0x498e77 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 0 | 4 |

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
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RemoveEntity["RemoveEntity"]
    RemoveEntity_caller["RemoveEntity"]
    RemoveEntity_caller --> RemoveEntity
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RemoveEntity` | `CStreaming` | `0x328c40` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9456d0` | — | — | DATA | No | Yes |
| `0x328c4c` | CStreaming::RemoveEntity | CStreaming | COMPUTED_CALL | Yes | Yes |
| `0x870bb0` | — | — | INDIRECTION | No | Yes |
| `0x8b0718` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x498e74` | CStreaming::RemoveEntity | CStreaming::RemoveEntity | CStreaming | CONDITIONAL_JUMP | No | Yes |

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

