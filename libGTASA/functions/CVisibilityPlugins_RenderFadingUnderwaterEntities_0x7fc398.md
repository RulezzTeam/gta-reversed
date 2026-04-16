# Function: `RenderFadingUnderwaterEntities`

> **Qualified Name:** `CVisibilityPlugins::RenderFadingUnderwaterEntities`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7fc398` |
| **Signature** | `void RenderFadingUnderwaterEntities(void)` |
| **Return Type** | `void` |
| **Namespace** | `CVisibilityPlugins` |
| **Class** | `CVisibilityPlugins` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 17 |
| **Body Range** | `0x7fc398` .. `0x7fc3db` |

## Function Metadata

**Comment:**

VisibilityPlugins.cpp:2073
DWARF DIE: 12f0662
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7fc398
 * Qualified namespace: CVisibilityPlugins
 * Class / struct (namespace): CVisibilityPlugins
 * Signature: void RenderFadingUnderwaterEntities(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (unique, 0x48700, 8) | (global)
 * TYPE: CLinkList<CVisibilityPlugins::AlphaObjectInfo> * | CLinkList<CVisibilityPlugins::AlphaObjectInfo>
 */

/* VisibilityPlugins.cpp:2073
   DWARF DIE: 12f0662
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CVisibilityPlugins::RenderFadingUnderwaterEntities(void)

{
  CLinkList<CVisibilityPlugins::AlphaObjectInfo> *pCVar1;
  
  for (pCVar1 = (CLinkList<CVisibilityPlugins::AlphaObjectInfo> *)
                m_alphaUnderwaterEntityList.m_lastLink.m_pPrev;
      pCVar1 != &m_alphaUnderwaterEntityList;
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
| 0 | `0x7fc3b0` | **INT_NOTEQUAL** | `(unique, 0x10000022, 1)` | `(unique, 0x1000001a, 8), (unique, 0x10000023, 8)` | Integer inequality comparison (!=) |
| 1 | `0x7fc3b0` | **PTRSUB** | `(unique, 0x10000023, 8)` | `(const, 0x0, 8), (const, 0xe28820, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7fc3b4` | **CBRANCH** | `` | `(ram, 0x7fc3d0, 1), (unique, 0x10000022, 1)` | Conditional branch based on boolean condition |
| 3 | `0x7fc3b4` | **MULTIEQUAL** | `(unique, 0x1000001a, 8)` | `(unique, 0x100000b3, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4 | `0x7fc3b4` | **MULTIEQUAL** | `(ram, 0xe28860, 8)` | `(ram, 0xe28860, 8), (ram, 0xe28860, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5 | `0x7fc3b4` | **COPY** | `(unique, 0x100000b3, 8)` | `(unique, 0x100000bb, 8)` | Direct copy/assignment of a value |
| 6 | `0x7fc3b4` | **CAST** | `(unique, 0x100000bb, 8)` | `(ram, 0xe28860, 8)` | Type cast without changing bit representation |
| 7 | `0x7fc3b8` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x10000093, 8)` | Load value from memory address |
| 8 | `0x7fc3b8` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 9 | `0x7fc3b8` | **PTRSUB** | `(unique, 0x1000002b, 8)` | `(unique, 0x1000001a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x7fc3b8` | **PTRSUB** | `(unique, 0x10000033, 8)` | `(unique, 0x1000001a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x7fc3b8` | **PTRSUB** | `(unique, 0x1000005b, 8)` | `(unique, 0x1000002b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x7fc3b8` | **PTRSUB** | `(unique, 0x10000063, 8)` | `(unique, 0x10000033, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x7fc3b8` | **PTRSUB** | `(unique, 0x10000093, 8)` | `(unique, 0x1000005b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x7fc3b8` | **PTRSUB** | `(unique, 0x48500, 8)` | `(unique, 0x10000063, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x7fc3bc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 16 | `0x7fc3bc` | **PTRSUB** | `(unique, 0x10000043, 8)` | `(unique, 0x1000001a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x7fc3bc` | **PTRSUB** | `(unique, 0x10000073, 8)` | `(unique, 0x10000043, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x7fc3bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000073, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x7fc3c0` | **CALLIND** | `` | `(unique, 0x48700, 8), (unique, 0x48400, 8), (register, 0x5000, 4)` | Indirect (virtual/computed) function call |
| 20 | `0x7fc3c0` | **INDIRECT** | `(ram, 0xe28860, 8)` | `(ram, 0xe28860, 8), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x7fc3c4` | **LOAD** | `(unique, 0x100000c3, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 22 | `0x7fc3c4` | **PTRSUB** | `(unique, 0x10000083, 8)` | `(unique, 0x1000001a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x7fc3c4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000083, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x7fc3c4` | **CAST** | `(register, 0x40a0, 8)` | `(unique, 0x100000c3, 8)` | Type cast without changing bit representation |
| 25 | `0x7fc3d8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 26 | `0x7fc3d8` | **COPY** | `(ram, 0xe28860, 8)` | `(ram, 0xe28860, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| PTRSUB | Pointer subtraction or struct field offset access |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| LOAD | Load value from memory address |
| CALLIND | Indirect (virtual/computed) function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar1 | (unique, 0x1000001a, 8) | ? | — | 28 | 179 | 151 |
| pCVar1 | (unique, 0x100000b3, 8) | ? | — | 162 | 185 | 23 |
| pCVar1 | (register, 0x40a0, 8) | ? | — | 162 | 187 | 25 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar1 | (unique, 0x1000001a, 8) | 0x7fc3b4 | INT_NOTEQUAL@0x7fc3b0, PTRSUB@0x7fc3b8, PTRSUB@0x7fc3b8, PTRSUB@0x7fc3bc, PTRSUB@0x7fc3c4 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 10

## Decompiler AST

Nodes: 59 | Edges: 58

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7fc398 | — |
| block_1 | BlockNode | B1 | 0x7fc3b4 | — |
| block_2 | BlockNode | B2 | 0x7fc3b8 | — |
| block_3 | BlockNode | B3 | 0x7fc3d0 | — |
| stmt_0 | StmtNode | assignment | 0x7fc3b0 | 0 |
| expr_1 | ExprNode | (unique, 0x10000022, 1) (unique, 0x1000001a, 8), (unique, 0x10000023, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7fc3b0 | 1 |
| expr_3 | ExprNode | (unique, 0x10000023, 8) (const, 0x0, 8), (const, 0xe28820, 8) | — | — |
| stmt_4 | StmtNode | branch | 0x7fc3b4 | 2 |
| expr_5 | ExprNode | None (ram, 0x7fc3d0, 1), (unique, 0x10000022, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x7fc3b4 | 3 |
| expr_7 | ExprNode | (unique, 0x1000001a, 8) (unique, 0x100000b3, 8), (register, 0x40a0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7fc3b4 | 4 |
| expr_9 | ExprNode | (ram, 0xe28860, 8) (ram, 0xe28860, 8), (ram, 0xe28860, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7fc3b4 | 5 |
| expr_11 | ExprNode | (unique, 0x100000b3, 8) (unique, 0x100000bb, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7fc3b4 | 6 |
| expr_13 | ExprNode | (unique, 0x100000bb, 8) (ram, 0xe28860, 8) | — | — |
| stmt_14 | StmtNode | load | 0x7fc3b8 | 7 |
| expr_15 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0x10000093, 8) | — | — |
| stmt_16 | StmtNode | load | 0x7fc3b8 | 8 |
| expr_17 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7fc3b8 | 9 |
| expr_19 | ExprNode | (unique, 0x1000002b, 8) (unique, 0x1000001a, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7fc3b8 | 10 |
| expr_21 | ExprNode | (unique, 0x10000033, 8) (unique, 0x1000001a, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7fc3b8 | 11 |
| expr_23 | ExprNode | (unique, 0x1000005b, 8) (unique, 0x1000002b, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7fc3b8 | 12 |
| expr_25 | ExprNode | (unique, 0x10000063, 8) (unique, 0x10000033, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7fc3b8 | 13 |
| expr_27 | ExprNode | (unique, 0x10000093, 8) (unique, 0x1000005b, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7fc3b8 | 14 |
| expr_29 | ExprNode | (unique, 0x48500, 8) (unique, 0x10000063, 8), (const, 0x8, 8) | — | — |
| stmt_30 | StmtNode | load | 0x7fc3bc | 15 |
| expr_31 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x7fc3bc | 16 |
| expr_33 | ExprNode | (unique, 0x10000043, 8) (unique, 0x1000001a, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7fc3bc | 17 |
| expr_35 | ExprNode | (unique, 0x10000073, 8) (unique, 0x10000043, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7fc3bc | 18 |
| expr_37 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000073, 8), (const, 0x10, 8) | — | — |
| stmt_38 | StmtNode | call | 0x7fc3c0 | 19 |
| expr_39 | ExprNode | None (unique, 0x48700, 8), (unique, 0x48400, 8), (register, 0x5000, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x7fc3c0 | 20 |
| expr_41 | ExprNode | (ram, 0xe28860, 8) (ram, 0xe28860, 8), (const, 0x30, 4) | — | — |
| stmt_42 | StmtNode | load | 0x7fc3c4 | 21 |
| expr_43 | ExprNode | (unique, 0x100000c3, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x7fc3c4 | 22 |
| expr_45 | ExprNode | (unique, 0x10000083, 8) (unique, 0x1000001a, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x7fc3c4 | 23 |
| expr_47 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000083, 8), (const, 0x18, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x7fc3c4 | 24 |
| expr_49 | ExprNode | (register, 0x40a0, 8) (unique, 0x100000c3, 8) | — | — |
| stmt_50 | StmtNode | return | 0x7fc3d8 | 25 |
| expr_51 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x7fc3d8 | 26 |
| expr_53 | ExprNode | (ram, 0xe28860, 8) (ram, 0xe28860, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7fc3b0 | (unique, 0x10000022, 1) = int_notequal((unique, 0x1000001a, 8), (unique, 0x10000023, 8)) | (unique, 0x10000022, 1) | (unique, 0x1000001a, 8), (unique, 0x10000023, 8) | inferred |
| 1 | 0x7fc3b0 | (unique, 0x10000023, 8) = ptrsub((const, 0x0, 8), (const, 0xe28820, 8)) | (unique, 0x10000023, 8) | (const, 0x0, 8), (const, 0xe28820, 8) | inferred |
| 2 | 0x7fc3b4 | if ((unique, 0x10000022, 1)) goto (ram, 0x7fc3d0, 1) |  | (ram, 0x7fc3d0, 1), (unique, 0x10000022, 1) | inferred |
| 3 | 0x7fc3b4 | (unique, 0x1000001a, 8) = phi((unique, 0x100000b3, 8), (register, 0x40a0, 8)) | (unique, 0x1000001a, 8) | (unique, 0x100000b3, 8), (register, 0x40a0, 8) | inferred |
| 4 | 0x7fc3b4 | (ram, 0xe28860, 8) = phi((ram, 0xe28860, 8), (ram, 0xe28860, 8)) | (ram, 0xe28860, 8) | (ram, 0xe28860, 8), (ram, 0xe28860, 8) | inferred |
| 5 | 0x7fc3b4 | (unique, 0x100000b3, 8) = copy((unique, 0x100000bb, 8)) | (unique, 0x100000b3, 8) | (unique, 0x100000bb, 8) | inferred |
| 6 | 0x7fc3b4 | (unique, 0x100000bb, 8) = cast((ram, 0xe28860, 8)) | (unique, 0x100000bb, 8) | (ram, 0xe28860, 8) | inferred |
| 7 | 0x7fc3b8 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x10000093, 8) | exact |
| 8 | 0x7fc3b8 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 9 | 0x7fc3b8 | (unique, 0x1000002b, 8) = ptrsub((unique, 0x1000001a, 8), (const, 0x0, 8)) | (unique, 0x1000002b, 8) | (unique, 0x1000001a, 8), (const, 0x0, 8) | inferred |
| 10 | 0x7fc3b8 | (unique, 0x10000033, 8) = ptrsub((unique, 0x1000001a, 8), (const, 0x0, 8)) | (unique, 0x10000033, 8) | (unique, 0x1000001a, 8), (const, 0x0, 8) | inferred |
| 11 | 0x7fc3b8 | (unique, 0x1000005b, 8) = ptrsub((unique, 0x1000002b, 8), (const, 0x0, 8)) | (unique, 0x1000005b, 8) | (unique, 0x1000002b, 8), (const, 0x0, 8) | inferred |
| 12 | 0x7fc3b8 | (unique, 0x10000063, 8) = ptrsub((unique, 0x10000033, 8), (const, 0x0, 8)) | (unique, 0x10000063, 8) | (unique, 0x10000033, 8), (const, 0x0, 8) | inferred |
| 13 | 0x7fc3b8 | (unique, 0x10000093, 8) = ptrsub((unique, 0x1000005b, 8), (const, 0x0, 8)) | (unique, 0x10000093, 8) | (unique, 0x1000005b, 8), (const, 0x0, 8) | inferred |
| 14 | 0x7fc3b8 | (unique, 0x48500, 8) = ptrsub((unique, 0x10000063, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (unique, 0x10000063, 8), (const, 0x8, 8) | inferred |
| 15 | 0x7fc3bc | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 16 | 0x7fc3bc | (unique, 0x10000043, 8) = ptrsub((unique, 0x1000001a, 8), (const, 0x0, 8)) | (unique, 0x10000043, 8) | (unique, 0x1000001a, 8), (const, 0x0, 8) | inferred |
| 17 | 0x7fc3bc | (unique, 0x10000073, 8) = ptrsub((unique, 0x10000043, 8), (const, 0x0, 8)) | (unique, 0x10000073, 8) | (unique, 0x10000043, 8), (const, 0x0, 8) | inferred |
| 18 | 0x7fc3bc | (unique, 0xc000, 8) = ptrsub((unique, 0x10000073, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x10000073, 8), (const, 0x10, 8) | inferred |
| 19 | 0x7fc3c0 | (unique, 0x48700, 8)((unique, 0x48400, 8), (register, 0x5000, 4)) |  | (unique, 0x48700, 8), (unique, 0x48400, 8), (register, 0x5000, 4) | inferred |
| 20 | 0x7fc3c0 | (ram, 0xe28860, 8) = indirect((ram, 0xe28860, 8), (const, 0x30, 4)) | (ram, 0xe28860, 8) | (ram, 0xe28860, 8), (const, 0x30, 4) | inferred |
| 21 | 0x7fc3c4 | (unique, 0x100000c3, 8) = *((const, 0x1b1, 4)) | (unique, 0x100000c3, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 22 | 0x7fc3c4 | (unique, 0x10000083, 8) = ptrsub((unique, 0x1000001a, 8), (const, 0x0, 8)) | (unique, 0x10000083, 8) | (unique, 0x1000001a, 8), (const, 0x0, 8) | inferred |
| 23 | 0x7fc3c4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000083, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000083, 8), (const, 0x18, 8) | inferred |
| 24 | 0x7fc3c4 | (register, 0x40a0, 8) = cast((unique, 0x100000c3, 8)) | (register, 0x40a0, 8) | (unique, 0x100000c3, 8) | inferred |
| 25 | 0x7fc3d8 | return  |  | (const, 0x0, 8) | inferred |
| 26 | 0x7fc3d8 | (ram, 0xe28860, 8) = copy((ram, 0xe28860, 8)) | (ram, 0xe28860, 8) | (ram, 0xe28860, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x7fc398\n0x7fc3b4"]
    BB1["Block 1\n0x7fc3b4\n0x7fc3b4"]
    BB2["Block 2\n0x7fc3b8\n0x7fc3cc"]
    BB3["Block 3\n0x7fc3d0\n0x7fc3d8"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7fc398 | 0x7fc3b4 | 0 | 1 |
| 1 | 0x7fc3b4 | 0x7fc3b4 | 2 | 2 |
| 2 | 0x7fc3b8 | 0x7fc3cc | 1 | 1 |
| 3 | 0x7fc3d0 | 0x7fc3d8 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x7fc398\n0x7fc3b7"]
    BB1["Block 1\n0x7fc3b8\n0x7fc3cf"]
    BB2["Block 2\n0x7fc3d0\n0x7fc3db"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7fc398 | 0x7fc3b7 | 8 |
| 1 | 0x7fc3b8 | 0x7fc3cf | 6 |
| 2 | 0x7fc3d0 | 0x7fc3db | 3 |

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
| call_arg | callee: (unique, 0x48700, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RenderFadingUnderwaterEntities["RenderFadingUnderwaterEntities"]
    RenderFadingUnderwaterEntities_caller["RenderFadingUnderwaterEntities"]
    RenderFadingUnderwaterEntities_caller --> RenderFadingUnderwaterEntities
    None_callee[""]
    RenderFadingUnderwaterEntities --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RenderFadingUnderwaterEntities` | `CVisibilityPlugins` | `0x32c290` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x48700, 8)` | `—` | `(unique, 0x48700, 8)` | `0x7fc3c0` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9471f8` | — | — | DATA | No | Yes |
| `0x32c29c` | CVisibilityPlugins::RenderFadingUnderwaterEntities | CVisibilityPlugins | COMPUTED_CALL | Yes | Yes |
| `0x887978` | — | — | INDIRECTION | No | Yes |
| `0x90f950` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CVisibilityPlugins::RenderFadingUnderwaterEntities | CVisibilityPlugins | WRITE | Yes | Yes |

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

