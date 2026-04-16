# Function: `FinishAnimCB`

> **Qualified Name:** `CTaskInteriorSitAtDesk::FinishAnimCB`

| Property | Value |
| -------- | ----- |
| **Address** | `0x743598` |
| **Signature** | `void FinishAnimCB(CAnimBlendAssociation * pAnim, void * pData)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskInteriorSitAtDesk` |
| **Class** | `CTaskInteriorSitAtDesk` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 19 |
| **Body Range** | `0x743598` .. `0x7435e3` |

## Function Metadata

**Comment:**

TaskInterior.cpp:1952
DWARF DIE: fe550a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x743598
 * Qualified namespace: CTaskInteriorSitAtDesk
 * Class / struct (namespace): CTaskInteriorSitAtDesk
 * Signature: void FinishAnimCB(CAnimBlendAssociation * pAnim, void * pData)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: short | short
 * TYPE: CAnimBlendAssociation * | CAnimBlendAssociation
 * TYPE: void * | void
 */

/* TaskInterior.cpp:1952
   DWARF DIE: fe550a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CTaskInteriorSitAtDesk::FinishAnimCB(CAnimBlendAssociation *pAnim,void *pData)

{
  short sVar1;
  
                    /* Unresolved local var: CTaskInteriorSitAtDesk * pTask@[DW_OP_reg1(x1)] */
  sVar1 = pAnim->m_animId;
  *(int *)((long)pData + 0x30) = (int)sVar1;
  if (sVar1 == 0x149) {
                    /* Begin: inline void SetBlendDelta(CAnimBlendAssociation * this, float
                       fBlendDelta) */
    pAnim->m_fBlendDelta = -1000.0;
    *(undefined1 *)((long)pData + 0x4d) = 1;
  }
  if ((*(char *)((long)pData + 0x4e) != '\0') && (*(int *)((long)pData + 0x30) == 0x148)) {
                    /* Begin: inline void SetBlendDelta(CAnimBlendAssociation * this, float
                       fBlendDelta) */
    pAnim->m_fBlendDelta = -1000.0;
    *(undefined1 *)((long)pData + 0x4d) = 1;
  }
  *(undefined8 *)((long)pData + 0x28) = 0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x743598` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1 | `0x743598` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x74359c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0x149, 4)` | Integer equality comparison (==) |
| 3 | `0x74359c` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 4 | `0x7435a0` | **INT_ADD** | `(unique, 0x1000002b, 8)` | `(unique, 0x10000023, 8), (const, 0x30, 8)` | Integer addition |
| 5 | `0x7435a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4)` | Store value to memory address |
| 6 | `0x7435a0` | **CAST** | `(unique, 0x10000023, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 7 | `0x7435a0` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000002b, 8)` | Type cast without changing bit representation |
| 8 | `0x7435a4` | **CBRANCH** | `` | `(ram, 0x7435b8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 9 | `0x7435b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc47a0000, 4)` | Store value to memory address |
| 10 | `0x7435b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x7435b4` | **INT_ADD** | `(unique, 0x1000003b, 8)` | `(unique, 0x10000033, 8), (const, 0x4d, 8)` | Integer addition |
| 12 | `0x7435b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 13 | `0x7435b4` | **CAST** | `(unique, 0x10000033, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 14 | `0x7435b4` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x1000003b, 8)` | Type cast without changing bit representation |
| 15 | `0x7435b8` | **INT_ADD** | `(unique, 0x1000004b, 8)` | `(unique, 0x10000043, 8), (const, 0x4e, 8)` | Integer addition |
| 16 | `0x7435b8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 17 | `0x7435b8` | **CAST** | `(unique, 0x10000043, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 18 | `0x7435b8` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x1000004b, 8)` | Type cast without changing bit representation |
| 19 | `0x7435bc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 20 | `0x7435bc` | **CBRANCH** | `` | `(ram, 0x7435dc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 21 | `0x7435c0` | **INT_ADD** | `(unique, 0x1000005b, 8)` | `(unique, 0x10000053, 8), (const, 0x30, 8)` | Integer addition |
| 22 | `0x7435c0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 23 | `0x7435c0` | **CAST** | `(unique, 0x10000053, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 24 | `0x7435c0` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000005b, 8)` | Type cast without changing bit representation |
| 25 | `0x7435c4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x148, 4)` | Integer equality comparison (==) |
| 26 | `0x7435c8` | **CBRANCH** | `` | `(ram, 0x7435dc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 27 | `0x7435d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc47a0000, 4)` | Store value to memory address |
| 28 | `0x7435d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x7435d8` | **INT_ADD** | `(unique, 0x1000006b, 8)` | `(unique, 0x10000063, 8), (const, 0x4d, 8)` | Integer addition |
| 30 | `0x7435d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 31 | `0x7435d8` | **CAST** | `(unique, 0x10000063, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 32 | `0x7435d8` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x1000006b, 8)` | Type cast without changing bit representation |
| 33 | `0x7435dc` | **INT_ADD** | `(unique, 0x1000007b, 8)` | `(unique, 0x10000073, 8), (const, 0x28, 8)` | Integer addition |
| 34 | `0x7435dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 35 | `0x7435dc` | **CAST** | `(unique, 0x10000073, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 36 | `0x7435dc` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000007b, 8)` | Type cast without changing bit representation |
| 37 | `0x7435e0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| sVar1 | (unique, 0x4bb00, 2) | ? | — | 1 | 78 | 77 |
| pAnim | (register, 0x4000, 8) | ? | — | 104 | 106 | 2 |
| pData | (register, 0x4008, 8) | ? | — | 107 | 117 | 10 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pAnim | CAnimBlendAssociation * | 1 |
| pData | void * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 11

## Decompiler AST

Nodes: 83 | Edges: 82

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x743598 | — |
| block_1 | BlockNode | B1 | 0x7435a8 | — |
| block_2 | BlockNode | B2 | 0x7435b8 | — |
| block_3 | BlockNode | B3 | 0x7435c0 | — |
| block_4 | BlockNode | B4 | 0x7435cc | — |
| block_5 | BlockNode | B5 | 0x7435dc | — |
| stmt_0 | StmtNode | load | 0x743598 | 0 |
| expr_1 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x743598 | 1 |
| expr_3 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x44, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x74359c | 2 |
| expr_5 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (const, 0x149, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x74359c | 3 |
| expr_7 | ExprNode | (register, 0x4040, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_8 | StmtNode | assignment | 0x7435a0 | 4 |
| expr_9 | ExprNode | (unique, 0x1000002b, 8) (unique, 0x10000023, 8), (const, 0x30, 8) | — | — |
| stmt_10 | StmtNode | store | 0x7435a0 | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x7435a0 | 6 |
| expr_13 | ExprNode | (unique, 0x10000023, 8) (register, 0x4008, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7435a0 | 7 |
| expr_15 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000002b, 8) | — | — |
| stmt_16 | StmtNode | branch | 0x7435a4 | 8 |
| expr_17 | ExprNode | None (ram, 0x7435b8, 1), (register, 0x108, 1) | — | — |
| stmt_18 | StmtNode | store | 0x7435b0 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc47a0000, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x7435b0 | 10 |
| expr_21 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7435b4 | 11 |
| expr_23 | ExprNode | (unique, 0x1000003b, 8) (unique, 0x10000033, 8), (const, 0x4d, 8) | — | — |
| stmt_24 | StmtNode | store | 0x7435b4 | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x7435b4 | 13 |
| expr_27 | ExprNode | (unique, 0x10000033, 8) (register, 0x4008, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7435b4 | 14 |
| expr_29 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000003b, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7435b8 | 15 |
| expr_31 | ExprNode | (unique, 0x1000004b, 8) (unique, 0x10000043, 8), (const, 0x4e, 8) | — | — |
| stmt_32 | StmtNode | load | 0x7435b8 | 16 |
| expr_33 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7435b8 | 17 |
| expr_35 | ExprNode | (unique, 0x10000043, 8) (register, 0x4008, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7435b8 | 18 |
| expr_37 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000004b, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7435bc | 19 |
| expr_39 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_40 | StmtNode | branch | 0x7435bc | 20 |
| expr_41 | ExprNode | None (ram, 0x7435dc, 1), (unique, 0x31500, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x7435c0 | 21 |
| expr_43 | ExprNode | (unique, 0x1000005b, 8) (unique, 0x10000053, 8), (const, 0x30, 8) | — | — |
| stmt_44 | StmtNode | load | 0x7435c0 | 22 |
| expr_45 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x7435c0 | 23 |
| expr_47 | ExprNode | (unique, 0x10000053, 8) (register, 0x4008, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x7435c0 | 24 |
| expr_49 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000005b, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x7435c4 | 25 |
| expr_51 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x148, 4) | — | — |
| stmt_52 | StmtNode | branch | 0x7435c8 | 26 |
| expr_53 | ExprNode | None (ram, 0x7435dc, 1), (register, 0x108, 1) | — | — |
| stmt_54 | StmtNode | store | 0x7435d4 | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc47a0000, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x7435d4 | 28 |
| expr_57 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x7435d8 | 29 |
| expr_59 | ExprNode | (unique, 0x1000006b, 8) (unique, 0x10000063, 8), (const, 0x4d, 8) | — | — |
| stmt_60 | StmtNode | store | 0x7435d8 | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x7435d8 | 31 |
| expr_63 | ExprNode | (unique, 0x10000063, 8) (register, 0x4008, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x7435d8 | 32 |
| expr_65 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000006b, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x7435dc | 33 |
| expr_67 | ExprNode | (unique, 0x1000007b, 8) (unique, 0x10000073, 8), (const, 0x28, 8) | — | — |
| stmt_68 | StmtNode | store | 0x7435dc | 34 |
| expr_69 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x7435dc | 35 |
| expr_71 | ExprNode | (unique, 0x10000073, 8) (register, 0x4008, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x7435dc | 36 |
| expr_73 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000007b, 8) | — | — |
| stmt_74 | StmtNode | return | 0x7435e0 | 37 |
| expr_75 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x743598 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 1 | 0x743598 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x44, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x44, 8) | inferred |
| 2 | 0x74359c | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (const, 0x149, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (const, 0x149, 4) | inferred |
| 3 | 0x74359c | (register, 0x4040, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4040, 4) | (unique, 0x4bb00, 2) | inferred |
| 4 | 0x7435a0 | (unique, 0x1000002b, 8) = (unique, 0x10000023, 8) + (const, 0x30, 8) | (unique, 0x1000002b, 8) | (unique, 0x10000023, 8), (const, 0x30, 8) | exact |
| 5 | 0x7435a0 | *((unique, 0xc000, 8)) = (register, 0x4040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4) | exact |
| 6 | 0x7435a0 | (unique, 0x10000023, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000023, 8) | (register, 0x4008, 8) | inferred |
| 7 | 0x7435a0 | (unique, 0xc000, 8) = cast((unique, 0x1000002b, 8)) | (unique, 0xc000, 8) | (unique, 0x1000002b, 8) | inferred |
| 8 | 0x7435a4 | if ((register, 0x108, 1)) goto (ram, 0x7435b8, 1) |  | (ram, 0x7435b8, 1), (register, 0x108, 1) | inferred |
| 9 | 0x7435b0 | *((unique, 0xc000, 8)) = (const, 0xc47a0000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc47a0000, 4) | exact |
| 10 | 0x7435b0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 11 | 0x7435b4 | (unique, 0x1000003b, 8) = (unique, 0x10000033, 8) + (const, 0x4d, 8) | (unique, 0x1000003b, 8) | (unique, 0x10000033, 8), (const, 0x4d, 8) | exact |
| 12 | 0x7435b4 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 13 | 0x7435b4 | (unique, 0x10000033, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000033, 8) | (register, 0x4008, 8) | inferred |
| 14 | 0x7435b4 | (unique, 0xbc00, 8) = cast((unique, 0x1000003b, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000003b, 8) | inferred |
| 15 | 0x7435b8 | (unique, 0x1000004b, 8) = (unique, 0x10000043, 8) + (const, 0x4e, 8) | (unique, 0x1000004b, 8) | (unique, 0x10000043, 8), (const, 0x4e, 8) | exact |
| 16 | 0x7435b8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 17 | 0x7435b8 | (unique, 0x10000043, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000043, 8) | (register, 0x4008, 8) | inferred |
| 18 | 0x7435b8 | (unique, 0xbc00, 8) = cast((unique, 0x1000004b, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000004b, 8) | inferred |
| 19 | 0x7435bc | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 20 | 0x7435bc | if ((unique, 0x31500, 1)) goto (ram, 0x7435dc, 1) |  | (ram, 0x7435dc, 1), (unique, 0x31500, 1) | inferred |
| 21 | 0x7435c0 | (unique, 0x1000005b, 8) = (unique, 0x10000053, 8) + (const, 0x30, 8) | (unique, 0x1000005b, 8) | (unique, 0x10000053, 8), (const, 0x30, 8) | exact |
| 22 | 0x7435c0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 23 | 0x7435c0 | (unique, 0x10000053, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000053, 8) | (register, 0x4008, 8) | inferred |
| 24 | 0x7435c0 | (unique, 0xc000, 8) = cast((unique, 0x1000005b, 8)) | (unique, 0xc000, 8) | (unique, 0x1000005b, 8) | inferred |
| 25 | 0x7435c4 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x148, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x148, 4) | inferred |
| 26 | 0x7435c8 | if ((register, 0x108, 1)) goto (ram, 0x7435dc, 1) |  | (ram, 0x7435dc, 1), (register, 0x108, 1) | inferred |
| 27 | 0x7435d4 | *((unique, 0xc000, 8)) = (const, 0xc47a0000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc47a0000, 4) | exact |
| 28 | 0x7435d4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 29 | 0x7435d8 | (unique, 0x1000006b, 8) = (unique, 0x10000063, 8) + (const, 0x4d, 8) | (unique, 0x1000006b, 8) | (unique, 0x10000063, 8), (const, 0x4d, 8) | exact |
| 30 | 0x7435d8 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 31 | 0x7435d8 | (unique, 0x10000063, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000063, 8) | (register, 0x4008, 8) | inferred |
| 32 | 0x7435d8 | (unique, 0xbc00, 8) = cast((unique, 0x1000006b, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000006b, 8) | inferred |
| 33 | 0x7435dc | (unique, 0x1000007b, 8) = (unique, 0x10000073, 8) + (const, 0x28, 8) | (unique, 0x1000007b, 8) | (unique, 0x10000073, 8), (const, 0x28, 8) | exact |
| 34 | 0x7435dc | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 35 | 0x7435dc | (unique, 0x10000073, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000073, 8) | (register, 0x4008, 8) | inferred |
| 36 | 0x7435dc | (unique, 0xc200, 8) = cast((unique, 0x1000007b, 8)) | (unique, 0xc200, 8) | (unique, 0x1000007b, 8) | inferred |
| 37 | 0x7435e0 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x743598\n0x7435a4"]
    BB1["Block 1\n0x7435a8\n0x7435b4"]
    BB2["Block 2\n0x7435b8\n0x7435bc"]
    BB3["Block 3\n0x7435c0\n0x7435c8"]
    BB4["Block 4\n0x7435cc\n0x7435d8"]
    BB5["Block 5\n0x7435dc\n0x7435e0"]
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
| 0 | 0x743598 | 0x7435a4 | 0 | 2 |
| 1 | 0x7435a8 | 0x7435b4 | 1 | 1 |
| 2 | 0x7435b8 | 0x7435bc | 2 | 2 |
| 3 | 0x7435c0 | 0x7435c8 | 1 | 2 |
| 4 | 0x7435cc | 0x7435d8 | 1 | 1 |
| 5 | 0x7435dc | 0x7435e0 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x743598\n0x7435a7"]
    BB1["Block 1\n0x7435a8\n0x7435b7"]
    BB2["Block 2\n0x7435b8\n0x7435bf"]
    BB3["Block 3\n0x7435c0\n0x7435cb"]
    BB4["Block 4\n0x7435cc\n0x7435db"]
    BB5["Block 5\n0x7435dc\n0x7435e3"]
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
| 0 | 0x743598 | 0x7435a7 | 4 |
| 1 | 0x7435a8 | 0x7435b7 | 4 |
| 2 | 0x7435b8 | 0x7435bf | 2 |
| 3 | 0x7435c0 | 0x7435cb | 3 |
| 4 | 0x7435cc | 0x7435db | 4 |
| 5 | 0x7435dc | 0x7435e3 | 2 |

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
| parameter | pAnim | CAnimBlendAssociation * |
| parameter | pData | void * |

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

**Incoming:** 10 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x94c9a0` | — | — | DATA | No | Yes |
| `0x8832e0` | — | — | INDIRECTION | No | Yes |
| `0x8fca78` | — | — | DATA | No | Yes |
| `0x743468` | CTaskInteriorSitAtDesk::ProcessPed | CTaskInteriorSitAtDesk | PARAM | No | Yes |
| `0x7434a0` | CTaskInteriorSitAtDesk::ProcessPed | CTaskInteriorSitAtDesk | PARAM | No | Yes |
| `0x743374` | CTaskInteriorSitAtDesk::ProcessPed | CTaskInteriorSitAtDesk | PARAM | No | Yes |
| `0x7431cc` | CTaskInteriorSitAtDesk::ProcessPed | CTaskInteriorSitAtDesk | PARAM | No | Yes |
| `0x7436c8` | CTaskInteriorSitAtDesk::StartRandomLoopAnim | CTaskInteriorSitAtDesk | PARAM | No | Yes |
| `0x743798` | CTaskInteriorSitAtDesk::StartRandomOneOffAnim | CTaskInteriorSitAtDesk | PARAM | No | Yes |

## Class Context: `CTaskInteriorSitAtDesk`

```mermaid
classDiagram
    class CTaskInteriorSitAtDesk {
        CTaskSimple super_CTaskSimple
        int32 m_duration
        InteriorInfo_t * m_pInteriorInfo
        bool8 m_doInstantly
        CAnimBlendAssociation * m_pAnim
        CTaskInteriorSitAtDesk()
        virtual ~CTaskInteriorSitAtDesk()
        virtual ~CTaskInteriorSitAtDesk()
        virtual Clone()
        virtual MakeAbortable()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93a068`
