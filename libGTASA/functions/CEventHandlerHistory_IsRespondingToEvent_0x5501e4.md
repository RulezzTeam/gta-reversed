# Function: `IsRespondingToEvent`

> **Qualified Name:** `CEventHandlerHistory::IsRespondingToEvent`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5501e4` |
| **Signature** | `bool IsRespondingToEvent(CEventHandlerHistory * this, int iEventType)` |
| **Return Type** | `bool` |
| **Namespace** | `CEventHandlerHistory` |
| **Class** | `CEventHandlerHistory` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 39 |
| **Body Range** | `0x5501e4` .. `0x55027f` |

## Function Metadata

**Comment:**

EventHandler.cpp:75
DWARF DIE: 7dc454
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool IsRespondingToEvent(CEventHandlerHistory * this, int iEventType)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5501e4
 * Qualified namespace: CEventHandlerHistory
 * Class / struct (namespace): CEventHandlerHistory
 * Signature: bool IsRespondingToEvent(CEventHandlerHistory * this, int iEventType)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: int | int
 * TYPE: bool | bool
 * TYPE: CEvent * | CEvent
 * TYPE: CEventHandlerHistory * | CEventHandlerHistory
 */

/* EventHandler.cpp:75
   DWARF DIE: 7dc454
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool IsRespondingToEvent(CEventHandlerHistory * this, int iEventType)
    */

bool __thiscall CEventHandlerHistory::IsRespondingToEvent(CEventHandlerHistory *this,int iEventType)

{
  bool bVar1;
  int iVar2;
  CEvent *pCVar3;
  
                    /* Unresolved local var: bool b@[???] */
  pCVar3 = this->m_pCurrentEventActive;
  if (iEventType == -1) {
    if (pCVar3 == (CEvent *)0x0) {
      bVar1 = this->m_pStoredEventActive != (CEvent *)0x0;
    }
    else {
      bVar1 = true;
    }
  }
  else {
    if (pCVar3 == (CEvent *)0x0) {
      bVar1 = false;
      pCVar3 = this->m_pStoredEventActive;
    }
    else {
      iVar2 = (*pCVar3->_vptr_CEvent[2])();
      bVar1 = iVar2 == iEventType;
      pCVar3 = this->m_pStoredEventActive;
    }
    if (pCVar3 != (CEvent *)0x0) {
      iVar2 = (*pCVar3->_vptr_CEvent[2])();
      bVar1 = (bool)(bVar1 | iVar2 == iEventType);
    }
  }
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5501f8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x5501f8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x550200` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 3 | `0x550204` | **CBRANCH** | `` | `(ram, 0x55022c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4 | `0x550208` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 5 | `0x550208` | **CBRANCH** | `` | `(ram, 0x550238, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 6 | `0x55020c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000002b, 8)` | Load value from memory address |
| 7 | `0x55020c` | **PTRSUB** | `(unique, 0x1000002b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x550210` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 9 | `0x550210` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 10 | `0x550214` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 11 | `0x550218` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (register, 0x4008, 4)` | Integer equality comparison (==) |
| 12 | `0x550220` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 13 | `0x550220` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x55022c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 15 | `0x55022c` | **CBRANCH** | `` | `(ram, 0x550260, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 16 | `0x550230` | **COPY** | `(register, 0x40a0, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 17 | `0x550234` | **BRANCH** | `` | `(ram, 0x55026c, 1)` | Unconditional jump to target address |
| 18 | `0x550238` | **COPY** | `(register, 0x40a0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 19 | `0x55023c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 20 | `0x55023c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x550240` | **INT_NOTEQUAL** | `(unique, 0x1000006d, 1)` | `(unique, 0x10000065, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 22 | `0x550240` | **CBRANCH** | `` | `(ram, 0x55026c, 1), (unique, 0x1000006d, 1)` | Conditional branch based on boolean condition |
| 23 | `0x550240` | **MULTIEQUAL** | `(unique, 0x10000065, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x550240` | **MULTIEQUAL** | `(unique, 0x1000006e, 1)` | `(register, 0x40a0, 1), (register, 0x108, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x550244` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000043, 8)` | Load value from memory address |
| 26 | `0x550244` | **PTRSUB** | `(unique, 0x10000043, 8)` | `(unique, 0x10000065, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x550248` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 28 | `0x550248` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x55024c` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 30 | `0x550250` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (register, 0x4008, 4)` | Integer equality comparison (==) |
| 31 | `0x550258` | **INT_OR** | `(unique, 0x10000070, 1)` | `(unique, 0x1000006e, 1), (register, 0x108, 1)` | Bitwise OR |
| 32 | `0x550258` | **CAST** | `(unique, 0x5a100, 1)` | `(unique, 0x10000070, 1)` | Type cast without changing bit representation |
| 33 | `0x55025c` | **BRANCH** | `` | `(ram, 0x550270, 1)` | Unconditional jump to target address |
| 34 | `0x550260` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 35 | `0x550260` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x550264` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 37 | `0x550270` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(unique, 0x5a100, 1), (unique, 0x1000006e, 1), (register, 0x40a0, 1),...` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x55027c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 39 | `0x55027c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_OR | Bitwise OR |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar2 | (register, 0x4000, 4) | ? | — | 45 | 50 | 5 |
| iVar2 | (register, 0x4000, 4) | ? | — | 85 | 90 | 5 |
| bVar1 | (unique, 0x5a100, 1) | ? | — | 256 | 316 | 60 |
| bVar1 | (unique, 0x1000006e, 1) | ? | — | 256 | 314 | 58 |
| bVar1 | (register, 0x108, 1) | ? | — | 116 | 256 | 140 |
| bVar1 | (register, 0x108, 1) | ? | — | 50 | 314 | 264 |
| bVar1 | (register, 0x4000, 1) | ? | — | 200 | 256 | 56 |
| bVar1 | (register, 0x40a0, 1) | ? | — | 256 | 263 | 7 |
| bVar1 | (register, 0x40a0, 1) | ? | — | 264 | 314 | 50 |
| iEventType | (register, 0x4008, 4) | ? | — | 31 | 90 | 59 |
| pCVar3 | (unique, 0x10000065, 8) | ? | — | 103 | 312 | 209 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 24 | 303 | 279 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 102 | 312 | 210 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 57 | 312 | 255 |
| this | (register, 0x4000, 8) | ? | — | 302 | 307 | 5 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| iEventType | int | 1 |
| this | CEventHandlerHistory * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar1 | (unique, 0x1000006e, 1) | 0x550240 | INT_OR@0x550258, MULTIEQUAL@0x550270 |
| bVar1 | (register, 0x4000, 1) | 0x550270 | COPY@0x55027c |
| pCVar3 | (unique, 0x10000065, 8) | 0x550240 | INT_NOTEQUAL@0x550240, PTRSUB@0x550244 |

### SSA Def-Use Graph

Nodes: 15 | Edges: 37

## Decompiler AST

Nodes: 91 | Edges: 90

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5501e4 | — |
| block_1 | BlockNode | B1 | 0x55022c | — |
| block_2 | BlockNode | B2 | 0x550260 | — |
| block_3 | BlockNode | B3 | 0x550230 | — |
| block_4 | BlockNode | B4 | 0x550208 | — |
| block_5 | BlockNode | B5 | 0x550238 | — |
| block_6 | BlockNode | B6 | 0x55020c | — |
| block_7 | BlockNode | B7 | 0x550240 | — |
| block_8 | BlockNode | B8 | 0x550244 | — |
| block_9 | BlockNode | B9 | 0x550270 | — |
| stmt_0 | StmtNode | load | 0x5501f8 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5501f8 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x550200 | 2 |
| expr_5 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0xffffffff, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x550204 | 3 |
| expr_7 | ExprNode | None (ram, 0x55022c, 1), (register, 0x108, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x550208 | 4 |
| expr_9 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x550208 | 5 |
| expr_11 | ExprNode | None (ram, 0x550238, 1), (unique, 0x31600, 1) | — | — |
| stmt_12 | StmtNode | load | 0x55020c | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000002b, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x55020c | 7 |
| expr_15 | ExprNode | (unique, 0x1000002b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | load | 0x550210 | 8 |
| expr_17 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x550210 | 9 |
| expr_19 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_20 | StmtNode | call | 0x550214 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x550218 | 11 |
| expr_23 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (register, 0x4008, 4) | — | — |
| stmt_24 | StmtNode | load | 0x550220 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x550220 | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x55022c | 14 |
| expr_29 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | branch | 0x55022c | 15 |
| expr_31 | ExprNode | None (ram, 0x550260, 1), (unique, 0x31600, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x550230 | 16 |
| expr_33 | ExprNode | (register, 0x40a0, 1) (const, 0x1, 1) | — | — |
| stmt_34 | StmtNode | branch | 0x550234 | 17 |
| expr_35 | ExprNode | None (ram, 0x55026c, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x550238 | 18 |
| expr_37 | ExprNode | (register, 0x40a0, 1) (const, 0x0, 1) | — | — |
| stmt_38 | StmtNode | load | 0x55023c | 19 |
| expr_39 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x55023c | 20 |
| expr_41 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x550240 | 21 |
| expr_43 | ExprNode | (unique, 0x1000006d, 1) (unique, 0x10000065, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | branch | 0x550240 | 22 |
| expr_45 | ExprNode | None (ram, 0x55026c, 1), (unique, 0x1000006d, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x550240 | 23 |
| expr_47 | ExprNode | (unique, 0x10000065, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x550240 | 24 |
| expr_49 | ExprNode | (unique, 0x1000006e, 1) (register, 0x40a0, 1), (register, 0x108, 1) | — | — |
| stmt_50 | StmtNode | load | 0x550244 | 25 |
| expr_51 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000043, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x550244 | 26 |
| expr_53 | ExprNode | (unique, 0x10000043, 8) (unique, 0x10000065, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | load | 0x550248 | 27 |
| expr_55 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x550248 | 28 |
| expr_57 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_58 | StmtNode | call | 0x55024c | 29 |
| expr_59 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x550250 | 30 |
| expr_61 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (register, 0x4008, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x550258 | 31 |
| expr_63 | ExprNode | (unique, 0x10000070, 1) (unique, 0x1000006e, 1), (register, 0x108, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x550258 | 32 |
| expr_65 | ExprNode | (unique, 0x5a100, 1) (unique, 0x10000070, 1) | — | — |
| stmt_66 | StmtNode | branch | 0x55025c | 33 |
| expr_67 | ExprNode | None (ram, 0x550270, 1) | — | — |
| stmt_68 | StmtNode | load | 0x550260 | 34 |
| expr_69 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x550260 | 35 |
| expr_71 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x550264 | 36 |
| expr_73 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x550270 | 37 |
| expr_75 | ExprNode | (register, 0x4000, 1) (unique, 0x5a100, 1), (unique, 0x1000006e, 1), (registe... | — | — |
| stmt_76 | StmtNode | return | 0x55027c | 38 |
| expr_77 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x55027c | 39 |
| expr_79 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5501f8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x5501f8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 2 | 0x550200 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0xffffffff, 4) | inferred |
| 3 | 0x550204 | if ((register, 0x108, 1)) goto (ram, 0x55022c, 1) |  | (ram, 0x55022c, 1), (register, 0x108, 1) | inferred |
| 4 | 0x550208 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x550208 | if ((unique, 0x31600, 1)) goto (ram, 0x550238, 1) |  | (ram, 0x550238, 1), (unique, 0x31600, 1) | inferred |
| 6 | 0x55020c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000002b, 8) | exact |
| 7 | 0x55020c | (unique, 0x1000002b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000002b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x550210 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 9 | 0x550210 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 10 | 0x550214 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 11 | 0x550218 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (register, 0x4008, 4) | inferred |
| 12 | 0x550220 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 13 | 0x550220 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 14 | 0x55022c | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 15 | 0x55022c | if ((unique, 0x31600, 1)) goto (ram, 0x550260, 1) |  | (ram, 0x550260, 1), (unique, 0x31600, 1) | inferred |
| 16 | 0x550230 | (register, 0x40a0, 1) = copy((const, 0x1, 1)) | (register, 0x40a0, 1) | (const, 0x1, 1) | inferred |
| 17 | 0x550234 | branch((ram, 0x55026c, 1)) |  | (ram, 0x55026c, 1) | inferred |
| 18 | 0x550238 | (register, 0x40a0, 1) = copy((const, 0x0, 1)) | (register, 0x40a0, 1) | (const, 0x0, 1) | inferred |
| 19 | 0x55023c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 20 | 0x55023c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 21 | 0x550240 | (unique, 0x1000006d, 1) = int_notequal((unique, 0x10000065, 8), (const, 0x0, 8)) | (unique, 0x1000006d, 1) | (unique, 0x10000065, 8), (const, 0x0, 8) | inferred |
| 22 | 0x550240 | if ((unique, 0x1000006d, 1)) goto (ram, 0x55026c, 1) |  | (ram, 0x55026c, 1), (unique, 0x1000006d, 1) | inferred |
| 23 | 0x550240 | (unique, 0x10000065, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (unique, 0x10000065, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 24 | 0x550240 | (unique, 0x1000006e, 1) = phi((register, 0x40a0, 1), (register, 0x108, 1)) | (unique, 0x1000006e, 1) | (register, 0x40a0, 1), (register, 0x108, 1) | inferred |
| 25 | 0x550244 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000043, 8) | exact |
| 26 | 0x550244 | (unique, 0x10000043, 8) = ptrsub((unique, 0x10000065, 8), (const, 0x0, 8)) | (unique, 0x10000043, 8) | (unique, 0x10000065, 8), (const, 0x0, 8) | inferred |
| 27 | 0x550248 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 28 | 0x550248 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 29 | 0x55024c | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 30 | 0x550250 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (register, 0x4008, 4) | inferred |
| 31 | 0x550258 | (unique, 0x10000070, 1) = int_or((unique, 0x1000006e, 1), (register, 0x108, 1)) | (unique, 0x10000070, 1) | (unique, 0x1000006e, 1), (register, 0x108, 1) | inferred |
| 32 | 0x550258 | (unique, 0x5a100, 1) = cast((unique, 0x10000070, 1)) | (unique, 0x5a100, 1) | (unique, 0x10000070, 1) | inferred |
| 33 | 0x55025c | branch((ram, 0x550270, 1)) |  | (ram, 0x550270, 1) | inferred |
| 34 | 0x550260 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 35 | 0x550260 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 36 | 0x550264 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 37 | 0x550270 | (register, 0x4000, 1) = phi((unique, 0x5a100, 1), (unique, 0x1000006e, 1), (register, 0x40a0, 1), (register, 0x108, 1)) | (register, 0x4000, 1) | (unique, 0x5a100, 1), (unique, 0x1000006e, 1), (register, 0x40a0, 1... | inferred |
| 38 | 0x55027c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 39 | 0x55027c | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x5501e4\n0x550204"]
    BB1["Block 1\n0x55022c\n0x55022c"]
    BB2["Block 2\n0x550260\n0x550268"]
    BB3["Block 3\n0x550230\n0x550234"]
    BB4["Block 4\n0x550208\n0x550208"]
    BB5["Block 5\n0x550238\n0x550240"]
    BB6["Block 6\n0x55020c\n0x550224"]
    BB7["Block 7\n0x550240\n0x550240"]
    BB8["Block 8\n0x550244\n0x55025c"]
    BB9["Block 9\n0x550270\n0x55027c"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB9
    BB3 -->|"fallthrough"| BB9
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5501e4 | 0x550204 | 0 | 2 |
| 1 | 0x55022c | 0x55022c | 1 | 2 |
| 2 | 0x550260 | 0x550268 | 1 | 1 |
| 3 | 0x550230 | 0x550234 | 1 | 1 |
| 4 | 0x550208 | 0x550208 | 1 | 2 |
| 5 | 0x550238 | 0x550240 | 1 | 1 |
| 6 | 0x55020c | 0x550224 | 1 | 1 |
| 7 | 0x550240 | 0x550240 | 2 | 2 |
| 8 | 0x550244 | 0x55025c | 1 | 1 |
| 9 | 0x550270 | 0x55027c | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 11 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x5501e4\n0x550207"]
    BB1["Block 1\n0x550208\n0x55020b"]
    BB2["Block 2\n0x55020c\n0x550227"]
    BB3["Block 3\n0x550228\n0x55022b"]
    BB4["Block 4\n0x55022c\n0x55022f"]
    BB5["Block 5\n0x550230\n0x550237"]
    BB6["Block 6\n0x550238\n0x550243"]
    BB7["Block 7\n0x550244\n0x55025f"]
    BB8["Block 8\n0x550260\n0x55026b"]
    BB9["Block 9\n0x55026c\n0x55026f"]
    BB10["Block 10\n0x550270\n0x55027f"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB7
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB9
    BB4 -->|"CONDITIONAL JUMP"| BB8
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB9
    BB6 -->|"CONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5501e4 | 0x550207 | 9 |
| 1 | 0x550208 | 0x55020b | 1 |
| 2 | 0x55020c | 0x550227 | 7 |
| 3 | 0x550228 | 0x55022b | 1 |
| 4 | 0x55022c | 0x55022f | 1 |
| 5 | 0x550230 | 0x550237 | 2 |
| 6 | 0x550238 | 0x550243 | 3 |
| 7 | 0x550244 | 0x55025f | 7 |
| 8 | 0x550260 | 0x55026b | 3 |
| 9 | 0x55026c | 0x55026f | 1 |
| 10 | 0x550270 | 0x55027f | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 0 | 4 |
| 4 | 5 |
| 4 | 6 |
| 4 | 7 |
| 7 | 8 |
| 0 | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | iEventType | int |
| parameter | this | CEventHandlerHistory * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    IsRespondingToEvent["IsRespondingToEvent"]
    IsRespondingToEvent_caller["IsRespondingToEvent"]
    IsRespondingToEvent_caller --> IsRespondingToEvent
    None_callee[""]
    IsRespondingToEvent --->|"indirect"| None_callee
    None_callee[""]
    IsRespondingToEvent --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `IsRespondingToEvent` | `CEventHandlerHistory` | `0x325340` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x550214` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x55024c` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x943a50` | — | — | DATA | No | Yes |
| `0x32534c` | CEventHandlerHistory::IsRespondingToEvent | CEventHandlerHistory | COMPUTED_CALL | Yes | Yes |
| `0x8750f8` | — | — | INDIRECTION | No | Yes |
| `0x8c2238` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CEventHandlerHistory::IsRespondingToEvent | CEventHandlerHistory | WRITE | Yes | Yes |

## Class Context: `CEventHandlerHistory`

```mermaid
classDiagram
    class CEventHandlerHistory {
        CTask * m_pAbortedTask
        CEvent * m_pCurrentEventActive
        CEvent * m_pCurrentEventPassive
        CEvent * m_pStoredEventActive
        CTaskTimer m_storeTimer
        IsRespondingToEvent()
        GetCurrentEvent()
        ClearAllEvents()
        ~CEventHandlerHistory()
        Flush()
    }
    note "No inheritance relations found"
```

