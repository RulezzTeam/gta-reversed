# Function: `FinishMeleeAnimCB`

> **Qualified Name:** `CTaskSimpleFight::FinishMeleeAnimCB`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6da888` |
| **Signature** | `void FinishMeleeAnimCB(CAnimBlendAssociation * pAnim, void * pData)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleFight` |
| **Class** | `CTaskSimpleFight` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 27 |
| **Body Range** | `0x6da888` .. `0x6da8f3` |

## Function Metadata

**Comment:**

TaskAttack.cpp:1794
DWARF DIE: ea16f8
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6da888
 * Qualified namespace: CTaskSimpleFight
 * Class / struct (namespace): CTaskSimpleFight
 * Signature: void FinishMeleeAnimCB(CAnimBlendAssociation * pAnim, void * pData)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CAnimBlendAssociation * | CAnimBlendAssociation
 * TYPE: void * | void
 * TYPE: undefined8 * | undefined8
 */

/* TaskAttack.cpp:1794
   DWARF DIE: ea16f8
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CTaskSimpleFight::FinishMeleeAnimCB(CAnimBlendAssociation *pAnim,void *pData)

{
  undefined8 *puVar1;
  
                    /* Unresolved local var: CTaskSimpleFight * pFightTask@[DW_OP_reg1(x1)] */
  puVar1 = (undefined8 *)((long)pData + 0x28);
  if (((CAnimBlendAssociation *)*puVar1 == pAnim) ||
     (puVar1 = (undefined8 *)((long)pData + 0x30), (CAnimBlendAssociation *)*puVar1 == pAnim)) {
    *puVar1 = 0;
  }
  if (pAnim->m_animId == 0x2f) {
    *(undefined1 *)((long)pData + 0x10) = 1;
  }
  if (((*(long *)((long)pData + 0x30) == 0) && (*(byte *)((long)pData + 0x3b) < 0x12)) &&
     ((1 << (ulong)(*(byte *)((long)pData + 0x3b) & 0x1f) & 0x38002U) != 0)) {
    *(undefined1 *)((long)pData + 0x10) = 1;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6da88c` | **INT_ADD** | `(unique, 0x1000002d, 8)` | `(unique, 0x10000025, 8), (const, 0x28, 8)` | Integer addition |
| 1 | `0x6da88c` | **LOAD** | `(unique, 0x10000035, 8)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 2 | `0x6da88c` | **CAST** | `(unique, 0x10000025, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 3 | `0x6da88c` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x1000002d, 8)` | Type cast without changing bit representation |
| 4 | `0x6da88c` | **CAST** | `(register, 0x4048, 8)` | `(unique, 0x10000035, 8)` | Type cast without changing bit representation |
| 5 | `0x6da890` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 6 | `0x6da894` | **CBRANCH** | `` | `(ram, 0x6da8a8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 7 | `0x6da89c` | **INT_ADD** | `(unique, 0x10000045, 8)` | `(unique, 0x1000003d, 8), (const, 0x30, 8)` | Integer addition |
| 8 | `0x6da89c` | **LOAD** | `(unique, 0x1000004d, 8)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 9 | `0x6da89c` | **CAST** | `(unique, 0x1000003d, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 10 | `0x6da89c` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x10000045, 8)` | Type cast without changing bit representation |
| 11 | `0x6da89c` | **CAST** | `(register, 0x4048, 8)` | `(unique, 0x1000004d, 8)` | Type cast without changing bit representation |
| 12 | `0x6da8a0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 13 | `0x6da8a4` | **CBRANCH** | `` | `(ram, 0x6da8ac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 14 | `0x6da8a8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (const, 0x0, 8)` | Store value to memory address |
| 15 | `0x6da8a8` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x6da8ac` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 17 | `0x6da8ac` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x6da8b0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x2f, 2)` | Integer equality comparison (==) |
| 19 | `0x6da8b4` | **CBRANCH** | `` | `(ram, 0x6da8c0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 20 | `0x6da8bc` | **INT_ADD** | `(unique, 0x1000005d, 8)` | `(unique, 0x10000055, 8), (const, 0x10, 8)` | Integer addition |
| 21 | `0x6da8bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 22 | `0x6da8bc` | **CAST** | `(unique, 0x10000055, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 23 | `0x6da8bc` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x1000005d, 8)` | Type cast without changing bit representation |
| 24 | `0x6da8c0` | **INT_ADD** | `(unique, 0x1000006d, 8)` | `(unique, 0x10000065, 8), (const, 0x30, 8)` | Integer addition |
| 25 | `0x6da8c0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 26 | `0x6da8c0` | **CAST** | `(unique, 0x10000065, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 27 | `0x6da8c0` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000006d, 8)` | Type cast without changing bit representation |
| 28 | `0x6da8c4` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 29 | `0x6da8c4` | **CBRANCH** | `` | `(ram, 0x6da8f0, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 30 | `0x6da8c8` | **INT_ADD** | `(unique, 0x1000007d, 8)` | `(unique, 0x10000075, 8), (const, 0x3b, 8)` | Integer addition |
| 31 | `0x6da8c8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 32 | `0x6da8c8` | **CAST** | `(unique, 0x10000075, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 33 | `0x6da8c8` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x1000007d, 8)` | Type cast without changing bit representation |
| 34 | `0x6da8d0` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x4a100, 1), (const, 0x12, 1)` | Unsigned integer less-than (<) |
| 35 | `0x6da8d0` | **CBRANCH** | `` | `(ram, 0x6da8f0, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 36 | `0x6da8dc` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(register, 0x4048, 4), (const, 0x1f, 4)` | Bitwise AND |
| 37 | `0x6da8dc` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 38 | `0x6da8dc` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 39 | `0x6da8dc` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 40 | `0x6da8e4` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x4f200, 4), (const, 0x38002, 4)` | Bitwise AND |
| 41 | `0x6da8e8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 42 | `0x6da8e8` | **CBRANCH** | `` | `(ram, 0x6da8f0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 43 | `0x6da8ec` | **INT_ADD** | `(unique, 0x1000008d, 8)` | `(unique, 0x10000085, 8), (const, 0x10, 8)` | Integer addition |
| 44 | `0x6da8ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 45 | `0x6da8ec` | **CAST** | `(unique, 0x10000085, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 46 | `0x6da8ec` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x1000008d, 8)` | Type cast without changing bit representation |
| 47 | `0x6da8f0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_LESS | Unsigned integer less-than (<) |
| INT_AND | Bitwise AND |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LEFT | Left bit shift |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pAnim | (register, 0x4000, 8) | ? | — | 7 | 171 | 164 |
| pData | (register, 0x4008, 8) | ? | — | 172 | 184 | 12 |
| puVar1 | (register, 0x4040, 8) | ? | — | 29 | 142 | 113 |
| puVar1 | (register, 0x4040, 8) | ? | — | 2 | 173 | 171 |
| puVar1 | (register, 0x4040, 8) | ? | — | 15 | 176 | 161 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pAnim | CAnimBlendAssociation * | 1 |
| pData | void * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| puVar1 | (register, 0x4040, 8) | 0x6da8a8 | STORE@0x6da8a8 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 17

## Decompiler AST

Nodes: 107 | Edges: 106

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6da888 | — |
| block_1 | BlockNode | B1 | 0x6da898 | — |
| block_2 | BlockNode | B2 | 0x6da8a8 | — |
| block_3 | BlockNode | B3 | 0x6da8ac | — |
| block_4 | BlockNode | B4 | 0x6da8b8 | — |
| block_5 | BlockNode | B5 | 0x6da8c0 | — |
| block_6 | BlockNode | B6 | 0x6da8c8 | — |
| block_7 | BlockNode | B7 | 0x6da8d4 | — |
| block_8 | BlockNode | B8 | 0x6da8ec | — |
| block_9 | BlockNode | B9 | 0x6da8f0 | — |
| stmt_0 | StmtNode | assignment | 0x6da88c | 0 |
| expr_1 | ExprNode | (unique, 0x1000002d, 8) (unique, 0x10000025, 8), (const, 0x28, 8) | — | — |
| stmt_2 | StmtNode | load | 0x6da88c | 1 |
| expr_3 | ExprNode | (unique, 0x10000035, 8) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6da88c | 2 |
| expr_5 | ExprNode | (unique, 0x10000025, 8) (register, 0x4008, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6da88c | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (unique, 0x1000002d, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6da88c | 4 |
| expr_9 | ExprNode | (register, 0x4048, 8) (unique, 0x10000035, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6da890 | 5 |
| expr_11 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (register, 0x4000, 8) | — | — |
| stmt_12 | StmtNode | branch | 0x6da894 | 6 |
| expr_13 | ExprNode | None (ram, 0x6da8a8, 1), (register, 0x108, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x6da89c | 7 |
| expr_15 | ExprNode | (unique, 0x10000045, 8) (unique, 0x1000003d, 8), (const, 0x30, 8) | — | — |
| stmt_16 | StmtNode | load | 0x6da89c | 8 |
| expr_17 | ExprNode | (unique, 0x1000004d, 8) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6da89c | 9 |
| expr_19 | ExprNode | (unique, 0x1000003d, 8) (register, 0x4008, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6da89c | 10 |
| expr_21 | ExprNode | (register, 0x4040, 8) (unique, 0x10000045, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6da89c | 11 |
| expr_23 | ExprNode | (register, 0x4048, 8) (unique, 0x1000004d, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6da8a0 | 12 |
| expr_25 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (register, 0x4000, 8) | — | — |
| stmt_26 | StmtNode | branch | 0x6da8a4 | 13 |
| expr_27 | ExprNode | None (ram, 0x6da8ac, 1), (register, 0x108, 1) | — | — |
| stmt_28 | StmtNode | store | 0x6da8a8 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6da8a8 | 15 |
| expr_31 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_32 | StmtNode | load | 0x6da8ac | 16 |
| expr_33 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6da8ac | 17 |
| expr_35 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x44, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6da8b0 | 18 |
| expr_37 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (const, 0x2f, 2) | — | — |
| stmt_38 | StmtNode | branch | 0x6da8b4 | 19 |
| expr_39 | ExprNode | None (ram, 0x6da8c0, 1), (register, 0x108, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x6da8bc | 20 |
| expr_41 | ExprNode | (unique, 0x1000005d, 8) (unique, 0x10000055, 8), (const, 0x10, 8) | — | — |
| stmt_42 | StmtNode | store | 0x6da8bc | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x6da8bc | 22 |
| expr_45 | ExprNode | (unique, 0x10000055, 8) (register, 0x4008, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6da8bc | 23 |
| expr_47 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000005d, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6da8c0 | 24 |
| expr_49 | ExprNode | (unique, 0x1000006d, 8) (unique, 0x10000065, 8), (const, 0x30, 8) | — | — |
| stmt_50 | StmtNode | load | 0x6da8c0 | 25 |
| expr_51 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6da8c0 | 26 |
| expr_53 | ExprNode | (unique, 0x10000065, 8) (register, 0x4008, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6da8c0 | 27 |
| expr_55 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000006d, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6da8c4 | 28 |
| expr_57 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | branch | 0x6da8c4 | 29 |
| expr_59 | ExprNode | None (ram, 0x6da8f0, 1), (unique, 0x31400, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x6da8c8 | 30 |
| expr_61 | ExprNode | (unique, 0x1000007d, 8) (unique, 0x10000075, 8), (const, 0x3b, 8) | — | — |
| stmt_62 | StmtNode | load | 0x6da8c8 | 31 |
| expr_63 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6da8c8 | 32 |
| expr_65 | ExprNode | (unique, 0x10000075, 8) (register, 0x4008, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6da8c8 | 33 |
| expr_67 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000007d, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6da8d0 | 34 |
| expr_69 | ExprNode | (unique, 0x1d00, 1) (unique, 0x4a100, 1), (const, 0x12, 1) | — | — |
| stmt_70 | StmtNode | branch | 0x6da8d0 | 35 |
| expr_71 | ExprNode | None (ram, 0x6da8f0, 1), (unique, 0x1d00, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x6da8dc | 36 |
| expr_73 | ExprNode | (unique, 0x4ee00, 4) (register, 0x4048, 4), (const, 0x1f, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x6da8dc | 37 |
| expr_75 | ExprNode | (unique, 0x4f000, 8) (unique, 0x4ee00, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x6da8dc | 38 |
| expr_77 | ExprNode | (unique, 0x4f200, 4) (const, 0x1, 4), (unique, 0x4f000, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6da8dc | 39 |
| expr_79 | ExprNode | (register, 0x4048, 4) (unique, 0x4a100, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x6da8e4 | 40 |
| expr_81 | ExprNode | (unique, 0x24900, 4) (unique, 0x4f200, 4), (const, 0x38002, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x6da8e8 | 41 |
| expr_83 | ExprNode | (unique, 0x31500, 1) (unique, 0x24900, 4), (const, 0x0, 4) | — | — |
| stmt_84 | StmtNode | branch | 0x6da8e8 | 42 |
| expr_85 | ExprNode | None (ram, 0x6da8f0, 1), (unique, 0x31500, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x6da8ec | 43 |
| expr_87 | ExprNode | (unique, 0x1000008d, 8) (unique, 0x10000085, 8), (const, 0x10, 8) | — | — |
| stmt_88 | StmtNode | store | 0x6da8ec | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x6da8ec | 45 |
| expr_91 | ExprNode | (unique, 0x10000085, 8) (register, 0x4008, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x6da8ec | 46 |
| expr_93 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000008d, 8) | — | — |
| stmt_94 | StmtNode | return | 0x6da8f0 | 47 |
| expr_95 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6da88c | (unique, 0x1000002d, 8) = (unique, 0x10000025, 8) + (const, 0x28, 8) | (unique, 0x1000002d, 8) | (unique, 0x10000025, 8), (const, 0x28, 8) | exact |
| 1 | 0x6da88c | (unique, 0x10000035, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000035, 8) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 2 | 0x6da88c | (unique, 0x10000025, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000025, 8) | (register, 0x4008, 8) | inferred |
| 3 | 0x6da88c | (register, 0x4040, 8) = cast((unique, 0x1000002d, 8)) | (register, 0x4040, 8) | (unique, 0x1000002d, 8) | inferred |
| 4 | 0x6da88c | (register, 0x4048, 8) = cast((unique, 0x10000035, 8)) | (register, 0x4048, 8) | (unique, 0x10000035, 8) | inferred |
| 5 | 0x6da890 | (register, 0x108, 1) = int_equal((register, 0x4048, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (register, 0x4000, 8) | inferred |
| 6 | 0x6da894 | if ((register, 0x108, 1)) goto (ram, 0x6da8a8, 1) |  | (ram, 0x6da8a8, 1), (register, 0x108, 1) | inferred |
| 7 | 0x6da89c | (unique, 0x10000045, 8) = (unique, 0x1000003d, 8) + (const, 0x30, 8) | (unique, 0x10000045, 8) | (unique, 0x1000003d, 8), (const, 0x30, 8) | exact |
| 8 | 0x6da89c | (unique, 0x1000004d, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000004d, 8) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 9 | 0x6da89c | (unique, 0x1000003d, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000003d, 8) | (register, 0x4008, 8) | inferred |
| 10 | 0x6da89c | (register, 0x4040, 8) = cast((unique, 0x10000045, 8)) | (register, 0x4040, 8) | (unique, 0x10000045, 8) | inferred |
| 11 | 0x6da89c | (register, 0x4048, 8) = cast((unique, 0x1000004d, 8)) | (register, 0x4048, 8) | (unique, 0x1000004d, 8) | inferred |
| 12 | 0x6da8a0 | (register, 0x108, 1) = int_equal((register, 0x4048, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (register, 0x4000, 8) | inferred |
| 13 | 0x6da8a4 | if ((register, 0x108, 1)) goto (ram, 0x6da8ac, 1) |  | (ram, 0x6da8ac, 1), (register, 0x108, 1) | inferred |
| 14 | 0x6da8a8 | *((register, 0x4040, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (register, 0x4040, 8), (const, 0x0, 8) | exact |
| 15 | 0x6da8a8 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 16 | 0x6da8ac | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 17 | 0x6da8ac | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x44, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x44, 8) | inferred |
| 18 | 0x6da8b0 | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (const, 0x2f, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x2f, 2) | inferred |
| 19 | 0x6da8b4 | if ((register, 0x108, 1)) goto (ram, 0x6da8c0, 1) |  | (ram, 0x6da8c0, 1), (register, 0x108, 1) | inferred |
| 20 | 0x6da8bc | (unique, 0x1000005d, 8) = (unique, 0x10000055, 8) + (const, 0x10, 8) | (unique, 0x1000005d, 8) | (unique, 0x10000055, 8), (const, 0x10, 8) | exact |
| 21 | 0x6da8bc | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 22 | 0x6da8bc | (unique, 0x10000055, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000055, 8) | (register, 0x4008, 8) | inferred |
| 23 | 0x6da8bc | (unique, 0xbc00, 8) = cast((unique, 0x1000005d, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000005d, 8) | inferred |
| 24 | 0x6da8c0 | (unique, 0x1000006d, 8) = (unique, 0x10000065, 8) + (const, 0x30, 8) | (unique, 0x1000006d, 8) | (unique, 0x10000065, 8), (const, 0x30, 8) | exact |
| 25 | 0x6da8c0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 26 | 0x6da8c0 | (unique, 0x10000065, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000065, 8) | (register, 0x4008, 8) | inferred |
| 27 | 0x6da8c0 | (unique, 0xc200, 8) = cast((unique, 0x1000006d, 8)) | (unique, 0xc200, 8) | (unique, 0x1000006d, 8) | inferred |
| 28 | 0x6da8c4 | (unique, 0x31400, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 29 | 0x6da8c4 | if ((unique, 0x31400, 1)) goto (ram, 0x6da8f0, 1) |  | (ram, 0x6da8f0, 1), (unique, 0x31400, 1) | inferred |
| 30 | 0x6da8c8 | (unique, 0x1000007d, 8) = (unique, 0x10000075, 8) + (const, 0x3b, 8) | (unique, 0x1000007d, 8) | (unique, 0x10000075, 8), (const, 0x3b, 8) | exact |
| 31 | 0x6da8c8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 32 | 0x6da8c8 | (unique, 0x10000075, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000075, 8) | (register, 0x4008, 8) | inferred |
| 33 | 0x6da8c8 | (unique, 0xbc00, 8) = cast((unique, 0x1000007d, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000007d, 8) | inferred |
| 34 | 0x6da8d0 | (unique, 0x1d00, 1) = int_less((unique, 0x4a100, 1), (const, 0x12, 1)) | (unique, 0x1d00, 1) | (unique, 0x4a100, 1), (const, 0x12, 1) | inferred |
| 35 | 0x6da8d0 | if ((unique, 0x1d00, 1)) goto (ram, 0x6da8f0, 1) |  | (ram, 0x6da8f0, 1), (unique, 0x1d00, 1) | inferred |
| 36 | 0x6da8dc | (unique, 0x4ee00, 4) = int_and((register, 0x4048, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (register, 0x4048, 4), (const, 0x1f, 4) | inferred |
| 37 | 0x6da8dc | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 38 | 0x6da8dc | (unique, 0x4f200, 4) = int_left((const, 0x1, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (const, 0x1, 4), (unique, 0x4f000, 8) | inferred |
| 39 | 0x6da8dc | (register, 0x4048, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4048, 4) | (unique, 0x4a100, 1) | inferred |
| 40 | 0x6da8e4 | (unique, 0x24900, 4) = int_and((unique, 0x4f200, 4), (const, 0x38002, 4)) | (unique, 0x24900, 4) | (unique, 0x4f200, 4), (const, 0x38002, 4) | inferred |
| 41 | 0x6da8e8 | (unique, 0x31500, 1) = int_notequal((unique, 0x24900, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24900, 4), (const, 0x0, 4) | inferred |
| 42 | 0x6da8e8 | if ((unique, 0x31500, 1)) goto (ram, 0x6da8f0, 1) |  | (ram, 0x6da8f0, 1), (unique, 0x31500, 1) | inferred |
| 43 | 0x6da8ec | (unique, 0x1000008d, 8) = (unique, 0x10000085, 8) + (const, 0x10, 8) | (unique, 0x1000008d, 8) | (unique, 0x10000085, 8), (const, 0x10, 8) | exact |
| 44 | 0x6da8ec | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 45 | 0x6da8ec | (unique, 0x10000085, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000085, 8) | (register, 0x4008, 8) | inferred |
| 46 | 0x6da8ec | (unique, 0xbc00, 8) = cast((unique, 0x1000008d, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000008d, 8) | inferred |
| 47 | 0x6da8f0 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x6da888\n0x6da894"]
    BB1["Block 1\n0x6da898\n0x6da8a4"]
    BB2["Block 2\n0x6da8a8\n0x6da8a8"]
    BB3["Block 3\n0x6da8ac\n0x6da8b4"]
    BB4["Block 4\n0x6da8b8\n0x6da8bc"]
    BB5["Block 5\n0x6da8c0\n0x6da8c4"]
    BB6["Block 6\n0x6da8c8\n0x6da8d0"]
    BB7["Block 7\n0x6da8d4\n0x6da8e8"]
    BB8["Block 8\n0x6da8ec\n0x6da8ec"]
    BB9["Block 9\n0x6da8f0\n0x6da8f0"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB9
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6da888 | 0x6da894 | 0 | 2 |
| 1 | 0x6da898 | 0x6da8a4 | 1 | 2 |
| 2 | 0x6da8a8 | 0x6da8a8 | 2 | 1 |
| 3 | 0x6da8ac | 0x6da8b4 | 2 | 2 |
| 4 | 0x6da8b8 | 0x6da8bc | 1 | 1 |
| 5 | 0x6da8c0 | 0x6da8c4 | 2 | 2 |
| 6 | 0x6da8c8 | 0x6da8d0 | 1 | 2 |
| 7 | 0x6da8d4 | 0x6da8e8 | 1 | 2 |
| 8 | 0x6da8ec | 0x6da8ec | 1 | 1 |
| 9 | 0x6da8f0 | 0x6da8f0 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x6da888\n0x6da897"]
    BB1["Block 1\n0x6da898\n0x6da8a7"]
    BB2["Block 2\n0x6da8a8\n0x6da8ab"]
    BB3["Block 3\n0x6da8ac\n0x6da8b7"]
    BB4["Block 4\n0x6da8b8\n0x6da8bf"]
    BB5["Block 5\n0x6da8c0\n0x6da8c7"]
    BB6["Block 6\n0x6da8c8\n0x6da8d3"]
    BB7["Block 7\n0x6da8d4\n0x6da8eb"]
    BB8["Block 8\n0x6da8ec\n0x6da8ef"]
    BB9["Block 9\n0x6da8f0\n0x6da8f3"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB9
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6da888 | 0x6da897 | 4 |
| 1 | 0x6da898 | 0x6da8a7 | 4 |
| 2 | 0x6da8a8 | 0x6da8ab | 1 |
| 3 | 0x6da8ac | 0x6da8b7 | 3 |
| 4 | 0x6da8b8 | 0x6da8bf | 2 |
| 5 | 0x6da8c0 | 0x6da8c7 | 2 |
| 6 | 0x6da8c8 | 0x6da8d3 | 3 |
| 7 | 0x6da8d4 | 0x6da8eb | 6 |
| 8 | 0x6da8ec | 0x6da8ef | 1 |
| 9 | 0x6da8f0 | 0x6da8f3 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 5 | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pAnim | CAnimBlendAssociation * |
| parameter | pData | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 10 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x94a630` | — | — | DATA | No | Yes |
| `0x989e18` | — | — | DATA | No | Yes |
| `0x87ec60` | — | — | INDIRECTION | No | Yes |
| `0x8eaa78` | — | — | DATA | No | Yes |
| `0x6daa40` | CTaskSimpleFight::StartAnim | CTaskSimpleFight | PARAM | No | Yes |
| `0x6dab90` | CTaskSimpleFight::StartAnim | CTaskSimpleFight | PARAM | No | Yes |
| `0x6dad74` | CTaskSimpleFight::StartAnim | CTaskSimpleFight | PARAM | No | Yes |
| `0x6dadbc` | CTaskSimpleFight::StartAnim | CTaskSimpleFight | PARAM | No | Yes |
| `0x6da4cc` | CTaskSimpleFight::ProcessPed | CTaskSimpleFight | PARAM | No | Yes |

## Class Context: `CTaskSimpleFight`

```mermaid
classDiagram
    class CTaskSimpleFight {
        CTaskSimple super_CTaskSimple
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        GetComboType()
        ControlFight()
        ~CTaskSimpleFight()
        CTaskSimpleFight()
        FightSetUpCol()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9337f8`
