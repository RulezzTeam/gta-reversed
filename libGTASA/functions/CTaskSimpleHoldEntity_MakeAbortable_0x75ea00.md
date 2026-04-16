# Function: `MakeAbortable`

> **Qualified Name:** `CTaskSimpleHoldEntity::MakeAbortable`

| Property | Value |
| -------- | ----- |
| **Address** | `0x75ea00` |
| **Signature** | `bool MakeAbortable(CTaskSimpleHoldEntity * this, CPed * pPed, int iPriority, CEvent * pEvent)` |
| **Return Type** | `bool` |
| **Namespace** | `CTaskSimpleHoldEntity` |
| **Class** | `CTaskSimpleHoldEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 37 |
| **Body Range** | `0x75ea00` .. `0x75ea93` |

## Function Metadata

**Comment:**

TaskSecondary.cpp:849
DWARF DIE: 1062893
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool MakeAbortable(CTaskSimpleHoldEntity * this, CPed * pPed, int iPriority, CEvent * pEvent)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x75ea00
 * Qualified namespace: CTaskSimpleHoldEntity
 * Class / struct (namespace): CTaskSimpleHoldEntity
 * Signature: bool MakeAbortable(CTaskSimpleHoldEntity * this, CPed * pPed, int iPriority, CEvent * pEvent)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetFinishCallback @ 0x31b550 | CAnimBlendAssociation
 * CALLEE: DropEntity @ 0x75ea94 | CTaskSimpleHoldEntity
 * TYPE: bool | bool
 * TYPE: CAnimBlendAssociation * | CAnimBlendAssociation
 * TYPE: CTaskSimpleHoldEntity * | CTaskSimpleHoldEntity
 * TYPE: CPed * | CPed
 * TYPE: CEvent * | CEvent
 * TYPE: int | int
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskSecondary.cpp:849
   DWARF DIE: 1062893
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool MakeAbortable(CTaskSimpleHoldEntity * this, CPed * pPed, int
   iPriority, CEvent * pEvent) */

bool __thiscall
CTaskSimpleHoldEntity::MakeAbortable
          (CTaskSimpleHoldEntity *this,CPed *pPed,int iPriority,CEvent *pEvent)

{
  CAnimBlendAssociation *pCVar1;
  bool bVar2;
  
  pCVar1 = this->m_pAnim;
  if (iPriority - 1U < 2) {
    if (pCVar1 != (CAnimBlendAssociation *)0x0) {
                    /* Begin: inline void SetBlendDelta(CAnimBlendAssociation * this, float
                       fBlendDelta) */
      pCVar1->m_fBlendDelta = -4.0;
      CAnimBlendAssociation::SetFinishCallback
                (this->m_pAnim,CDefaultAnimCallback::DefaultAnimCB,(void *)0x0);
      this->m_pAnim = (CAnimBlendAssociation *)0x0;
    }
    bVar2 = true;
    DropEntity(this,pPed,true);
    this->m_bIsFinished = true;
  }
  else if (pCVar1 == (CAnimBlendAssociation *)0x0) {
    bVar2 = false;
  }
  else {
    bVar2 = false;
                    /* Begin: inline void SetBlendDelta(CAnimBlendAssociation * this, float
                       fBlendDelta) */
    pCVar1->m_fBlendDelta = -4.0;
  }
  return bVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x75ea14` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x75ea14` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x75ea18` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4010, 4), (const, 0x1, 4)` | Integer subtraction |
| 3 | `0x75ea24` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 4 | `0x75ea24` | **CBRANCH** | `` | `(ram, 0x75ea68, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 5 | `0x75ea28` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 6 | `0x75ea28` | **CBRANCH** | `` | `(ram, 0x75ea4c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 7 | `0x75ea30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc0800000, 4)` | Store value to memory address |
| 8 | `0x75ea30` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x75ea38` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 10 | `0x75ea38` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x75ea44` | **CALL** | `` | `(ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x1000001b, 8), (...` | Direct function call |
| 12 | `0x75ea44` | **PTRSUB** | `(unique, 0x1000001b, 8)` | `(const, 0x0, 8), (const, 0x566664, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x75ea48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 14 | `0x75ea48` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x75ea58` | **COPY** | `(register, 0x40a8, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 16 | `0x75ea5c` | **CALL** | `` | `(ram, 0x75ea94, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 17 | `0x75ea60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 18 | `0x75ea60` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x75ea64` | **BRANCH** | `` | `(ram, 0x75ea80, 1)` | Unconditional jump to target address |
| 20 | `0x75ea68` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 21 | `0x75ea68` | **CBRANCH** | `` | `(ram, 0x75ea7c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 22 | `0x75ea6c` | **COPY** | `(register, 0x40a8, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 23 | `0x75ea74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc0800000, 4)` | Store value to memory address |
| 24 | `0x75ea74` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x75ea78` | **BRANCH** | `` | `(ram, 0x75ea80, 1)` | Unconditional jump to target address |
| 26 | `0x75ea7c` | **COPY** | `(register, 0x40a8, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 27 | `0x75ea80` | **MULTIEQUAL** | `(register, 0x40a8, 1)` | `(register, 0x40a8, 1), (register, 0x40a8, 1), (register, 0x40a8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x75ea90` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 29 | `0x75ea90` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x40a8, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| STORE | Store value to memory address |
| CALL | Direct function call |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| INT_EQUAL | Integer equality comparison (==) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar2 | (register, 0x40a8, 1) | ? | — | 147 | 192 | 45 |
| bVar2 | (register, 0x40a8, 1) | ? | — | 191 | 192 | 1 |
| bVar2 | (register, 0x40a8, 1) | ? | — | 192 | 197 | 5 |
| bVar2 | (register, 0x40a8, 1) | ? | — | 192 | 195 | 3 |
| pCVar1 | (register, 0x4040, 8) | ? | — | 24 | 230 | 206 |
| this | (register, 0x4000, 8) | ? | — | 62 | 229 | 167 |
| pPed | (register, 0x4008, 8) | ? | — | 62 | 62 | 0 |
| pEvent | (register, 0x4018, 8) | ? | — | — | — | — |
| iPriority | (register, 0x4010, 4) | ? | — | 25 | 25 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleHoldEntity * | 1 |
| pPed | CPed * | 1 |
| pEvent | CEvent * | 1 |
| iPriority | int | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar2 | (register, 0x40a8, 1) | 0x75ea80 | COPY@0x75ea90 |

### SSA Def-Use Graph

Nodes: 9 | Edges: 20

## Decompiler AST

Nodes: 69 | Edges: 68

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x75ea00 | — |
| block_1 | BlockNode | B1 | 0x75ea68 | — |
| block_2 | BlockNode | B2 | 0x75ea7c | — |
| block_3 | BlockNode | B3 | 0x75ea6c | — |
| block_4 | BlockNode | B4 | 0x75ea28 | — |
| block_5 | BlockNode | B5 | 0x75ea2c | — |
| block_6 | BlockNode | B6 | 0x75ea4c | — |
| block_7 | BlockNode | B7 | 0x75ea80 | — |
| stmt_0 | StmtNode | load | 0x75ea14 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x75ea14 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x50, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x75ea18 | 2 |
| expr_5 | ExprNode | (unique, 0x78c00, 4) (register, 0x4010, 4), (const, 0x1, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x75ea24 | 3 |
| expr_7 | ExprNode | (unique, 0x1d00, 1) (unique, 0x78c00, 4), (const, 0x2, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x75ea24 | 4 |
| expr_9 | ExprNode | None (ram, 0x75ea68, 1), (unique, 0x1d00, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x75ea28 | 5 |
| expr_11 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | branch | 0x75ea28 | 6 |
| expr_13 | ExprNode | None (ram, 0x75ea4c, 1), (unique, 0x31600, 1) | — | — |
| stmt_14 | StmtNode | store | 0x75ea30 | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc0800000, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x75ea30 | 8 |
| expr_17 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x34, 8) | — | — |
| stmt_18 | StmtNode | load | 0x75ea38 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x75ea38 | 10 |
| expr_21 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x50, 8) | — | — |
| stmt_22 | StmtNode | call | 0x75ea44 | 11 |
| expr_23 | ExprNode | None (ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x1000001b, 8), (con... | — | — |
| stmt_24 | StmtNode | assignment | 0x75ea44 | 12 |
| expr_25 | ExprNode | (unique, 0x1000001b, 8) (const, 0x0, 8), (const, 0x566664, 8) | — | — |
| stmt_26 | StmtNode | store | 0x75ea48 | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x75ea48 | 14 |
| expr_29 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x50, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x75ea58 | 15 |
| expr_31 | ExprNode | (register, 0x40a8, 1) (const, 0x1, 1) | — | — |
| stmt_32 | StmtNode | call | 0x75ea5c | 16 |
| expr_33 | ExprNode | None (ram, 0x75ea94, 8), (register, 0x4000, 8), (register, 0x4008, 8), (const... | — | — |
| stmt_34 | StmtNode | store | 0x75ea60 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x75ea60 | 18 |
| expr_37 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_38 | StmtNode | branch | 0x75ea64 | 19 |
| expr_39 | ExprNode | None (ram, 0x75ea80, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x75ea68 | 20 |
| expr_41 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | branch | 0x75ea68 | 21 |
| expr_43 | ExprNode | None (ram, 0x75ea7c, 1), (unique, 0x31600, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x75ea6c | 22 |
| expr_45 | ExprNode | (register, 0x40a8, 1) (const, 0x0, 1) | — | — |
| stmt_46 | StmtNode | store | 0x75ea74 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc0800000, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x75ea74 | 24 |
| expr_49 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x34, 8) | — | — |
| stmt_50 | StmtNode | branch | 0x75ea78 | 25 |
| expr_51 | ExprNode | None (ram, 0x75ea80, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x75ea7c | 26 |
| expr_53 | ExprNode | (register, 0x40a8, 1) (const, 0x0, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x75ea80 | 27 |
| expr_55 | ExprNode | (register, 0x40a8, 1) (register, 0x40a8, 1), (register, 0x40a8, 1), (register... | — | — |
| stmt_56 | StmtNode | return | 0x75ea90 | 28 |
| expr_57 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x75ea90 | 29 |
| expr_59 | ExprNode | (register, 0x4000, 1) (register, 0x40a8, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x75ea14 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x75ea14 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 2 | 0x75ea18 | (unique, 0x78c00, 4) = (register, 0x4010, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x4010, 4), (const, 0x1, 4) | exact |
| 3 | 0x75ea24 | (unique, 0x1d00, 1) = int_less((unique, 0x78c00, 4), (const, 0x2, 4)) | (unique, 0x1d00, 1) | (unique, 0x78c00, 4), (const, 0x2, 4) | inferred |
| 4 | 0x75ea24 | if ((unique, 0x1d00, 1)) goto (ram, 0x75ea68, 1) |  | (ram, 0x75ea68, 1), (unique, 0x1d00, 1) | inferred |
| 5 | 0x75ea28 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 6 | 0x75ea28 | if ((unique, 0x31600, 1)) goto (ram, 0x75ea4c, 1) |  | (ram, 0x75ea4c, 1), (unique, 0x31600, 1) | inferred |
| 7 | 0x75ea30 | *((unique, 0xc000, 8)) = (const, 0xc0800000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc0800000, 4) | exact |
| 8 | 0x75ea30 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x34, 8) | inferred |
| 9 | 0x75ea38 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 10 | 0x75ea38 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 11 | 0x75ea44 | (ram, 0x31b550, 8)((register, 0x4000, 8), (unique, 0x1000001b, 8), (const, 0x0, 8)) |  | (ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x1000001b, 8),... | inferred |
| 12 | 0x75ea44 | (unique, 0x1000001b, 8) = ptrsub((const, 0x0, 8), (const, 0x566664, 8)) | (unique, 0x1000001b, 8) | (const, 0x0, 8), (const, 0x566664, 8) | inferred |
| 13 | 0x75ea48 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 14 | 0x75ea48 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 15 | 0x75ea58 | (register, 0x40a8, 1) = copy((const, 0x1, 1)) | (register, 0x40a8, 1) | (const, 0x1, 1) | inferred |
| 16 | 0x75ea5c | (ram, 0x75ea94, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x1, 1)) |  | (ram, 0x75ea94, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 17 | 0x75ea60 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 18 | 0x75ea60 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 19 | 0x75ea64 | branch((ram, 0x75ea80, 1)) |  | (ram, 0x75ea80, 1) | inferred |
| 20 | 0x75ea68 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 21 | 0x75ea68 | if ((unique, 0x31600, 1)) goto (ram, 0x75ea7c, 1) |  | (ram, 0x75ea7c, 1), (unique, 0x31600, 1) | inferred |
| 22 | 0x75ea6c | (register, 0x40a8, 1) = copy((const, 0x0, 1)) | (register, 0x40a8, 1) | (const, 0x0, 1) | inferred |
| 23 | 0x75ea74 | *((unique, 0xc000, 8)) = (const, 0xc0800000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc0800000, 4) | exact |
| 24 | 0x75ea74 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x34, 8) | inferred |
| 25 | 0x75ea78 | branch((ram, 0x75ea80, 1)) |  | (ram, 0x75ea80, 1) | inferred |
| 26 | 0x75ea7c | (register, 0x40a8, 1) = copy((const, 0x0, 1)) | (register, 0x40a8, 1) | (const, 0x0, 1) | inferred |
| 27 | 0x75ea80 | (register, 0x40a8, 1) = phi((register, 0x40a8, 1), (register, 0x40a8, 1), (register, 0x40a8, 1)) | (register, 0x40a8, 1) | (register, 0x40a8, 1), (register, 0x40a8, 1), (register, 0x40a8, 1) | inferred |
| 28 | 0x75ea90 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 29 | 0x75ea90 | (register, 0x4000, 1) = copy((register, 0x40a8, 1)) | (register, 0x4000, 1) | (register, 0x40a8, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x75ea00\n0x75ea24"]
    BB1["Block 1\n0x75ea68\n0x75ea68"]
    BB2["Block 2\n0x75ea7c\n0x75ea7c"]
    BB3["Block 3\n0x75ea6c\n0x75ea78"]
    BB4["Block 4\n0x75ea28\n0x75ea28"]
    BB5["Block 5\n0x75ea2c\n0x75ea48"]
    BB6["Block 6\n0x75ea4c\n0x75ea64"]
    BB7["Block 7\n0x75ea80\n0x75ea90"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB4
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB7
    BB3 -->|"fallthrough"| BB7
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x75ea00 | 0x75ea24 | 0 | 2 |
| 1 | 0x75ea68 | 0x75ea68 | 1 | 2 |
| 2 | 0x75ea7c | 0x75ea7c | 1 | 1 |
| 3 | 0x75ea6c | 0x75ea78 | 1 | 1 |
| 4 | 0x75ea28 | 0x75ea28 | 1 | 2 |
| 5 | 0x75ea2c | 0x75ea48 | 1 | 1 |
| 6 | 0x75ea4c | 0x75ea64 | 2 | 1 |
| 7 | 0x75ea80 | 0x75ea90 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x75ea00\n0x75ea27"]
    BB1["Block 1\n0x75ea28\n0x75ea2b"]
    BB2["Block 2\n0x75ea2c\n0x75ea4b"]
    BB3["Block 3\n0x75ea4c\n0x75ea67"]
    BB4["Block 4\n0x75ea68\n0x75ea6b"]
    BB5["Block 5\n0x75ea6c\n0x75ea7b"]
    BB6["Block 6\n0x75ea7c\n0x75ea7f"]
    BB7["Block 7\n0x75ea80\n0x75ea93"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB7
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB7
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x75ea00 | 0x75ea27 | 10 |
| 1 | 0x75ea28 | 0x75ea2b | 1 |
| 2 | 0x75ea2c | 0x75ea4b | 8 |
| 3 | 0x75ea4c | 0x75ea67 | 7 |
| 4 | 0x75ea68 | 0x75ea6b | 1 |
| 5 | 0x75ea6c | 0x75ea7b | 4 |
| 6 | 0x75ea7c | 0x75ea7f | 1 |
| 7 | 0x75ea80 | 0x75ea93 | 5 |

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
| parameter | this | CTaskSimpleHoldEntity * |
| parameter | pPed | CPed * |
| parameter | pEvent | CEvent * |
| parameter | iPriority | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31b550, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x75ea94, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    MakeAbortable["MakeAbortable"]
    SetFinishCallback_callee["SetFinishCallback"]
    MakeAbortable -->|"call"| SetFinishCallback_callee
    DropEntity_callee["DropEntity"]
    MakeAbortable -->|"call"| DropEntity_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetFinishCallback` | `CAnimBlendAssociation` | `0x31b550` | `0x75ea44` | No | Yes | SetFinishCallback |
| `DropEntity` | `CTaskSimpleHoldEntity` | `0x75ea94` | `0x75ea5c` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x883f68` | — | — | INDIRECTION | No | Yes |
| `0x8fffa8` | — | — | DATA | No | Yes |
| `0x93b3c8` | — | — | DATA | No | Yes |
| `0x93b360` | — | — | DATA | No | Yes |
| `0x93b1b0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskSimpleHoldEntity::MakeAbortable | CTaskSimpleHoldEntity | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleHoldEntity`

```mermaid
classDiagram
    class CTaskSimpleHoldEntity {
        CTaskSimple super_CTaskSimple
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CanThrowEntity()
        ~CTaskSimpleHoldEntity()
        CTaskSimpleHoldEntity()
        DropEntity()
        CTaskSimpleHoldEntity()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93b168`
