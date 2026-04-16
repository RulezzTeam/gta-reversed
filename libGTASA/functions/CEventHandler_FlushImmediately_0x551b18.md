# Function: `FlushImmediately`

> **Qualified Name:** `CEventHandler::FlushImmediately`

| Property | Value |
| -------- | ----- |
| **Address** | `0x551b18` |
| **Signature** | `void FlushImmediately(CEventHandler * this)` |
| **Return Type** | `void` |
| **Namespace** | `CEventHandler` |
| **Class** | `CEventHandler` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 25 |
| **Body Range** | `0x551b18` .. `0x551b7b` |

## Function Metadata

**Comment:**

EventHandler.cpp:765
DWARF DIE: 7e1a02
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void FlushImmediately(CEventHandler * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x551b18
 * Qualified namespace: CEventHandler
 * Class / struct (namespace): CEventHandler
 * Signature: void FlushImmediately(CEventHandler * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: CEventHandler * | CEventHandler
 * TYPE: CEvent * | CEvent
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* EventHandler.cpp:765
   DWARF DIE: 7e1a02
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void FlushImmediately(CEventHandler * this) */

void __thiscall CEventHandler::FlushImmediately(CEventHandler *this)

{
  CEvent *pCVar1;
  
                    /* Begin: inline void Flush(CEventHandlerHistory * this)
                       Begin: inline void ClearAllEvents(CEventHandlerHistory * this)
                       Begin: inline void ClearTempEvent(CEventHandlerHistory * this) */
  pCVar1 = (this->m_history).m_pCurrentEventPassive;
  if (pCVar1 != (CEvent *)0x0) {
    (*pCVar1->_vptr_CEvent[1])();
  }
                    /* Begin: inline void ClearNonTempEvent(CEventHandlerHistory * this) */
  pCVar1 = (this->m_history).m_pCurrentEventActive;
  (this->m_history).m_pCurrentEventPassive = (CEvent *)0x0;
  if (pCVar1 != (CEvent *)0x0) {
    (*pCVar1->_vptr_CEvent[1])();
  }
  pCVar1 = (this->m_history).m_pStoredEventActive;
  (this->m_history).m_pCurrentEventActive = (CEvent *)0x0;
  if (pCVar1 != (CEvent *)0x0) {
    (*pCVar1->_vptr_CEvent[1])();
    (this->m_history).m_pStoredEventActive = (CEvent *)0x0;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x551b28` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x551b28` | **PTRSUB** | `(unique, 0x1000001e, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x551b28` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000001e, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x551b2c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 4 | `0x551b2c` | **CBRANCH** | `` | `(ram, 0x551b3c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 5 | `0x551b30` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000002e, 8)` | Load value from memory address |
| 6 | `0x551b30` | **PTRSUB** | `(unique, 0x1000002e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x551b34` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 8 | `0x551b34` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x551b38` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 10 | `0x551b3c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 11 | `0x551b3c` | **PTRSUB** | `(unique, 0x10000036, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x551b3c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000036, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x551b40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 14 | `0x551b40` | **PTRSUB** | `(unique, 0x10000046, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x551b40` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000046, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x551b44` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 17 | `0x551b44` | **CBRANCH** | `` | `(ram, 0x551b54, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 18 | `0x551b48` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000056, 8)` | Load value from memory address |
| 19 | `0x551b48` | **PTRSUB** | `(unique, 0x10000056, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x551b4c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 21 | `0x551b4c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x551b50` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 23 | `0x551b54` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 24 | `0x551b54` | **PTRSUB** | `(unique, 0x1000005e, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x551b54` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000005e, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x551b58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 27 | `0x551b58` | **PTRSUB** | `(unique, 0x1000006e, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x551b58` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000006e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x551b5c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 30 | `0x551b5c` | **CBRANCH** | `` | `(ram, 0x551b70, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 31 | `0x551b60` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000007e, 8)` | Load value from memory address |
| 32 | `0x551b60` | **PTRSUB** | `(unique, 0x1000007e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x551b64` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 34 | `0x551b64` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 35 | `0x551b68` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 36 | `0x551b6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 37 | `0x551b6c` | **PTRSUB** | `(unique, 0x10000086, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x551b6c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000086, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x551b78` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 161 | 174 | 13 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 18 | 163 | 145 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 29 | 168 | 139 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 43 | 173 | 130 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CEventHandler * | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 15

## Decompiler AST

Nodes: 88 | Edges: 87

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x551b18 | — |
| block_1 | BlockNode | B1 | 0x551b30 | — |
| block_2 | BlockNode | B2 | 0x551b3c | — |
| block_3 | BlockNode | B3 | 0x551b48 | — |
| block_4 | BlockNode | B4 | 0x551b54 | — |
| block_5 | BlockNode | B5 | 0x551b60 | — |
| block_6 | BlockNode | B6 | 0x551b70 | — |
| stmt_0 | StmtNode | load | 0x551b28 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x551b28 | 1 |
| expr_3 | ExprNode | (unique, 0x1000001e, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x551b28 | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000001e, 8), (const, 0x10, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x551b2c | 3 |
| expr_7 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x551b2c | 4 |
| expr_9 | ExprNode | None (ram, 0x551b3c, 1), (unique, 0x31600, 1) | — | — |
| stmt_10 | StmtNode | load | 0x551b30 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000002e, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x551b30 | 6 |
| expr_13 | ExprNode | (unique, 0x1000002e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | load | 0x551b34 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x551b34 | 8 |
| expr_17 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_18 | StmtNode | call | 0x551b38 | 9 |
| expr_19 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_20 | StmtNode | load | 0x551b3c | 10 |
| expr_21 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x551b3c | 11 |
| expr_23 | ExprNode | (unique, 0x10000036, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x551b3c | 12 |
| expr_25 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000036, 8), (const, 0x8, 8) | — | — |
| stmt_26 | StmtNode | store | 0x551b40 | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x551b40 | 14 |
| expr_29 | ExprNode | (unique, 0x10000046, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x551b40 | 15 |
| expr_31 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000046, 8), (const, 0x10, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x551b44 | 16 |
| expr_33 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | branch | 0x551b44 | 17 |
| expr_35 | ExprNode | None (ram, 0x551b54, 1), (unique, 0x31600, 1) | — | — |
| stmt_36 | StmtNode | load | 0x551b48 | 18 |
| expr_37 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000056, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x551b48 | 19 |
| expr_39 | ExprNode | (unique, 0x10000056, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | load | 0x551b4c | 20 |
| expr_41 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x551b4c | 21 |
| expr_43 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_44 | StmtNode | call | 0x551b50 | 22 |
| expr_45 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_46 | StmtNode | load | 0x551b54 | 23 |
| expr_47 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x551b54 | 24 |
| expr_49 | ExprNode | (unique, 0x1000005e, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x551b54 | 25 |
| expr_51 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000005e, 8), (const, 0x18, 8) | — | — |
| stmt_52 | StmtNode | store | 0x551b58 | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x551b58 | 27 |
| expr_55 | ExprNode | (unique, 0x1000006e, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x551b58 | 28 |
| expr_57 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000006e, 8), (const, 0x8, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x551b5c | 29 |
| expr_59 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | branch | 0x551b5c | 30 |
| expr_61 | ExprNode | None (ram, 0x551b70, 1), (unique, 0x31600, 1) | — | — |
| stmt_62 | StmtNode | load | 0x551b60 | 31 |
| expr_63 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000007e, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x551b60 | 32 |
| expr_65 | ExprNode | (unique, 0x1000007e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | load | 0x551b64 | 33 |
| expr_67 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x551b64 | 34 |
| expr_69 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_70 | StmtNode | call | 0x551b68 | 35 |
| expr_71 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_72 | StmtNode | store | 0x551b6c | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x551b6c | 37 |
| expr_75 | ExprNode | (unique, 0x10000086, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x551b6c | 38 |
| expr_77 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000086, 8), (const, 0x18, 8) | — | — |
| stmt_78 | StmtNode | return | 0x551b78 | 39 |
| expr_79 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x551b28 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x551b28 | (unique, 0x1000001e, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x1000001e, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 2 | 0x551b28 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000001e, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x1000001e, 8), (const, 0x10, 8) | inferred |
| 3 | 0x551b2c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x551b2c | if ((unique, 0x31600, 1)) goto (ram, 0x551b3c, 1) |  | (ram, 0x551b3c, 1), (unique, 0x31600, 1) | inferred |
| 5 | 0x551b30 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000002e, 8) | exact |
| 6 | 0x551b30 | (unique, 0x1000002e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000002e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x551b34 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 8 | 0x551b34 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 9 | 0x551b38 | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 10 | 0x551b3c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 11 | 0x551b3c | (unique, 0x10000036, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000036, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 12 | 0x551b3c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000036, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000036, 8), (const, 0x8, 8) | inferred |
| 13 | 0x551b40 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 14 | 0x551b40 | (unique, 0x10000046, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000046, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 15 | 0x551b40 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000046, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000046, 8), (const, 0x10, 8) | inferred |
| 16 | 0x551b44 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 17 | 0x551b44 | if ((unique, 0x31600, 1)) goto (ram, 0x551b54, 1) |  | (ram, 0x551b54, 1), (unique, 0x31600, 1) | inferred |
| 18 | 0x551b48 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000056, 8) | exact |
| 19 | 0x551b48 | (unique, 0x10000056, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000056, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 20 | 0x551b4c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 21 | 0x551b4c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 22 | 0x551b50 | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 23 | 0x551b54 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 24 | 0x551b54 | (unique, 0x1000005e, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x1000005e, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 25 | 0x551b54 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000005e, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000005e, 8), (const, 0x18, 8) | inferred |
| 26 | 0x551b58 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 27 | 0x551b58 | (unique, 0x1000006e, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x1000006e, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 28 | 0x551b58 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000006e, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000006e, 8), (const, 0x8, 8) | inferred |
| 29 | 0x551b5c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 30 | 0x551b5c | if ((unique, 0x31600, 1)) goto (ram, 0x551b70, 1) |  | (ram, 0x551b70, 1), (unique, 0x31600, 1) | inferred |
| 31 | 0x551b60 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000007e, 8) | exact |
| 32 | 0x551b60 | (unique, 0x1000007e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000007e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 33 | 0x551b64 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 34 | 0x551b64 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 35 | 0x551b68 | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 36 | 0x551b6c | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 37 | 0x551b6c | (unique, 0x10000086, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000086, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 38 | 0x551b6c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000086, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000086, 8), (const, 0x18, 8) | inferred |
| 39 | 0x551b78 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x551b18\n0x551b2c"]
    BB1["Block 1\n0x551b30\n0x551b38"]
    BB2["Block 2\n0x551b3c\n0x551b44"]
    BB3["Block 3\n0x551b48\n0x551b50"]
    BB4["Block 4\n0x551b54\n0x551b5c"]
    BB5["Block 5\n0x551b60\n0x551b6c"]
    BB6["Block 6\n0x551b70\n0x551b78"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x551b18 | 0x551b2c | 0 | 2 |
| 1 | 0x551b30 | 0x551b38 | 1 | 1 |
| 2 | 0x551b3c | 0x551b44 | 2 | 2 |
| 3 | 0x551b48 | 0x551b50 | 1 | 1 |
| 4 | 0x551b54 | 0x551b5c | 2 | 2 |
| 5 | 0x551b60 | 0x551b6c | 1 | 1 |
| 6 | 0x551b70 | 0x551b78 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x551b18\n0x551b2f"]
    BB1["Block 1\n0x551b30\n0x551b3b"]
    BB2["Block 2\n0x551b3c\n0x551b47"]
    BB3["Block 3\n0x551b48\n0x551b53"]
    BB4["Block 4\n0x551b54\n0x551b5f"]
    BB5["Block 5\n0x551b60\n0x551b6f"]
    BB6["Block 6\n0x551b70\n0x551b7b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x551b18 | 0x551b2f | 6 |
| 1 | 0x551b30 | 0x551b3b | 3 |
| 2 | 0x551b3c | 0x551b47 | 3 |
| 3 | 0x551b48 | 0x551b53 | 3 |
| 4 | 0x551b54 | 0x551b5f | 3 |
| 5 | 0x551b60 | 0x551b6f | 4 |
| 6 | 0x551b70 | 0x551b7b | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEventHandler * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FlushImmediately["FlushImmediately"]
    FlushImmediately_caller["FlushImmediately"]
    FlushImmediately_caller --> FlushImmediately
    None_callee[""]
    FlushImmediately --->|"indirect"| None_callee
    None_callee[""]
    FlushImmediately --->|"indirect"| None_callee
    None_callee[""]
    FlushImmediately --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FlushImmediately` | `CEventHandler` | `0x3240a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x551b38` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x551b50` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x551b68` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x943100` | — | — | DATA | No | Yes |
| `0x3240ac` | CEventHandler::FlushImmediately | CEventHandler | COMPUTED_CALL | Yes | Yes |
| `0x875190` | — | — | INDIRECTION | No | Yes |
| `0x8c2488` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CEventHandler::FlushImmediately | CEventHandler | WRITE | Yes | Yes |

## Class Context: `CEventHandler`

```mermaid
classDiagram
    class CEventHandler {
        CPed * m_pPed
        CEventHandlerHistory m_history
        CTask * m_pTaskPhysResponse
        CTask * m_pTaskEventResponse
        CTaskSimple * m_pTaskSecondaryAim
        ~CEventHandler()
        IsTemporaryEvent()
        CEventHandler()
        ComputeEventResponseTask()
        RegisterKill()
    }
    note "No inheritance relations found"
```

