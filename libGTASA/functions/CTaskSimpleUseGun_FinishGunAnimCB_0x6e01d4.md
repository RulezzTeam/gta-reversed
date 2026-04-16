# Function: `FinishGunAnimCB`

> **Qualified Name:** `CTaskSimpleUseGun::FinishGunAnimCB`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6e01d4` |
| **Signature** | `void FinishGunAnimCB(CAnimBlendAssociation * pAnim, void * pData)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleUseGun` |
| **Class** | `CTaskSimpleUseGun` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 21 |
| **Body Range** | `0x6e01d4` .. `0x6e0227` |

## Function Metadata

**Comment:**

TaskAttack.cpp:3564
DWARF DIE: eaa339
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6e01d4
 * Qualified namespace: CTaskSimpleUseGun
 * Class / struct (namespace): CTaskSimpleUseGun
 * Signature: void FinishGunAnimCB(CAnimBlendAssociation * pAnim, void * pData)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CAnimBlendAssociation * | CAnimBlendAssociation
 * TYPE: void * | void
 */

/* TaskAttack.cpp:3564
   DWARF DIE: eaa339
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CTaskSimpleUseGun::FinishGunAnimCB(CAnimBlendAssociation *pAnim,void *pData)

{
                    /* Unresolved local var: CTaskSimpleUseGun * pFightTask@[DW_OP_reg1(x1)] */
  if ((((0 < *(short *)((long)pData + 0x52)) && ((pAnim->m_animId & 0xfffeU) == 0xe2)) &&
      (*(char *)((long)pData + 0x18) == '\x04')) && (*(char *)((long)pData + 0x17) < '\x06')) {
    *(undefined1 *)((long)pData + 0x17) = 4;
  }
  if (*(CAnimBlendAssociation **)((long)pData + 0x40) != pAnim) {
    return;
  }
  *(undefined8 *)((long)pData + 0x40) = 0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6e01d4` | **INT_ADD** | `(unique, 0x1000002d, 8)` | `(unique, 0x10000025, 8), (const, 0x52, 8)` | Integer addition |
| 1 | `0x6e01d4` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 2 | `0x6e01d4` | **CAST** | `(unique, 0x10000025, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 3 | `0x6e01d4` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x1000002d, 8)` | Type cast without changing bit representation |
| 4 | `0x6e01dc` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 2), (unique, 0x4bb00, 2)` | Signed integer less-than (<) |
| 5 | `0x6e01dc` | **CBRANCH** | `` | `(ram, 0x6e0210, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 6 | `0x6e01e0` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 7 | `0x6e01e0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6e01e4` | **INT_AND** | `(unique, 0x24300, 2)` | `(unique, 0x4bb00, 2), (const, 0xfffe, 2)` | Bitwise AND |
| 9 | `0x6e01e8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 2), (const, 0xe2, 2)` | Integer equality comparison (==) |
| 10 | `0x6e01ec` | **CBRANCH** | `` | `(ram, 0x6e0210, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 11 | `0x6e01f0` | **INT_ADD** | `(unique, 0x1000003d, 8)` | `(unique, 0x10000035, 8), (const, 0x18, 8)` | Integer addition |
| 12 | `0x6e01f0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 13 | `0x6e01f0` | **CAST** | `(unique, 0x10000035, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 14 | `0x6e01f0` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x1000003d, 8)` | Type cast without changing bit representation |
| 15 | `0x6e01f4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 1)` | Integer equality comparison (==) |
| 16 | `0x6e01f8` | **CBRANCH** | `` | `(ram, 0x6e0210, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 17 | `0x6e01fc` | **INT_ADD** | `(unique, 0x1000004d, 8)` | `(unique, 0x10000045, 8), (const, 0x17, 8)` | Integer addition |
| 18 | `0x6e01fc` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 19 | `0x6e01fc` | **CAST** | `(unique, 0x10000045, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 20 | `0x6e01fc` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x1000004d, 8)` | Type cast without changing bit representation |
| 21 | `0x6e0204` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x4ab00, 1), (const, 0x6, 1)` | Signed integer less-than (<) |
| 22 | `0x6e0204` | **CBRANCH** | `` | `(ram, 0x6e0210, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 23 | `0x6e020c` | **INT_ADD** | `(unique, 0x1000005d, 8)` | `(unique, 0x10000055, 8), (const, 0x17, 8)` | Integer addition |
| 24 | `0x6e020c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x4, 1)` | Store value to memory address |
| 25 | `0x6e020c` | **CAST** | `(unique, 0x10000055, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 26 | `0x6e020c` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x1000005d, 8)` | Type cast without changing bit representation |
| 27 | `0x6e0210` | **INT_ADD** | `(unique, 0x1000006d, 8)` | `(unique, 0x10000065, 8), (const, 0x40, 8)` | Integer addition |
| 28 | `0x6e0210` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 29 | `0x6e0210` | **CAST** | `(unique, 0x10000065, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 30 | `0x6e0210` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000006d, 8)` | Type cast without changing bit representation |
| 31 | `0x6e0214` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Integer inequality comparison (!=) |
| 32 | `0x6e0218` | **CBRANCH** | `` | `(ram, 0x6e0220, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 33 | `0x6e021c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 34 | `0x6e0220` | **INT_ADD** | `(unique, 0x1000007d, 8)` | `(unique, 0x10000075, 8), (const, 0x40, 8)` | Integer addition |
| 35 | `0x6e0220` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 36 | `0x6e0220` | **CAST** | `(unique, 0x10000075, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 37 | `0x6e0220` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000007d, 8)` | Type cast without changing bit representation |
| 38 | `0x6e0224` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_AND | Bitwise AND |
| INT_EQUAL | Integer equality comparison (==) |
| STORE | Store value to memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pAnim | (register, 0x4000, 8) | ? | — | 74 | 143 | 69 |
| pData | (register, 0x4008, 8) | ? | — | 144 | 154 | 10 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pAnim | CAnimBlendAssociation * | 1 |
| pData | void * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 8

## Decompiler AST

Nodes: 87 | Edges: 86

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6e01d4 | — |
| block_1 | BlockNode | B1 | 0x6e01e0 | — |
| block_2 | BlockNode | B2 | 0x6e01f0 | — |
| block_3 | BlockNode | B3 | 0x6e01fc | — |
| block_4 | BlockNode | B4 | 0x6e0208 | — |
| block_5 | BlockNode | B5 | 0x6e0210 | — |
| block_6 | BlockNode | B6 | 0x6e0220 | — |
| block_7 | BlockNode | B7 | 0x6e021c | — |
| stmt_0 | StmtNode | assignment | 0x6e01d4 | 0 |
| expr_1 | ExprNode | (unique, 0x1000002d, 8) (unique, 0x10000025, 8), (const, 0x52, 8) | — | — |
| stmt_2 | StmtNode | load | 0x6e01d4 | 1 |
| expr_3 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6e01d4 | 2 |
| expr_5 | ExprNode | (unique, 0x10000025, 8) (register, 0x4008, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6e01d4 | 3 |
| expr_7 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000002d, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6e01dc | 4 |
| expr_9 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 2), (unique, 0x4bb00, 2) | — | — |
| stmt_10 | StmtNode | branch | 0x6e01dc | 5 |
| expr_11 | ExprNode | None (ram, 0x6e0210, 1), (unique, 0x2400, 1) | — | — |
| stmt_12 | StmtNode | load | 0x6e01e0 | 6 |
| expr_13 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6e01e0 | 7 |
| expr_15 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x44, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6e01e4 | 8 |
| expr_17 | ExprNode | (unique, 0x24300, 2) (unique, 0x4bb00, 2), (const, 0xfffe, 2) | — | — |
| stmt_18 | StmtNode | assignment | 0x6e01e8 | 9 |
| expr_19 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 2), (const, 0xe2, 2) | — | — |
| stmt_20 | StmtNode | branch | 0x6e01ec | 10 |
| expr_21 | ExprNode | None (ram, 0x6e0210, 1), (register, 0x108, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x6e01f0 | 11 |
| expr_23 | ExprNode | (unique, 0x1000003d, 8) (unique, 0x10000035, 8), (const, 0x18, 8) | — | — |
| stmt_24 | StmtNode | load | 0x6e01f0 | 12 |
| expr_25 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6e01f0 | 13 |
| expr_27 | ExprNode | (unique, 0x10000035, 8) (register, 0x4008, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6e01f0 | 14 |
| expr_29 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000003d, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6e01f4 | 15 |
| expr_31 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x4, 1) | — | — |
| stmt_32 | StmtNode | branch | 0x6e01f8 | 16 |
| expr_33 | ExprNode | None (ram, 0x6e0210, 1), (register, 0x108, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x6e01fc | 17 |
| expr_35 | ExprNode | (unique, 0x1000004d, 8) (unique, 0x10000045, 8), (const, 0x17, 8) | — | — |
| stmt_36 | StmtNode | load | 0x6e01fc | 18 |
| expr_37 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6e01fc | 19 |
| expr_39 | ExprNode | (unique, 0x10000045, 8) (register, 0x4008, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6e01fc | 20 |
| expr_41 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000004d, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6e0204 | 21 |
| expr_43 | ExprNode | (unique, 0x2800, 1) (unique, 0x4ab00, 1), (const, 0x6, 1) | — | — |
| stmt_44 | StmtNode | branch | 0x6e0204 | 22 |
| expr_45 | ExprNode | None (ram, 0x6e0210, 1), (unique, 0x2800, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x6e020c | 23 |
| expr_47 | ExprNode | (unique, 0x1000005d, 8) (unique, 0x10000055, 8), (const, 0x17, 8) | — | — |
| stmt_48 | StmtNode | store | 0x6e020c | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x4, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x6e020c | 25 |
| expr_51 | ExprNode | (unique, 0x10000055, 8) (register, 0x4008, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6e020c | 26 |
| expr_53 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000005d, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6e0210 | 27 |
| expr_55 | ExprNode | (unique, 0x1000006d, 8) (unique, 0x10000065, 8), (const, 0x40, 8) | — | — |
| stmt_56 | StmtNode | load | 0x6e0210 | 28 |
| expr_57 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6e0210 | 29 |
| expr_59 | ExprNode | (unique, 0x10000065, 8) (register, 0x4008, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6e0210 | 30 |
| expr_61 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000006d, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6e0214 | 31 |
| expr_63 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_64 | StmtNode | branch | 0x6e0218 | 32 |
| expr_65 | ExprNode | None (ram, 0x6e0220, 1), (register, 0x108, 1) | — | — |
| stmt_66 | StmtNode | return | 0x6e021c | 33 |
| expr_67 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6e0220 | 34 |
| expr_69 | ExprNode | (unique, 0x1000007d, 8) (unique, 0x10000075, 8), (const, 0x40, 8) | — | — |
| stmt_70 | StmtNode | store | 0x6e0220 | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6e0220 | 36 |
| expr_73 | ExprNode | (unique, 0x10000075, 8) (register, 0x4008, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6e0220 | 37 |
| expr_75 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000007d, 8) | — | — |
| stmt_76 | StmtNode | return | 0x6e0224 | 38 |
| expr_77 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6e01d4 | (unique, 0x1000002d, 8) = (unique, 0x10000025, 8) + (const, 0x52, 8) | (unique, 0x1000002d, 8) | (unique, 0x10000025, 8), (const, 0x52, 8) | exact |
| 1 | 0x6e01d4 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 2 | 0x6e01d4 | (unique, 0x10000025, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000025, 8) | (register, 0x4008, 8) | inferred |
| 3 | 0x6e01d4 | (unique, 0xbe00, 8) = cast((unique, 0x1000002d, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000002d, 8) | inferred |
| 4 | 0x6e01dc | (unique, 0x2400, 1) = int_sless((const, 0x0, 2), (unique, 0x4bb00, 2)) | (unique, 0x2400, 1) | (const, 0x0, 2), (unique, 0x4bb00, 2) | inferred |
| 5 | 0x6e01dc | if ((unique, 0x2400, 1)) goto (ram, 0x6e0210, 1) |  | (ram, 0x6e0210, 1), (unique, 0x2400, 1) | inferred |
| 6 | 0x6e01e0 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 7 | 0x6e01e0 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x44, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x44, 8) | inferred |
| 8 | 0x6e01e4 | (unique, 0x24300, 2) = int_and((unique, 0x4bb00, 2), (const, 0xfffe, 2)) | (unique, 0x24300, 2) | (unique, 0x4bb00, 2), (const, 0xfffe, 2) | inferred |
| 9 | 0x6e01e8 | (register, 0x108, 1) = int_equal((unique, 0x24300, 2), (const, 0xe2, 2)) | (register, 0x108, 1) | (unique, 0x24300, 2), (const, 0xe2, 2) | inferred |
| 10 | 0x6e01ec | if ((register, 0x108, 1)) goto (ram, 0x6e0210, 1) |  | (ram, 0x6e0210, 1), (register, 0x108, 1) | inferred |
| 11 | 0x6e01f0 | (unique, 0x1000003d, 8) = (unique, 0x10000035, 8) + (const, 0x18, 8) | (unique, 0x1000003d, 8) | (unique, 0x10000035, 8), (const, 0x18, 8) | exact |
| 12 | 0x6e01f0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 13 | 0x6e01f0 | (unique, 0x10000035, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000035, 8) | (register, 0x4008, 8) | inferred |
| 14 | 0x6e01f0 | (unique, 0xbc00, 8) = cast((unique, 0x1000003d, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000003d, 8) | inferred |
| 15 | 0x6e01f4 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x4, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x4, 1) | inferred |
| 16 | 0x6e01f8 | if ((register, 0x108, 1)) goto (ram, 0x6e0210, 1) |  | (ram, 0x6e0210, 1), (register, 0x108, 1) | inferred |
| 17 | 0x6e01fc | (unique, 0x1000004d, 8) = (unique, 0x10000045, 8) + (const, 0x17, 8) | (unique, 0x1000004d, 8) | (unique, 0x10000045, 8), (const, 0x17, 8) | exact |
| 18 | 0x6e01fc | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 19 | 0x6e01fc | (unique, 0x10000045, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000045, 8) | (register, 0x4008, 8) | inferred |
| 20 | 0x6e01fc | (unique, 0xbc00, 8) = cast((unique, 0x1000004d, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000004d, 8) | inferred |
| 21 | 0x6e0204 | (unique, 0x2800, 1) = int_sless((unique, 0x4ab00, 1), (const, 0x6, 1)) | (unique, 0x2800, 1) | (unique, 0x4ab00, 1), (const, 0x6, 1) | inferred |
| 22 | 0x6e0204 | if ((unique, 0x2800, 1)) goto (ram, 0x6e0210, 1) |  | (ram, 0x6e0210, 1), (unique, 0x2800, 1) | inferred |
| 23 | 0x6e020c | (unique, 0x1000005d, 8) = (unique, 0x10000055, 8) + (const, 0x17, 8) | (unique, 0x1000005d, 8) | (unique, 0x10000055, 8), (const, 0x17, 8) | exact |
| 24 | 0x6e020c | *((unique, 0xbc00, 8)) = (const, 0x4, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x4, 1) | exact |
| 25 | 0x6e020c | (unique, 0x10000055, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000055, 8) | (register, 0x4008, 8) | inferred |
| 26 | 0x6e020c | (unique, 0xbc00, 8) = cast((unique, 0x1000005d, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000005d, 8) | inferred |
| 27 | 0x6e0210 | (unique, 0x1000006d, 8) = (unique, 0x10000065, 8) + (const, 0x40, 8) | (unique, 0x1000006d, 8) | (unique, 0x10000065, 8), (const, 0x40, 8) | exact |
| 28 | 0x6e0210 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 29 | 0x6e0210 | (unique, 0x10000065, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000065, 8) | (register, 0x4008, 8) | inferred |
| 30 | 0x6e0210 | (unique, 0xc200, 8) = cast((unique, 0x1000006d, 8)) | (unique, 0xc200, 8) | (unique, 0x1000006d, 8) | inferred |
| 31 | 0x6e0214 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 32 | 0x6e0218 | if ((register, 0x108, 1)) goto (ram, 0x6e0220, 1) |  | (ram, 0x6e0220, 1), (register, 0x108, 1) | inferred |
| 33 | 0x6e021c | return  |  | (const, 0x0, 8) | inferred |
| 34 | 0x6e0220 | (unique, 0x1000007d, 8) = (unique, 0x10000075, 8) + (const, 0x40, 8) | (unique, 0x1000007d, 8) | (unique, 0x10000075, 8), (const, 0x40, 8) | exact |
| 35 | 0x6e0220 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 36 | 0x6e0220 | (unique, 0x10000075, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000075, 8) | (register, 0x4008, 8) | inferred |
| 37 | 0x6e0220 | (unique, 0xc200, 8) = cast((unique, 0x1000007d, 8)) | (unique, 0xc200, 8) | (unique, 0x1000007d, 8) | inferred |
| 38 | 0x6e0224 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x6e01d4\n0x6e01dc"]
    BB1["Block 1\n0x6e01e0\n0x6e01ec"]
    BB2["Block 2\n0x6e01f0\n0x6e01f8"]
    BB3["Block 3\n0x6e01fc\n0x6e0204"]
    BB4["Block 4\n0x6e0208\n0x6e020c"]
    BB5["Block 5\n0x6e0210\n0x6e0218"]
    BB6["Block 6\n0x6e0220\n0x6e0224"]
    BB7["Block 7\n0x6e021c\n0x6e021c"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6e01d4 | 0x6e01dc | 0 | 2 |
| 1 | 0x6e01e0 | 0x6e01ec | 1 | 2 |
| 2 | 0x6e01f0 | 0x6e01f8 | 1 | 2 |
| 3 | 0x6e01fc | 0x6e0204 | 1 | 2 |
| 4 | 0x6e0208 | 0x6e020c | 1 | 1 |
| 5 | 0x6e0210 | 0x6e0218 | 5 | 2 |
| 6 | 0x6e0220 | 0x6e0224 | 1 | 0 |
| 7 | 0x6e021c | 0x6e021c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x6e01d4\n0x6e01df"]
    BB1["Block 1\n0x6e01e0\n0x6e01ef"]
    BB2["Block 2\n0x6e01f0\n0x6e01fb"]
    BB3["Block 3\n0x6e01fc\n0x6e0207"]
    BB4["Block 4\n0x6e0208\n0x6e020f"]
    BB5["Block 5\n0x6e0210\n0x6e021b"]
    BB6["Block 6\n0x6e021c\n0x6e021f"]
    BB7["Block 7\n0x6e0220\n0x6e0227"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6e01d4 | 0x6e01df | 3 |
| 1 | 0x6e01e0 | 0x6e01ef | 4 |
| 2 | 0x6e01f0 | 0x6e01fb | 3 |
| 3 | 0x6e01fc | 0x6e0207 | 3 |
| 4 | 0x6e0208 | 0x6e020f | 2 |
| 5 | 0x6e0210 | 0x6e021b | 3 |
| 6 | 0x6e021c | 0x6e021f | 1 |
| 7 | 0x6e0220 | 0x6e0227 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 0 | 5 |
| 5 | 6 |
| 5 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pAnim | CAnimBlendAssociation * |
| parameter | pData | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x94b560` | — | — | DATA | No | Yes |
| `0x989e28` | — | — | DATA | No | Yes |
| `0x87eda0` | — | — | INDIRECTION | No | Yes |
| `0x8eb090` | — | — | DATA | No | Yes |
| `0x6dee28` | CTaskSimpleUseGun::StartAnim | CTaskSimpleUseGun | PARAM | No | Yes |
| `0x6deea8` | CTaskSimpleUseGun::StartAnim | CTaskSimpleUseGun | PARAM | No | Yes |

## Class Context: `CTaskSimpleUseGun`

```mermaid
classDiagram
    class CTaskSimpleUseGun {
        CTaskSimple super_CTaskSimple
        bool m_bIsFinished
        bool m_bIsInControl
        bool m_bMoveControl
        bool m_bFiredGun
        CreateTask()
        ControlGunMove()
        CTaskSimpleUseGun()
        PlayerPassiveControlGun()
        RequirePistolWhip()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9338c8`
