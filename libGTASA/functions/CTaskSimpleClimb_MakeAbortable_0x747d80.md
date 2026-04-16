# Function: `MakeAbortable`

> **Qualified Name:** `CTaskSimpleClimb::MakeAbortable`

| Property | Value |
| -------- | ----- |
| **Address** | `0x747d80` |
| **Signature** | `bool MakeAbortable(CTaskSimpleClimb * this, CPed * pPed, int iPriority, CEvent * pEvent)` |
| **Return Type** | `bool` |
| **Namespace** | `CTaskSimpleClimb` |
| **Class** | `CTaskSimpleClimb` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 36 |
| **Body Range** | `0x747d80` .. `0x747e0f` |

## Function Metadata

**Comment:**

TaskJumpFall.cpp:2445
DWARF DIE: ffd1da
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool MakeAbortable(CTaskSimpleClimb * this, CPed * pPed, int iPriority, CEvent * pEvent)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x747d80
 * Qualified namespace: CTaskSimpleClimb
 * Class / struct (namespace): CTaskSimpleClimb
 * Signature: bool MakeAbortable(CTaskSimpleClimb * this, CPed * pPed, int iPriority, CEvent * pEvent)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: SetDeleteCallback @ 0x3220d0 | CAnimBlendAssociation
 * TYPE: int | int
 * TYPE: CPed * | CPed
 * TYPE: CEvent * | CEvent
 * TYPE: CTaskSimpleClimb * | CTaskSimpleClimb
 * TYPE: bool | bool
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskJumpFall.cpp:2445
   DWARF DIE: ffd1da
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool MakeAbortable(CTaskSimpleClimb * this, CPed * pPed, int iPriority,
   CEvent * pEvent) */

bool __thiscall
CTaskSimpleClimb::MakeAbortable(CTaskSimpleClimb *this,CPed *pPed,int iPriority,CEvent *pEvent)

{
  bool bVar1;
  int iVar2;
  
  if (((pEvent == (CEvent *)0x0) ||
      (iVar2 = (*pEvent->_vptr_CEvent[3])(pEvent,pPed,(ulong)(uint)iPriority), 0x46 < iVar2)) ||
     (pPed->m_nHealth <= 0.0)) {
    if (this->m_pAnim != (CAnimBlendAssociation *)0x0) {
                    /* Begin: inline void SetBlendDelta(CAnimBlendAssociation * this, float
                       fBlendDelta) */
      this->m_pAnim->m_fBlendDelta = -4.0;
      CAnimBlendAssociation::SetDeleteCallback
                (this->m_pAnim,CDefaultAnimCallback::DefaultAnimCB,(void *)0x0);
      this->m_pAnim = (CAnimBlendAssociation *)0x0;
    }
                    /* Begin: inline void SetMoveSpeed(CPhysical * this, float x, float y, float z)
                        */
    bVar1 = true;
    (pPed->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x = 0.0;
    (pPed->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y = 0.0;
    (pPed->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z = -0.05;
    this->m_bIsFinished = true;
  }
  else {
    bVar1 = false;
  }
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x747d80` | **INT_ZEXT** | `(register, 0x4010, 8)` | `(unique, 0x1000010c, 4)` | Zero-extend integer to a larger bit-width |
| 1 | `0x747d80` | **CAST** | `(unique, 0x1000010c, 4)` | `(register, 0x4010, 4)` | Type cast without changing bit representation |
| 2 | `0x747d94` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3 | `0x747d94` | **CBRANCH** | `` | `(ram, 0x747dc4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x747d98` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000029, 8)` | Load value from memory address |
| 5 | `0x747d98` | **PTRSUB** | `(unique, 0x10000029, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x747da0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7 | `0x747da0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x747da4` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4018, 8), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 9 | `0x747dac` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(const, 0x46, 4), (register, 0x4000, 4)` | Signed integer less-than (<) |
| 10 | `0x747dac` | **CBRANCH** | `` | `(ram, 0x747dc4, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 11 | `0x747db0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 12 | `0x747db0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x6ac, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x747db8` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 14 | `0x747db8` | **CBRANCH** | `` | `(ram, 0x747dc4, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 15 | `0x747dbc` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 16 | `0x747dc0` | **BRANCH** | `` | `(ram, 0x747e04, 1)` | Unconditional jump to target address |
| 17 | `0x747dc4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 18 | `0x747dc4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x747dc8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 20 | `0x747dc8` | **CBRANCH** | `` | `(ram, 0x747dec, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 21 | `0x747dd0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc0800000, 4)` | Store value to memory address |
| 22 | `0x747dd0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x747dd8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 24 | `0x747dd8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x747de4` | **CALL** | `` | `(ram, 0x3220d0, 8), (register, 0x4000, 8), (unique, 0x10000021, 8), (...` | Direct function call |
| 26 | `0x747de4` | **PTRSUB** | `(unique, 0x10000021, 8)` | `(const, 0x0, 8), (const, 0x566664, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x747de8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 28 | `0x747de8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x747df4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 30 | `0x747df8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000091, 8), (const, 0x0, 4)` | Store value to memory address |
| 31 | `0x747df8` | **PTRSUB** | `(unique, 0x10000059, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x747df8` | **PTRSUB** | `(unique, 0x10000069, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x747df8` | **PTRSUB** | `(unique, 0x10000091, 8)` | `(unique, 0x10000069, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x747df8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000059, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x747dfc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000e4, 8), (const, 0x0, 4)` | Store value to memory address |
| 36 | `0x747dfc` | **PTRSUB** | `(unique, 0x100000cc, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x747dfc` | **PTRSUB** | `(unique, 0x100000d4, 8)` | `(unique, 0x100000cc, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x747dfc` | **PTRSUB** | `(unique, 0x100000dc, 8)` | `(unique, 0x100000d4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x747dfc` | **PTRSUB** | `(unique, 0x100000e4, 8)` | `(unique, 0x100000dc, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x747dfc` | **PTRSUB** | `(unique, 0x100000ec, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x747dfc` | **PTRSUB** | `(unique, 0x100000f4, 8)` | `(unique, 0x100000ec, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x747dfc` | **PTRSUB** | `(unique, 0x100000fc, 8)` | `(unique, 0x100000f4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x747dfc` | **PTRSUB** | `(unique, 0x10000104, 8)` | `(unique, 0x100000fc, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x747dfc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000104, 8), (const, 0xbd4ccccd, 4)` | Store value to memory address |
| 45 | `0x747e00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 46 | `0x747e00` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x747e04` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (register, 0x4000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x747e0c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 49 | `0x747e0c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_SLESS | Signed integer less-than (<) |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| STORE | Store value to memory address |
| CALL | Direct function call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iPriority | (register, 0x4010, 4) | ? | — | 354 | 354 | 0 |
| pPed | (register, 0x4008, 8) | ? | — | 30 | 349 | 319 |
| pEvent | (register, 0x4018, 8) | ? | — | 21 | 322 | 301 |
| this | (register, 0x4000, 8) | ? | — | 324 | 333 | 9 |
| iVar2 | (register, 0x4000, 4) | ? | — | 30 | 43 | 13 |
| bVar1 | (register, 0x4000, 1) | ? | — | 211 | 320 | 109 |
| bVar1 | (register, 0x4000, 1) | ? | — | 318 | 320 | 2 |
| bVar1 | (register, 0x4000, 1) | ? | — | 319 | 320 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| iPriority | int | 1 |
| pPed | CPed * | 1 |
| pEvent | CEvent * | 1 |
| this | CTaskSimpleClimb * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | 0x747e04 | COPY@0x747e0c |

### SSA Def-Use Graph

Nodes: 8 | Edges: 21

## Decompiler AST

Nodes: 109 | Edges: 108

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x747d80 | — |
| block_1 | BlockNode | B1 | 0x747d98 | — |
| block_2 | BlockNode | B2 | 0x747db0 | — |
| block_3 | BlockNode | B3 | 0x747dbc | — |
| block_4 | BlockNode | B4 | 0x747dc4 | — |
| block_5 | BlockNode | B5 | 0x747dcc | — |
| block_6 | BlockNode | B6 | 0x747dec | — |
| block_7 | BlockNode | B7 | 0x747e04 | — |
| stmt_0 | StmtNode | assignment | 0x747d80 | 0 |
| expr_1 | ExprNode | (register, 0x4010, 8) (unique, 0x1000010c, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x747d80 | 1 |
| expr_3 | ExprNode | (unique, 0x1000010c, 4) (register, 0x4010, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x747d94 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x747d94 | 3 |
| expr_7 | ExprNode | None (ram, 0x747dc4, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | load | 0x747d98 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000029, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x747d98 | 5 |
| expr_11 | ExprNode | (unique, 0x10000029, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | load | 0x747da0 | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x747da0 | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_16 | StmtNode | call | 0x747da4 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4018, 8), (register... | — | — |
| stmt_18 | StmtNode | assignment | 0x747dac | 9 |
| expr_19 | ExprNode | (unique, 0x2800, 1) (const, 0x46, 4), (register, 0x4000, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x747dac | 10 |
| expr_21 | ExprNode | None (ram, 0x747dc4, 1), (unique, 0x2800, 1) | — | — |
| stmt_22 | StmtNode | load | 0x747db0 | 11 |
| expr_23 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x747db0 | 12 |
| expr_25 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x6ac, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x747db8 | 13 |
| expr_27 | ExprNode | (unique, 0x2b00, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_28 | StmtNode | branch | 0x747db8 | 14 |
| expr_29 | ExprNode | None (ram, 0x747dc4, 1), (unique, 0x2b00, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x747dbc | 15 |
| expr_31 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_32 | StmtNode | branch | 0x747dc0 | 16 |
| expr_33 | ExprNode | None (ram, 0x747e04, 1) | — | — |
| stmt_34 | StmtNode | load | 0x747dc4 | 17 |
| expr_35 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x747dc4 | 18 |
| expr_37 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x747dc8 | 19 |
| expr_39 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | branch | 0x747dc8 | 20 |
| expr_41 | ExprNode | None (ram, 0x747dec, 1), (unique, 0x31600, 1) | — | — |
| stmt_42 | StmtNode | store | 0x747dd0 | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc0800000, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x747dd0 | 22 |
| expr_45 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x34, 8) | — | — |
| stmt_46 | StmtNode | load | 0x747dd8 | 23 |
| expr_47 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x747dd8 | 24 |
| expr_49 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_50 | StmtNode | call | 0x747de4 | 25 |
| expr_51 | ExprNode | None (ram, 0x3220d0, 8), (register, 0x4000, 8), (unique, 0x10000021, 8), (con... | — | — |
| stmt_52 | StmtNode | assignment | 0x747de4 | 26 |
| expr_53 | ExprNode | (unique, 0x10000021, 8) (const, 0x0, 8), (const, 0x566664, 8) | — | — |
| stmt_54 | StmtNode | store | 0x747de8 | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x747de8 | 28 |
| expr_57 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x747df4 | 29 |
| expr_59 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_60 | StmtNode | store | 0x747df8 | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000091, 8), (const, 0x0, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x747df8 | 31 |
| expr_63 | ExprNode | (unique, 0x10000059, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x747df8 | 32 |
| expr_65 | ExprNode | (unique, 0x10000069, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x747df8 | 33 |
| expr_67 | ExprNode | (unique, 0x10000091, 8) (unique, 0x10000069, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x747df8 | 34 |
| expr_69 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000059, 8), (const, 0x68, 8) | — | — |
| stmt_70 | StmtNode | store | 0x747dfc | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000e4, 8), (const, 0x0, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x747dfc | 36 |
| expr_73 | ExprNode | (unique, 0x100000cc, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x747dfc | 37 |
| expr_75 | ExprNode | (unique, 0x100000d4, 8) (unique, 0x100000cc, 8), (const, 0x68, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x747dfc | 38 |
| expr_77 | ExprNode | (unique, 0x100000dc, 8) (unique, 0x100000d4, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x747dfc | 39 |
| expr_79 | ExprNode | (unique, 0x100000e4, 8) (unique, 0x100000dc, 8), (const, 0x4, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x747dfc | 40 |
| expr_81 | ExprNode | (unique, 0x100000ec, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x747dfc | 41 |
| expr_83 | ExprNode | (unique, 0x100000f4, 8) (unique, 0x100000ec, 8), (const, 0x68, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x747dfc | 42 |
| expr_85 | ExprNode | (unique, 0x100000fc, 8) (unique, 0x100000f4, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x747dfc | 43 |
| expr_87 | ExprNode | (unique, 0x10000104, 8) (unique, 0x100000fc, 8), (const, 0x8, 8) | — | — |
| stmt_88 | StmtNode | store | 0x747dfc | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000104, 8), (const, 0xbd4ccccd, 4) | — | — |
| stmt_90 | StmtNode | store | 0x747e00 | 45 |
| expr_91 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x747e00 | 46 |
| expr_93 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x747e04 | 47 |
| expr_95 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1), (register, 0x4000, 1) | — | — |
| stmt_96 | StmtNode | return | 0x747e0c | 48 |
| expr_97 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x747e0c | 49 |
| expr_99 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x747d80 | (register, 0x4010, 8) = int_zext((unique, 0x1000010c, 4)) | (register, 0x4010, 8) | (unique, 0x1000010c, 4) | inferred |
| 1 | 0x747d80 | (unique, 0x1000010c, 4) = cast((register, 0x4010, 4)) | (unique, 0x1000010c, 4) | (register, 0x4010, 4) | inferred |
| 2 | 0x747d94 | (unique, 0x31600, 1) = int_equal((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 3 | 0x747d94 | if ((unique, 0x31600, 1)) goto (ram, 0x747dc4, 1) |  | (ram, 0x747dc4, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x747d98 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000029, 8) | exact |
| 5 | 0x747d98 | (unique, 0x10000029, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x10000029, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 6 | 0x747da0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 7 | 0x747da0 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 8 | 0x747da4 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4018, 8), (register, 0x4008, 8), (register, 0x4010, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4018, 8), (register, 0x4008, 8)... | inferred |
| 9 | 0x747dac | (unique, 0x2800, 1) = int_sless((const, 0x46, 4), (register, 0x4000, 4)) | (unique, 0x2800, 1) | (const, 0x46, 4), (register, 0x4000, 4) | inferred |
| 10 | 0x747dac | if ((unique, 0x2800, 1)) goto (ram, 0x747dc4, 1) |  | (ram, 0x747dc4, 1), (unique, 0x2800, 1) | inferred |
| 11 | 0x747db0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 12 | 0x747db0 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x6ac, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x6ac, 8) | inferred |
| 13 | 0x747db8 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x0, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 14 | 0x747db8 | if ((unique, 0x2b00, 1)) goto (ram, 0x747dc4, 1) |  | (ram, 0x747dc4, 1), (unique, 0x2b00, 1) | inferred |
| 15 | 0x747dbc | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 16 | 0x747dc0 | branch((ram, 0x747e04, 1)) |  | (ram, 0x747e04, 1) | inferred |
| 17 | 0x747dc4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 18 | 0x747dc4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 19 | 0x747dc8 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 20 | 0x747dc8 | if ((unique, 0x31600, 1)) goto (ram, 0x747dec, 1) |  | (ram, 0x747dec, 1), (unique, 0x31600, 1) | inferred |
| 21 | 0x747dd0 | *((unique, 0xc000, 8)) = (const, 0xc0800000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc0800000, 4) | exact |
| 22 | 0x747dd0 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x34, 8) | inferred |
| 23 | 0x747dd8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 24 | 0x747dd8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 25 | 0x747de4 | (ram, 0x3220d0, 8)((register, 0x4000, 8), (unique, 0x10000021, 8), (const, 0x0, 8)) |  | (ram, 0x3220d0, 8), (register, 0x4000, 8), (unique, 0x10000021, 8),... | inferred |
| 26 | 0x747de4 | (unique, 0x10000021, 8) = ptrsub((const, 0x0, 8), (const, 0x566664, 8)) | (unique, 0x10000021, 8) | (const, 0x0, 8), (const, 0x566664, 8) | inferred |
| 27 | 0x747de8 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 28 | 0x747de8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 29 | 0x747df4 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 30 | 0x747df8 | *((unique, 0x10000091, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000091, 8), (const, 0x0, 4) | exact |
| 31 | 0x747df8 | (unique, 0x10000059, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000059, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 32 | 0x747df8 | (unique, 0x10000069, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000069, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 33 | 0x747df8 | (unique, 0x10000091, 8) = ptrsub((unique, 0x10000069, 8), (const, 0x0, 8)) | (unique, 0x10000091, 8) | (unique, 0x10000069, 8), (const, 0x0, 8) | inferred |
| 34 | 0x747df8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000059, 8), (const, 0x68, 8)) | (unique, 0xc000, 8) | (unique, 0x10000059, 8), (const, 0x68, 8) | inferred |
| 35 | 0x747dfc | *((unique, 0x100000e4, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100000e4, 8), (const, 0x0, 4) | exact |
| 36 | 0x747dfc | (unique, 0x100000cc, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000cc, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 37 | 0x747dfc | (unique, 0x100000d4, 8) = ptrsub((unique, 0x100000cc, 8), (const, 0x68, 8)) | (unique, 0x100000d4, 8) | (unique, 0x100000cc, 8), (const, 0x68, 8) | inferred |
| 38 | 0x747dfc | (unique, 0x100000dc, 8) = ptrsub((unique, 0x100000d4, 8), (const, 0x0, 8)) | (unique, 0x100000dc, 8) | (unique, 0x100000d4, 8), (const, 0x0, 8) | inferred |
| 39 | 0x747dfc | (unique, 0x100000e4, 8) = ptrsub((unique, 0x100000dc, 8), (const, 0x4, 8)) | (unique, 0x100000e4, 8) | (unique, 0x100000dc, 8), (const, 0x4, 8) | inferred |
| 40 | 0x747dfc | (unique, 0x100000ec, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000ec, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 41 | 0x747dfc | (unique, 0x100000f4, 8) = ptrsub((unique, 0x100000ec, 8), (const, 0x68, 8)) | (unique, 0x100000f4, 8) | (unique, 0x100000ec, 8), (const, 0x68, 8) | inferred |
| 42 | 0x747dfc | (unique, 0x100000fc, 8) = ptrsub((unique, 0x100000f4, 8), (const, 0x0, 8)) | (unique, 0x100000fc, 8) | (unique, 0x100000f4, 8), (const, 0x0, 8) | inferred |
| 43 | 0x747dfc | (unique, 0x10000104, 8) = ptrsub((unique, 0x100000fc, 8), (const, 0x8, 8)) | (unique, 0x10000104, 8) | (unique, 0x100000fc, 8), (const, 0x8, 8) | inferred |
| 44 | 0x747dfc | *((unique, 0x10000104, 8)) = (const, 0xbd4ccccd, 4) |  | (const, 0x1b1, 4), (unique, 0x10000104, 8), (const, 0xbd4ccccd, 4) | exact |
| 45 | 0x747e00 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 46 | 0x747e00 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 47 | 0x747e04 | (register, 0x4000, 1) = phi((register, 0x4000, 1), (register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1), (register, 0x4000, 1) | inferred |
| 48 | 0x747e0c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 49 | 0x747e0c | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x747d80\n0x747d94"]
    BB1["Block 1\n0x747d98\n0x747dac"]
    BB2["Block 2\n0x747db0\n0x747db8"]
    BB3["Block 3\n0x747dbc\n0x747dc0"]
    BB4["Block 4\n0x747dc4\n0x747dc8"]
    BB5["Block 5\n0x747dcc\n0x747de8"]
    BB6["Block 6\n0x747dec\n0x747e00"]
    BB7["Block 7\n0x747e04\n0x747e0c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB4
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB4
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB7
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x747d80 | 0x747d94 | 0 | 2 |
| 1 | 0x747d98 | 0x747dac | 1 | 2 |
| 2 | 0x747db0 | 0x747db8 | 1 | 2 |
| 3 | 0x747dbc | 0x747dc0 | 1 | 1 |
| 4 | 0x747dc4 | 0x747dc8 | 3 | 2 |
| 5 | 0x747dcc | 0x747de8 | 1 | 1 |
| 6 | 0x747dec | 0x747e00 | 2 | 1 |
| 7 | 0x747e04 | 0x747e0c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x747d80\n0x747d97"]
    BB1["Block 1\n0x747d98\n0x747daf"]
    BB2["Block 2\n0x747db0\n0x747dbb"]
    BB3["Block 3\n0x747dbc\n0x747dc3"]
    BB4["Block 4\n0x747dc4\n0x747dcb"]
    BB5["Block 5\n0x747dcc\n0x747deb"]
    BB6["Block 6\n0x747dec\n0x747e03"]
    BB7["Block 7\n0x747e04\n0x747e0f"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB7
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x747d80 | 0x747d97 | 6 |
| 1 | 0x747d98 | 0x747daf | 6 |
| 2 | 0x747db0 | 0x747dbb | 3 |
| 3 | 0x747dbc | 0x747dc3 | 2 |
| 4 | 0x747dc4 | 0x747dcb | 2 |
| 5 | 0x747dcc | 0x747deb | 8 |
| 6 | 0x747dec | 0x747e03 | 6 |
| 7 | 0x747e04 | 0x747e0f | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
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
| parameter | this | CTaskSimpleClimb * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x3220d0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000091, 8) |
| global_write | addr: (unique, 0x100000e4, 8) |
| global_write | addr: (unique, 0x10000104, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    MakeAbortable["MakeAbortable"]
    None_callee[""]
    MakeAbortable --->|"indirect"| None_callee
    SetDeleteCallback_callee["SetDeleteCallback"]
    MakeAbortable -->|"call"| SetDeleteCallback_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x747da4` | Yes | No |  |
| `SetDeleteCallback` | `CAnimBlendAssociation` | `0x3220d0` | `0x747de4` | No | Yes | SetDeleteCallback |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x883660` | — | — | INDIRECTION | No | Yes |
| `0x8fd870` | — | — | DATA | No | Yes |
| `0x93a690` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskSimpleClimb::MakeAbortable | CTaskSimpleClimb | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleClimb`

```mermaid
classDiagram
    class CTaskSimpleClimb {
        CTaskSimple super_CTaskSimple
        bool m_bIsFinished
        bool m_bChangeAnimation
        bool m_bChangePosition
        bool m_bForceClimb
        GetCameraStickModifier()
        GetCameraTargetPos()
        CTaskSimpleClimb()
        Shutdown()
        CreateTask()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93a648`
