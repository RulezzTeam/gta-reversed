# Function: `TakesPriorityOver`

> **Qualified Name:** `CEventScriptCommand::TakesPriorityOver`

| Property | Value |
| -------- | ----- |
| **Address** | `0x549c94` |
| **Signature** | `bool TakesPriorityOver(CEventScriptCommand * this, CEvent * otherEvent)` |
| **Return Type** | `bool` |
| **Namespace** | `CEventScriptCommand` |
| **Class** | `CEventScriptCommand` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 37 |
| **Body Range** | `0x549c94` .. `0x549d27` |

## Function Metadata

**Comment:**

Events.cpp:5800
DWARF DIE: 7bb496
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool TakesPriorityOver(CEventScriptCommand * this, CEvent * otherEvent)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x549c94
 * Qualified namespace: CEventScriptCommand
 * Class / struct (namespace): CEventScriptCommand
 * Signature: bool TakesPriorityOver(CEventScriptCommand * this, CEvent * otherEvent)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: CEventScriptCommand * | CEventScriptCommand
 * TYPE: int | int
 * TYPE: CEvent * | CEvent
 * TYPE: bool | bool
 */

/* Events.cpp:5800
   DWARF DIE: 7bb496
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool TakesPriorityOver(CEventScriptCommand * this, CEvent * otherEvent)
    */

bool __thiscall CEventScriptCommand::TakesPriorityOver(CEventScriptCommand *this,CEvent *otherEvent)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  
  if ((this->m_bAcceptWhenDead == false) ||
     ((iVar2 = (*otherEvent->_vptr_CEvent[2])(otherEvent), iVar2 != 10 &&
      ((this->m_bAcceptWhenDead == false ||
       (iVar2 = (*otherEvent->_vptr_CEvent[2])(otherEvent), iVar2 != 9)))))) {
                    /* Begin: inline bool TakesPriorityOver(CEvent * this, CEvent * otherEvent) */
    iVar2 = (*(this->super_CEvent)._vptr_CEvent[3])(this);
    iVar3 = (*otherEvent->_vptr_CEvent[3])(otherEvent);
    bVar1 = iVar3 <= iVar2;
  }
  else {
    bVar1 = true;
  }
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x549ca4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x549ca4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x549cac` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 3 | `0x549cac` | **CBRANCH** | `` | `(ram, 0x549cf0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4 | `0x549cb0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000039, 8)` | Load value from memory address |
| 5 | `0x549cb0` | **PTRSUB** | `(unique, 0x10000039, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x549cb8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7 | `0x549cb8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x549cbc` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 9 | `0x549cc0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xa, 4)` | Integer inequality comparison (!=) |
| 10 | `0x549cc4` | **CBRANCH** | `` | `(ram, 0x549ce8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 11 | `0x549cc8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 12 | `0x549cc8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x549ccc` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 14 | `0x549ccc` | **CBRANCH** | `` | `(ram, 0x549cf0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 15 | `0x549cd0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000049, 8)` | Load value from memory address |
| 16 | `0x549cd0` | **PTRSUB** | `(unique, 0x10000049, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x549cd8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 18 | `0x549cd8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x549cdc` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 20 | `0x549ce0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x9, 4)` | Integer inequality comparison (!=) |
| 21 | `0x549ce4` | **CBRANCH** | `` | `(ram, 0x549cf0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 22 | `0x549ce8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 23 | `0x549cec` | **BRANCH** | `` | `(ram, 0x549d1c, 1)` | Unconditional jump to target address |
| 24 | `0x549cf0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000071, 8)` | Load value from memory address |
| 25 | `0x549cf0` | **PTRSUB** | `(unique, 0x10000051, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x549cf0` | **PTRSUB** | `(unique, 0x10000071, 8)` | `(unique, 0x10000051, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x549cf8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 28 | `0x549cf8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x549cfc` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 30 | `0x549d00` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000059, 8)` | Load value from memory address |
| 31 | `0x549d00` | **PTRSUB** | `(unique, 0x10000059, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x549d0c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 33 | `0x549d0c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 34 | `0x549d10` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 35 | `0x549d18` | **INT_SLESSEQUAL** | `(unique, 0x5400, 1)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | Signed integer less-than-or-equal (<=) |
| 36 | `0x549d1c` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (unique, 0x5400, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x549d24` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 38 | `0x549d24` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 94 | 316 | 222 |
| iVar3 | (register, 0x4000, 4) | ? | — | 103 | 113 | 10 |
| otherEvent | (register, 0x4008, 8) | ? | — | 33 | 317 | 284 |
| bVar1 | (unique, 0x5400, 1) | ? | — | 113 | 281 | 168 |
| bVar1 | (register, 0x4000, 1) | ? | — | 216 | 281 | 65 |
| bVar1 | (register, 0x4000, 1) | ? | — | 281 | 282 | 1 |
| iVar2 | (register, 0x4000, 4) | ? | — | 33 | 39 | 6 |
| iVar2 | (register, 0x4000, 4) | ? | — | 57 | 63 | 6 |
| iVar2 | (register, 0x4000, 4) | ? | — | 94 | 113 | 19 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CEventScriptCommand * | 1 |
| otherEvent | CEvent * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | 0x549d1c | COPY@0x549d24 |

### SSA Def-Use Graph

Nodes: 9 | Edges: 24

## Decompiler AST

Nodes: 86 | Edges: 85

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x549c94 | — |
| block_1 | BlockNode | B1 | 0x549cb0 | — |
| block_2 | BlockNode | B2 | 0x549cc8 | — |
| block_3 | BlockNode | B3 | 0x549cd0 | — |
| block_4 | BlockNode | B4 | 0x549cf0 | — |
| block_5 | BlockNode | B5 | 0x549ce8 | — |
| block_6 | BlockNode | B6 | 0x549d1c | — |
| stmt_0 | StmtNode | load | 0x549ca4 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x549ca4 | 1 |
| expr_3 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x549cac | 2 |
| expr_5 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_6 | StmtNode | branch | 0x549cac | 3 |
| expr_7 | ExprNode | None (ram, 0x549cf0, 1), (unique, 0x31500, 1) | — | — |
| stmt_8 | StmtNode | load | 0x549cb0 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000039, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x549cb0 | 5 |
| expr_11 | ExprNode | (unique, 0x10000039, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | load | 0x549cb8 | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x549cb8 | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_16 | StmtNode | call | 0x549cbc | 8 |
| expr_17 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x549cc0 | 9 |
| expr_19 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xa, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x549cc4 | 10 |
| expr_21 | ExprNode | None (ram, 0x549ce8, 1), (register, 0x108, 1) | — | — |
| stmt_22 | StmtNode | load | 0x549cc8 | 11 |
| expr_23 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x549cc8 | 12 |
| expr_25 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x549ccc | 13 |
| expr_27 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_28 | StmtNode | branch | 0x549ccc | 14 |
| expr_29 | ExprNode | None (ram, 0x549cf0, 1), (unique, 0x31500, 1) | — | — |
| stmt_30 | StmtNode | load | 0x549cd0 | 15 |
| expr_31 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000049, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x549cd0 | 16 |
| expr_33 | ExprNode | (unique, 0x10000049, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | load | 0x549cd8 | 17 |
| expr_35 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x549cd8 | 18 |
| expr_37 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_38 | StmtNode | call | 0x549cdc | 19 |
| expr_39 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x549ce0 | 20 |
| expr_41 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x9, 4) | — | — |
| stmt_42 | StmtNode | branch | 0x549ce4 | 21 |
| expr_43 | ExprNode | None (ram, 0x549cf0, 1), (register, 0x108, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x549ce8 | 22 |
| expr_45 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_46 | StmtNode | branch | 0x549cec | 23 |
| expr_47 | ExprNode | None (ram, 0x549d1c, 1) | — | — |
| stmt_48 | StmtNode | load | 0x549cf0 | 24 |
| expr_49 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000071, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x549cf0 | 25 |
| expr_51 | ExprNode | (unique, 0x10000051, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x549cf0 | 26 |
| expr_53 | ExprNode | (unique, 0x10000071, 8) (unique, 0x10000051, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | load | 0x549cf8 | 27 |
| expr_55 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x549cf8 | 28 |
| expr_57 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_58 | StmtNode | call | 0x549cfc | 29 |
| expr_59 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_60 | StmtNode | load | 0x549d00 | 30 |
| expr_61 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000059, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x549d00 | 31 |
| expr_63 | ExprNode | (unique, 0x10000059, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | load | 0x549d0c | 32 |
| expr_65 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x549d0c | 33 |
| expr_67 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_68 | StmtNode | call | 0x549d10 | 34 |
| expr_69 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x549d18 | 35 |
| expr_71 | ExprNode | (unique, 0x5400, 1) (register, 0x4000, 4), (register, 0x4000, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x549d1c | 36 |
| expr_73 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1), (unique, 0x5400, 1) | — | — |
| stmt_74 | StmtNode | return | 0x549d24 | 37 |
| expr_75 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x549d24 | 38 |
| expr_77 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x549ca4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x549ca4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 2 | 0x549cac | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 3 | 0x549cac | if ((unique, 0x31500, 1)) goto (ram, 0x549cf0, 1) |  | (ram, 0x549cf0, 1), (unique, 0x31500, 1) | inferred |
| 4 | 0x549cb0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000039, 8) | exact |
| 5 | 0x549cb0 | (unique, 0x10000039, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000039, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 6 | 0x549cb8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 7 | 0x549cb8 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 8 | 0x549cbc | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4008, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 9 | 0x549cc0 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0xa, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xa, 4) | inferred |
| 10 | 0x549cc4 | if ((register, 0x108, 1)) goto (ram, 0x549ce8, 1) |  | (ram, 0x549ce8, 1), (register, 0x108, 1) | inferred |
| 11 | 0x549cc8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 12 | 0x549cc8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 13 | 0x549ccc | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 14 | 0x549ccc | if ((unique, 0x31500, 1)) goto (ram, 0x549cf0, 1) |  | (ram, 0x549cf0, 1), (unique, 0x31500, 1) | inferred |
| 15 | 0x549cd0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000049, 8) | exact |
| 16 | 0x549cd0 | (unique, 0x10000049, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000049, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 17 | 0x549cd8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 18 | 0x549cd8 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 19 | 0x549cdc | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4008, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 20 | 0x549ce0 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x9, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x9, 4) | inferred |
| 21 | 0x549ce4 | if ((register, 0x108, 1)) goto (ram, 0x549cf0, 1) |  | (ram, 0x549cf0, 1), (register, 0x108, 1) | inferred |
| 22 | 0x549ce8 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 23 | 0x549cec | branch((ram, 0x549d1c, 1)) |  | (ram, 0x549d1c, 1) | inferred |
| 24 | 0x549cf0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000071, 8) | exact |
| 25 | 0x549cf0 | (unique, 0x10000051, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000051, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 26 | 0x549cf0 | (unique, 0x10000071, 8) = ptrsub((unique, 0x10000051, 8), (const, 0x0, 8)) | (unique, 0x10000071, 8) | (unique, 0x10000051, 8), (const, 0x0, 8) | inferred |
| 27 | 0x549cf8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 28 | 0x549cf8 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 29 | 0x549cfc | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 30 | 0x549d00 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000059, 8) | exact |
| 31 | 0x549d00 | (unique, 0x10000059, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000059, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 32 | 0x549d0c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 33 | 0x549d0c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 34 | 0x549d10 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4008, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 35 | 0x549d18 | (unique, 0x5400, 1) = int_slessequal((register, 0x4000, 4), (register, 0x4000, 4)) | (unique, 0x5400, 1) | (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 36 | 0x549d1c | (register, 0x4000, 1) = phi((register, 0x4000, 1), (unique, 0x5400, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1), (unique, 0x5400, 1) | inferred |
| 37 | 0x549d24 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 38 | 0x549d24 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x549c94\n0x549cac"]
    BB1["Block 1\n0x549cb0\n0x549cc4"]
    BB2["Block 2\n0x549cc8\n0x549ccc"]
    BB3["Block 3\n0x549cd0\n0x549ce4"]
    BB4["Block 4\n0x549cf0\n0x549d18"]
    BB5["Block 5\n0x549ce8\n0x549cec"]
    BB6["Block 6\n0x549d1c\n0x549d24"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB4
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x549c94 | 0x549cac | 0 | 2 |
| 1 | 0x549cb0 | 0x549cc4 | 1 | 2 |
| 2 | 0x549cc8 | 0x549ccc | 1 | 2 |
| 3 | 0x549cd0 | 0x549ce4 | 1 | 2 |
| 4 | 0x549cf0 | 0x549d18 | 3 | 1 |
| 5 | 0x549ce8 | 0x549cec | 2 | 1 |
| 6 | 0x549d1c | 0x549d24 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x549c94\n0x549caf"]
    BB1["Block 1\n0x549cb0\n0x549cc7"]
    BB2["Block 2\n0x549cc8\n0x549ccf"]
    BB3["Block 3\n0x549cd0\n0x549ce7"]
    BB4["Block 4\n0x549ce8\n0x549cef"]
    BB5["Block 5\n0x549cf0\n0x549d1b"]
    BB6["Block 6\n0x549d1c\n0x549d27"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB6
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x549c94 | 0x549caf | 7 |
| 1 | 0x549cb0 | 0x549cc7 | 6 |
| 2 | 0x549cc8 | 0x549ccf | 2 |
| 3 | 0x549cd0 | 0x549ce7 | 6 |
| 4 | 0x549ce8 | 0x549cef | 2 |
| 5 | 0x549cf0 | 0x549d1b | 11 |
| 6 | 0x549d1c | 0x549d27 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 0 | 4 |
| 1 | 5 |
| 0 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEventScriptCommand * |
| parameter | otherEvent | CEvent * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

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
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x549cbc` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x549cdc` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x549cfc` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x549d10` | Yes | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8746b0` | — | — | INDIRECTION | No | Yes |
| `0x8c0020` | — | — | DATA | No | Yes |
| `0x92de50` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CEventScriptCommand::TakesPriorityOver | CEventScriptCommand | WRITE | Yes | Yes |

## Class Context: `CEventScriptCommand`

```mermaid
classDiagram
    class CEventScriptCommand {
        CEvent super_CEvent
        int m_iTaskPriority
        CTask * m_pTask
        bool m_bAcceptWhenDead
        CEventScriptCommand()
        ~CEventScriptCommand()
        CEventScriptCommand()
        virtual ~CEventScriptCommand()
        virtual ~CEventScriptCommand()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92dde0`
