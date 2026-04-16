# Function: `MakeAbortable`

> **Qualified Name:** `CTaskComplexBeInCouple::MakeAbortable`

| Property | Value |
| -------- | ----- |
| **Address** | `0x751dc8` |
| **Signature** | `bool MakeAbortable(CTaskComplexBeInCouple * this, CPed * pPed, int iPriority, CEvent * pEvent)` |
| **Return Type** | `bool` |
| **Namespace** | `CTaskComplexBeInCouple` |
| **Class** | `CTaskComplexBeInCouple` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 73 |
| **Body Range** | `0x751dc8` .. `0x751eeb` |

## Function Metadata

**Comment:**

TaskPartner.cpp:2176
DWARF DIE: 101ba67
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool MakeAbortable(CTaskComplexBeInCouple * this, CPed * pPed, int iPriority, CEvent * pEvent)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x751dc8
 * Qualified namespace: CTaskComplexBeInCouple
 * Class / struct (namespace): CTaskComplexBeInCouple
 * Signature: bool MakeAbortable(CTaskComplexBeInCouple * this, CPed * pPed, int iPriority, CEvent * pEvent)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: Add @ 0x3196e0 | CEventGroup
 * CALLEE: IsArmPointing @ 0x31af60 | IKChainManager_c
 * CALLEE: AbortPointArm @ 0x329f30 | IKChainManager_c
 * TYPE: CPed * | CPed
 * TYPE: int | int
 * TYPE: CEvent * | CEvent
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: uint | uint
 * TYPE: CTaskComplexBeInCouple * | CTaskComplexBeInCouple
 * TYPE: undefined1 | undefined1
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskPartner.cpp:2176
   DWARF DIE: 101ba67
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool MakeAbortable(CTaskComplexBeInCouple * this, CPed * pPed, int
   iPriority, CEvent * pEvent) */

bool __thiscall
CTaskComplexBeInCouple::MakeAbortable
          (CTaskComplexBeInCouple *this,CPed *pPed,int iPriority,CEvent *pEvent)

{
  undefined1 uVar1;
  bool8 bVar2;
  uint uVar3;
  int iVar4;
  
  if (((pEvent != (CEvent *)0x0) && (this->m_pPed != (CPed *)0x0)) &&
     (uVar3 = (*pEvent->_vptr_CEvent[10])(pEvent,pPed,(ulong)(uint)iPriority), (uVar3 & 1) != 0)) {
                    /* Begin: lexical_block_0
                       Unresolved local var: CEventEditableResponse * pEventER@[???]
                       Unresolved local var: bool witnessStore@[???] */
    uVar1 = pEvent->field_0xd;
    pEvent->field_0xd = 0;
    iVar4 = (*pEvent->_vptr_CEvent[2])(pEvent);
    if (((iVar4 == 9) || (iVar4 = (*pEvent->_vptr_CEvent[2])(pEvent), iVar4 == 0x1f)) ||
       (iVar4 = (*pEvent->_vptr_CEvent[2])(pEvent), iVar4 == 0xf)) {
                    /* Begin: inline CEvent * AddEvent(CPedIntelligence * this, CEvent * rEvent,
                       bool bForcePersistence) */
      CEventGroup::Add(&this->m_pPed->m_pPedIntelligence->m_eventGroup,pEvent,false);
    }
    pEvent->field_0xd = uVar1;
  }
                    /* Begin: inline void AbortArmIK(CTaskComplexBeInCouple * this, CPed * pPed) */
  bVar2 = IKChainManager_c::IsArmPointing(&g_ikChainMan,0,pPed);
  if (bVar2 != '\0') {
    IKChainManager_c::AbortPointArm(&g_ikChainMan,0,pPed,0xfa);
  }
  bVar2 = IKChainManager_c::IsArmPointing(&g_ikChainMan,1,pPed);
  if (bVar2 != '\0') {
    IKChainManager_c::AbortPointArm(&g_ikChainMan,1,pPed,0xfa);
  }
  return true;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x751dc8` | **INT_ZEXT** | `(register, 0x4010, 8)` | `(unique, 0x100000fb, 4)` | Zero-extend integer to a larger bit-width |
| 1 | `0x751dc8` | **CAST** | `(unique, 0x100000fb, 4)` | `(register, 0x4010, 4)` | Type cast without changing bit representation |
| 2 | `0x751de4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x751de4` | **CBRANCH** | `` | `(ram, 0x751e70, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x751de8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x751de8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x751dec` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 7 | `0x751dec` | **CBRANCH** | `` | `(ram, 0x751e70, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 8 | `0x751df0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000008b, 8)` | Load value from memory address |
| 9 | `0x751df0` | **PTRSUB** | `(unique, 0x1000008b, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x751df8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 11 | `0x751df8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xa, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x751dfc` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4018, 8), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 13 | `0x751e00` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 14 | `0x751e00` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 15 | `0x751e00` | **CBRANCH** | `` | `(ram, 0x751e70, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 16 | `0x751e04` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000093, 8)` | Load value from memory address |
| 17 | `0x751e04` | **PTRSUB** | `(unique, 0x10000093, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x751e08` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 19 | `0x751e08` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4018, 8), (const, 0xd, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x751e0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 21 | `0x751e0c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4018, 8), (const, 0xd, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x751e14` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 23 | `0x751e14` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 24 | `0x751e18` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4018, 8)` | Indirect (virtual/computed) function call |
| 25 | `0x751e1c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x9, 4)` | Integer equality comparison (==) |
| 26 | `0x751e20` | **CBRANCH** | `` | `(ram, 0x751e54, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 27 | `0x751e24` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000ab, 8)` | Load value from memory address |
| 28 | `0x751e24` | **PTRSUB** | `(unique, 0x100000ab, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x751e2c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 30 | `0x751e2c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 31 | `0x751e30` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4018, 8)` | Indirect (virtual/computed) function call |
| 32 | `0x751e34` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x1f, 4)` | Integer equality comparison (==) |
| 33 | `0x751e38` | **CBRANCH** | `` | `(ram, 0x751e54, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 34 | `0x751e3c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000b3, 8)` | Load value from memory address |
| 35 | `0x751e3c` | **PTRSUB** | `(unique, 0x100000b3, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x751e44` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 37 | `0x751e44` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 38 | `0x751e48` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4018, 8)` | Indirect (virtual/computed) function call |
| 39 | `0x751e4c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xf, 4)` | Integer equality comparison (==) |
| 40 | `0x751e50` | **CBRANCH** | `` | `(ram, 0x751e6c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 41 | `0x751e54` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 42 | `0x751e54` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x751e60` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 44 | `0x751e60` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x751e64` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x751e68` | **CALL** | `` | `(ram, 0x3196e0, 8), (unique, 0x23700, 8), (register, 0x4018, 8), (con...` | Direct function call |
| 47 | `0x751e6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 48 | `0x751e6c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4018, 8), (const, 0xd, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x751e80` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31af60, 8), (unique, 0x10000063, 8), (const, 0x0, 4), (regist...` | Direct function call |
| 50 | `0x751e80` | **PTRSUB** | `(unique, 0x10000063, 8)` | `(const, 0x0, 8), (const, 0xd98340, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x751e88` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 52 | `0x751e88` | **CBRANCH** | `` | `(ram, 0x751ea4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 53 | `0x751ea0` | **CALL** | `` | `(ram, 0x329f30, 8), (unique, 0x1000006b, 8), (const, 0x0, 4), (regist...` | Direct function call |
| 54 | `0x751ea0` | **PTRSUB** | `(unique, 0x1000006b, 8)` | `(const, 0x0, 8), (const, 0xd98340, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x751eb4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31af60, 8), (unique, 0x10000073, 8), (const, 0x1, 4), (regist...` | Direct function call |
| 56 | `0x751eb4` | **PTRSUB** | `(unique, 0x10000073, 8)` | `(const, 0x0, 8), (const, 0xd98340, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x751ebc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 58 | `0x751ebc` | **CBRANCH** | `` | `(ram, 0x751ed8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 59 | `0x751ed4` | **CALL** | `` | `(ram, 0x329f30, 8), (unique, 0x1000007b, 8), (const, 0x1, 4), (regist...` | Direct function call |
| 60 | `0x751ed4` | **PTRSUB** | `(unique, 0x1000007b, 8)` | `(const, 0x0, 8), (const, 0xd98340, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x751ee8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 62 | `0x751ee8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_AND | Bitwise AND |
| STORE | Store value to memory address |
| INT_EQUAL | Integer equality comparison (==) |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pPed | (register, 0x4008, 8) | ? | — | 41 | 170 | 129 |
| iVar4 | (register, 0x4000, 4) | ? | — | 61 | 67 | 6 |
| iVar4 | (register, 0x4000, 4) | ? | — | 80 | 86 | 6 |
| iVar4 | (register, 0x4000, 4) | ? | — | 99 | 105 | 6 |
| pEvent | (register, 0x4018, 8) | ? | — | 28 | 617 | 589 |
| iPriority | (register, 0x4010, 4) | ? | — | 622 | 622 | 0 |
| bVar2 | (register, 0x4000, 1) | ? | — | 138 | 141 | 3 |
| bVar2 | (register, 0x4000, 1) | ? | — | 158 | 161 | 3 |
| uVar3 | (register, 0x4000, 4) | ? | — | 41 | 43 | 2 |
| this | (register, 0x4000, 8) | ? | — | 607 | 614 | 7 |
| uVar1 | (unique, 0x4a100, 1) | ? | — | 50 | 130 | 80 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| pEvent | CEvent * | 1 |
| iPriority | int | 1 |
| this | CTaskComplexBeInCouple * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar2 | typedef bool8 uchar | (register, 0x4000, 1) |
| bVar2 | typedef bool8 uchar | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 11 | Edges: 35

## Decompiler AST

Nodes: 140 | Edges: 139

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x751dc8 | — |
| block_1 | BlockNode | B1 | 0x751de8 | — |
| block_2 | BlockNode | B2 | 0x751df0 | — |
| block_3 | BlockNode | B3 | 0x751e04 | — |
| block_4 | BlockNode | B4 | 0x751e24 | — |
| block_5 | BlockNode | B5 | 0x751e3c | — |
| block_6 | BlockNode | B6 | 0x751e54 | — |
| block_7 | BlockNode | B7 | 0x751e6c | — |
| block_8 | BlockNode | B8 | 0x751e70 | — |
| block_9 | BlockNode | B9 | 0x751e8c | — |
| block_10 | BlockNode | B10 | 0x751ea4 | — |
| block_11 | BlockNode | B11 | 0x751ec0 | — |
| block_12 | BlockNode | B12 | 0x751ed8 | — |
| stmt_0 | StmtNode | assignment | 0x751dc8 | 0 |
| expr_1 | ExprNode | (register, 0x4010, 8) (unique, 0x100000fb, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x751dc8 | 1 |
| expr_3 | ExprNode | (unique, 0x100000fb, 4) (register, 0x4010, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x751de4 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x751de4 | 3 |
| expr_7 | ExprNode | None (ram, 0x751e70, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | load | 0x751de8 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x751de8 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x751dec | 6 |
| expr_13 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x751dec | 7 |
| expr_15 | ExprNode | None (ram, 0x751e70, 1), (unique, 0x31600, 1) | — | — |
| stmt_16 | StmtNode | load | 0x751df0 | 8 |
| expr_17 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000008b, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x751df0 | 9 |
| expr_19 | ExprNode | (unique, 0x1000008b, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | load | 0x751df8 | 10 |
| expr_21 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x751df8 | 11 |
| expr_23 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0xa, 8), (const, 0x8, 8) | — | — |
| stmt_24 | StmtNode | call | 0x751dfc | 12 |
| expr_25 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4018, 8), (register... | — | — |
| stmt_26 | StmtNode | assignment | 0x751e00 | 13 |
| expr_27 | ExprNode | (unique, 0x30a00, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x751e00 | 14 |
| expr_29 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x751e00 | 15 |
| expr_31 | ExprNode | None (ram, 0x751e70, 1), (unique, 0x30c00, 1) | — | — |
| stmt_32 | StmtNode | load | 0x751e04 | 16 |
| expr_33 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000093, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x751e04 | 17 |
| expr_35 | ExprNode | (unique, 0x10000093, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | load | 0x751e08 | 18 |
| expr_37 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x751e08 | 19 |
| expr_39 | ExprNode | (unique, 0xbc00, 8) (register, 0x4018, 8), (const, 0xd, 8) | — | — |
| stmt_40 | StmtNode | store | 0x751e0c | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x751e0c | 21 |
| expr_43 | ExprNode | (unique, 0xbc00, 8) (register, 0x4018, 8), (const, 0xd, 8) | — | — |
| stmt_44 | StmtNode | load | 0x751e14 | 22 |
| expr_45 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x751e14 | 23 |
| expr_47 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_48 | StmtNode | call | 0x751e18 | 24 |
| expr_49 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4018, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x751e1c | 25 |
| expr_51 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x9, 4) | — | — |
| stmt_52 | StmtNode | branch | 0x751e20 | 26 |
| expr_53 | ExprNode | None (ram, 0x751e54, 1), (register, 0x108, 1) | — | — |
| stmt_54 | StmtNode | load | 0x751e24 | 27 |
| expr_55 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000ab, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x751e24 | 28 |
| expr_57 | ExprNode | (unique, 0x100000ab, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | load | 0x751e2c | 29 |
| expr_59 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x751e2c | 30 |
| expr_61 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_62 | StmtNode | call | 0x751e30 | 31 |
| expr_63 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4018, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x751e34 | 32 |
| expr_65 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x1f, 4) | — | — |
| stmt_66 | StmtNode | branch | 0x751e38 | 33 |
| expr_67 | ExprNode | None (ram, 0x751e54, 1), (register, 0x108, 1) | — | — |
| stmt_68 | StmtNode | load | 0x751e3c | 34 |
| expr_69 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000b3, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x751e3c | 35 |
| expr_71 | ExprNode | (unique, 0x100000b3, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | load | 0x751e44 | 36 |
| expr_73 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x751e44 | 37 |
| expr_75 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_76 | StmtNode | call | 0x751e48 | 38 |
| expr_77 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4018, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x751e4c | 39 |
| expr_79 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xf, 4) | — | — |
| stmt_80 | StmtNode | branch | 0x751e50 | 40 |
| expr_81 | ExprNode | None (ram, 0x751e6c, 1), (register, 0x108, 1) | — | — |
| stmt_82 | StmtNode | load | 0x751e54 | 41 |
| expr_83 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x751e54 | 42 |
| expr_85 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_86 | StmtNode | load | 0x751e60 | 43 |
| expr_87 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x751e60 | 44 |
| expr_89 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x538, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x751e64 | 45 |
| expr_91 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0xc8, 8) | — | — |
| stmt_92 | StmtNode | call | 0x751e68 | 46 |
| expr_93 | ExprNode | None (ram, 0x3196e0, 8), (unique, 0x23700, 8), (register, 0x4018, 8), (const,... | — | — |
| stmt_94 | StmtNode | store | 0x751e6c | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x751e6c | 48 |
| expr_97 | ExprNode | (unique, 0xbc00, 8) (register, 0x4018, 8), (const, 0xd, 8) | — | — |
| stmt_98 | StmtNode | call | 0x751e80 | 49 |
| expr_99 | ExprNode | (register, 0x4000, 1) (ram, 0x31af60, 8), (unique, 0x10000063, 8), (const, 0x... | — | — |
| stmt_100 | StmtNode | assignment | 0x751e80 | 50 |
| expr_101 | ExprNode | (unique, 0x10000063, 8) (const, 0x0, 8), (const, 0xd98340, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x751e88 | 51 |
| expr_103 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_104 | StmtNode | branch | 0x751e88 | 52 |
| expr_105 | ExprNode | None (ram, 0x751ea4, 1), (unique, 0x31500, 1) | — | — |
| stmt_106 | StmtNode | call | 0x751ea0 | 53 |
| expr_107 | ExprNode | None (ram, 0x329f30, 8), (unique, 0x1000006b, 8), (const, 0x0, 4), (register,... | — | — |
| stmt_108 | StmtNode | assignment | 0x751ea0 | 54 |
| expr_109 | ExprNode | (unique, 0x1000006b, 8) (const, 0x0, 8), (const, 0xd98340, 8) | — | — |
| stmt_110 | StmtNode | call | 0x751eb4 | 55 |
| expr_111 | ExprNode | (register, 0x4000, 1) (ram, 0x31af60, 8), (unique, 0x10000073, 8), (const, 0x... | — | — |
| stmt_112 | StmtNode | assignment | 0x751eb4 | 56 |
| expr_113 | ExprNode | (unique, 0x10000073, 8) (const, 0x0, 8), (const, 0xd98340, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x751ebc | 57 |
| expr_115 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_116 | StmtNode | branch | 0x751ebc | 58 |
| expr_117 | ExprNode | None (ram, 0x751ed8, 1), (unique, 0x31500, 1) | — | — |
| stmt_118 | StmtNode | call | 0x751ed4 | 59 |
| expr_119 | ExprNode | None (ram, 0x329f30, 8), (unique, 0x1000007b, 8), (const, 0x1, 4), (register,... | — | — |
| stmt_120 | StmtNode | assignment | 0x751ed4 | 60 |
| expr_121 | ExprNode | (unique, 0x1000007b, 8) (const, 0x0, 8), (const, 0xd98340, 8) | — | — |
| stmt_122 | StmtNode | return | 0x751ee8 | 61 |
| expr_123 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x751ee8 | 62 |
| expr_125 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x751dc8 | (register, 0x4010, 8) = int_zext((unique, 0x100000fb, 4)) | (register, 0x4010, 8) | (unique, 0x100000fb, 4) | inferred |
| 1 | 0x751dc8 | (unique, 0x100000fb, 4) = cast((register, 0x4010, 4)) | (unique, 0x100000fb, 4) | (register, 0x4010, 4) | inferred |
| 2 | 0x751de4 | (unique, 0x31600, 1) = int_notequal((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 3 | 0x751de4 | if ((unique, 0x31600, 1)) goto (ram, 0x751e70, 1) |  | (ram, 0x751e70, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x751de8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x751de8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 6 | 0x751dec | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 7 | 0x751dec | if ((unique, 0x31600, 1)) goto (ram, 0x751e70, 1) |  | (ram, 0x751e70, 1), (unique, 0x31600, 1) | inferred |
| 8 | 0x751df0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000008b, 8) | exact |
| 9 | 0x751df0 | (unique, 0x1000008b, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x1000008b, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 10 | 0x751df8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 11 | 0x751df8 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0xa, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xa, 8), (const, 0x8, 8) | inferred |
| 12 | 0x751dfc | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4018, 8), (register, 0x4008, 8), (register, 0x4010, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4018, 8), (register, 0x4008, 8)... | inferred |
| 13 | 0x751e00 | (unique, 0x30a00, 4) = int_and((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 14 | 0x751e00 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 15 | 0x751e00 | if ((unique, 0x30c00, 1)) goto (ram, 0x751e70, 1) |  | (ram, 0x751e70, 1), (unique, 0x30c00, 1) | inferred |
| 16 | 0x751e04 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000093, 8) | exact |
| 17 | 0x751e04 | (unique, 0x10000093, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x10000093, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 18 | 0x751e08 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 19 | 0x751e08 | (unique, 0xbc00, 8) = ptrsub((register, 0x4018, 8), (const, 0xd, 8)) | (unique, 0xbc00, 8) | (register, 0x4018, 8), (const, 0xd, 8) | inferred |
| 20 | 0x751e0c | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 21 | 0x751e0c | (unique, 0xbc00, 8) = ptrsub((register, 0x4018, 8), (const, 0xd, 8)) | (unique, 0xbc00, 8) | (register, 0x4018, 8), (const, 0xd, 8) | inferred |
| 22 | 0x751e14 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 23 | 0x751e14 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 24 | 0x751e18 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4018, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4018, 8) | inferred |
| 25 | 0x751e1c | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x9, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x9, 4) | inferred |
| 26 | 0x751e20 | if ((register, 0x108, 1)) goto (ram, 0x751e54, 1) |  | (ram, 0x751e54, 1), (register, 0x108, 1) | inferred |
| 27 | 0x751e24 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000ab, 8) | exact |
| 28 | 0x751e24 | (unique, 0x100000ab, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x100000ab, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 29 | 0x751e2c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 30 | 0x751e2c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 31 | 0x751e30 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4018, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4018, 8) | inferred |
| 32 | 0x751e34 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x1f, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x1f, 4) | inferred |
| 33 | 0x751e38 | if ((register, 0x108, 1)) goto (ram, 0x751e54, 1) |  | (ram, 0x751e54, 1), (register, 0x108, 1) | inferred |
| 34 | 0x751e3c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000b3, 8) | exact |
| 35 | 0x751e3c | (unique, 0x100000b3, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x100000b3, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 36 | 0x751e44 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 37 | 0x751e44 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 38 | 0x751e48 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4018, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4018, 8) | inferred |
| 39 | 0x751e4c | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0xf, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xf, 4) | inferred |
| 40 | 0x751e50 | if ((register, 0x108, 1)) goto (ram, 0x751e6c, 1) |  | (ram, 0x751e6c, 1), (register, 0x108, 1) | inferred |
| 41 | 0x751e54 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 42 | 0x751e54 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 43 | 0x751e60 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 44 | 0x751e60 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x538, 8) | inferred |
| 45 | 0x751e64 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0xc8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0xc8, 8) | inferred |
| 46 | 0x751e68 | (ram, 0x3196e0, 8)((unique, 0x23700, 8), (register, 0x4018, 8), (const, 0x0, 1)) |  | (ram, 0x3196e0, 8), (unique, 0x23700, 8), (register, 0x4018, 8), (c... | inferred |
| 47 | 0x751e6c | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 48 | 0x751e6c | (unique, 0xbc00, 8) = ptrsub((register, 0x4018, 8), (const, 0xd, 8)) | (unique, 0xbc00, 8) | (register, 0x4018, 8), (const, 0xd, 8) | inferred |
| 49 | 0x751e80 | (register, 0x4000, 1) = (ram, 0x31af60, 8)((unique, 0x10000063, 8), (const, 0x0, 4), (register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x31af60, 8), (unique, 0x10000063, 8), (const, 0x0, 4), (regi... | inferred |
| 50 | 0x751e80 | (unique, 0x10000063, 8) = ptrsub((const, 0x0, 8), (const, 0xd98340, 8)) | (unique, 0x10000063, 8) | (const, 0x0, 8), (const, 0xd98340, 8) | inferred |
| 51 | 0x751e88 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 52 | 0x751e88 | if ((unique, 0x31500, 1)) goto (ram, 0x751ea4, 1) |  | (ram, 0x751ea4, 1), (unique, 0x31500, 1) | inferred |
| 53 | 0x751ea0 | (ram, 0x329f30, 8)((unique, 0x1000006b, 8), (const, 0x0, 4), (register, 0x4008, 8), (const, 0xfa, 4)) |  | (ram, 0x329f30, 8), (unique, 0x1000006b, 8), (const, 0x0, 4), (regi... | inferred |
| 54 | 0x751ea0 | (unique, 0x1000006b, 8) = ptrsub((const, 0x0, 8), (const, 0xd98340, 8)) | (unique, 0x1000006b, 8) | (const, 0x0, 8), (const, 0xd98340, 8) | inferred |
| 55 | 0x751eb4 | (register, 0x4000, 1) = (ram, 0x31af60, 8)((unique, 0x10000073, 8), (const, 0x1, 4), (register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x31af60, 8), (unique, 0x10000073, 8), (const, 0x1, 4), (regi... | inferred |
| 56 | 0x751eb4 | (unique, 0x10000073, 8) = ptrsub((const, 0x0, 8), (const, 0xd98340, 8)) | (unique, 0x10000073, 8) | (const, 0x0, 8), (const, 0xd98340, 8) | inferred |
| 57 | 0x751ebc | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 58 | 0x751ebc | if ((unique, 0x31500, 1)) goto (ram, 0x751ed8, 1) |  | (ram, 0x751ed8, 1), (unique, 0x31500, 1) | inferred |
| 59 | 0x751ed4 | (ram, 0x329f30, 8)((unique, 0x1000007b, 8), (const, 0x1, 4), (register, 0x4008, 8), (const, 0xfa, 4)) |  | (ram, 0x329f30, 8), (unique, 0x1000007b, 8), (const, 0x1, 4), (regi... | inferred |
| 60 | 0x751ed4 | (unique, 0x1000007b, 8) = ptrsub((const, 0x0, 8), (const, 0xd98340, 8)) | (unique, 0x1000007b, 8) | (const, 0x0, 8), (const, 0xd98340, 8) | inferred |
| 61 | 0x751ee8 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 62 | 0x751ee8 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x751dc8\n0x751de4"]
    BB1["Block 1\n0x751de8\n0x751dec"]
    BB2["Block 2\n0x751df0\n0x751e00"]
    BB3["Block 3\n0x751e04\n0x751e20"]
    BB4["Block 4\n0x751e24\n0x751e38"]
    BB5["Block 5\n0x751e3c\n0x751e50"]
    BB6["Block 6\n0x751e54\n0x751e68"]
    BB7["Block 7\n0x751e6c\n0x751e6c"]
    BB8["Block 8\n0x751e70\n0x751e88"]
    BB9["Block 9\n0x751e8c\n0x751ea0"]
    BB10["Block 10\n0x751ea4\n0x751ebc"]
    BB11["Block 11\n0x751ec0\n0x751ed4"]
    BB12["Block 12\n0x751ed8\n0x751ee8"]
    BB0 -->|"branch false"| BB8
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB8
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB8
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB6
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x751dc8 | 0x751de4 | 0 | 2 |
| 1 | 0x751de8 | 0x751dec | 1 | 2 |
| 2 | 0x751df0 | 0x751e00 | 1 | 2 |
| 3 | 0x751e04 | 0x751e20 | 1 | 2 |
| 4 | 0x751e24 | 0x751e38 | 1 | 2 |
| 5 | 0x751e3c | 0x751e50 | 1 | 2 |
| 6 | 0x751e54 | 0x751e68 | 3 | 1 |
| 7 | 0x751e6c | 0x751e6c | 2 | 1 |
| 8 | 0x751e70 | 0x751e88 | 4 | 2 |
| 9 | 0x751e8c | 0x751ea0 | 1 | 1 |
| 10 | 0x751ea4 | 0x751ebc | 2 | 2 |
| 11 | 0x751ec0 | 0x751ed4 | 1 | 1 |
| 12 | 0x751ed8 | 0x751ee8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 13 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x751dc8\n0x751de7"]
    BB1["Block 1\n0x751de8\n0x751def"]
    BB2["Block 2\n0x751df0\n0x751e03"]
    BB3["Block 3\n0x751e04\n0x751e23"]
    BB4["Block 4\n0x751e24\n0x751e3b"]
    BB5["Block 5\n0x751e3c\n0x751e53"]
    BB6["Block 6\n0x751e54\n0x751e6b"]
    BB7["Block 7\n0x751e6c\n0x751e6f"]
    BB8["Block 8\n0x751e70\n0x751e8b"]
    BB9["Block 9\n0x751e8c\n0x751ea3"]
    BB10["Block 10\n0x751ea4\n0x751ebf"]
    BB11["Block 11\n0x751ec0\n0x751ed7"]
    BB12["Block 12\n0x751ed8\n0x751eeb"]
    BB0 -->|"CONDITIONAL JUMP"| BB8
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB8
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB8
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x751dc8 | 0x751de7 | 8 |
| 1 | 0x751de8 | 0x751def | 2 |
| 2 | 0x751df0 | 0x751e03 | 5 |
| 3 | 0x751e04 | 0x751e23 | 8 |
| 4 | 0x751e24 | 0x751e3b | 6 |
| 5 | 0x751e3c | 0x751e53 | 6 |
| 6 | 0x751e54 | 0x751e6b | 6 |
| 7 | 0x751e6c | 0x751e6f | 1 |
| 8 | 0x751e70 | 0x751e8b | 7 |
| 9 | 0x751e8c | 0x751ea3 | 6 |
| 10 | 0x751ea4 | 0x751ebf | 7 |
| 11 | 0x751ec0 | 0x751ed7 | 6 |
| 12 | 0x751ed8 | 0x751eeb | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 3 | 6 |
| 3 | 7 |
| 0 | 8 |
| 8 | 9 |
| 8 | 10 |
| 10 | 11 |
| 10 | 12 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | pEvent | CEvent * |
| parameter | iPriority | int |
| parameter | this | CTaskComplexBeInCouple * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x3196e0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x31af60, 8) |
| call_arg | callee: (ram, 0x329f30, 8) |
| call_arg | callee: (ram, 0x31af60, 8) |
| call_arg | callee: (ram, 0x329f30, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    MakeAbortable["MakeAbortable"]
    None_callee[""]
    MakeAbortable --->|"indirect"| None_callee
    None_callee[""]
    MakeAbortable --->|"indirect"| None_callee
    None_callee[""]
    MakeAbortable --->|"indirect"| None_callee
    None_callee[""]
    MakeAbortable --->|"indirect"| None_callee
    Add_callee["Add"]
    MakeAbortable -->|"call"| Add_callee
    IsArmPointing_callee["IsArmPointing"]
    MakeAbortable -->|"call"| IsArmPointing_callee
    AbortPointArm_callee["AbortPointArm"]
    MakeAbortable -->|"call"| AbortPointArm_callee
    IsArmPointing_callee["IsArmPointing"]
    MakeAbortable -->|"call"| IsArmPointing_callee
    AbortPointArm_callee["AbortPointArm"]
    MakeAbortable -->|"call"| AbortPointArm_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x751dfc` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x751e18` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x751e30` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x751e48` | Yes | No |  |
| `Add` | `CEventGroup` | `0x3196e0` | `0x751e68` | No | Yes | Add |
| `IsArmPointing` | `IKChainManager_c` | `0x31af60` | `0x751e80` | No | Yes | IsArmPointing |
| `AbortPointArm` | `IKChainManager_c` | `0x329f30` | `0x751ea0` | No | Yes | AbortPointArm |
| `IsArmPointing` | `IKChainManager_c` | `0x31af60` | `0x751eb4` | No | Yes | IsArmPointing |
| `AbortPointArm` | `IKChainManager_c` | `0x329f30` | `0x751ed4` | No | Yes | AbortPointArm |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x883b10` | — | — | INDIRECTION | No | Yes |
| `0x8fed20` | — | — | DATA | No | Yes |
| `0x93ac70` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskComplexBeInCouple::MakeAbortable | CTaskComplexBeInCouple | WRITE | Yes | Yes |

## Class Context: `CTaskComplexBeInCouple`

```mermaid
classDiagram
    class CTaskComplexBeInCouple {
        CTaskComplex super_CTaskComplex
        anon_enum_32 PartnerType_e
        CPed * m_pPed
        bool8 m_isLeader
        bool8 m_holdHands
        CTaskComplexBeInCouple()
        CTaskComplexBeInCouple()
        virtual ~CTaskComplexBeInCouple()
        virtual ~CTaskComplexBeInCouple()
        virtual MakeAbortable()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93ac28`
