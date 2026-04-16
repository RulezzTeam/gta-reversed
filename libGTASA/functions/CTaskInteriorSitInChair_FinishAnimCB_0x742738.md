# Function: `FinishAnimCB`

> **Qualified Name:** `CTaskInteriorSitInChair::FinishAnimCB`

| Property | Value |
| -------- | ----- |
| **Address** | `0x742738` |
| **Signature** | `void FinishAnimCB(CAnimBlendAssociation * pAnim, void * pData)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskInteriorSitInChair` |
| **Class** | `CTaskInteriorSitInChair` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 19 |
| **Body Range** | `0x742738` .. `0x742783` |

## Function Metadata

**Comment:**

TaskInterior.cpp:1246
DWARF DIE: fe4269
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x742738
 * Qualified namespace: CTaskInteriorSitInChair
 * Class / struct (namespace): CTaskInteriorSitInChair
 * Signature: void FinishAnimCB(CAnimBlendAssociation * pAnim, void * pData)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: void * | void
 * TYPE: CAnimBlendAssociation * | CAnimBlendAssociation
 * TYPE: short | short
 */

/* TaskInterior.cpp:1246
   DWARF DIE: fe4269
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CTaskInteriorSitInChair::FinishAnimCB(CAnimBlendAssociation *pAnim,void *pData)

{
  short sVar1;
  
                    /* Unresolved local var: CTaskInteriorSitInChair * pTask@[DW_OP_reg1(x1)] */
  sVar1 = pAnim->m_animId;
  *(int *)((long)pData + 0x30) = (int)sVar1;
  if (sVar1 == 0x158) {
                    /* Begin: inline void SetBlendDelta(CAnimBlendAssociation * this, float
                       fBlendDelta) */
    pAnim->m_fBlendDelta = -1000.0;
    *(undefined1 *)((long)pData + 0x41) = 1;
  }
  if ((*(char *)((long)pData + 0x42) != '\0') && (*(int *)((long)pData + 0x30) == 0x157)) {
                    /* Begin: inline void SetBlendDelta(CAnimBlendAssociation * this, float
                       fBlendDelta) */
    pAnim->m_fBlendDelta = -1000.0;
    *(undefined1 *)((long)pData + 0x41) = 1;
  }
  *(undefined8 *)((long)pData + 0x28) = 0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x742738` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1 | `0x742738` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x74273c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0x158, 4)` | Integer equality comparison (==) |
| 3 | `0x74273c` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 4 | `0x742740` | **INT_ADD** | `(unique, 0x1000002b, 8)` | `(unique, 0x10000023, 8), (const, 0x30, 8)` | Integer addition |
| 5 | `0x742740` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4)` | Store value to memory address |
| 6 | `0x742740` | **CAST** | `(unique, 0x10000023, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 7 | `0x742740` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000002b, 8)` | Type cast without changing bit representation |
| 8 | `0x742744` | **CBRANCH** | `` | `(ram, 0x742758, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 9 | `0x742750` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc47a0000, 4)` | Store value to memory address |
| 10 | `0x742750` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x742754` | **INT_ADD** | `(unique, 0x1000003b, 8)` | `(unique, 0x10000033, 8), (const, 0x41, 8)` | Integer addition |
| 12 | `0x742754` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 13 | `0x742754` | **CAST** | `(unique, 0x10000033, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 14 | `0x742754` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x1000003b, 8)` | Type cast without changing bit representation |
| 15 | `0x742758` | **INT_ADD** | `(unique, 0x1000004b, 8)` | `(unique, 0x10000043, 8), (const, 0x42, 8)` | Integer addition |
| 16 | `0x742758` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 17 | `0x742758` | **CAST** | `(unique, 0x10000043, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 18 | `0x742758` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x1000004b, 8)` | Type cast without changing bit representation |
| 19 | `0x74275c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 20 | `0x74275c` | **CBRANCH** | `` | `(ram, 0x74277c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 21 | `0x742760` | **INT_ADD** | `(unique, 0x1000005b, 8)` | `(unique, 0x10000053, 8), (const, 0x30, 8)` | Integer addition |
| 22 | `0x742760` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 23 | `0x742760` | **CAST** | `(unique, 0x10000053, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 24 | `0x742760` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000005b, 8)` | Type cast without changing bit representation |
| 25 | `0x742764` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x157, 4)` | Integer equality comparison (==) |
| 26 | `0x742768` | **CBRANCH** | `` | `(ram, 0x74277c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 27 | `0x742774` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc47a0000, 4)` | Store value to memory address |
| 28 | `0x742774` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x742778` | **INT_ADD** | `(unique, 0x1000006b, 8)` | `(unique, 0x10000063, 8), (const, 0x41, 8)` | Integer addition |
| 30 | `0x742778` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 31 | `0x742778` | **CAST** | `(unique, 0x10000063, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 32 | `0x742778` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x1000006b, 8)` | Type cast without changing bit representation |
| 33 | `0x74277c` | **INT_ADD** | `(unique, 0x1000007b, 8)` | `(unique, 0x10000073, 8), (const, 0x28, 8)` | Integer addition |
| 34 | `0x74277c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 35 | `0x74277c` | **CAST** | `(unique, 0x10000073, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 36 | `0x74277c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000007b, 8)` | Type cast without changing bit representation |
| 37 | `0x742780` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pData | (register, 0x4008, 8) | ? | — | 107 | 117 | 10 |
| pAnim | (register, 0x4000, 8) | ? | — | 104 | 106 | 2 |
| sVar1 | (unique, 0x4bb00, 2) | ? | — | 1 | 78 | 77 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pData | void * | 1 |
| pAnim | CAnimBlendAssociation * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 11

## Decompiler AST

Nodes: 83 | Edges: 82

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x742738 | — |
| block_1 | BlockNode | B1 | 0x742748 | — |
| block_2 | BlockNode | B2 | 0x742758 | — |
| block_3 | BlockNode | B3 | 0x742760 | — |
| block_4 | BlockNode | B4 | 0x74276c | — |
| block_5 | BlockNode | B5 | 0x74277c | — |
| stmt_0 | StmtNode | load | 0x742738 | 0 |
| expr_1 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x742738 | 1 |
| expr_3 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x44, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x74273c | 2 |
| expr_5 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (const, 0x158, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x74273c | 3 |
| expr_7 | ExprNode | (register, 0x4040, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_8 | StmtNode | assignment | 0x742740 | 4 |
| expr_9 | ExprNode | (unique, 0x1000002b, 8) (unique, 0x10000023, 8), (const, 0x30, 8) | — | — |
| stmt_10 | StmtNode | store | 0x742740 | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x742740 | 6 |
| expr_13 | ExprNode | (unique, 0x10000023, 8) (register, 0x4008, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x742740 | 7 |
| expr_15 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000002b, 8) | — | — |
| stmt_16 | StmtNode | branch | 0x742744 | 8 |
| expr_17 | ExprNode | None (ram, 0x742758, 1), (register, 0x108, 1) | — | — |
| stmt_18 | StmtNode | store | 0x742750 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc47a0000, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x742750 | 10 |
| expr_21 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x742754 | 11 |
| expr_23 | ExprNode | (unique, 0x1000003b, 8) (unique, 0x10000033, 8), (const, 0x41, 8) | — | — |
| stmt_24 | StmtNode | store | 0x742754 | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x742754 | 13 |
| expr_27 | ExprNode | (unique, 0x10000033, 8) (register, 0x4008, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x742754 | 14 |
| expr_29 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000003b, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x742758 | 15 |
| expr_31 | ExprNode | (unique, 0x1000004b, 8) (unique, 0x10000043, 8), (const, 0x42, 8) | — | — |
| stmt_32 | StmtNode | load | 0x742758 | 16 |
| expr_33 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x742758 | 17 |
| expr_35 | ExprNode | (unique, 0x10000043, 8) (register, 0x4008, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x742758 | 18 |
| expr_37 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000004b, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x74275c | 19 |
| expr_39 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_40 | StmtNode | branch | 0x74275c | 20 |
| expr_41 | ExprNode | None (ram, 0x74277c, 1), (unique, 0x31500, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x742760 | 21 |
| expr_43 | ExprNode | (unique, 0x1000005b, 8) (unique, 0x10000053, 8), (const, 0x30, 8) | — | — |
| stmt_44 | StmtNode | load | 0x742760 | 22 |
| expr_45 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x742760 | 23 |
| expr_47 | ExprNode | (unique, 0x10000053, 8) (register, 0x4008, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x742760 | 24 |
| expr_49 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000005b, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x742764 | 25 |
| expr_51 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x157, 4) | — | — |
| stmt_52 | StmtNode | branch | 0x742768 | 26 |
| expr_53 | ExprNode | None (ram, 0x74277c, 1), (register, 0x108, 1) | — | — |
| stmt_54 | StmtNode | store | 0x742774 | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc47a0000, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x742774 | 28 |
| expr_57 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x742778 | 29 |
| expr_59 | ExprNode | (unique, 0x1000006b, 8) (unique, 0x10000063, 8), (const, 0x41, 8) | — | — |
| stmt_60 | StmtNode | store | 0x742778 | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x742778 | 31 |
| expr_63 | ExprNode | (unique, 0x10000063, 8) (register, 0x4008, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x742778 | 32 |
| expr_65 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000006b, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x74277c | 33 |
| expr_67 | ExprNode | (unique, 0x1000007b, 8) (unique, 0x10000073, 8), (const, 0x28, 8) | — | — |
| stmt_68 | StmtNode | store | 0x74277c | 34 |
| expr_69 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x74277c | 35 |
| expr_71 | ExprNode | (unique, 0x10000073, 8) (register, 0x4008, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x74277c | 36 |
| expr_73 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000007b, 8) | — | — |
| stmt_74 | StmtNode | return | 0x742780 | 37 |
| expr_75 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x742738 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 1 | 0x742738 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x44, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x44, 8) | inferred |
| 2 | 0x74273c | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (const, 0x158, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (const, 0x158, 4) | inferred |
| 3 | 0x74273c | (register, 0x4040, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4040, 4) | (unique, 0x4bb00, 2) | inferred |
| 4 | 0x742740 | (unique, 0x1000002b, 8) = (unique, 0x10000023, 8) + (const, 0x30, 8) | (unique, 0x1000002b, 8) | (unique, 0x10000023, 8), (const, 0x30, 8) | exact |
| 5 | 0x742740 | *((unique, 0xc000, 8)) = (register, 0x4040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4) | exact |
| 6 | 0x742740 | (unique, 0x10000023, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000023, 8) | (register, 0x4008, 8) | inferred |
| 7 | 0x742740 | (unique, 0xc000, 8) = cast((unique, 0x1000002b, 8)) | (unique, 0xc000, 8) | (unique, 0x1000002b, 8) | inferred |
| 8 | 0x742744 | if ((register, 0x108, 1)) goto (ram, 0x742758, 1) |  | (ram, 0x742758, 1), (register, 0x108, 1) | inferred |
| 9 | 0x742750 | *((unique, 0xc000, 8)) = (const, 0xc47a0000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc47a0000, 4) | exact |
| 10 | 0x742750 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 11 | 0x742754 | (unique, 0x1000003b, 8) = (unique, 0x10000033, 8) + (const, 0x41, 8) | (unique, 0x1000003b, 8) | (unique, 0x10000033, 8), (const, 0x41, 8) | exact |
| 12 | 0x742754 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 13 | 0x742754 | (unique, 0x10000033, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000033, 8) | (register, 0x4008, 8) | inferred |
| 14 | 0x742754 | (unique, 0xbc00, 8) = cast((unique, 0x1000003b, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000003b, 8) | inferred |
| 15 | 0x742758 | (unique, 0x1000004b, 8) = (unique, 0x10000043, 8) + (const, 0x42, 8) | (unique, 0x1000004b, 8) | (unique, 0x10000043, 8), (const, 0x42, 8) | exact |
| 16 | 0x742758 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 17 | 0x742758 | (unique, 0x10000043, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000043, 8) | (register, 0x4008, 8) | inferred |
| 18 | 0x742758 | (unique, 0xbc00, 8) = cast((unique, 0x1000004b, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000004b, 8) | inferred |
| 19 | 0x74275c | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 20 | 0x74275c | if ((unique, 0x31500, 1)) goto (ram, 0x74277c, 1) |  | (ram, 0x74277c, 1), (unique, 0x31500, 1) | inferred |
| 21 | 0x742760 | (unique, 0x1000005b, 8) = (unique, 0x10000053, 8) + (const, 0x30, 8) | (unique, 0x1000005b, 8) | (unique, 0x10000053, 8), (const, 0x30, 8) | exact |
| 22 | 0x742760 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 23 | 0x742760 | (unique, 0x10000053, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000053, 8) | (register, 0x4008, 8) | inferred |
| 24 | 0x742760 | (unique, 0xc000, 8) = cast((unique, 0x1000005b, 8)) | (unique, 0xc000, 8) | (unique, 0x1000005b, 8) | inferred |
| 25 | 0x742764 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x157, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x157, 4) | inferred |
| 26 | 0x742768 | if ((register, 0x108, 1)) goto (ram, 0x74277c, 1) |  | (ram, 0x74277c, 1), (register, 0x108, 1) | inferred |
| 27 | 0x742774 | *((unique, 0xc000, 8)) = (const, 0xc47a0000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc47a0000, 4) | exact |
| 28 | 0x742774 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 29 | 0x742778 | (unique, 0x1000006b, 8) = (unique, 0x10000063, 8) + (const, 0x41, 8) | (unique, 0x1000006b, 8) | (unique, 0x10000063, 8), (const, 0x41, 8) | exact |
| 30 | 0x742778 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 31 | 0x742778 | (unique, 0x10000063, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000063, 8) | (register, 0x4008, 8) | inferred |
| 32 | 0x742778 | (unique, 0xbc00, 8) = cast((unique, 0x1000006b, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000006b, 8) | inferred |
| 33 | 0x74277c | (unique, 0x1000007b, 8) = (unique, 0x10000073, 8) + (const, 0x28, 8) | (unique, 0x1000007b, 8) | (unique, 0x10000073, 8), (const, 0x28, 8) | exact |
| 34 | 0x74277c | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 35 | 0x74277c | (unique, 0x10000073, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000073, 8) | (register, 0x4008, 8) | inferred |
| 36 | 0x74277c | (unique, 0xc200, 8) = cast((unique, 0x1000007b, 8)) | (unique, 0xc200, 8) | (unique, 0x1000007b, 8) | inferred |
| 37 | 0x742780 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x742738\n0x742744"]
    BB1["Block 1\n0x742748\n0x742754"]
    BB2["Block 2\n0x742758\n0x74275c"]
    BB3["Block 3\n0x742760\n0x742768"]
    BB4["Block 4\n0x74276c\n0x742778"]
    BB5["Block 5\n0x74277c\n0x742780"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x742738 | 0x742744 | 0 | 2 |
| 1 | 0x742748 | 0x742754 | 1 | 1 |
| 2 | 0x742758 | 0x74275c | 2 | 2 |
| 3 | 0x742760 | 0x742768 | 1 | 2 |
| 4 | 0x74276c | 0x742778 | 1 | 1 |
| 5 | 0x74277c | 0x742780 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x742738\n0x742747"]
    BB1["Block 1\n0x742748\n0x742757"]
    BB2["Block 2\n0x742758\n0x74275f"]
    BB3["Block 3\n0x742760\n0x74276b"]
    BB4["Block 4\n0x74276c\n0x74277b"]
    BB5["Block 5\n0x74277c\n0x742783"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x742738 | 0x742747 | 4 |
| 1 | 0x742748 | 0x742757 | 4 |
| 2 | 0x742758 | 0x74275f | 2 |
| 3 | 0x742760 | 0x74276b | 3 |
| 4 | 0x74276c | 0x74277b | 4 |
| 5 | 0x74277c | 0x742783 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 2 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pData | void * |
| parameter | pAnim | CAnimBlendAssociation * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x94f860` | — | — | DATA | No | Yes |
| `0x883270` | — | — | INDIRECTION | No | Yes |
| `0x8fc898` | — | — | DATA | No | Yes |
| `0x7422dc` | CTaskInteriorSitInChair::ProcessPed | CTaskInteriorSitInChair | PARAM | No | Yes |
| `0x742728` | CTaskInteriorSitInChair::ProcessPed | CTaskInteriorSitInChair | PARAM | No | Yes |
| `0x7424c0` | CTaskInteriorSitInChair::ProcessPed | CTaskInteriorSitInChair | PARAM | No | Yes |
| `0x742338` | CTaskInteriorSitInChair::ProcessPed | CTaskInteriorSitInChair | PARAM | No | Yes |

## Class Context: `CTaskInteriorSitInChair`

```mermaid
classDiagram
    class CTaskInteriorSitInChair {
        CTaskSimple super_CTaskSimple
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CTaskInteriorSitInChair()
        virtual ~CTaskInteriorSitInChair()
        virtual ~CTaskInteriorSitInChair()
        virtual Clone()
        virtual MakeAbortable()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x939f98`
