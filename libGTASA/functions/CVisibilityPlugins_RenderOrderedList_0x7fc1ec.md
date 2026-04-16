# Function: `RenderOrderedList`

> **Qualified Name:** `CVisibilityPlugins::RenderOrderedList`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7fc1ec` |
| **Signature** | `void RenderOrderedList(CLinkList<CVisibilityPlugins::AlphaObjectInfo> * list)` |
| **Return Type** | `void` |
| **Namespace** | `CVisibilityPlugins` |
| **Class** | `CVisibilityPlugins` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 16 |
| **Body Range** | `0x7fc1ec` .. `0x7fc22b` |

## Function Metadata

**Comment:**

VisibilityPlugins.cpp:1969
DWARF DIE: 12f04f0
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7fc1ec
 * Qualified namespace: CVisibilityPlugins
 * Class / struct (namespace): CVisibilityPlugins
 * Signature: void RenderOrderedList(CLinkList<CVisibilityPlugins::AlphaObjectInfo> * list)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (unique, 0x48700, 8) | (global)
 * TYPE: CLinkList<CVisibilityPlugins::AlphaObjectInfo> * | CLinkList<CVisibilityPlugins::AlphaObjectInfo>
 */

/* VisibilityPlugins.cpp:1969
   DWARF DIE: 12f04f0
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CVisibilityPlugins::RenderOrderedList(CLinkList<CVisibilityPlugins::AlphaObjectInfo> *list)

{
  CLinkList<CVisibilityPlugins::AlphaObjectInfo> *pCVar1;
  
                    /* Unresolved local var: CLink<CVisibilityPlugins::AlphaObjectInfo> *
                       pLink@[???] */
                    /* Begin: inline CLink<CVisibilityPlugins::AlphaObjectInfo> *
                       GetPrevious(CLink<CVisibilityPlugins::AlphaObjectInfo> * this) */
  for (pCVar1 = (CLinkList<CVisibilityPlugins::AlphaObjectInfo> *)(list->m_lastLink).m_pPrev;
      pCVar1 != list;
      pCVar1 = (CLinkList<CVisibilityPlugins::AlphaObjectInfo> *)(pCVar1->m_firstLink).m_pPrev) {
    (*(pCVar1->m_firstLink).item.RenderFn)
              ((pCVar1->m_firstLink).item.pObj,(pCVar1->m_firstLink).item.dist);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7fc1fc` | **LOAD** | `(unique, 0x100000bb, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x7fc1fc` | **PTRSUB** | `(unique, 0x10000023, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7fc1fc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000023, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x7fc1fc` | **CAST** | `(register, 0x40a0, 8)` | `(unique, 0x100000bb, 8)` | Type cast without changing bit representation |
| 4 | `0x7fc200` | **INT_NOTEQUAL** | `(unique, 0x10000022, 1)` | `(unique, 0x1000001a, 8), (register, 0x4000, 8)` | Integer inequality comparison (!=) |
| 5 | `0x7fc204` | **CBRANCH** | `` | `(ram, 0x7fc220, 1), (unique, 0x10000022, 1)` | Conditional branch based on boolean condition |
| 6 | `0x7fc204` | **MULTIEQUAL** | `(unique, 0x1000001a, 8)` | `(register, 0x40a0, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x7fc208` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x100000a3, 8)` | Load value from memory address |
| 8 | `0x7fc208` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 9 | `0x7fc208` | **PTRSUB** | `(unique, 0x10000033, 8)` | `(unique, 0x1000001a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x7fc208` | **PTRSUB** | `(unique, 0x1000003b, 8)` | `(unique, 0x1000001a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x7fc208` | **PTRSUB** | `(unique, 0x10000073, 8)` | `(unique, 0x10000033, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x7fc208` | **PTRSUB** | `(unique, 0x1000007b, 8)` | `(unique, 0x1000003b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x7fc208` | **PTRSUB** | `(unique, 0x100000a3, 8)` | `(unique, 0x10000073, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x7fc208` | **PTRSUB** | `(unique, 0x48500, 8)` | `(unique, 0x1000007b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x7fc20c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 16 | `0x7fc20c` | **PTRSUB** | `(unique, 0x1000004b, 8)` | `(unique, 0x1000001a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x7fc20c` | **PTRSUB** | `(unique, 0x1000008b, 8)` | `(unique, 0x1000004b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x7fc20c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000008b, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x7fc210` | **CALLIND** | `` | `(unique, 0x48700, 8), (unique, 0x48400, 8), (register, 0x5000, 4)` | Indirect (virtual/computed) function call |
| 20 | `0x7fc214` | **LOAD** | `(unique, 0x100000c3, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 21 | `0x7fc214` | **PTRSUB** | `(unique, 0x1000005b, 8)` | `(unique, 0x1000001a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x7fc214` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000005b, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x7fc214` | **CAST** | `(register, 0x40a0, 8)` | `(unique, 0x100000c3, 8)` | Type cast without changing bit representation |
| 24 | `0x7fc228` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALLIND | Indirect (virtual/computed) function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| list | (register, 0x4000, 8) | ? | — | 26 | 162 | 136 |
| pCVar1 | (unique, 0x1000001a, 8) | ? | — | 26 | 169 | 143 |
| pCVar1 | (register, 0x40a0, 8) | ? | — | 160 | 181 | 21 |
| pCVar1 | (register, 0x40a0, 8) | ? | — | 160 | 182 | 22 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| list | CLinkList<CVisibilityPlugins::AlphaObjectInfo> * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar1 | (unique, 0x1000001a, 8) | 0x7fc204 | INT_NOTEQUAL@0x7fc200, PTRSUB@0x7fc208, PTRSUB@0x7fc208, PTRSUB@0x7fc20c, PTRSUB@0x7fc214 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 12

## Decompiler AST

Nodes: 55 | Edges: 54

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7fc1ec | — |
| block_1 | BlockNode | B1 | 0x7fc204 | — |
| block_2 | BlockNode | B2 | 0x7fc208 | — |
| block_3 | BlockNode | B3 | 0x7fc220 | — |
| stmt_0 | StmtNode | load | 0x7fc1fc | 0 |
| expr_1 | ExprNode | (unique, 0x100000bb, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7fc1fc | 1 |
| expr_3 | ExprNode | (unique, 0x10000023, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7fc1fc | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000023, 8), (const, 0x18, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7fc1fc | 3 |
| expr_7 | ExprNode | (register, 0x40a0, 8) (unique, 0x100000bb, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7fc200 | 4 |
| expr_9 | ExprNode | (unique, 0x10000022, 1) (unique, 0x1000001a, 8), (register, 0x4000, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x7fc204 | 5 |
| expr_11 | ExprNode | None (ram, 0x7fc220, 1), (unique, 0x10000022, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x7fc204 | 6 |
| expr_13 | ExprNode | (unique, 0x1000001a, 8) (register, 0x40a0, 8), (register, 0x40a0, 8) | — | — |
| stmt_14 | StmtNode | load | 0x7fc208 | 7 |
| expr_15 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0x100000a3, 8) | — | — |
| stmt_16 | StmtNode | load | 0x7fc208 | 8 |
| expr_17 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7fc208 | 9 |
| expr_19 | ExprNode | (unique, 0x10000033, 8) (unique, 0x1000001a, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7fc208 | 10 |
| expr_21 | ExprNode | (unique, 0x1000003b, 8) (unique, 0x1000001a, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7fc208 | 11 |
| expr_23 | ExprNode | (unique, 0x10000073, 8) (unique, 0x10000033, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7fc208 | 12 |
| expr_25 | ExprNode | (unique, 0x1000007b, 8) (unique, 0x1000003b, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7fc208 | 13 |
| expr_27 | ExprNode | (unique, 0x100000a3, 8) (unique, 0x10000073, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7fc208 | 14 |
| expr_29 | ExprNode | (unique, 0x48500, 8) (unique, 0x1000007b, 8), (const, 0x8, 8) | — | — |
| stmt_30 | StmtNode | load | 0x7fc20c | 15 |
| expr_31 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x7fc20c | 16 |
| expr_33 | ExprNode | (unique, 0x1000004b, 8) (unique, 0x1000001a, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7fc20c | 17 |
| expr_35 | ExprNode | (unique, 0x1000008b, 8) (unique, 0x1000004b, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7fc20c | 18 |
| expr_37 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000008b, 8), (const, 0x10, 8) | — | — |
| stmt_38 | StmtNode | call | 0x7fc210 | 19 |
| expr_39 | ExprNode | None (unique, 0x48700, 8), (unique, 0x48400, 8), (register, 0x5000, 4) | — | — |
| stmt_40 | StmtNode | load | 0x7fc214 | 20 |
| expr_41 | ExprNode | (unique, 0x100000c3, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x7fc214 | 21 |
| expr_43 | ExprNode | (unique, 0x1000005b, 8) (unique, 0x1000001a, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x7fc214 | 22 |
| expr_45 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000005b, 8), (const, 0x18, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x7fc214 | 23 |
| expr_47 | ExprNode | (register, 0x40a0, 8) (unique, 0x100000c3, 8) | — | — |
| stmt_48 | StmtNode | return | 0x7fc228 | 24 |
| expr_49 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7fc1fc | (unique, 0x100000bb, 8) = *((const, 0x1b1, 4)) | (unique, 0x100000bb, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x7fc1fc | (unique, 0x10000023, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x10000023, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 2 | 0x7fc1fc | (unique, 0xc200, 8) = ptrsub((unique, 0x10000023, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000023, 8), (const, 0x18, 8) | inferred |
| 3 | 0x7fc1fc | (register, 0x40a0, 8) = cast((unique, 0x100000bb, 8)) | (register, 0x40a0, 8) | (unique, 0x100000bb, 8) | inferred |
| 4 | 0x7fc200 | (unique, 0x10000022, 1) = int_notequal((unique, 0x1000001a, 8), (register, 0x4000, 8)) | (unique, 0x10000022, 1) | (unique, 0x1000001a, 8), (register, 0x4000, 8) | inferred |
| 5 | 0x7fc204 | if ((unique, 0x10000022, 1)) goto (ram, 0x7fc220, 1) |  | (ram, 0x7fc220, 1), (unique, 0x10000022, 1) | inferred |
| 6 | 0x7fc204 | (unique, 0x1000001a, 8) = phi((register, 0x40a0, 8), (register, 0x40a0, 8)) | (unique, 0x1000001a, 8) | (register, 0x40a0, 8), (register, 0x40a0, 8) | inferred |
| 7 | 0x7fc208 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x100000a3, 8) | exact |
| 8 | 0x7fc208 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 9 | 0x7fc208 | (unique, 0x10000033, 8) = ptrsub((unique, 0x1000001a, 8), (const, 0x0, 8)) | (unique, 0x10000033, 8) | (unique, 0x1000001a, 8), (const, 0x0, 8) | inferred |
| 10 | 0x7fc208 | (unique, 0x1000003b, 8) = ptrsub((unique, 0x1000001a, 8), (const, 0x0, 8)) | (unique, 0x1000003b, 8) | (unique, 0x1000001a, 8), (const, 0x0, 8) | inferred |
| 11 | 0x7fc208 | (unique, 0x10000073, 8) = ptrsub((unique, 0x10000033, 8), (const, 0x0, 8)) | (unique, 0x10000073, 8) | (unique, 0x10000033, 8), (const, 0x0, 8) | inferred |
| 12 | 0x7fc208 | (unique, 0x1000007b, 8) = ptrsub((unique, 0x1000003b, 8), (const, 0x0, 8)) | (unique, 0x1000007b, 8) | (unique, 0x1000003b, 8), (const, 0x0, 8) | inferred |
| 13 | 0x7fc208 | (unique, 0x100000a3, 8) = ptrsub((unique, 0x10000073, 8), (const, 0x0, 8)) | (unique, 0x100000a3, 8) | (unique, 0x10000073, 8), (const, 0x0, 8) | inferred |
| 14 | 0x7fc208 | (unique, 0x48500, 8) = ptrsub((unique, 0x1000007b, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (unique, 0x1000007b, 8), (const, 0x8, 8) | inferred |
| 15 | 0x7fc20c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 16 | 0x7fc20c | (unique, 0x1000004b, 8) = ptrsub((unique, 0x1000001a, 8), (const, 0x0, 8)) | (unique, 0x1000004b, 8) | (unique, 0x1000001a, 8), (const, 0x0, 8) | inferred |
| 17 | 0x7fc20c | (unique, 0x1000008b, 8) = ptrsub((unique, 0x1000004b, 8), (const, 0x0, 8)) | (unique, 0x1000008b, 8) | (unique, 0x1000004b, 8), (const, 0x0, 8) | inferred |
| 18 | 0x7fc20c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000008b, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x1000008b, 8), (const, 0x10, 8) | inferred |
| 19 | 0x7fc210 | (unique, 0x48700, 8)((unique, 0x48400, 8), (register, 0x5000, 4)) |  | (unique, 0x48700, 8), (unique, 0x48400, 8), (register, 0x5000, 4) | inferred |
| 20 | 0x7fc214 | (unique, 0x100000c3, 8) = *((const, 0x1b1, 4)) | (unique, 0x100000c3, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 21 | 0x7fc214 | (unique, 0x1000005b, 8) = ptrsub((unique, 0x1000001a, 8), (const, 0x0, 8)) | (unique, 0x1000005b, 8) | (unique, 0x1000001a, 8), (const, 0x0, 8) | inferred |
| 22 | 0x7fc214 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000005b, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000005b, 8), (const, 0x18, 8) | inferred |
| 23 | 0x7fc214 | (register, 0x40a0, 8) = cast((unique, 0x100000c3, 8)) | (register, 0x40a0, 8) | (unique, 0x100000c3, 8) | inferred |
| 24 | 0x7fc228 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x7fc1ec\n0x7fc204"]
    BB1["Block 1\n0x7fc204\n0x7fc204"]
    BB2["Block 2\n0x7fc208\n0x7fc21c"]
    BB3["Block 3\n0x7fc220\n0x7fc228"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7fc1ec | 0x7fc204 | 0 | 1 |
| 1 | 0x7fc204 | 0x7fc204 | 2 | 2 |
| 2 | 0x7fc208 | 0x7fc21c | 1 | 1 |
| 3 | 0x7fc220 | 0x7fc228 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x7fc1ec\n0x7fc207"]
    BB1["Block 1\n0x7fc208\n0x7fc21f"]
    BB2["Block 2\n0x7fc220\n0x7fc22b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7fc1ec | 0x7fc207 | 7 |
| 1 | 0x7fc208 | 0x7fc21f | 6 |
| 2 | 0x7fc220 | 0x7fc22b | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | list | CLinkList<CVisibilityPlugins::AlphaOb... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x48700, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RenderOrderedList["RenderOrderedList"]
    None_callee[""]
    RenderOrderedList --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x48700, 8)` | `—` | `(unique, 0x48700, 8)` | `0x7fc210` | Yes | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x887960` | — | — | INDIRECTION | No | Yes |
| `0x90f8f0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CVisibilityPlugins::RenderOrderedList | CVisibilityPlugins | WRITE | Yes | Yes |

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

