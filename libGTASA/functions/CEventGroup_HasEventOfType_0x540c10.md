# Function: `HasEventOfType`

> **Qualified Name:** `CEventGroup::HasEventOfType`

| Property | Value |
| -------- | ----- |
| **Address** | `0x540c10` |
| **Signature** | `bool HasEventOfType(CEventGroup * this, CEvent * pEvent)` |
| **Return Type** | `bool` |
| **Namespace** | `CEventGroup` |
| **Class** | `CEventGroup` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 37 |
| **Body Range** | `0x540c10` .. `0x540ca3` |

## Function Metadata

**Comment:**

EventGroup.cpp:217
DWARF DIE: 79cfde
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool HasEventOfType(CEventGroup * this, CEvent * pEvent)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x540c10
 * Qualified namespace: CEventGroup
 * Class / struct (namespace): CEventGroup
 * Signature: bool HasEventOfType(CEventGroup * this, CEvent * pEvent)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: ? @ (register, 0x4048, 8) | (global)
 * TYPE: CEvent * | CEvent
 * TYPE: long | long
 * TYPE: int | int
 * TYPE: bool | bool
 * TYPE: CEventGroup * | CEventGroup
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* EventGroup.cpp:217
   DWARF DIE: 79cfde
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool HasEventOfType(CEventGroup * this, CEvent * pEvent) */

bool __thiscall CEventGroup::HasEventOfType(CEventGroup *this,CEvent *pEvent)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  
                    /* Unresolved local var: int i@[???] */
  if (pEvent == (CEvent *)0x0) {
LAB_00540c8c:
    bVar1 = true;
  }
  else {
    if (0 < this->m_iNoOfEvents) {
      lVar4 = 0;
      do {
        iVar2 = (*pEvent->_vptr_CEvent[2])(pEvent);
        iVar3 = (*this->m_events[lVar4]->_vptr_CEvent[2])(this->m_events[lVar4]);
        if (iVar2 == iVar3) goto LAB_00540c8c;
        lVar4 = lVar4 + 1;
      } while (lVar4 < this->m_iNoOfEvents);
    }
    bVar1 = false;
  }
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x540c2c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1 | `0x540c2c` | **CBRANCH** | `` | `(ram, 0x540c8c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x540c30` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3 | `0x540c30` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x540c38` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 5 | `0x540c38` | **CBRANCH** | `` | `(ram, 0x540c84, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 6 | `0x540c3c` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 7 | `0x540c44` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000033, 8)` | Load value from memory address |
| 8 | `0x540c44` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x540c44` | **PTRSUB** | `(unique, 0x10000033, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x540c4c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 11 | `0x540c4c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x540c50` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 13 | `0x540c54` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 14 | `0x540c54` | **PTRSUB** | `(unique, 0x10000043, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x540c54` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000043, 8), (register, 0x40b0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x540c5c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000073, 8)` | Load value from memory address |
| 17 | `0x540c5c` | **PTRSUB** | `(unique, 0x10000073, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x540c64` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 19 | `0x540c64` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x540c68` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4048, 8), (register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 21 | `0x540c6c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | Integer equality comparison (==) |
| 22 | `0x540c70` | **CBRANCH** | `` | `(ram, 0x540c8c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 23 | `0x540c74` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 24 | `0x540c74` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 25 | `0x540c74` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x540c78` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8)` | Integer addition |
| 27 | `0x540c80` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 28 | `0x540c80` | **CBRANCH** | `` | `(ram, 0x540c44, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 29 | `0x540c84` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 30 | `0x540c88` | **BRANCH** | `` | `(ram, 0x540c90, 1)` | Unconditional jump to target address |
| 31 | `0x540c8c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 32 | `0x540c90` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (register, 0x4000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x540ca0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 34 | `0x540ca0` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SLESS | Signed integer less-than (<) |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pEvent | (register, 0x4008, 8) | ? | — | 30 | 365 | 335 |
| lVar4 | (unique, 0x23700, 8) | ? | — | 93 | 296 | 203 |
| lVar4 | (register, 0x40b0, 8) | ? | — | 93 | 372 | 279 |
| lVar4 | (register, 0x40b0, 8) | ? | — | 47 | 296 | 249 |
| iVar3 | (register, 0x4000, 4) | ? | — | 76 | 81 | 5 |
| iVar2 | (register, 0x4000, 4) | ? | — | 62 | 81 | 19 |
| bVar1 | (register, 0x4000, 1) | ? | — | 250 | 362 | 112 |
| bVar1 | (register, 0x4000, 1) | ? | — | 360 | 362 | 2 |
| bVar1 | (register, 0x4000, 1) | ? | — | 361 | 362 | 1 |
| this | (register, 0x4000, 8) | ? | — | 363 | 370 | 7 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pEvent | CEvent * | 1 |
| this | CEventGroup * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar4 | (register, 0x40b0, 8) | 0x540c44 | PTRADD@0x540c54, INT_ADD@0x540c78 |
| bVar1 | (register, 0x4000, 1) | 0x540c90 | COPY@0x540ca0 |

### SSA Def-Use Graph

Nodes: 10 | Edges: 24

## Decompiler AST

Nodes: 79 | Edges: 78

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x540c10 | — |
| block_1 | BlockNode | B1 | 0x540c30 | — |
| block_2 | BlockNode | B2 | 0x540c3c | — |
| block_3 | BlockNode | B3 | 0x540c44 | — |
| block_4 | BlockNode | B4 | 0x540c8c | — |
| block_5 | BlockNode | B5 | 0x540c74 | — |
| block_6 | BlockNode | B6 | 0x540c84 | — |
| block_7 | BlockNode | B7 | 0x540c90 | — |
| stmt_0 | StmtNode | assignment | 0x540c2c | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x540c2c | 1 |
| expr_3 | ExprNode | None (ram, 0x540c8c, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | load | 0x540c30 | 2 |
| expr_5 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x540c30 | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x540c38 | 4 |
| expr_9 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x48f00, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x540c38 | 5 |
| expr_11 | ExprNode | None (ram, 0x540c84, 1), (unique, 0x2400, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x540c3c | 6 |
| expr_13 | ExprNode | (register, 0x40b0, 8) (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | load | 0x540c44 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000033, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x540c44 | 8 |
| expr_17 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x540c44 | 9 |
| expr_19 | ExprNode | (unique, 0x10000033, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | load | 0x540c4c | 10 |
| expr_21 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x540c4c | 11 |
| expr_23 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_24 | StmtNode | call | 0x540c50 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_26 | StmtNode | load | 0x540c54 | 13 |
| expr_27 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x540c54 | 14 |
| expr_29 | ExprNode | (unique, 0x10000043, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x540c54 | 15 |
| expr_31 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000043, 8), (register, 0x40b0, 8), (const, 0... | — | — |
| stmt_32 | StmtNode | load | 0x540c5c | 16 |
| expr_33 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000073, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x540c5c | 17 |
| expr_35 | ExprNode | (unique, 0x10000073, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | load | 0x540c64 | 18 |
| expr_37 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x540c64 | 19 |
| expr_39 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_40 | StmtNode | call | 0x540c68 | 20 |
| expr_41 | ExprNode | (register, 0x4000, 4) (register, 0x4048, 8), (register, 0x4040, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x540c6c | 21 |
| expr_43 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (register, 0x4000, 4) | — | — |
| stmt_44 | StmtNode | branch | 0x540c70 | 22 |
| expr_45 | ExprNode | None (ram, 0x540c8c, 1), (register, 0x108, 1) | — | — |
| stmt_46 | StmtNode | load | 0x540c74 | 23 |
| expr_47 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x540c74 | 24 |
| expr_49 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x540c74 | 25 |
| expr_51 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x540c78 | 26 |
| expr_53 | ExprNode | (unique, 0x23700, 8) (register, 0x40b0, 8), (const, 0x1, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x540c80 | 27 |
| expr_55 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4040, 8) | — | — |
| stmt_56 | StmtNode | branch | 0x540c80 | 28 |
| expr_57 | ExprNode | None (ram, 0x540c44, 1), (unique, 0x2400, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x540c84 | 29 |
| expr_59 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_60 | StmtNode | branch | 0x540c88 | 30 |
| expr_61 | ExprNode | None (ram, 0x540c90, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x540c8c | 31 |
| expr_63 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x540c90 | 32 |
| expr_65 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1), (register, 0x4000, 1) | — | — |
| stmt_66 | StmtNode | return | 0x540ca0 | 33 |
| expr_67 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x540ca0 | 34 |
| expr_69 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x540c2c | (unique, 0x31600, 1) = int_equal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 1 | 0x540c2c | if ((unique, 0x31600, 1)) goto (ram, 0x540c8c, 1) |  | (ram, 0x540c8c, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x540c30 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 3 | 0x540c30 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 4 | 0x540c38 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x48f00, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x48f00, 4) | inferred |
| 5 | 0x540c38 | if ((unique, 0x2400, 1)) goto (ram, 0x540c84, 1) |  | (ram, 0x540c84, 1), (unique, 0x2400, 1) | inferred |
| 6 | 0x540c3c | (register, 0x40b0, 8) = copy((const, 0x0, 8)) | (register, 0x40b0, 8) | (const, 0x0, 8) | inferred |
| 7 | 0x540c44 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000033, 8) | exact |
| 8 | 0x540c44 | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (unique, 0x23700, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (unique, 0x23700, 8) | inferred |
| 9 | 0x540c44 | (unique, 0x10000033, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000033, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 10 | 0x540c4c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 11 | 0x540c4c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 12 | 0x540c50 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4008, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 13 | 0x540c54 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 14 | 0x540c54 | (unique, 0x10000043, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x10000043, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 15 | 0x540c54 | (unique, 0xe300, 8) = ptradd((unique, 0x10000043, 8), (register, 0x40b0, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000043, 8), (register, 0x40b0, 8), (const, 0x8, 8) | inferred |
| 16 | 0x540c5c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000073, 8) | exact |
| 17 | 0x540c5c | (unique, 0x10000073, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000073, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 18 | 0x540c64 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 19 | 0x540c64 | (unique, 0xc200, 8) = ptradd((register, 0x4048, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 20 | 0x540c68 | (register, 0x4000, 4) = (register, 0x4048, 8)((register, 0x4040, 8)) | (register, 0x4000, 4) | (register, 0x4048, 8), (register, 0x4040, 8) | inferred |
| 21 | 0x540c6c | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 22 | 0x540c70 | if ((register, 0x108, 1)) goto (ram, 0x540c8c, 1) |  | (ram, 0x540c8c, 1), (register, 0x108, 1) | inferred |
| 23 | 0x540c74 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 24 | 0x540c74 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 25 | 0x540c74 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 26 | 0x540c78 | (unique, 0x23700, 8) = (register, 0x40b0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x1, 8) | exact |
| 27 | 0x540c80 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4040, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 28 | 0x540c80 | if ((unique, 0x2400, 1)) goto (ram, 0x540c44, 1) |  | (ram, 0x540c44, 1), (unique, 0x2400, 1) | inferred |
| 29 | 0x540c84 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 30 | 0x540c88 | branch((ram, 0x540c90, 1)) |  | (ram, 0x540c90, 1) | inferred |
| 31 | 0x540c8c | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 32 | 0x540c90 | (register, 0x4000, 1) = phi((register, 0x4000, 1), (register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1), (register, 0x4000, 1) | inferred |
| 33 | 0x540ca0 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 34 | 0x540ca0 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x540c10\n0x540c2c"]
    BB1["Block 1\n0x540c30\n0x540c38"]
    BB2["Block 2\n0x540c3c\n0x540c40"]
    BB3["Block 3\n0x540c44\n0x540c70"]
    BB4["Block 4\n0x540c8c\n0x540c8c"]
    BB5["Block 5\n0x540c74\n0x540c80"]
    BB6["Block 6\n0x540c84\n0x540c88"]
    BB7["Block 7\n0x540c90\n0x540ca0"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB4
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB7
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB3
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x540c10 | 0x540c2c | 0 | 2 |
| 1 | 0x540c30 | 0x540c38 | 1 | 2 |
| 2 | 0x540c3c | 0x540c40 | 1 | 1 |
| 3 | 0x540c44 | 0x540c70 | 2 | 2 |
| 4 | 0x540c8c | 0x540c8c | 2 | 1 |
| 5 | 0x540c74 | 0x540c80 | 1 | 2 |
| 6 | 0x540c84 | 0x540c88 | 2 | 1 |
| 7 | 0x540c90 | 0x540ca0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x540c10\n0x540c2f"]
    BB1["Block 1\n0x540c30\n0x540c3b"]
    BB2["Block 2\n0x540c3c\n0x540c43"]
    BB3["Block 3\n0x540c44\n0x540c73"]
    BB4["Block 4\n0x540c74\n0x540c83"]
    BB5["Block 5\n0x540c84\n0x540c8b"]
    BB6["Block 6\n0x540c8c\n0x540c8f"]
    BB7["Block 7\n0x540c90\n0x540ca3"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB3
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB7
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x540c10 | 0x540c2f | 8 |
| 1 | 0x540c30 | 0x540c3b | 3 |
| 2 | 0x540c3c | 0x540c43 | 2 |
| 3 | 0x540c44 | 0x540c73 | 12 |
| 4 | 0x540c74 | 0x540c83 | 4 |
| 5 | 0x540c84 | 0x540c8b | 2 |
| 6 | 0x540c8c | 0x540c8f | 1 |
| 7 | 0x540c90 | 0x540ca3 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 0 | 4 |
| 3 | 5 |
| 1 | 6 |
| 0 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pEvent | CEvent * |
| parameter | this | CEventGroup * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4048, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    HasEventOfType["HasEventOfType"]
    HasEventOfType_caller["HasEventOfType"]
    HasEventOfType_caller --> HasEventOfType
    None_callee[""]
    HasEventOfType --->|"indirect"| None_callee
    None_callee[""]
    HasEventOfType --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `HasEventOfType` | `CEventGroup` | `0x325960` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x540c50` | Yes | No |  |
| `(register, 0x4048, 8)` | `—` | `(register, 0x4048, 8)` | `0x540c68` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x943d60` | — | — | DATA | No | Yes |
| `0x32596c` | CEventGroup::HasEventOfType | CEventGroup | COMPUTED_CALL | Yes | Yes |
| `0x873f90` | — | — | INDIRECTION | No | Yes |
| `0x8be440` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CEventGroup::HasEventOfType | CEventGroup | WRITE | Yes | Yes |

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
