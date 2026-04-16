# Function: `FinishRunAnimMovePedCB`

> **Qualified Name:** `CTaskSimpleRunNamedAnim::FinishRunAnimMovePedCB`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6d7db0` |
| **Signature** | `void FinishRunAnimMovePedCB(CAnimBlendAssociation * pAnim, void * pData)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleRunNamedAnim` |
| **Class** | `CTaskSimpleRunNamedAnim` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 34 |
| **Body Range** | `0x6d7db0` .. `0x6d7e37` |

## Function Metadata

**Comment:**

TaskAnims.cpp:322
DWARF DIE: e877fd
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6d7db0
 * Qualified namespace: CTaskSimpleRunNamedAnim
 * Class / struct (namespace): CTaskSimpleRunNamedAnim
 * Signature: void FinishRunAnimMovePedCB(CAnimBlendAssociation * pAnim, void * pData)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetNode @ 0x31da60 | CAnimBlendAssociation
 * CALLEE: GetCurrentTranslation @ 0x320d10 | CAnimBlendNode
 * CALLEE: SetDeleteCallback @ 0x3220d0 | CAnimBlendAssociation
 * TYPE: void * | void
 * TYPE: CAnimBlendAssociation * | CAnimBlendAssociation
 * TYPE: CAnimBlendNode * | CAnimBlendNode
 * TYPE: ushort | ushort
 */

/* TaskAnims.cpp:322
   DWARF DIE: e877fd
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CTaskSimpleRunNamedAnim::FinishRunAnimMovePedCB(CAnimBlendAssociation *pAnim,void *pData)

{
  ushort uVar1;
  CAnimBlendNode *this;
  
                    /* Unresolved local var: CTaskSimpleRunNamedAnim * p@[???]
                       Unresolved local var: CAnimBlendNode * pNode@[???] */
  this = CAnimBlendAssociation::GetNode(pAnim,0);
  CAnimBlendNode::GetCurrentTranslation(this,(CVector *)((long)pData + 0x60),0.0);
  *(byte *)((long)pData + 0x18) = *(byte *)((long)pData + 0x18) | 0x40;
                    /* Begin: inline void SetFlag(CAnimBlendAssociation * this, uint32 flag) */
  uVar1 = pAnim->m_bitsFlag;
  pAnim->m_bitsFlag = uVar1 | 0x2000;
  if (((uVar1 >> 3 & 1) == 0) && (pAnim->m_cbType != ABCB_DELETE)) {
    CAnimBlendAssociation::SetDeleteCallback(pAnim,CTaskSimpleAnim::FinishRunAnimCB,pData);
    return;
  }
  *(undefined8 *)((long)pData + 0x10) = 0;
  *(byte *)((long)pData + 0x18) = *(byte *)((long)pData + 0x18) | 1;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6d7dc8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31da60, 8), (register, 0x4000, 8), (const, 0x0, 4)` | Direct function call |
| 1 | `0x6d7dcc` | **INT_ADD** | `(unique, 0x10000050, 8)` | `(unique, 0x10000048, 8), (const, 0x60, 8)` | Integer addition |
| 2 | `0x6d7dcc` | **CAST** | `(unique, 0x10000048, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 3 | `0x6d7dcc` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000050, 8)` | Type cast without changing bit representation |
| 4 | `0x6d7dd4` | **CALL** | `` | `(ram, 0x320d10, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 5 | `0x6d7dd8` | **INT_ADD** | `(unique, 0x10000060, 8)` | `(unique, 0x10000058, 8), (const, 0x18, 8)` | Integer addition |
| 6 | `0x6d7dd8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 7 | `0x6d7dd8` | **CAST** | `(unique, 0x10000058, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 8 | `0x6d7dd8` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000060, 8)` | Type cast without changing bit representation |
| 9 | `0x6d7ddc` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x4a100, 1), (const, 0x40, 1)` | Bitwise OR |
| 10 | `0x6d7de0` | **INT_ADD** | `(unique, 0x10000070, 8)` | `(unique, 0x10000068, 8), (const, 0x18, 8)` | Integer addition |
| 11 | `0x6d7de0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 12 | `0x6d7de0` | **CAST** | `(unique, 0x10000068, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 13 | `0x6d7de0` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000070, 8)` | Type cast without changing bit representation |
| 14 | `0x6d7de4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 15 | `0x6d7de4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x6d7de8` | **INT_OR** | `(unique, 0x74a00, 2)` | `(unique, 0x4a500, 2), (const, 0x2000, 2)` | Bitwise OR |
| 17 | `0x6d7dec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 18 | `0x6d7dec` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x6d7df0` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000001d, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 20 | `0x6d7df0` | **CBRANCH** | `` | `(ram, 0x6d7e00, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 21 | `0x6d7df0` | **INT_RIGHT** | `(unique, 0x1000001b, 2)` | `(unique, 0x4a500, 2), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 22 | `0x6d7df0` | **INT_AND** | `(unique, 0x1000001d, 2)` | `(unique, 0x1000001b, 2), (const, 0x1, 2)` | Bitwise AND |
| 23 | `0x6d7df4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 24 | `0x6d7df4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x6d7df8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| 26 | `0x6d7dfc` | **CBRANCH** | `` | `(ram, 0x6d7e1c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 27 | `0x6d7e00` | **INT_ADD** | `(unique, 0x10000080, 8)` | `(unique, 0x10000078, 8), (const, 0x18, 8)` | Integer addition |
| 28 | `0x6d7e00` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 29 | `0x6d7e00` | **CAST** | `(unique, 0x10000078, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 30 | `0x6d7e00` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000080, 8)` | Type cast without changing bit representation |
| 31 | `0x6d7e04` | **INT_ADD** | `(unique, 0x10000090, 8)` | `(unique, 0x10000088, 8), (const, 0x10, 8)` | Integer addition |
| 32 | `0x6d7e04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 33 | `0x6d7e04` | **CAST** | `(unique, 0x10000088, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 34 | `0x6d7e04` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000090, 8)` | Type cast without changing bit representation |
| 35 | `0x6d7e08` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise OR |
| 36 | `0x6d7e0c` | **INT_ADD** | `(unique, 0x100000a0, 8)` | `(unique, 0x10000098, 8), (const, 0x18, 8)` | Integer addition |
| 37 | `0x6d7e0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 38 | `0x6d7e0c` | **CAST** | `(unique, 0x10000098, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 39 | `0x6d7e0c` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100000a0, 8)` | Type cast without changing bit representation |
| 40 | `0x6d7e18` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 41 | `0x6d7e34` | **CALL** | `` | `(ram, 0x3220d0, 8), (register, 0x4000, 8), (unique, 0x10000028, 8), (...` | Direct function call |
| 42 | `0x6d7e34` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 43 | `0x6d7e34` | **PTRSUB** | `(unique, 0x10000028, 8)` | `(const, 0x0, 8), (const, 0x6d7758, 8)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| LOAD | Load value from memory address |
| INT_OR | Bitwise OR |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pData | (register, 0x4008, 8) | ? | — | 120 | 261 | 141 |
| pAnim | (register, 0x4000, 8) | ? | — | 24 | 250 | 226 |
| this | (register, 0x4000, 8) | ? | — | 24 | 39 | 15 |
| uVar1 | (unique, 0x4a500, 2) | ? | — | 49 | 221 | 172 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pData | void * | 1 |
| pAnim | CAnimBlendAssociation * | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 17

## Decompiler AST

Nodes: 93 | Edges: 92

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6d7db0 | — |
| block_1 | BlockNode | B1 | 0x6d7df4 | — |
| block_2 | BlockNode | B2 | 0x6d7e1c | — |
| block_3 | BlockNode | B3 | 0x6d7e00 | — |
| stmt_0 | StmtNode | call | 0x6d7dc8 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x31da60, 8), (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x6d7dcc | 1 |
| expr_3 | ExprNode | (unique, 0x10000050, 8) (unique, 0x10000048, 8), (const, 0x60, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6d7dcc | 2 |
| expr_5 | ExprNode | (unique, 0x10000048, 8) (register, 0x4008, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6d7dcc | 3 |
| expr_7 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000050, 8) | — | — |
| stmt_8 | StmtNode | call | 0x6d7dd4 | 4 |
| expr_9 | ExprNode | None (ram, 0x320d10, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (const,... | — | — |
| stmt_10 | StmtNode | assignment | 0x6d7dd8 | 5 |
| expr_11 | ExprNode | (unique, 0x10000060, 8) (unique, 0x10000058, 8), (const, 0x18, 8) | — | — |
| stmt_12 | StmtNode | load | 0x6d7dd8 | 6 |
| expr_13 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6d7dd8 | 7 |
| expr_15 | ExprNode | (unique, 0x10000058, 8) (register, 0x4008, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6d7dd8 | 8 |
| expr_17 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000060, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6d7ddc | 9 |
| expr_19 | ExprNode | (unique, 0x59b00, 1) (unique, 0x4a100, 1), (const, 0x40, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x6d7de0 | 10 |
| expr_21 | ExprNode | (unique, 0x10000070, 8) (unique, 0x10000068, 8), (const, 0x18, 8) | — | — |
| stmt_22 | StmtNode | store | 0x6d7de0 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x6d7de0 | 12 |
| expr_25 | ExprNode | (unique, 0x10000068, 8) (register, 0x4008, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6d7de0 | 13 |
| expr_27 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000070, 8) | — | — |
| stmt_28 | StmtNode | load | 0x6d7de4 | 14 |
| expr_29 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6d7de4 | 15 |
| expr_31 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x46, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6d7de8 | 16 |
| expr_33 | ExprNode | (unique, 0x74a00, 2) (unique, 0x4a500, 2), (const, 0x2000, 2) | — | — |
| stmt_34 | StmtNode | store | 0x6d7dec | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | — | — |
| stmt_36 | StmtNode | assignment | 0x6d7dec | 18 |
| expr_37 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x46, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6d7df0 | 19 |
| expr_39 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000001d, 2), (const, 0x0, 2) | — | — |
| stmt_40 | StmtNode | branch | 0x6d7df0 | 20 |
| expr_41 | ExprNode | None (ram, 0x6d7e00, 1), (unique, 0x30c00, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x6d7df0 | 21 |
| expr_43 | ExprNode | (unique, 0x1000001b, 2) (unique, 0x4a500, 2), (const, 0x3, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x6d7df0 | 22 |
| expr_45 | ExprNode | (unique, 0x1000001d, 2) (unique, 0x1000001b, 2), (const, 0x1, 2) | — | — |
| stmt_46 | StmtNode | load | 0x6d7df4 | 23 |
| expr_47 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6d7df4 | 24 |
| expr_49 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6d7df8 | 25 |
| expr_51 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x2, 4) | — | — |
| stmt_52 | StmtNode | branch | 0x6d7dfc | 26 |
| expr_53 | ExprNode | None (ram, 0x6d7e1c, 1), (register, 0x108, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x6d7e00 | 27 |
| expr_55 | ExprNode | (unique, 0x10000080, 8) (unique, 0x10000078, 8), (const, 0x18, 8) | — | — |
| stmt_56 | StmtNode | load | 0x6d7e00 | 28 |
| expr_57 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6d7e00 | 29 |
| expr_59 | ExprNode | (unique, 0x10000078, 8) (register, 0x4008, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6d7e00 | 30 |
| expr_61 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000080, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6d7e04 | 31 |
| expr_63 | ExprNode | (unique, 0x10000090, 8) (unique, 0x10000088, 8), (const, 0x10, 8) | — | — |
| stmt_64 | StmtNode | store | 0x6d7e04 | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6d7e04 | 33 |
| expr_67 | ExprNode | (unique, 0x10000088, 8) (register, 0x4008, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6d7e04 | 34 |
| expr_69 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000090, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6d7e08 | 35 |
| expr_71 | ExprNode | (unique, 0x59b00, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x6d7e0c | 36 |
| expr_73 | ExprNode | (unique, 0x100000a0, 8) (unique, 0x10000098, 8), (const, 0x18, 8) | — | — |
| stmt_74 | StmtNode | store | 0x6d7e0c | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x6d7e0c | 38 |
| expr_77 | ExprNode | (unique, 0x10000098, 8) (register, 0x4008, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6d7e0c | 39 |
| expr_79 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000a0, 8) | — | — |
| stmt_80 | StmtNode | return | 0x6d7e18 | 40 |
| expr_81 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | call | 0x6d7e34 | 41 |
| expr_83 | ExprNode | None (ram, 0x3220d0, 8), (register, 0x4000, 8), (unique, 0x10000028, 8), (reg... | — | — |
| stmt_84 | StmtNode | return | 0x6d7e34 | 42 |
| expr_85 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x6d7e34 | 43 |
| expr_87 | ExprNode | (unique, 0x10000028, 8) (const, 0x0, 8), (const, 0x6d7758, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6d7dc8 | (register, 0x4000, 8) = (ram, 0x31da60, 8)((register, 0x4000, 8), (const, 0x0, 4)) | (register, 0x4000, 8) | (ram, 0x31da60, 8), (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 1 | 0x6d7dcc | (unique, 0x10000050, 8) = (unique, 0x10000048, 8) + (const, 0x60, 8) | (unique, 0x10000050, 8) | (unique, 0x10000048, 8), (const, 0x60, 8) | exact |
| 2 | 0x6d7dcc | (unique, 0x10000048, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000048, 8) | (register, 0x4008, 8) | inferred |
| 3 | 0x6d7dcc | (unique, 0x23700, 8) = cast((unique, 0x10000050, 8)) | (unique, 0x23700, 8) | (unique, 0x10000050, 8) | inferred |
| 4 | 0x6d7dd4 | (ram, 0x320d10, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (const, 0x0, 4)) |  | (ram, 0x320d10, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (c... | inferred |
| 5 | 0x6d7dd8 | (unique, 0x10000060, 8) = (unique, 0x10000058, 8) + (const, 0x18, 8) | (unique, 0x10000060, 8) | (unique, 0x10000058, 8), (const, 0x18, 8) | exact |
| 6 | 0x6d7dd8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 7 | 0x6d7dd8 | (unique, 0x10000058, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000058, 8) | (register, 0x4008, 8) | inferred |
| 8 | 0x6d7dd8 | (unique, 0xbc00, 8) = cast((unique, 0x10000060, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000060, 8) | inferred |
| 9 | 0x6d7ddc | (unique, 0x59b00, 1) = int_or((unique, 0x4a100, 1), (const, 0x40, 1)) | (unique, 0x59b00, 1) | (unique, 0x4a100, 1), (const, 0x40, 1) | inferred |
| 10 | 0x6d7de0 | (unique, 0x10000070, 8) = (unique, 0x10000068, 8) + (const, 0x18, 8) | (unique, 0x10000070, 8) | (unique, 0x10000068, 8), (const, 0x18, 8) | exact |
| 11 | 0x6d7de0 | *((unique, 0xbc00, 8)) = (unique, 0x59b00, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1) | exact |
| 12 | 0x6d7de0 | (unique, 0x10000068, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000068, 8) | (register, 0x4008, 8) | inferred |
| 13 | 0x6d7de0 | (unique, 0xbc00, 8) = cast((unique, 0x10000070, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000070, 8) | inferred |
| 14 | 0x6d7de4 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 15 | 0x6d7de4 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x46, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x46, 8) | inferred |
| 16 | 0x6d7de8 | (unique, 0x74a00, 2) = int_or((unique, 0x4a500, 2), (const, 0x2000, 2)) | (unique, 0x74a00, 2) | (unique, 0x4a500, 2), (const, 0x2000, 2) | inferred |
| 17 | 0x6d7dec | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 18 | 0x6d7dec | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x46, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x46, 8) | inferred |
| 19 | 0x6d7df0 | (unique, 0x30c00, 1) = int_equal((unique, 0x1000001d, 2), (const, 0x0, 2)) | (unique, 0x30c00, 1) | (unique, 0x1000001d, 2), (const, 0x0, 2) | inferred |
| 20 | 0x6d7df0 | if ((unique, 0x30c00, 1)) goto (ram, 0x6d7e00, 1) |  | (ram, 0x6d7e00, 1), (unique, 0x30c00, 1) | inferred |
| 21 | 0x6d7df0 | (unique, 0x1000001b, 2) = int_right((unique, 0x4a500, 2), (const, 0x3, 4)) | (unique, 0x1000001b, 2) | (unique, 0x4a500, 2), (const, 0x3, 4) | inferred |
| 22 | 0x6d7df0 | (unique, 0x1000001d, 2) = int_and((unique, 0x1000001b, 2), (const, 0x1, 2)) | (unique, 0x1000001d, 2) | (unique, 0x1000001b, 2), (const, 0x1, 2) | inferred |
| 23 | 0x6d7df4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 24 | 0x6d7df4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 25 | 0x6d7df8 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x2, 4) | inferred |
| 26 | 0x6d7dfc | if ((register, 0x108, 1)) goto (ram, 0x6d7e1c, 1) |  | (ram, 0x6d7e1c, 1), (register, 0x108, 1) | inferred |
| 27 | 0x6d7e00 | (unique, 0x10000080, 8) = (unique, 0x10000078, 8) + (const, 0x18, 8) | (unique, 0x10000080, 8) | (unique, 0x10000078, 8), (const, 0x18, 8) | exact |
| 28 | 0x6d7e00 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 29 | 0x6d7e00 | (unique, 0x10000078, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000078, 8) | (register, 0x4008, 8) | inferred |
| 30 | 0x6d7e00 | (unique, 0xbc00, 8) = cast((unique, 0x10000080, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000080, 8) | inferred |
| 31 | 0x6d7e04 | (unique, 0x10000090, 8) = (unique, 0x10000088, 8) + (const, 0x10, 8) | (unique, 0x10000090, 8) | (unique, 0x10000088, 8), (const, 0x10, 8) | exact |
| 32 | 0x6d7e04 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 33 | 0x6d7e04 | (unique, 0x10000088, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000088, 8) | (register, 0x4008, 8) | inferred |
| 34 | 0x6d7e04 | (unique, 0xc200, 8) = cast((unique, 0x10000090, 8)) | (unique, 0xc200, 8) | (unique, 0x10000090, 8) | inferred |
| 35 | 0x6d7e08 | (unique, 0x59b00, 1) = int_or((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x59b00, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 36 | 0x6d7e0c | (unique, 0x100000a0, 8) = (unique, 0x10000098, 8) + (const, 0x18, 8) | (unique, 0x100000a0, 8) | (unique, 0x10000098, 8), (const, 0x18, 8) | exact |
| 37 | 0x6d7e0c | *((unique, 0xbc00, 8)) = (unique, 0x59b00, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1) | exact |
| 38 | 0x6d7e0c | (unique, 0x10000098, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000098, 8) | (register, 0x4008, 8) | inferred |
| 39 | 0x6d7e0c | (unique, 0xbc00, 8) = cast((unique, 0x100000a0, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000a0, 8) | inferred |
| 40 | 0x6d7e18 | return  |  | (const, 0x0, 8) | inferred |
| 41 | 0x6d7e34 | (ram, 0x3220d0, 8)((register, 0x4000, 8), (unique, 0x10000028, 8), (register, 0x4008, 8)) |  | (ram, 0x3220d0, 8), (register, 0x4000, 8), (unique, 0x10000028, 8),... | inferred |
| 42 | 0x6d7e34 | return  |  | (const, 0x0, 8) | inferred |
| 43 | 0x6d7e34 | (unique, 0x10000028, 8) = ptrsub((const, 0x0, 8), (const, 0x6d7758, 8)) | (unique, 0x10000028, 8) | (const, 0x0, 8), (const, 0x6d7758, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x6d7db0\n0x6d7df0"]
    BB1["Block 1\n0x6d7df4\n0x6d7dfc"]
    BB2["Block 2\n0x6d7e1c\n0x6d7e34"]
    BB3["Block 3\n0x6d7e00\n0x6d7e18"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6d7db0 | 0x6d7df0 | 0 | 2 |
| 1 | 0x6d7df4 | 0x6d7dfc | 1 | 2 |
| 2 | 0x6d7e1c | 0x6d7e34 | 1 | 0 |
| 3 | 0x6d7e00 | 0x6d7e18 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x6d7db0\n0x6d7df3"]
    BB1["Block 1\n0x6d7df4\n0x6d7dff"]
    BB2["Block 2\n0x6d7e00\n0x6d7e1b"]
    BB3["Block 3\n0x6d7e1c\n0x6d7e37"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6d7db0 | 0x6d7df3 | 17 |
| 1 | 0x6d7df4 | 0x6d7dff | 3 |
| 2 | 0x6d7e00 | 0x6d7e1b | 7 |
| 3 | 0x6d7e1c | 0x6d7e37 | 7 |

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
| parameter | pData | void * |
| parameter | pAnim | CAnimBlendAssociation * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31da60, 8) |
| call_arg | callee: (ram, 0x320d10, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x3220d0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FinishRunAnimMovePedCB["FinishRunAnimMovePedCB"]
    GetNode_callee["GetNode"]
    FinishRunAnimMovePedCB -->|"call"| GetNode_callee
    GetCurrentTranslation_callee["GetCurrentTranslation"]
    FinishRunAnimMovePedCB -->|"call"| GetCurrentTranslation_callee
    SetDeleteCallback_callee["SetDeleteCallback"]
    FinishRunAnimMovePedCB -->|"call"| SetDeleteCallback_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetNode` | `CAnimBlendAssociation` | `0x31da60` | `0x6d7dc8` | No | Yes | GetNode |
| `GetCurrentTranslation` | `CAnimBlendNode` | `0x320d10` | `0x6d7dd4` | No | Yes | GetCurrentTranslation |
| `SetDeleteCallback` | `CAnimBlendAssociation` | `0x3220d0` | `0x6d7e34` | No | Yes | SetDeleteCallback |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x951c58` | — | — | DATA | No | Yes |
| `0x87ead0` | — | — | INDIRECTION | No | Yes |
| `0x8ea3b0` | — | — | DATA | No | Yes |
| `0x6d7d80` | CTaskSimpleRunNamedAnim::StartAnim | CTaskSimpleRunNamedAnim | PARAM | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskSimpleRunNamedAnim::FinishRunAnimMovePedCB | CTaskSimpleRunNamedAnim | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleRunNamedAnim`

```mermaid
classDiagram
    class CTaskSimpleRunNamedAnim {
        CTaskSimpleAnim super_CTaskSimpleAnim
        char[24] m_animName
        char[16] m_animGroupName
        undefined ?
        undefined ?
        CreateTask()
        CTaskSimpleRunNamedAnim()
        ProcessPed()
        CTaskSimpleRunNamedAnim()
        CreateTask()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9335e0`
