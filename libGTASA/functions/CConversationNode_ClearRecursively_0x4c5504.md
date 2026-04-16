# Function: `ClearRecursively`

> **Qualified Name:** `CConversationNode::ClearRecursively`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4c5504` |
| **Signature** | `void ClearRecursively(CConversationNode * this)` |
| **Return Type** | `void` |
| **Namespace** | `CConversationNode` |
| **Class** | `CConversationNode` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 24 |
| **Body Range** | `0x4c5504` .. `0x4c5563` |

## Function Metadata

**Comment:**

conversations.cpp:62
DWARF DIE: 523a85
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ClearRecursively(CConversationNode * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4c5504
 * Qualified namespace: CConversationNode
 * Class / struct (namespace): CConversationNode
 * Signature: void ClearRecursively(CConversationNode * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ClearRecursively @ 0x4c5504 | CConversationNode
 * TYPE: CConversationNode * | CConversationNode
 */

/* conversations.cpp:62
   DWARF DIE: 523a85
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ClearRecursively(CConversationNode * this) */

void __thiscall CConversationNode::ClearRecursively(CConversationNode *this)

{
  if (-1 < (long)this->m_NodeYes) {
    ClearRecursively(CConversations::m_aNodes + this->m_NodeYes);
  }
  if (-1 < (long)this->m_NodeNo) {
    ClearRecursively(CConversations::m_aNodes + this->m_NodeNo);
  }
                    /* Begin: inline void Clear(CConversationNode * this) */
  this->m_Name[0] = '\0';
  this->m_NodeYes = -1;
  this->m_NodeNo = -1;
  this->m_Speech = 0;
  this->m_SpeechY = 0;
  this->m_SpeechN = 0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4c5514` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1 | `0x4c5514` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 2 | `0x4c5514` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x4c5518` | **INT_SLESS** | `(unique, 0x30800, 1)` | `(const, 0xffffffffffffffff, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 4 | `0x4c5518` | **CBRANCH** | `` | `(ram, 0x4c5530, 1), (unique, 0x30800, 1)` | Conditional branch based on boolean condition |
| 5 | `0x4c5528` | **PTRSUB** | `(unique, 0x10000024, 8)` | `(const, 0x0, 8), (const, 0xa809b8, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x4c5528` | **PTRADD** | `(register, 0x4000, 8)` | `(unique, 0x10000024, 8), (register, 0x4040, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x4c552c` | **CALL** | `` | `(ram, 0x4c5504, 8), (register, 0x4000, 8)` | Direct function call |
| 8 | `0x4c5530` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 9 | `0x4c5530` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 10 | `0x4c5530` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xa, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x4c5534` | **INT_SLESS** | `(unique, 0x30800, 1)` | `(const, 0xffffffffffffffff, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 12 | `0x4c5534` | **CBRANCH** | `` | `(ram, 0x4c554c, 1), (unique, 0x30800, 1)` | Conditional branch based on boolean condition |
| 13 | `0x4c5544` | **PTRSUB** | `(unique, 0x1000002c, 8)` | `(const, 0x0, 8), (const, 0xa809b8, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x4c5544` | **PTRADD** | `(register, 0x4000, 8)` | `(unique, 0x1000002c, 8), (register, 0x4040, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x4c5548` | **CALL** | `` | `(ram, 0x4c5504, 8), (register, 0x4000, 8)` | Direct function call |
| 16 | `0x4c5550` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000054, 8), (const, 0x0, 1)` | Store value to memory address |
| 17 | `0x4c5550` | **PTRSUB** | `(unique, 0x10000054, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x4c5554` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000006c, 8), (const, 0xffff, 2)` | Store value to memory address |
| 19 | `0x4c5554` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000084, 8), (const, 0x0, 4)` | Store value to memory address |
| 20 | `0x4c5554` | **PTRSUB** | `(unique, 0x1000006c, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x4c5554` | **PTRSUB** | `(unique, 0x10000074, 8)` | `(register, 0x4000, 8), (const, 0xa, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x4c5554` | **PTRSUB** | `(unique, 0x1000007c, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x4c5554` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000074, 8), (const, 0xffff, 2)` | Store value to memory address |
| 24 | `0x4c5554` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000007c, 8), (const, 0x0, 4)` | Store value to memory address |
| 25 | `0x4c5554` | **PTRSUB** | `(unique, 0x10000084, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x4c5554` | **PTRSUB** | `(unique, 0x1000008c, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x4c5554` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000008c, 8), (const, 0x0, 4)` | Store value to memory address |
| 28 | `0x4c5560` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALL | Direct function call |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 145 | 158 | 13 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CConversationNode * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 8

## Decompiler AST

Nodes: 64 | Edges: 63

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4c5504 | — |
| block_1 | BlockNode | B1 | 0x4c551c | — |
| block_2 | BlockNode | B2 | 0x4c5530 | — |
| block_3 | BlockNode | B3 | 0x4c5538 | — |
| block_4 | BlockNode | B4 | 0x4c554c | — |
| stmt_0 | StmtNode | load | 0x4c5514 | 0 |
| expr_1 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4c5514 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_4 | StmtNode | assignment | 0x4c5514 | 2 |
| expr_5 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4c5518 | 3 |
| expr_7 | ExprNode | (unique, 0x30800, 1) (const, 0xffffffffffffffff, 8), (register, 0x4040, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x4c5518 | 4 |
| expr_9 | ExprNode | None (ram, 0x4c5530, 1), (unique, 0x30800, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x4c5528 | 5 |
| expr_11 | ExprNode | (unique, 0x10000024, 8) (const, 0x0, 8), (const, 0xa809b8, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4c5528 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 8) (unique, 0x10000024, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_14 | StmtNode | call | 0x4c552c | 7 |
| expr_15 | ExprNode | None (ram, 0x4c5504, 8), (register, 0x4000, 8) | — | — |
| stmt_16 | StmtNode | load | 0x4c5530 | 8 |
| expr_17 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4c5530 | 9 |
| expr_19 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_20 | StmtNode | assignment | 0x4c5530 | 10 |
| expr_21 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xa, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x4c5534 | 11 |
| expr_23 | ExprNode | (unique, 0x30800, 1) (const, 0xffffffffffffffff, 8), (register, 0x4040, 8) | — | — |
| stmt_24 | StmtNode | branch | 0x4c5534 | 12 |
| expr_25 | ExprNode | None (ram, 0x4c554c, 1), (unique, 0x30800, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x4c5544 | 13 |
| expr_27 | ExprNode | (unique, 0x1000002c, 8) (const, 0x0, 8), (const, 0xa809b8, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x4c5544 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 8) (unique, 0x1000002c, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_30 | StmtNode | call | 0x4c5548 | 15 |
| expr_31 | ExprNode | None (ram, 0x4c5504, 8), (register, 0x4000, 8) | — | — |
| stmt_32 | StmtNode | store | 0x4c5550 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000054, 8), (const, 0x0, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x4c5550 | 17 |
| expr_35 | ExprNode | (unique, 0x10000054, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | store | 0x4c5554 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000006c, 8), (const, 0xffff, 2) | — | — |
| stmt_38 | StmtNode | store | 0x4c5554 | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000084, 8), (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x4c5554 | 20 |
| expr_41 | ExprNode | (unique, 0x1000006c, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x4c5554 | 21 |
| expr_43 | ExprNode | (unique, 0x10000074, 8) (register, 0x4000, 8), (const, 0xa, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x4c5554 | 22 |
| expr_45 | ExprNode | (unique, 0x1000007c, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_46 | StmtNode | store | 0x4c5554 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000074, 8), (const, 0xffff, 2) | — | — |
| stmt_48 | StmtNode | store | 0x4c5554 | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000007c, 8), (const, 0x0, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x4c5554 | 25 |
| expr_51 | ExprNode | (unique, 0x10000084, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x4c5554 | 26 |
| expr_53 | ExprNode | (unique, 0x1000008c, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_54 | StmtNode | store | 0x4c5554 | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000008c, 8), (const, 0x0, 4) | — | — |
| stmt_56 | StmtNode | return | 0x4c5560 | 28 |
| expr_57 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4c5514 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 1 | 0x4c5514 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 2 | 0x4c5514 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 3 | 0x4c5518 | (unique, 0x30800, 1) = int_sless((const, 0xffffffffffffffff, 8), (register, 0x4040, 8)) | (unique, 0x30800, 1) | (const, 0xffffffffffffffff, 8), (register, 0x4040, 8) | inferred |
| 4 | 0x4c5518 | if ((unique, 0x30800, 1)) goto (ram, 0x4c5530, 1) |  | (ram, 0x4c5530, 1), (unique, 0x30800, 1) | inferred |
| 5 | 0x4c5528 | (unique, 0x10000024, 8) = ptrsub((const, 0x0, 8), (const, 0xa809b8, 8)) | (unique, 0x10000024, 8) | (const, 0x0, 8), (const, 0xa809b8, 8) | inferred |
| 6 | 0x4c5528 | (register, 0x4000, 8) = ptradd((unique, 0x10000024, 8), (register, 0x4040, 8), (const, 0x18, 8)) | (register, 0x4000, 8) | (unique, 0x10000024, 8), (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 7 | 0x4c552c | (ram, 0x4c5504, 8)((register, 0x4000, 8)) |  | (ram, 0x4c5504, 8), (register, 0x4000, 8) | inferred |
| 8 | 0x4c5530 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 9 | 0x4c5530 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 10 | 0x4c5530 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xa, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xa, 8) | inferred |
| 11 | 0x4c5534 | (unique, 0x30800, 1) = int_sless((const, 0xffffffffffffffff, 8), (register, 0x4040, 8)) | (unique, 0x30800, 1) | (const, 0xffffffffffffffff, 8), (register, 0x4040, 8) | inferred |
| 12 | 0x4c5534 | if ((unique, 0x30800, 1)) goto (ram, 0x4c554c, 1) |  | (ram, 0x4c554c, 1), (unique, 0x30800, 1) | inferred |
| 13 | 0x4c5544 | (unique, 0x1000002c, 8) = ptrsub((const, 0x0, 8), (const, 0xa809b8, 8)) | (unique, 0x1000002c, 8) | (const, 0x0, 8), (const, 0xa809b8, 8) | inferred |
| 14 | 0x4c5544 | (register, 0x4000, 8) = ptradd((unique, 0x1000002c, 8), (register, 0x4040, 8), (const, 0x18, 8)) | (register, 0x4000, 8) | (unique, 0x1000002c, 8), (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 15 | 0x4c5548 | (ram, 0x4c5504, 8)((register, 0x4000, 8)) |  | (ram, 0x4c5504, 8), (register, 0x4000, 8) | inferred |
| 16 | 0x4c5550 | *((unique, 0x10000054, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000054, 8), (const, 0x0, 1) | exact |
| 17 | 0x4c5550 | (unique, 0x10000054, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000054, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 18 | 0x4c5554 | *((unique, 0x1000006c, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x1000006c, 8), (const, 0xffff, 2) | exact |
| 19 | 0x4c5554 | *((unique, 0x10000084, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000084, 8), (const, 0x0, 4) | exact |
| 20 | 0x4c5554 | (unique, 0x1000006c, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x1000006c, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 21 | 0x4c5554 | (unique, 0x10000074, 8) = ptrsub((register, 0x4000, 8), (const, 0xa, 8)) | (unique, 0x10000074, 8) | (register, 0x4000, 8), (const, 0xa, 8) | inferred |
| 22 | 0x4c5554 | (unique, 0x1000007c, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0x1000007c, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 23 | 0x4c5554 | *((unique, 0x10000074, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x10000074, 8), (const, 0xffff, 2) | exact |
| 24 | 0x4c5554 | *((unique, 0x1000007c, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000007c, 8), (const, 0x0, 4) | exact |
| 25 | 0x4c5554 | (unique, 0x10000084, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x10000084, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 26 | 0x4c5554 | (unique, 0x1000008c, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0x1000008c, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 27 | 0x4c5554 | *((unique, 0x1000008c, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000008c, 8), (const, 0x0, 4) | exact |
| 28 | 0x4c5560 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x4c5504\n0x4c5518"]
    BB1["Block 1\n0x4c551c\n0x4c552c"]
    BB2["Block 2\n0x4c5530\n0x4c5534"]
    BB3["Block 3\n0x4c5538\n0x4c5548"]
    BB4["Block 4\n0x4c554c\n0x4c5560"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4c5504 | 0x4c5518 | 0 | 2 |
| 1 | 0x4c551c | 0x4c552c | 1 | 1 |
| 2 | 0x4c5530 | 0x4c5534 | 2 | 2 |
| 3 | 0x4c5538 | 0x4c5548 | 1 | 1 |
| 4 | 0x4c554c | 0x4c5560 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x4c5504\n0x4c551b"]
    BB1["Block 1\n0x4c551c\n0x4c552f"]
    BB2["Block 2\n0x4c5530\n0x4c5537"]
    BB3["Block 3\n0x4c5538\n0x4c554b"]
    BB4["Block 4\n0x4c554c\n0x4c5563"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL CALL"| BB0
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL CALL"| BB0
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4c5504 | 0x4c551b | 6 |
| 1 | 0x4c551c | 0x4c552f | 5 |
| 2 | 0x4c5530 | 0x4c5537 | 2 |
| 3 | 0x4c5538 | 0x4c554b | 5 |
| 4 | 0x4c554c | 0x4c5563 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CConversationNode * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4c5504, 8) |
| call_arg | callee: (ram, 0x4c5504, 8) |
| global_write | addr: (unique, 0x10000054, 8) |
| global_write | addr: (unique, 0x1000006c, 8) |
| global_write | addr: (unique, 0x10000084, 8) |
| global_write | addr: (unique, 0x10000074, 8) |
| global_write | addr: (unique, 0x1000007c, 8) |
| global_write | addr: (unique, 0x1000008c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ClearRecursively["ClearRecursively"]
    RemoveConversationForPed_caller["RemoveConversationForPed"]
    RemoveConversationForPed_caller --> ClearRecursively
    Clear_caller["Clear"]
    Clear_caller --> ClearRecursively
    ClearRecursively_caller["ClearRecursively"]
    ClearRecursively_caller --> ClearRecursively
    ClearRecursively_callee["ClearRecursively"]
    ClearRecursively -->|"call"| ClearRecursively_callee
    ClearRecursively_callee["ClearRecursively"]
    ClearRecursively -->|"call"| ClearRecursively_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RemoveConversationForPed` | `CConversations` | `0x4c6774` |
| `Clear` | `CConversationForPed` | `0x4c5564` |
| `ClearRecursively` | `CConversationNode` | `0x4c5504` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ClearRecursively` | `CConversationNode` | `0x4c5504` | `0x4c552c` | No | No |  |
| `ClearRecursively` | `CConversationNode` | `0x4c5504` | `0x4c5548` | No | No |  |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x871a08` | — | — | INDIRECTION | No | Yes |
| `0x8b4628` | — | — | DATA | No | Yes |
| `0x4c552c` | CConversationNode::ClearRecursively | CConversationNode | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c5548` | CConversationNode::ClearRecursively | CConversationNode | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c558c` | CConversationForPed::Clear | CConversationForPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c67c8` | CConversations::RemoveConversationForPed | CConversations | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CConversationNode::ClearRecursively | CConversationNode | WRITE | Yes | Yes |

## Class Context: `CConversationNode`

```mermaid
classDiagram
    class CConversationNode {
        char[8] m_Name
        Int16 m_NodeYes
        Int16 m_NodeNo
        Int32 m_Speech
        Int32 m_SpeechY
        Clear()
        ClearRecursively()
    }
    note "No inheritance relations found"
```

