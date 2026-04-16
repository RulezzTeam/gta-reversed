# Function: `DeleteDuckAnimCB`

> **Qualified Name:** `CTaskSimpleDuck::DeleteDuckAnimCB`

| Property | Value |
| -------- | ----- |
| **Address** | `0x761144` |
| **Signature** | `void DeleteDuckAnimCB(CAnimBlendAssociation * pAnim, void * pData)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleDuck` |
| **Class** | `CTaskSimpleDuck` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 30 |
| **Body Range** | `0x761144` .. `0x7611bb` |

## Function Metadata

**Comment:**

TaskSecondary.cpp:2073
DWARF DIE: 106906a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x761144
 * Qualified namespace: CTaskSimpleDuck
 * Class / struct (namespace): CTaskSimpleDuck
 * Signature: void DeleteDuckAnimCB(CAnimBlendAssociation * pAnim, void * pData)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: void * | void
 * TYPE: CAnimBlendAssociation * | CAnimBlendAssociation
 * TYPE: char | char
 */

/* TaskSecondary.cpp:2073
   DWARF DIE: 106906a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CTaskSimpleDuck::DeleteDuckAnimCB(CAnimBlendAssociation *pAnim,void *pData)

{
  char cVar1;
  
                    /* Unresolved local var: CTaskSimpleDuck * pDuckTask@[DW_OP_reg1(x1)] */
  if (pAnim == (CAnimBlendAssociation *)0x0) {
    return;
  }
  if (pData == (void *)0x0) {
    return;
  }
  switch((int)pAnim->m_animId) {
  case 0x37:
    break;
  case 0x38:
  case 0x3a:
    cVar1 = *(char *)((long)pData + 0x29);
    *(undefined8 *)((long)pData + 0x20) = 0;
    goto joined_r0x007611ac;
  case 0x39:
  case 0x3b:
    cVar1 = *(char *)((long)pData + 0x29);
    *(undefined8 *)((long)pData + 0x20) = 0;
    *(undefined4 *)((long)pData + 0x2c) = 0;
joined_r0x007611ac:
    if (cVar1 == '\0') {
      return;
    }
    goto LAB_007611b0;
  default:
    if (pAnim->m_animId != 0x8d) {
      return;
    }
  }
  *(undefined8 *)((long)pData + 0x18) = 0;
  if ((*(long *)((long)pData + 0x20) == 0) || (*(char *)((long)pData + 0x29) == '\0')) {
LAB_007611b0:
    *(undefined1 *)((long)pData + 0x28) = 1;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x761144` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1 | `0x761144` | **CBRANCH** | `` | `(ram, 0x7611b8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x761148` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3 | `0x761148` | **CBRANCH** | `` | `(ram, 0x7611b8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x76114c` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 5 | `0x76114c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x761150` | **INT_SEXT** | `(register, 0x4048, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 7 | `0x76116c` | **BRANCHIND** | `` | `(register, 0x4048, 4)` | Indirect (computed) branch; target from register/memory |
| 8 | `0x761170` | **INT_ADD** | `(unique, 0x10000051, 8)` | `(unique, 0x10000049, 8), (const, 0x29, 8)` | Integer addition |
| 9 | `0x761170` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 10 | `0x761170` | **CAST** | `(unique, 0x10000049, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 11 | `0x761170` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000051, 8)` | Type cast without changing bit representation |
| 12 | `0x761174` | **INT_ADD** | `(unique, 0x10000061, 8)` | `(unique, 0x10000059, 8), (const, 0x20, 8)` | Integer addition |
| 13 | `0x761174` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 14 | `0x761174` | **CAST** | `(unique, 0x10000059, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 15 | `0x761174` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000061, 8)` | Type cast without changing bit representation |
| 16 | `0x761180` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 4), (const, 0x8d, 4)` | Integer inequality comparison (!=) |
| 17 | `0x761184` | **CBRANCH** | `` | `(ram, 0x7611b8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 18 | `0x761188` | **INT_ADD** | `(unique, 0x10000071, 8)` | `(unique, 0x10000069, 8), (const, 0x20, 8)` | Integer addition |
| 19 | `0x761188` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 20 | `0x761188` | **CAST** | `(unique, 0x10000069, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 21 | `0x761188` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000071, 8)` | Type cast without changing bit representation |
| 22 | `0x76118c` | **INT_ADD** | `(unique, 0x10000081, 8)` | `(unique, 0x10000079, 8), (const, 0x18, 8)` | Integer addition |
| 23 | `0x76118c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 24 | `0x76118c` | **CAST** | `(unique, 0x10000079, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 25 | `0x76118c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000081, 8)` | Type cast without changing bit representation |
| 26 | `0x761190` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 27 | `0x761190` | **CBRANCH** | `` | `(ram, 0x7611b0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 28 | `0x761194` | **INT_ADD** | `(unique, 0x10000091, 8)` | `(unique, 0x10000089, 8), (const, 0x29, 8)` | Integer addition |
| 29 | `0x761194` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 30 | `0x761194` | **CAST** | `(unique, 0x10000089, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 31 | `0x761194` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000091, 8)` | Type cast without changing bit representation |
| 32 | `0x761198` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 33 | `0x761198` | **CBRANCH** | `` | `(ram, 0x7611b8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 34 | `0x7611a0` | **INT_ADD** | `(unique, 0x10000021, 8)` | `(unique, 0x10000019, 8), (const, 0x29, 8)` | Integer addition |
| 35 | `0x7611a0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 36 | `0x7611a0` | **CAST** | `(unique, 0x10000019, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 37 | `0x7611a0` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000021, 8)` | Type cast without changing bit representation |
| 38 | `0x7611a4` | **INT_ADD** | `(unique, 0x10000031, 8)` | `(unique, 0x10000029, 8), (const, 0x20, 8)` | Integer addition |
| 39 | `0x7611a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 40 | `0x7611a4` | **CAST** | `(unique, 0x10000029, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 41 | `0x7611a4` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000031, 8)` | Type cast without changing bit representation |
| 42 | `0x7611a8` | **INT_ADD** | `(unique, 0x10000041, 8)` | `(unique, 0x10000039, 8), (const, 0x2c, 8)` | Integer addition |
| 43 | `0x7611a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 44 | `0x7611a8` | **CAST** | `(unique, 0x10000039, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 45 | `0x7611a8` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000041, 8)` | Type cast without changing bit representation |
| 46 | `0x7611ac` | **INT_EQUAL** | `(unique, 0x10000016, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 47 | `0x7611ac` | **CBRANCH** | `` | `(ram, 0x7611b8, 1), (unique, 0x10000016, 1)` | Conditional branch based on boolean condition |
| 48 | `0x7611ac` | **MULTIEQUAL** | `(unique, 0x4a100, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x7611b4` | **INT_ADD** | `(unique, 0x100000a1, 8)` | `(unique, 0x10000099, 8), (const, 0x28, 8)` | Integer addition |
| 50 | `0x7611b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 51 | `0x7611b4` | **CAST** | `(unique, 0x10000099, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 52 | `0x7611b4` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100000a1, 8)` | Type cast without changing bit representation |
| 53 | `0x7611b8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 54 | `0x7611b8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 55 | `0x7611b8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 56 | `0x7611b8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 57 | `0x7611b8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pData | (register, 0x4008, 8) | ? | — | 2 | 231 | 229 |
| pAnim | (register, 0x4000, 8) | ? | — | 0 | 206 | 206 |
| cVar1 | (unique, 0x4a100, 1) | ? | — | 85 | 208 | 123 |
| cVar1 | (unique, 0x4a100, 1) | ? | — | 77 | 208 | 131 |
| cVar1 | (unique, 0x4a100, 1) | ? | — | 88 | 208 | 120 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pData | void * | 1 |
| pAnim | CAnimBlendAssociation * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| cVar1 | (unique, 0x4a100, 1) | 0x7611ac | INT_EQUAL@0x7611ac |

### SSA Def-Use Graph

Nodes: 5 | Edges: 18

## Decompiler AST

Nodes: 132 | Edges: 131

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x761144 | — |
| block_1 | BlockNode | B1 | 0x7611b8 | — |
| block_2 | BlockNode | B2 | 0x761148 | — |
| block_3 | BlockNode | B3 | 0x7611b8 | — |
| block_4 | BlockNode | B4 | 0x76114c | — |
| block_5 | BlockNode | B5 | 0x761180 | — |
| block_6 | BlockNode | B6 | 0x7611b8 | — |
| block_7 | BlockNode | B7 | 0x7611a0 | — |
| block_8 | BlockNode | B8 | 0x761170 | — |
| block_9 | BlockNode | B9 | 0x7611ac | — |
| block_10 | BlockNode | B10 | 0x7611b8 | — |
| block_11 | BlockNode | B11 | 0x761188 | — |
| block_12 | BlockNode | B12 | 0x761194 | — |
| block_13 | BlockNode | B13 | 0x7611b0 | — |
| block_14 | BlockNode | B14 | 0x7611b8 | — |
| stmt_0 | StmtNode | assignment | 0x761144 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x761144 | 1 |
| expr_3 | ExprNode | None (ram, 0x7611b8, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x761148 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x761148 | 3 |
| expr_7 | ExprNode | None (ram, 0x7611b8, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | load | 0x76114c | 4 |
| expr_9 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x76114c | 5 |
| expr_11 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x44, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x761150 | 6 |
| expr_13 | ExprNode | (register, 0x4048, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_14 | StmtNode | branch | 0x76116c | 7 |
| expr_15 | ExprNode | None (register, 0x4048, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x761170 | 8 |
| expr_17 | ExprNode | (unique, 0x10000051, 8) (unique, 0x10000049, 8), (const, 0x29, 8) | — | — |
| stmt_18 | StmtNode | load | 0x761170 | 9 |
| expr_19 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x761170 | 10 |
| expr_21 | ExprNode | (unique, 0x10000049, 8) (register, 0x4008, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x761170 | 11 |
| expr_23 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000051, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x761174 | 12 |
| expr_25 | ExprNode | (unique, 0x10000061, 8) (unique, 0x10000059, 8), (const, 0x20, 8) | — | — |
| stmt_26 | StmtNode | store | 0x761174 | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x761174 | 14 |
| expr_29 | ExprNode | (unique, 0x10000059, 8) (register, 0x4008, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x761174 | 15 |
| expr_31 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000061, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x761180 | 16 |
| expr_33 | ExprNode | (register, 0x108, 1) (register, 0x4048, 4), (const, 0x8d, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x761184 | 17 |
| expr_35 | ExprNode | None (ram, 0x7611b8, 1), (register, 0x108, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x761188 | 18 |
| expr_37 | ExprNode | (unique, 0x10000071, 8) (unique, 0x10000069, 8), (const, 0x20, 8) | — | — |
| stmt_38 | StmtNode | load | 0x761188 | 19 |
| expr_39 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x761188 | 20 |
| expr_41 | ExprNode | (unique, 0x10000069, 8) (register, 0x4008, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x761188 | 21 |
| expr_43 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000071, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x76118c | 22 |
| expr_45 | ExprNode | (unique, 0x10000081, 8) (unique, 0x10000079, 8), (const, 0x18, 8) | — | — |
| stmt_46 | StmtNode | store | 0x76118c | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x76118c | 24 |
| expr_49 | ExprNode | (unique, 0x10000079, 8) (register, 0x4008, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x76118c | 25 |
| expr_51 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000081, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x761190 | 26 |
| expr_53 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | branch | 0x761190 | 27 |
| expr_55 | ExprNode | None (ram, 0x7611b0, 1), (unique, 0x31600, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x761194 | 28 |
| expr_57 | ExprNode | (unique, 0x10000091, 8) (unique, 0x10000089, 8), (const, 0x29, 8) | — | — |
| stmt_58 | StmtNode | load | 0x761194 | 29 |
| expr_59 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x761194 | 30 |
| expr_61 | ExprNode | (unique, 0x10000089, 8) (register, 0x4008, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x761194 | 31 |
| expr_63 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000091, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x761198 | 32 |
| expr_65 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_66 | StmtNode | branch | 0x761198 | 33 |
| expr_67 | ExprNode | None (ram, 0x7611b8, 1), (unique, 0x31300, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x7611a0 | 34 |
| expr_69 | ExprNode | (unique, 0x10000021, 8) (unique, 0x10000019, 8), (const, 0x29, 8) | — | — |
| stmt_70 | StmtNode | load | 0x7611a0 | 35 |
| expr_71 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x7611a0 | 36 |
| expr_73 | ExprNode | (unique, 0x10000019, 8) (register, 0x4008, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x7611a0 | 37 |
| expr_75 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000021, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x7611a4 | 38 |
| expr_77 | ExprNode | (unique, 0x10000031, 8) (unique, 0x10000029, 8), (const, 0x20, 8) | — | — |
| stmt_78 | StmtNode | store | 0x7611a4 | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x7611a4 | 40 |
| expr_81 | ExprNode | (unique, 0x10000029, 8) (register, 0x4008, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x7611a4 | 41 |
| expr_83 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000031, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x7611a8 | 42 |
| expr_85 | ExprNode | (unique, 0x10000041, 8) (unique, 0x10000039, 8), (const, 0x2c, 8) | — | — |
| stmt_86 | StmtNode | store | 0x7611a8 | 43 |
| expr_87 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x7611a8 | 44 |
| expr_89 | ExprNode | (unique, 0x10000039, 8) (register, 0x4008, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x7611a8 | 45 |
| expr_91 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000041, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x7611ac | 46 |
| expr_93 | ExprNode | (unique, 0x10000016, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_94 | StmtNode | branch | 0x7611ac | 47 |
| expr_95 | ExprNode | None (ram, 0x7611b8, 1), (unique, 0x10000016, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x7611ac | 48 |
| expr_97 | ExprNode | (unique, 0x4a100, 1) (unique, 0x4a100, 1), (unique, 0x4a100, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x7611b4 | 49 |
| expr_99 | ExprNode | (unique, 0x100000a1, 8) (unique, 0x10000099, 8), (const, 0x28, 8) | — | — |
| stmt_100 | StmtNode | store | 0x7611b4 | 50 |
| expr_101 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x7611b4 | 51 |
| expr_103 | ExprNode | (unique, 0x10000099, 8) (register, 0x4008, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x7611b4 | 52 |
| expr_105 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000a1, 8) | — | — |
| stmt_106 | StmtNode | return | 0x7611b8 | 53 |
| expr_107 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | return | 0x7611b8 | 54 |
| expr_109 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | return | 0x7611b8 | 55 |
| expr_111 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | return | 0x7611b8 | 56 |
| expr_113 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | return | 0x7611b8 | 57 |
| expr_115 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x761144 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 1 | 0x761144 | if ((unique, 0x31600, 1)) goto (ram, 0x7611b8, 1) |  | (ram, 0x7611b8, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x761148 | (unique, 0x31600, 1) = int_equal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 3 | 0x761148 | if ((unique, 0x31600, 1)) goto (ram, 0x7611b8, 1) |  | (ram, 0x7611b8, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x76114c | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 5 | 0x76114c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x44, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x44, 8) | inferred |
| 6 | 0x761150 | (register, 0x4048, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4048, 4) | (unique, 0x4bb00, 2) | inferred |
| 7 | 0x76116c | goto *((register, 0x4048, 4)) |  | (register, 0x4048, 4) | inferred |
| 8 | 0x761170 | (unique, 0x10000051, 8) = (unique, 0x10000049, 8) + (const, 0x29, 8) | (unique, 0x10000051, 8) | (unique, 0x10000049, 8), (const, 0x29, 8) | exact |
| 9 | 0x761170 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 10 | 0x761170 | (unique, 0x10000049, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000049, 8) | (register, 0x4008, 8) | inferred |
| 11 | 0x761170 | (unique, 0xbc00, 8) = cast((unique, 0x10000051, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000051, 8) | inferred |
| 12 | 0x761174 | (unique, 0x10000061, 8) = (unique, 0x10000059, 8) + (const, 0x20, 8) | (unique, 0x10000061, 8) | (unique, 0x10000059, 8), (const, 0x20, 8) | exact |
| 13 | 0x761174 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 14 | 0x761174 | (unique, 0x10000059, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000059, 8) | (register, 0x4008, 8) | inferred |
| 15 | 0x761174 | (unique, 0xc200, 8) = cast((unique, 0x10000061, 8)) | (unique, 0xc200, 8) | (unique, 0x10000061, 8) | inferred |
| 16 | 0x761180 | (register, 0x108, 1) = int_notequal((register, 0x4048, 4), (const, 0x8d, 4)) | (register, 0x108, 1) | (register, 0x4048, 4), (const, 0x8d, 4) | inferred |
| 17 | 0x761184 | if ((register, 0x108, 1)) goto (ram, 0x7611b8, 1) |  | (ram, 0x7611b8, 1), (register, 0x108, 1) | inferred |
| 18 | 0x761188 | (unique, 0x10000071, 8) = (unique, 0x10000069, 8) + (const, 0x20, 8) | (unique, 0x10000071, 8) | (unique, 0x10000069, 8), (const, 0x20, 8) | exact |
| 19 | 0x761188 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 20 | 0x761188 | (unique, 0x10000069, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000069, 8) | (register, 0x4008, 8) | inferred |
| 21 | 0x761188 | (unique, 0xc200, 8) = cast((unique, 0x10000071, 8)) | (unique, 0xc200, 8) | (unique, 0x10000071, 8) | inferred |
| 22 | 0x76118c | (unique, 0x10000081, 8) = (unique, 0x10000079, 8) + (const, 0x18, 8) | (unique, 0x10000081, 8) | (unique, 0x10000079, 8), (const, 0x18, 8) | exact |
| 23 | 0x76118c | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 24 | 0x76118c | (unique, 0x10000079, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000079, 8) | (register, 0x4008, 8) | inferred |
| 25 | 0x76118c | (unique, 0xc200, 8) = cast((unique, 0x10000081, 8)) | (unique, 0xc200, 8) | (unique, 0x10000081, 8) | inferred |
| 26 | 0x761190 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 27 | 0x761190 | if ((unique, 0x31600, 1)) goto (ram, 0x7611b0, 1) |  | (ram, 0x7611b0, 1), (unique, 0x31600, 1) | inferred |
| 28 | 0x761194 | (unique, 0x10000091, 8) = (unique, 0x10000089, 8) + (const, 0x29, 8) | (unique, 0x10000091, 8) | (unique, 0x10000089, 8), (const, 0x29, 8) | exact |
| 29 | 0x761194 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 30 | 0x761194 | (unique, 0x10000089, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000089, 8) | (register, 0x4008, 8) | inferred |
| 31 | 0x761194 | (unique, 0xbc00, 8) = cast((unique, 0x10000091, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000091, 8) | inferred |
| 32 | 0x761198 | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 33 | 0x761198 | if ((unique, 0x31300, 1)) goto (ram, 0x7611b8, 1) |  | (ram, 0x7611b8, 1), (unique, 0x31300, 1) | inferred |
| 34 | 0x7611a0 | (unique, 0x10000021, 8) = (unique, 0x10000019, 8) + (const, 0x29, 8) | (unique, 0x10000021, 8) | (unique, 0x10000019, 8), (const, 0x29, 8) | exact |
| 35 | 0x7611a0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 36 | 0x7611a0 | (unique, 0x10000019, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000019, 8) | (register, 0x4008, 8) | inferred |
| 37 | 0x7611a0 | (unique, 0xbc00, 8) = cast((unique, 0x10000021, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000021, 8) | inferred |
| 38 | 0x7611a4 | (unique, 0x10000031, 8) = (unique, 0x10000029, 8) + (const, 0x20, 8) | (unique, 0x10000031, 8) | (unique, 0x10000029, 8), (const, 0x20, 8) | exact |
| 39 | 0x7611a4 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 40 | 0x7611a4 | (unique, 0x10000029, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000029, 8) | (register, 0x4008, 8) | inferred |
| 41 | 0x7611a4 | (unique, 0xc200, 8) = cast((unique, 0x10000031, 8)) | (unique, 0xc200, 8) | (unique, 0x10000031, 8) | inferred |
| 42 | 0x7611a8 | (unique, 0x10000041, 8) = (unique, 0x10000039, 8) + (const, 0x2c, 8) | (unique, 0x10000041, 8) | (unique, 0x10000039, 8), (const, 0x2c, 8) | exact |
| 43 | 0x7611a8 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 44 | 0x7611a8 | (unique, 0x10000039, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000039, 8) | (register, 0x4008, 8) | inferred |
| 45 | 0x7611a8 | (unique, 0xc000, 8) = cast((unique, 0x10000041, 8)) | (unique, 0xc000, 8) | (unique, 0x10000041, 8) | inferred |
| 46 | 0x7611ac | (unique, 0x10000016, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x10000016, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 47 | 0x7611ac | if ((unique, 0x10000016, 1)) goto (ram, 0x7611b8, 1) |  | (ram, 0x7611b8, 1), (unique, 0x10000016, 1) | inferred |
| 48 | 0x7611ac | (unique, 0x4a100, 1) = phi((unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (unique, 0x4a100, 1) | (unique, 0x4a100, 1), (unique, 0x4a100, 1) | inferred |
| 49 | 0x7611b4 | (unique, 0x100000a1, 8) = (unique, 0x10000099, 8) + (const, 0x28, 8) | (unique, 0x100000a1, 8) | (unique, 0x10000099, 8), (const, 0x28, 8) | exact |
| 50 | 0x7611b4 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 51 | 0x7611b4 | (unique, 0x10000099, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000099, 8) | (register, 0x4008, 8) | inferred |
| 52 | 0x7611b4 | (unique, 0xbc00, 8) = cast((unique, 0x100000a1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000a1, 8) | inferred |
| 53 | 0x7611b8 | return  |  | (const, 0x0, 8) | inferred |
| 54 | 0x7611b8 | return  |  | (const, 0x0, 8) | inferred |
| 55 | 0x7611b8 | return  |  | (const, 0x0, 8) | inferred |
| 56 | 0x7611b8 | return  |  | (const, 0x0, 8) | inferred |
| 57 | 0x7611b8 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x761144\n0x761144"]
    BB1["Block 1\n0x7611b8\n0x7611b8"]
    BB2["Block 2\n0x761148\n0x761148"]
    BB3["Block 3\n0x7611b8\n0x7611b8"]
    BB4["Block 4\n0x76114c\n0x76116c"]
    BB5["Block 5\n0x761180\n0x761184"]
    BB6["Block 6\n0x7611b8\n0x7611b8"]
    BB7["Block 7\n0x7611a0\n0x7611ac"]
    BB8["Block 8\n0x761170\n0x761178"]
    BB9["Block 9\n0x7611ac\n0x7611ac"]
    BB10["Block 10\n0x7611b8\n0x7611b8"]
    BB11["Block 11\n0x761188\n0x761190"]
    BB12["Block 12\n0x761194\n0x761198"]
    BB13["Block 13\n0x7611b0\n0x7611b4"]
    BB14["Block 14\n0x7611b8\n0x7611b8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB14
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB14
    BB4 -->|"switch case"| BB11
    BB4 -->|"switch case"| BB8
    BB4 -->|"switch case"| BB7
    BB4 -->|"switch case"| BB5
    BB5 -->|"branch false"| BB11
    BB5 -->|"branch true"| BB14
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB13
    BB9 -->|"branch true"| BB14
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB13
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x761144 | 0x761144 | 0 | 2 |
| 1 | 0x7611b8 | 0x7611b8 | 1 | 0 |
| 2 | 0x761148 | 0x761148 | 1 | 2 |
| 3 | 0x7611b8 | 0x7611b8 | 1 | 0 |
| 4 | 0x76114c | 0x76116c | 1 | 4 |
| 5 | 0x761180 | 0x761184 | 1 | 2 |
| 6 | 0x7611b8 | 0x7611b8 | 1 | 0 |
| 7 | 0x7611a0 | 0x7611ac | 1 | 1 |
| 8 | 0x761170 | 0x761178 | 1 | 1 |
| 9 | 0x7611ac | 0x7611ac | 2 | 2 |
| 10 | 0x7611b8 | 0x7611b8 | 1 | 0 |
| 11 | 0x761188 | 0x761190 | 2 | 2 |
| 12 | 0x761194 | 0x761198 | 1 | 2 |
| 13 | 0x7611b0 | 0x7611b4 | 3 | 1 |
| 14 | 0x7611b8 | 0x7611b8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 14 | **Edges:** 23

```mermaid
flowchart TD
    BB0["Block 0\n0x761144\n0x761147"]
    BB1["Block 1\n0x761148\n0x76114b"]
    BB2["Block 2\n0x76114c\n0x76115b"]
    BB3["Block 3\n0x76115c\n0x76116b"]
    BB4["Block 4\n0x76116c\n0x76116f"]
    BB5["Block 5\n0x761170\n0x76117b"]
    BB6["Block 6\n0x76117c\n0x76117f"]
    BB7["Block 7\n0x761180\n0x761187"]
    BB8["Block 8\n0x761188\n0x761193"]
    BB9["Block 9\n0x761194\n0x76119b"]
    BB10["Block 10\n0x76119c\n0x76119f"]
    BB11["Block 11\n0x7611a0\n0x7611af"]
    BB12["Block 12\n0x7611b0\n0x7611b7"]
    BB13["Block 13\n0x7611b8\n0x7611bb"]
    BB0 -->|"CONDITIONAL JUMP"| BB13
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB13
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB7
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"COMPUTED JUMP"| BB8
    BB4 -->|"COMPUTED JUMP"| BB5
    BB4 -->|"COMPUTED JUMP"| BB11
    BB5 -->|"CONDITIONAL JUMP"| BB12
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB13
    BB7 -->|"CONDITIONAL JUMP"| BB13
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB12
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB13
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB12
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x761144 | 0x761147 | 1 |
| 1 | 0x761148 | 0x76114b | 1 |
| 2 | 0x76114c | 0x76115b | 4 |
| 3 | 0x76115c | 0x76116b | 4 |
| 4 | 0x76116c | 0x76116f | 1 |
| 5 | 0x761170 | 0x76117b | 3 |
| 6 | 0x76117c | 0x76117f | 1 |
| 7 | 0x761180 | 0x761187 | 2 |
| 8 | 0x761188 | 0x761193 | 3 |
| 9 | 0x761194 | 0x76119b | 2 |
| 10 | 0x76119c | 0x76119f | 1 |
| 11 | 0x7611a0 | 0x7611af | 4 |
| 12 | 0x7611b0 | 0x7611b7 | 2 |
| 13 | 0x7611b8 | 0x7611bb | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 2 |
| 2 | 4 |
| 4 | 5 |
| 4 | 7 |
| 4 | 8 |
| 4 | 9 |
| 4 | 11 |
| 11 | 12 |
| 4 | 13 |
| 0 | 14 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 4 | — | 4 | 0..3 | 11, 8, 7, 5 | out_edges=4 |
| jump_table_candidate | 4 | 0x76116c | None | unknown |  | LOAD |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pData | void * |
| parameter | pAnim | CAnimBlendAssociation * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 9 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x94c230` | — | — | DATA | No | Yes |
| `0x884058` | — | — | INDIRECTION | No | Yes |
| `0x9003e8` | — | — | DATA | No | Yes |
| `0x76122c` | CTaskSimpleDuck::SetMoveAnim | CTaskSimpleDuck | PARAM | No | Yes |
| `0x761290` | CTaskSimpleDuck::SetMoveAnim | CTaskSimpleDuck | PARAM | No | Yes |
| `0x7612f4` | CTaskSimpleDuck::SetMoveAnim | CTaskSimpleDuck | PARAM | No | Yes |
| `0x761738` | CTaskSimpleDuckWhileShotsWhizzing::ProcessPed | CTaskSimpleDuckWhileShotsWhizzing | PARAM | No | Yes |
| `0x7610bc` | CTaskSimpleDuck::ProcessPed | CTaskSimpleDuck | PARAM | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x7611b8` | CTaskSimpleDuck::DeleteDuckAnimCB | CTaskSimpleDuck::DeleteDuckAnimCB | CTaskSimpleDuck | CONDITIONAL_JUMP | No | Yes |

## Class Context: `CTaskSimpleDuck`

```mermaid
classDiagram
    class CTaskSimpleDuck {
        CTaskSimple super_CTaskSimple
        uint32 m_nStartTime
        uint16 m_nLengthOfDuck
        int16 m_nShotWhizzingCounter
        CAnimBlendAssociation * m_pDuckAnim
        ControlDuckMove()
        CanPedDuck()
        SetControlType()
        AbortBecauseOfOtherDuck()
        ForceStopMove()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93b248`
