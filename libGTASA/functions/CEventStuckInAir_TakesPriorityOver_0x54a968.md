# Function: `TakesPriorityOver`

> **Qualified Name:** `CEventStuckInAir::TakesPriorityOver`

| Property | Value |
| -------- | ----- |
| **Address** | `0x54a968` |
| **Signature** | `bool TakesPriorityOver(CEventStuckInAir * this, CEvent * otherEvent)` |
| **Return Type** | `bool` |
| **Namespace** | `CEventStuckInAir` |
| **Class** | `CEventStuckInAir` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 33 |
| **Body Range** | `0x54a968` .. `0x54a9eb` |

## Function Metadata

**Comment:**

Events.cpp:6521
DWARF DIE: 7bd833
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool TakesPriorityOver(CEventStuckInAir * this, CEvent * otherEvent)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x54a968
 * Qualified namespace: CEventStuckInAir
 * Class / struct (namespace): CEventStuckInAir
 * Signature: bool TakesPriorityOver(CEventStuckInAir * this, CEvent * otherEvent)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: int | int
 * TYPE: bool | bool
 * TYPE: CEvent * | CEvent
 * TYPE: CEventStuckInAir * | CEventStuckInAir
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Events.cpp:6521
   DWARF DIE: 7bd833
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool TakesPriorityOver(CEventStuckInAir * this, CEvent * otherEvent) */

bool __thiscall CEventStuckInAir::TakesPriorityOver(CEventStuckInAir *this,CEvent *otherEvent)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = (*otherEvent->_vptr_CEvent[3])(otherEvent);
  if ((iVar2 < 0x4a) && (iVar2 = (*otherEvent->_vptr_CEvent[2])(otherEvent), iVar2 != 0x5d)) {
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
| 0 | `0x54a978` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000031, 8)` | Load value from memory address |
| 1 | `0x54a978` | **PTRSUB** | `(unique, 0x10000031, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x54a984` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x54a984` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 4 | `0x54a988` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 5 | `0x54a990` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x4000, 4), (const, 0x4a, 4)` | Signed integer less-than (<) |
| 6 | `0x54a990` | **CBRANCH** | `` | `(ram, 0x54a9ac, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 7 | `0x54a994` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000039, 8)` | Load value from memory address |
| 8 | `0x54a994` | **PTRSUB** | `(unique, 0x10000039, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x54a99c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 10 | `0x54a99c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x54a9a0` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 12 | `0x54a9a4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x5d, 4)` | Integer inequality comparison (!=) |
| 13 | `0x54a9a8` | **CBRANCH** | `` | `(ram, 0x54a9dc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 14 | `0x54a9ac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000061, 8)` | Load value from memory address |
| 15 | `0x54a9ac` | **PTRSUB** | `(unique, 0x10000041, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x54a9ac` | **PTRSUB** | `(unique, 0x10000061, 8)` | `(unique, 0x10000041, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x54a9b4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 18 | `0x54a9b4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x54a9b8` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 20 | `0x54a9bc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000049, 8)` | Load value from memory address |
| 21 | `0x54a9bc` | **PTRSUB** | `(unique, 0x10000049, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x54a9c8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 23 | `0x54a9c8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 24 | `0x54a9cc` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 25 | `0x54a9d4` | **INT_SLESSEQUAL** | `(unique, 0x5400, 1)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | Signed integer less-than-or-equal (<=) |
| 26 | `0x54a9d8` | **BRANCH** | `` | `(ram, 0x54a9e0, 1)` | Unconditional jump to target address |
| 27 | `0x54a9dc` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 28 | `0x54a9e0` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(unique, 0x5400, 1), (register, 0x4000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x54a9e8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 30 | `0x54a9e8` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar3 | (register, 0x4000, 4) | ? | — | 79 | 89 | 10 |
| bVar1 | (unique, 0x5400, 1) | ? | — | 89 | 245 | 156 |
| bVar1 | (register, 0x4000, 1) | ? | — | 186 | 245 | 59 |
| bVar1 | (register, 0x4000, 1) | ? | — | 245 | 246 | 1 |
| iVar2 | (register, 0x4000, 4) | ? | — | 28 | 41 | 13 |
| iVar2 | (register, 0x4000, 4) | ? | — | 50 | 56 | 6 |
| iVar2 | (register, 0x4000, 4) | ? | — | 70 | 89 | 19 |
| otherEvent | (register, 0x4008, 8) | ? | — | 28 | 275 | 247 |
| this | (register, 0x4000, 8) | ? | — | 70 | 274 | 204 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| otherEvent | CEvent * | 1 |
| this | CEventStuckInAir * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | 0x54a9e0 | COPY@0x54a9e8 |

### SSA Def-Use Graph

Nodes: 9 | Edges: 22

## Decompiler AST

Nodes: 68 | Edges: 67

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x54a968 | — |
| block_1 | BlockNode | B1 | 0x54a994 | — |
| block_2 | BlockNode | B2 | 0x54a9dc | — |
| block_3 | BlockNode | B3 | 0x54a9ac | — |
| block_4 | BlockNode | B4 | 0x54a9e0 | — |
| stmt_0 | StmtNode | load | 0x54a978 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000031, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x54a978 | 1 |
| expr_3 | ExprNode | (unique, 0x10000031, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | load | 0x54a984 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x54a984 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_8 | StmtNode | call | 0x54a988 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x54a990 | 5 |
| expr_11 | ExprNode | (unique, 0x2800, 1) (register, 0x4000, 4), (const, 0x4a, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x54a990 | 6 |
| expr_13 | ExprNode | None (ram, 0x54a9ac, 1), (unique, 0x2800, 1) | — | — |
| stmt_14 | StmtNode | load | 0x54a994 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000039, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x54a994 | 8 |
| expr_17 | ExprNode | (unique, 0x10000039, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | load | 0x54a99c | 9 |
| expr_19 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x54a99c | 10 |
| expr_21 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_22 | StmtNode | call | 0x54a9a0 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x54a9a4 | 12 |
| expr_25 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x5d, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x54a9a8 | 13 |
| expr_27 | ExprNode | None (ram, 0x54a9dc, 1), (register, 0x108, 1) | — | — |
| stmt_28 | StmtNode | load | 0x54a9ac | 14 |
| expr_29 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000061, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x54a9ac | 15 |
| expr_31 | ExprNode | (unique, 0x10000041, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x54a9ac | 16 |
| expr_33 | ExprNode | (unique, 0x10000061, 8) (unique, 0x10000041, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | load | 0x54a9b4 | 17 |
| expr_35 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x54a9b4 | 18 |
| expr_37 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_38 | StmtNode | call | 0x54a9b8 | 19 |
| expr_39 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_40 | StmtNode | load | 0x54a9bc | 20 |
| expr_41 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000049, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x54a9bc | 21 |
| expr_43 | ExprNode | (unique, 0x10000049, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | load | 0x54a9c8 | 22 |
| expr_45 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x54a9c8 | 23 |
| expr_47 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_48 | StmtNode | call | 0x54a9cc | 24 |
| expr_49 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x54a9d4 | 25 |
| expr_51 | ExprNode | (unique, 0x5400, 1) (register, 0x4000, 4), (register, 0x4000, 4) | — | — |
| stmt_52 | StmtNode | branch | 0x54a9d8 | 26 |
| expr_53 | ExprNode | None (ram, 0x54a9e0, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x54a9dc | 27 |
| expr_55 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x54a9e0 | 28 |
| expr_57 | ExprNode | (register, 0x4000, 1) (unique, 0x5400, 1), (register, 0x4000, 1) | — | — |
| stmt_58 | StmtNode | return | 0x54a9e8 | 29 |
| expr_59 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x54a9e8 | 30 |
| expr_61 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x54a978 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000031, 8) | exact |
| 1 | 0x54a978 | (unique, 0x10000031, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000031, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 2 | 0x54a984 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x54a984 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 4 | 0x54a988 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4008, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 5 | 0x54a990 | (unique, 0x2800, 1) = int_sless((register, 0x4000, 4), (const, 0x4a, 4)) | (unique, 0x2800, 1) | (register, 0x4000, 4), (const, 0x4a, 4) | inferred |
| 6 | 0x54a990 | if ((unique, 0x2800, 1)) goto (ram, 0x54a9ac, 1) |  | (ram, 0x54a9ac, 1), (unique, 0x2800, 1) | inferred |
| 7 | 0x54a994 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000039, 8) | exact |
| 8 | 0x54a994 | (unique, 0x10000039, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000039, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 9 | 0x54a99c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 10 | 0x54a99c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 11 | 0x54a9a0 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4008, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 12 | 0x54a9a4 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x5d, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x5d, 4) | inferred |
| 13 | 0x54a9a8 | if ((register, 0x108, 1)) goto (ram, 0x54a9dc, 1) |  | (ram, 0x54a9dc, 1), (register, 0x108, 1) | inferred |
| 14 | 0x54a9ac | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000061, 8) | exact |
| 15 | 0x54a9ac | (unique, 0x10000041, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000041, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 16 | 0x54a9ac | (unique, 0x10000061, 8) = ptrsub((unique, 0x10000041, 8), (const, 0x0, 8)) | (unique, 0x10000061, 8) | (unique, 0x10000041, 8), (const, 0x0, 8) | inferred |
| 17 | 0x54a9b4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 18 | 0x54a9b4 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 19 | 0x54a9b8 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 20 | 0x54a9bc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000049, 8) | exact |
| 21 | 0x54a9bc | (unique, 0x10000049, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000049, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 22 | 0x54a9c8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 23 | 0x54a9c8 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 24 | 0x54a9cc | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4008, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 25 | 0x54a9d4 | (unique, 0x5400, 1) = int_slessequal((register, 0x4000, 4), (register, 0x4000, 4)) | (unique, 0x5400, 1) | (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 26 | 0x54a9d8 | branch((ram, 0x54a9e0, 1)) |  | (ram, 0x54a9e0, 1) | inferred |
| 27 | 0x54a9dc | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 28 | 0x54a9e0 | (register, 0x4000, 1) = phi((unique, 0x5400, 1), (register, 0x4000, 1)) | (register, 0x4000, 1) | (unique, 0x5400, 1), (register, 0x4000, 1) | inferred |
| 29 | 0x54a9e8 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 30 | 0x54a9e8 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x54a968\n0x54a990"]
    BB1["Block 1\n0x54a994\n0x54a9a8"]
    BB2["Block 2\n0x54a9dc\n0x54a9dc"]
    BB3["Block 3\n0x54a9ac\n0x54a9d8"]
    BB4["Block 4\n0x54a9e0\n0x54a9e8"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x54a968 | 0x54a990 | 0 | 2 |
| 1 | 0x54a994 | 0x54a9a8 | 1 | 2 |
| 2 | 0x54a9dc | 0x54a9dc | 1 | 1 |
| 3 | 0x54a9ac | 0x54a9d8 | 2 | 1 |
| 4 | 0x54a9e0 | 0x54a9e8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x54a968\n0x54a993"]
    BB1["Block 1\n0x54a994\n0x54a9ab"]
    BB2["Block 2\n0x54a9ac\n0x54a9db"]
    BB3["Block 3\n0x54a9dc\n0x54a9df"]
    BB4["Block 4\n0x54a9e0\n0x54a9eb"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB4
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x54a968 | 0x54a993 | 11 |
| 1 | 0x54a994 | 0x54a9ab | 6 |
| 2 | 0x54a9ac | 0x54a9db | 12 |
| 3 | 0x54a9dc | 0x54a9df | 1 |
| 4 | 0x54a9e0 | 0x54a9eb | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 0 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | otherEvent | CEvent * |
| parameter | this | CEventStuckInAir * |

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
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x54a988` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x54a9a0` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x54a9b8` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x54a9cc` | Yes | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8747c8` | — | — | INDIRECTION | No | Yes |
| `0x8c03e8` | — | — | DATA | No | Yes |
| `0x92e1f0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CEventStuckInAir::TakesPriorityOver | CEventStuckInAir | WRITE | Yes | Yes |

## Class Context: `CEventStuckInAir`

```mermaid
classDiagram
    class CEventStuckInAir {
        CEvent super_CEvent
        CPed * m_pPed
        ~CEventStuckInAir()
        CEventStuckInAir()
        CEventStuckInAir()
        virtual ~CEventStuckInAir()
        virtual ~CEventStuckInAir()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92e180`
