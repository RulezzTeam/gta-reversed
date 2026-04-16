# Function: `MakeAbortable`

> **Qualified Name:** `CTaskSimpleBeHitWhileMoving::MakeAbortable`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6e1c18` |
| **Signature** | `bool MakeAbortable(CTaskSimpleBeHitWhileMoving * this, CPed * pPed, int iPriority, CEvent * pEvent)` |
| **Return Type** | `bool` |
| **Namespace** | `CTaskSimpleBeHitWhileMoving` |
| **Class** | `CTaskSimpleBeHitWhileMoving` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 32 |
| **Body Range** | `0x6e1c18` .. `0x6e1c97` |

## Function Metadata

**Comment:**

TaskAttack.cpp:4357
DWARF DIE: eac1fc
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool MakeAbortable(CTaskSimpleBeHitWhileMoving * this, CPed * pPed, int iPriority, CEvent * pEvent)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6e1c18
 * Qualified namespace: CTaskSimpleBeHitWhileMoving
 * Class / struct (namespace): CTaskSimpleBeHitWhileMoving
 * Signature: bool MakeAbortable(CTaskSimpleBeHitWhileMoving * this, CPed * pPed, int iPriority, CEvent * pEvent)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetFinishCallback @ 0x31b550 | CAnimBlendAssociation
 * TYPE: int | int
 * TYPE: CPed * | CPed
 * TYPE: CEvent * | CEvent
 * TYPE: CTaskSimpleBeHitWhileMoving * | CTaskSimpleBeHitWhileMoving
 * TYPE: bool | bool
 * TYPE: CAnimBlendAssociation * | CAnimBlendAssociation
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskAttack.cpp:4357
   DWARF DIE: eac1fc
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool MakeAbortable(CTaskSimpleBeHitWhileMoving * this, CPed * pPed, int
   iPriority, CEvent * pEvent) */

bool __thiscall
CTaskSimpleBeHitWhileMoving::MakeAbortable
          (CTaskSimpleBeHitWhileMoving *this,CPed *pPed,int iPriority,CEvent *pEvent)

{
  bool bVar1;
  CAnimBlendAssociation *this_00;
  
  this_00 = this->m_pAnim;
  if (iPriority - 1U < 2) {
    if (this_00 == (CAnimBlendAssociation *)0x0) {
      bVar1 = true;
    }
    else {
      CAnimBlendAssociation::SetFinishCallback
                (this_00,CDefaultAnimCallback::DefaultAnimCB,(void *)0x0);
      this->m_pAnim = (CAnimBlendAssociation *)0x0;
      bVar1 = true;
    }
  }
  else if (this_00 == (CAnimBlendAssociation *)0x0) {
    bVar1 = false;
  }
  else {
                    /* Begin: inline void SetFlag(CAnimBlendAssociation * this, uint32 flag) */
    bVar1 = false;
    this_00->m_bitsFlag = this_00->m_bitsFlag | 4;
                    /* Begin: inline void SetBlendDelta(CAnimBlendAssociation * this, float
                       fBlendDelta) */
    this->m_pAnim->m_fBlendDelta = -4.0;
  }
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6e1c28` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x6e1c28` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6e1c2c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4010, 4), (const, 0x1, 4)` | Integer subtraction |
| 3 | `0x6e1c34` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 4 | `0x6e1c34` | **CBRANCH** | `` | `(ram, 0x6e1c5c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 5 | `0x6e1c38` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 6 | `0x6e1c38` | **CBRANCH** | `` | `(ram, 0x6e1c80, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 7 | `0x6e1c4c` | **CALL** | `` | `(ram, 0x31b550, 8), (register, 0x4040, 8), (unique, 0x10000011, 8), (...` | Direct function call |
| 8 | `0x6e1c4c` | **PTRSUB** | `(unique, 0x10000011, 8)` | `(const, 0x0, 8), (const, 0x566664, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x6e1c50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 10 | `0x6e1c50` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x6e1c54` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 12 | `0x6e1c58` | **BRANCH** | `` | `(ram, 0x6e1c8c, 1)` | Unconditional jump to target address |
| 13 | `0x6e1c5c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 14 | `0x6e1c5c` | **CBRANCH** | `` | `(ram, 0x6e1c88, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 15 | `0x6e1c60` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 16 | `0x6e1c60` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x6e1c64` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 18 | `0x6e1c68` | **INT_OR** | `(unique, 0x59b00, 2)` | `(unique, 0x4a500, 2), (const, 0x4, 2)` | Bitwise OR |
| 19 | `0x6e1c6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2)` | Store value to memory address |
| 20 | `0x6e1c6c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x6e1c70` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 22 | `0x6e1c70` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x6e1c78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc0800000, 4)` | Store value to memory address |
| 24 | `0x6e1c78` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x6e1c7c` | **BRANCH** | `` | `(ram, 0x6e1c8c, 1)` | Unconditional jump to target address |
| 26 | `0x6e1c80` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 27 | `0x6e1c84` | **BRANCH** | `` | `(ram, 0x6e1c8c, 1)` | Unconditional jump to target address |
| 28 | `0x6e1c88` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 29 | `0x6e1c8c` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (register, 0x4000, 1), (register, 0x4000, 1), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x6e1c94` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 31 | `0x6e1c94` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| CALL | Direct function call |
| STORE | Store value to memory address |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| INT_OR | Bitwise OR |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iPriority | (register, 0x4010, 4) | ? | — | 19 | 19 | 0 |
| pPed | (register, 0x4008, 8) | ? | — | — | — | — |
| pEvent | (register, 0x4018, 8) | ? | — | — | — | — |
| this | (register, 0x4000, 8) | ? | — | 162 | 166 | 4 |
| bVar1 | (register, 0x4000, 1) | ? | — | 112 | 160 | 48 |
| bVar1 | (register, 0x4000, 1) | ? | — | 156 | 160 | 4 |
| bVar1 | (register, 0x4000, 1) | ? | — | 157 | 160 | 3 |
| bVar1 | (register, 0x4000, 1) | ? | — | 158 | 160 | 2 |
| bVar1 | (register, 0x4000, 1) | ? | — | 159 | 160 | 1 |
| this_00 | (register, 0x4040, 8) | ? | — | 18 | 165 | 147 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| iPriority | int | 1 |
| pPed | CPed * | 1 |
| pEvent | CEvent * | 1 |
| this | CTaskSimpleBeHitWhileMoving * | 1 |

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
| bVar1 | (register, 0x4000, 1) | 0x6e1c8c | COPY@0x6e1c94 |

### SSA Def-Use Graph

Nodes: 10 | Edges: 20

## Decompiler AST

Nodes: 73 | Edges: 72

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6e1c18 | — |
| block_1 | BlockNode | B1 | 0x6e1c5c | — |
| block_2 | BlockNode | B2 | 0x6e1c88 | — |
| block_3 | BlockNode | B3 | 0x6e1c60 | — |
| block_4 | BlockNode | B4 | 0x6e1c38 | — |
| block_5 | BlockNode | B5 | 0x6e1c80 | — |
| block_6 | BlockNode | B6 | 0x6e1c3c | — |
| block_7 | BlockNode | B7 | 0x6e1c8c | — |
| stmt_0 | StmtNode | load | 0x6e1c28 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6e1c28 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6e1c2c | 2 |
| expr_5 | ExprNode | (unique, 0x78c00, 4) (register, 0x4010, 4), (const, 0x1, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x6e1c34 | 3 |
| expr_7 | ExprNode | (unique, 0x1d00, 1) (unique, 0x78c00, 4), (const, 0x2, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x6e1c34 | 4 |
| expr_9 | ExprNode | None (ram, 0x6e1c5c, 1), (unique, 0x1d00, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x6e1c38 | 5 |
| expr_11 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | branch | 0x6e1c38 | 6 |
| expr_13 | ExprNode | None (ram, 0x6e1c80, 1), (unique, 0x31600, 1) | — | — |
| stmt_14 | StmtNode | call | 0x6e1c4c | 7 |
| expr_15 | ExprNode | None (ram, 0x31b550, 8), (register, 0x4040, 8), (unique, 0x10000011, 8), (con... | — | — |
| stmt_16 | StmtNode | assignment | 0x6e1c4c | 8 |
| expr_17 | ExprNode | (unique, 0x10000011, 8) (const, 0x0, 8), (const, 0x566664, 8) | — | — |
| stmt_18 | StmtNode | store | 0x6e1c50 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6e1c50 | 10 |
| expr_21 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6e1c54 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_24 | StmtNode | branch | 0x6e1c58 | 12 |
| expr_25 | ExprNode | None (ram, 0x6e1c8c, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x6e1c5c | 13 |
| expr_27 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x6e1c5c | 14 |
| expr_29 | ExprNode | None (ram, 0x6e1c88, 1), (unique, 0x31600, 1) | — | — |
| stmt_30 | StmtNode | load | 0x6e1c60 | 15 |
| expr_31 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6e1c60 | 16 |
| expr_33 | ExprNode | (unique, 0xbe00, 8) (register, 0x4040, 8), (const, 0x46, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6e1c64 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x6e1c68 | 18 |
| expr_37 | ExprNode | (unique, 0x59b00, 2) (unique, 0x4a500, 2), (const, 0x4, 2) | — | — |
| stmt_38 | StmtNode | store | 0x6e1c6c | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2) | — | — |
| stmt_40 | StmtNode | assignment | 0x6e1c6c | 20 |
| expr_41 | ExprNode | (unique, 0xbe00, 8) (register, 0x4040, 8), (const, 0x46, 8) | — | — |
| stmt_42 | StmtNode | load | 0x6e1c70 | 21 |
| expr_43 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6e1c70 | 22 |
| expr_45 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_46 | StmtNode | store | 0x6e1c78 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc0800000, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x6e1c78 | 24 |
| expr_49 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x34, 8) | — | — |
| stmt_50 | StmtNode | branch | 0x6e1c7c | 25 |
| expr_51 | ExprNode | None (ram, 0x6e1c8c, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x6e1c80 | 26 |
| expr_53 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_54 | StmtNode | branch | 0x6e1c84 | 27 |
| expr_55 | ExprNode | None (ram, 0x6e1c8c, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x6e1c88 | 28 |
| expr_57 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x6e1c8c | 29 |
| expr_59 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1), (register, 0x4000, 1), (register... | — | — |
| stmt_60 | StmtNode | return | 0x6e1c94 | 30 |
| expr_61 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x6e1c94 | 31 |
| expr_63 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6e1c28 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x6e1c28 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 2 | 0x6e1c2c | (unique, 0x78c00, 4) = (register, 0x4010, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x4010, 4), (const, 0x1, 4) | exact |
| 3 | 0x6e1c34 | (unique, 0x1d00, 1) = int_less((unique, 0x78c00, 4), (const, 0x2, 4)) | (unique, 0x1d00, 1) | (unique, 0x78c00, 4), (const, 0x2, 4) | inferred |
| 4 | 0x6e1c34 | if ((unique, 0x1d00, 1)) goto (ram, 0x6e1c5c, 1) |  | (ram, 0x6e1c5c, 1), (unique, 0x1d00, 1) | inferred |
| 5 | 0x6e1c38 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 6 | 0x6e1c38 | if ((unique, 0x31600, 1)) goto (ram, 0x6e1c80, 1) |  | (ram, 0x6e1c80, 1), (unique, 0x31600, 1) | inferred |
| 7 | 0x6e1c4c | (ram, 0x31b550, 8)((register, 0x4040, 8), (unique, 0x10000011, 8), (const, 0x0, 8)) |  | (ram, 0x31b550, 8), (register, 0x4040, 8), (unique, 0x10000011, 8),... | inferred |
| 8 | 0x6e1c4c | (unique, 0x10000011, 8) = ptrsub((const, 0x0, 8), (const, 0x566664, 8)) | (unique, 0x10000011, 8) | (const, 0x0, 8), (const, 0x566664, 8) | inferred |
| 9 | 0x6e1c50 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 10 | 0x6e1c50 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 11 | 0x6e1c54 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 12 | 0x6e1c58 | branch((ram, 0x6e1c8c, 1)) |  | (ram, 0x6e1c8c, 1) | inferred |
| 13 | 0x6e1c5c | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 14 | 0x6e1c5c | if ((unique, 0x31600, 1)) goto (ram, 0x6e1c88, 1) |  | (ram, 0x6e1c88, 1), (unique, 0x31600, 1) | inferred |
| 15 | 0x6e1c60 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 16 | 0x6e1c60 | (unique, 0xbe00, 8) = ptrsub((register, 0x4040, 8), (const, 0x46, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (const, 0x46, 8) | inferred |
| 17 | 0x6e1c64 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 18 | 0x6e1c68 | (unique, 0x59b00, 2) = int_or((unique, 0x4a500, 2), (const, 0x4, 2)) | (unique, 0x59b00, 2) | (unique, 0x4a500, 2), (const, 0x4, 2) | inferred |
| 19 | 0x6e1c6c | *((unique, 0xbe00, 8)) = (unique, 0x59b00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2) | exact |
| 20 | 0x6e1c6c | (unique, 0xbe00, 8) = ptrsub((register, 0x4040, 8), (const, 0x46, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (const, 0x46, 8) | inferred |
| 21 | 0x6e1c70 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 22 | 0x6e1c70 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 23 | 0x6e1c78 | *((unique, 0xc000, 8)) = (const, 0xc0800000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc0800000, 4) | exact |
| 24 | 0x6e1c78 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x34, 8) | inferred |
| 25 | 0x6e1c7c | branch((ram, 0x6e1c8c, 1)) |  | (ram, 0x6e1c8c, 1) | inferred |
| 26 | 0x6e1c80 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 27 | 0x6e1c84 | branch((ram, 0x6e1c8c, 1)) |  | (ram, 0x6e1c8c, 1) | inferred |
| 28 | 0x6e1c88 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 29 | 0x6e1c8c | (register, 0x4000, 1) = phi((register, 0x4000, 1), (register, 0x4000, 1), (register, 0x4000, 1), (register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1), (register, 0x4000, 1), (register, 0x4000, 1)... | inferred |
| 30 | 0x6e1c94 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 31 | 0x6e1c94 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x6e1c18\n0x6e1c34"]
    BB1["Block 1\n0x6e1c5c\n0x6e1c5c"]
    BB2["Block 2\n0x6e1c88\n0x6e1c88"]
    BB3["Block 3\n0x6e1c60\n0x6e1c7c"]
    BB4["Block 4\n0x6e1c38\n0x6e1c38"]
    BB5["Block 5\n0x6e1c80\n0x6e1c84"]
    BB6["Block 6\n0x6e1c3c\n0x6e1c58"]
    BB7["Block 7\n0x6e1c8c\n0x6e1c94"]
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
| 0 | 0x6e1c18 | 0x6e1c34 | 0 | 2 |
| 1 | 0x6e1c5c | 0x6e1c5c | 1 | 2 |
| 2 | 0x6e1c88 | 0x6e1c88 | 1 | 1 |
| 3 | 0x6e1c60 | 0x6e1c7c | 1 | 1 |
| 4 | 0x6e1c38 | 0x6e1c38 | 1 | 2 |
| 5 | 0x6e1c80 | 0x6e1c84 | 1 | 1 |
| 6 | 0x6e1c3c | 0x6e1c58 | 1 | 1 |
| 7 | 0x6e1c8c | 0x6e1c94 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x6e1c18\n0x6e1c37"]
    BB1["Block 1\n0x6e1c38\n0x6e1c3b"]
    BB2["Block 2\n0x6e1c3c\n0x6e1c5b"]
    BB3["Block 3\n0x6e1c5c\n0x6e1c5f"]
    BB4["Block 4\n0x6e1c60\n0x6e1c7f"]
    BB5["Block 5\n0x6e1c80\n0x6e1c87"]
    BB6["Block 6\n0x6e1c88\n0x6e1c8b"]
    BB7["Block 7\n0x6e1c8c\n0x6e1c97"]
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
| 0 | 0x6e1c18 | 0x6e1c37 | 8 |
| 1 | 0x6e1c38 | 0x6e1c3b | 1 |
| 2 | 0x6e1c3c | 0x6e1c5b | 8 |
| 3 | 0x6e1c5c | 0x6e1c5f | 1 |
| 4 | 0x6e1c60 | 0x6e1c7f | 8 |
| 5 | 0x6e1c80 | 0x6e1c87 | 2 |
| 6 | 0x6e1c88 | 0x6e1c8b | 1 |
| 7 | 0x6e1c8c | 0x6e1c97 | 3 |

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
| parameter | this | CTaskSimpleBeHitWhileMoving * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31b550, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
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
| `SetFinishCallback` | `CAnimBlendAssociation` | `0x31b550` | `0x6e1c4c` | No | Yes | SetFinishCallback |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87ee90` | — | — | INDIRECTION | No | Yes |
| `0x8eb490` | — | — | DATA | No | Yes |
| `0x933b18` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskSimpleBeHitWhileMoving::MakeAbortable | CTaskSimpleBeHitWhileMoving | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleBeHitWhileMoving`

```mermaid
classDiagram
    class CTaskSimpleBeHitWhileMoving {
        CTaskSimple super_CTaskSimple
        bool m_bIsFinished
        int m_nHitLevel
        int m_nDirn
        CAnimBlendAssociation * m_pAnim
        CTaskSimpleBeHitWhileMoving()
        virtual ~CTaskSimpleBeHitWhileMoving()
        virtual ~CTaskSimpleBeHitWhileMoving()
        virtual MakeAbortable()
        FinishAnimBeHitWhileMovingCB()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x933ad0`
