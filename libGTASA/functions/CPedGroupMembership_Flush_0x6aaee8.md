# Function: `Flush`

> **Qualified Name:** `CPedGroupMembership::Flush`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6aaee8` |
| **Signature** | `void Flush(CPedGroupMembership * this)` |
| **Return Type** | `void` |
| **Namespace** | `CPedGroupMembership` |
| **Class** | `CPedGroupMembership` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 49 |
| **Body Range** | `0x6aaee8` .. `0x6aafab` |

## Function Metadata

**Comment:**

PedGroup.cpp:70
DWARF DIE: dac03b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Flush(CPedGroupMembership * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6aaee8
 * Qualified namespace: CPedGroupMembership
 * Class / struct (namespace): CPedGroupMembership
 * Signature: void Flush(CPedGroupMembership * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RemoveMember @ 0x6aafac | CPedGroupMembership
 * TYPE: CPedGroupMembership * | CPedGroupMembership
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PedGroup.cpp:70
   DWARF DIE: dac03b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Flush(CPedGroupMembership * this) */

void __thiscall CPedGroupMembership::Flush(CPedGroupMembership *this)

{
                    /* Unresolved local var: int i@[???] */
  if (this->m_pMembers[0] != (CPed *)0x0) {
    RemoveMember(this,0);
  }
  if (this->m_pMembers[1] != (CPed *)0x0) {
    RemoveMember(this,1);
  }
  if (this->m_pMembers[2] != (CPed *)0x0) {
    RemoveMember(this,2);
  }
  if (this->m_pMembers[3] != (CPed *)0x0) {
    RemoveMember(this,3);
  }
  if (this->m_pMembers[4] != (CPed *)0x0) {
    RemoveMember(this,4);
  }
  if (this->m_pMembers[5] != (CPed *)0x0) {
    RemoveMember(this,5);
  }
  if (this->m_pMembers[6] != (CPed *)0x0) {
    RemoveMember(this,6);
  }
  if (this->m_pMembers[7] != (CPed *)0x0) {
    RemoveMember(this,7);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6aaef8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x6aaef8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6aaefc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x6aaefc` | **CBRANCH** | `` | `(ram, 0x6aaf0c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x6aaf08` | **CALL** | `` | `(ram, 0x6aafac, 8), (register, 0x4000, 8), (const, 0x0, 4)` | Direct function call |
| 5 | `0x6aaf0c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x6aaf0c` | **PTRSUB** | `(unique, 0x10000058, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6aaf0c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000058, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x6aaf10` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 9 | `0x6aaf10` | **CBRANCH** | `` | `(ram, 0x6aaf20, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 10 | `0x6aaf1c` | **CALL** | `` | `(ram, 0x6aafac, 8), (register, 0x4000, 8), (const, 0x1, 4)` | Direct function call |
| 11 | `0x6aaf20` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 12 | `0x6aaf20` | **PTRSUB** | `(unique, 0x10000068, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x6aaf20` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000068, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x6aaf24` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 15 | `0x6aaf24` | **CBRANCH** | `` | `(ram, 0x6aaf34, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 16 | `0x6aaf30` | **CALL** | `` | `(ram, 0x6aafac, 8), (register, 0x4000, 8), (const, 0x2, 4)` | Direct function call |
| 17 | `0x6aaf34` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 18 | `0x6aaf34` | **PTRSUB** | `(unique, 0x10000078, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x6aaf34` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000078, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x6aaf38` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 21 | `0x6aaf38` | **CBRANCH** | `` | `(ram, 0x6aaf48, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 22 | `0x6aaf44` | **CALL** | `` | `(ram, 0x6aafac, 8), (register, 0x4000, 8), (const, 0x3, 4)` | Direct function call |
| 23 | `0x6aaf48` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 24 | `0x6aaf48` | **PTRSUB** | `(unique, 0x10000088, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x6aaf48` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000088, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x6aaf4c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 27 | `0x6aaf4c` | **CBRANCH** | `` | `(ram, 0x6aaf5c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 28 | `0x6aaf58` | **CALL** | `` | `(ram, 0x6aafac, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 29 | `0x6aaf5c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 30 | `0x6aaf5c` | **PTRSUB** | `(unique, 0x10000098, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x6aaf5c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000098, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 32 | `0x6aaf60` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 33 | `0x6aaf60` | **CBRANCH** | `` | `(ram, 0x6aaf70, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 34 | `0x6aaf6c` | **CALL** | `` | `(ram, 0x6aafac, 8), (register, 0x4000, 8), (const, 0x5, 4)` | Direct function call |
| 35 | `0x6aaf70` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 36 | `0x6aaf70` | **PTRSUB** | `(unique, 0x100000a8, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x6aaf70` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100000a8, 8), (const, 0x6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 38 | `0x6aaf74` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 39 | `0x6aaf74` | **CBRANCH** | `` | `(ram, 0x6aaf84, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 40 | `0x6aaf80` | **CALL** | `` | `(ram, 0x6aafac, 8), (register, 0x4000, 8), (const, 0x6, 4)` | Direct function call |
| 41 | `0x6aaf84` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 42 | `0x6aaf84` | **PTRSUB** | `(unique, 0x100000b8, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x6aaf84` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100000b8, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 44 | `0x6aaf88` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 45 | `0x6aaf88` | **CBRANCH** | `` | `(ram, 0x6aafa0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 46 | `0x6aaf9c` | **CALL** | `` | `(ram, 0x6aafac, 8), (register, 0x4000, 8), (const, 0x7, 4)` | Direct function call |
| 47 | `0x6aaf9c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 48 | `0x6aafa8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 25 | 334 | 309 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPedGroupMembership * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 16

## Decompiler AST

Nodes: 116 | Edges: 115

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6aaee8 | — |
| block_1 | BlockNode | B1 | 0x6aaf00 | — |
| block_2 | BlockNode | B2 | 0x6aaf0c | — |
| block_3 | BlockNode | B3 | 0x6aaf14 | — |
| block_4 | BlockNode | B4 | 0x6aaf20 | — |
| block_5 | BlockNode | B5 | 0x6aaf28 | — |
| block_6 | BlockNode | B6 | 0x6aaf34 | — |
| block_7 | BlockNode | B7 | 0x6aaf3c | — |
| block_8 | BlockNode | B8 | 0x6aaf48 | — |
| block_9 | BlockNode | B9 | 0x6aaf50 | — |
| block_10 | BlockNode | B10 | 0x6aaf5c | — |
| block_11 | BlockNode | B11 | 0x6aaf64 | — |
| block_12 | BlockNode | B12 | 0x6aaf70 | — |
| block_13 | BlockNode | B13 | 0x6aaf78 | — |
| block_14 | BlockNode | B14 | 0x6aaf84 | — |
| block_15 | BlockNode | B15 | 0x6aafa0 | — |
| block_16 | BlockNode | B16 | 0x6aaf8c | — |
| stmt_0 | StmtNode | load | 0x6aaef8 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6aaef8 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6aaefc | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x6aaefc | 3 |
| expr_7 | ExprNode | None (ram, 0x6aaf0c, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | call | 0x6aaf08 | 4 |
| expr_9 | ExprNode | None (ram, 0x6aafac, 8), (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | load | 0x6aaf0c | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6aaf0c | 6 |
| expr_13 | ExprNode | (unique, 0x10000058, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6aaf0c | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000058, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6aaf10 | 8 |
| expr_17 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x6aaf10 | 9 |
| expr_19 | ExprNode | None (ram, 0x6aaf20, 1), (unique, 0x31600, 1) | — | — |
| stmt_20 | StmtNode | call | 0x6aaf1c | 10 |
| expr_21 | ExprNode | None (ram, 0x6aafac, 8), (register, 0x4000, 8), (const, 0x1, 4) | — | — |
| stmt_22 | StmtNode | load | 0x6aaf20 | 11 |
| expr_23 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6aaf20 | 12 |
| expr_25 | ExprNode | (unique, 0x10000068, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6aaf20 | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000068, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6aaf24 | 14 |
| expr_29 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | branch | 0x6aaf24 | 15 |
| expr_31 | ExprNode | None (ram, 0x6aaf34, 1), (unique, 0x31600, 1) | — | — |
| stmt_32 | StmtNode | call | 0x6aaf30 | 16 |
| expr_33 | ExprNode | None (ram, 0x6aafac, 8), (register, 0x4000, 8), (const, 0x2, 4) | — | — |
| stmt_34 | StmtNode | load | 0x6aaf34 | 17 |
| expr_35 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6aaf34 | 18 |
| expr_37 | ExprNode | (unique, 0x10000078, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6aaf34 | 19 |
| expr_39 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000078, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6aaf38 | 20 |
| expr_41 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | branch | 0x6aaf38 | 21 |
| expr_43 | ExprNode | None (ram, 0x6aaf48, 1), (unique, 0x31600, 1) | — | — |
| stmt_44 | StmtNode | call | 0x6aaf44 | 22 |
| expr_45 | ExprNode | None (ram, 0x6aafac, 8), (register, 0x4000, 8), (const, 0x3, 4) | — | — |
| stmt_46 | StmtNode | load | 0x6aaf48 | 23 |
| expr_47 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6aaf48 | 24 |
| expr_49 | ExprNode | (unique, 0x10000088, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6aaf48 | 25 |
| expr_51 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000088, 8), (const, 0x4, 8), (const, 0x8, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6aaf4c | 26 |
| expr_53 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | branch | 0x6aaf4c | 27 |
| expr_55 | ExprNode | None (ram, 0x6aaf5c, 1), (unique, 0x31600, 1) | — | — |
| stmt_56 | StmtNode | call | 0x6aaf58 | 28 |
| expr_57 | ExprNode | None (ram, 0x6aafac, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_58 | StmtNode | load | 0x6aaf5c | 29 |
| expr_59 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6aaf5c | 30 |
| expr_61 | ExprNode | (unique, 0x10000098, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6aaf5c | 31 |
| expr_63 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000098, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6aaf60 | 32 |
| expr_65 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | branch | 0x6aaf60 | 33 |
| expr_67 | ExprNode | None (ram, 0x6aaf70, 1), (unique, 0x31600, 1) | — | — |
| stmt_68 | StmtNode | call | 0x6aaf6c | 34 |
| expr_69 | ExprNode | None (ram, 0x6aafac, 8), (register, 0x4000, 8), (const, 0x5, 4) | — | — |
| stmt_70 | StmtNode | load | 0x6aaf70 | 35 |
| expr_71 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6aaf70 | 36 |
| expr_73 | ExprNode | (unique, 0x100000a8, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6aaf70 | 37 |
| expr_75 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000a8, 8), (const, 0x6, 8), (const, 0x8, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x6aaf74 | 38 |
| expr_77 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | branch | 0x6aaf74 | 39 |
| expr_79 | ExprNode | None (ram, 0x6aaf84, 1), (unique, 0x31600, 1) | — | — |
| stmt_80 | StmtNode | call | 0x6aaf80 | 40 |
| expr_81 | ExprNode | None (ram, 0x6aafac, 8), (register, 0x4000, 8), (const, 0x6, 4) | — | — |
| stmt_82 | StmtNode | load | 0x6aaf84 | 41 |
| expr_83 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x6aaf84 | 42 |
| expr_85 | ExprNode | (unique, 0x100000b8, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x6aaf84 | 43 |
| expr_87 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000b8, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x6aaf88 | 44 |
| expr_89 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | branch | 0x6aaf88 | 45 |
| expr_91 | ExprNode | None (ram, 0x6aafa0, 1), (unique, 0x31600, 1) | — | — |
| stmt_92 | StmtNode | call | 0x6aaf9c | 46 |
| expr_93 | ExprNode | None (ram, 0x6aafac, 8), (register, 0x4000, 8), (const, 0x7, 4) | — | — |
| stmt_94 | StmtNode | return | 0x6aaf9c | 47 |
| expr_95 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | return | 0x6aafa8 | 48 |
| expr_97 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6aaef8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x6aaef8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 2 | 0x6aaefc | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 3 | 0x6aaefc | if ((unique, 0x31600, 1)) goto (ram, 0x6aaf0c, 1) |  | (ram, 0x6aaf0c, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x6aaf08 | (ram, 0x6aafac, 8)((register, 0x4000, 8), (const, 0x0, 4)) |  | (ram, 0x6aafac, 8), (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 5 | 0x6aaf0c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x6aaf0c | (unique, 0x10000058, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000058, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 7 | 0x6aaf0c | (unique, 0xc200, 8) = ptradd((unique, 0x10000058, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000058, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 8 | 0x6aaf10 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 9 | 0x6aaf10 | if ((unique, 0x31600, 1)) goto (ram, 0x6aaf20, 1) |  | (ram, 0x6aaf20, 1), (unique, 0x31600, 1) | inferred |
| 10 | 0x6aaf1c | (ram, 0x6aafac, 8)((register, 0x4000, 8), (const, 0x1, 4)) |  | (ram, 0x6aafac, 8), (register, 0x4000, 8), (const, 0x1, 4) | inferred |
| 11 | 0x6aaf20 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 12 | 0x6aaf20 | (unique, 0x10000068, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000068, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 13 | 0x6aaf20 | (unique, 0xc200, 8) = ptradd((unique, 0x10000068, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000068, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 14 | 0x6aaf24 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 15 | 0x6aaf24 | if ((unique, 0x31600, 1)) goto (ram, 0x6aaf34, 1) |  | (ram, 0x6aaf34, 1), (unique, 0x31600, 1) | inferred |
| 16 | 0x6aaf30 | (ram, 0x6aafac, 8)((register, 0x4000, 8), (const, 0x2, 4)) |  | (ram, 0x6aafac, 8), (register, 0x4000, 8), (const, 0x2, 4) | inferred |
| 17 | 0x6aaf34 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 18 | 0x6aaf34 | (unique, 0x10000078, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000078, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 19 | 0x6aaf34 | (unique, 0xc200, 8) = ptradd((unique, 0x10000078, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000078, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 20 | 0x6aaf38 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 21 | 0x6aaf38 | if ((unique, 0x31600, 1)) goto (ram, 0x6aaf48, 1) |  | (ram, 0x6aaf48, 1), (unique, 0x31600, 1) | inferred |
| 22 | 0x6aaf44 | (ram, 0x6aafac, 8)((register, 0x4000, 8), (const, 0x3, 4)) |  | (ram, 0x6aafac, 8), (register, 0x4000, 8), (const, 0x3, 4) | inferred |
| 23 | 0x6aaf48 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 24 | 0x6aaf48 | (unique, 0x10000088, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000088, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 25 | 0x6aaf48 | (unique, 0xc200, 8) = ptradd((unique, 0x10000088, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000088, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 26 | 0x6aaf4c | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 27 | 0x6aaf4c | if ((unique, 0x31600, 1)) goto (ram, 0x6aaf5c, 1) |  | (ram, 0x6aaf5c, 1), (unique, 0x31600, 1) | inferred |
| 28 | 0x6aaf58 | (ram, 0x6aafac, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x6aafac, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 29 | 0x6aaf5c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 30 | 0x6aaf5c | (unique, 0x10000098, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000098, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 31 | 0x6aaf5c | (unique, 0xc200, 8) = ptradd((unique, 0x10000098, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000098, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 32 | 0x6aaf60 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 33 | 0x6aaf60 | if ((unique, 0x31600, 1)) goto (ram, 0x6aaf70, 1) |  | (ram, 0x6aaf70, 1), (unique, 0x31600, 1) | inferred |
| 34 | 0x6aaf6c | (ram, 0x6aafac, 8)((register, 0x4000, 8), (const, 0x5, 4)) |  | (ram, 0x6aafac, 8), (register, 0x4000, 8), (const, 0x5, 4) | inferred |
| 35 | 0x6aaf70 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 36 | 0x6aaf70 | (unique, 0x100000a8, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x100000a8, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 37 | 0x6aaf70 | (unique, 0xc200, 8) = ptradd((unique, 0x100000a8, 8), (const, 0x6, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000a8, 8), (const, 0x6, 8), (const, 0x8, 8) | inferred |
| 38 | 0x6aaf74 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 39 | 0x6aaf74 | if ((unique, 0x31600, 1)) goto (ram, 0x6aaf84, 1) |  | (ram, 0x6aaf84, 1), (unique, 0x31600, 1) | inferred |
| 40 | 0x6aaf80 | (ram, 0x6aafac, 8)((register, 0x4000, 8), (const, 0x6, 4)) |  | (ram, 0x6aafac, 8), (register, 0x4000, 8), (const, 0x6, 4) | inferred |
| 41 | 0x6aaf84 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 42 | 0x6aaf84 | (unique, 0x100000b8, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x100000b8, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 43 | 0x6aaf84 | (unique, 0xc200, 8) = ptradd((unique, 0x100000b8, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000b8, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 44 | 0x6aaf88 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 45 | 0x6aaf88 | if ((unique, 0x31600, 1)) goto (ram, 0x6aafa0, 1) |  | (ram, 0x6aafa0, 1), (unique, 0x31600, 1) | inferred |
| 46 | 0x6aaf9c | (ram, 0x6aafac, 8)((register, 0x4000, 8), (const, 0x7, 4)) |  | (ram, 0x6aafac, 8), (register, 0x4000, 8), (const, 0x7, 4) | inferred |
| 47 | 0x6aaf9c | return  |  | (const, 0x0, 8) | inferred |
| 48 | 0x6aafa8 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 17 | **Edges:** 23

```mermaid
flowchart TD
    BB0["Block 0\n0x6aaee8\n0x6aaefc"]
    BB1["Block 1\n0x6aaf00\n0x6aaf08"]
    BB2["Block 2\n0x6aaf0c\n0x6aaf10"]
    BB3["Block 3\n0x6aaf14\n0x6aaf1c"]
    BB4["Block 4\n0x6aaf20\n0x6aaf24"]
    BB5["Block 5\n0x6aaf28\n0x6aaf30"]
    BB6["Block 6\n0x6aaf34\n0x6aaf38"]
    BB7["Block 7\n0x6aaf3c\n0x6aaf44"]
    BB8["Block 8\n0x6aaf48\n0x6aaf4c"]
    BB9["Block 9\n0x6aaf50\n0x6aaf58"]
    BB10["Block 10\n0x6aaf5c\n0x6aaf60"]
    BB11["Block 11\n0x6aaf64\n0x6aaf6c"]
    BB12["Block 12\n0x6aaf70\n0x6aaf74"]
    BB13["Block 13\n0x6aaf78\n0x6aaf80"]
    BB14["Block 14\n0x6aaf84\n0x6aaf88"]
    BB15["Block 15\n0x6aafa0\n0x6aafa8"]
    BB16["Block 16\n0x6aaf8c\n0x6aaf9c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB16
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6aaee8 | 0x6aaefc | 0 | 2 |
| 1 | 0x6aaf00 | 0x6aaf08 | 1 | 1 |
| 2 | 0x6aaf0c | 0x6aaf10 | 2 | 2 |
| 3 | 0x6aaf14 | 0x6aaf1c | 1 | 1 |
| 4 | 0x6aaf20 | 0x6aaf24 | 2 | 2 |
| 5 | 0x6aaf28 | 0x6aaf30 | 1 | 1 |
| 6 | 0x6aaf34 | 0x6aaf38 | 2 | 2 |
| 7 | 0x6aaf3c | 0x6aaf44 | 1 | 1 |
| 8 | 0x6aaf48 | 0x6aaf4c | 2 | 2 |
| 9 | 0x6aaf50 | 0x6aaf58 | 1 | 1 |
| 10 | 0x6aaf5c | 0x6aaf60 | 2 | 2 |
| 11 | 0x6aaf64 | 0x6aaf6c | 1 | 1 |
| 12 | 0x6aaf70 | 0x6aaf74 | 2 | 2 |
| 13 | 0x6aaf78 | 0x6aaf80 | 1 | 1 |
| 14 | 0x6aaf84 | 0x6aaf88 | 2 | 2 |
| 15 | 0x6aafa0 | 0x6aafa8 | 1 | 0 |
| 16 | 0x6aaf8c | 0x6aaf9c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 17 | **Edges:** 23

```mermaid
flowchart TD
    BB0["Block 0\n0x6aaee8\n0x6aaeff"]
    BB1["Block 1\n0x6aaf00\n0x6aaf0b"]
    BB2["Block 2\n0x6aaf0c\n0x6aaf13"]
    BB3["Block 3\n0x6aaf14\n0x6aaf1f"]
    BB4["Block 4\n0x6aaf20\n0x6aaf27"]
    BB5["Block 5\n0x6aaf28\n0x6aaf33"]
    BB6["Block 6\n0x6aaf34\n0x6aaf3b"]
    BB7["Block 7\n0x6aaf3c\n0x6aaf47"]
    BB8["Block 8\n0x6aaf48\n0x6aaf4f"]
    BB9["Block 9\n0x6aaf50\n0x6aaf5b"]
    BB10["Block 10\n0x6aaf5c\n0x6aaf63"]
    BB11["Block 11\n0x6aaf64\n0x6aaf6f"]
    BB12["Block 12\n0x6aaf70\n0x6aaf77"]
    BB13["Block 13\n0x6aaf78\n0x6aaf83"]
    BB14["Block 14\n0x6aaf84\n0x6aaf8b"]
    BB15["Block 15\n0x6aaf8c\n0x6aaf9f"]
    BB16["Block 16\n0x6aafa0\n0x6aafab"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6aaee8 | 0x6aaeff | 6 |
| 1 | 0x6aaf00 | 0x6aaf0b | 3 |
| 2 | 0x6aaf0c | 0x6aaf13 | 2 |
| 3 | 0x6aaf14 | 0x6aaf1f | 3 |
| 4 | 0x6aaf20 | 0x6aaf27 | 2 |
| 5 | 0x6aaf28 | 0x6aaf33 | 3 |
| 6 | 0x6aaf34 | 0x6aaf3b | 2 |
| 7 | 0x6aaf3c | 0x6aaf47 | 3 |
| 8 | 0x6aaf48 | 0x6aaf4f | 2 |
| 9 | 0x6aaf50 | 0x6aaf5b | 3 |
| 10 | 0x6aaf5c | 0x6aaf63 | 2 |
| 11 | 0x6aaf64 | 0x6aaf6f | 3 |
| 12 | 0x6aaf70 | 0x6aaf77 | 2 |
| 13 | 0x6aaf78 | 0x6aaf83 | 3 |
| 14 | 0x6aaf84 | 0x6aaf8b | 2 |
| 15 | 0x6aaf8c | 0x6aaf9f | 5 |
| 16 | 0x6aafa0 | 0x6aafab | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 8 | 10 |
| 10 | 11 |
| 10 | 12 |
| 12 | 13 |
| 12 | 14 |
| 14 | 15 |
| 14 | 16 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPedGroupMembership * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6aafac, 8) |
| call_arg | callee: (ram, 0x6aafac, 8) |
| call_arg | callee: (ram, 0x6aafac, 8) |
| call_arg | callee: (ram, 0x6aafac, 8) |
| call_arg | callee: (ram, 0x6aafac, 8) |
| call_arg | callee: (ram, 0x6aafac, 8) |
| call_arg | callee: (ram, 0x6aafac, 8) |
| call_arg | callee: (ram, 0x6aafac, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Flush["Flush"]
    PlaceChatGroup_caller["PlaceChatGroup"]
    PlaceChatGroup_caller --> Flush
    Flush_caller["Flush"]
    Flush_caller --> Flush
    _CPedGroup_caller["~CPedGroup"]
    _CPedGroup_caller --> Flush
    Flush_caller["Flush"]
    Flush_caller --> Flush
    PlaceRandomGroup_caller["PlaceRandomGroup"]
    PlaceRandomGroup_caller --> Flush
    CleanUpForShutDown_caller["CleanUpForShutDown"]
    CleanUpForShutDown_caller --> Flush
    Process_caller["Process"]
    Process_caller --> Flush
    AddGroup_caller["AddGroup"]
    AddGroup_caller --> Flush
    RemoveGroup_caller["RemoveGroup"]
    RemoveGroup_caller --> Flush
    Init_caller["Init"]
    Init_caller --> Flush
    PlaceFormationGroup_caller["PlaceFormationGroup"]
    PlaceFormationGroup_caller --> Flush
    RemoveMember_callee["RemoveMember"]
    Flush -->|"call"| RemoveMember_callee
    RemoveMember_callee["RemoveMember"]
    Flush -->|"call"| RemoveMember_callee
    RemoveMember_callee["RemoveMember"]
    Flush -->|"call"| RemoveMember_callee
    RemoveMember_callee["RemoveMember"]
    Flush -->|"call"| RemoveMember_callee
    RemoveMember_callee["RemoveMember"]
    Flush -->|"call"| RemoveMember_callee
    RemoveMember_callee["RemoveMember"]
    Flush -->|"call"| RemoveMember_callee
    RemoveMember_callee["RemoveMember"]
    Flush -->|"call"| RemoveMember_callee
    RemoveMember_callee["RemoveMember"]
    Flush -->|"call"| RemoveMember_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `PlaceChatGroup` | `CPedGroupPlacer` | `0x6b32b8` |
| `Flush` | `CPedGroupMembership` | `0x3212b0` |
| `~CPedGroup` | `CPedGroup` | `0x6b1c7c` |
| `Flush` | `CPedGroup` | `0x6b1ccc` |
| `PlaceRandomGroup` | `CPedGroupPlacer` | `0x6b39c8` |
| `CleanUpForShutDown` | `CPedGroups` | `0x6b2968` |
| `Process` | `CPedGroups` | `0x6b26b0` |
| `AddGroup` | `CPedGroups` | `0x6b232c` |
| `RemoveGroup` | `CPedGroups` | `0x6b2454` |
| `Init` | `CPedGroups` | `0x6b24dc` |
| `PlaceFormationGroup` | `CPedGroupPlacer` | `0x6b2d64` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RemoveMember` | `CPedGroupMembership` | `0x6aafac` | `0x6aaf08` | No | No |  |
| `RemoveMember` | `CPedGroupMembership` | `0x6aafac` | `0x6aaf1c` | No | No |  |
| `RemoveMember` | `CPedGroupMembership` | `0x6aafac` | `0x6aaf30` | No | No |  |
| `RemoveMember` | `CPedGroupMembership` | `0x6aafac` | `0x6aaf44` | No | No |  |
| `RemoveMember` | `CPedGroupMembership` | `0x6aafac` | `0x6aaf58` | No | No |  |
| `RemoveMember` | `CPedGroupMembership` | `0x6aafac` | `0x6aaf6c` | No | No |  |
| `RemoveMember` | `CPedGroupMembership` | `0x6aafac` | `0x6aaf80` | No | No |  |
| `RemoveMember` | `CPedGroupMembership` | `0x6aafac` | `0x6aaf9c` | No | No |  |

## Reference Graph

**Incoming:** 30 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x941a08` | — | — | DATA | No | Yes |
| `0x3212bc` | CPedGroupMembership::Flush | CPedGroupMembership | COMPUTED_CALL | Yes | Yes |
| `0x87d3e0` | — | — | INDIRECTION | No | Yes |
| `0x8e4528` | — | — | DATA | No | Yes |
| `0x6aaee4` | CPedGroupMembership::~CPedGroupMembership | CPedGroupMembership | UNCONDITIONAL_JUMP | No | Yes |
| `0x6b1ce0` | CPedGroup::Flush | CPedGroup | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b2434` | CPedGroups::AddGroup | CPedGroups | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b248c` | CPedGroups::RemoveGroup | CPedGroups | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b250c` | CPedGroups::Init | CPedGroups | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b2544` | CPedGroups::Init | CPedGroups | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b2570` | CPedGroups::Init | CPedGroups | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b25a0` | CPedGroups::Init | CPedGroups | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b25d4` | CPedGroups::Init | CPedGroups | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b2610` | CPedGroups::Init | CPedGroups | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b2648` | CPedGroups::Init | CPedGroups | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b2684` | CPedGroups::Init | CPedGroups | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b27a0` | CPedGroups::Process | CPedGroups | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b2980` | CPedGroups::CleanUpForShutDown | CPedGroups | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b2994` | CPedGroups::CleanUpForShutDown | CPedGroups | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b29a8` | CPedGroups::CleanUpForShutDown | CPedGroups | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b29bc` | CPedGroups::CleanUpForShutDown | CPedGroups | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b29d8` | CPedGroups::CleanUpForShutDown | CPedGroups | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b29f8` | CPedGroups::CleanUpForShutDown | CPedGroups | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b2a18` | CPedGroups::CleanUpForShutDown | CPedGroups | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b2a38` | CPedGroups::CleanUpForShutDown | CPedGroups | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b2e7c` | CPedGroupPlacer::PlaceFormationGroup | CPedGroupPlacer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b33dc` | CPedGroupPlacer::PlaceChatGroup | CPedGroupPlacer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b3aec` | CPedGroupPlacer::PlaceRandomGroup | CPedGroupPlacer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b1ca0` | CPedGroup::~CPedGroup | CPedGroup | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CPedGroupMembership::Flush | CPedGroupMembership | WRITE | Yes | Yes |

## Class Context: `CPedGroupMembership`

```mermaid
classDiagram
    class CPedGroupMembership {
        CPedGroup * m_pPedGroup
        CPed *[8] m_pMembers
        float m_fMaxSeparation
        GetLeader()
        RemoveNFollowers()
        IsMember()
        SetLeader()
        RemoveMember()
    }
    note "No inheritance relations found"
```

