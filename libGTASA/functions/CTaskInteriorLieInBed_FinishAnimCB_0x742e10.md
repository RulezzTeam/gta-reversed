# Function: `FinishAnimCB`

> **Qualified Name:** `CTaskInteriorLieInBed::FinishAnimCB`

| Property | Value |
| -------- | ----- |
| **Address** | `0x742e10` |
| **Signature** | `void FinishAnimCB(CAnimBlendAssociation * pAnim, void * pData)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskInteriorLieInBed` |
| **Class** | `CTaskInteriorLieInBed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 22 |
| **Body Range** | `0x742e10` .. `0x742e67` |

## Function Metadata

**Comment:**

TaskInterior.cpp:1555
DWARF DIE: fe4c4d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x742e10
 * Qualified namespace: CTaskInteriorLieInBed
 * Class / struct (namespace): CTaskInteriorLieInBed
 * Signature: void FinishAnimCB(CAnimBlendAssociation * pAnim, void * pData)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CAnimBlendAssociation * | CAnimBlendAssociation
 * TYPE: short | short
 * TYPE: void * | void
 */

/* TaskInterior.cpp:1555
   DWARF DIE: fe4c4d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CTaskInteriorLieInBed::FinishAnimCB(CAnimBlendAssociation *pAnim,void *pData)

{
  short sVar1;
  
                    /* Unresolved local var: CTaskInteriorLieInBed * pTask@[DW_OP_reg1(x1)] */
  sVar1 = pAnim->m_animId;
  *(int *)((long)pData + 0x30) = (int)sVar1;
  if (*(int *)((long)pData + 0x44) + 2 == (int)sVar1) {
                    /* Begin: inline void SetBlendDelta(CAnimBlendAssociation * this, float
                       fBlendDelta) */
    pAnim->m_fBlendDelta = -1000.0;
    *(undefined1 *)((long)pData + 0x41) = 1;
  }
  if ((*(char *)((long)pData + 0x42) != '\0') &&
     (*(int *)((long)pData + 0x30) == *(int *)((long)pData + 0x44))) {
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
| 0 | `0x742e10` | **INT_ADD** | `(unique, 0x1000002b, 8)` | `(unique, 0x10000023, 8), (const, 0x44, 8)` | Integer addition |
| 1 | `0x742e10` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2 | `0x742e10` | **CAST** | `(unique, 0x10000023, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 3 | `0x742e10` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000002b, 8)` | Type cast without changing bit representation |
| 4 | `0x742e14` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 5 | `0x742e14` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x742e18` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Integer addition |
| 7 | `0x742e1c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (register, 0x4048, 4)` | Integer equality comparison (==) |
| 8 | `0x742e1c` | **INT_SEXT** | `(register, 0x4048, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 9 | `0x742e20` | **INT_ADD** | `(unique, 0x1000003b, 8)` | `(unique, 0x10000033, 8), (const, 0x30, 8)` | Integer addition |
| 10 | `0x742e20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4048, 4)` | Store value to memory address |
| 11 | `0x742e20` | **CAST** | `(unique, 0x10000033, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 12 | `0x742e20` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000003b, 8)` | Type cast without changing bit representation |
| 13 | `0x742e24` | **CBRANCH** | `` | `(ram, 0x742e38, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 14 | `0x742e30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc47a0000, 4)` | Store value to memory address |
| 15 | `0x742e30` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x742e34` | **INT_ADD** | `(unique, 0x1000004b, 8)` | `(unique, 0x10000043, 8), (const, 0x41, 8)` | Integer addition |
| 17 | `0x742e34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 18 | `0x742e34` | **CAST** | `(unique, 0x10000043, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 19 | `0x742e34` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x1000004b, 8)` | Type cast without changing bit representation |
| 20 | `0x742e38` | **INT_ADD** | `(unique, 0x1000005b, 8)` | `(unique, 0x10000053, 8), (const, 0x42, 8)` | Integer addition |
| 21 | `0x742e38` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 22 | `0x742e38` | **CAST** | `(unique, 0x10000053, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 23 | `0x742e38` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x1000005b, 8)` | Type cast without changing bit representation |
| 24 | `0x742e3c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 25 | `0x742e3c` | **CBRANCH** | `` | `(ram, 0x742e60, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 26 | `0x742e40` | **INT_ADD** | `(unique, 0x1000006b, 8)` | `(unique, 0x10000063, 8), (const, 0x30, 8)` | Integer addition |
| 27 | `0x742e40` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 28 | `0x742e40` | **CAST** | `(unique, 0x10000063, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 29 | `0x742e40` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000006b, 8)` | Type cast without changing bit representation |
| 30 | `0x742e44` | **INT_ADD** | `(unique, 0x1000007b, 8)` | `(unique, 0x10000073, 8), (const, 0x44, 8)` | Integer addition |
| 31 | `0x742e44` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 32 | `0x742e44` | **CAST** | `(unique, 0x10000073, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 33 | `0x742e44` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000007b, 8)` | Type cast without changing bit representation |
| 34 | `0x742e48` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Integer equality comparison (==) |
| 35 | `0x742e4c` | **CBRANCH** | `` | `(ram, 0x742e60, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 36 | `0x742e58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc47a0000, 4)` | Store value to memory address |
| 37 | `0x742e58` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x742e5c` | **INT_ADD** | `(unique, 0x1000008b, 8)` | `(unique, 0x10000083, 8), (const, 0x41, 8)` | Integer addition |
| 39 | `0x742e5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 40 | `0x742e5c` | **CAST** | `(unique, 0x10000083, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 41 | `0x742e5c` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x1000008b, 8)` | Type cast without changing bit representation |
| 42 | `0x742e60` | **INT_ADD** | `(unique, 0x1000009b, 8)` | `(unique, 0x10000093, 8), (const, 0x28, 8)` | Integer addition |
| 43 | `0x742e60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 44 | `0x742e60` | **CAST** | `(unique, 0x10000093, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 45 | `0x742e60` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000009b, 8)` | Type cast without changing bit representation |
| 46 | `0x742e64` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| STORE | Store value to memory address |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pAnim | (register, 0x4000, 8) | ? | — | 126 | 128 | 2 |
| sVar1 | (unique, 0x4bb00, 2) | ? | — | 4 | 102 | 98 |
| pData | (register, 0x4008, 8) | ? | — | 129 | 143 | 14 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pAnim | CAnimBlendAssociation * | 1 |
| pData | void * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 13

## Decompiler AST

Nodes: 101 | Edges: 100

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x742e10 | — |
| block_1 | BlockNode | B1 | 0x742e28 | — |
| block_2 | BlockNode | B2 | 0x742e38 | — |
| block_3 | BlockNode | B3 | 0x742e40 | — |
| block_4 | BlockNode | B4 | 0x742e50 | — |
| block_5 | BlockNode | B5 | 0x742e60 | — |
| stmt_0 | StmtNode | assignment | 0x742e10 | 0 |
| expr_1 | ExprNode | (unique, 0x1000002b, 8) (unique, 0x10000023, 8), (const, 0x44, 8) | — | — |
| stmt_2 | StmtNode | load | 0x742e10 | 1 |
| expr_3 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x742e10 | 2 |
| expr_5 | ExprNode | (unique, 0x10000023, 8) (register, 0x4008, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x742e10 | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000002b, 8) | — | — |
| stmt_8 | StmtNode | load | 0x742e14 | 4 |
| expr_9 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x742e14 | 5 |
| expr_11 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x44, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x742e18 | 6 |
| expr_13 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x2, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x742e1c | 7 |
| expr_15 | ExprNode | (register, 0x108, 1) (unique, 0x22f00, 4), (register, 0x4048, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x742e1c | 8 |
| expr_17 | ExprNode | (register, 0x4048, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_18 | StmtNode | assignment | 0x742e20 | 9 |
| expr_19 | ExprNode | (unique, 0x1000003b, 8) (unique, 0x10000033, 8), (const, 0x30, 8) | — | — |
| stmt_20 | StmtNode | store | 0x742e20 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4048, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x742e20 | 11 |
| expr_23 | ExprNode | (unique, 0x10000033, 8) (register, 0x4008, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x742e20 | 12 |
| expr_25 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000003b, 8) | — | — |
| stmt_26 | StmtNode | branch | 0x742e24 | 13 |
| expr_27 | ExprNode | None (ram, 0x742e38, 1), (register, 0x108, 1) | — | — |
| stmt_28 | StmtNode | store | 0x742e30 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc47a0000, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x742e30 | 15 |
| expr_31 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x742e34 | 16 |
| expr_33 | ExprNode | (unique, 0x1000004b, 8) (unique, 0x10000043, 8), (const, 0x41, 8) | — | — |
| stmt_34 | StmtNode | store | 0x742e34 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x742e34 | 18 |
| expr_37 | ExprNode | (unique, 0x10000043, 8) (register, 0x4008, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x742e34 | 19 |
| expr_39 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000004b, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x742e38 | 20 |
| expr_41 | ExprNode | (unique, 0x1000005b, 8) (unique, 0x10000053, 8), (const, 0x42, 8) | — | — |
| stmt_42 | StmtNode | load | 0x742e38 | 21 |
| expr_43 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x742e38 | 22 |
| expr_45 | ExprNode | (unique, 0x10000053, 8) (register, 0x4008, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x742e38 | 23 |
| expr_47 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000005b, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x742e3c | 24 |
| expr_49 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_50 | StmtNode | branch | 0x742e3c | 25 |
| expr_51 | ExprNode | None (ram, 0x742e60, 1), (unique, 0x31500, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x742e40 | 26 |
| expr_53 | ExprNode | (unique, 0x1000006b, 8) (unique, 0x10000063, 8), (const, 0x30, 8) | — | — |
| stmt_54 | StmtNode | load | 0x742e40 | 27 |
| expr_55 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x742e40 | 28 |
| expr_57 | ExprNode | (unique, 0x10000063, 8) (register, 0x4008, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x742e40 | 29 |
| expr_59 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000006b, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x742e44 | 30 |
| expr_61 | ExprNode | (unique, 0x1000007b, 8) (unique, 0x10000073, 8), (const, 0x44, 8) | — | — |
| stmt_62 | StmtNode | load | 0x742e44 | 31 |
| expr_63 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x742e44 | 32 |
| expr_65 | ExprNode | (unique, 0x10000073, 8) (register, 0x4008, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x742e44 | 33 |
| expr_67 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000007b, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x742e48 | 34 |
| expr_69 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_70 | StmtNode | branch | 0x742e4c | 35 |
| expr_71 | ExprNode | None (ram, 0x742e60, 1), (register, 0x108, 1) | — | — |
| stmt_72 | StmtNode | store | 0x742e58 | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc47a0000, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x742e58 | 37 |
| expr_75 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x742e5c | 38 |
| expr_77 | ExprNode | (unique, 0x1000008b, 8) (unique, 0x10000083, 8), (const, 0x41, 8) | — | — |
| stmt_78 | StmtNode | store | 0x742e5c | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x742e5c | 40 |
| expr_81 | ExprNode | (unique, 0x10000083, 8) (register, 0x4008, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x742e5c | 41 |
| expr_83 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000008b, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x742e60 | 42 |
| expr_85 | ExprNode | (unique, 0x1000009b, 8) (unique, 0x10000093, 8), (const, 0x28, 8) | — | — |
| stmt_86 | StmtNode | store | 0x742e60 | 43 |
| expr_87 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x742e60 | 44 |
| expr_89 | ExprNode | (unique, 0x10000093, 8) (register, 0x4008, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x742e60 | 45 |
| expr_91 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000009b, 8) | — | — |
| stmt_92 | StmtNode | return | 0x742e64 | 46 |
| expr_93 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x742e10 | (unique, 0x1000002b, 8) = (unique, 0x10000023, 8) + (const, 0x44, 8) | (unique, 0x1000002b, 8) | (unique, 0x10000023, 8), (const, 0x44, 8) | exact |
| 1 | 0x742e10 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 2 | 0x742e10 | (unique, 0x10000023, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000023, 8) | (register, 0x4008, 8) | inferred |
| 3 | 0x742e10 | (unique, 0xc000, 8) = cast((unique, 0x1000002b, 8)) | (unique, 0xc000, 8) | (unique, 0x1000002b, 8) | inferred |
| 4 | 0x742e14 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 5 | 0x742e14 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x44, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x44, 8) | inferred |
| 6 | 0x742e18 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x2, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x2, 4) | exact |
| 7 | 0x742e1c | (register, 0x108, 1) = int_equal((unique, 0x22f00, 4), (register, 0x4048, 4)) | (register, 0x108, 1) | (unique, 0x22f00, 4), (register, 0x4048, 4) | inferred |
| 8 | 0x742e1c | (register, 0x4048, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4048, 4) | (unique, 0x4bb00, 2) | inferred |
| 9 | 0x742e20 | (unique, 0x1000003b, 8) = (unique, 0x10000033, 8) + (const, 0x30, 8) | (unique, 0x1000003b, 8) | (unique, 0x10000033, 8), (const, 0x30, 8) | exact |
| 10 | 0x742e20 | *((unique, 0xc000, 8)) = (register, 0x4048, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4048, 4) | exact |
| 11 | 0x742e20 | (unique, 0x10000033, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000033, 8) | (register, 0x4008, 8) | inferred |
| 12 | 0x742e20 | (unique, 0xc000, 8) = cast((unique, 0x1000003b, 8)) | (unique, 0xc000, 8) | (unique, 0x1000003b, 8) | inferred |
| 13 | 0x742e24 | if ((register, 0x108, 1)) goto (ram, 0x742e38, 1) |  | (ram, 0x742e38, 1), (register, 0x108, 1) | inferred |
| 14 | 0x742e30 | *((unique, 0xc000, 8)) = (const, 0xc47a0000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc47a0000, 4) | exact |
| 15 | 0x742e30 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 16 | 0x742e34 | (unique, 0x1000004b, 8) = (unique, 0x10000043, 8) + (const, 0x41, 8) | (unique, 0x1000004b, 8) | (unique, 0x10000043, 8), (const, 0x41, 8) | exact |
| 17 | 0x742e34 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 18 | 0x742e34 | (unique, 0x10000043, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000043, 8) | (register, 0x4008, 8) | inferred |
| 19 | 0x742e34 | (unique, 0xbc00, 8) = cast((unique, 0x1000004b, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000004b, 8) | inferred |
| 20 | 0x742e38 | (unique, 0x1000005b, 8) = (unique, 0x10000053, 8) + (const, 0x42, 8) | (unique, 0x1000005b, 8) | (unique, 0x10000053, 8), (const, 0x42, 8) | exact |
| 21 | 0x742e38 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 22 | 0x742e38 | (unique, 0x10000053, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000053, 8) | (register, 0x4008, 8) | inferred |
| 23 | 0x742e38 | (unique, 0xbc00, 8) = cast((unique, 0x1000005b, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000005b, 8) | inferred |
| 24 | 0x742e3c | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 25 | 0x742e3c | if ((unique, 0x31500, 1)) goto (ram, 0x742e60, 1) |  | (ram, 0x742e60, 1), (unique, 0x31500, 1) | inferred |
| 26 | 0x742e40 | (unique, 0x1000006b, 8) = (unique, 0x10000063, 8) + (const, 0x30, 8) | (unique, 0x1000006b, 8) | (unique, 0x10000063, 8), (const, 0x30, 8) | exact |
| 27 | 0x742e40 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 28 | 0x742e40 | (unique, 0x10000063, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000063, 8) | (register, 0x4008, 8) | inferred |
| 29 | 0x742e40 | (unique, 0xc000, 8) = cast((unique, 0x1000006b, 8)) | (unique, 0xc000, 8) | (unique, 0x1000006b, 8) | inferred |
| 30 | 0x742e44 | (unique, 0x1000007b, 8) = (unique, 0x10000073, 8) + (const, 0x44, 8) | (unique, 0x1000007b, 8) | (unique, 0x10000073, 8), (const, 0x44, 8) | exact |
| 31 | 0x742e44 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 32 | 0x742e44 | (unique, 0x10000073, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000073, 8) | (register, 0x4008, 8) | inferred |
| 33 | 0x742e44 | (unique, 0xc000, 8) = cast((unique, 0x1000007b, 8)) | (unique, 0xc000, 8) | (unique, 0x1000007b, 8) | inferred |
| 34 | 0x742e48 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 35 | 0x742e4c | if ((register, 0x108, 1)) goto (ram, 0x742e60, 1) |  | (ram, 0x742e60, 1), (register, 0x108, 1) | inferred |
| 36 | 0x742e58 | *((unique, 0xc000, 8)) = (const, 0xc47a0000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc47a0000, 4) | exact |
| 37 | 0x742e58 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 38 | 0x742e5c | (unique, 0x1000008b, 8) = (unique, 0x10000083, 8) + (const, 0x41, 8) | (unique, 0x1000008b, 8) | (unique, 0x10000083, 8), (const, 0x41, 8) | exact |
| 39 | 0x742e5c | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 40 | 0x742e5c | (unique, 0x10000083, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000083, 8) | (register, 0x4008, 8) | inferred |
| 41 | 0x742e5c | (unique, 0xbc00, 8) = cast((unique, 0x1000008b, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000008b, 8) | inferred |
| 42 | 0x742e60 | (unique, 0x1000009b, 8) = (unique, 0x10000093, 8) + (const, 0x28, 8) | (unique, 0x1000009b, 8) | (unique, 0x10000093, 8), (const, 0x28, 8) | exact |
| 43 | 0x742e60 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 44 | 0x742e60 | (unique, 0x10000093, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000093, 8) | (register, 0x4008, 8) | inferred |
| 45 | 0x742e60 | (unique, 0xc200, 8) = cast((unique, 0x1000009b, 8)) | (unique, 0xc200, 8) | (unique, 0x1000009b, 8) | inferred |
| 46 | 0x742e64 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x742e10\n0x742e24"]
    BB1["Block 1\n0x742e28\n0x742e34"]
    BB2["Block 2\n0x742e38\n0x742e3c"]
    BB3["Block 3\n0x742e40\n0x742e4c"]
    BB4["Block 4\n0x742e50\n0x742e5c"]
    BB5["Block 5\n0x742e60\n0x742e64"]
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
| 0 | 0x742e10 | 0x742e24 | 0 | 2 |
| 1 | 0x742e28 | 0x742e34 | 1 | 1 |
| 2 | 0x742e38 | 0x742e3c | 2 | 2 |
| 3 | 0x742e40 | 0x742e4c | 1 | 2 |
| 4 | 0x742e50 | 0x742e5c | 1 | 1 |
| 5 | 0x742e60 | 0x742e64 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x742e10\n0x742e27"]
    BB1["Block 1\n0x742e28\n0x742e37"]
    BB2["Block 2\n0x742e38\n0x742e3f"]
    BB3["Block 3\n0x742e40\n0x742e4f"]
    BB4["Block 4\n0x742e50\n0x742e5f"]
    BB5["Block 5\n0x742e60\n0x742e67"]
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
| 0 | 0x742e10 | 0x742e27 | 6 |
| 1 | 0x742e28 | 0x742e37 | 4 |
| 2 | 0x742e38 | 0x742e3f | 2 |
| 3 | 0x742e40 | 0x742e4f | 4 |
| 4 | 0x742e50 | 0x742e5f | 4 |
| 5 | 0x742e60 | 0x742e67 | 2 |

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

**Incoming:** 7 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x94f148` | — | — | DATA | No | Yes |
| `0x8832a8` | — | — | INDIRECTION | No | Yes |
| `0x8fc988` | — | — | DATA | No | Yes |
| `0x742cd4` | CTaskInteriorLieInBed::ProcessPed | CTaskInteriorLieInBed | PARAM | No | Yes |
| `0x742df0` | CTaskInteriorLieInBed::ProcessPed | CTaskInteriorLieInBed | PARAM | No | Yes |
| `0x742c64` | CTaskInteriorLieInBed::ProcessPed | CTaskInteriorLieInBed | PARAM | No | Yes |

## Class Context: `CTaskInteriorLieInBed`

```mermaid
classDiagram
    class CTaskInteriorLieInBed {
        CTaskSimple super_CTaskSimple
        int32 m_duration
        InteriorInfo_t * m_pInteriorInfo
        bool8 m_rightHandSide
        bool8 m_doInstantly
        CTaskInteriorLieInBed()
        virtual ~CTaskInteriorLieInBed()
        virtual ~CTaskInteriorLieInBed()
        virtual Clone()
        virtual MakeAbortable()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93a000`
