# Function: `MakeAbortable`

> **Qualified Name:** `CTaskSimpleShakeFist::MakeAbortable`

| Property | Value |
| -------- | ----- |
| **Address** | `0x75dd48` |
| **Signature** | `bool MakeAbortable(CTaskSimpleShakeFist * this, CPed * pPed, int iPriority, CEvent * pEvent)` |
| **Return Type** | `bool` |
| **Namespace** | `CTaskSimpleShakeFist` |
| **Class** | `CTaskSimpleShakeFist` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 30 |
| **Body Range** | `0x75dd48` .. `0x75ddbf` |

## Function Metadata

**Comment:**

TaskSecondary.cpp:204
DWARF DIE: 105de11
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool MakeAbortable(CTaskSimpleShakeFist * this, CPed * pPed, int iPriority, CEvent * pEvent)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x75dd48
 * Qualified namespace: CTaskSimpleShakeFist
 * Class / struct (namespace): CTaskSimpleShakeFist
 * Signature: bool MakeAbortable(CTaskSimpleShakeFist * this, CPed * pPed, int iPriority, CEvent * pEvent)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetFinishCallback @ 0x31b550 | CAnimBlendAssociation
 * TYPE: int | int
 * TYPE: CPed * | CPed
 * TYPE: CEvent * | CEvent
 * TYPE: CTaskSimpleShakeFist * | CTaskSimpleShakeFist
 * TYPE: bool | bool
 * TYPE: CAnimBlendAssociation * | CAnimBlendAssociation
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskSecondary.cpp:204
   DWARF DIE: 105de11
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool MakeAbortable(CTaskSimpleShakeFist * this, CPed * pPed, int
   iPriority, CEvent * pEvent) */

bool __thiscall
CTaskSimpleShakeFist::MakeAbortable
          (CTaskSimpleShakeFist *this,CPed *pPed,int iPriority,CEvent *pEvent)

{
  bool bVar1;
  CAnimBlendAssociation *pCVar2;
  
  pCVar2 = this->m_pAnim;
  if (iPriority - 1U < 2) {
    if (pCVar2 == (CAnimBlendAssociation *)0x0) {
      bVar1 = true;
    }
    else {
                    /* Begin: inline void SetBlendDelta(CAnimBlendAssociation * this, float
                       fBlendDelta) */
      pCVar2->m_fBlendDelta = -4.0;
      CAnimBlendAssociation::SetFinishCallback
                (this->m_pAnim,CDefaultAnimCallback::DefaultAnimCB,(void *)0x0);
      this->m_pAnim = (CAnimBlendAssociation *)0x0;
      bVar1 = true;
    }
  }
  else if (pCVar2 == (CAnimBlendAssociation *)0x0) {
    bVar1 = false;
  }
  else {
    bVar1 = false;
                    /* Begin: inline void SetBlendDelta(CAnimBlendAssociation * this, float
                       fBlendDelta) */
    pCVar2->m_fBlendDelta = -4.0;
  }
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x75dd58` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x75dd58` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x75dd5c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4010, 4), (const, 0x1, 4)` | Integer subtraction |
| 3 | `0x75dd64` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 4 | `0x75dd64` | **CBRANCH** | `` | `(ram, 0x75dd94, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 5 | `0x75dd68` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 6 | `0x75dd68` | **CBRANCH** | `` | `(ram, 0x75dda8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 7 | `0x75dd70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc0800000, 4)` | Store value to memory address |
| 8 | `0x75dd70` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x75dd78` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 10 | `0x75dd78` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x75dd84` | **CALL** | `` | `(ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x10000011, 8), (...` | Direct function call |
| 12 | `0x75dd84` | **PTRSUB** | `(unique, 0x10000011, 8)` | `(const, 0x0, 8), (const, 0x566664, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x75dd88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 14 | `0x75dd88` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x75dd8c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 16 | `0x75dd90` | **BRANCH** | `` | `(ram, 0x75ddb4, 1)` | Unconditional jump to target address |
| 17 | `0x75dd94` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 18 | `0x75dd94` | **CBRANCH** | `` | `(ram, 0x75ddb0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 19 | `0x75dd98` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 20 | `0x75dda0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc0800000, 4)` | Store value to memory address |
| 21 | `0x75dda0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x75dda4` | **BRANCH** | `` | `(ram, 0x75ddb4, 1)` | Unconditional jump to target address |
| 23 | `0x75dda8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 24 | `0x75ddac` | **BRANCH** | `` | `(ram, 0x75ddb4, 1)` | Unconditional jump to target address |
| 25 | `0x75ddb0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 26 | `0x75ddb4` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (register, 0x4000, 1), (register, 0x4000, 1), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x75ddbc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 28 | `0x75ddbc` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| STORE | Store value to memory address |
| CALL | Direct function call |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iPriority | (register, 0x4010, 4) | ? | — | 19 | 19 | 0 |
| pPed | (register, 0x4008, 8) | ? | — | — | — | — |
| pEvent | (register, 0x4018, 8) | ? | — | — | — | — |
| this | (register, 0x4000, 8) | ? | — | 143 | 146 | 3 |
| bVar1 | (register, 0x4000, 1) | ? | — | 101 | 141 | 40 |
| bVar1 | (register, 0x4000, 1) | ? | — | 137 | 141 | 4 |
| bVar1 | (register, 0x4000, 1) | ? | — | 138 | 141 | 3 |
| bVar1 | (register, 0x4000, 1) | ? | — | 139 | 141 | 2 |
| bVar1 | (register, 0x4000, 1) | ? | — | 140 | 141 | 1 |
| pCVar2 | (register, 0x4040, 8) | ? | — | 18 | 147 | 129 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| iPriority | int | 1 |
| pPed | CPed * | 1 |
| pEvent | CEvent * | 1 |
| this | CTaskSimpleShakeFist * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | 0x75ddb4 | COPY@0x75ddbc |

### SSA Def-Use Graph

Nodes: 10 | Edges: 19

## Decompiler AST

Nodes: 67 | Edges: 66

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x75dd48 | — |
| block_1 | BlockNode | B1 | 0x75dd94 | — |
| block_2 | BlockNode | B2 | 0x75ddb0 | — |
| block_3 | BlockNode | B3 | 0x75dd98 | — |
| block_4 | BlockNode | B4 | 0x75dd68 | — |
| block_5 | BlockNode | B5 | 0x75dda8 | — |
| block_6 | BlockNode | B6 | 0x75dd6c | — |
| block_7 | BlockNode | B7 | 0x75ddb4 | — |
| stmt_0 | StmtNode | load | 0x75dd58 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x75dd58 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x75dd5c | 2 |
| expr_5 | ExprNode | (unique, 0x78c00, 4) (register, 0x4010, 4), (const, 0x1, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x75dd64 | 3 |
| expr_7 | ExprNode | (unique, 0x1d00, 1) (unique, 0x78c00, 4), (const, 0x2, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x75dd64 | 4 |
| expr_9 | ExprNode | None (ram, 0x75dd94, 1), (unique, 0x1d00, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x75dd68 | 5 |
| expr_11 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | branch | 0x75dd68 | 6 |
| expr_13 | ExprNode | None (ram, 0x75dda8, 1), (unique, 0x31600, 1) | — | — |
| stmt_14 | StmtNode | store | 0x75dd70 | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc0800000, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x75dd70 | 8 |
| expr_17 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x34, 8) | — | — |
| stmt_18 | StmtNode | load | 0x75dd78 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x75dd78 | 10 |
| expr_21 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_22 | StmtNode | call | 0x75dd84 | 11 |
| expr_23 | ExprNode | None (ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x10000011, 8), (con... | — | — |
| stmt_24 | StmtNode | assignment | 0x75dd84 | 12 |
| expr_25 | ExprNode | (unique, 0x10000011, 8) (const, 0x0, 8), (const, 0x566664, 8) | — | — |
| stmt_26 | StmtNode | store | 0x75dd88 | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x75dd88 | 14 |
| expr_29 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x75dd8c | 15 |
| expr_31 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_32 | StmtNode | branch | 0x75dd90 | 16 |
| expr_33 | ExprNode | None (ram, 0x75ddb4, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x75dd94 | 17 |
| expr_35 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | branch | 0x75dd94 | 18 |
| expr_37 | ExprNode | None (ram, 0x75ddb0, 1), (unique, 0x31600, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x75dd98 | 19 |
| expr_39 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_40 | StmtNode | store | 0x75dda0 | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc0800000, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x75dda0 | 21 |
| expr_43 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x34, 8) | — | — |
| stmt_44 | StmtNode | branch | 0x75dda4 | 22 |
| expr_45 | ExprNode | None (ram, 0x75ddb4, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x75dda8 | 23 |
| expr_47 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_48 | StmtNode | branch | 0x75ddac | 24 |
| expr_49 | ExprNode | None (ram, 0x75ddb4, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x75ddb0 | 25 |
| expr_51 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x75ddb4 | 26 |
| expr_53 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1), (register, 0x4000, 1), (register... | — | — |
| stmt_54 | StmtNode | return | 0x75ddbc | 27 |
| expr_55 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x75ddbc | 28 |
| expr_57 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x75dd58 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x75dd58 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 2 | 0x75dd5c | (unique, 0x78c00, 4) = (register, 0x4010, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x4010, 4), (const, 0x1, 4) | exact |
| 3 | 0x75dd64 | (unique, 0x1d00, 1) = int_less((unique, 0x78c00, 4), (const, 0x2, 4)) | (unique, 0x1d00, 1) | (unique, 0x78c00, 4), (const, 0x2, 4) | inferred |
| 4 | 0x75dd64 | if ((unique, 0x1d00, 1)) goto (ram, 0x75dd94, 1) |  | (ram, 0x75dd94, 1), (unique, 0x1d00, 1) | inferred |
| 5 | 0x75dd68 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 6 | 0x75dd68 | if ((unique, 0x31600, 1)) goto (ram, 0x75dda8, 1) |  | (ram, 0x75dda8, 1), (unique, 0x31600, 1) | inferred |
| 7 | 0x75dd70 | *((unique, 0xc000, 8)) = (const, 0xc0800000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc0800000, 4) | exact |
| 8 | 0x75dd70 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x34, 8) | inferred |
| 9 | 0x75dd78 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 10 | 0x75dd78 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 11 | 0x75dd84 | (ram, 0x31b550, 8)((register, 0x4000, 8), (unique, 0x10000011, 8), (const, 0x0, 8)) |  | (ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x10000011, 8),... | inferred |
| 12 | 0x75dd84 | (unique, 0x10000011, 8) = ptrsub((const, 0x0, 8), (const, 0x566664, 8)) | (unique, 0x10000011, 8) | (const, 0x0, 8), (const, 0x566664, 8) | inferred |
| 13 | 0x75dd88 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 14 | 0x75dd88 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 15 | 0x75dd8c | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 16 | 0x75dd90 | branch((ram, 0x75ddb4, 1)) |  | (ram, 0x75ddb4, 1) | inferred |
| 17 | 0x75dd94 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 18 | 0x75dd94 | if ((unique, 0x31600, 1)) goto (ram, 0x75ddb0, 1) |  | (ram, 0x75ddb0, 1), (unique, 0x31600, 1) | inferred |
| 19 | 0x75dd98 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 20 | 0x75dda0 | *((unique, 0xc000, 8)) = (const, 0xc0800000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc0800000, 4) | exact |
| 21 | 0x75dda0 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x34, 8) | inferred |
| 22 | 0x75dda4 | branch((ram, 0x75ddb4, 1)) |  | (ram, 0x75ddb4, 1) | inferred |
| 23 | 0x75dda8 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 24 | 0x75ddac | branch((ram, 0x75ddb4, 1)) |  | (ram, 0x75ddb4, 1) | inferred |
| 25 | 0x75ddb0 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 26 | 0x75ddb4 | (register, 0x4000, 1) = phi((register, 0x4000, 1), (register, 0x4000, 1), (register, 0x4000, 1), (register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1), (register, 0x4000, 1), (register, 0x4000, 1)... | inferred |
| 27 | 0x75ddbc | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 28 | 0x75ddbc | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x75dd48\n0x75dd64"]
    BB1["Block 1\n0x75dd94\n0x75dd94"]
    BB2["Block 2\n0x75ddb0\n0x75ddb0"]
    BB3["Block 3\n0x75dd98\n0x75dda4"]
    BB4["Block 4\n0x75dd68\n0x75dd68"]
    BB5["Block 5\n0x75dda8\n0x75ddac"]
    BB6["Block 6\n0x75dd6c\n0x75dd90"]
    BB7["Block 7\n0x75ddb4\n0x75ddbc"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB4
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB7
    BB3 -->|"fallthrough"| BB7
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x75dd48 | 0x75dd64 | 0 | 2 |
| 1 | 0x75dd94 | 0x75dd94 | 1 | 2 |
| 2 | 0x75ddb0 | 0x75ddb0 | 1 | 1 |
| 3 | 0x75dd98 | 0x75dda4 | 1 | 1 |
| 4 | 0x75dd68 | 0x75dd68 | 1 | 2 |
| 5 | 0x75dda8 | 0x75ddac | 1 | 1 |
| 6 | 0x75dd6c | 0x75dd90 | 1 | 1 |
| 7 | 0x75ddb4 | 0x75ddbc | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x75dd48\n0x75dd67"]
    BB1["Block 1\n0x75dd68\n0x75dd6b"]
    BB2["Block 2\n0x75dd6c\n0x75dd93"]
    BB3["Block 3\n0x75dd94\n0x75dd97"]
    BB4["Block 4\n0x75dd98\n0x75dda7"]
    BB5["Block 5\n0x75dda8\n0x75ddaf"]
    BB6["Block 6\n0x75ddb0\n0x75ddb3"]
    BB7["Block 7\n0x75ddb4\n0x75ddbf"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB7
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB7
    BB5 -->|"UNCONDITIONAL JUMP"| BB7
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x75dd48 | 0x75dd67 | 8 |
| 1 | 0x75dd68 | 0x75dd6b | 1 |
| 2 | 0x75dd6c | 0x75dd93 | 10 |
| 3 | 0x75dd94 | 0x75dd97 | 1 |
| 4 | 0x75dd98 | 0x75dda7 | 4 |
| 5 | 0x75dda8 | 0x75ddaf | 2 |
| 6 | 0x75ddb0 | 0x75ddb3 | 1 |
| 7 | 0x75ddb4 | 0x75ddbf | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 0 | 4 |
| 4 | 5 |
| 4 | 6 |
| 0 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | iPriority | int |
| parameter | pPed | CPed * |
| parameter | pEvent | CEvent * |
| parameter | this | CTaskSimpleShakeFist * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31b550, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    MakeAbortable["MakeAbortable"]
    SetFinishCallback_callee["SetFinishCallback"]
    MakeAbortable -->|"call"| SetFinishCallback_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetFinishCallback` | `CAnimBlendAssociation` | `0x31b550` | `0x75dd84` | No | Yes | SetFinishCallback |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x883e90` | — | — | INDIRECTION | No | Yes |
| `0x8ffc38` | — | — | DATA | No | Yes |
| `0x93b000` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskSimpleShakeFist::MakeAbortable | CTaskSimpleShakeFist | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleShakeFist`

```mermaid
classDiagram
    class CTaskSimpleShakeFist {
        CTaskSimple super_CTaskSimple
        bool m_bIsFinished
        CAnimBlendAssociation * m_pAnim
        CTaskSimpleShakeFist()
        CTaskSimpleShakeFist()
        virtual ~CTaskSimpleShakeFist()
        virtual ~CTaskSimpleShakeFist()
        virtual MakeAbortable()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93afb8`
