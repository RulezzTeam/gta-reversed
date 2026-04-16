# Function: `CTaskSimpleRunAnimLoopedMiddle`

> **Qualified Name:** `CTaskSimpleRunAnimLoopedMiddle::CTaskSimpleRunAnimLoopedMiddle`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6d808c` |
| **Signature** | `void CTaskSimpleRunAnimLoopedMiddle(CTaskSimpleRunAnimLoopedMiddle * this, AssocGroupId animGroup, AnimationId animID, float fBlendDelta, float loopStartRatio, float loopEndRatio, int32 loopTime, bool bHoldLastFrame)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleRunAnimLoopedMiddle` |
| **Class** | `CTaskSimpleRunAnimLoopedMiddle` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 42 |
| **Body Range** | `0x6d808c` .. `0x6d8133` |

## Function Metadata

**Comment:**

TaskAnims.cpp:435
DWARF DIE: e87e7c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CTaskSimpleRunAnimLoopedMiddle(CTaskSimpleRunAnimLoopedMiddle * this, AssocGroupId animGroup, AnimationId animID, float fBlendDelta, float loopStartRatio, float loopEndRatio, int32 loopTime, bool bHoldLastFrame)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6d808c
 * Qualified namespace: CTaskSimpleRunAnimLoopedMiddle
 * Class / struct (namespace): CTaskSimpleRunAnimLoopedMiddle
 * Signature: void CTaskSimpleRunAnimLoopedMiddle(CTaskSimpleRunAnimLoopedMiddle * this, AssocGroupId animGroup, AnimationId animID, float fBlendDelta, float loopStartRatio, float loopEndRatio, int32 loopTime, bool bHoldLastFrame)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskSimple @ 0x32b7f0 | CTaskSimple
 * TYPE: float | float
 * TYPE: bool | bool
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: byte | byte
 * TYPE: AssocGroupId | AssocGroupId
 * TYPE: CTaskSimpleRunAnimLoopedMiddle * | CTaskSimpleRunAnimLoopedMiddle
 * TYPE: AnimationId | AnimationId
 */

/* WARNING: Struct "CTaskSimpleRunAnimLoopedMiddle": ignoring overlapping field "m_animGroup" */
/* TaskAnims.cpp:435
   DWARF DIE: e87e7c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CTaskSimpleRunAnimLoopedMiddle(CTaskSimpleRunAnimLoopedMiddle *
   this, AssocGroupId animGroup, AnimationId animID, float fBlendDelta, float loopStartRatio, float
   loopEndRatio, int32 loopTime, bool bHoldLastFrame) */

void __thiscall
CTaskSimpleRunAnimLoopedMiddle::CTaskSimpleRunAnimLoopedMiddle
          (CTaskSimpleRunAnimLoopedMiddle *this,AssocGroupId animGroup,AnimationId animID,
          float fBlendDelta,float loopStartRatio,float loopEndRatio,int32 loopTime,
          bool bHoldLastFrame)

{
  byte bVar1;
  
                    /* Begin: inline void CTaskSimpleAnim(CTaskSimpleAnim * this, bool
                       bHoldLastFrame) */
  CTaskSimple::CTaskSimple((CTaskSimple *)this);
  (this->super_CTaskSimpleAnim).m_pAnim = (CAnimBlendAssociation *)0x0;
  bVar1 = (this->super_CTaskSimpleAnim).field_0x18;
  *(AssocGroupId *)&(this->super_CTaskSimpleAnim).field_0x1c = animGroup;
  this->m_animID = animID;
                    /* Begin: inline void CTaskTimer(CTaskTimer * this) */
  (this->m_timer).m_bIsActive = '\0';
  (this->m_timer).m_bIsStopped = '\0';
  (this->m_timer).m_iStartTime = 0;
  (this->m_timer).m_iDuration = 0;
  this->m_fBlendDelta = fBlendDelta;
  this->m_loopStartRatio = loopStartRatio;
  this->m_loopEndRatio = loopEndRatio;
  this->m_loopTime = loopTime;
  this->m_pAnimHierarchy = (CAnimBlendHierarchy *)0x0;
  this->m_iTaskType = 0x1a8;
  (this->super_CTaskSimpleAnim).super_CTaskSimple.super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskSimpleAnim_009336c0;
  (this->super_CTaskSimpleAnim).field_0x18 = bVar1 & 0xf8 | bHoldLastFrame << 2;
  this->m_flags = 0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6d80c8` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x10000163, 8)` | Direct function call |
| 1 | `0x6d80c8` | **CAST** | `(unique, 0x10000163, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 2 | `0x6d80cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 3 | `0x6d80cc` | **PTRSUB** | `(unique, 0x10000043, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6d80cc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000043, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6d80d0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 6 | `0x6d80d0` | **PTRSUB** | `(unique, 0x10000053, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6d80d0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000053, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6d80e4` | **INT_AND** | `(unique, 0x10000035, 1)` | `(unique, 0x4a100, 1), (const, 0xf8, 1)` | Bitwise AND |
| 9 | `0x6d80e4` | **INT_OR** | `(unique, 0x74700, 1)` | `(unique, 0x10000035, 1), (unique, 0x28200, 1)` | Bitwise OR |
| 10 | `0x6d80e4` | **INT_LEFT** | `(unique, 0x28200, 1)` | `(register, 0x4020, 1), (const, 0x2, 1)` | Left bit shift |
| 11 | `0x6d80ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000016b, 8), (register, 0x4008, 4)` | Store value to memory address |
| 12 | `0x6d80ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4010, 4)` | Store value to memory address |
| 13 | `0x6d80ec` | **PTRSUB** | `(unique, 0x10000063, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x6d80ec` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x6d80ec` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000063, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x6d80ec` | **CAST** | `(unique, 0x1000016b, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 17 | `0x6d80f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000012b, 8), (const, 0x0, 1)` | Store value to memory address |
| 18 | `0x6d80f0` | **PTRSUB** | `(unique, 0x10000123, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x6d80f0` | **PTRSUB** | `(unique, 0x1000012b, 8)` | `(unique, 0x10000123, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x6d80f0` | **PTRSUB** | `(unique, 0x10000133, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x6d80f0` | **PTRSUB** | `(unique, 0x1000013b, 8)` | `(unique, 0x10000133, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x6d80f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000013b, 8), (const, 0x0, 1)` | Store value to memory address |
| 23 | `0x6d80f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000014b, 8), (const, 0x0, 4)` | Store value to memory address |
| 24 | `0x6d80f4` | **PTRSUB** | `(unique, 0x10000143, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x6d80f4` | **PTRSUB** | `(unique, 0x1000014b, 8)` | `(unique, 0x10000143, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x6d80f4` | **PTRSUB** | `(unique, 0x10000153, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x6d80f4` | **PTRSUB** | `(unique, 0x1000015b, 8)` | `(unique, 0x10000153, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x6d80f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000015b, 8), (const, 0x0, 4)` | Store value to memory address |
| 29 | `0x6d80f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4)` | Store value to memory address |
| 30 | `0x6d80f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 31 | `0x6d80f8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x6d80f8` | **PTRSUB** | `(unique, 0x282500, 8)` | `(register, 0x4000, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x6d80fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 34 | `0x6d80fc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x6d8100` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4018, 4)` | Store value to memory address |
| 36 | `0x6d8100` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x6c, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x6d8104` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 38 | `0x6d8104` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x6d8108` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x1a8, 2)` | Store value to memory address |
| 40 | `0x6d8108` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x7c, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x6d810c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000011b, 8), (unique, 0x10000173, 8)` | Store value to memory address |
| 42 | `0x6d810c` | **PTRSUB** | `(unique, 0x1000003b, 8)` | `(const, 0x0, 8), (const, 0x9336c0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x6d810c` | **PTRSUB** | `(unique, 0x100000c3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x6d810c` | **PTRSUB** | `(unique, 0x10000103, 8)` | `(unique, 0x100000c3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x6d810c` | **PTRSUB** | `(unique, 0x10000113, 8)` | `(unique, 0x10000103, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x6d810c` | **PTRSUB** | `(unique, 0x1000011b, 8)` | `(unique, 0x10000113, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x6d810c` | **CAST** | `(unique, 0x10000173, 8)` | `(unique, 0x1000003b, 8)` | Type cast without changing bit representation |
| 48 | `0x6d8110` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 49 | `0x6d8110` | **PTRSUB** | `(unique, 0x100000cb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x6d8110` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000cb, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x6d8114` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 52 | `0x6d8114` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x6d8130` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_AND | Bitwise AND |
| INT_OR | Bitwise OR |
| INT_LEFT | Left bit shift |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| loopEndRatio | (register, 0x5040, 4) | ? | — | 104 | 104 | 0 |
| loopStartRatio | (register, 0x5020, 4) | ? | — | 102 | 102 | 0 |
| bHoldLastFrame | (register, 0x4020, 1) | ? | — | 257 | 257 | 0 |
| loopTime | (register, 0x4018, 4) | ? | — | 106 | 106 | 0 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 54 | 75 | 21 |
| animGroup | (register, 0x4008, 4) | ? | — | 89 | 89 | 0 |
| this | (register, 0x4000, 8) | ? | — | 261 | 299 | 38 |
| fBlendDelta | (register, 0x5000, 4) | ? | — | 100 | 100 | 0 |
| animID | (register, 0x4010, 4) | ? | — | 91 | 91 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| loopEndRatio | float | 1 |
| loopStartRatio | float | 1 |
| bHoldLastFrame | bool | 1 |
| loopTime | typedef int32 sdword | 1 |
| animGroup | AssocGroupId | 1 |
| this | CTaskSimpleRunAnimLoopedMiddle * | 1 |
| fBlendDelta | float | 1 |
| animID | AnimationId | 1 |

### SSA Def-Use Graph

Nodes: 9 | Edges: 27

## Decompiler AST

Nodes: 110 | Edges: 109

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6d808c | — |
| stmt_0 | StmtNode | call | 0x6d80c8 | 0 |
| expr_1 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x10000163, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6d80c8 | 1 |
| expr_3 | ExprNode | (unique, 0x10000163, 8) (register, 0x4000, 8) | — | — |
| stmt_4 | StmtNode | store | 0x6d80cc | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6d80cc | 3 |
| expr_7 | ExprNode | (unique, 0x10000043, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6d80cc | 4 |
| expr_9 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000043, 8), (const, 0x10, 8) | — | — |
| stmt_10 | StmtNode | load | 0x6d80d0 | 5 |
| expr_11 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6d80d0 | 6 |
| expr_13 | ExprNode | (unique, 0x10000053, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6d80d0 | 7 |
| expr_15 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000053, 8), (const, 0x18, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6d80e4 | 8 |
| expr_17 | ExprNode | (unique, 0x10000035, 1) (unique, 0x4a100, 1), (const, 0xf8, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x6d80e4 | 9 |
| expr_19 | ExprNode | (unique, 0x74700, 1) (unique, 0x10000035, 1), (unique, 0x28200, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x6d80e4 | 10 |
| expr_21 | ExprNode | (unique, 0x28200, 1) (register, 0x4020, 1), (const, 0x2, 1) | — | — |
| stmt_22 | StmtNode | store | 0x6d80ec | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000016b, 8), (register, 0x4008, 4) | — | — |
| stmt_24 | StmtNode | store | 0x6d80ec | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4010, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x6d80ec | 13 |
| expr_27 | ExprNode | (unique, 0x10000063, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6d80ec | 14 |
| expr_29 | ExprNode | (unique, 0x73e00, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6d80ec | 15 |
| expr_31 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000063, 8), (const, 0x1c, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6d80ec | 16 |
| expr_33 | ExprNode | (unique, 0x1000016b, 8) (unique, 0xef00, 8) | — | — |
| stmt_34 | StmtNode | store | 0x6d80f0 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000012b, 8), (const, 0x0, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x6d80f0 | 18 |
| expr_37 | ExprNode | (unique, 0x10000123, 8) (register, 0x4000, 8), (const, 0x70, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6d80f0 | 19 |
| expr_39 | ExprNode | (unique, 0x1000012b, 8) (unique, 0x10000123, 8), (const, 0x8, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6d80f0 | 20 |
| expr_41 | ExprNode | (unique, 0x10000133, 8) (register, 0x4000, 8), (const, 0x70, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6d80f0 | 21 |
| expr_43 | ExprNode | (unique, 0x1000013b, 8) (unique, 0x10000133, 8), (const, 0x9, 8) | — | — |
| stmt_44 | StmtNode | store | 0x6d80f0 | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000013b, 8), (const, 0x0, 1) | — | — |
| stmt_46 | StmtNode | store | 0x6d80f4 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000014b, 8), (const, 0x0, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x6d80f4 | 24 |
| expr_49 | ExprNode | (unique, 0x10000143, 8) (register, 0x4000, 8), (const, 0x70, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6d80f4 | 25 |
| expr_51 | ExprNode | (unique, 0x1000014b, 8) (unique, 0x10000143, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6d80f4 | 26 |
| expr_53 | ExprNode | (unique, 0x10000153, 8) (register, 0x4000, 8), (const, 0x70, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6d80f4 | 27 |
| expr_55 | ExprNode | (unique, 0x1000015b, 8) (unique, 0x10000153, 8), (const, 0x4, 8) | — | — |
| stmt_56 | StmtNode | store | 0x6d80f4 | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000015b, 8), (const, 0x0, 4) | — | — |
| stmt_58 | StmtNode | store | 0x6d80f8 | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4) | — | — |
| stmt_60 | StmtNode | store | 0x6d80f8 | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x6d80f8 | 31 |
| expr_63 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x58, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6d80f8 | 32 |
| expr_65 | ExprNode | (unique, 0x282500, 8) (register, 0x4000, 8), (const, 0x5c, 8) | — | — |
| stmt_66 | StmtNode | store | 0x6d80fc | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x6d80fc | 34 |
| expr_69 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_70 | StmtNode | store | 0x6d8100 | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4018, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x6d8100 | 36 |
| expr_73 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x6c, 8) | — | — |
| stmt_74 | StmtNode | store | 0x6d8104 | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x6d8104 | 38 |
| expr_77 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x50, 8) | — | — |
| stmt_78 | StmtNode | store | 0x6d8108 | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x1a8, 2) | — | — |
| stmt_80 | StmtNode | assignment | 0x6d8108 | 40 |
| expr_81 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x7c, 8) | — | — |
| stmt_82 | StmtNode | store | 0x6d810c | 41 |
| expr_83 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000011b, 8), (unique, 0x10000173, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x6d810c | 42 |
| expr_85 | ExprNode | (unique, 0x1000003b, 8) (const, 0x0, 8), (const, 0x9336c0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x6d810c | 43 |
| expr_87 | ExprNode | (unique, 0x100000c3, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x6d810c | 44 |
| expr_89 | ExprNode | (unique, 0x10000103, 8) (unique, 0x100000c3, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x6d810c | 45 |
| expr_91 | ExprNode | (unique, 0x10000113, 8) (unique, 0x10000103, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x6d810c | 46 |
| expr_93 | ExprNode | (unique, 0x1000011b, 8) (unique, 0x10000113, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x6d810c | 47 |
| expr_95 | ExprNode | (unique, 0x10000173, 8) (unique, 0x1000003b, 8) | — | — |
| stmt_96 | StmtNode | store | 0x6d8110 | 48 |
| expr_97 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x6d8110 | 49 |
| expr_99 | ExprNode | (unique, 0x100000cb, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x6d8110 | 50 |
| expr_101 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000cb, 8), (const, 0x18, 8) | — | — |
| stmt_102 | StmtNode | store | 0x6d8114 | 51 |
| expr_103 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x6d8114 | 52 |
| expr_105 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_106 | StmtNode | return | 0x6d8130 | 53 |
| expr_107 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6d80c8 | (ram, 0x32b7f0, 8)((unique, 0x10000163, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x10000163, 8) | inferred |
| 1 | 0x6d80c8 | (unique, 0x10000163, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000163, 8) | (register, 0x4000, 8) | inferred |
| 2 | 0x6d80cc | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 3 | 0x6d80cc | (unique, 0x10000043, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000043, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x6d80cc | (unique, 0xc200, 8) = ptrsub((unique, 0x10000043, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000043, 8), (const, 0x10, 8) | inferred |
| 5 | 0x6d80d0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 6 | 0x6d80d0 | (unique, 0x10000053, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000053, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x6d80d0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000053, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000053, 8), (const, 0x18, 8) | inferred |
| 8 | 0x6d80e4 | (unique, 0x10000035, 1) = int_and((unique, 0x4a100, 1), (const, 0xf8, 1)) | (unique, 0x10000035, 1) | (unique, 0x4a100, 1), (const, 0xf8, 1) | inferred |
| 9 | 0x6d80e4 | (unique, 0x74700, 1) = int_or((unique, 0x10000035, 1), (unique, 0x28200, 1)) | (unique, 0x74700, 1) | (unique, 0x10000035, 1), (unique, 0x28200, 1) | inferred |
| 10 | 0x6d80e4 | (unique, 0x28200, 1) = int_left((register, 0x4020, 1), (const, 0x2, 1)) | (unique, 0x28200, 1) | (register, 0x4020, 1), (const, 0x2, 1) | inferred |
| 11 | 0x6d80ec | *((unique, 0x1000016b, 8)) = (register, 0x4008, 4) |  | (const, 0x1b1, 4), (unique, 0x1000016b, 8), (register, 0x4008, 4) | exact |
| 12 | 0x6d80ec | *((unique, 0x73e00, 8)) = (register, 0x4010, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4010, 4) | exact |
| 13 | 0x6d80ec | (unique, 0x10000063, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000063, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 14 | 0x6d80ec | (unique, 0x73e00, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x73e00, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 15 | 0x6d80ec | (unique, 0xef00, 8) = ptrsub((unique, 0x10000063, 8), (const, 0x1c, 8)) | (unique, 0xef00, 8) | (unique, 0x10000063, 8), (const, 0x1c, 8) | inferred |
| 16 | 0x6d80ec | (unique, 0x1000016b, 8) = cast((unique, 0xef00, 8)) | (unique, 0x1000016b, 8) | (unique, 0xef00, 8) | inferred |
| 17 | 0x6d80f0 | *((unique, 0x1000012b, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000012b, 8), (const, 0x0, 1) | exact |
| 18 | 0x6d80f0 | (unique, 0x10000123, 8) = ptrsub((register, 0x4000, 8), (const, 0x70, 8)) | (unique, 0x10000123, 8) | (register, 0x4000, 8), (const, 0x70, 8) | inferred |
| 19 | 0x6d80f0 | (unique, 0x1000012b, 8) = ptrsub((unique, 0x10000123, 8), (const, 0x8, 8)) | (unique, 0x1000012b, 8) | (unique, 0x10000123, 8), (const, 0x8, 8) | inferred |
| 20 | 0x6d80f0 | (unique, 0x10000133, 8) = ptrsub((register, 0x4000, 8), (const, 0x70, 8)) | (unique, 0x10000133, 8) | (register, 0x4000, 8), (const, 0x70, 8) | inferred |
| 21 | 0x6d80f0 | (unique, 0x1000013b, 8) = ptrsub((unique, 0x10000133, 8), (const, 0x9, 8)) | (unique, 0x1000013b, 8) | (unique, 0x10000133, 8), (const, 0x9, 8) | inferred |
| 22 | 0x6d80f0 | *((unique, 0x1000013b, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000013b, 8), (const, 0x0, 1) | exact |
| 23 | 0x6d80f4 | *((unique, 0x1000014b, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000014b, 8), (const, 0x0, 4) | exact |
| 24 | 0x6d80f4 | (unique, 0x10000143, 8) = ptrsub((register, 0x4000, 8), (const, 0x70, 8)) | (unique, 0x10000143, 8) | (register, 0x4000, 8), (const, 0x70, 8) | inferred |
| 25 | 0x6d80f4 | (unique, 0x1000014b, 8) = ptrsub((unique, 0x10000143, 8), (const, 0x0, 8)) | (unique, 0x1000014b, 8) | (unique, 0x10000143, 8), (const, 0x0, 8) | inferred |
| 26 | 0x6d80f4 | (unique, 0x10000153, 8) = ptrsub((register, 0x4000, 8), (const, 0x70, 8)) | (unique, 0x10000153, 8) | (register, 0x4000, 8), (const, 0x70, 8) | inferred |
| 27 | 0x6d80f4 | (unique, 0x1000015b, 8) = ptrsub((unique, 0x10000153, 8), (const, 0x4, 8)) | (unique, 0x1000015b, 8) | (unique, 0x10000153, 8), (const, 0x4, 8) | inferred |
| 28 | 0x6d80f4 | *((unique, 0x1000015b, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000015b, 8), (const, 0x0, 4) | exact |
| 29 | 0x6d80f8 | *((unique, 0xef00, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4) | exact |
| 30 | 0x6d80f8 | *((unique, 0x282500, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | exact |
| 31 | 0x6d80f8 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 32 | 0x6d80f8 | (unique, 0x282500, 8) = ptrsub((register, 0x4000, 8), (const, 0x5c, 8)) | (unique, 0x282500, 8) | (register, 0x4000, 8), (const, 0x5c, 8) | inferred |
| 33 | 0x6d80fc | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 34 | 0x6d80fc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 35 | 0x6d8100 | *((unique, 0xc000, 8)) = (register, 0x4018, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4018, 4) | exact |
| 36 | 0x6d8100 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x6c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x6c, 8) | inferred |
| 37 | 0x6d8104 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 38 | 0x6d8104 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 39 | 0x6d8108 | *((unique, 0xbe00, 8)) = (const, 0x1a8, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x1a8, 2) | exact |
| 40 | 0x6d8108 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x7c, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x7c, 8) | inferred |
| 41 | 0x6d810c | *((unique, 0x1000011b, 8)) = (unique, 0x10000173, 8) |  | (const, 0x1b1, 4), (unique, 0x1000011b, 8), (unique, 0x10000173, 8) | exact |
| 42 | 0x6d810c | (unique, 0x1000003b, 8) = ptrsub((const, 0x0, 8), (const, 0x9336c0, 8)) | (unique, 0x1000003b, 8) | (const, 0x0, 8), (const, 0x9336c0, 8) | inferred |
| 43 | 0x6d810c | (unique, 0x100000c3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000c3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 44 | 0x6d810c | (unique, 0x10000103, 8) = ptrsub((unique, 0x100000c3, 8), (const, 0x0, 8)) | (unique, 0x10000103, 8) | (unique, 0x100000c3, 8), (const, 0x0, 8) | inferred |
| 45 | 0x6d810c | (unique, 0x10000113, 8) = ptrsub((unique, 0x10000103, 8), (const, 0x0, 8)) | (unique, 0x10000113, 8) | (unique, 0x10000103, 8), (const, 0x0, 8) | inferred |
| 46 | 0x6d810c | (unique, 0x1000011b, 8) = ptrsub((unique, 0x10000113, 8), (const, 0x0, 8)) | (unique, 0x1000011b, 8) | (unique, 0x10000113, 8), (const, 0x0, 8) | inferred |
| 47 | 0x6d810c | (unique, 0x10000173, 8) = cast((unique, 0x1000003b, 8)) | (unique, 0x10000173, 8) | (unique, 0x1000003b, 8) | inferred |
| 48 | 0x6d8110 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 49 | 0x6d8110 | (unique, 0x100000cb, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000cb, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 50 | 0x6d8110 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000cb, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000cb, 8), (const, 0x18, 8) | inferred |
| 51 | 0x6d8114 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 52 | 0x6d8114 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 53 | 0x6d8130 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined8 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6d808c\n0x6d8130"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6d808c | 0x6d8130 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6d808c\n0x6d8133"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6d808c | 0x6d8133 | 42 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | loopEndRatio | float |
| parameter | loopStartRatio | float |
| parameter | bHoldLastFrame | bool |
| parameter | loopTime | typedef int32 sdword |
| parameter | animGroup | AssocGroupId |
| parameter | this | CTaskSimpleRunAnimLoopedMiddle * |
| parameter | fBlendDelta | float |
| parameter | animID | AnimationId |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x1000016b, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0x1000012b, 8) |
| global_write | addr: (unique, 0x1000013b, 8) |
| global_write | addr: (unique, 0x1000014b, 8) |
| global_write | addr: (unique, 0x1000015b, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0x1000011b, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskSimpleRunAnimLoopedMiddle["CTaskSimpleRunAnimLoopedMiddle"]
    CTaskSimple_callee["CTaskSimple"]
    CTaskSimpleRunAnimLoopedMiddle -->|"call"| CTaskSimple_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x6d80c8` | No | Yes | CTaskSimple |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87eaf8` | — | — | INDIRECTION | No | Yes |
| `0x8ea470` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | CTaskSimpleRunAnimLoopedMiddle::CTaskSimpleRunAnimLoopedMiddle | CTaskSimpleRunAnimLoopedMiddle | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleRunAnimLoopedMiddle`

```mermaid
classDiagram
    class CTaskSimpleRunAnimLoopedMiddle {
        CTaskSimpleAnim super_CTaskSimpleAnim
        AssocGroupId m_animGroup
        AnimationId m_animID
        int32 m_flags
        char[24] m_animName
        CTaskSimpleRunAnimLoopedMiddle()
        CTaskSimpleRunAnimLoopedMiddle()
        virtual ProcessPed()
        StartAnim()
        virtual ~CTaskSimpleRunAnimLoopedMiddle()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9336b0`
