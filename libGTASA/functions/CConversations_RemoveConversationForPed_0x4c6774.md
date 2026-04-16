# Function: `RemoveConversationForPed`

> **Qualified Name:** `CConversations::RemoveConversationForPed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4c6774` |
| **Signature** | `void RemoveConversationForPed(CPed * pPed)` |
| **Return Type** | `void` |
| **Namespace** | `CConversations` |
| **Class** | `CConversations` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 33 |
| **Body Range** | `0x4c6774` .. `0x4c67f7` |

## Function Metadata

**Comment:**

conversations.cpp:500
DWARF DIE: 529639
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4c6774
 * Qualified namespace: CConversations
 * Class / struct (namespace): CConversations
 * Signature: void RemoveConversationForPed(CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ClearRecursively @ 0x4c5504 | CConversationNode
 * TYPE: long | long
 * TYPE: CPed * | CPed
 * TYPE: int * | int
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* conversations.cpp:500
   DWARF DIE: 529639
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CConversations::RemoveConversationForPed(CPed *pPed)

{
  int *piVar1;
  long lVar2;
  
  lVar2 = 0;
  do {
                    /* Begin: lexical_block_0
                       Unresolved local var: Int32 C@[???] */
    piVar1 = (int *)((long)&m_aConversations[0].m_FirstNode + lVar2);
    if (*(CPed **)((long)&m_aConversations[0].m_pPed + lVar2) == pPed) {
                    /* Begin: inline void Clear(CConversationForPed * this, bool bDontClearNodes) */
      CConversationNode::ClearRecursively(m_aNodes + *piVar1);
      *(undefined8 *)((long)&m_aConversations[0].m_pPed + lVar2) = 0;
      *(undefined8 *)((long)&m_aConversations[0].m_LastChange + lVar2) = 0;
      piVar1[0] = -1;
      piVar1[1] = -1;
    }
    lVar2 = lVar2 + 0x20;
  } while (lVar2 != 0x1c0);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4c67a0` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1 | `0x4c67ac` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2 | `0x4c67ac` | **PTRSUB** | `(unique, 0x10000022, 8)` | `(const, 0x0, 8), (const, 0xa81078, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x4c67ac` | **PTRSUB** | `(unique, 0x1000005a, 8)` | `(unique, 0x10000022, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x4c67ac` | **INT_ADD** | `(unique, 0x100000ea, 8)` | `(unique, 0x100000e2, 8), (register, 0x40a0, 8)` | Integer addition |
| 5 | `0x4c67ac` | **CAST** | `(unique, 0x100000e2, 8)` | `(unique, 0x1000005a, 8)` | Type cast without changing bit representation |
| 6 | `0x4c67ac` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100000ea, 8)` | Type cast without changing bit representation |
| 7 | `0x4c67b0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 8 | `0x4c67b0` | **PTRSUB** | `(unique, 0x1000002a, 8)` | `(const, 0x0, 8), (const, 0xa81078, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x4c67b0` | **PTRSUB** | `(unique, 0x10000092, 8)` | `(unique, 0x1000002a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x4c67b0` | **INT_ADD** | `(unique, 0x100000fa, 8)` | `(unique, 0x100000f2, 8), (register, 0x40a0, 8)` | Integer addition |
| 11 | `0x4c67b0` | **CAST** | `(unique, 0x100000f2, 8)` | `(unique, 0x10000092, 8)` | Type cast without changing bit representation |
| 12 | `0x4c67b0` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000fa, 8)` | Type cast without changing bit representation |
| 13 | `0x4c67b4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 14 | `0x4c67b8` | **CBRANCH** | `` | `(ram, 0x4c67d4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 15 | `0x4c67bc` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 16 | `0x4c67bc` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 17 | `0x4c67c4` | **PTRSUB** | `(unique, 0x1000001a, 8)` | `(const, 0x0, 8), (const, 0xa809b8, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x4c67c4` | **PTRADD** | `(register, 0x4000, 8)` | `(unique, 0x1000001a, 8), (register, 0x4040, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x4c67c8` | **CALL** | `` | `(ram, 0x4c5504, 8), (register, 0x4000, 8)` | Direct function call |
| 20 | `0x4c67cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8)` | Store value to memory address |
| 21 | `0x4c67cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 22 | `0x4c67cc` | **PTRSUB** | `(unique, 0x1000003a, 8)` | `(const, 0x0, 8), (const, 0xa81078, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x4c67cc` | **PTRSUB** | `(unique, 0x1000004a, 8)` | `(const, 0x0, 8), (const, 0xa81078, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x4c67cc` | **PTRSUB** | `(unique, 0x100000aa, 8)` | `(unique, 0x1000003a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x4c67cc` | **INT_ADD** | `(unique, 0x1000010a, 8)` | `(unique, 0x10000102, 8), (register, 0x40a0, 8)` | Integer addition |
| 26 | `0x4c67cc` | **PTRSUB** | `(unique, 0x100000c2, 8)` | `(unique, 0x1000004a, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x4c67cc` | **INT_ADD** | `(unique, 0x1000011a, 8)` | `(unique, 0x10000112, 8), (register, 0x40a0, 8)` | Integer addition |
| 28 | `0x4c67cc` | **CAST** | `(unique, 0x10000102, 8)` | `(unique, 0x100000aa, 8)` | Type cast without changing bit representation |
| 29 | `0x4c67cc` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x1000010a, 8)` | Type cast without changing bit representation |
| 30 | `0x4c67cc` | **CAST** | `(unique, 0x10000112, 8)` | `(unique, 0x100000c2, 8)` | Type cast without changing bit representation |
| 31 | `0x4c67cc` | **CAST** | `(unique, 0x74100, 8)` | `(unique, 0x1000011a, 8)` | Type cast without changing bit representation |
| 32 | `0x4c67d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000d2, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 33 | `0x4c67d0` | **PTRADD** | `(unique, 0x100000d2, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 34 | `0x4c67d0` | **PTRADD** | `(unique, 0x100000da, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 35 | `0x4c67d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000da, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 36 | `0x4c67d4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x20, 8)` | Integer addition |
| 37 | `0x4c67d8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x1c0, 8)` | Integer inequality comparison (!=) |
| 38 | `0x4c67dc` | **CBRANCH** | `` | `(ram, 0x4c67ac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 39 | `0x4c67f4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| LOAD | Load value from memory address |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALL | Direct function call |
| STORE | Store value to memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar2 | (unique, 0x23700, 8) | ? | — | 86 | 195 | 109 |
| lVar2 | (register, 0x40a0, 8) | ? | — | 86 | 251 | 165 |
| lVar2 | (register, 0x40a0, 8) | ? | — | 41 | 195 | 154 |
| pPed | (register, 0x4000, 8) | ? | — | 59 | 59 | 0 |
| piVar1 | (unique, 0x24100, 8) | ? | — | 67 | 256 | 189 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar2 | (register, 0x40a0, 8) | 0x4c67ac | INT_ADD@0x4c67ac, INT_ADD@0x4c67b0, INT_ADD@0x4c67cc, INT_ADD@0x4c67cc, INT_ADD@0x4c67d4 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 16

## Decompiler AST

Nodes: 86 | Edges: 85

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4c6774 | — |
| block_1 | BlockNode | B1 | 0x4c67ac | — |
| block_2 | BlockNode | B2 | 0x4c67bc | — |
| block_3 | BlockNode | B3 | 0x4c67d4 | — |
| block_4 | BlockNode | B4 | 0x4c67e0 | — |
| stmt_0 | StmtNode | assignment | 0x4c67a0 | 0 |
| expr_1 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4c67ac | 1 |
| expr_3 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (unique, 0x23700, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4c67ac | 2 |
| expr_5 | ExprNode | (unique, 0x10000022, 8) (const, 0x0, 8), (const, 0xa81078, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4c67ac | 3 |
| expr_7 | ExprNode | (unique, 0x1000005a, 8) (unique, 0x10000022, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x4c67ac | 4 |
| expr_9 | ExprNode | (unique, 0x100000ea, 8) (unique, 0x100000e2, 8), (register, 0x40a0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4c67ac | 5 |
| expr_11 | ExprNode | (unique, 0x100000e2, 8) (unique, 0x1000005a, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4c67ac | 6 |
| expr_13 | ExprNode | (unique, 0x24100, 8) (unique, 0x100000ea, 8) | — | — |
| stmt_14 | StmtNode | load | 0x4c67b0 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4c67b0 | 8 |
| expr_17 | ExprNode | (unique, 0x1000002a, 8) (const, 0x0, 8), (const, 0xa81078, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4c67b0 | 9 |
| expr_19 | ExprNode | (unique, 0x10000092, 8) (unique, 0x1000002a, 8), (const, 0x8, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x4c67b0 | 10 |
| expr_21 | ExprNode | (unique, 0x100000fa, 8) (unique, 0x100000f2, 8), (register, 0x40a0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x4c67b0 | 11 |
| expr_23 | ExprNode | (unique, 0x100000f2, 8) (unique, 0x10000092, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x4c67b0 | 12 |
| expr_25 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000fa, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x4c67b4 | 13 |
| expr_27 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x4c67b8 | 14 |
| expr_29 | ExprNode | None (ram, 0x4c67d4, 1), (register, 0x108, 1) | — | — |
| stmt_30 | StmtNode | load | 0x4c67bc | 15 |
| expr_31 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x4c67bc | 16 |
| expr_33 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x4c67c4 | 17 |
| expr_35 | ExprNode | (unique, 0x1000001a, 8) (const, 0x0, 8), (const, 0xa809b8, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x4c67c4 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 8) (unique, 0x1000001a, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_38 | StmtNode | call | 0x4c67c8 | 19 |
| expr_39 | ExprNode | None (ram, 0x4c5504, 8), (register, 0x4000, 8) | — | — |
| stmt_40 | StmtNode | store | 0x4c67cc | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | store | 0x4c67cc | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x4c67cc | 22 |
| expr_45 | ExprNode | (unique, 0x1000003a, 8) (const, 0x0, 8), (const, 0xa81078, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x4c67cc | 23 |
| expr_47 | ExprNode | (unique, 0x1000004a, 8) (const, 0x0, 8), (const, 0xa81078, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x4c67cc | 24 |
| expr_49 | ExprNode | (unique, 0x100000aa, 8) (unique, 0x1000003a, 8), (const, 0x8, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x4c67cc | 25 |
| expr_51 | ExprNode | (unique, 0x1000010a, 8) (unique, 0x10000102, 8), (register, 0x40a0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x4c67cc | 26 |
| expr_53 | ExprNode | (unique, 0x100000c2, 8) (unique, 0x1000004a, 8), (const, 0x10, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x4c67cc | 27 |
| expr_55 | ExprNode | (unique, 0x1000011a, 8) (unique, 0x10000112, 8), (register, 0x40a0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x4c67cc | 28 |
| expr_57 | ExprNode | (unique, 0x10000102, 8) (unique, 0x100000aa, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x4c67cc | 29 |
| expr_59 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000010a, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x4c67cc | 30 |
| expr_61 | ExprNode | (unique, 0x10000112, 8) (unique, 0x100000c2, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x4c67cc | 31 |
| expr_63 | ExprNode | (unique, 0x74100, 8) (unique, 0x1000011a, 8) | — | — |
| stmt_64 | StmtNode | store | 0x4c67d0 | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000d2, 8), (const, 0xffffffff, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x4c67d0 | 33 |
| expr_67 | ExprNode | (unique, 0x100000d2, 8) (unique, 0x24100, 8), (const, 0x0, 8), (const, 0x4, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x4c67d0 | 34 |
| expr_69 | ExprNode | (unique, 0x100000da, 8) (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_70 | StmtNode | store | 0x4c67d0 | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000da, 8), (const, 0xffffffff, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x4c67d4 | 36 |
| expr_73 | ExprNode | (unique, 0x23700, 8) (register, 0x40a0, 8), (const, 0x20, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x4c67d8 | 37 |
| expr_75 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x1c0, 8) | — | — |
| stmt_76 | StmtNode | branch | 0x4c67dc | 38 |
| expr_77 | ExprNode | None (ram, 0x4c67ac, 1), (register, 0x108, 1) | — | — |
| stmt_78 | StmtNode | return | 0x4c67f4 | 39 |
| expr_79 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4c67a0 | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 1 | 0x4c67ac | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (unique, 0x23700, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (unique, 0x23700, 8) | inferred |
| 2 | 0x4c67ac | (unique, 0x10000022, 8) = ptrsub((const, 0x0, 8), (const, 0xa81078, 8)) | (unique, 0x10000022, 8) | (const, 0x0, 8), (const, 0xa81078, 8) | inferred |
| 3 | 0x4c67ac | (unique, 0x1000005a, 8) = ptrsub((unique, 0x10000022, 8), (const, 0x0, 8)) | (unique, 0x1000005a, 8) | (unique, 0x10000022, 8), (const, 0x0, 8) | inferred |
| 4 | 0x4c67ac | (unique, 0x100000ea, 8) = (unique, 0x100000e2, 8) + (register, 0x40a0, 8) | (unique, 0x100000ea, 8) | (unique, 0x100000e2, 8), (register, 0x40a0, 8) | exact |
| 5 | 0x4c67ac | (unique, 0x100000e2, 8) = cast((unique, 0x1000005a, 8)) | (unique, 0x100000e2, 8) | (unique, 0x1000005a, 8) | inferred |
| 6 | 0x4c67ac | (unique, 0x24100, 8) = cast((unique, 0x100000ea, 8)) | (unique, 0x24100, 8) | (unique, 0x100000ea, 8) | inferred |
| 7 | 0x4c67b0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 8 | 0x4c67b0 | (unique, 0x1000002a, 8) = ptrsub((const, 0x0, 8), (const, 0xa81078, 8)) | (unique, 0x1000002a, 8) | (const, 0x0, 8), (const, 0xa81078, 8) | inferred |
| 9 | 0x4c67b0 | (unique, 0x10000092, 8) = ptrsub((unique, 0x1000002a, 8), (const, 0x8, 8)) | (unique, 0x10000092, 8) | (unique, 0x1000002a, 8), (const, 0x8, 8) | inferred |
| 10 | 0x4c67b0 | (unique, 0x100000fa, 8) = (unique, 0x100000f2, 8) + (register, 0x40a0, 8) | (unique, 0x100000fa, 8) | (unique, 0x100000f2, 8), (register, 0x40a0, 8) | exact |
| 11 | 0x4c67b0 | (unique, 0x100000f2, 8) = cast((unique, 0x10000092, 8)) | (unique, 0x100000f2, 8) | (unique, 0x10000092, 8) | inferred |
| 12 | 0x4c67b0 | (unique, 0xc200, 8) = cast((unique, 0x100000fa, 8)) | (unique, 0xc200, 8) | (unique, 0x100000fa, 8) | inferred |
| 13 | 0x4c67b4 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 14 | 0x4c67b8 | if ((register, 0x108, 1)) goto (ram, 0x4c67d4, 1) |  | (ram, 0x4c67d4, 1), (register, 0x108, 1) | inferred |
| 15 | 0x4c67bc | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 16 | 0x4c67bc | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 17 | 0x4c67c4 | (unique, 0x1000001a, 8) = ptrsub((const, 0x0, 8), (const, 0xa809b8, 8)) | (unique, 0x1000001a, 8) | (const, 0x0, 8), (const, 0xa809b8, 8) | inferred |
| 18 | 0x4c67c4 | (register, 0x4000, 8) = ptradd((unique, 0x1000001a, 8), (register, 0x4040, 8), (const, 0x18, 8)) | (register, 0x4000, 8) | (unique, 0x1000001a, 8), (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 19 | 0x4c67c8 | (ram, 0x4c5504, 8)((register, 0x4000, 8)) |  | (ram, 0x4c5504, 8), (register, 0x4000, 8) | inferred |
| 20 | 0x4c67cc | *((unique, 0xef00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | exact |
| 21 | 0x4c67cc | *((unique, 0x74100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | exact |
| 22 | 0x4c67cc | (unique, 0x1000003a, 8) = ptrsub((const, 0x0, 8), (const, 0xa81078, 8)) | (unique, 0x1000003a, 8) | (const, 0x0, 8), (const, 0xa81078, 8) | inferred |
| 23 | 0x4c67cc | (unique, 0x1000004a, 8) = ptrsub((const, 0x0, 8), (const, 0xa81078, 8)) | (unique, 0x1000004a, 8) | (const, 0x0, 8), (const, 0xa81078, 8) | inferred |
| 24 | 0x4c67cc | (unique, 0x100000aa, 8) = ptrsub((unique, 0x1000003a, 8), (const, 0x8, 8)) | (unique, 0x100000aa, 8) | (unique, 0x1000003a, 8), (const, 0x8, 8) | inferred |
| 25 | 0x4c67cc | (unique, 0x1000010a, 8) = (unique, 0x10000102, 8) + (register, 0x40a0, 8) | (unique, 0x1000010a, 8) | (unique, 0x10000102, 8), (register, 0x40a0, 8) | exact |
| 26 | 0x4c67cc | (unique, 0x100000c2, 8) = ptrsub((unique, 0x1000004a, 8), (const, 0x10, 8)) | (unique, 0x100000c2, 8) | (unique, 0x1000004a, 8), (const, 0x10, 8) | inferred |
| 27 | 0x4c67cc | (unique, 0x1000011a, 8) = (unique, 0x10000112, 8) + (register, 0x40a0, 8) | (unique, 0x1000011a, 8) | (unique, 0x10000112, 8), (register, 0x40a0, 8) | exact |
| 28 | 0x4c67cc | (unique, 0x10000102, 8) = cast((unique, 0x100000aa, 8)) | (unique, 0x10000102, 8) | (unique, 0x100000aa, 8) | inferred |
| 29 | 0x4c67cc | (unique, 0xef00, 8) = cast((unique, 0x1000010a, 8)) | (unique, 0xef00, 8) | (unique, 0x1000010a, 8) | inferred |
| 30 | 0x4c67cc | (unique, 0x10000112, 8) = cast((unique, 0x100000c2, 8)) | (unique, 0x10000112, 8) | (unique, 0x100000c2, 8) | inferred |
| 31 | 0x4c67cc | (unique, 0x74100, 8) = cast((unique, 0x1000011a, 8)) | (unique, 0x74100, 8) | (unique, 0x1000011a, 8) | inferred |
| 32 | 0x4c67d0 | *((unique, 0x100000d2, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x100000d2, 8), (const, 0xffffffff, 4) | exact |
| 33 | 0x4c67d0 | (unique, 0x100000d2, 8) = ptradd((unique, 0x24100, 8), (const, 0x0, 8), (const, 0x4, 8)) | (unique, 0x100000d2, 8) | (unique, 0x24100, 8), (const, 0x0, 8), (const, 0x4, 8) | inferred |
| 34 | 0x4c67d0 | (unique, 0x100000da, 8) = ptradd((unique, 0x24100, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x100000da, 8) | (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 35 | 0x4c67d0 | *((unique, 0x100000da, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x100000da, 8), (const, 0xffffffff, 4) | exact |
| 36 | 0x4c67d4 | (unique, 0x23700, 8) = (register, 0x40a0, 8) + (const, 0x20, 8) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0x20, 8) | exact |
| 37 | 0x4c67d8 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x1c0, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x1c0, 8) | inferred |
| 38 | 0x4c67dc | if ((register, 0x108, 1)) goto (ram, 0x4c67ac, 1) |  | (ram, 0x4c67ac, 1), (register, 0x108, 1) | inferred |
| 39 | 0x4c67f4 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x4c6774\n0x4c67a8"]
    BB1["Block 1\n0x4c67ac\n0x4c67b8"]
    BB2["Block 2\n0x4c67bc\n0x4c67d0"]
    BB3["Block 3\n0x4c67d4\n0x4c67dc"]
    BB4["Block 4\n0x4c67e0\n0x4c67f4"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4c6774 | 0x4c67a8 | 0 | 1 |
| 1 | 0x4c67ac | 0x4c67b8 | 2 | 2 |
| 2 | 0x4c67bc | 0x4c67d0 | 1 | 1 |
| 3 | 0x4c67d4 | 0x4c67dc | 2 | 2 |
| 4 | 0x4c67e0 | 0x4c67f4 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x4c6774\n0x4c67ab"]
    BB1["Block 1\n0x4c67ac\n0x4c67bb"]
    BB2["Block 2\n0x4c67bc\n0x4c67d3"]
    BB3["Block 3\n0x4c67d4\n0x4c67df"]
    BB4["Block 4\n0x4c67e0\n0x4c67f7"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB1
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4c6774 | 0x4c67ab | 14 |
| 1 | 0x4c67ac | 0x4c67bb | 4 |
| 2 | 0x4c67bc | 0x4c67d3 | 6 |
| 3 | 0x4c67d4 | 0x4c67df | 3 |
| 4 | 0x4c67e0 | 0x4c67f7 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4c5504, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0x100000d2, 8) |
| global_write | addr: (unique, 0x100000da, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RemoveConversationForPed["RemoveConversationForPed"]
    RemoveConversationForPed_caller["RemoveConversationForPed"]
    RemoveConversationForPed_caller --> RemoveConversationForPed
    ClearRecursively_callee["ClearRecursively"]
    RemoveConversationForPed -->|"call"| ClearRecursively_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RemoveConversationForPed` | `CConversations` | `0x320620` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ClearRecursively` | `CConversationNode` | `0x4c5504` | `0x4c67c8` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9413c0` | — | — | DATA | No | Yes |
| `0x32062c` | CConversations::RemoveConversationForPed | CConversations | COMPUTED_CALL | Yes | Yes |
| `0x871a80` | — | — | INDIRECTION | No | Yes |
| `0x8b4810` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | CConversations::RemoveConversationForPed | CConversations | WRITE | Yes | Yes |

## Class Context: `CConversations`

```mermaid
classDiagram
    class CConversations {
        undefined ?
        IsPlayerInPositionForConversation()
        StartSettingUpConversation()
        RemoveConversationForPed()
        SetUpConversationNode()
        EnableConversation()
    }
    note "No inheritance relations found"
```

