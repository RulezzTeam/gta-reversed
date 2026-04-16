# Function: `TakesPriorityOver`

> **Qualified Name:** `CEventInWater::TakesPriorityOver`

| Property | Value |
| -------- | ----- |
| **Address** | `0x54a7b4` |
| **Signature** | `bool TakesPriorityOver(CEventInWater * this, CEvent * otherEvent)` |
| **Return Type** | `bool` |
| **Namespace** | `CEventInWater` |
| **Class** | `CEventInWater` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 43 |
| **Body Range** | `0x54a7b4` .. `0x54a85f` |

## Function Metadata

**Comment:**

Events.cpp:6469
DWARF DIE: 7bd462
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool TakesPriorityOver(CEventInWater * this, CEvent * otherEvent)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x54a7b4
 * Qualified namespace: CEventInWater
 * Class / struct (namespace): CEventInWater
 * Signature: bool TakesPriorityOver(CEventInWater * this, CEvent * otherEvent)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: int | int
 * TYPE: bool | bool
 * TYPE: CEventInWater * | CEventInWater
 * TYPE: CEvent * | CEvent
 */

/* Events.cpp:6469
   DWARF DIE: 7bd462
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool TakesPriorityOver(CEventInWater * this, CEvent * otherEvent) */

bool __thiscall CEventInWater::TakesPriorityOver(CEventInWater *this,CEvent *otherEvent)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = (*otherEvent->_vptr_CEvent[2])(otherEvent);
  if (((iVar2 == 8) || (iVar2 = (*otherEvent->_vptr_CEvent[2])(otherEvent), iVar2 == 9)) ||
     ((iVar2 = (*otherEvent->_vptr_CEvent[2])(otherEvent), iVar2 == 0x5d &&
      (1.0 < this->m_fBuoyancyFraction)))) {
    bVar1 = true;
  }
  else {
                    /* Begin: inline bool TakesPriorityOver(CEvent * this, CEvent * otherEvent) */
    iVar2 = (*(this->super_CEvent)._vptr_CEvent[3])(this);
    iVar3 = (*otherEvent->_vptr_CEvent[3])(otherEvent);
    bVar1 = iVar3 <= iVar2;
  }
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x54a7c4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000046, 8)` | Load value from memory address |
| 1 | `0x54a7c4` | **PTRSUB** | `(unique, 0x10000046, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x54a7d0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x54a7d0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 4 | `0x54a7d4` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 5 | `0x54a7d8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x8, 4)` | Integer equality comparison (==) |
| 6 | `0x54a7dc` | **CBRANCH** | `` | `(ram, 0x54a7f8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 7 | `0x54a7e0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000004e, 8)` | Load value from memory address |
| 8 | `0x54a7e0` | **PTRSUB** | `(unique, 0x1000004e, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x54a7e8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 10 | `0x54a7e8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x54a7ec` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 12 | `0x54a7f0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x9, 4)` | Integer equality comparison (==) |
| 13 | `0x54a7f4` | **CBRANCH** | `` | `(ram, 0x54a808, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 14 | `0x54a7f8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 15 | `0x54a7fc` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (unique, 0x5400, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x54a804` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 17 | `0x54a804` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 18 | `0x54a808` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000056, 8)` | Load value from memory address |
| 19 | `0x54a808` | **PTRSUB** | `(unique, 0x10000056, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x54a810` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 21 | `0x54a810` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x54a814` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 23 | `0x54a818` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x5d, 4)` | Integer equality comparison (==) |
| 24 | `0x54a81c` | **CBRANCH** | `` | `(ram, 0x54a830, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 25 | `0x54a820` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 26 | `0x54a820` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x54a82c` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 28 | `0x54a82c` | **CBRANCH** | `` | `(ram, 0x54a7f8, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 29 | `0x54a830` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000008e, 8)` | Load value from memory address |
| 30 | `0x54a830` | **PTRSUB** | `(unique, 0x10000066, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x54a830` | **PTRSUB** | `(unique, 0x1000008e, 8)` | `(unique, 0x10000066, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x54a838` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 33 | `0x54a838` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 34 | `0x54a83c` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 35 | `0x54a840` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000006e, 8)` | Load value from memory address |
| 36 | `0x54a840` | **PTRSUB** | `(unique, 0x1000006e, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x54a84c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 38 | `0x54a84c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 39 | `0x54a850` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 40 | `0x54a858` | **INT_SLESSEQUAL** | `(unique, 0x5400, 1)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | Signed integer less-than-or-equal (<=) |
| 41 | `0x54a85c` | **BRANCH** | `` | `(ram, 0x54a7fc, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |
| FLOAT_LESS | Floating-point less-than |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| BRANCH | Unconditional jump to target address |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar3 | (register, 0x4000, 4) | ? | — | 139 | 149 | 10 |
| bVar1 | (unique, 0x5400, 1) | ? | — | 149 | 415 | 266 |
| bVar1 | (register, 0x4000, 1) | ? | — | 271 | 415 | 144 |
| bVar1 | (register, 0x4000, 1) | ? | — | 413 | 415 | 2 |
| iVar2 | (register, 0x4000, 4) | ? | — | 28 | 34 | 6 |
| iVar2 | (register, 0x4000, 4) | ? | — | 47 | 53 | 6 |
| iVar2 | (register, 0x4000, 4) | ? | — | 83 | 89 | 6 |
| iVar2 | (register, 0x4000, 4) | ? | — | 130 | 149 | 19 |
| this | (register, 0x4000, 8) | ? | — | 130 | 470 | 340 |
| otherEvent | (register, 0x4008, 8) | ? | — | 28 | 471 | 443 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CEventInWater * | 1 |
| otherEvent | CEvent * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | 0x54a7fc | COPY@0x54a804 |

### SSA Def-Use Graph

Nodes: 10 | Edges: 27

## Decompiler AST

Nodes: 92 | Edges: 91

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x54a7b4 | — |
| block_1 | BlockNode | B1 | 0x54a7e0 | — |
| block_2 | BlockNode | B2 | 0x54a808 | — |
| block_3 | BlockNode | B3 | 0x54a820 | — |
| block_4 | BlockNode | B4 | 0x54a7f8 | — |
| block_5 | BlockNode | B5 | 0x54a830 | — |
| block_6 | BlockNode | B6 | 0x54a7fc | — |
| stmt_0 | StmtNode | load | 0x54a7c4 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000046, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x54a7c4 | 1 |
| expr_3 | ExprNode | (unique, 0x10000046, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | load | 0x54a7d0 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x54a7d0 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_8 | StmtNode | call | 0x54a7d4 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x54a7d8 | 5 |
| expr_11 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x8, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x54a7dc | 6 |
| expr_13 | ExprNode | None (ram, 0x54a7f8, 1), (register, 0x108, 1) | — | — |
| stmt_14 | StmtNode | load | 0x54a7e0 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000004e, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x54a7e0 | 8 |
| expr_17 | ExprNode | (unique, 0x1000004e, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | load | 0x54a7e8 | 9 |
| expr_19 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x54a7e8 | 10 |
| expr_21 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_22 | StmtNode | call | 0x54a7ec | 11 |
| expr_23 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x54a7f0 | 12 |
| expr_25 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x9, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x54a7f4 | 13 |
| expr_27 | ExprNode | None (ram, 0x54a808, 1), (register, 0x108, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x54a7f8 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x54a7fc | 15 |
| expr_31 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1), (unique, 0x5400, 1) | — | — |
| stmt_32 | StmtNode | return | 0x54a804 | 16 |
| expr_33 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x54a804 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |
| stmt_36 | StmtNode | load | 0x54a808 | 18 |
| expr_37 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000056, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x54a808 | 19 |
| expr_39 | ExprNode | (unique, 0x10000056, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | load | 0x54a810 | 20 |
| expr_41 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x54a810 | 21 |
| expr_43 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_44 | StmtNode | call | 0x54a814 | 22 |
| expr_45 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x54a818 | 23 |
| expr_47 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x5d, 4) | — | — |
| stmt_48 | StmtNode | branch | 0x54a81c | 24 |
| expr_49 | ExprNode | None (ram, 0x54a830, 1), (register, 0x108, 1) | — | — |
| stmt_50 | StmtNode | load | 0x54a820 | 25 |
| expr_51 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x54a820 | 26 |
| expr_53 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x54a82c | 27 |
| expr_55 | ExprNode | (unique, 0x2800, 1) (const, 0x3f800000, 4), (register, 0x5000, 4) | — | — |
| stmt_56 | StmtNode | branch | 0x54a82c | 28 |
| expr_57 | ExprNode | None (ram, 0x54a7f8, 1), (unique, 0x2800, 1) | — | — |
| stmt_58 | StmtNode | load | 0x54a830 | 29 |
| expr_59 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000008e, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x54a830 | 30 |
| expr_61 | ExprNode | (unique, 0x10000066, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x54a830 | 31 |
| expr_63 | ExprNode | (unique, 0x1000008e, 8) (unique, 0x10000066, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | load | 0x54a838 | 32 |
| expr_65 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x54a838 | 33 |
| expr_67 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_68 | StmtNode | call | 0x54a83c | 34 |
| expr_69 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_70 | StmtNode | load | 0x54a840 | 35 |
| expr_71 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000006e, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x54a840 | 36 |
| expr_73 | ExprNode | (unique, 0x1000006e, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | load | 0x54a84c | 37 |
| expr_75 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x54a84c | 38 |
| expr_77 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_78 | StmtNode | call | 0x54a850 | 39 |
| expr_79 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x54a858 | 40 |
| expr_81 | ExprNode | (unique, 0x5400, 1) (register, 0x4000, 4), (register, 0x4000, 4) | — | — |
| stmt_82 | StmtNode | branch | 0x54a85c | 41 |
| expr_83 | ExprNode | None (ram, 0x54a7fc, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x54a7c4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000046, 8) | exact |
| 1 | 0x54a7c4 | (unique, 0x10000046, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000046, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 2 | 0x54a7d0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x54a7d0 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 4 | 0x54a7d4 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4008, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 5 | 0x54a7d8 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x8, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x8, 4) | inferred |
| 6 | 0x54a7dc | if ((register, 0x108, 1)) goto (ram, 0x54a7f8, 1) |  | (ram, 0x54a7f8, 1), (register, 0x108, 1) | inferred |
| 7 | 0x54a7e0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000004e, 8) | exact |
| 8 | 0x54a7e0 | (unique, 0x1000004e, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000004e, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 9 | 0x54a7e8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 10 | 0x54a7e8 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 11 | 0x54a7ec | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4008, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 12 | 0x54a7f0 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x9, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x9, 4) | inferred |
| 13 | 0x54a7f4 | if ((register, 0x108, 1)) goto (ram, 0x54a808, 1) |  | (ram, 0x54a808, 1), (register, 0x108, 1) | inferred |
| 14 | 0x54a7f8 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 15 | 0x54a7fc | (register, 0x4000, 1) = phi((register, 0x4000, 1), (unique, 0x5400, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1), (unique, 0x5400, 1) | inferred |
| 16 | 0x54a804 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 17 | 0x54a804 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |
| 18 | 0x54a808 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000056, 8) | exact |
| 19 | 0x54a808 | (unique, 0x10000056, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000056, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 20 | 0x54a810 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 21 | 0x54a810 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 22 | 0x54a814 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4008, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 23 | 0x54a818 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x5d, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x5d, 4) | inferred |
| 24 | 0x54a81c | if ((register, 0x108, 1)) goto (ram, 0x54a830, 1) |  | (ram, 0x54a830, 1), (register, 0x108, 1) | inferred |
| 25 | 0x54a820 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 26 | 0x54a820 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 27 | 0x54a82c | (unique, 0x2800, 1) = float_less((const, 0x3f800000, 4), (register, 0x5000, 4)) | (unique, 0x2800, 1) | (const, 0x3f800000, 4), (register, 0x5000, 4) | inferred |
| 28 | 0x54a82c | if ((unique, 0x2800, 1)) goto (ram, 0x54a7f8, 1) |  | (ram, 0x54a7f8, 1), (unique, 0x2800, 1) | inferred |
| 29 | 0x54a830 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000008e, 8) | exact |
| 30 | 0x54a830 | (unique, 0x10000066, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000066, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 31 | 0x54a830 | (unique, 0x1000008e, 8) = ptrsub((unique, 0x10000066, 8), (const, 0x0, 8)) | (unique, 0x1000008e, 8) | (unique, 0x10000066, 8), (const, 0x0, 8) | inferred |
| 32 | 0x54a838 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 33 | 0x54a838 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 34 | 0x54a83c | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 35 | 0x54a840 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000006e, 8) | exact |
| 36 | 0x54a840 | (unique, 0x1000006e, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000006e, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 37 | 0x54a84c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 38 | 0x54a84c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 39 | 0x54a850 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4008, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 40 | 0x54a858 | (unique, 0x5400, 1) = int_slessequal((register, 0x4000, 4), (register, 0x4000, 4)) | (unique, 0x5400, 1) | (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 41 | 0x54a85c | branch((ram, 0x54a7fc, 1)) |  | (ram, 0x54a7fc, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x54a7b4\n0x54a7dc"]
    BB1["Block 1\n0x54a7e0\n0x54a7f4"]
    BB2["Block 2\n0x54a808\n0x54a81c"]
    BB3["Block 3\n0x54a820\n0x54a82c"]
    BB4["Block 4\n0x54a7f8\n0x54a7f8"]
    BB5["Block 5\n0x54a830\n0x54a85c"]
    BB6["Block 6\n0x54a7fc\n0x54a804"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB4
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB4
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x54a7b4 | 0x54a7dc | 0 | 2 |
| 1 | 0x54a7e0 | 0x54a7f4 | 1 | 2 |
| 2 | 0x54a808 | 0x54a81c | 1 | 2 |
| 3 | 0x54a820 | 0x54a82c | 1 | 2 |
| 4 | 0x54a7f8 | 0x54a7f8 | 3 | 1 |
| 5 | 0x54a830 | 0x54a85c | 2 | 1 |
| 6 | 0x54a7fc | 0x54a804 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x54a7b4\n0x54a7df"]
    BB1["Block 1\n0x54a7e0\n0x54a7f7"]
    BB2["Block 2\n0x54a7f8\n0x54a7fb"]
    BB3["Block 3\n0x54a7fc\n0x54a807"]
    BB4["Block 4\n0x54a808\n0x54a81f"]
    BB5["Block 5\n0x54a820\n0x54a82f"]
    BB6["Block 6\n0x54a830\n0x54a85f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB2
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x54a7b4 | 0x54a7df | 11 |
| 1 | 0x54a7e0 | 0x54a7f7 | 6 |
| 2 | 0x54a7f8 | 0x54a7fb | 1 |
| 3 | 0x54a7fc | 0x54a807 | 3 |
| 4 | 0x54a808 | 0x54a81f | 6 |
| 5 | 0x54a820 | 0x54a82f | 4 |
| 6 | 0x54a830 | 0x54a85f | 12 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 0 | 4 |
| 2 | 5 |
| 0 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEventInWater * |
| parameter | otherEvent | CEvent * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |

## Call Graph

```mermaid
flowchart LR
    TakesPriorityOver["TakesPriorityOver"]
    None_callee[""]
    TakesPriorityOver --->|"indirect"| None_callee
    None_callee[""]
    TakesPriorityOver --->|"indirect"| None_callee
    None_callee[""]
    TakesPriorityOver --->|"indirect"| None_callee
    None_callee[""]
    TakesPriorityOver --->|"indirect"| None_callee
    None_callee[""]
    TakesPriorityOver --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x54a7d4` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x54a7ec` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x54a814` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x54a83c` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x54a850` | Yes | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8747a0` | — | — | INDIRECTION | No | Yes |
| `0x8c0360` | — | — | DATA | No | Yes |
| `0x92e158` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CEventInWater::TakesPriorityOver | CEventInWater | WRITE | Yes | Yes |

## Class Context: `CEventInWater`

```mermaid
classDiagram
    class CEventInWater {
        CEvent super_CEvent
        float m_fBuoyancyFraction
        CEventInWater()
        CEventInWater()
        virtual ~CEventInWater()
        virtual AffectsPed()
        virtual TakesPriorityOver()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92e0e8`
