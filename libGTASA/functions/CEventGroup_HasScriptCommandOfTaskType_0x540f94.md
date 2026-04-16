# Function: `HasScriptCommandOfTaskType`

> **Qualified Name:** `CEventGroup::HasScriptCommandOfTaskType`

| Property | Value |
| -------- | ----- |
| **Address** | `0x540f94` |
| **Signature** | `bool HasScriptCommandOfTaskType(CEventGroup * this, int iTaskType)` |
| **Return Type** | `bool` |
| **Namespace** | `CEventGroup` |
| **Class** | `CEventGroup` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 37 |
| **Body Range** | `0x540f94` .. `0x541027` |

## Function Metadata

**Comment:**

EventGroup.cpp:359
DWARF DIE: 79d264
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool HasScriptCommandOfTaskType(CEventGroup * this, int iTaskType)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x540f94
 * Qualified namespace: CEventGroup
 * Class / struct (namespace): CEventGroup
 * Signature: bool HasScriptCommandOfTaskType(CEventGroup * this, int iTaskType)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: long * | long
 * TYPE: int | int
 * TYPE: CEventGroup * | CEventGroup
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* EventGroup.cpp:359
   DWARF DIE: 79d264
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool HasScriptCommandOfTaskType(CEventGroup * this, int iTaskType) */

bool __thiscall CEventGroup::HasScriptCommandOfTaskType(CEventGroup *this,int iTaskType)

{
  int iVar1;
  long *plVar2;
  long lVar3;
  
                    /* Unresolved local var: int i@[???]
                       Unresolved local var: bool b@[???] */
  if (0 < this->m_iNoOfEvents) {
    lVar3 = 0;
    do {
                    /* Begin: lexical_block_0
                       Unresolved local var: CEventScriptCommand * p@[???] */
      if ((((this->m_events[lVar3] != (CEvent *)0x0) &&
           (iVar1 = (*this->m_events[lVar3]->_vptr_CEvent[2])(), iVar1 == 0x20)) &&
          (plVar2 = *(long **)&this->m_events[lVar3][1].m_iAccumulatedTime, plVar2 != (long *)0x0))
         && (iVar1 = (**(code **)(*plVar2 + 0x28))(), iVar1 == iTaskType)) {
        return true;
      }
      lVar3 = lVar3 + 1;
    } while (lVar3 < this->m_iNoOfEvents);
  }
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x540fa8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x540fa8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x540fb4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 3 | `0x540fb4` | **CBRANCH** | `` | `(ram, 0x54100c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 4 | `0x540fb8` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 5 | `0x540fc0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 6 | `0x540fc0` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x540fc0` | **PTRSUB** | `(unique, 0x1000004a, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x540fc0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000004a, 8), (register, 0x40a8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x540fc4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 10 | `0x540fc4` | **CBRANCH** | `` | `(ram, 0x540ffc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 11 | `0x540fc8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000a2, 8)` | Load value from memory address |
| 12 | `0x540fc8` | **PTRSUB** | `(unique, 0x100000a2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x540fcc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 14 | `0x540fcc` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x540fd0` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 16 | `0x540fd4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x20, 4)` | Integer equality comparison (==) |
| 17 | `0x540fd8` | **CBRANCH** | `` | `(ram, 0x540ffc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 18 | `0x540fdc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 19 | `0x540fdc` | **PTRSUB** | `(unique, 0x1000006a, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x540fdc` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000006a, 8), (register, 0x40a8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x540fe0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x100000c2, 8)` | Load value from memory address |
| 22 | `0x540fe0` | **PTRADD** | `(unique, 0x100000aa, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 23 | `0x540fe0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000aa, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x540fe0` | **CAST** | `(unique, 0x100000c2, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 25 | `0x540fe4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 26 | `0x540fe4` | **CBRANCH** | `` | `(ram, 0x540ffc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 27 | `0x540fe8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 28 | `0x540fec` | **INT_ADD** | `(unique, 0x100000ca, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Integer addition |
| 29 | `0x540fec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 30 | `0x540fec` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000ca, 8)` | Type cast without changing bit representation |
| 31 | `0x540ff0` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 32 | `0x540ff4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (register, 0x4008, 4)` | Integer equality comparison (==) |
| 33 | `0x540ff8` | **CBRANCH** | `` | `(ram, 0x541020, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 34 | `0x540ffc` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 35 | `0x540ffc` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 36 | `0x540ffc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x541000` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8)` | Integer addition |
| 38 | `0x541008` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 39 | `0x541008` | **CBRANCH** | `` | `(ram, 0x540fc0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 40 | `0x54101c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 41 | `0x54101c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 42 | `0x54101c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 43 | `0x54101c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALLIND | Indirect (virtual/computed) function call |
| INT_EQUAL | Integer equality comparison (==) |
| CAST | Type cast without changing bit representation |
| INT_ADD | Integer addition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| plVar2 | (register, 0x4000, 8) | ? | — | 82 | 86 | 4 |
| iVar1 | (register, 0x4000, 4) | ? | — | 63 | 69 | 6 |
| iVar1 | (register, 0x4000, 4) | ? | — | 91 | 96 | 5 |
| this | (register, 0x4000, 8) | ? | — | 370 | 382 | 12 |
| lVar3 | (unique, 0x23700, 8) | ? | — | 108 | 304 | 196 |
| lVar3 | (register, 0x40a8, 8) | ? | — | 108 | 384 | 276 |
| lVar3 | (register, 0x40a8, 8) | ? | — | 42 | 304 | 262 |
| iTaskType | (register, 0x4008, 4) | ? | — | 96 | 96 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CEventGroup * | 1 |
| iTaskType | int | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar3 | (register, 0x40a8, 8) | 0x540fc0 | PTRADD@0x540fc0, PTRADD@0x540fdc, INT_ADD@0x541000 |

### SSA Def-Use Graph

Nodes: 8 | Edges: 21

## Decompiler AST

Nodes: 98 | Edges: 97

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x540f94 | — |
| block_1 | BlockNode | B1 | 0x540fb8 | — |
| block_2 | BlockNode | B2 | 0x540fc0 | — |
| block_3 | BlockNode | B3 | 0x540fc8 | — |
| block_4 | BlockNode | B4 | 0x540fdc | — |
| block_5 | BlockNode | B5 | 0x540fe8 | — |
| block_6 | BlockNode | B6 | 0x541010 | — |
| block_7 | BlockNode | B7 | 0x540ffc | — |
| block_8 | BlockNode | B8 | 0x54100c | — |
| stmt_0 | StmtNode | load | 0x540fa8 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x540fa8 | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x540fb4 | 2 |
| expr_5 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x48f00, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x540fb4 | 3 |
| expr_7 | ExprNode | None (ram, 0x54100c, 1), (unique, 0x2400, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x540fb8 | 4 |
| expr_9 | ExprNode | (register, 0x40a8, 8) (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | load | 0x540fc0 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x540fc0 | 6 |
| expr_13 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (unique, 0x23700, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x540fc0 | 7 |
| expr_15 | ExprNode | (unique, 0x1000004a, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x540fc0 | 8 |
| expr_17 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000004a, 8), (register, 0x40a8, 8), (const, 0... | — | — |
| stmt_18 | StmtNode | assignment | 0x540fc4 | 9 |
| expr_19 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | branch | 0x540fc4 | 10 |
| expr_21 | ExprNode | None (ram, 0x540ffc, 1), (unique, 0x31600, 1) | — | — |
| stmt_22 | StmtNode | load | 0x540fc8 | 11 |
| expr_23 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000a2, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x540fc8 | 12 |
| expr_25 | ExprNode | (unique, 0x100000a2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | load | 0x540fcc | 13 |
| expr_27 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x540fcc | 14 |
| expr_29 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_30 | StmtNode | call | 0x540fd0 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x540fd4 | 16 |
| expr_33 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x20, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x540fd8 | 17 |
| expr_35 | ExprNode | None (ram, 0x540ffc, 1), (register, 0x108, 1) | — | — |
| stmt_36 | StmtNode | load | 0x540fdc | 18 |
| expr_37 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x540fdc | 19 |
| expr_39 | ExprNode | (unique, 0x1000006a, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x540fdc | 20 |
| expr_41 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000006a, 8), (register, 0x40a8, 8), (const, 0... | — | — |
| stmt_42 | StmtNode | load | 0x540fe0 | 21 |
| expr_43 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x100000c2, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x540fe0 | 22 |
| expr_45 | ExprNode | (unique, 0x100000aa, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x540fe0 | 23 |
| expr_47 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000aa, 8), (const, 0x8, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x540fe0 | 24 |
| expr_49 | ExprNode | (unique, 0x100000c2, 8) (unique, 0xc200, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x540fe4 | 25 |
| expr_51 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | branch | 0x540fe4 | 26 |
| expr_53 | ExprNode | None (ram, 0x540ffc, 1), (unique, 0x31600, 1) | — | — |
| stmt_54 | StmtNode | load | 0x540fe8 | 27 |
| expr_55 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x540fec | 28 |
| expr_57 | ExprNode | (unique, 0x100000ca, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_58 | StmtNode | load | 0x540fec | 29 |
| expr_59 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x540fec | 30 |
| expr_61 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000ca, 8) | — | — |
| stmt_62 | StmtNode | call | 0x540ff0 | 31 |
| expr_63 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x540ff4 | 32 |
| expr_65 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (register, 0x4008, 4) | — | — |
| stmt_66 | StmtNode | branch | 0x540ff8 | 33 |
| expr_67 | ExprNode | None (ram, 0x541020, 1), (register, 0x108, 1) | — | — |
| stmt_68 | StmtNode | load | 0x540ffc | 34 |
| expr_69 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x540ffc | 35 |
| expr_71 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x540ffc | 36 |
| expr_73 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x541000 | 37 |
| expr_75 | ExprNode | (unique, 0x23700, 8) (register, 0x40a8, 8), (const, 0x1, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x541008 | 38 |
| expr_77 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4040, 8) | — | — |
| stmt_78 | StmtNode | branch | 0x541008 | 39 |
| expr_79 | ExprNode | None (ram, 0x540fc0, 1), (unique, 0x2400, 1) | — | — |
| stmt_80 | StmtNode | return | 0x54101c | 40 |
| expr_81 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x54101c | 41 |
| expr_83 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x54101c | 42 |
| expr_85 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_86 | StmtNode | return | 0x54101c | 43 |
| expr_87 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x540fa8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x540fa8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 2 | 0x540fb4 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x48f00, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x48f00, 4) | inferred |
| 3 | 0x540fb4 | if ((unique, 0x2400, 1)) goto (ram, 0x54100c, 1) |  | (ram, 0x54100c, 1), (unique, 0x2400, 1) | inferred |
| 4 | 0x540fb8 | (register, 0x40a8, 8) = copy((const, 0x0, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8) | inferred |
| 5 | 0x540fc0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 6 | 0x540fc0 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (unique, 0x23700, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (unique, 0x23700, 8) | inferred |
| 7 | 0x540fc0 | (unique, 0x1000004a, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x1000004a, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 8 | 0x540fc0 | (unique, 0xe300, 8) = ptradd((unique, 0x1000004a, 8), (register, 0x40a8, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000004a, 8), (register, 0x40a8, 8), (const, 0x8, 8) | inferred |
| 9 | 0x540fc4 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 10 | 0x540fc4 | if ((unique, 0x31600, 1)) goto (ram, 0x540ffc, 1) |  | (ram, 0x540ffc, 1), (unique, 0x31600, 1) | inferred |
| 11 | 0x540fc8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000a2, 8) | exact |
| 12 | 0x540fc8 | (unique, 0x100000a2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000a2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 13 | 0x540fcc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 14 | 0x540fcc | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 15 | 0x540fd0 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 16 | 0x540fd4 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x20, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x20, 4) | inferred |
| 17 | 0x540fd8 | if ((register, 0x108, 1)) goto (ram, 0x540ffc, 1) |  | (ram, 0x540ffc, 1), (register, 0x108, 1) | inferred |
| 18 | 0x540fdc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 19 | 0x540fdc | (unique, 0x1000006a, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x1000006a, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 20 | 0x540fdc | (unique, 0xe300, 8) = ptradd((unique, 0x1000006a, 8), (register, 0x40a8, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000006a, 8), (register, 0x40a8, 8), (const, 0x8, 8) | inferred |
| 21 | 0x540fe0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x100000c2, 8) | exact |
| 22 | 0x540fe0 | (unique, 0x100000aa, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x100000aa, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 23 | 0x540fe0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000aa, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000aa, 8), (const, 0x8, 8) | inferred |
| 24 | 0x540fe0 | (unique, 0x100000c2, 8) = cast((unique, 0xc200, 8)) | (unique, 0x100000c2, 8) | (unique, 0xc200, 8) | inferred |
| 25 | 0x540fe4 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 26 | 0x540fe4 | if ((unique, 0x31600, 1)) goto (ram, 0x540ffc, 1) |  | (ram, 0x540ffc, 1), (unique, 0x31600, 1) | inferred |
| 27 | 0x540fe8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 28 | 0x540fec | (unique, 0x100000ca, 8) = (register, 0x4040, 8) + (const, 0x28, 8) | (unique, 0x100000ca, 8) | (register, 0x4040, 8), (const, 0x28, 8) | exact |
| 29 | 0x540fec | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 30 | 0x540fec | (unique, 0xc200, 8) = cast((unique, 0x100000ca, 8)) | (unique, 0xc200, 8) | (unique, 0x100000ca, 8) | inferred |
| 31 | 0x540ff0 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 32 | 0x540ff4 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (register, 0x4008, 4) | inferred |
| 33 | 0x540ff8 | if ((register, 0x108, 1)) goto (ram, 0x541020, 1) |  | (ram, 0x541020, 1), (register, 0x108, 1) | inferred |
| 34 | 0x540ffc | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 35 | 0x540ffc | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 36 | 0x540ffc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 37 | 0x541000 | (unique, 0x23700, 8) = (register, 0x40a8, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x1, 8) | exact |
| 38 | 0x541008 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4040, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 39 | 0x541008 | if ((unique, 0x2400, 1)) goto (ram, 0x540fc0, 1) |  | (ram, 0x540fc0, 1), (unique, 0x2400, 1) | inferred |
| 40 | 0x54101c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 41 | 0x54101c | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 42 | 0x54101c | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 43 | 0x54101c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x540f94\n0x540fb4"]
    BB1["Block 1\n0x540fb8\n0x540fbc"]
    BB2["Block 2\n0x540fc0\n0x540fc4"]
    BB3["Block 3\n0x540fc8\n0x540fd8"]
    BB4["Block 4\n0x540fdc\n0x540fe4"]
    BB5["Block 5\n0x540fe8\n0x540ff8"]
    BB6["Block 6\n0x541010\n0x541024"]
    BB7["Block 7\n0x540ffc\n0x541008"]
    BB8["Block 8\n0x54100c\n0x54101c"]
    BB0 -->|"branch false"| BB8
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB7
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x540f94 | 0x540fb4 | 0 | 2 |
| 1 | 0x540fb8 | 0x540fbc | 1 | 1 |
| 2 | 0x540fc0 | 0x540fc4 | 2 | 2 |
| 3 | 0x540fc8 | 0x540fd8 | 1 | 2 |
| 4 | 0x540fdc | 0x540fe4 | 1 | 2 |
| 5 | 0x540fe8 | 0x540ff8 | 1 | 2 |
| 6 | 0x541010 | 0x541024 | 1 | 0 |
| 7 | 0x540ffc | 0x541008 | 4 | 2 |
| 8 | 0x54100c | 0x54101c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x540f94\n0x540fb7"]
    BB1["Block 1\n0x540fb8\n0x540fbf"]
    BB2["Block 2\n0x540fc0\n0x540fc7"]
    BB3["Block 3\n0x540fc8\n0x540fdb"]
    BB4["Block 4\n0x540fdc\n0x540fe7"]
    BB5["Block 5\n0x540fe8\n0x540ffb"]
    BB6["Block 6\n0x540ffc\n0x54100b"]
    BB7["Block 7\n0x54100c\n0x54100f"]
    BB8["Block 8\n0x541010\n0x54101f"]
    BB9["Block 9\n0x541020\n0x541027"]
    BB0 -->|"CONDITIONAL JUMP"| BB7
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB9
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB2
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB9 -->|"UNCONDITIONAL JUMP"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x540f94 | 0x540fb7 | 9 |
| 1 | 0x540fb8 | 0x540fbf | 2 |
| 2 | 0x540fc0 | 0x540fc7 | 2 |
| 3 | 0x540fc8 | 0x540fdb | 5 |
| 4 | 0x540fdc | 0x540fe7 | 3 |
| 5 | 0x540fe8 | 0x540ffb | 5 |
| 6 | 0x540ffc | 0x54100b | 4 |
| 7 | 0x54100c | 0x54100f | 1 |
| 8 | 0x541010 | 0x54101f | 4 |
| 9 | 0x541020 | 0x541027 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 2 | 7 |
| 0 | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEventGroup * |
| parameter | iTaskType | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    HasScriptCommandOfTaskType["HasScriptCommandOfTaskType"]
    HasScriptCommandOfTaskType_caller["HasScriptCommandOfTaskType"]
    HasScriptCommandOfTaskType_caller --> HasScriptCommandOfTaskType
    None_callee[""]
    HasScriptCommandOfTaskType --->|"indirect"| None_callee
    None_callee[""]
    HasScriptCommandOfTaskType --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `HasScriptCommandOfTaskType` | `CEventGroup` | `0x32ae00` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x540fd0` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x540ff0` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9467b0` | — | — | DATA | No | Yes |
| `0x32ae0c` | CEventGroup::HasScriptCommandOfTaskType | CEventGroup | COMPUTED_CALL | Yes | Yes |
| `0x873fc8` | — | — | INDIRECTION | No | Yes |
| `0x8be528` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CEventGroup::HasScriptCommandOfTaskType | CEventGroup | WRITE | Yes | Yes |

## Class Context: `CEventGroup`

```mermaid
classDiagram
    class CEventGroup {
        _func_int * * _vptr$CEventGroup
        CPed * m_pPed
        int m_iNoOfEvents
        CEvent *[16] m_events
        Add()
        HasEvent()
        Remove()
        GetEventOfType()
        ~CEventGroup()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92cb58`
