# Function: `GetHighestPriorityEvent`

> **Qualified Name:** `CEventGroup::GetHighestPriorityEvent`

| Property | Value |
| -------- | ----- |
| **Address** | `0x540ec4` |
| **Signature** | `CEvent * GetHighestPriorityEvent(CEventGroup * this)` |
| **Return Type** | `CEvent *` |
| **Namespace** | `CEventGroup` |
| **Class** | `CEventGroup` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 52 |
| **Body Range** | `0x540ec4` .. `0x540f93` |

## Function Metadata

**Comment:**

EventGroup.cpp:317
DWARF DIE: 79d1e1
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CEvent * GetHighestPriorityEvent(CEventGroup * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x540ec4
 * Qualified namespace: CEventGroup
 * Class / struct (namespace): CEventGroup
 * Signature: CEvent * GetHighestPriorityEvent(CEventGroup * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: CEvent * | CEvent
 * TYPE: CEventGroup * | CEventGroup
 * TYPE: long | long
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* EventGroup.cpp:317
   DWARF DIE: 79d1e1
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CEvent * GetHighestPriorityEvent(CEventGroup * this) */

CEvent * __thiscall CEventGroup::GetHighestPriorityEvent(CEventGroup *this)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  CEvent *pCVar5;
  CEvent *pCVar6;
  CEvent *pCVar7;
  long lVar8;
  int iVar9;
  
                    /* Unresolved local var: int i@[???]
                       Unresolved local var: int iHighestPriority@[???]
                       Unresolved local var: CEvent * pHighestPriorityEvent@[???] */
  if (this->m_iNoOfEvents < 1) {
    pCVar6 = (CEvent *)0x0;
  }
  else {
    lVar8 = 0;
    iVar9 = -1;
    pCVar5 = (CEvent *)0x0;
    do {
                    /* Begin: lexical_block_0
                       Unresolved local var: CEvent * pEvent@[???]
                       Unresolved local var: int iPriority@[???] */
      pCVar7 = this->m_events[lVar8];
      iVar2 = (*pCVar7->_vptr_CEvent[3])(pCVar7);
      iVar3 = (*pCVar7->_vptr_CEvent[2])(pCVar7);
      pCVar6 = pCVar5;
      iVar1 = iVar9;
      if (iVar3 == 0x20) {
        if (iVar9 < iVar2) {
LAB_00540f40:
          uVar4 = (*this->m_events[lVar8]->_vptr_CEvent[6])(this->m_events[lVar8],this->m_pPed);
          pCVar6 = pCVar7;
          iVar1 = iVar2;
          if ((uVar4 & 1) == 0) {
            pCVar6 = pCVar5;
            iVar1 = iVar9;
          }
        }
      }
      else if (iVar9 <= iVar2) goto LAB_00540f40;
      iVar9 = iVar1;
      lVar8 = lVar8 + 1;
      pCVar5 = pCVar6;
    } while (lVar8 < this->m_iNoOfEvents);
  }
  return pCVar6;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x540ee0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x540ee0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x540ee8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 3 | `0x540ee8` | **CBRANCH** | `` | `(ram, 0x540f74, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 4 | `0x540eec` | **COPY** | `(register, 0x40b8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 5 | `0x540ef0` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 6 | `0x540ef8` | **COPY** | `(register, 0x40c8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 7 | `0x540ef8` | **COPY** | `(unique, 0x100000fa, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 8 | `0x540efc` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 9 | `0x540efc` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(unique, 0x100000fa, 8), (unique, 0x10000102, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x540efc` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x540efc` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(register, 0x40c8, 4), (register, 0x40c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x540efc` | **PTRSUB** | `(unique, 0x1000005a, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x540efc` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000005a, 8), (register, 0x40b8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x540f00` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000006a, 8)` | Load value from memory address |
| 15 | `0x540f00` | **PTRSUB** | `(unique, 0x1000006a, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x540f08` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 17 | `0x540f08` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x540f0c` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x40a8, 8)` | Indirect (virtual/computed) function call |
| 19 | `0x540f10` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000072, 8)` | Load value from memory address |
| 20 | `0x540f10` | **PTRSUB** | `(unique, 0x10000072, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x540f1c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 22 | `0x540f1c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 23 | `0x540f20` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x40a8, 8)` | Indirect (virtual/computed) function call |
| 24 | `0x540f24` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x20, 4)` | Integer equality comparison (==) |
| 25 | `0x540f28` | **CBRANCH** | `` | `(ram, 0x540f38, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 26 | `0x540f28` | **COPY** | `(unique, 0x1000011e, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 27 | `0x540f28` | **COPY** | `(unique, 0x10000126, 4)` | `(register, 0x40c8, 4)` | Direct copy/assignment of a value |
| 28 | `0x540f30` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x40c8, 4), (register, 0x4000, 4)` | Signed integer less-than (<) |
| 29 | `0x540f30` | **CBRANCH** | `` | `(ram, 0x540f40, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 30 | `0x540f3c` | **INT_SLESSEQUAL** | `(unique, 0x2400, 1)` | `(register, 0x40c8, 4), (register, 0x4000, 4)` | Signed integer less-than-or-equal (<=) |
| 31 | `0x540f3c` | **CBRANCH** | `` | `(ram, 0x540f60, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 32 | `0x540f40` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 33 | `0x540f40` | **PTRSUB** | `(unique, 0x10000082, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x540f40` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000082, 8), (register, 0x40b8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 35 | `0x540f44` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 36 | `0x540f44` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x540f48` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000ca, 8)` | Load value from memory address |
| 38 | `0x540f48` | **PTRSUB** | `(unique, 0x100000ca, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x540f4c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 40 | `0x540f4c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 41 | `0x540f50` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 42 | `0x540f54` | **INT_AND** | `(unique, 0x7e200, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 43 | `0x540f54` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x7e200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 44 | `0x540f58` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 45 | `0x540f58` | **COPY** | `(unique, 0x100000e2, 8)` | `(register, 0x40a8, 8)` | Direct copy/assignment of a value |
| 46 | `0x540f58` | **COPY** | `(unique, 0x1000010e, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 47 | `0x540f5c` | **COPY** | `(unique, 0x100000ea, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 48 | `0x540f5c` | **COPY** | `(unique, 0x10000112, 4)` | `(register, 0x40c8, 4)` | Direct copy/assignment of a value |
| 49 | `0x540f60` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 50 | `0x540f60` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 51 | `0x540f60` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(unique, 0x1000011e, 8), (unique, 0x100000e2, 8), (unique, 0x100000ea...` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x540f60` | **MULTIEQUAL** | `(unique, 0x1000011a, 4)` | `(unique, 0x10000126, 4), (unique, 0x1000010e, 4), (unique, 0x10000112...` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x540f60` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x540f60` | **COPY** | `(register, 0x40c8, 4)` | `(unique, 0x1000011a, 4)` | Direct copy/assignment of a value |
| 55 | `0x540f64` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x1, 8)` | Integer addition |
| 56 | `0x540f6c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 57 | `0x540f6c` | **CBRANCH** | `` | `(ram, 0x540efc, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 58 | `0x540f6c` | **COPY** | `(unique, 0x10000102, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 59 | `0x540f74` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 60 | `0x540f78` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 61 | `0x540f78` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x540f90` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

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
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| INT_AND | Bitwise AND |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar2 | (register, 0x4000, 4) | ? | — | 72 | 507 | 435 |
| iVar1 | (unique, 0x1000010e, 4) | ? | — | 413 | 507 | 94 |
| iVar1 | (unique, 0x10000112, 4) | ? | — | 413 | 508 | 95 |
| iVar1 | (unique, 0x1000011a, 4) | ? | — | 413 | 510 | 97 |
| iVar1 | (unique, 0x10000126, 4) | ? | — | 413 | 512 | 99 |
| uVar4 | (register, 0x4000, 4) | ? | — | 173 | 174 | 1 |
| iVar3 | (register, 0x4000, 4) | ? | — | 81 | 87 | 6 |
| pCVar6 | (unique, 0x100000e2, 8) | ? | — | 374 | 501 | 127 |
| pCVar6 | (unique, 0x100000ea, 8) | ? | — | 374 | 502 | 128 |
| pCVar6 | (unique, 0x1000011e, 8) | ? | — | 374 | 511 | 137 |
| pCVar6 | (register, 0x40a0, 8) | ? | — | 130 | 376 | 246 |
| pCVar6 | (register, 0x40a0, 8) | ? | — | 202 | 376 | 174 |
| pCVar6 | (register, 0x40a0, 8) | ? | — | 374 | 505 | 131 |
| pCVar5 | (unique, 0x100000fa, 8) | ? | — | 375 | 504 | 129 |
| pCVar5 | (unique, 0x10000102, 8) | ? | — | 375 | 505 | 130 |
| pCVar5 | (register, 0x40a0, 8) | ? | — | 375 | 511 | 136 |
| this | (register, 0x4000, 8) | ? | — | 480 | 493 | 13 |
| lVar8 | (unique, 0x23700, 8) | ? | — | 114 | 388 | 274 |
| lVar8 | (register, 0x40b8, 8) | ? | — | 114 | 497 | 383 |
| lVar8 | (register, 0x40b8, 8) | ? | — | 50 | 388 | 338 |
| pCVar7 | (register, 0x40a8, 8) | ? | — | 64 | 501 | 437 |
| iVar9 | (register, 0x40c8, 4) | ? | — | 105 | 512 | 407 |
| iVar9 | (register, 0x40c8, 4) | ? | — | 412 | 415 | 3 |
| iVar9 | (register, 0x40c8, 4) | ? | — | 412 | 510 | 98 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CEventGroup * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CEventGroup * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar1 | (unique, 0x1000011a, 4) | 0x540f60 | COPY@0x540f60 |
| pCVar6 | (register, 0x40a0, 8) | 0x540f78 | COPY@0x540f78 |
| pCVar6 | (register, 0x40a0, 8) | 0x540f60 | COPY@0x540f6c, MULTIEQUAL@0x540f78 |
| pCVar5 | (register, 0x40a0, 8) | 0x540efc | COPY@0x540f28, COPY@0x540f5c |
| lVar8 | (register, 0x40b8, 8) | 0x540efc | PTRADD@0x540efc, PTRADD@0x540f40, INT_ADD@0x540f64 |
| iVar9 | (register, 0x40c8, 4) | 0x540efc | COPY@0x540f28, INT_SLESSEQUAL@0x540f3c, INT_SLESS@0x540f30, COPY@0x540f5c |

### SSA Def-Use Graph

Nodes: 24 | Edges: 67

## Decompiler AST

Nodes: 137 | Edges: 136

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x540ec4 | — |
| block_1 | BlockNode | B1 | 0x540f74 | — |
| block_2 | BlockNode | B2 | 0x540eec | — |
| block_3 | BlockNode | B3 | 0x540efc | — |
| block_4 | BlockNode | B4 | 0x540f38 | — |
| block_5 | BlockNode | B5 | 0x540f2c | — |
| block_6 | BlockNode | B6 | 0x540f40 | — |
| block_7 | BlockNode | B7 | 0x540f58 | — |
| block_8 | BlockNode | B8 | 0x540f60 | — |
| block_9 | BlockNode | B9 | 0x540f78 | — |
| stmt_0 | StmtNode | load | 0x540ee0 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x540ee0 | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x540ee8 | 2 |
| expr_5 | ExprNode | (unique, 0x2400, 1) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x540ee8 | 3 |
| expr_7 | ExprNode | None (ram, 0x540f74, 1), (unique, 0x2400, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x540eec | 4 |
| expr_9 | ExprNode | (register, 0x40b8, 8) (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x540ef0 | 5 |
| expr_11 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x540ef8 | 6 |
| expr_13 | ExprNode | (register, 0x40c8, 4) (const, 0xffffffff, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x540ef8 | 7 |
| expr_15 | ExprNode | (unique, 0x100000fa, 8) (register, 0x40a0, 8) | — | — |
| stmt_16 | StmtNode | load | 0x540efc | 8 |
| expr_17 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x540efc | 9 |
| expr_19 | ExprNode | (register, 0x40a0, 8) (unique, 0x100000fa, 8), (unique, 0x10000102, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x540efc | 10 |
| expr_21 | ExprNode | (register, 0x40b8, 8) (register, 0x40b8, 8), (unique, 0x23700, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x540efc | 11 |
| expr_23 | ExprNode | (register, 0x40c8, 4) (register, 0x40c8, 4), (register, 0x40c8, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x540efc | 12 |
| expr_25 | ExprNode | (unique, 0x1000005a, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x540efc | 13 |
| expr_27 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000005a, 8), (register, 0x40b8, 8), (const, 0... | — | — |
| stmt_28 | StmtNode | load | 0x540f00 | 14 |
| expr_29 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000006a, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x540f00 | 15 |
| expr_31 | ExprNode | (unique, 0x1000006a, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | load | 0x540f08 | 16 |
| expr_33 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x540f08 | 17 |
| expr_35 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_36 | StmtNode | call | 0x540f0c | 18 |
| expr_37 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x40a8, 8) | — | — |
| stmt_38 | StmtNode | load | 0x540f10 | 19 |
| expr_39 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000072, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x540f10 | 20 |
| expr_41 | ExprNode | (unique, 0x10000072, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | load | 0x540f1c | 21 |
| expr_43 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x540f1c | 22 |
| expr_45 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_46 | StmtNode | call | 0x540f20 | 23 |
| expr_47 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x40a8, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x540f24 | 24 |
| expr_49 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x20, 4) | — | — |
| stmt_50 | StmtNode | branch | 0x540f28 | 25 |
| expr_51 | ExprNode | None (ram, 0x540f38, 1), (register, 0x108, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x540f28 | 26 |
| expr_53 | ExprNode | (unique, 0x1000011e, 8) (register, 0x40a0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x540f28 | 27 |
| expr_55 | ExprNode | (unique, 0x10000126, 4) (register, 0x40c8, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x540f30 | 28 |
| expr_57 | ExprNode | (unique, 0x2800, 1) (register, 0x40c8, 4), (register, 0x4000, 4) | — | — |
| stmt_58 | StmtNode | branch | 0x540f30 | 29 |
| expr_59 | ExprNode | None (ram, 0x540f40, 1), (unique, 0x2800, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x540f3c | 30 |
| expr_61 | ExprNode | (unique, 0x2400, 1) (register, 0x40c8, 4), (register, 0x4000, 4) | — | — |
| stmt_62 | StmtNode | branch | 0x540f3c | 31 |
| expr_63 | ExprNode | None (ram, 0x540f60, 1), (unique, 0x2400, 1) | — | — |
| stmt_64 | StmtNode | load | 0x540f40 | 32 |
| expr_65 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x540f40 | 33 |
| expr_67 | ExprNode | (unique, 0x10000082, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x540f40 | 34 |
| expr_69 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000082, 8), (register, 0x40b8, 8), (const, 0... | — | — |
| stmt_70 | StmtNode | load | 0x540f44 | 35 |
| expr_71 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x540f44 | 36 |
| expr_73 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_74 | StmtNode | load | 0x540f48 | 37 |
| expr_75 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000ca, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x540f48 | 38 |
| expr_77 | ExprNode | (unique, 0x100000ca, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | load | 0x540f4c | 39 |
| expr_79 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x540f4c | 40 |
| expr_81 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x6, 8), (const, 0x8, 8) | — | — |
| stmt_82 | StmtNode | call | 0x540f50 | 41 |
| expr_83 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_84 | StmtNode | assignment | 0x540f54 | 42 |
| expr_85 | ExprNode | (unique, 0x7e200, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x540f54 | 43 |
| expr_87 | ExprNode | (register, 0x108, 1) (unique, 0x7e200, 4), (const, 0x0, 4) | — | — |
| stmt_88 | StmtNode | branch | 0x540f58 | 44 |
| expr_89 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x540f58 | 45 |
| expr_91 | ExprNode | (unique, 0x100000e2, 8) (register, 0x40a8, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x540f58 | 46 |
| expr_93 | ExprNode | (unique, 0x1000010e, 4) (register, 0x4000, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x540f5c | 47 |
| expr_95 | ExprNode | (unique, 0x100000ea, 8) (register, 0x40a0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x540f5c | 48 |
| expr_97 | ExprNode | (unique, 0x10000112, 4) (register, 0x40c8, 4) | — | — |
| stmt_98 | StmtNode | load | 0x540f60 | 49 |
| expr_99 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x540f60 | 50 |
| expr_101 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x540f60 | 51 |
| expr_103 | ExprNode | (register, 0x40a0, 8) (unique, 0x1000011e, 8), (unique, 0x100000e2, 8), (uniq... | — | — |
| stmt_104 | StmtNode | assignment | 0x540f60 | 52 |
| expr_105 | ExprNode | (unique, 0x1000011a, 4) (unique, 0x10000126, 4), (unique, 0x1000010e, 4), (un... | — | — |
| stmt_106 | StmtNode | assignment | 0x540f60 | 53 |
| expr_107 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x540f60 | 54 |
| expr_109 | ExprNode | (register, 0x40c8, 4) (unique, 0x1000011a, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x540f64 | 55 |
| expr_111 | ExprNode | (unique, 0x23700, 8) (register, 0x40b8, 8), (const, 0x1, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x540f6c | 56 |
| expr_113 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4040, 8) | — | — |
| stmt_114 | StmtNode | branch | 0x540f6c | 57 |
| expr_115 | ExprNode | None (ram, 0x540efc, 1), (unique, 0x2400, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x540f6c | 58 |
| expr_117 | ExprNode | (unique, 0x10000102, 8) (register, 0x40a0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x540f74 | 59 |
| expr_119 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x540f78 | 60 |
| expr_121 | ExprNode | (register, 0x4000, 8) (register, 0x40a0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x540f78 | 61 |
| expr_123 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (register, 0x40a0, 8) | — | — |
| stmt_124 | StmtNode | return | 0x540f90 | 62 |
| expr_125 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x540ee0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x540ee0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 2 | 0x540ee8 | (unique, 0x2400, 1) = int_sless((unique, 0x48f00, 4), (const, 0x1, 4)) | (unique, 0x2400, 1) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 3 | 0x540ee8 | if ((unique, 0x2400, 1)) goto (ram, 0x540f74, 1) |  | (ram, 0x540f74, 1), (unique, 0x2400, 1) | inferred |
| 4 | 0x540eec | (register, 0x40b8, 8) = copy((const, 0x0, 8)) | (register, 0x40b8, 8) | (const, 0x0, 8) | inferred |
| 5 | 0x540ef0 | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 6 | 0x540ef8 | (register, 0x40c8, 4) = copy((const, 0xffffffff, 4)) | (register, 0x40c8, 4) | (const, 0xffffffff, 4) | inferred |
| 7 | 0x540ef8 | (unique, 0x100000fa, 8) = copy((register, 0x40a0, 8)) | (unique, 0x100000fa, 8) | (register, 0x40a0, 8) | inferred |
| 8 | 0x540efc | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 9 | 0x540efc | (register, 0x40a0, 8) = phi((unique, 0x100000fa, 8), (unique, 0x10000102, 8)) | (register, 0x40a0, 8) | (unique, 0x100000fa, 8), (unique, 0x10000102, 8) | inferred |
| 10 | 0x540efc | (register, 0x40b8, 8) = phi((register, 0x40b8, 8), (unique, 0x23700, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (unique, 0x23700, 8) | inferred |
| 11 | 0x540efc | (register, 0x40c8, 4) = phi((register, 0x40c8, 4), (register, 0x40c8, 4)) | (register, 0x40c8, 4) | (register, 0x40c8, 4), (register, 0x40c8, 4) | inferred |
| 12 | 0x540efc | (unique, 0x1000005a, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x1000005a, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 13 | 0x540efc | (unique, 0xe300, 8) = ptradd((unique, 0x1000005a, 8), (register, 0x40b8, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000005a, 8), (register, 0x40b8, 8), (const, 0x8, 8) | inferred |
| 14 | 0x540f00 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000006a, 8) | exact |
| 15 | 0x540f00 | (unique, 0x1000006a, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x1000006a, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 16 | 0x540f08 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 17 | 0x540f08 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 18 | 0x540f0c | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x40a8, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x40a8, 8) | inferred |
| 19 | 0x540f10 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000072, 8) | exact |
| 20 | 0x540f10 | (unique, 0x10000072, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x10000072, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 21 | 0x540f1c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 22 | 0x540f1c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 23 | 0x540f20 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x40a8, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x40a8, 8) | inferred |
| 24 | 0x540f24 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x20, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x20, 4) | inferred |
| 25 | 0x540f28 | if ((register, 0x108, 1)) goto (ram, 0x540f38, 1) |  | (ram, 0x540f38, 1), (register, 0x108, 1) | inferred |
| 26 | 0x540f28 | (unique, 0x1000011e, 8) = copy((register, 0x40a0, 8)) | (unique, 0x1000011e, 8) | (register, 0x40a0, 8) | inferred |
| 27 | 0x540f28 | (unique, 0x10000126, 4) = copy((register, 0x40c8, 4)) | (unique, 0x10000126, 4) | (register, 0x40c8, 4) | inferred |
| 28 | 0x540f30 | (unique, 0x2800, 1) = int_sless((register, 0x40c8, 4), (register, 0x4000, 4)) | (unique, 0x2800, 1) | (register, 0x40c8, 4), (register, 0x4000, 4) | inferred |
| 29 | 0x540f30 | if ((unique, 0x2800, 1)) goto (ram, 0x540f40, 1) |  | (ram, 0x540f40, 1), (unique, 0x2800, 1) | inferred |
| 30 | 0x540f3c | (unique, 0x2400, 1) = int_slessequal((register, 0x40c8, 4), (register, 0x4000, 4)) | (unique, 0x2400, 1) | (register, 0x40c8, 4), (register, 0x4000, 4) | inferred |
| 31 | 0x540f3c | if ((unique, 0x2400, 1)) goto (ram, 0x540f60, 1) |  | (ram, 0x540f60, 1), (unique, 0x2400, 1) | inferred |
| 32 | 0x540f40 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 33 | 0x540f40 | (unique, 0x10000082, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x10000082, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 34 | 0x540f40 | (unique, 0xe300, 8) = ptradd((unique, 0x10000082, 8), (register, 0x40b8, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000082, 8), (register, 0x40b8, 8), (const, 0x8, 8) | inferred |
| 35 | 0x540f44 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 36 | 0x540f44 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 37 | 0x540f48 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000ca, 8) | exact |
| 38 | 0x540f48 | (unique, 0x100000ca, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000ca, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 39 | 0x540f4c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 40 | 0x540f4c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x6, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x6, 8), (const, 0x8, 8) | inferred |
| 41 | 0x540f50 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 42 | 0x540f54 | (unique, 0x7e200, 4) = int_and((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x7e200, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 43 | 0x540f54 | (register, 0x108, 1) = int_equal((unique, 0x7e200, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x7e200, 4), (const, 0x0, 4) | inferred |
| 44 | 0x540f58 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 45 | 0x540f58 | (unique, 0x100000e2, 8) = copy((register, 0x40a8, 8)) | (unique, 0x100000e2, 8) | (register, 0x40a8, 8) | inferred |
| 46 | 0x540f58 | (unique, 0x1000010e, 4) = copy((register, 0x4000, 4)) | (unique, 0x1000010e, 4) | (register, 0x4000, 4) | inferred |
| 47 | 0x540f5c | (unique, 0x100000ea, 8) = copy((register, 0x40a0, 8)) | (unique, 0x100000ea, 8) | (register, 0x40a0, 8) | inferred |
| 48 | 0x540f5c | (unique, 0x10000112, 4) = copy((register, 0x40c8, 4)) | (unique, 0x10000112, 4) | (register, 0x40c8, 4) | inferred |
| 49 | 0x540f60 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 50 | 0x540f60 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 51 | 0x540f60 | (register, 0x40a0, 8) = phi((unique, 0x1000011e, 8), (unique, 0x100000e2, 8), (unique, 0x100000ea, 8), (unique, 0x1000011e, 8)) | (register, 0x40a0, 8) | (unique, 0x1000011e, 8), (unique, 0x100000e2, 8), (unique, 0x100000... | inferred |
| 52 | 0x540f60 | (unique, 0x1000011a, 4) = phi((unique, 0x10000126, 4), (unique, 0x1000010e, 4), (unique, 0x10000112, 4), (unique, 0x10000126, 4)) | (unique, 0x1000011a, 4) | (unique, 0x10000126, 4), (unique, 0x1000010e, 4), (unique, 0x100001... | inferred |
| 53 | 0x540f60 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 54 | 0x540f60 | (register, 0x40c8, 4) = copy((unique, 0x1000011a, 4)) | (register, 0x40c8, 4) | (unique, 0x1000011a, 4) | inferred |
| 55 | 0x540f64 | (unique, 0x23700, 8) = (register, 0x40b8, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40b8, 8), (const, 0x1, 8) | exact |
| 56 | 0x540f6c | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4040, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 57 | 0x540f6c | if ((unique, 0x2400, 1)) goto (ram, 0x540efc, 1) |  | (ram, 0x540efc, 1), (unique, 0x2400, 1) | inferred |
| 58 | 0x540f6c | (unique, 0x10000102, 8) = copy((register, 0x40a0, 8)) | (unique, 0x10000102, 8) | (register, 0x40a0, 8) | inferred |
| 59 | 0x540f74 | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 60 | 0x540f78 | (register, 0x4000, 8) = copy((register, 0x40a0, 8)) | (register, 0x4000, 8) | (register, 0x40a0, 8) | inferred |
| 61 | 0x540f78 | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (register, 0x40a0, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (register, 0x40a0, 8) | inferred |
| 62 | 0x540f90 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x540ec4\n0x540ee8"]
    BB1["Block 1\n0x540f74\n0x540f74"]
    BB2["Block 2\n0x540eec\n0x540ef8"]
    BB3["Block 3\n0x540efc\n0x540f28"]
    BB4["Block 4\n0x540f38\n0x540f3c"]
    BB5["Block 5\n0x540f2c\n0x540f30"]
    BB6["Block 6\n0x540f40\n0x540f58"]
    BB7["Block 7\n0x540f58\n0x540f5c"]
    BB8["Block 8\n0x540f60\n0x540f6c"]
    BB9["Block 9\n0x540f78\n0x540f90"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB9
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x540ec4 | 0x540ee8 | 0 | 2 |
| 1 | 0x540f74 | 0x540f74 | 1 | 1 |
| 2 | 0x540eec | 0x540ef8 | 1 | 1 |
| 3 | 0x540efc | 0x540f28 | 2 | 2 |
| 4 | 0x540f38 | 0x540f3c | 1 | 2 |
| 5 | 0x540f2c | 0x540f30 | 1 | 2 |
| 6 | 0x540f40 | 0x540f58 | 2 | 2 |
| 7 | 0x540f58 | 0x540f5c | 1 | 1 |
| 8 | 0x540f60 | 0x540f6c | 4 | 2 |
| 9 | 0x540f78 | 0x540f90 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 11 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x540ec4\n0x540eeb"]
    BB1["Block 1\n0x540eec\n0x540efb"]
    BB2["Block 2\n0x540efc\n0x540f2b"]
    BB3["Block 3\n0x540f2c\n0x540f33"]
    BB4["Block 4\n0x540f34\n0x540f37"]
    BB5["Block 5\n0x540f38\n0x540f3f"]
    BB6["Block 6\n0x540f40\n0x540f5f"]
    BB7["Block 7\n0x540f60\n0x540f6f"]
    BB8["Block 8\n0x540f70\n0x540f73"]
    BB9["Block 9\n0x540f74\n0x540f77"]
    BB10["Block 10\n0x540f78\n0x540f93"]
    BB0 -->|"CONDITIONAL JUMP"| BB9
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB7
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB2
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB10
    BB9 -->|"FALL THROUGH"| BB10
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x540ec4 | 0x540eeb | 10 |
| 1 | 0x540eec | 0x540efb | 4 |
| 2 | 0x540efc | 0x540f2b | 12 |
| 3 | 0x540f2c | 0x540f33 | 2 |
| 4 | 0x540f34 | 0x540f37 | 1 |
| 5 | 0x540f38 | 0x540f3f | 2 |
| 6 | 0x540f40 | 0x540f5f | 8 |
| 7 | 0x540f60 | 0x540f6f | 4 |
| 8 | 0x540f70 | 0x540f73 | 1 |
| 9 | 0x540f74 | 0x540f77 | 1 |
| 10 | 0x540f78 | 0x540f93 | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 3 | 6 |
| 6 | 7 |
| 3 | 8 |
| 0 | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEventGroup * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetHighestPriorityEvent["GetHighestPriorityEvent"]
    GetHighestPriorityEvent_caller["GetHighestPriorityEvent"]
    GetHighestPriorityEvent_caller --> GetHighestPriorityEvent
    None_callee[""]
    GetHighestPriorityEvent --->|"indirect"| None_callee
    None_callee[""]
    GetHighestPriorityEvent --->|"indirect"| None_callee
    None_callee[""]
    GetHighestPriorityEvent --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetHighestPriorityEvent` | `CEventGroup` | `0x32edf0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x540f0c` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x540f20` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x540f50` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9487a8` | — | — | DATA | No | Yes |
| `0x32edfc` | CEventGroup::GetHighestPriorityEvent | CEventGroup | COMPUTED_CALL | Yes | Yes |
| `0x873fc0` | — | — | INDIRECTION | No | Yes |
| `0x8be500` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | CEventGroup::GetHighestPriorityEvent | CEventGroup | WRITE | Yes | Yes |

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
