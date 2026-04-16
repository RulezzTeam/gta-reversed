# Function: `RemoveInvalidEvents`

> **Qualified Name:** `CEventGroup::RemoveInvalidEvents`

| Property | Value |
| -------- | ----- |
| **Address** | `0x540e20` |
| **Signature** | `void RemoveInvalidEvents(CEventGroup * this, bool bEverythingButScriptEvents)` |
| **Return Type** | `void` |
| **Namespace** | `CEventGroup` |
| **Class** | `CEventGroup` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 41 |
| **Body Range** | `0x540e20` .. `0x540ec3` |

## Function Metadata

**Comment:**

EventGroup.cpp:299
DWARF DIE: 79d17e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void RemoveInvalidEvents(CEventGroup * this, bool bEverythingButScriptEvents)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x540e20
 * Qualified namespace: CEventGroup
 * Class / struct (namespace): CEventGroup
 * Signature: void RemoveInvalidEvents(CEventGroup * this, bool bEverythingButScriptEvents)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: CEventGroup * | CEventGroup
 * TYPE: uint | uint
 * TYPE: CEvent * | CEvent
 * TYPE: int | int
 * TYPE: bool | bool
 * TYPE: long | long
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* EventGroup.cpp:299
   DWARF DIE: 79d17e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void RemoveInvalidEvents(CEventGroup * this, bool
   bEverythingButScriptEvents) */

void __thiscall CEventGroup::RemoveInvalidEvents(CEventGroup *this,bool bEverythingButScriptEvents)

{
  uint uVar1;
  int iVar2;
  CEvent *pCVar3;
  long lVar4;
  
                    /* Unresolved local var: int i@[???] */
  if (0 < this->m_iNoOfEvents) {
    lVar4 = 0;
    do {
                    /* Begin: lexical_block_0
                       Unresolved local var: CEvent * pEvent@[???] */
      pCVar3 = this->m_events[lVar4];
      if ((pCVar3 != (CEvent *)0x0) &&
         ((uVar1 = (*pCVar3->_vptr_CEvent[0xf])(pCVar3,this->m_pPed), (uVar1 & 1) == 0 ||
          ((bEverythingButScriptEvents &&
           (iVar2 = (*pCVar3->_vptr_CEvent[2])(pCVar3), iVar2 != 0x20)))))) {
        (*pCVar3->_vptr_CEvent[1])(pCVar3);
        this->m_events[lVar4] = (CEvent *)0x0;
      }
      lVar4 = lVar4 + 1;
    } while (lVar4 < this->m_iNoOfEvents);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x540e38` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x540e38` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x540e44` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 3 | `0x540e44` | **CBRANCH** | `` | `(ram, 0x540eb0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 4 | `0x540e48` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 5 | `0x540e50` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 6 | `0x540e50` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x540e50` | **PTRSUB** | `(unique, 0x10000058, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x540e50` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000058, 8), (register, 0x40b0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x540e54` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 10 | `0x540e54` | **CBRANCH** | `` | `(ram, 0x540ea0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 11 | `0x540e58` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000b8, 8)` | Load value from memory address |
| 12 | `0x540e58` | **PTRSUB** | `(unique, 0x100000b8, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x540e5c` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 14 | `0x540e5c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x540e64` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 16 | `0x540e64` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xf, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x540e68` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x40a8, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 18 | `0x540e6c` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 19 | `0x540e6c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 20 | `0x540e6c` | **CBRANCH** | `` | `(ram, 0x540e8c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 21 | `0x540e70` | **CBRANCH** | `` | `(ram, 0x540ea0, 1), (register, 0x4008, 1)` | Conditional branch based on boolean condition |
| 22 | `0x540e74` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000c0, 8)` | Load value from memory address |
| 23 | `0x540e74` | **PTRSUB** | `(unique, 0x100000c0, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x540e7c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 25 | `0x540e7c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x540e80` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x40a8, 8)` | Indirect (virtual/computed) function call |
| 27 | `0x540e84` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x20, 4)` | Integer inequality comparison (!=) |
| 28 | `0x540e88` | **CBRANCH** | `` | `(ram, 0x540ea0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 29 | `0x540e8c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000c8, 8)` | Load value from memory address |
| 30 | `0x540e8c` | **PTRSUB** | `(unique, 0x100000c8, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x540e94` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 32 | `0x540e94` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 33 | `0x540e98` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x40a8, 8)` | Indirect (virtual/computed) function call |
| 34 | `0x540e9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8)` | Store value to memory address |
| 35 | `0x540e9c` | **PTRSUB** | `(unique, 0x10000090, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x540e9c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000090, 8), (register, 0x40b0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 37 | `0x540ea0` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 38 | `0x540ea0` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 39 | `0x540ea0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x540ea4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8)` | Integer addition |
| 41 | `0x540eac` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 42 | `0x540eac` | **CBRANCH** | `` | `(ram, 0x540e50, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 43 | `0x540ec0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| INT_AND | Bitwise AND |
| INT_EQUAL | Integer equality comparison (==) |
| STORE | Store value to memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 404 | 417 | 13 |
| uVar1 | (register, 0x4000, 4) | ? | — | 69 | 71 | 2 |
| pCVar3 | (register, 0x40a8, 8) | ? | — | 57 | 422 | 365 |
| iVar2 | (register, 0x4000, 4) | ? | — | 87 | 93 | 6 |
| bEverythingButScriptEvents | (register, 0x4008, 1) | ? | — | 79 | 79 | 0 |
| lVar4 | (unique, 0x23700, 8) | ? | — | 120 | 335 | 215 |
| lVar4 | (register, 0x40b0, 8) | ? | — | 120 | 419 | 299 |
| lVar4 | (register, 0x40b0, 8) | ? | — | 45 | 335 | 290 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CEventGroup * | 1 |
| bEverythingButScriptEvents | bool | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar4 | (register, 0x40b0, 8) | 0x540e50 | PTRADD@0x540e50, PTRADD@0x540e9c, INT_ADD@0x540ea4 |

### SSA Def-Use Graph

Nodes: 8 | Edges: 27

## Decompiler AST

Nodes: 98 | Edges: 97

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x540e20 | — |
| block_1 | BlockNode | B1 | 0x540e48 | — |
| block_2 | BlockNode | B2 | 0x540e50 | — |
| block_3 | BlockNode | B3 | 0x540e58 | — |
| block_4 | BlockNode | B4 | 0x540e70 | — |
| block_5 | BlockNode | B5 | 0x540e74 | — |
| block_6 | BlockNode | B6 | 0x540e8c | — |
| block_7 | BlockNode | B7 | 0x540ea0 | — |
| block_8 | BlockNode | B8 | 0x540eb0 | — |
| stmt_0 | StmtNode | load | 0x540e38 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x540e38 | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x540e44 | 2 |
| expr_5 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x48f00, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x540e44 | 3 |
| expr_7 | ExprNode | None (ram, 0x540eb0, 1), (unique, 0x2400, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x540e48 | 4 |
| expr_9 | ExprNode | (register, 0x40b0, 8) (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | load | 0x540e50 | 5 |
| expr_11 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x540e50 | 6 |
| expr_13 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x540e50 | 7 |
| expr_15 | ExprNode | (unique, 0x10000058, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x540e50 | 8 |
| expr_17 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000058, 8), (register, 0x40b0, 8), (const, 0... | — | — |
| stmt_18 | StmtNode | assignment | 0x540e54 | 9 |
| expr_19 | ExprNode | (unique, 0x31600, 1) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | branch | 0x540e54 | 10 |
| expr_21 | ExprNode | None (ram, 0x540ea0, 1), (unique, 0x31600, 1) | — | — |
| stmt_22 | StmtNode | load | 0x540e58 | 11 |
| expr_23 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000b8, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x540e58 | 12 |
| expr_25 | ExprNode | (unique, 0x100000b8, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | load | 0x540e5c | 13 |
| expr_27 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x540e5c | 14 |
| expr_29 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_30 | StmtNode | load | 0x540e64 | 15 |
| expr_31 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x540e64 | 16 |
| expr_33 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0xf, 8), (const, 0x8, 8) | — | — |
| stmt_34 | StmtNode | call | 0x540e68 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x40a8, 8), (register... | — | — |
| stmt_36 | StmtNode | assignment | 0x540e6c | 18 |
| expr_37 | ExprNode | (unique, 0x30a00, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x540e6c | 19 |
| expr_39 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | branch | 0x540e6c | 20 |
| expr_41 | ExprNode | None (ram, 0x540e8c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_42 | StmtNode | branch | 0x540e70 | 21 |
| expr_43 | ExprNode | None (ram, 0x540ea0, 1), (register, 0x4008, 1) | — | — |
| stmt_44 | StmtNode | load | 0x540e74 | 22 |
| expr_45 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000c0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x540e74 | 23 |
| expr_47 | ExprNode | (unique, 0x100000c0, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | load | 0x540e7c | 24 |
| expr_49 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x540e7c | 25 |
| expr_51 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_52 | StmtNode | call | 0x540e80 | 26 |
| expr_53 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x40a8, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x540e84 | 27 |
| expr_55 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x20, 4) | — | — |
| stmt_56 | StmtNode | branch | 0x540e88 | 28 |
| expr_57 | ExprNode | None (ram, 0x540ea0, 1), (register, 0x108, 1) | — | — |
| stmt_58 | StmtNode | load | 0x540e8c | 29 |
| expr_59 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000c8, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x540e8c | 30 |
| expr_61 | ExprNode | (unique, 0x100000c8, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | load | 0x540e94 | 31 |
| expr_63 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x540e94 | 32 |
| expr_65 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_66 | StmtNode | call | 0x540e98 | 33 |
| expr_67 | ExprNode | None (register, 0x4040, 8), (register, 0x40a8, 8) | — | — |
| stmt_68 | StmtNode | store | 0x540e9c | 34 |
| expr_69 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x540e9c | 35 |
| expr_71 | ExprNode | (unique, 0x10000090, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x540e9c | 36 |
| expr_73 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000090, 8), (register, 0x40b0, 8), (const, 0... | — | — |
| stmt_74 | StmtNode | load | 0x540ea0 | 37 |
| expr_75 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x540ea0 | 38 |
| expr_77 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x540ea0 | 39 |
| expr_79 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x540ea4 | 40 |
| expr_81 | ExprNode | (unique, 0x23700, 8) (register, 0x40b0, 8), (const, 0x1, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x540eac | 41 |
| expr_83 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4040, 8) | — | — |
| stmt_84 | StmtNode | branch | 0x540eac | 42 |
| expr_85 | ExprNode | None (ram, 0x540e50, 1), (unique, 0x2400, 1) | — | — |
| stmt_86 | StmtNode | return | 0x540ec0 | 43 |
| expr_87 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x540e38 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x540e38 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 2 | 0x540e44 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x48f00, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x48f00, 4) | inferred |
| 3 | 0x540e44 | if ((unique, 0x2400, 1)) goto (ram, 0x540eb0, 1) |  | (ram, 0x540eb0, 1), (unique, 0x2400, 1) | inferred |
| 4 | 0x540e48 | (register, 0x40b0, 8) = copy((const, 0x0, 8)) | (register, 0x40b0, 8) | (const, 0x0, 8) | inferred |
| 5 | 0x540e50 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 6 | 0x540e50 | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (unique, 0x23700, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (unique, 0x23700, 8) | inferred |
| 7 | 0x540e50 | (unique, 0x10000058, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x10000058, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 8 | 0x540e50 | (unique, 0xe300, 8) = ptradd((unique, 0x10000058, 8), (register, 0x40b0, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000058, 8), (register, 0x40b0, 8), (const, 0x8, 8) | inferred |
| 9 | 0x540e54 | (unique, 0x31600, 1) = int_notequal((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 10 | 0x540e54 | if ((unique, 0x31600, 1)) goto (ram, 0x540ea0, 1) |  | (ram, 0x540ea0, 1), (unique, 0x31600, 1) | inferred |
| 11 | 0x540e58 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000b8, 8) | exact |
| 12 | 0x540e58 | (unique, 0x100000b8, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x100000b8, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 13 | 0x540e5c | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 14 | 0x540e5c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 15 | 0x540e64 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 16 | 0x540e64 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0xf, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xf, 8), (const, 0x8, 8) | inferred |
| 17 | 0x540e68 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x40a8, 8), (register, 0x4008, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x40a8, 8), (register, 0x4008, 8) | inferred |
| 18 | 0x540e6c | (unique, 0x30a00, 4) = int_and((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 19 | 0x540e6c | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 20 | 0x540e6c | if ((unique, 0x30c00, 1)) goto (ram, 0x540e8c, 1) |  | (ram, 0x540e8c, 1), (unique, 0x30c00, 1) | inferred |
| 21 | 0x540e70 | if ((register, 0x4008, 1)) goto (ram, 0x540ea0, 1) |  | (ram, 0x540ea0, 1), (register, 0x4008, 1) | inferred |
| 22 | 0x540e74 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000c0, 8) | exact |
| 23 | 0x540e74 | (unique, 0x100000c0, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x100000c0, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 24 | 0x540e7c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 25 | 0x540e7c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 26 | 0x540e80 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x40a8, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x40a8, 8) | inferred |
| 27 | 0x540e84 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x20, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x20, 4) | inferred |
| 28 | 0x540e88 | if ((register, 0x108, 1)) goto (ram, 0x540ea0, 1) |  | (ram, 0x540ea0, 1), (register, 0x108, 1) | inferred |
| 29 | 0x540e8c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000c8, 8) | exact |
| 30 | 0x540e8c | (unique, 0x100000c8, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x100000c8, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 31 | 0x540e94 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 32 | 0x540e94 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 33 | 0x540e98 | (register, 0x4040, 8)((register, 0x40a8, 8)) |  | (register, 0x4040, 8), (register, 0x40a8, 8) | inferred |
| 34 | 0x540e9c | *((unique, 0xe300, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8) | exact |
| 35 | 0x540e9c | (unique, 0x10000090, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x10000090, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 36 | 0x540e9c | (unique, 0xe300, 8) = ptradd((unique, 0x10000090, 8), (register, 0x40b0, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000090, 8), (register, 0x40b0, 8), (const, 0x8, 8) | inferred |
| 37 | 0x540ea0 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 38 | 0x540ea0 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 39 | 0x540ea0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 40 | 0x540ea4 | (unique, 0x23700, 8) = (register, 0x40b0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x1, 8) | exact |
| 41 | 0x540eac | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4040, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 42 | 0x540eac | if ((unique, 0x2400, 1)) goto (ram, 0x540e50, 1) |  | (ram, 0x540e50, 1), (unique, 0x2400, 1) | inferred |
| 43 | 0x540ec0 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x540e20\n0x540e44"]
    BB1["Block 1\n0x540e48\n0x540e4c"]
    BB2["Block 2\n0x540e50\n0x540e54"]
    BB3["Block 3\n0x540e58\n0x540e6c"]
    BB4["Block 4\n0x540e70\n0x540e70"]
    BB5["Block 5\n0x540e74\n0x540e88"]
    BB6["Block 6\n0x540e8c\n0x540e9c"]
    BB7["Block 7\n0x540ea0\n0x540eac"]
    BB8["Block 8\n0x540eb0\n0x540ec0"]
    BB0 -->|"branch false"| BB8
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB7
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB6
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x540e20 | 0x540e44 | 0 | 2 |
| 1 | 0x540e48 | 0x540e4c | 1 | 1 |
| 2 | 0x540e50 | 0x540e54 | 2 | 2 |
| 3 | 0x540e58 | 0x540e6c | 1 | 2 |
| 4 | 0x540e70 | 0x540e70 | 1 | 2 |
| 5 | 0x540e74 | 0x540e88 | 1 | 2 |
| 6 | 0x540e8c | 0x540e9c | 2 | 1 |
| 7 | 0x540ea0 | 0x540eac | 4 | 2 |
| 8 | 0x540eb0 | 0x540ec0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x540e20\n0x540e47"]
    BB1["Block 1\n0x540e48\n0x540e4f"]
    BB2["Block 2\n0x540e50\n0x540e57"]
    BB3["Block 3\n0x540e58\n0x540e6f"]
    BB4["Block 4\n0x540e70\n0x540e73"]
    BB5["Block 5\n0x540e74\n0x540e8b"]
    BB6["Block 6\n0x540e8c\n0x540e9f"]
    BB7["Block 7\n0x540ea0\n0x540eaf"]
    BB8["Block 8\n0x540eb0\n0x540ec3"]
    BB0 -->|"CONDITIONAL JUMP"| BB8
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB7
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB2
    BB7 -->|"FALL THROUGH"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x540e20 | 0x540e47 | 10 |
| 1 | 0x540e48 | 0x540e4f | 2 |
| 2 | 0x540e50 | 0x540e57 | 2 |
| 3 | 0x540e58 | 0x540e6f | 6 |
| 4 | 0x540e70 | 0x540e73 | 1 |
| 5 | 0x540e74 | 0x540e8b | 6 |
| 6 | 0x540e8c | 0x540e9f | 5 |
| 7 | 0x540ea0 | 0x540eaf | 4 |
| 8 | 0x540eb0 | 0x540ec3 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 3 | 6 |
| 2 | 7 |
| 0 | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEventGroup * |
| parameter | bEverythingButScriptEvents | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RemoveInvalidEvents["RemoveInvalidEvents"]
    RemoveInvalidEvents_caller["RemoveInvalidEvents"]
    RemoveInvalidEvents_caller --> RemoveInvalidEvents
    None_callee[""]
    RemoveInvalidEvents --->|"indirect"| None_callee
    None_callee[""]
    RemoveInvalidEvents --->|"indirect"| None_callee
    None_callee[""]
    RemoveInvalidEvents --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RemoveInvalidEvents` | `CEventGroup` | `0x32ec50` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x540e68` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x540e80` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x540e98` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9486d8` | — | — | DATA | No | Yes |
| `0x32ec5c` | CEventGroup::RemoveInvalidEvents | CEventGroup | COMPUTED_CALL | Yes | Yes |
| `0x873fb8` | — | — | INDIRECTION | No | Yes |
| `0x8be4d8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CEventGroup::RemoveInvalidEvents | CEventGroup | WRITE | Yes | Yes |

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
