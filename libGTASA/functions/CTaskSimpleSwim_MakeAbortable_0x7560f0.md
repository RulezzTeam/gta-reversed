# Function: `MakeAbortable`

> **Qualified Name:** `CTaskSimpleSwim::MakeAbortable`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7560f0` |
| **Signature** | `bool MakeAbortable(CTaskSimpleSwim * this, CPed * pPed, int iPriority, CEvent * pEvent)` |
| **Return Type** | `bool` |
| **Namespace** | `CTaskSimpleSwim` |
| **Class** | `CTaskSimpleSwim` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 61 |
| **Body Range** | `0x7560f0` .. `0x7561e3` |

## Function Metadata

**Comment:**

TaskPlayer.cpp:1687
DWARF DIE: 103af63
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool MakeAbortable(CTaskSimpleSwim * this, CPed * pPed, int iPriority, CEvent * pEvent)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7560f0
 * Qualified namespace: CTaskSimpleSwim
 * Class / struct (namespace): CTaskSimpleSwim
 * Signature: bool MakeAbortable(CTaskSimpleSwim * this, CPed * pPed, int iPriority, CEvent * pEvent)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: BlendAnimation @ 0x327a90 | CAnimManager
 * CALLEE: SetMoveState @ 0x3313f0 | CPed
 * CALLEE: RpAnimBlendClumpGetAssociation @ 0x32fca0 | (global)
 * CALLEE: RestoreHeadingRate @ 0x328f50 | CPed
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: Kill @ 0x31c9c0 | FxSystem_c
 * TYPE: int | int
 * TYPE: CAnimBlendAssociation * | CAnimBlendAssociation
 * TYPE: CPed * | CPed
 * TYPE: CEvent * | CEvent
 * TYPE: CTaskSimpleSwim * | CTaskSimpleSwim
 * TYPE: FxSystem_c * | FxSystem_c
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskPlayer.cpp:1687
   DWARF DIE: 103af63
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool MakeAbortable(CTaskSimpleSwim * this, CPed * pPed, int iPriority,
   CEvent * pEvent) */

bool __thiscall
CTaskSimpleSwim::MakeAbortable(CTaskSimpleSwim *this,CPed *pPed,int iPriority,CEvent *pEvent)

{
  int iVar1;
  CAnimBlendAssociation *pCVar2;
  FxSystem_c *this_00;
  
  if (iPriority == 2) {
    CAnimManager::BlendAnimation
              ((RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject,pPed->m_motionAnimGroup,
               ANIM_STD_IDLE,1000.0);
    CPed::SetMoveState(pPed,PEDMOVE_STILL);
    pPed->m_eMoveStateAnim = PEDMOVE_STILL;
                    /* Begin: lexical_block_0
                       Unresolved local var: CAnimBlendAssociation * pAnim@[???] */
    if ((this->m_nSwimAnim != ANIM_STD_NUM) &&
       (pCVar2 = RpAnimBlendClumpGetAssociation
                           ((RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject,
                            this->m_nSwimAnim), pCVar2 != (CAnimBlendAssociation *)0x0)) {
                    /* Begin: inline void SetBlendDelta(CAnimBlendAssociation * this, float
                       fBlendDelta) */
      pCVar2->m_fBlendDelta = -1000.0;
    }
    CPed::RestoreHeadingRate(pPed);
                    /* Begin: inline void DestroyFxSystem(CTaskSimpleSwim * this) */
    this_00 = this->m_pFxSys;
  }
  else {
                    /* Begin: inline bool HasKilledPed(CEventDamage * this) */
    if ((pEvent == (CEvent *)0x0) ||
       ((iVar1 = (*pEvent->_vptr_CEvent[3])(pEvent), iVar1 < 0x47 &&
        (((iVar1 = (*pEvent->_vptr_CEvent[2])(pEvent), iVar1 != 9 ||
          ((char)pEvent[4].m_iAccumulatedTime == '\0')) || (pEvent->field_0xd == '\0')))))) {
      return false;
    }
    this_00 = this->m_pFxSys;
  }
  if (this_00 != (FxSystem_c *)0x0) {
    FxSystem_c::Kill(this_00);
    this->m_pFxSys = (FxSystem_c *)0x0;
  }
  return true;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x756108` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 1 | `0x756110` | **CBRANCH** | `` | `(ram, 0x756174, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2 | `0x756118` | **LOAD** | `(unique, 0x10000120, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x756118` | **PTRSUB** | `(unique, 0x10000053, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x756118` | **PTRSUB** | `(unique, 0x100000dc, 8)` | `(unique, 0x10000053, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x756118` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000dc, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x756118` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000120, 8)` | Type cast without changing bit representation |
| 7 | `0x75611c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 8 | `0x75611c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x630, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x756128` | **CALL** | `` | `(ram, 0x327a90, 8), (register, 0x4000, 8), (unique, 0x48f00, 4), (con...` | Direct function call |
| 10 | `0x756138` | **CALL** | `` | `(ram, 0x3313f0, 8), (register, 0x4008, 8), (const, 0x1, 4)` | Direct function call |
| 11 | `0x75613c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4)` | Store value to memory address |
| 12 | `0x75613c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x6a4, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x756140` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 14 | `0x756140` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x756144` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0xbf, 4)` | Integer inequality comparison (!=) |
| 16 | `0x756148` | **CBRANCH** | `` | `(ram, 0x756160, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 17 | `0x75614c` | **LOAD** | `(unique, 0x10000128, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 18 | `0x75614c` | **PTRSUB** | `(unique, 0x1000007b, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x75614c` | **PTRSUB** | `(unique, 0x100000ec, 8)` | `(unique, 0x1000007b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x75614c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000ec, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x75614c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000128, 8)` | Type cast without changing bit representation |
| 22 | `0x756150` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fca0, 8), (register, 0x4000, 8), (unique, 0x48f00, 4)` | Direct function call |
| 23 | `0x756154` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 24 | `0x756154` | **CBRANCH** | `` | `(ram, 0x756160, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 25 | `0x75615c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc47a0000, 4)` | Store value to memory address |
| 26 | `0x75615c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x756164` | **CALL** | `` | `(ram, 0x328f50, 8), (register, 0x4008, 8)` | Direct function call |
| 28 | `0x756168` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 29 | `0x756168` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x756174` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 31 | `0x756174` | **CBRANCH** | `` | `(ram, 0x7561d0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 32 | `0x756178` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000009b, 8)` | Load value from memory address |
| 33 | `0x756178` | **PTRSUB** | `(unique, 0x1000009b, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x756180` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 35 | `0x756180` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 36 | `0x756184` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4018, 8)` | Indirect (virtual/computed) function call |
| 37 | `0x75618c` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(register, 0x4000, 4), (const, 0x47, 4)` | Signed integer less-than (<) |
| 38 | `0x75618c` | **CBRANCH** | `` | `(ram, 0x7561a8, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 39 | `0x756190` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 40 | `0x756190` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x756194` | **INT_NOTEQUAL** | `(unique, 0x100000db, 1)` | `(unique, 0x100000d3, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 42 | `0x756194` | **CBRANCH** | `` | `(ram, 0x7561a0, 1), (unique, 0x100000db, 1)` | Conditional branch based on boolean condition |
| 43 | `0x756194` | **MULTIEQUAL** | `(unique, 0x100000d3, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x756198` | **CALL** | `` | `(ram, 0x31c9c0, 8), (unique, 0x100000d3, 8)` | Direct function call |
| 45 | `0x75619c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 46 | `0x75619c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x7561a8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000b3, 8)` | Load value from memory address |
| 48 | `0x7561a8` | **PTRSUB** | `(unique, 0x100000b3, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x7561b0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 50 | `0x7561b0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 51 | `0x7561b4` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4018, 8)` | Indirect (virtual/computed) function call |
| 52 | `0x7561b8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x9, 4)` | Integer inequality comparison (!=) |
| 53 | `0x7561bc` | **CBRANCH** | `` | `(ram, 0x7561d0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 54 | `0x7561c0` | **LOAD** | `(unique, 0x1000011c, 4)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 55 | `0x7561c0` | **PTRADD** | `(unique, 0x100000bb, 8)` | `(register, 0x4018, 8), (const, 0x4, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 56 | `0x7561c0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000bb, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x7561c0` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x1000011c, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 58 | `0x7561c4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 59 | `0x7561c4` | **CBRANCH** | `` | `(ram, 0x7561d0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 60 | `0x7561c8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 61 | `0x7561c8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4018, 8), (const, 0xd, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x7561cc` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 63 | `0x7561cc` | **CBRANCH** | `` | `(ram, 0x756190, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 64 | `0x7561e0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 65 | `0x7561e0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 66 | `0x7561e0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 67 | `0x7561e0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| STORE | Store value to memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_SLESS | Signed integer less-than (<) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iPriority | (register, 0x4010, 4) | ? | — | 29 | 29 | 0 |
| iVar1 | (register, 0x4000, 4) | ? | — | 125 | 137 | 12 |
| iVar1 | (register, 0x4000, 4) | ? | — | 150 | 156 | 6 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 78 | 644 | 566 |
| pPed | (register, 0x4008, 8) | ? | — | 58 | 642 | 584 |
| pEvent | (register, 0x4018, 8) | ? | — | 116 | 652 | 536 |
| this | (register, 0x4000, 8) | ? | — | 641 | 648 | 7 |
| this_00 | (unique, 0x100000d3, 8) | ? | — | 112 | 653 | 541 |
| this_00 | (register, 0x4000, 8) | ? | — | 140 | 653 | 513 |
| this_00 | (register, 0x4000, 8) | ? | — | 88 | 653 | 565 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| iPriority | int | 1 |
| pPed | CPed * | 1 |
| pEvent | CEvent * | 1 |
| this | CTaskSimpleSwim * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| this_00 | (unique, 0x100000d3, 8) | 0x756194 | INT_NOTEQUAL@0x756194, CALL@0x756198 |

### SSA Def-Use Graph

Nodes: 10 | Edges: 32

## Decompiler AST

Nodes: 152 | Edges: 151

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7560f0 | — |
| block_1 | BlockNode | B1 | 0x756174 | — |
| block_2 | BlockNode | B2 | 0x756178 | — |
| block_3 | BlockNode | B3 | 0x7561a8 | — |
| block_4 | BlockNode | B4 | 0x7561c0 | — |
| block_5 | BlockNode | B5 | 0x7561c8 | — |
| block_6 | BlockNode | B6 | 0x7561d0 | — |
| block_7 | BlockNode | B7 | 0x756190 | — |
| block_8 | BlockNode | B8 | 0x756114 | — |
| block_9 | BlockNode | B9 | 0x75614c | — |
| block_10 | BlockNode | B10 | 0x756158 | — |
| block_11 | BlockNode | B11 | 0x756160 | — |
| block_12 | BlockNode | B12 | 0x756194 | — |
| block_13 | BlockNode | B13 | 0x756198 | — |
| block_14 | BlockNode | B14 | 0x7561a0 | — |
| stmt_0 | StmtNode | assignment | 0x756108 | 0 |
| expr_1 | ExprNode | (register, 0x108, 1) (register, 0x4010, 4), (const, 0x2, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x756110 | 1 |
| expr_3 | ExprNode | None (ram, 0x756174, 1), (register, 0x108, 1) | — | — |
| stmt_4 | StmtNode | load | 0x756118 | 2 |
| expr_5 | ExprNode | (unique, 0x10000120, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x756118 | 3 |
| expr_7 | ExprNode | (unique, 0x10000053, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x756118 | 4 |
| expr_9 | ExprNode | (unique, 0x100000dc, 8) (unique, 0x10000053, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x756118 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000dc, 8), (const, 0x20, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x756118 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 8) (unique, 0x10000120, 8) | — | — |
| stmt_14 | StmtNode | load | 0x75611c | 7 |
| expr_15 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x75611c | 8 |
| expr_17 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x630, 8) | — | — |
| stmt_18 | StmtNode | call | 0x756128 | 9 |
| expr_19 | ExprNode | None (ram, 0x327a90, 8), (register, 0x4000, 8), (unique, 0x48f00, 4), (const,... | — | — |
| stmt_20 | StmtNode | call | 0x756138 | 10 |
| expr_21 | ExprNode | None (ram, 0x3313f0, 8), (register, 0x4008, 8), (const, 0x1, 4) | — | — |
| stmt_22 | StmtNode | store | 0x75613c | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x75613c | 12 |
| expr_25 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x6a4, 8) | — | — |
| stmt_26 | StmtNode | load | 0x756140 | 13 |
| expr_27 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x756140 | 14 |
| expr_29 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x756144 | 15 |
| expr_31 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0xbf, 4) | — | — |
| stmt_32 | StmtNode | branch | 0x756148 | 16 |
| expr_33 | ExprNode | None (ram, 0x756160, 1), (register, 0x108, 1) | — | — |
| stmt_34 | StmtNode | load | 0x75614c | 17 |
| expr_35 | ExprNode | (unique, 0x10000128, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x75614c | 18 |
| expr_37 | ExprNode | (unique, 0x1000007b, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x75614c | 19 |
| expr_39 | ExprNode | (unique, 0x100000ec, 8) (unique, 0x1000007b, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x75614c | 20 |
| expr_41 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000ec, 8), (const, 0x20, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x75614c | 21 |
| expr_43 | ExprNode | (register, 0x4000, 8) (unique, 0x10000128, 8) | — | — |
| stmt_44 | StmtNode | call | 0x756150 | 22 |
| expr_45 | ExprNode | (register, 0x4000, 8) (ram, 0x32fca0, 8), (register, 0x4000, 8), (unique, 0x4... | — | — |
| stmt_46 | StmtNode | assignment | 0x756154 | 23 |
| expr_47 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | branch | 0x756154 | 24 |
| expr_49 | ExprNode | None (ram, 0x756160, 1), (unique, 0x31600, 1) | — | — |
| stmt_50 | StmtNode | store | 0x75615c | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc47a0000, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x75615c | 26 |
| expr_53 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_54 | StmtNode | call | 0x756164 | 27 |
| expr_55 | ExprNode | None (ram, 0x328f50, 8), (register, 0x4008, 8) | — | — |
| stmt_56 | StmtNode | load | 0x756168 | 28 |
| expr_57 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x756168 | 29 |
| expr_59 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x70, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x756174 | 30 |
| expr_61 | ExprNode | (unique, 0x31600, 1) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | branch | 0x756174 | 31 |
| expr_63 | ExprNode | None (ram, 0x7561d0, 1), (unique, 0x31600, 1) | — | — |
| stmt_64 | StmtNode | load | 0x756178 | 32 |
| expr_65 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000009b, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x756178 | 33 |
| expr_67 | ExprNode | (unique, 0x1000009b, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | load | 0x756180 | 34 |
| expr_69 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x756180 | 35 |
| expr_71 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_72 | StmtNode | call | 0x756184 | 36 |
| expr_73 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4018, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x75618c | 37 |
| expr_75 | ExprNode | (unique, 0x2b00, 1) (register, 0x4000, 4), (const, 0x47, 4) | — | — |
| stmt_76 | StmtNode | branch | 0x75618c | 38 |
| expr_77 | ExprNode | None (ram, 0x7561a8, 1), (unique, 0x2b00, 1) | — | — |
| stmt_78 | StmtNode | load | 0x756190 | 39 |
| expr_79 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x756190 | 40 |
| expr_81 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x70, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x756194 | 41 |
| expr_83 | ExprNode | (unique, 0x100000db, 1) (unique, 0x100000d3, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | branch | 0x756194 | 42 |
| expr_85 | ExprNode | None (ram, 0x7561a0, 1), (unique, 0x100000db, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x756194 | 43 |
| expr_87 | ExprNode | (unique, 0x100000d3, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_88 | StmtNode | call | 0x756198 | 44 |
| expr_89 | ExprNode | None (ram, 0x31c9c0, 8), (unique, 0x100000d3, 8) | — | — |
| stmt_90 | StmtNode | store | 0x75619c | 45 |
| expr_91 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x75619c | 46 |
| expr_93 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x70, 8) | — | — |
| stmt_94 | StmtNode | load | 0x7561a8 | 47 |
| expr_95 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000b3, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x7561a8 | 48 |
| expr_97 | ExprNode | (unique, 0x100000b3, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | load | 0x7561b0 | 49 |
| expr_99 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x7561b0 | 50 |
| expr_101 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_102 | StmtNode | call | 0x7561b4 | 51 |
| expr_103 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4018, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x7561b8 | 52 |
| expr_105 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x9, 4) | — | — |
| stmt_106 | StmtNode | branch | 0x7561bc | 53 |
| expr_107 | ExprNode | None (ram, 0x7561d0, 1), (register, 0x108, 1) | — | — |
| stmt_108 | StmtNode | load | 0x7561c0 | 54 |
| expr_109 | ExprNode | (unique, 0x1000011c, 4) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x7561c0 | 55 |
| expr_111 | ExprNode | (unique, 0x100000bb, 8) (register, 0x4018, 8), (const, 0x4, 8), (const, 0x10, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x7561c0 | 56 |
| expr_113 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000bb, 8), (const, 0x8, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x7561c0 | 57 |
| expr_115 | ExprNode | (unique, 0x4a100, 1) (unique, 0x1000011c, 4), (const, 0x0, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x7561c4 | 58 |
| expr_117 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_118 | StmtNode | branch | 0x7561c4 | 59 |
| expr_119 | ExprNode | None (ram, 0x7561d0, 1), (unique, 0x31500, 1) | — | — |
| stmt_120 | StmtNode | load | 0x7561c8 | 60 |
| expr_121 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x7561c8 | 61 |
| expr_123 | ExprNode | (unique, 0xbc00, 8) (register, 0x4018, 8), (const, 0xd, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x7561cc | 62 |
| expr_125 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_126 | StmtNode | branch | 0x7561cc | 63 |
| expr_127 | ExprNode | None (ram, 0x756190, 1), (unique, 0x31300, 1) | — | — |
| stmt_128 | StmtNode | return | 0x7561e0 | 64 |
| expr_129 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x7561e0 | 65 |
| expr_131 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x7561e0 | 66 |
| expr_133 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_134 | StmtNode | return | 0x7561e0 | 67 |
| expr_135 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x756108 | (register, 0x108, 1) = int_equal((register, 0x4010, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0x2, 4) | inferred |
| 1 | 0x756110 | if ((register, 0x108, 1)) goto (ram, 0x756174, 1) |  | (ram, 0x756174, 1), (register, 0x108, 1) | inferred |
| 2 | 0x756118 | (unique, 0x10000120, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000120, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x756118 | (unique, 0x10000053, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000053, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 4 | 0x756118 | (unique, 0x100000dc, 8) = ptrsub((unique, 0x10000053, 8), (const, 0x0, 8)) | (unique, 0x100000dc, 8) | (unique, 0x10000053, 8), (const, 0x0, 8) | inferred |
| 5 | 0x756118 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000dc, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x100000dc, 8), (const, 0x20, 8) | inferred |
| 6 | 0x756118 | (register, 0x4000, 8) = cast((unique, 0x10000120, 8)) | (register, 0x4000, 8) | (unique, 0x10000120, 8) | inferred |
| 7 | 0x75611c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 8 | 0x75611c | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x630, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x630, 8) | inferred |
| 9 | 0x756128 | (ram, 0x327a90, 8)((register, 0x4000, 8), (unique, 0x48f00, 4), (const, 0x3, 4), (const, 0x447a0000, 4)) |  | (ram, 0x327a90, 8), (register, 0x4000, 8), (unique, 0x48f00, 4), (c... | inferred |
| 10 | 0x756138 | (ram, 0x3313f0, 8)((register, 0x4008, 8), (const, 0x1, 4)) |  | (ram, 0x3313f0, 8), (register, 0x4008, 8), (const, 0x1, 4) | inferred |
| 11 | 0x75613c | *((unique, 0xc000, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4) | exact |
| 12 | 0x75613c | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x6a4, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x6a4, 8) | inferred |
| 13 | 0x756140 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 14 | 0x756140 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 15 | 0x756144 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0xbf, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0xbf, 4) | inferred |
| 16 | 0x756148 | if ((register, 0x108, 1)) goto (ram, 0x756160, 1) |  | (ram, 0x756160, 1), (register, 0x108, 1) | inferred |
| 17 | 0x75614c | (unique, 0x10000128, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000128, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 18 | 0x75614c | (unique, 0x1000007b, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000007b, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 19 | 0x75614c | (unique, 0x100000ec, 8) = ptrsub((unique, 0x1000007b, 8), (const, 0x0, 8)) | (unique, 0x100000ec, 8) | (unique, 0x1000007b, 8), (const, 0x0, 8) | inferred |
| 20 | 0x75614c | (unique, 0xc200, 8) = ptrsub((unique, 0x100000ec, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x100000ec, 8), (const, 0x20, 8) | inferred |
| 21 | 0x75614c | (register, 0x4000, 8) = cast((unique, 0x10000128, 8)) | (register, 0x4000, 8) | (unique, 0x10000128, 8) | inferred |
| 22 | 0x756150 | (register, 0x4000, 8) = (ram, 0x32fca0, 8)((register, 0x4000, 8), (unique, 0x48f00, 4)) | (register, 0x4000, 8) | (ram, 0x32fca0, 8), (register, 0x4000, 8), (unique, 0x48f00, 4) | inferred |
| 23 | 0x756154 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 24 | 0x756154 | if ((unique, 0x31600, 1)) goto (ram, 0x756160, 1) |  | (ram, 0x756160, 1), (unique, 0x31600, 1) | inferred |
| 25 | 0x75615c | *((unique, 0xc000, 8)) = (const, 0xc47a0000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc47a0000, 4) | exact |
| 26 | 0x75615c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 27 | 0x756164 | (ram, 0x328f50, 8)((register, 0x4008, 8)) |  | (ram, 0x328f50, 8), (register, 0x4008, 8) | inferred |
| 28 | 0x756168 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 29 | 0x756168 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x70, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x70, 8) | inferred |
| 30 | 0x756174 | (unique, 0x31600, 1) = int_equal((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 31 | 0x756174 | if ((unique, 0x31600, 1)) goto (ram, 0x7561d0, 1) |  | (ram, 0x7561d0, 1), (unique, 0x31600, 1) | inferred |
| 32 | 0x756178 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000009b, 8) | exact |
| 33 | 0x756178 | (unique, 0x1000009b, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x1000009b, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 34 | 0x756180 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 35 | 0x756180 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 36 | 0x756184 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4018, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4018, 8) | inferred |
| 37 | 0x75618c | (unique, 0x2b00, 1) = int_sless((register, 0x4000, 4), (const, 0x47, 4)) | (unique, 0x2b00, 1) | (register, 0x4000, 4), (const, 0x47, 4) | inferred |
| 38 | 0x75618c | if ((unique, 0x2b00, 1)) goto (ram, 0x7561a8, 1) |  | (ram, 0x7561a8, 1), (unique, 0x2b00, 1) | inferred |
| 39 | 0x756190 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 40 | 0x756190 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x70, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x70, 8) | inferred |
| 41 | 0x756194 | (unique, 0x100000db, 1) = int_notequal((unique, 0x100000d3, 8), (const, 0x0, 8)) | (unique, 0x100000db, 1) | (unique, 0x100000d3, 8), (const, 0x0, 8) | inferred |
| 42 | 0x756194 | if ((unique, 0x100000db, 1)) goto (ram, 0x7561a0, 1) |  | (ram, 0x7561a0, 1), (unique, 0x100000db, 1) | inferred |
| 43 | 0x756194 | (unique, 0x100000d3, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (unique, 0x100000d3, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 44 | 0x756198 | (ram, 0x31c9c0, 8)((unique, 0x100000d3, 8)) |  | (ram, 0x31c9c0, 8), (unique, 0x100000d3, 8) | inferred |
| 45 | 0x75619c | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 46 | 0x75619c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x70, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x70, 8) | inferred |
| 47 | 0x7561a8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000b3, 8) | exact |
| 48 | 0x7561a8 | (unique, 0x100000b3, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x100000b3, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 49 | 0x7561b0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 50 | 0x7561b0 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 51 | 0x7561b4 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4018, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4018, 8) | inferred |
| 52 | 0x7561b8 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x9, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x9, 4) | inferred |
| 53 | 0x7561bc | if ((register, 0x108, 1)) goto (ram, 0x7561d0, 1) |  | (ram, 0x7561d0, 1), (register, 0x108, 1) | inferred |
| 54 | 0x7561c0 | (unique, 0x1000011c, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000011c, 4) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 55 | 0x7561c0 | (unique, 0x100000bb, 8) = ptradd((register, 0x4018, 8), (const, 0x4, 8), (const, 0x10, 8)) | (unique, 0x100000bb, 8) | (register, 0x4018, 8), (const, 0x4, 8), (const, 0x10, 8) | inferred |
| 56 | 0x7561c0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000bb, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000bb, 8), (const, 0x8, 8) | inferred |
| 57 | 0x7561c0 | (unique, 0x4a100, 1) = subpiece((unique, 0x1000011c, 4), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x1000011c, 4), (const, 0x0, 4) | inferred |
| 58 | 0x7561c4 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 59 | 0x7561c4 | if ((unique, 0x31500, 1)) goto (ram, 0x7561d0, 1) |  | (ram, 0x7561d0, 1), (unique, 0x31500, 1) | inferred |
| 60 | 0x7561c8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 61 | 0x7561c8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4018, 8), (const, 0xd, 8)) | (unique, 0xbc00, 8) | (register, 0x4018, 8), (const, 0xd, 8) | inferred |
| 62 | 0x7561cc | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 63 | 0x7561cc | if ((unique, 0x31300, 1)) goto (ram, 0x756190, 1) |  | (ram, 0x756190, 1), (unique, 0x31300, 1) | inferred |
| 64 | 0x7561e0 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 65 | 0x7561e0 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 66 | 0x7561e0 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 67 | 0x7561e0 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x7560f0\n0x756110"]
    BB1["Block 1\n0x756174\n0x756174"]
    BB2["Block 2\n0x756178\n0x75618c"]
    BB3["Block 3\n0x7561a8\n0x7561bc"]
    BB4["Block 4\n0x7561c0\n0x7561c4"]
    BB5["Block 5\n0x7561c8\n0x7561cc"]
    BB6["Block 6\n0x7561d0\n0x7561e0"]
    BB7["Block 7\n0x756190\n0x756194"]
    BB8["Block 8\n0x756114\n0x756148"]
    BB9["Block 9\n0x75614c\n0x756154"]
    BB10["Block 10\n0x756158\n0x75615c"]
    BB11["Block 11\n0x756160\n0x75616c"]
    BB12["Block 12\n0x756194\n0x756194"]
    BB13["Block 13\n0x756198\n0x75619c"]
    BB14["Block 14\n0x7561a0\n0x7561e0"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB8
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB6
    BB2 -->|"branch false"| BB7
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB6
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB7 -->|"fallthrough"| BB12
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7560f0 | 0x756110 | 0 | 2 |
| 1 | 0x756174 | 0x756174 | 1 | 2 |
| 2 | 0x756178 | 0x75618c | 1 | 2 |
| 3 | 0x7561a8 | 0x7561bc | 1 | 2 |
| 4 | 0x7561c0 | 0x7561c4 | 1 | 2 |
| 5 | 0x7561c8 | 0x7561cc | 1 | 2 |
| 6 | 0x7561d0 | 0x7561e0 | 4 | 0 |
| 7 | 0x756190 | 0x756194 | 2 | 1 |
| 8 | 0x756114 | 0x756148 | 1 | 2 |
| 9 | 0x75614c | 0x756154 | 1 | 2 |
| 10 | 0x756158 | 0x75615c | 1 | 1 |
| 11 | 0x756160 | 0x75616c | 3 | 1 |
| 12 | 0x756194 | 0x756194 | 2 | 2 |
| 13 | 0x756198 | 0x75619c | 1 | 1 |
| 14 | 0x7561a0 | 0x7561e0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 16 | **Edges:** 25

```mermaid
flowchart TD
    BB0["Block 0\n0x7560f0\n0x756113"]
    BB1["Block 1\n0x756114\n0x75614b"]
    BB2["Block 2\n0x75614c\n0x756157"]
    BB3["Block 3\n0x756158\n0x75615f"]
    BB4["Block 4\n0x756160\n0x75616f"]
    BB5["Block 5\n0x756170\n0x756173"]
    BB6["Block 6\n0x756174\n0x756177"]
    BB7["Block 7\n0x756178\n0x75618f"]
    BB8["Block 8\n0x756190\n0x756197"]
    BB9["Block 9\n0x756198\n0x75619f"]
    BB10["Block 10\n0x7561a0\n0x7561a7"]
    BB11["Block 11\n0x7561a8\n0x7561bf"]
    BB12["Block 12\n0x7561c0\n0x7561c7"]
    BB13["Block 13\n0x7561c8\n0x7561cf"]
    BB14["Block 14\n0x7561d0\n0x7561d3"]
    BB15["Block 15\n0x7561d4\n0x7561e3"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB9
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB10
    BB6 -->|"CONDITIONAL JUMP"| BB14
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB11
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB15
    BB11 -->|"CONDITIONAL JUMP"| BB14
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB8
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7560f0 | 0x756113 | 9 |
| 1 | 0x756114 | 0x75614b | 14 |
| 2 | 0x75614c | 0x756157 | 3 |
| 3 | 0x756158 | 0x75615f | 2 |
| 4 | 0x756160 | 0x75616f | 4 |
| 5 | 0x756170 | 0x756173 | 1 |
| 6 | 0x756174 | 0x756177 | 1 |
| 7 | 0x756178 | 0x75618f | 6 |
| 8 | 0x756190 | 0x756197 | 2 |
| 9 | 0x756198 | 0x75619f | 2 |
| 10 | 0x7561a0 | 0x7561a7 | 2 |
| 11 | 0x7561a8 | 0x7561bf | 6 |
| 12 | 0x7561c0 | 0x7561c7 | 2 |
| 13 | 0x7561c8 | 0x7561cf | 2 |
| 14 | 0x7561d0 | 0x7561d3 | 1 |
| 15 | 0x7561d4 | 0x7561e3 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 1 | 6 |
| 2 | 7 |
| 0 | 8 |
| 8 | 9 |
| 9 | 10 |
| 8 | 11 |
| 0 | 12 |
| 12 | 13 |
| 12 | 14 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | iPriority | int |
| parameter | pPed | CPed * |
| parameter | pEvent | CEvent * |
| parameter | this | CTaskSimpleSwim * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x327a90, 8) |
| call_arg | callee: (ram, 0x3313f0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32fca0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x328f50, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x31c9c0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    MakeAbortable["MakeAbortable"]
    BlendAnimation_callee["BlendAnimation"]
    MakeAbortable -->|"call"| BlendAnimation_callee
    SetMoveState_callee["SetMoveState"]
    MakeAbortable -->|"call"| SetMoveState_callee
    RpAnimBlendClumpGetAssociation_callee["RpAnimBlendClumpGetAssociation"]
    MakeAbortable -->|"call"| RpAnimBlendClumpGetAssociation_callee
    RestoreHeadingRate_callee["RestoreHeadingRate"]
    MakeAbortable -->|"call"| RestoreHeadingRate_callee
    None_callee[""]
    MakeAbortable --->|"indirect"| None_callee
    Kill_callee["Kill"]
    MakeAbortable -->|"call"| Kill_callee
    None_callee[""]
    MakeAbortable --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `BlendAnimation` | `CAnimManager` | `0x327a90` | `0x756128` | No | Yes | BlendAnimation |
| `SetMoveState` | `CPed` | `0x3313f0` | `0x756138` | No | Yes | SetMoveState |
| `RpAnimBlendClumpGetAssociation` | `—` | `0x32fca0` | `0x756150` | No | Yes | RpAnimBlendClumpGetAssociation |
| `RestoreHeadingRate` | `CPed` | `0x328f50` | `0x756164` | No | Yes | RestoreHeadingRate |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x756184` | Yes | No |  |
| `Kill` | `FxSystem_c` | `0x31c9c0` | `0x756198` | No | Yes | Kill |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x7561b4` | Yes | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x883c40` | — | — | INDIRECTION | No | Yes |
| `0x8ff268` | — | — | DATA | No | Yes |
| `0x93ad50` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskSimpleSwim::MakeAbortable | CTaskSimpleSwim | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleSwim`

```mermaid
classDiagram
    class CTaskSimpleSwim {
        CTaskSimple super_CTaskSimple
        bool m_bAddedIdleAnim
        bool m_bAnimsReferenced
        int16 m_nSwimState
        AnimationId m_nSwimAnim
        ApplyRollAndPitch()
        CTaskSimpleSwim()
        CreateTask()
        CreateTask()
        CTaskSimpleSwim()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93ad08`
