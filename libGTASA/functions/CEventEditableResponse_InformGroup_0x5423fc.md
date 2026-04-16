# Function: `InformGroup`

> **Qualified Name:** `CEventEditableResponse::InformGroup`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5423fc` |
| **Signature** | `bool InformGroup(CEventEditableResponse * this, CPed * pPed)` |
| **Return Type** | `bool` |
| **Namespace** | `CEventEditableResponse` |
| **Class** | `CEventEditableResponse` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 35 |
| **Body Range** | `0x5423fc` .. `0x542487` |

## Function Metadata

**Comment:**

Events.cpp:640
DWARF DIE: 7aebbf
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool InformGroup(CEventEditableResponse * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5423fc
 * Qualified namespace: CEventEditableResponse
 * Class / struct (namespace): CEventEditableResponse
 * Signature: bool InformGroup(CEventEditableResponse * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetPedsGroup @ 0x31a3b0 | CPedGroups
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: Add @ 0x541e28 | CInformGroupEventQueue
 * TYPE: CPed * | CPed
 * TYPE: uint | uint
 * TYPE: bool | bool
 * TYPE: CEventEditableResponse * | CEventEditableResponse
 * TYPE: CEvent * | CEvent
 * TYPE: CPedGroup * | CPedGroup
 */

/* WARNING: Struct "CEventEditableResponse": ignoring multiple overlapping fields */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Events.cpp:640
   DWARF DIE: 7aebbf
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool InformGroup(CEventEditableResponse * this, CPed * pPed) */

bool __thiscall CEventEditableResponse::InformGroup(CEventEditableResponse *this,CPed *pPed)

{
  bool bVar1;
  bool bVar2;
  uint uVar3;
  CPedGroup *pPedGroup;
  CEvent *pEvent;
  
                    /* Unresolved local var: CPedGroup * pGroup@[???] */
  pPedGroup = CPedGroups::GetPedsGroup(pPed);
  bVar2 = false;
  if (pPedGroup != (CPedGroup *)0x0) {
                    /* Begin: lexical_block_0
                       Unresolved local var: CEventEditableResponse * pCopy@[???] */
    uVar3 = (*(this->super_CEvent)._vptr_CEvent[5])(this);
    pEvent = (CEvent *)(ulong)uVar3;
                    /* Begin: inline void SetResponseTaskType(CEventEditableResponse * this, int
                       iTaskType) */
    *(undefined2 *)&pEvent->field_0xe = 200;
    pEvent->field_0xd = 0;
    bVar1 = CInformGroupEventQueue::Add(pPed,pPedGroup,pEvent);
    bVar2 = true;
    if ((pEvent != (CEvent *)0x0) && (!bVar1)) {
      (*pEvent->_vptr_CEvent[1])(pEvent);
      bVar2 = true;
    }
  }
  return bVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x542418` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31a3b0, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x542420` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2 | `0x542420` | **CBRANCH** | `` | `(ram, 0x542478, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3 | `0x542420` | **COPY** | `(unique, 0x10000027, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 4 | `0x542424` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000004f, 8)` | Load value from memory address |
| 5 | `0x542424` | **PTRSUB** | `(unique, 0x1000002f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x542424` | **PTRSUB** | `(unique, 0x1000004f, 8)` | `(unique, 0x1000002f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x54242c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 8 | `0x54242c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x542430` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 10 | `0x542430` | **INT_ZEXT** | `(unique, 0x10000067, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 11 | `0x542430` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000067, 8)` | Type cast without changing bit representation |
| 12 | `0x542448` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000006f, 8), (const, 0xc8, 2)` | Store value to memory address |
| 13 | `0x542448` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x542448` | **CAST** | `(unique, 0x1000006f, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 15 | `0x54244c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 16 | `0x54244c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xd, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x542450` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x541e28, 8), (register, 0x4008, 8), (register, 0x4000, 8), (re...` | Direct function call |
| 18 | `0x542458` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 19 | `0x54245c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 20 | `0x54245c` | **CBRANCH** | `` | `(ram, 0x542478, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 21 | `0x542460` | **CBRANCH** | `` | `(ram, 0x542478, 1), (unique, 0x10000026, 1)` | Conditional branch based on boolean condition |
| 22 | `0x542460` | **BOOL_NEGATE** | `(unique, 0x10000026, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 23 | `0x542464` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000047, 8)` | Load value from memory address |
| 24 | `0x542464` | **PTRSUB** | `(unique, 0x10000047, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x54246c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 26 | `0x54246c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x542470` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 28 | `0x542474` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 29 | `0x542478` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(unique, 0x10000027, 1), (register, 0x4000, 1), (register, 0x4000, 1)...` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x542484` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 31 | `0x542484` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pPed | (register, 0x4008, 8) | ? | — | 26 | 51 | 25 |
| uVar3 | (register, 0x4000, 4) | ? | — | 37 | 145 | 108 |
| bVar2 | (unique, 0x10000027, 1) | ? | — | 203 | 206 | 3 |
| bVar2 | (register, 0x4000, 1) | ? | — | 137 | 206 | 69 |
| bVar2 | (register, 0x4000, 1) | ? | — | 204 | 206 | 2 |
| bVar2 | (register, 0x4000, 1) | ? | — | 205 | 206 | 1 |
| this | (register, 0x4000, 8) | ? | — | 37 | 207 | 170 |
| pEvent | (register, 0x4000, 8) | ? | — | 51 | 214 | 163 |
| pPedGroup | (register, 0x4000, 8) | ? | — | 26 | 51 | 25 |
| bVar1 | (register, 0x4000, 1) | ? | — | 51 | 201 | 150 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CEventEditableResponse * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar2 | bool | (register, 0x4000, 1) |
| bVar2 | bool | (register, 0x4000, 1) |
| bVar2 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar2 | (register, 0x4000, 1) | 0x542478 | COPY@0x542484 |

### SSA Def-Use Graph

Nodes: 10 | Edges: 27

## Decompiler AST

Nodes: 70 | Edges: 69

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5423fc | — |
| block_1 | BlockNode | B1 | 0x542424 | — |
| block_2 | BlockNode | B2 | 0x542460 | — |
| block_3 | BlockNode | B3 | 0x542464 | — |
| block_4 | BlockNode | B4 | 0x542478 | — |
| stmt_0 | StmtNode | call | 0x542418 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x31a3b0, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x542420 | 1 |
| expr_3 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | branch | 0x542420 | 2 |
| expr_5 | ExprNode | None (ram, 0x542478, 1), (unique, 0x31600, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x542420 | 3 |
| expr_7 | ExprNode | (unique, 0x10000027, 1) (const, 0x0, 1) | — | — |
| stmt_8 | StmtNode | load | 0x542424 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000004f, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x542424 | 5 |
| expr_11 | ExprNode | (unique, 0x1000002f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x542424 | 6 |
| expr_13 | ExprNode | (unique, 0x1000004f, 8) (unique, 0x1000002f, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | load | 0x54242c | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x54242c | 8 |
| expr_17 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_18 | StmtNode | call | 0x542430 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x542430 | 10 |
| expr_21 | ExprNode | (unique, 0x10000067, 8) (register, 0x4000, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x542430 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 8) (unique, 0x10000067, 8) | — | — |
| stmt_24 | StmtNode | store | 0x542448 | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000006f, 8), (const, 0xc8, 2) | — | — |
| stmt_26 | StmtNode | assignment | 0x542448 | 13 |
| expr_27 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xe, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x542448 | 14 |
| expr_29 | ExprNode | (unique, 0x1000006f, 8) (unique, 0xbe00, 8) | — | — |
| stmt_30 | StmtNode | store | 0x54244c | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x54244c | 16 |
| expr_33 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xd, 8) | — | — |
| stmt_34 | StmtNode | call | 0x542450 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 1) (ram, 0x541e28, 8), (register, 0x4008, 8), (register, 0... | — | — |
| stmt_36 | StmtNode | assignment | 0x542458 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x54245c | 19 |
| expr_39 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | branch | 0x54245c | 20 |
| expr_41 | ExprNode | None (ram, 0x542478, 1), (unique, 0x31600, 1) | — | — |
| stmt_42 | StmtNode | branch | 0x542460 | 21 |
| expr_43 | ExprNode | None (ram, 0x542478, 1), (unique, 0x10000026, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x542460 | 22 |
| expr_45 | ExprNode | (unique, 0x10000026, 1) (register, 0x4000, 1) | — | — |
| stmt_46 | StmtNode | load | 0x542464 | 23 |
| expr_47 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000047, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x542464 | 24 |
| expr_49 | ExprNode | (unique, 0x10000047, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | load | 0x54246c | 25 |
| expr_51 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x54246c | 26 |
| expr_53 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_54 | StmtNode | call | 0x542470 | 27 |
| expr_55 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x542474 | 28 |
| expr_57 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x542478 | 29 |
| expr_59 | ExprNode | (register, 0x4000, 1) (unique, 0x10000027, 1), (register, 0x4000, 1), (regist... | — | — |
| stmt_60 | StmtNode | return | 0x542484 | 30 |
| expr_61 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x542484 | 31 |
| expr_63 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x542418 | (register, 0x4000, 8) = (ram, 0x31a3b0, 8)((register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x31a3b0, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x542420 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x542420 | if ((unique, 0x31600, 1)) goto (ram, 0x542478, 1) |  | (ram, 0x542478, 1), (unique, 0x31600, 1) | inferred |
| 3 | 0x542420 | (unique, 0x10000027, 1) = copy((const, 0x0, 1)) | (unique, 0x10000027, 1) | (const, 0x0, 1) | inferred |
| 4 | 0x542424 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000004f, 8) | exact |
| 5 | 0x542424 | (unique, 0x1000002f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000002f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x542424 | (unique, 0x1000004f, 8) = ptrsub((unique, 0x1000002f, 8), (const, 0x0, 8)) | (unique, 0x1000004f, 8) | (unique, 0x1000002f, 8), (const, 0x0, 8) | inferred |
| 7 | 0x54242c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 8 | 0x54242c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 9 | 0x542430 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 10 | 0x542430 | (unique, 0x10000067, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x10000067, 8) | (register, 0x4000, 4) | inferred |
| 11 | 0x542430 | (register, 0x4000, 8) = cast((unique, 0x10000067, 8)) | (register, 0x4000, 8) | (unique, 0x10000067, 8) | inferred |
| 12 | 0x542448 | *((unique, 0x1000006f, 8)) = (const, 0xc8, 2) |  | (const, 0x1b1, 4), (unique, 0x1000006f, 8), (const, 0xc8, 2) | exact |
| 13 | 0x542448 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xe, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xe, 8) | inferred |
| 14 | 0x542448 | (unique, 0x1000006f, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x1000006f, 8) | (unique, 0xbe00, 8) | inferred |
| 15 | 0x54244c | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 16 | 0x54244c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xd, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xd, 8) | inferred |
| 17 | 0x542450 | (register, 0x4000, 1) = (ram, 0x541e28, 8)((register, 0x4008, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x541e28, 8), (register, 0x4008, 8), (register, 0x4000, 8), (... | inferred |
| 18 | 0x542458 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 19 | 0x54245c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 20 | 0x54245c | if ((unique, 0x31600, 1)) goto (ram, 0x542478, 1) |  | (ram, 0x542478, 1), (unique, 0x31600, 1) | inferred |
| 21 | 0x542460 | if ((unique, 0x10000026, 1)) goto (ram, 0x542478, 1) |  | (ram, 0x542478, 1), (unique, 0x10000026, 1) | inferred |
| 22 | 0x542460 | (unique, 0x10000026, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x10000026, 1) | (register, 0x4000, 1) | inferred |
| 23 | 0x542464 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000047, 8) | exact |
| 24 | 0x542464 | (unique, 0x10000047, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000047, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 25 | 0x54246c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 26 | 0x54246c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 27 | 0x542470 | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 28 | 0x542474 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 29 | 0x542478 | (register, 0x4000, 1) = phi((unique, 0x10000027, 1), (register, 0x4000, 1), (register, 0x4000, 1), (register, 0x4000, 1)) | (register, 0x4000, 1) | (unique, 0x10000027, 1), (register, 0x4000, 1), (register, 0x4000, ... | inferred |
| 30 | 0x542484 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 31 | 0x542484 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x5423fc\n0x542420"]
    BB1["Block 1\n0x542424\n0x54245c"]
    BB2["Block 2\n0x542460\n0x542460"]
    BB3["Block 3\n0x542464\n0x542474"]
    BB4["Block 4\n0x542478\n0x542484"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5423fc | 0x542420 | 0 | 2 |
| 1 | 0x542424 | 0x54245c | 1 | 2 |
| 2 | 0x542460 | 0x542460 | 1 | 2 |
| 3 | 0x542464 | 0x542474 | 1 | 1 |
| 4 | 0x542478 | 0x542484 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x5423fc\n0x542423"]
    BB1["Block 1\n0x542424\n0x54245f"]
    BB2["Block 2\n0x542460\n0x542463"]
    BB3["Block 3\n0x542464\n0x542477"]
    BB4["Block 4\n0x542478\n0x542487"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5423fc | 0x542423 | 10 |
| 1 | 0x542424 | 0x54245f | 15 |
| 2 | 0x542460 | 0x542463 | 1 |
| 3 | 0x542464 | 0x542477 | 5 |
| 4 | 0x542478 | 0x542487 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 0 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CEventEditableResponse * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31a3b0, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0x1000006f, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x541e28, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    InformGroup["InformGroup"]
    InformGroup_caller["InformGroup"]
    InformGroup_caller --> InformGroup
    GetPedsGroup_callee["GetPedsGroup"]
    InformGroup -->|"call"| GetPedsGroup_callee
    None_callee[""]
    InformGroup --->|"indirect"| None_callee
    Add_callee["Add"]
    InformGroup -->|"call"| Add_callee
    None_callee[""]
    InformGroup --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `InformGroup` | `CEventEditableResponse` | `0x323fc0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetPedsGroup` | `CPedGroups` | `0x31a3b0` | `0x542418` | No | Yes | GetPedsGroup |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x542430` | Yes | No |  |
| `Add` | `CInformGroupEventQueue` | `0x541e28` | `0x542450` | No | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x542470` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x943090` | — | — | DATA | No | Yes |
| `0x323fcc` | CEventEditableResponse::InformGroup | CEventEditableResponse | COMPUTED_CALL | Yes | Yes |
| `0x874118` | — | — | INDIRECTION | No | Yes |
| `0x8beaf8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CEventEditableResponse::InformGroup | CEventEditableResponse | WRITE | Yes | Yes |

## Class Context: `CEventEditableResponse`

```mermaid
classDiagram
    class CEventEditableResponse {
        CEvent super_CEvent
        bool m_bWitnessedFirstHand
        int16 m_iTaskType
        int16 m_iFacialTaskType
        undefined ?
        CEventEditableResponse()
        InformVehicleOccupants()
        ComputeResponseTaskOfType()
        ComputeResponseTaskType()
        InformGroup()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92cc30`
