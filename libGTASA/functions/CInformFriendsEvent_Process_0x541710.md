# Function: `Process`

> **Qualified Name:** `CInformFriendsEvent::Process`

| Property | Value |
| -------- | ----- |
| **Address** | `0x541710` |
| **Signature** | `void Process(CInformFriendsEvent * this)` |
| **Return Type** | `void` |
| **Namespace** | `CInformFriendsEvent` |
| **Class** | `CInformFriendsEvent` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 42 |
| **Body Range** | `0x541710` .. `0x5417b7` |

## Function Metadata

**Comment:**

Events.cpp:177
DWARF DIE: 7acecc
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Process(CInformFriendsEvent * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x541710
 * Qualified namespace: CInformFriendsEvent
 * Class / struct (namespace): CInformFriendsEvent
 * Signature: void Process(CInformFriendsEvent * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Add @ 0x3196e0 | CEventGroup
 * CALLEE: CleanUpOldReference @ 0x32e120 | CEntity
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: CInformFriendsEvent * | CInformFriendsEvent
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Events.cpp:177
   DWARF DIE: 7acecc
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Process(CInformFriendsEvent * this) */

void __thiscall CInformFriendsEvent::Process(CInformFriendsEvent *this)

{
  if (this->m_pPedToInform == (CPed *)0x0) {
                    /* Begin: inline void Flush(CInformFriendsEvent * this) */
    if (this->m_pEvent != (CEvent *)0x0) {
      (*this->m_pEvent->_vptr_CEvent[1])();
      this->m_pEvent = (CEvent *)0x0;
    }
  }
  else {
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
    if (CTimer::m_snTimeInMilliseconds <= (uint)this->m_informTime) {
      return;
    }
                    /* Begin: inline CEvent * AddEvent(CPedIntelligence * this, CEvent * rEvent,
                       bool bForcePersistence) */
    CEventGroup::Add(&this->m_pPedToInform->m_pPedIntelligence->m_eventGroup,this->m_pEvent,false);
                    /* Begin: inline void Flush(CInformFriendsEvent * this) */
    if (this->m_pPedToInform != (CPed *)0x0) {
      CEntity::CleanUpOldReference((CEntity *)this->m_pPedToInform,(CEntity **)this);
      this->m_pPedToInform = (CPed *)0x0;
    }
    if (this->m_pEvent != (CEvent *)0x0) {
      (*this->m_pEvent->_vptr_CEvent[1])();
      this->m_pEvent = (CEvent *)0x0;
    }
  }
  this->m_informTime = -1;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x541720` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000027, 8)` | Load value from memory address |
| 1 | `0x541720` | **PTRSUB** | `(unique, 0x10000027, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x541724` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3 | `0x541724` | **CBRANCH** | `` | `(ram, 0x541788, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x541734` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 5 | `0x541734` | **PTRSUB** | `(register, 0x40a0, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x54173c` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(ram, 0xcdc558, 4), (unique, 0x100000a7, 4)` | Unsigned integer less-than-or-equal (<=) |
| 7 | `0x54173c` | **CAST** | `(unique, 0x100000a7, 4)` | `(unique, 0x49300, 4)` | Type cast without changing bit representation |
| 8 | `0x541740` | **CBRANCH** | `` | `(ram, 0x5417ac, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 9 | `0x541744` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 10 | `0x541744` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x541748` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 12 | `0x541748` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x541750` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x541754` | **CALL** | `` | `(ram, 0x3196e0, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (con...` | Direct function call |
| 15 | `0x541754` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x541758` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x1000003f, 8)` | Load value from memory address |
| 17 | `0x541758` | **PTRSUB** | `(unique, 0x1000003f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x54175c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 19 | `0x54175c` | **CBRANCH** | `` | `(ram, 0x54176c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 20 | `0x541764` | **CALL** | `` | `(ram, 0x32e120, 8), (unique, 0x100000ab, 8), (unique, 0x100000b3, 8)` | Direct function call |
| 21 | `0x541764` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x541764` | **CAST** | `(unique, 0x100000ab, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 23 | `0x541764` | **CAST** | `(unique, 0x100000b3, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 24 | `0x541768` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000047, 8), (const, 0x0, 8)` | Store value to memory address |
| 25 | `0x541768` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x541768` | **PTRSUB** | `(unique, 0x10000047, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x54176c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 28 | `0x54176c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x54176c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x541770` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 31 | `0x541770` | **CBRANCH** | `` | `(ram, 0x5417a4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 32 | `0x541774` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000057, 8)` | Load value from memory address |
| 33 | `0x541774` | **PTRSUB** | `(unique, 0x10000057, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x541778` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 35 | `0x541778` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 36 | `0x54177c` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 37 | `0x54177c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x541780` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 39 | `0x541780` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x541780` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x541784` | **BRANCH** | `` | `(ram, 0x5417a4, 1)` | Unconditional jump to target address |
| 42 | `0x541788` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 43 | `0x541788` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x54178c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 45 | `0x54178c` | **CBRANCH** | `` | `(ram, 0x5417a0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 46 | `0x541790` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000006f, 8)` | Load value from memory address |
| 47 | `0x541790` | **PTRSUB** | `(unique, 0x1000006f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x541794` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 49 | `0x541794` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 50 | `0x541798` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 51 | `0x541798` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x54179c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 53 | `0x54179c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x54179c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x5417a4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x5417a4` | **PTRSUB** | `(register, 0x40a0, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x5417a8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40a0, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 58 | `0x5417a8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x5417ac` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 60 | `0x5417b4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 61 | `0x5417b4` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 62 | `0x5417b4` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 63 | `0x5417b4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 350 | 371 | 21 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CInformFriendsEvent * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 11

## Decompiler AST

Nodes: 139 | Edges: 138

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x541710 | — |
| block_1 | BlockNode | B1 | 0x541788 | — |
| block_2 | BlockNode | B2 | 0x541790 | — |
| block_3 | BlockNode | B3 | 0x541728 | — |
| block_4 | BlockNode | B4 | 0x5417ac | — |
| block_5 | BlockNode | B5 | 0x541744 | — |
| block_6 | BlockNode | B6 | 0x541760 | — |
| block_7 | BlockNode | B7 | 0x54176c | — |
| block_8 | BlockNode | B8 | 0x541774 | — |
| block_9 | BlockNode | B9 | 0x5417a4 | — |
| stmt_0 | StmtNode | load | 0x541720 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000027, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x541720 | 1 |
| expr_3 | ExprNode | (unique, 0x10000027, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x541724 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x541724 | 3 |
| expr_7 | ExprNode | None (ram, 0x541788, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | load | 0x541734 | 4 |
| expr_9 | ExprNode | (unique, 0x49300, 4) (const, 0x1b1, 4), (register, 0x40a0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x541734 | 5 |
| expr_11 | ExprNode | (register, 0x40a0, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x54173c | 6 |
| expr_13 | ExprNode | (register, 0x105, 1) (ram, 0xcdc558, 4), (unique, 0x100000a7, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x54173c | 7 |
| expr_15 | ExprNode | (unique, 0x100000a7, 4) (unique, 0x49300, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x541740 | 8 |
| expr_17 | ExprNode | None (ram, 0x5417ac, 1), (register, 0x105, 1) | — | — |
| stmt_18 | StmtNode | load | 0x541744 | 9 |
| expr_19 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x541744 | 10 |
| expr_21 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x538, 8) | — | — |
| stmt_22 | StmtNode | load | 0x541748 | 11 |
| expr_23 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x541748 | 12 |
| expr_25 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x541750 | 13 |
| expr_27 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0xc8, 8) | — | — |
| stmt_28 | StmtNode | call | 0x541754 | 14 |
| expr_29 | ExprNode | None (ram, 0x3196e0, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (const,... | — | — |
| stmt_30 | StmtNode | assignment | 0x541754 | 15 |
| expr_31 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x3a, 4) | — | — |
| stmt_32 | StmtNode | load | 0x541758 | 16 |
| expr_33 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x1000003f, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x541758 | 17 |
| expr_35 | ExprNode | (unique, 0x1000003f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x54175c | 18 |
| expr_37 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | branch | 0x54175c | 19 |
| expr_39 | ExprNode | None (ram, 0x54176c, 1), (unique, 0x31600, 1) | — | — |
| stmt_40 | StmtNode | call | 0x541764 | 20 |
| expr_41 | ExprNode | None (ram, 0x32e120, 8), (unique, 0x100000ab, 8), (unique, 0x100000b3, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x541764 | 21 |
| expr_43 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x41, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x541764 | 22 |
| expr_45 | ExprNode | (unique, 0x100000ab, 8) (register, 0x4000, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x541764 | 23 |
| expr_47 | ExprNode | (unique, 0x100000b3, 8) (register, 0x4000, 8) | — | — |
| stmt_48 | StmtNode | store | 0x541768 | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000047, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x541768 | 25 |
| expr_51 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x44, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x541768 | 26 |
| expr_53 | ExprNode | (unique, 0x10000047, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | load | 0x54176c | 27 |
| expr_55 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x54176c | 28 |
| expr_57 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x54176c | 29 |
| expr_59 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x541770 | 30 |
| expr_61 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | branch | 0x541770 | 31 |
| expr_63 | ExprNode | None (ram, 0x5417a4, 1), (unique, 0x31600, 1) | — | — |
| stmt_64 | StmtNode | load | 0x541774 | 32 |
| expr_65 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000057, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x541774 | 33 |
| expr_67 | ExprNode | (unique, 0x10000057, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | load | 0x541778 | 34 |
| expr_69 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x541778 | 35 |
| expr_71 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_72 | StmtNode | call | 0x54177c | 36 |
| expr_73 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x54177c | 37 |
| expr_75 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x4f, 4) | — | — |
| stmt_76 | StmtNode | store | 0x541780 | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x541780 | 39 |
| expr_79 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x52, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x541780 | 40 |
| expr_81 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_82 | StmtNode | branch | 0x541784 | 41 |
| expr_83 | ExprNode | None (ram, 0x5417a4, 1) | — | — |
| stmt_84 | StmtNode | load | 0x541788 | 42 |
| expr_85 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x541788 | 43 |
| expr_87 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x54178c | 44 |
| expr_89 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | branch | 0x54178c | 45 |
| expr_91 | ExprNode | None (ram, 0x5417a0, 1), (unique, 0x31600, 1) | — | — |
| stmt_92 | StmtNode | load | 0x541790 | 46 |
| expr_93 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000006f, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x541790 | 47 |
| expr_95 | ExprNode | (unique, 0x1000006f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | load | 0x541794 | 48 |
| expr_97 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x541794 | 49 |
| expr_99 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_100 | StmtNode | call | 0x541798 | 50 |
| expr_101 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x541798 | 51 |
| expr_103 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x70, 4) | — | — |
| stmt_104 | StmtNode | store | 0x54179c | 52 |
| expr_105 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x54179c | 53 |
| expr_107 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x73, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x54179c | 54 |
| expr_109 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x5417a4 | 55 |
| expr_111 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)... | — | — |
| stmt_112 | StmtNode | assignment | 0x5417a4 | 56 |
| expr_113 | ExprNode | (register, 0x40a0, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_114 | StmtNode | store | 0x5417a8 | 57 |
| expr_115 | ExprNode | None (const, 0x1b1, 4), (register, 0x40a0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x5417a8 | 58 |
| expr_117 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x56, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x5417ac | 59 |
| expr_119 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_120 | StmtNode | return | 0x5417b4 | 60 |
| expr_121 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x5417b4 | 61 |
| expr_123 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x5417b4 | 62 |
| expr_125 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_126 | StmtNode | return | 0x5417b4 | 63 |
| expr_127 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x541720 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000027, 8) | exact |
| 1 | 0x541720 | (unique, 0x10000027, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000027, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x541724 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 3 | 0x541724 | if ((unique, 0x31600, 1)) goto (ram, 0x541788, 1) |  | (ram, 0x541788, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x541734 | (unique, 0x49300, 4) = *((const, 0x1b1, 4)) | (unique, 0x49300, 4) | (const, 0x1b1, 4), (register, 0x40a0, 8) | exact |
| 5 | 0x541734 | (register, 0x40a0, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (register, 0x40a0, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 6 | 0x54173c | (register, 0x105, 1) = int_lessequal((ram, 0xcdc558, 4), (unique, 0x100000a7, 4)) | (register, 0x105, 1) | (ram, 0xcdc558, 4), (unique, 0x100000a7, 4) | inferred |
| 7 | 0x54173c | (unique, 0x100000a7, 4) = cast((unique, 0x49300, 4)) | (unique, 0x100000a7, 4) | (unique, 0x49300, 4) | inferred |
| 8 | 0x541740 | if ((register, 0x105, 1)) goto (ram, 0x5417ac, 1) |  | (ram, 0x5417ac, 1), (register, 0x105, 1) | inferred |
| 9 | 0x541744 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 10 | 0x541744 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x538, 8) | inferred |
| 11 | 0x541748 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 12 | 0x541748 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 13 | 0x541750 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0xc8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0xc8, 8) | inferred |
| 14 | 0x541754 | (ram, 0x3196e0, 8)((unique, 0x23700, 8), (register, 0x4008, 8), (const, 0x0, 1)) |  | (ram, 0x3196e0, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (c... | inferred |
| 15 | 0x541754 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x3a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x3a, 4) | inferred |
| 16 | 0x541758 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x1000003f, 8) | exact |
| 17 | 0x541758 | (unique, 0x1000003f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000003f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 18 | 0x54175c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 19 | 0x54175c | if ((unique, 0x31600, 1)) goto (ram, 0x54176c, 1) |  | (ram, 0x54176c, 1), (unique, 0x31600, 1) | inferred |
| 20 | 0x541764 | (ram, 0x32e120, 8)((unique, 0x100000ab, 8), (unique, 0x100000b3, 8)) |  | (ram, 0x32e120, 8), (unique, 0x100000ab, 8), (unique, 0x100000b3, 8) | inferred |
| 21 | 0x541764 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x41, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x41, 4) | inferred |
| 22 | 0x541764 | (unique, 0x100000ab, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000ab, 8) | (register, 0x4000, 8) | inferred |
| 23 | 0x541764 | (unique, 0x100000b3, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000b3, 8) | (register, 0x4000, 8) | inferred |
| 24 | 0x541768 | *((unique, 0x10000047, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000047, 8), (const, 0x0, 8) | exact |
| 25 | 0x541768 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x44, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x44, 4) | inferred |
| 26 | 0x541768 | (unique, 0x10000047, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000047, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 27 | 0x54176c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 28 | 0x54176c | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 29 | 0x54176c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 30 | 0x541770 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 31 | 0x541770 | if ((unique, 0x31600, 1)) goto (ram, 0x5417a4, 1) |  | (ram, 0x5417a4, 1), (unique, 0x31600, 1) | inferred |
| 32 | 0x541774 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000057, 8) | exact |
| 33 | 0x541774 | (unique, 0x10000057, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000057, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 34 | 0x541778 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 35 | 0x541778 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 36 | 0x54177c | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 37 | 0x54177c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x4f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x4f, 4) | inferred |
| 38 | 0x541780 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 39 | 0x541780 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x52, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x52, 4) | inferred |
| 40 | 0x541780 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 41 | 0x541784 | branch((ram, 0x5417a4, 1)) |  | (ram, 0x5417a4, 1) | inferred |
| 42 | 0x541788 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 43 | 0x541788 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 44 | 0x54178c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 45 | 0x54178c | if ((unique, 0x31600, 1)) goto (ram, 0x5417a0, 1) |  | (ram, 0x5417a0, 1), (unique, 0x31600, 1) | inferred |
| 46 | 0x541790 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000006f, 8) | exact |
| 47 | 0x541790 | (unique, 0x1000006f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000006f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 48 | 0x541794 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 49 | 0x541794 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 50 | 0x541798 | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 51 | 0x541798 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x70, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x70, 4) | inferred |
| 52 | 0x54179c | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 53 | 0x54179c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x73, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x73, 4) | inferred |
| 54 | 0x54179c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 55 | 0x5417a4 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 56 | 0x5417a4 | (register, 0x40a0, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (register, 0x40a0, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 57 | 0x5417a8 | *((register, 0x40a0, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (register, 0x40a0, 8), (const, 0xffffffff, 4) | exact |
| 58 | 0x5417a8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x56, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x56, 4) | inferred |
| 59 | 0x5417ac | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 60 | 0x5417b4 | return  |  | (const, 0x0, 8) | inferred |
| 61 | 0x5417b4 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 62 | 0x5417b4 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 63 | 0x5417b4 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x541710\n0x541724"]
    BB1["Block 1\n0x541788\n0x54178c"]
    BB2["Block 2\n0x541790\n0x54179c"]
    BB3["Block 3\n0x541728\n0x541740"]
    BB4["Block 4\n0x5417ac\n0x5417b4"]
    BB5["Block 5\n0x541744\n0x54175c"]
    BB6["Block 6\n0x541760\n0x541768"]
    BB7["Block 7\n0x54176c\n0x541770"]
    BB8["Block 8\n0x541774\n0x541784"]
    BB9["Block 9\n0x5417a4\n0x5417b4"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB9
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB9
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x541710 | 0x541724 | 0 | 2 |
| 1 | 0x541788 | 0x54178c | 1 | 2 |
| 2 | 0x541790 | 0x54179c | 1 | 1 |
| 3 | 0x541728 | 0x541740 | 1 | 2 |
| 4 | 0x5417ac | 0x5417b4 | 1 | 0 |
| 5 | 0x541744 | 0x54175c | 1 | 2 |
| 6 | 0x541760 | 0x541768 | 1 | 1 |
| 7 | 0x54176c | 0x541770 | 2 | 2 |
| 8 | 0x541774 | 0x541784 | 1 | 1 |
| 9 | 0x5417a4 | 0x5417b4 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 11 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x541710\n0x541727"]
    BB1["Block 1\n0x541728\n0x541743"]
    BB2["Block 2\n0x541744\n0x54175f"]
    BB3["Block 3\n0x541760\n0x54176b"]
    BB4["Block 4\n0x54176c\n0x541773"]
    BB5["Block 5\n0x541774\n0x541787"]
    BB6["Block 6\n0x541788\n0x54178f"]
    BB7["Block 7\n0x541790\n0x54179f"]
    BB8["Block 8\n0x5417a0\n0x5417a3"]
    BB9["Block 9\n0x5417a4\n0x5417ab"]
    BB10["Block 10\n0x5417ac\n0x5417b7"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB10
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB9
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB9
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x541710 | 0x541727 | 6 |
| 1 | 0x541728 | 0x541743 | 7 |
| 2 | 0x541744 | 0x54175f | 7 |
| 3 | 0x541760 | 0x54176b | 3 |
| 4 | 0x54176c | 0x541773 | 2 |
| 5 | 0x541774 | 0x541787 | 5 |
| 6 | 0x541788 | 0x54178f | 2 |
| 7 | 0x541790 | 0x54179f | 4 |
| 8 | 0x5417a0 | 0x5417a3 | 1 |
| 9 | 0x5417a4 | 0x5417ab | 2 |
| 10 | 0x5417ac | 0x5417b7 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 5 | 7 |
| 7 | 8 |
| 0 | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CInformFriendsEvent * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3196e0, 8) |
| call_arg | callee: (ram, 0x32e120, 8) |
| global_write | addr: (unique, 0x10000047, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (register, 0x40a0, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Process["Process"]
    Add_callee["Add"]
    Process -->|"call"| Add_callee
    CleanUpOldReference_callee["CleanUpOldReference"]
    Process -->|"call"| CleanUpOldReference_callee
    None_callee[""]
    Process --->|"indirect"| None_callee
    None_callee[""]
    Process --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Add` | `CEventGroup` | `0x3196e0` | `0x541754` | No | Yes | Add |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x541764` | No | Yes | CleanUpOldReference |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x54177c` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x541798` | Yes | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x874058` | — | — | INDIRECTION | No | Yes |
| `0x8be770` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CInformFriendsEvent::Process | CInformFriendsEvent | WRITE | Yes | Yes |

## Class Context: `CInformFriendsEvent`

```mermaid
classDiagram
    class CInformFriendsEvent {
        CPed * m_pPedToInform
        CEvent * m_pEvent
        int m_informTime
        CInformFriendsEvent()
        ~CInformFriendsEvent()
        Flush()
        Set()
        Process()
    }
    note "No inheritance relations found"
```

