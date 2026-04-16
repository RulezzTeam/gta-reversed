# Function: `AddEventsToGroup`

> **Qualified Name:** `CEventGlobalGroup::AddEventsToGroup`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5411cc` |
| **Signature** | `void AddEventsToGroup(CEventGlobalGroup * this, CPedGroup * pPedGroup)` |
| **Return Type** | `void` |
| **Namespace** | `CEventGlobalGroup` |
| **Class** | `CEventGlobalGroup` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 33 |
| **Body Range** | `0x5411cc` .. `0x54124f` |

## Function Metadata

**Comment:**

EventGroup.cpp:447
DWARF DIE: 79d526
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void AddEventsToGroup(CEventGlobalGroup * this, CPedGroup * pPedGroup)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5411cc
 * Qualified namespace: CEventGlobalGroup
 * Class / struct (namespace): CEventGlobalGroup
 * Signature: void AddEventsToGroup(CEventGlobalGroup * this, CPedGroup * pPedGroup)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: AddEvent @ 0x32f6c0 | CPedGroupIntelligence
 * TYPE: long | long
 * TYPE: CEvent * | CEvent
 * TYPE: uint | uint
 * TYPE: CEventGlobalGroup * | CEventGlobalGroup
 * TYPE: CPedGroup * | CPedGroup
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* EventGroup.cpp:447
   DWARF DIE: 79d526
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void AddEventsToGroup(CEventGlobalGroup * this, CPedGroup * pPedGroup)
    */

void __thiscall CEventGlobalGroup::AddEventsToGroup(CEventGlobalGroup *this,CPedGroup *pPedGroup)

{
  uint uVar1;
  long lVar2;
  CEvent *rEvent;
  
                    /* Unresolved local var: int i@[???]
                       Unresolved local var: CPedGroupIntelligence * pGroupIntelligence@[???] */
  if (0 < (this->super_CEventGroup).m_iNoOfEvents) {
    lVar2 = 0;
                    /* Begin: lexical_block_0
                       Unresolved local var: CEvent * pEvent@[???]
                       Unresolved local var: CEvent * pClone@[???] */
    do {
      uVar1 = (*(this->super_CEventGroup).m_events[lVar2]->_vptr_CEvent[5])();
      rEvent = (CEvent *)(ulong)uVar1;
      CPedGroupIntelligence::AddEvent(&pPedGroup->m_intelligence,rEvent);
      (*rEvent->_vptr_CEvent[1])(rEvent);
      lVar2 = lVar2 + 1;
    } while (lVar2 < (this->super_CEventGroup).m_iNoOfEvents);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5411e4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x5411e4` | **PTRSUB** | `(unique, 0x10000028, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5411e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000028, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x5411ec` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 4 | `0x5411ec` | **CBRANCH** | `` | `(ram, 0x54123c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 5 | `0x5411f0` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 6 | `0x5411f4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x5411fc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 8 | `0x5411fc` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x5411fc` | **PTRSUB** | `(unique, 0x10000048, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x5411fc` | **PTRSUB** | `(unique, 0x10000088, 8)` | `(unique, 0x10000048, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x5411fc` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000088, 8), (register, 0x40b0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x541200` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000b0, 8)` | Load value from memory address |
| 13 | `0x541200` | **PTRSUB** | `(unique, 0x100000b0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x541204` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 15 | `0x541204` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x541208` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 17 | `0x541208` | **INT_ZEXT** | `(unique, 0x100000c0, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 18 | `0x541208` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100000c0, 8)` | Type cast without changing bit representation |
| 19 | `0x541218` | **CALL** | `` | `(ram, 0x32f6c0, 8), (unique, 0x23700, 8), (register, 0x4000, 8)` | Direct function call |
| 20 | `0x54121c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000060, 8)` | Load value from memory address |
| 21 | `0x54121c` | **PTRSUB** | `(unique, 0x10000060, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x541224` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 23 | `0x541224` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 24 | `0x541228` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 25 | `0x54122c` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 26 | `0x54122c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 27 | `0x54122c` | **PTRSUB** | `(unique, 0x10000068, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x54122c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000068, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x541230` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8)` | Integer addition |
| 30 | `0x541238` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 31 | `0x541238` | **CBRANCH** | `` | `(ram, 0x5411fc, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 32 | `0x54124c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar2 | (unique, 0x23700, 8) | ? | — | 90 | 235 | 145 |
| lVar2 | (register, 0x40b0, 8) | ? | — | 90 | 294 | 204 |
| lVar2 | (register, 0x40b0, 8) | ? | — | 44 | 235 | 191 |
| rEvent | (register, 0x4000, 8) | ? | — | 75 | 297 | 222 |
| uVar1 | (register, 0x4000, 4) | ? | — | 70 | 210 | 140 |
| this | (register, 0x4000, 8) | ? | — | 278 | 286 | 8 |
| pPedGroup | (register, 0x4008, 8) | ? | — | 280 | 280 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CEventGlobalGroup * | 1 |
| pPedGroup | CPedGroup * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar2 | (register, 0x40b0, 8) | 0x5411fc | PTRADD@0x5411fc, INT_ADD@0x541230 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 18

## Decompiler AST

Nodes: 71 | Edges: 70

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5411cc | — |
| block_1 | BlockNode | B1 | 0x5411f0 | — |
| block_2 | BlockNode | B2 | 0x5411fc | — |
| block_3 | BlockNode | B3 | 0x54123c | — |
| stmt_0 | StmtNode | load | 0x5411e4 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5411e4 | 1 |
| expr_3 | ExprNode | (unique, 0x10000028, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5411e4 | 2 |
| expr_5 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000028, 8), (const, 0x10, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5411ec | 3 |
| expr_7 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x48f00, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x5411ec | 4 |
| expr_9 | ExprNode | None (ram, 0x54123c, 1), (unique, 0x2400, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x5411f0 | 5 |
| expr_11 | ExprNode | (register, 0x40b0, 8) (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x5411f4 | 6 |
| expr_13 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0x60, 8) | — | — |
| stmt_14 | StmtNode | load | 0x5411fc | 7 |
| expr_15 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x5411fc | 8 |
| expr_17 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x5411fc | 9 |
| expr_19 | ExprNode | (unique, 0x10000048, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x5411fc | 10 |
| expr_21 | ExprNode | (unique, 0x10000088, 8) (unique, 0x10000048, 8), (const, 0x18, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x5411fc | 11 |
| expr_23 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000088, 8), (register, 0x40b0, 8), (const, 0... | — | — |
| stmt_24 | StmtNode | load | 0x541200 | 12 |
| expr_25 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000b0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x541200 | 13 |
| expr_27 | ExprNode | (unique, 0x100000b0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | load | 0x541204 | 14 |
| expr_29 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x541204 | 15 |
| expr_31 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_32 | StmtNode | call | 0x541208 | 16 |
| expr_33 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x541208 | 17 |
| expr_35 | ExprNode | (unique, 0x100000c0, 8) (register, 0x4000, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x541208 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 8) (unique, 0x100000c0, 8) | — | — |
| stmt_38 | StmtNode | call | 0x541218 | 19 |
| expr_39 | ExprNode | None (ram, 0x32f6c0, 8), (unique, 0x23700, 8), (register, 0x4000, 8) | — | — |
| stmt_40 | StmtNode | load | 0x54121c | 20 |
| expr_41 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000060, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x54121c | 21 |
| expr_43 | ExprNode | (unique, 0x10000060, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | load | 0x541224 | 22 |
| expr_45 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x541224 | 23 |
| expr_47 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_48 | StmtNode | call | 0x541228 | 24 |
| expr_49 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_50 | StmtNode | load | 0x54122c | 25 |
| expr_51 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x54122c | 26 |
| expr_53 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x54122c | 27 |
| expr_55 | ExprNode | (unique, 0x10000068, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x54122c | 28 |
| expr_57 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000068, 8), (const, 0x10, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x541230 | 29 |
| expr_59 | ExprNode | (unique, 0x23700, 8) (register, 0x40b0, 8), (const, 0x1, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x541238 | 30 |
| expr_61 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4040, 8) | — | — |
| stmt_62 | StmtNode | branch | 0x541238 | 31 |
| expr_63 | ExprNode | None (ram, 0x5411fc, 1), (unique, 0x2400, 1) | — | — |
| stmt_64 | StmtNode | return | 0x54124c | 32 |
| expr_65 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5411e4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x5411e4 | (unique, 0x10000028, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000028, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x5411e4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000028, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x10000028, 8), (const, 0x10, 8) | inferred |
| 3 | 0x5411ec | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x48f00, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x48f00, 4) | inferred |
| 4 | 0x5411ec | if ((unique, 0x2400, 1)) goto (ram, 0x54123c, 1) |  | (ram, 0x54123c, 1), (unique, 0x2400, 1) | inferred |
| 5 | 0x5411f0 | (register, 0x40b0, 8) = copy((const, 0x0, 8)) | (register, 0x40b0, 8) | (const, 0x0, 8) | inferred |
| 6 | 0x5411f4 | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x60, 8) | inferred |
| 7 | 0x5411fc | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 8 | 0x5411fc | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (unique, 0x23700, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (unique, 0x23700, 8) | inferred |
| 9 | 0x5411fc | (unique, 0x10000048, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000048, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 10 | 0x5411fc | (unique, 0x10000088, 8) = ptrsub((unique, 0x10000048, 8), (const, 0x18, 8)) | (unique, 0x10000088, 8) | (unique, 0x10000048, 8), (const, 0x18, 8) | inferred |
| 11 | 0x5411fc | (unique, 0xe300, 8) = ptradd((unique, 0x10000088, 8), (register, 0x40b0, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000088, 8), (register, 0x40b0, 8), (const, 0x8, 8) | inferred |
| 12 | 0x541200 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000b0, 8) | exact |
| 13 | 0x541200 | (unique, 0x100000b0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000b0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 14 | 0x541204 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 15 | 0x541204 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 16 | 0x541208 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 17 | 0x541208 | (unique, 0x100000c0, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x100000c0, 8) | (register, 0x4000, 4) | inferred |
| 18 | 0x541208 | (register, 0x4000, 8) = cast((unique, 0x100000c0, 8)) | (register, 0x4000, 8) | (unique, 0x100000c0, 8) | inferred |
| 19 | 0x541218 | (ram, 0x32f6c0, 8)((unique, 0x23700, 8), (register, 0x4000, 8)) |  | (ram, 0x32f6c0, 8), (unique, 0x23700, 8), (register, 0x4000, 8) | inferred |
| 20 | 0x54121c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000060, 8) | exact |
| 21 | 0x54121c | (unique, 0x10000060, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000060, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 22 | 0x541224 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 23 | 0x541224 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 24 | 0x541228 | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 25 | 0x54122c | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 26 | 0x54122c | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 27 | 0x54122c | (unique, 0x10000068, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000068, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 28 | 0x54122c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000068, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x10000068, 8), (const, 0x10, 8) | inferred |
| 29 | 0x541230 | (unique, 0x23700, 8) = (register, 0x40b0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x1, 8) | exact |
| 30 | 0x541238 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4040, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 31 | 0x541238 | if ((unique, 0x2400, 1)) goto (ram, 0x5411fc, 1) |  | (ram, 0x5411fc, 1), (unique, 0x2400, 1) | inferred |
| 32 | 0x54124c | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x5411cc\n0x5411ec"]
    BB1["Block 1\n0x5411f0\n0x5411f8"]
    BB2["Block 2\n0x5411fc\n0x541238"]
    BB3["Block 3\n0x54123c\n0x54124c"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5411cc | 0x5411ec | 0 | 2 |
| 1 | 0x5411f0 | 0x5411f8 | 1 | 1 |
| 2 | 0x5411fc | 0x541238 | 2 | 2 |
| 3 | 0x54123c | 0x54124c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x5411cc\n0x5411ef"]
    BB1["Block 1\n0x5411f0\n0x5411fb"]
    BB2["Block 2\n0x5411fc\n0x54123b"]
    BB3["Block 3\n0x54123c\n0x54124f"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB2
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5411cc | 0x5411ef | 9 |
| 1 | 0x5411f0 | 0x5411fb | 3 |
| 2 | 0x5411fc | 0x54123b | 16 |
| 3 | 0x54123c | 0x54124f | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEventGlobalGroup * |
| parameter | pPedGroup | CPedGroup * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x32f6c0, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AddEventsToGroup["AddEventsToGroup"]
    AddEventsToGroup_caller["AddEventsToGroup"]
    AddEventsToGroup_caller --> AddEventsToGroup
    None_callee[""]
    AddEventsToGroup --->|"indirect"| None_callee
    AddEvent_callee["AddEvent"]
    AddEventsToGroup -->|"call"| AddEvent_callee
    None_callee[""]
    AddEventsToGroup --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AddEventsToGroup` | `CEventGlobalGroup` | `0x31ac60` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x541208` | Yes | No |  |
| `AddEvent` | `CPedGroupIntelligence` | `0x32f6c0` | `0x541218` | No | Yes | AddEvent |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x541228` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93e6e0` | — | — | DATA | No | Yes |
| `0x31ac6c` | CEventGlobalGroup::AddEventsToGroup | CEventGlobalGroup | COMPUTED_CALL | Yes | Yes |
| `0x873ff0` | — | — | INDIRECTION | No | Yes |
| `0x8be5d8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CEventGlobalGroup::AddEventsToGroup | CEventGlobalGroup | WRITE | Yes | Yes |

## Class Context: `CEventGlobalGroup`

```mermaid
classDiagram
    class CEventGlobalGroup {
        CEventGroup super_CEventGroup
        AddEventsToGroup()
        GetSoundLevel()
        AddEventsToPed()
        CEventGlobalGroup()
        virtual ~CEventGlobalGroup()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92cb78`
