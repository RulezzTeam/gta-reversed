# Function: `AllocSequenceBlock`

> **Qualified Name:** `CAnimBlendHierarchy::AllocSequenceBlock`

| Property | Value |
| -------- | ----- |
| **Address** | `0x562700` |
| **Signature** | `uint8 * AllocSequenceBlock(CAnimBlendHierarchy * this, bool bAsCompressed)` |
| **Return Type** | `uint8 *` |
| **Namespace** | `CAnimBlendHierarchy` |
| **Class** | `CAnimBlendHierarchy` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 31 |
| **Body Range** | `0x562700` .. `0x56277b` |

## Function Metadata

**Comment:**

AnimBlendHierarchy.cpp:153
DWARF DIE: 82eb08
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: uint8 * AllocSequenceBlock(CAnimBlendHierarchy * this, bool bAsCompressed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x562700
 * Qualified namespace: CAnimBlendHierarchy
 * Class / struct (namespace): CAnimBlendHierarchy
 * Signature: uint8 * AllocSequenceBlock(CAnimBlendHierarchy * this, bool bAsCompressed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetDataSize @ 0x32a9a0 | CAnimBlendSequence
 * CALLEE: Malloc @ 0x323840 | CMemoryMgr
 * TYPE: CAnimBlendHierarchy * | CAnimBlendHierarchy
 * TYPE: uint | uint
 * TYPE: uint8 * | uint8
 * TYPE: typedef size_t ulong | typedef size_t ulong
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: bool | bool
 * TYPE: long | long
 */

/* AnimBlendHierarchy.cpp:153
   DWARF DIE: 82eb08
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: uint8 * AllocSequenceBlock(CAnimBlendHierarchy * this, bool
   bAsCompressed) */

uint8 * __thiscall
CAnimBlendHierarchy::AllocSequenceBlock(CAnimBlendHierarchy *this,bool bAsCompressed)

{
  uint32 uVar1;
  size_t size;
  uint8 *puVar2;
  uint uVar3;
  long lVar4;
  long lVar5;
  
                    /* Unresolved local var: uint32 uiSize@[???]
                       Unresolved local var: uint8 * pData@[???] */
                    /* Begin: lexical_block_0
                       Unresolved local var: int32 i@[???] */
  if (this->m_NumSequences < 1) {
    size = 0;
  }
  else {
    lVar4 = 0;
    lVar5 = 0;
    uVar3 = 0;
    do {
      uVar1 = CAnimBlendSequence::GetDataSize
                        ((CAnimBlendSequence *)((long)&this->m_pSequences->field_0 + lVar4),
                         bAsCompressed);
      lVar5 = lVar5 + 1;
      uVar3 = uVar1 + uVar3;
      lVar4 = lVar4 + 0x10;
    } while (lVar5 < this->m_NumSequences);
    size = (size_t)uVar3;
  }
  puVar2 = CMemoryMgr::Malloc(size);
  return puVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x562718` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1 | `0x562718` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x562720` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x4bb00, 2), (const, 0x1, 2)` | Signed integer less-than (<) |
| 3 | `0x562720` | **CBRANCH** | `` | `(ram, 0x562764, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 4 | `0x562724` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 5 | `0x562728` | **COPY** | `(register, 0x40b8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 6 | `0x56272c` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 7 | `0x562734` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 8 | `0x562734` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x562734` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x562734` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x562734` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x56273c` | **PTRSUB** | `(unique, 0x1000002e, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x56273c` | **INT_ADD** | `(unique, 0x1000004e, 8)` | `(unique, 0x10000046, 8), (register, 0x40b0, 8)` | Integer addition |
| 14 | `0x56273c` | **CAST** | `(unique, 0x10000046, 8)` | `(unique, 0x1000002e, 8)` | Type cast without changing bit representation |
| 15 | `0x56273c` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x1000004e, 8)` | Type cast without changing bit representation |
| 16 | `0x562740` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32a9a0, 8), (unique, 0x24100, 8), (register, 0x4008, 1)` | Direct function call |
| 17 | `0x562744` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 18 | `0x562744` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 19 | `0x562744` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x562748` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x1, 8)` | Integer addition |
| 21 | `0x56274c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4000, 4), (register, 0x40a8, 4)` | Integer addition |
| 22 | `0x562750` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x10, 8)` | Integer addition |
| 23 | `0x562758` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 24 | `0x562758` | **CBRANCH** | `` | `(ram, 0x562734, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 25 | `0x56275c` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(unique, 0x23d00, 4)` | Zero-extend integer to a larger bit-width |
| 26 | `0x562760` | **BRANCH** | `` | `(ram, 0x562768, 1)` | Unconditional jump to target address |
| 27 | `0x562764` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 28 | `0x562768` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x562778` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323840, 8), (register, 0x4000, 8)` | Direct function call |
| 30 | `0x562778` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 263 | 267 | 4 |
| uVar3 | (unique, 0x23d00, 4) | ? | — | 75 | 228 | 153 |
| uVar3 | (register, 0x40a8, 4) | ? | — | 75 | 228 | 153 |
| uVar3 | (register, 0x40a8, 4) | ? | — | 227 | 228 | 1 |
| puVar2 | (register, 0x4000, 8) | ? | — | 120 | 121 | 1 |
| size | (register, 0x4000, 8) | ? | — | 120 | 192 | 72 |
| size | (register, 0x4000, 8) | ? | — | 97 | 192 | 95 |
| size | (register, 0x4000, 8) | ? | — | 122 | 192 | 70 |
| uVar1 | (register, 0x4000, 4) | ? | — | 61 | 75 | 14 |
| bAsCompressed | (register, 0x4008, 1) | ? | — | 61 | 61 | 0 |
| lVar5 | (unique, 0x23700, 8) | ? | — | 68 | 216 | 148 |
| lVar5 | (register, 0x40b8, 8) | ? | — | 68 | 216 | 148 |
| lVar5 | (register, 0x40b8, 8) | ? | — | 45 | 216 | 171 |
| lVar4 | (unique, 0x23700, 8) | ? | — | 82 | 214 | 132 |
| lVar4 | (register, 0x40b0, 8) | ? | — | 82 | 266 | 184 |
| lVar4 | (register, 0x40b0, 8) | ? | — | 44 | 214 | 170 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAnimBlendHierarchy * | 1 |
| bAsCompressed | bool | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CAnimBlendHierarchy * | (register, 0x4000, 8) |
| puVar2 | uint8 * | (register, 0x4000, 8) |
| size | typedef size_t ulong | (register, 0x4000, 8) |
| size | typedef size_t ulong | (register, 0x4000, 8) |
| size | typedef size_t ulong | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar3 | (register, 0x40a8, 4) | 0x562734 | INT_ADD@0x56274c |
| size | (register, 0x4000, 8) | 0x562768 | CALL@0x562778 |
| lVar5 | (register, 0x40b8, 8) | 0x562734 | INT_ADD@0x562748 |
| lVar4 | (register, 0x40b0, 8) | 0x562734 | INT_ADD@0x56273c, INT_ADD@0x562750 |

### SSA Def-Use Graph

Nodes: 16 | Edges: 35

## Decompiler AST

Nodes: 69 | Edges: 68

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x562700 | — |
| block_1 | BlockNode | B1 | 0x562764 | — |
| block_2 | BlockNode | B2 | 0x562724 | — |
| block_3 | BlockNode | B3 | 0x562734 | — |
| block_4 | BlockNode | B4 | 0x56275c | — |
| block_5 | BlockNode | B5 | 0x562768 | — |
| stmt_0 | StmtNode | load | 0x562718 | 0 |
| expr_1 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x562718 | 1 |
| expr_3 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x562720 | 2 |
| expr_5 | ExprNode | (unique, 0x2400, 1) (unique, 0x4bb00, 2), (const, 0x1, 2) | — | — |
| stmt_6 | StmtNode | branch | 0x562720 | 3 |
| expr_7 | ExprNode | None (ram, 0x562764, 1), (unique, 0x2400, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x562724 | 4 |
| expr_9 | ExprNode | (register, 0x40b0, 8) (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x562728 | 5 |
| expr_11 | ExprNode | (register, 0x40b8, 8) (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x56272c | 6 |
| expr_13 | ExprNode | (register, 0x40a8, 4) (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | load | 0x562734 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x562734 | 8 |
| expr_17 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x562734 | 9 |
| expr_19 | ExprNode | (register, 0x40b8, 8) (register, 0x40b8, 8), (unique, 0x23700, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x562734 | 10 |
| expr_21 | ExprNode | (register, 0x40a8, 4) (register, 0x40a8, 4), (unique, 0x23d00, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x562734 | 11 |
| expr_23 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x56273c | 12 |
| expr_25 | ExprNode | (unique, 0x1000002e, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x56273c | 13 |
| expr_27 | ExprNode | (unique, 0x1000004e, 8) (unique, 0x10000046, 8), (register, 0x40b0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x56273c | 14 |
| expr_29 | ExprNode | (unique, 0x10000046, 8) (unique, 0x1000002e, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x56273c | 15 |
| expr_31 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000004e, 8) | — | — |
| stmt_32 | StmtNode | call | 0x562740 | 16 |
| expr_33 | ExprNode | (register, 0x4000, 4) (ram, 0x32a9a0, 8), (unique, 0x24100, 8), (register, 0x... | — | — |
| stmt_34 | StmtNode | load | 0x562744 | 17 |
| expr_35 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x562744 | 18 |
| expr_37 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_38 | StmtNode | assignment | 0x562744 | 19 |
| expr_39 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x562748 | 20 |
| expr_41 | ExprNode | (unique, 0x23700, 8) (register, 0x40b8, 8), (const, 0x1, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x56274c | 21 |
| expr_43 | ExprNode | (unique, 0x23d00, 4) (register, 0x4000, 4), (register, 0x40a8, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x562750 | 22 |
| expr_45 | ExprNode | (unique, 0x23700, 8) (register, 0x40b0, 8), (const, 0x10, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x562758 | 23 |
| expr_47 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4040, 8) | — | — |
| stmt_48 | StmtNode | branch | 0x562758 | 24 |
| expr_49 | ExprNode | None (ram, 0x562734, 1), (unique, 0x2400, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x56275c | 25 |
| expr_51 | ExprNode | (register, 0x4000, 8) (unique, 0x23d00, 4) | — | — |
| stmt_52 | StmtNode | branch | 0x562760 | 26 |
| expr_53 | ExprNode | None (ram, 0x562768, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x562764 | 27 |
| expr_55 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x562768 | 28 |
| expr_57 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_58 | StmtNode | call | 0x562778 | 29 |
| expr_59 | ExprNode | (register, 0x4000, 8) (ram, 0x323840, 8), (register, 0x4000, 8) | — | — |
| stmt_60 | StmtNode | return | 0x562778 | 30 |
| expr_61 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x562718 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 1 | 0x562718 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 2 | 0x562720 | (unique, 0x2400, 1) = int_sless((unique, 0x4bb00, 2), (const, 0x1, 2)) | (unique, 0x2400, 1) | (unique, 0x4bb00, 2), (const, 0x1, 2) | inferred |
| 3 | 0x562720 | if ((unique, 0x2400, 1)) goto (ram, 0x562764, 1) |  | (ram, 0x562764, 1), (unique, 0x2400, 1) | inferred |
| 4 | 0x562724 | (register, 0x40b0, 8) = copy((const, 0x0, 8)) | (register, 0x40b0, 8) | (const, 0x0, 8) | inferred |
| 5 | 0x562728 | (register, 0x40b8, 8) = copy((const, 0x0, 8)) | (register, 0x40b8, 8) | (const, 0x0, 8) | inferred |
| 6 | 0x56272c | (register, 0x40a8, 4) = copy((const, 0x0, 4)) | (register, 0x40a8, 4) | (const, 0x0, 4) | inferred |
| 7 | 0x562734 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 8 | 0x562734 | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (unique, 0x23700, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (unique, 0x23700, 8) | inferred |
| 9 | 0x562734 | (register, 0x40b8, 8) = phi((register, 0x40b8, 8), (unique, 0x23700, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (unique, 0x23700, 8) | inferred |
| 10 | 0x562734 | (register, 0x40a8, 4) = phi((register, 0x40a8, 4), (unique, 0x23d00, 4)) | (register, 0x40a8, 4) | (register, 0x40a8, 4), (unique, 0x23d00, 4) | inferred |
| 11 | 0x562734 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 12 | 0x56273c | (unique, 0x1000002e, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000002e, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 13 | 0x56273c | (unique, 0x1000004e, 8) = (unique, 0x10000046, 8) + (register, 0x40b0, 8) | (unique, 0x1000004e, 8) | (unique, 0x10000046, 8), (register, 0x40b0, 8) | exact |
| 14 | 0x56273c | (unique, 0x10000046, 8) = cast((unique, 0x1000002e, 8)) | (unique, 0x10000046, 8) | (unique, 0x1000002e, 8) | inferred |
| 15 | 0x56273c | (unique, 0x24100, 8) = cast((unique, 0x1000004e, 8)) | (unique, 0x24100, 8) | (unique, 0x1000004e, 8) | inferred |
| 16 | 0x562740 | (register, 0x4000, 4) = (ram, 0x32a9a0, 8)((unique, 0x24100, 8), (register, 0x4008, 1)) | (register, 0x4000, 4) | (ram, 0x32a9a0, 8), (unique, 0x24100, 8), (register, 0x4008, 1) | inferred |
| 17 | 0x562744 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 18 | 0x562744 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 19 | 0x562744 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 20 | 0x562748 | (unique, 0x23700, 8) = (register, 0x40b8, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40b8, 8), (const, 0x1, 8) | exact |
| 21 | 0x56274c | (unique, 0x23d00, 4) = (register, 0x4000, 4) + (register, 0x40a8, 4) | (unique, 0x23d00, 4) | (register, 0x4000, 4), (register, 0x40a8, 4) | exact |
| 22 | 0x562750 | (unique, 0x23700, 8) = (register, 0x40b0, 8) + (const, 0x10, 8) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x10, 8) | exact |
| 23 | 0x562758 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4040, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 24 | 0x562758 | if ((unique, 0x2400, 1)) goto (ram, 0x562734, 1) |  | (ram, 0x562734, 1), (unique, 0x2400, 1) | inferred |
| 25 | 0x56275c | (register, 0x4000, 8) = int_zext((unique, 0x23d00, 4)) | (register, 0x4000, 8) | (unique, 0x23d00, 4) | inferred |
| 26 | 0x562760 | branch((ram, 0x562768, 1)) |  | (ram, 0x562768, 1) | inferred |
| 27 | 0x562764 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 28 | 0x562768 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 29 | 0x562778 | (register, 0x4000, 8) = (ram, 0x323840, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x323840, 8), (register, 0x4000, 8) | inferred |
| 30 | 0x562778 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x562700\n0x562720"]
    BB1["Block 1\n0x562764\n0x562764"]
    BB2["Block 2\n0x562724\n0x562730"]
    BB3["Block 3\n0x562734\n0x562758"]
    BB4["Block 4\n0x56275c\n0x562760"]
    BB5["Block 5\n0x562768\n0x562778"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB5
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB3
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x562700 | 0x562720 | 0 | 2 |
| 1 | 0x562764 | 0x562764 | 1 | 1 |
| 2 | 0x562724 | 0x562730 | 1 | 1 |
| 3 | 0x562734 | 0x562758 | 2 | 2 |
| 4 | 0x56275c | 0x562760 | 1 | 1 |
| 5 | 0x562768 | 0x562778 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x562700\n0x562723"]
    BB1["Block 1\n0x562724\n0x562733"]
    BB2["Block 2\n0x562734\n0x56275b"]
    BB3["Block 3\n0x56275c\n0x562763"]
    BB4["Block 4\n0x562764\n0x562767"]
    BB5["Block 5\n0x562768\n0x56277b"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB5
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x562700 | 0x562723 | 9 |
| 1 | 0x562724 | 0x562733 | 4 |
| 2 | 0x562734 | 0x56275b | 10 |
| 3 | 0x56275c | 0x562763 | 2 |
| 4 | 0x562764 | 0x562767 | 1 |
| 5 | 0x562768 | 0x56277b | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 0 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAnimBlendHierarchy * |
| parameter | bAsCompressed | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32a9a0, 8) |
| call_arg | callee: (ram, 0x323840, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    AllocSequenceBlock["AllocSequenceBlock"]
    GetDataSize_callee["GetDataSize"]
    AllocSequenceBlock -->|"call"| GetDataSize_callee
    Malloc_callee["Malloc"]
    AllocSequenceBlock -->|"call"| Malloc_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetDataSize` | `CAnimBlendSequence` | `0x32a9a0` | `0x562740` | No | Yes | GetDataSize |
| `Malloc` | `CMemoryMgr` | `0x323840` | `0x562778` | No | Yes | Malloc |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x875d38` | — | — | INDIRECTION | No | Yes |
| `0x8c5268` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CAnimBlendHierarchy::AllocSequenceBlock | CAnimBlendHierarchy | WRITE | Yes | Yes |

## Class Context: `CAnimBlendHierarchy`

```mermaid
classDiagram
    class CAnimBlendHierarchy {
        uint32 m_hashKey
        CAnimBlendSequence * m_pSequences
        int16 m_NumSequences
        bool m_bIsCompressed
        bool m_bRunCompressed
        MoveMemory()
        RemoveQuaternionFlips()
        SetName()
        RemoveUncompressedData()
        ~CAnimBlendHierarchy()
    }
    note "No inheritance relations found"
```

