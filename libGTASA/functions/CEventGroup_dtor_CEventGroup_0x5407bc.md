# Function: `~CEventGroup`

> **Qualified Name:** `CEventGroup::~CEventGroup`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5407bc` |
| **Signature** | `void ~CEventGroup(CEventGroup * this)` |
| **Return Type** | `void` |
| **Namespace** | `CEventGroup` |
| **Class** | `CEventGroup` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 29 |
| **Body Range** | `0x5407bc` .. `0x54082f` |

## Function Metadata

**Comment:**

EventGroup.cpp:20
DWARF DIE: 7996b7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~CEventGroup(CEventGroup * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5407bc
 * Qualified namespace: CEventGroup
 * Class / struct (namespace): CEventGroup
 * Signature: void ~CEventGroup(CEventGroup * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: CEventGroup * | CEventGroup
 * TYPE: int | int
 * TYPE: long | long
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* EventGroup.cpp:20
   DWARF DIE: 7996b7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ~CEventGroup(CEventGroup * this) */

void __thiscall CEventGroup::~CEventGroup(CEventGroup *this)

{
  int iVar1;
  long lVar2;
  
                    /* Begin: inline void Flush(CEventGroup * this, bool
                       bKeepJoinGroupScriptCommands)
                       Unresolved local var: int i@[???] */
  iVar1 = this->m_iNoOfEvents;
  this->_vptr_CEventGroup = (_func_int **)&PTR__CEventGroup_0092cb68;
  if (0 < iVar1) {
    lVar2 = 0;
                    /* Begin: lexical_block_0_0
                       Unresolved local var: CEvent * pEvent@[???] */
    do {
      if (this->m_events[lVar2] != (CEvent *)0x0) {
        (*this->m_events[lVar2]->_vptr_CEvent[1])();
        this->m_events[lVar2] = (CEvent *)0x0;
        iVar1 = this->m_iNoOfEvents;
      }
      lVar2 = lVar2 + 1;
    } while (lVar2 < iVar1);
  }
  this->m_iNoOfEvents = 0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5407d4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x5407d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5407e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000027, 8), (unique, 0x100000a7, 8)` | Store value to memory address |
| 3 | `0x5407e4` | **PTRSUB** | `(unique, 0x10000017, 8)` | `(const, 0x0, 8), (const, 0x92cb68, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x5407e4` | **PTRSUB** | `(unique, 0x10000027, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x5407e4` | **CAST** | `(unique, 0x100000a7, 8)` | `(unique, 0x10000017, 8)` | Type cast without changing bit representation |
| 6 | `0x5407e8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 7 | `0x5407e8` | **CBRANCH** | `` | `(ram, 0x54081c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 8 | `0x5407ec` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 9 | `0x5407f4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 10 | `0x5407f4` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x5407f4` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x48f00, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x5407f4` | **PTRSUB** | `(unique, 0x10000047, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x5407f4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000047, 8), (register, 0x40a0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x5407f8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 15 | `0x5407f8` | **CBRANCH** | `` | `(ram, 0x540810, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 16 | `0x5407fc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000097, 8)` | Load value from memory address |
| 17 | `0x5407fc` | **PTRSUB** | `(unique, 0x10000097, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x540800` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 19 | `0x540800` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x540804` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 21 | `0x540808` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8)` | Store value to memory address |
| 22 | `0x540808` | **PTRSUB** | `(unique, 0x10000067, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x540808` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000067, 8), (register, 0x40a0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 24 | `0x54080c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 25 | `0x54080c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x540810` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8)` | Integer addition |
| 27 | `0x540810` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x540814` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 29 | `0x540818` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (unique, 0xb700, 8)` | Signed integer less-than (<) |
| 30 | `0x540818` | **CBRANCH** | `` | `(ram, 0x5407f4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 31 | `0x54081c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 32 | `0x54081c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x54082c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALLIND | Indirect (virtual/computed) function call |
| INT_ADD | Integer addition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 257 | 269 | 12 |
| iVar1 | (unique, 0x48f00, 4) | ? | — | 25 | 229 | 204 |
| iVar1 | (unique, 0x48f00, 4) | ? | — | 80 | 230 | 150 |
| iVar1 | (register, 0x4040, 4) | ? | — | 229 | 230 | 1 |
| iVar1 | (register, 0x4040, 4) | ? | — | 89 | 230 | 141 |
| lVar2 | (unique, 0x23700, 8) | ? | — | 85 | 223 | 138 |
| lVar2 | (register, 0x40a0, 8) | ? | — | 85 | 271 | 186 |
| lVar2 | (register, 0x40a0, 8) | ? | — | 50 | 223 | 173 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CEventGroup * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar1 | (register, 0x4040, 4) | 0x5407f4 | MULTIEQUAL@0x540810 |
| iVar1 | (register, 0x4040, 4) | 0x540810 | MULTIEQUAL@0x5407f4, INT_SEXT@0x540814 |
| lVar2 | (register, 0x40a0, 8) | 0x5407f4 | PTRADD@0x5407f4, PTRADD@0x540808, INT_ADD@0x540810 |

### SSA Def-Use Graph

Nodes: 8 | Edges: 25

## Decompiler AST

Nodes: 75 | Edges: 74

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5407bc | — |
| block_1 | BlockNode | B1 | 0x5407ec | — |
| block_2 | BlockNode | B2 | 0x5407f4 | — |
| block_3 | BlockNode | B3 | 0x5407fc | — |
| block_4 | BlockNode | B4 | 0x540810 | — |
| block_5 | BlockNode | B5 | 0x54081c | — |
| stmt_0 | StmtNode | load | 0x5407d4 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5407d4 | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_4 | StmtNode | store | 0x5407e4 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000027, 8), (unique, 0x100000a7, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5407e4 | 3 |
| expr_7 | ExprNode | (unique, 0x10000017, 8) (const, 0x0, 8), (const, 0x92cb68, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x5407e4 | 4 |
| expr_9 | ExprNode | (unique, 0x10000027, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5407e4 | 5 |
| expr_11 | ExprNode | (unique, 0x100000a7, 8) (unique, 0x10000017, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x5407e8 | 6 |
| expr_13 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x48f00, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x5407e8 | 7 |
| expr_15 | ExprNode | None (ram, 0x54081c, 1), (unique, 0x2400, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x5407ec | 8 |
| expr_17 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | load | 0x5407f4 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x5407f4 | 10 |
| expr_21 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (unique, 0x23700, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x5407f4 | 11 |
| expr_23 | ExprNode | (register, 0x4040, 4) (unique, 0x48f00, 4), (register, 0x4040, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x5407f4 | 12 |
| expr_25 | ExprNode | (unique, 0x10000047, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x5407f4 | 13 |
| expr_27 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000047, 8), (register, 0x40a0, 8), (const, 0... | — | — |
| stmt_28 | StmtNode | assignment | 0x5407f8 | 14 |
| expr_29 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | branch | 0x5407f8 | 15 |
| expr_31 | ExprNode | None (ram, 0x540810, 1), (unique, 0x31600, 1) | — | — |
| stmt_32 | StmtNode | load | 0x5407fc | 16 |
| expr_33 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000097, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x5407fc | 17 |
| expr_35 | ExprNode | (unique, 0x10000097, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | load | 0x540800 | 18 |
| expr_37 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x540800 | 19 |
| expr_39 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_40 | StmtNode | call | 0x540804 | 20 |
| expr_41 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_42 | StmtNode | store | 0x540808 | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x540808 | 22 |
| expr_45 | ExprNode | (unique, 0x10000067, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x540808 | 23 |
| expr_47 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000067, 8), (register, 0x40a0, 8), (const, 0... | — | — |
| stmt_48 | StmtNode | load | 0x54080c | 24 |
| expr_49 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x54080c | 25 |
| expr_51 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x540810 | 26 |
| expr_53 | ExprNode | (unique, 0x23700, 8) (register, 0x40a0, 8), (const, 0x1, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x540810 | 27 |
| expr_55 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (unique, 0x48f00, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x540814 | 28 |
| expr_57 | ExprNode | (unique, 0xb700, 8) (register, 0x4040, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x540818 | 29 |
| expr_59 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (unique, 0xb700, 8) | — | — |
| stmt_60 | StmtNode | branch | 0x540818 | 30 |
| expr_61 | ExprNode | None (ram, 0x5407f4, 1), (unique, 0x2400, 1) | — | — |
| stmt_62 | StmtNode | store | 0x54081c | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x54081c | 32 |
| expr_65 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_66 | StmtNode | return | 0x54082c | 33 |
| expr_67 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5407d4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x5407d4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 2 | 0x5407e4 | *((unique, 0x10000027, 8)) = (unique, 0x100000a7, 8) |  | (const, 0x1b1, 4), (unique, 0x10000027, 8), (unique, 0x100000a7, 8) | exact |
| 3 | 0x5407e4 | (unique, 0x10000017, 8) = ptrsub((const, 0x0, 8), (const, 0x92cb68, 8)) | (unique, 0x10000017, 8) | (const, 0x0, 8), (const, 0x92cb68, 8) | inferred |
| 4 | 0x5407e4 | (unique, 0x10000027, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000027, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x5407e4 | (unique, 0x100000a7, 8) = cast((unique, 0x10000017, 8)) | (unique, 0x100000a7, 8) | (unique, 0x10000017, 8) | inferred |
| 6 | 0x5407e8 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x48f00, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x48f00, 4) | inferred |
| 7 | 0x5407e8 | if ((unique, 0x2400, 1)) goto (ram, 0x54081c, 1) |  | (ram, 0x54081c, 1), (unique, 0x2400, 1) | inferred |
| 8 | 0x5407ec | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 9 | 0x5407f4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 10 | 0x5407f4 | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (unique, 0x23700, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (unique, 0x23700, 8) | inferred |
| 11 | 0x5407f4 | (register, 0x4040, 4) = phi((unique, 0x48f00, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (unique, 0x48f00, 4), (register, 0x4040, 4) | inferred |
| 12 | 0x5407f4 | (unique, 0x10000047, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x10000047, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 13 | 0x5407f4 | (unique, 0xe300, 8) = ptradd((unique, 0x10000047, 8), (register, 0x40a0, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000047, 8), (register, 0x40a0, 8), (const, 0x8, 8) | inferred |
| 14 | 0x5407f8 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 15 | 0x5407f8 | if ((unique, 0x31600, 1)) goto (ram, 0x540810, 1) |  | (ram, 0x540810, 1), (unique, 0x31600, 1) | inferred |
| 16 | 0x5407fc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000097, 8) | exact |
| 17 | 0x5407fc | (unique, 0x10000097, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000097, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 18 | 0x540800 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 19 | 0x540800 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 20 | 0x540804 | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 21 | 0x540808 | *((unique, 0xe300, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8) | exact |
| 22 | 0x540808 | (unique, 0x10000067, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x10000067, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 23 | 0x540808 | (unique, 0xe300, 8) = ptradd((unique, 0x10000067, 8), (register, 0x40a0, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000067, 8), (register, 0x40a0, 8), (const, 0x8, 8) | inferred |
| 24 | 0x54080c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 25 | 0x54080c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 26 | 0x540810 | (unique, 0x23700, 8) = (register, 0x40a0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0x1, 8) | exact |
| 27 | 0x540810 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (unique, 0x48f00, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (unique, 0x48f00, 4) | inferred |
| 28 | 0x540814 | (unique, 0xb700, 8) = int_sext((register, 0x4040, 4)) | (unique, 0xb700, 8) | (register, 0x4040, 4) | inferred |
| 29 | 0x540818 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (unique, 0xb700, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (unique, 0xb700, 8) | inferred |
| 30 | 0x540818 | if ((unique, 0x2400, 1)) goto (ram, 0x5407f4, 1) |  | (ram, 0x5407f4, 1), (unique, 0x2400, 1) | inferred |
| 31 | 0x54081c | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 32 | 0x54081c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 33 | 0x54082c | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x5407bc\n0x5407e8"]
    BB1["Block 1\n0x5407ec\n0x5407f0"]
    BB2["Block 2\n0x5407f4\n0x5407f8"]
    BB3["Block 3\n0x5407fc\n0x54080c"]
    BB4["Block 4\n0x540810\n0x540818"]
    BB5["Block 5\n0x54081c\n0x54082c"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5407bc | 0x5407e8 | 0 | 2 |
| 1 | 0x5407ec | 0x5407f0 | 1 | 1 |
| 2 | 0x5407f4 | 0x5407f8 | 2 | 2 |
| 3 | 0x5407fc | 0x54080c | 1 | 1 |
| 4 | 0x540810 | 0x540818 | 2 | 2 |
| 5 | 0x54081c | 0x54082c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x5407bc\n0x5407eb"]
    BB1["Block 1\n0x5407ec\n0x5407f3"]
    BB2["Block 2\n0x5407f4\n0x5407fb"]
    BB3["Block 3\n0x5407fc\n0x54080f"]
    BB4["Block 4\n0x540810\n0x54081b"]
    BB5["Block 5\n0x54081c\n0x54082f"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB2
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5407bc | 0x5407eb | 12 |
| 1 | 0x5407ec | 0x5407f3 | 2 |
| 2 | 0x5407f4 | 0x5407fb | 2 |
| 3 | 0x5407fc | 0x54080f | 5 |
| 4 | 0x540810 | 0x54081b | 3 |
| 5 | 0x54081c | 0x54082f | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 0 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEventGroup * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000027, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CEventGroup["~CEventGroup"]
    _CEventGroup_caller["~CEventGroup"]
    _CEventGroup_caller --> _CEventGroup
    None_callee[""]
    _CEventGroup --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `~CEventGroup` | `CEventGroup` | `0x321660` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x540804` | Yes | No |  |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x941be0` | — | — | DATA | No | Yes |
| `0x32166c` | CEventGroup::~CEventGroup | CEventGroup | COMPUTED_CALL | Yes | Yes |
| `0x873f68` | — | — | INDIRECTION | No | Yes |
| `0x8be398` | — | — | DATA | No | Yes |
| `0x92cb68` | — | — | DATA | No | Yes |
| `0x92cb88` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CEventGroup::~CEventGroup | CEventGroup | WRITE | Yes | Yes |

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
