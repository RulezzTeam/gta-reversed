# Function: `GetEventOfType`

> **Qualified Name:** `CEventGroup::GetEventOfType`

| Property | Value |
| -------- | ----- |
| **Address** | `0x540ca4` |
| **Signature** | `CEvent * GetEventOfType(CEventGroup * this, int iEventType)` |
| **Return Type** | `CEvent *` |
| **Namespace** | `CEventGroup` |
| **Class** | `CEventGroup` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 29 |
| **Body Range** | `0x540ca4` .. `0x540d17` |

## Function Metadata

**Comment:**

EventGroup.cpp:235
DWARF DIE: 79d020
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CEvent * GetEventOfType(CEventGroup * this, int iEventType)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x540ca4
 * Qualified namespace: CEventGroup
 * Class / struct (namespace): CEventGroup
 * Signature: CEvent * GetEventOfType(CEventGroup * this, int iEventType)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: long | long
 * TYPE: CEventGroup * | CEventGroup
 * TYPE: int | int
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* EventGroup.cpp:235
   DWARF DIE: 79d020
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CEvent * GetEventOfType(CEventGroup * this, int iEventType) */

CEvent * __thiscall CEventGroup::GetEventOfType(CEventGroup *this,int iEventType)

{
  int iVar1;
  long lVar2;
  
                    /* Unresolved local var: int i@[???]
                       Unresolved local var: CEvent * p@[???] */
  if (0 < this->m_iNoOfEvents) {
    lVar2 = 0;
    do {
      iVar1 = (*this->m_events[lVar2]->_vptr_CEvent[2])();
      if (iVar1 == iEventType) {
        return this->m_events[lVar2];
      }
      lVar2 = lVar2 + 1;
    } while (lVar2 < this->m_iNoOfEvents);
  }
  return (CEvent *)0x0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x540cb8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x540cb8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x540cc4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 3 | `0x540cc4` | **CBRANCH** | `` | `(ram, 0x540cf8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 4 | `0x540cc8` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 5 | `0x540cd0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 6 | `0x540cd0` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x540cd0` | **PTRSUB** | `(unique, 0x10000032, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x540cd0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000032, 8), (register, 0x40a8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x540cd4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000082, 8)` | Load value from memory address |
| 10 | `0x540cd4` | **PTRSUB** | `(unique, 0x10000082, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x540cd8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 12 | `0x540cd8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x540cdc` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 14 | `0x540ce0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (register, 0x4008, 4)` | Integer equality comparison (==) |
| 15 | `0x540ce4` | **CBRANCH** | `` | `(ram, 0x540d00, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 16 | `0x540ce8` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 17 | `0x540ce8` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 18 | `0x540ce8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x540cec` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8)` | Integer addition |
| 20 | `0x540cf4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 21 | `0x540cf4` | **CBRANCH** | `` | `(ram, 0x540cd0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 22 | `0x540d04` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 23 | `0x540d04` | **PTRSUB** | `(unique, 0x10000062, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x540d04` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000062, 8), (register, 0x40a8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 25 | `0x540d08` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 26 | `0x540d08` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 27 | `0x540d14` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 28 | `0x540d14` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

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
| CALLIND | Indirect (virtual/computed) function call |
| INT_EQUAL | Integer equality comparison (==) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar2 | (unique, 0x23700, 8) | ? | — | 78 | 232 | 154 |
| lVar2 | (register, 0x40a8, 8) | ? | — | 78 | 285 | 207 |
| lVar2 | (register, 0x40a8, 8) | ? | — | 42 | 232 | 190 |
| this | (register, 0x4000, 8) | ? | — | 273 | 282 | 9 |
| iEventType | (register, 0x4008, 4) | ? | — | 66 | 66 | 0 |
| iVar1 | (register, 0x4000, 4) | ? | — | 61 | 66 | 5 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CEventGroup * | 1 |
| iEventType | int | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CEventGroup * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar2 | (register, 0x40a8, 8) | 0x540cd0 | PTRADD@0x540cd0, PTRADD@0x540d04, INT_ADD@0x540cec |

### SSA Def-Use Graph

Nodes: 6 | Edges: 16

## Decompiler AST

Nodes: 65 | Edges: 64

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x540ca4 | — |
| block_1 | BlockNode | B1 | 0x540cc8 | — |
| block_2 | BlockNode | B2 | 0x540cd0 | — |
| block_3 | BlockNode | B3 | 0x540d00 | — |
| block_4 | BlockNode | B4 | 0x540ce8 | — |
| block_5 | BlockNode | B5 | 0x540cf8 | — |
| stmt_0 | StmtNode | load | 0x540cb8 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x540cb8 | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x540cc4 | 2 |
| expr_5 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x48f00, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x540cc4 | 3 |
| expr_7 | ExprNode | None (ram, 0x540cf8, 1), (unique, 0x2400, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x540cc8 | 4 |
| expr_9 | ExprNode | (register, 0x40a8, 8) (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | load | 0x540cd0 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x540cd0 | 6 |
| expr_13 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (unique, 0x23700, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x540cd0 | 7 |
| expr_15 | ExprNode | (unique, 0x10000032, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x540cd0 | 8 |
| expr_17 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000032, 8), (register, 0x40a8, 8), (const, 0... | — | — |
| stmt_18 | StmtNode | load | 0x540cd4 | 9 |
| expr_19 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000082, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x540cd4 | 10 |
| expr_21 | ExprNode | (unique, 0x10000082, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | load | 0x540cd8 | 11 |
| expr_23 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x540cd8 | 12 |
| expr_25 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_26 | StmtNode | call | 0x540cdc | 13 |
| expr_27 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x540ce0 | 14 |
| expr_29 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (register, 0x4008, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x540ce4 | 15 |
| expr_31 | ExprNode | None (ram, 0x540d00, 1), (register, 0x108, 1) | — | — |
| stmt_32 | StmtNode | load | 0x540ce8 | 16 |
| expr_33 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x540ce8 | 17 |
| expr_35 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x540ce8 | 18 |
| expr_37 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x540cec | 19 |
| expr_39 | ExprNode | (unique, 0x23700, 8) (register, 0x40a8, 8), (const, 0x1, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x540cf4 | 20 |
| expr_41 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4040, 8) | — | — |
| stmt_42 | StmtNode | branch | 0x540cf4 | 21 |
| expr_43 | ExprNode | None (ram, 0x540cd0, 1), (unique, 0x2400, 1) | — | — |
| stmt_44 | StmtNode | load | 0x540d04 | 22 |
| expr_45 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x540d04 | 23 |
| expr_47 | ExprNode | (unique, 0x10000062, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x540d04 | 24 |
| expr_49 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000062, 8), (register, 0x40a8, 8), (const, 0... | — | — |
| stmt_50 | StmtNode | assignment | 0x540d08 | 25 |
| expr_51 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x540d08 | 26 |
| expr_53 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_54 | StmtNode | return | 0x540d14 | 27 |
| expr_55 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_56 | StmtNode | return | 0x540d14 | 28 |
| expr_57 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x540cb8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x540cb8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 2 | 0x540cc4 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x48f00, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x48f00, 4) | inferred |
| 3 | 0x540cc4 | if ((unique, 0x2400, 1)) goto (ram, 0x540cf8, 1) |  | (ram, 0x540cf8, 1), (unique, 0x2400, 1) | inferred |
| 4 | 0x540cc8 | (register, 0x40a8, 8) = copy((const, 0x0, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8) | inferred |
| 5 | 0x540cd0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 6 | 0x540cd0 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (unique, 0x23700, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (unique, 0x23700, 8) | inferred |
| 7 | 0x540cd0 | (unique, 0x10000032, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x10000032, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 8 | 0x540cd0 | (unique, 0xe300, 8) = ptradd((unique, 0x10000032, 8), (register, 0x40a8, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000032, 8), (register, 0x40a8, 8), (const, 0x8, 8) | inferred |
| 9 | 0x540cd4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000082, 8) | exact |
| 10 | 0x540cd4 | (unique, 0x10000082, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000082, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x540cd8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 12 | 0x540cd8 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 13 | 0x540cdc | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 14 | 0x540ce0 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (register, 0x4008, 4) | inferred |
| 15 | 0x540ce4 | if ((register, 0x108, 1)) goto (ram, 0x540d00, 1) |  | (ram, 0x540d00, 1), (register, 0x108, 1) | inferred |
| 16 | 0x540ce8 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 17 | 0x540ce8 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 18 | 0x540ce8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 19 | 0x540cec | (unique, 0x23700, 8) = (register, 0x40a8, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x1, 8) | exact |
| 20 | 0x540cf4 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4040, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 21 | 0x540cf4 | if ((unique, 0x2400, 1)) goto (ram, 0x540cd0, 1) |  | (ram, 0x540cd0, 1), (unique, 0x2400, 1) | inferred |
| 22 | 0x540d04 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 23 | 0x540d04 | (unique, 0x10000062, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x10000062, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 24 | 0x540d04 | (unique, 0xc200, 8) = ptradd((unique, 0x10000062, 8), (register, 0x40a8, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000062, 8), (register, 0x40a8, 8), (const, 0x8, 8) | inferred |
| 25 | 0x540d08 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 26 | 0x540d08 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 27 | 0x540d14 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 28 | 0x540d14 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x540ca4\n0x540cc4"]
    BB1["Block 1\n0x540cc8\n0x540ccc"]
    BB2["Block 2\n0x540cd0\n0x540ce4"]
    BB3["Block 3\n0x540d00\n0x540d14"]
    BB4["Block 4\n0x540ce8\n0x540cf4"]
    BB5["Block 5\n0x540cf8\n0x540d14"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x540ca4 | 0x540cc4 | 0 | 2 |
| 1 | 0x540cc8 | 0x540ccc | 1 | 1 |
| 2 | 0x540cd0 | 0x540ce4 | 2 | 2 |
| 3 | 0x540d00 | 0x540d14 | 1 | 0 |
| 4 | 0x540ce8 | 0x540cf4 | 1 | 2 |
| 5 | 0x540cf8 | 0x540d14 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x540ca4\n0x540cc7"]
    BB1["Block 1\n0x540cc8\n0x540ccf"]
    BB2["Block 2\n0x540cd0\n0x540ce7"]
    BB3["Block 3\n0x540ce8\n0x540cf7"]
    BB4["Block 4\n0x540cf8\n0x540cff"]
    BB5["Block 5\n0x540d00\n0x540d07"]
    BB6["Block 6\n0x540d08\n0x540d17"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB2
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB6
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x540ca4 | 0x540cc7 | 9 |
| 1 | 0x540cc8 | 0x540ccf | 2 |
| 2 | 0x540cd0 | 0x540ce7 | 6 |
| 3 | 0x540ce8 | 0x540cf7 | 4 |
| 4 | 0x540cf8 | 0x540cff | 2 |
| 5 | 0x540d00 | 0x540d07 | 2 |
| 6 | 0x540d08 | 0x540d17 | 4 |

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
| parameter | iEventType | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetEventOfType["GetEventOfType"]
    GetEventOfType_caller["GetEventOfType"]
    GetEventOfType_caller --> GetEventOfType
    None_callee[""]
    GetEventOfType --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetEventOfType` | `CEventGroup` | `0x320af0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x540cdc` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x941628` | — | — | DATA | No | Yes |
| `0x320afc` | CEventGroup::GetEventOfType | CEventGroup | COMPUTED_CALL | Yes | Yes |
| `0x873f98` | — | — | INDIRECTION | No | Yes |
| `0x8be468` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CEventGroup::GetEventOfType | CEventGroup | WRITE | Yes | Yes |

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
