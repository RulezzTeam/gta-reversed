# Function: `CTaskSimpleRunTimedAnim`

> **Qualified Name:** `CTaskSimpleRunTimedAnim::CTaskSimpleRunTimedAnim`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6d7e38` |
| **Signature** | `void CTaskSimpleRunTimedAnim(CTaskSimpleRunTimedAnim * this, AssocGroupId animGroup, AnimationId animID, float fBlendDelta, float fBlendOutDelta, int iDuration, bool bHoldLastFrame)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleRunTimedAnim` |
| **Class** | `CTaskSimpleRunTimedAnim` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 36 |
| **Body Range** | `0x6d7e38` .. `0x6d7ec7` |

## Function Metadata

**Comment:**

TaskAnims.cpp:365
DWARF DIE: e87a3c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CTaskSimpleRunTimedAnim(CTaskSimpleRunTimedAnim * this, AssocGroupId animGroup, AnimationId animID, float fBlendDelta, float fBlendOutDelta, int iDuration, bool bHoldLastFrame)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6d7e38
 * Qualified namespace: CTaskSimpleRunTimedAnim
 * Class / struct (namespace): CTaskSimpleRunTimedAnim
 * Signature: void CTaskSimpleRunTimedAnim(CTaskSimpleRunTimedAnim * this, AssocGroupId animGroup, AnimationId animID, float fBlendDelta, float fBlendOutDelta, int iDuration, bool bHoldLastFrame)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskSimple @ 0x32b7f0 | CTaskSimple
 * TYPE: AnimationId | AnimationId
 * TYPE: CTaskSimpleRunTimedAnim * | CTaskSimpleRunTimedAnim
 * TYPE: AssocGroupId | AssocGroupId
 * TYPE: float | float
 * TYPE: bool | bool
 * TYPE: int | int
 * TYPE: byte | byte
 */

/* WARNING: Struct "CTaskSimpleRunTimedAnim": ignoring overlapping field "m_animGroup" */
/* TaskAnims.cpp:365
   DWARF DIE: e87a3c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CTaskSimpleRunTimedAnim(CTaskSimpleRunTimedAnim * this,
   AssocGroupId animGroup, AnimationId animID, float fBlendDelta, float fBlendOutDelta, int
   iDuration, bool bHoldLastFrame) */

void __thiscall
CTaskSimpleRunTimedAnim::CTaskSimpleRunTimedAnim
          (CTaskSimpleRunTimedAnim *this,AssocGroupId animGroup,AnimationId animID,float fBlendDelta
          ,float fBlendOutDelta,int iDuration,bool bHoldLastFrame)

{
  byte bVar1;
  
                    /* Begin: inline void CTaskSimpleAnim(CTaskSimpleAnim * this, bool
                       bHoldLastFrame) */
  CTaskSimple::CTaskSimple((CTaskSimple *)this);
  (this->super_CTaskSimpleAnim).m_pAnim = (CAnimBlendAssociation *)0x0;
  bVar1 = (this->super_CTaskSimpleAnim).field_0x18;
  *(AssocGroupId *)&(this->super_CTaskSimpleAnim).field_0x1c = animGroup;
  this->m_animID = animID;
  this->m_fBlendDelta = fBlendDelta;
  this->m_fBlendOutDelta = fBlendOutDelta;
  this->m_iDuration = iDuration;
                    /* Begin: inline void CTaskTimer(CTaskTimer * this) */
  (this->m_timer).m_iStartTime = 0;
  (this->m_timer).m_iDuration = 0;
  (this->m_timer).m_bIsActive = '\0';
  (this->m_timer).m_bIsStopped = '\0';
  (this->super_CTaskSimpleAnim).super_CTaskSimple.super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskSimpleAnim_00933658;
  (this->super_CTaskSimpleAnim).field_0x18 = bVar1 & 0xf8 | bHoldLastFrame << 2;
  this->m_iTaskType = 0x192;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6d7e6c` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x10000143, 8)` | Direct function call |
| 1 | `0x6d7e6c` | **CAST** | `(unique, 0x10000143, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 2 | `0x6d7e70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 3 | `0x6d7e70` | **PTRSUB** | `(unique, 0x1000003b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6d7e70` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000003b, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6d7e74` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 6 | `0x6d7e74` | **PTRSUB** | `(unique, 0x1000004b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6d7e74` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000004b, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6d7e88` | **INT_AND** | `(unique, 0x1000002d, 1)` | `(unique, 0x4a100, 1), (const, 0xf8, 1)` | Bitwise AND |
| 9 | `0x6d7e88` | **INT_OR** | `(unique, 0x74700, 1)` | `(unique, 0x1000002d, 1), (unique, 0x28200, 1)` | Bitwise OR |
| 10 | `0x6d7e88` | **INT_LEFT** | `(unique, 0x28200, 1)` | `(register, 0x4020, 1), (const, 0x2, 1)` | Left bit shift |
| 11 | `0x6d7e90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000014b, 8), (register, 0x4008, 4)` | Store value to memory address |
| 12 | `0x6d7e90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4010, 4)` | Store value to memory address |
| 13 | `0x6d7e90` | **PTRSUB** | `(unique, 0x1000005b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x6d7e90` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x6d7e90` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000005b, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x6d7e90` | **CAST** | `(unique, 0x1000014b, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 17 | `0x6d7e94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4)` | Store value to memory address |
| 18 | `0x6d7e94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 19 | `0x6d7e94` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x6d7e94` | **PTRSUB** | `(unique, 0x282500, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x6d7e98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4018, 4)` | Store value to memory address |
| 22 | `0x6d7e98` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x6d7e9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000010b, 8), (const, 0x0, 4)` | Store value to memory address |
| 24 | `0x6d7e9c` | **PTRSUB** | `(unique, 0x10000103, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x6d7e9c` | **PTRSUB** | `(unique, 0x1000010b, 8)` | `(unique, 0x10000103, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x6d7e9c` | **PTRSUB** | `(unique, 0x10000113, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x6d7e9c` | **PTRSUB** | `(unique, 0x1000011b, 8)` | `(unique, 0x10000113, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x6d7e9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000011b, 8), (const, 0x0, 4)` | Store value to memory address |
| 29 | `0x6d7ea0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000012b, 8), (const, 0x0, 1)` | Store value to memory address |
| 30 | `0x6d7ea0` | **PTRSUB** | `(unique, 0x10000123, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x6d7ea0` | **PTRSUB** | `(unique, 0x1000012b, 8)` | `(unique, 0x10000123, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x6d7ea0` | **PTRSUB** | `(unique, 0x10000133, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x6d7ea0` | **PTRSUB** | `(unique, 0x1000013b, 8)` | `(unique, 0x10000133, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x6d7ea0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000013b, 8), (const, 0x0, 1)` | Store value to memory address |
| 35 | `0x6d7ea4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000fb, 8), (unique, 0x10000153, 8)` | Store value to memory address |
| 36 | `0x6d7ea4` | **PTRSUB** | `(unique, 0x10000033, 8)` | `(const, 0x0, 8), (const, 0x933658, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x6d7ea4` | **PTRSUB** | `(unique, 0x100000a3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x6d7ea4` | **PTRSUB** | `(unique, 0x100000e3, 8)` | `(unique, 0x100000a3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x6d7ea4` | **PTRSUB** | `(unique, 0x100000f3, 8)` | `(unique, 0x100000e3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x6d7ea4` | **PTRSUB** | `(unique, 0x100000fb, 8)` | `(unique, 0x100000f3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x6d7ea4` | **CAST** | `(unique, 0x10000153, 8)` | `(unique, 0x10000033, 8)` | Type cast without changing bit representation |
| 42 | `0x6d7ea8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 43 | `0x6d7ea8` | **PTRSUB** | `(unique, 0x100000ab, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x6d7ea8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000ab, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x6d7eac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x192, 2)` | Store value to memory address |
| 46 | `0x6d7eac` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x6d7ec4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| animID | (register, 0x4010, 4) | ? | — | 86 | 86 | 0 |
| this | (register, 0x4000, 8) | ? | — | 232 | 267 | 35 |
| animGroup | (register, 0x4008, 4) | ? | — | 84 | 84 | 0 |
| fBlendOutDelta | (register, 0x5020, 4) | ? | — | 90 | 90 | 0 |
| fBlendDelta | (register, 0x5000, 4) | ? | — | 88 | 88 | 0 |
| bHoldLastFrame | (register, 0x4020, 1) | ? | — | 228 | 228 | 0 |
| iDuration | (register, 0x4018, 4) | ? | — | 92 | 92 | 0 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 49 | 70 | 21 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| animID | AnimationId | 1 |
| this | CTaskSimpleRunTimedAnim * | 1 |
| animGroup | AssocGroupId | 1 |
| fBlendOutDelta | float | 1 |
| fBlendDelta | float | 1 |
| bHoldLastFrame | bool | 1 |
| iDuration | int | 1 |

### SSA Def-Use Graph

Nodes: 8 | Edges: 23

## Decompiler AST

Nodes: 98 | Edges: 97

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6d7e38 | — |
| stmt_0 | StmtNode | call | 0x6d7e6c | 0 |
| expr_1 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x10000143, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6d7e6c | 1 |
| expr_3 | ExprNode | (unique, 0x10000143, 8) (register, 0x4000, 8) | — | — |
| stmt_4 | StmtNode | store | 0x6d7e70 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6d7e70 | 3 |
| expr_7 | ExprNode | (unique, 0x1000003b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6d7e70 | 4 |
| expr_9 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000003b, 8), (const, 0x10, 8) | — | — |
| stmt_10 | StmtNode | load | 0x6d7e74 | 5 |
| expr_11 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6d7e74 | 6 |
| expr_13 | ExprNode | (unique, 0x1000004b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6d7e74 | 7 |
| expr_15 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000004b, 8), (const, 0x18, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6d7e88 | 8 |
| expr_17 | ExprNode | (unique, 0x1000002d, 1) (unique, 0x4a100, 1), (const, 0xf8, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x6d7e88 | 9 |
| expr_19 | ExprNode | (unique, 0x74700, 1) (unique, 0x1000002d, 1), (unique, 0x28200, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x6d7e88 | 10 |
| expr_21 | ExprNode | (unique, 0x28200, 1) (register, 0x4020, 1), (const, 0x2, 1) | — | — |
| stmt_22 | StmtNode | store | 0x6d7e90 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000014b, 8), (register, 0x4008, 4) | — | — |
| stmt_24 | StmtNode | store | 0x6d7e90 | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4010, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x6d7e90 | 13 |
| expr_27 | ExprNode | (unique, 0x1000005b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6d7e90 | 14 |
| expr_29 | ExprNode | (unique, 0x73e00, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6d7e90 | 15 |
| expr_31 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000005b, 8), (const, 0x1c, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6d7e90 | 16 |
| expr_33 | ExprNode | (unique, 0x1000014b, 8) (unique, 0xef00, 8) | — | — |
| stmt_34 | StmtNode | store | 0x6d7e94 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4) | — | — |
| stmt_36 | StmtNode | store | 0x6d7e94 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x6d7e94 | 19 |
| expr_39 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6d7e94 | 20 |
| expr_41 | ExprNode | (unique, 0x282500, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_42 | StmtNode | store | 0x6d7e98 | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4018, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x6d7e98 | 22 |
| expr_45 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_46 | StmtNode | store | 0x6d7e9c | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000010b, 8), (const, 0x0, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x6d7e9c | 24 |
| expr_49 | ExprNode | (unique, 0x10000103, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6d7e9c | 25 |
| expr_51 | ExprNode | (unique, 0x1000010b, 8) (unique, 0x10000103, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6d7e9c | 26 |
| expr_53 | ExprNode | (unique, 0x10000113, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6d7e9c | 27 |
| expr_55 | ExprNode | (unique, 0x1000011b, 8) (unique, 0x10000113, 8), (const, 0x4, 8) | — | — |
| stmt_56 | StmtNode | store | 0x6d7e9c | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000011b, 8), (const, 0x0, 4) | — | — |
| stmt_58 | StmtNode | store | 0x6d7ea0 | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000012b, 8), (const, 0x0, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x6d7ea0 | 30 |
| expr_61 | ExprNode | (unique, 0x10000123, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6d7ea0 | 31 |
| expr_63 | ExprNode | (unique, 0x1000012b, 8) (unique, 0x10000123, 8), (const, 0x8, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6d7ea0 | 32 |
| expr_65 | ExprNode | (unique, 0x10000133, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6d7ea0 | 33 |
| expr_67 | ExprNode | (unique, 0x1000013b, 8) (unique, 0x10000133, 8), (const, 0x9, 8) | — | — |
| stmt_68 | StmtNode | store | 0x6d7ea0 | 34 |
| expr_69 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000013b, 8), (const, 0x0, 1) | — | — |
| stmt_70 | StmtNode | store | 0x6d7ea4 | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000fb, 8), (unique, 0x10000153, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6d7ea4 | 36 |
| expr_73 | ExprNode | (unique, 0x10000033, 8) (const, 0x0, 8), (const, 0x933658, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6d7ea4 | 37 |
| expr_75 | ExprNode | (unique, 0x100000a3, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x6d7ea4 | 38 |
| expr_77 | ExprNode | (unique, 0x100000e3, 8) (unique, 0x100000a3, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6d7ea4 | 39 |
| expr_79 | ExprNode | (unique, 0x100000f3, 8) (unique, 0x100000e3, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x6d7ea4 | 40 |
| expr_81 | ExprNode | (unique, 0x100000fb, 8) (unique, 0x100000f3, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x6d7ea4 | 41 |
| expr_83 | ExprNode | (unique, 0x10000153, 8) (unique, 0x10000033, 8) | — | — |
| stmt_84 | StmtNode | store | 0x6d7ea8 | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x6d7ea8 | 43 |
| expr_87 | ExprNode | (unique, 0x100000ab, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x6d7ea8 | 44 |
| expr_89 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000ab, 8), (const, 0x18, 8) | — | — |
| stmt_90 | StmtNode | store | 0x6d7eac | 45 |
| expr_91 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x192, 2) | — | — |
| stmt_92 | StmtNode | assignment | 0x6d7eac | 46 |
| expr_93 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x3c, 8) | — | — |
| stmt_94 | StmtNode | return | 0x6d7ec4 | 47 |
| expr_95 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6d7e6c | (ram, 0x32b7f0, 8)((unique, 0x10000143, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x10000143, 8) | inferred |
| 1 | 0x6d7e6c | (unique, 0x10000143, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000143, 8) | (register, 0x4000, 8) | inferred |
| 2 | 0x6d7e70 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 3 | 0x6d7e70 | (unique, 0x1000003b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000003b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x6d7e70 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000003b, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x1000003b, 8), (const, 0x10, 8) | inferred |
| 5 | 0x6d7e74 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 6 | 0x6d7e74 | (unique, 0x1000004b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000004b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x6d7e74 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000004b, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000004b, 8), (const, 0x18, 8) | inferred |
| 8 | 0x6d7e88 | (unique, 0x1000002d, 1) = int_and((unique, 0x4a100, 1), (const, 0xf8, 1)) | (unique, 0x1000002d, 1) | (unique, 0x4a100, 1), (const, 0xf8, 1) | inferred |
| 9 | 0x6d7e88 | (unique, 0x74700, 1) = int_or((unique, 0x1000002d, 1), (unique, 0x28200, 1)) | (unique, 0x74700, 1) | (unique, 0x1000002d, 1), (unique, 0x28200, 1) | inferred |
| 10 | 0x6d7e88 | (unique, 0x28200, 1) = int_left((register, 0x4020, 1), (const, 0x2, 1)) | (unique, 0x28200, 1) | (register, 0x4020, 1), (const, 0x2, 1) | inferred |
| 11 | 0x6d7e90 | *((unique, 0x1000014b, 8)) = (register, 0x4008, 4) |  | (const, 0x1b1, 4), (unique, 0x1000014b, 8), (register, 0x4008, 4) | exact |
| 12 | 0x6d7e90 | *((unique, 0x73e00, 8)) = (register, 0x4010, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4010, 4) | exact |
| 13 | 0x6d7e90 | (unique, 0x1000005b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000005b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 14 | 0x6d7e90 | (unique, 0x73e00, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x73e00, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 15 | 0x6d7e90 | (unique, 0xef00, 8) = ptrsub((unique, 0x1000005b, 8), (const, 0x1c, 8)) | (unique, 0xef00, 8) | (unique, 0x1000005b, 8), (const, 0x1c, 8) | inferred |
| 16 | 0x6d7e90 | (unique, 0x1000014b, 8) = cast((unique, 0xef00, 8)) | (unique, 0x1000014b, 8) | (unique, 0xef00, 8) | inferred |
| 17 | 0x6d7e94 | *((unique, 0xef00, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4) | exact |
| 18 | 0x6d7e94 | *((unique, 0x282500, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | exact |
| 19 | 0x6d7e94 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 20 | 0x6d7e94 | (unique, 0x282500, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x282500, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 21 | 0x6d7e98 | *((unique, 0xc000, 8)) = (register, 0x4018, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4018, 4) | exact |
| 22 | 0x6d7e98 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 23 | 0x6d7e9c | *((unique, 0x1000010b, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000010b, 8), (const, 0x0, 4) | exact |
| 24 | 0x6d7e9c | (unique, 0x10000103, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x10000103, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 25 | 0x6d7e9c | (unique, 0x1000010b, 8) = ptrsub((unique, 0x10000103, 8), (const, 0x0, 8)) | (unique, 0x1000010b, 8) | (unique, 0x10000103, 8), (const, 0x0, 8) | inferred |
| 26 | 0x6d7e9c | (unique, 0x10000113, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x10000113, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 27 | 0x6d7e9c | (unique, 0x1000011b, 8) = ptrsub((unique, 0x10000113, 8), (const, 0x4, 8)) | (unique, 0x1000011b, 8) | (unique, 0x10000113, 8), (const, 0x4, 8) | inferred |
| 28 | 0x6d7e9c | *((unique, 0x1000011b, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000011b, 8), (const, 0x0, 4) | exact |
| 29 | 0x6d7ea0 | *((unique, 0x1000012b, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000012b, 8), (const, 0x0, 1) | exact |
| 30 | 0x6d7ea0 | (unique, 0x10000123, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x10000123, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 31 | 0x6d7ea0 | (unique, 0x1000012b, 8) = ptrsub((unique, 0x10000123, 8), (const, 0x8, 8)) | (unique, 0x1000012b, 8) | (unique, 0x10000123, 8), (const, 0x8, 8) | inferred |
| 32 | 0x6d7ea0 | (unique, 0x10000133, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x10000133, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 33 | 0x6d7ea0 | (unique, 0x1000013b, 8) = ptrsub((unique, 0x10000133, 8), (const, 0x9, 8)) | (unique, 0x1000013b, 8) | (unique, 0x10000133, 8), (const, 0x9, 8) | inferred |
| 34 | 0x6d7ea0 | *((unique, 0x1000013b, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000013b, 8), (const, 0x0, 1) | exact |
| 35 | 0x6d7ea4 | *((unique, 0x100000fb, 8)) = (unique, 0x10000153, 8) |  | (const, 0x1b1, 4), (unique, 0x100000fb, 8), (unique, 0x10000153, 8) | exact |
| 36 | 0x6d7ea4 | (unique, 0x10000033, 8) = ptrsub((const, 0x0, 8), (const, 0x933658, 8)) | (unique, 0x10000033, 8) | (const, 0x0, 8), (const, 0x933658, 8) | inferred |
| 37 | 0x6d7ea4 | (unique, 0x100000a3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000a3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 38 | 0x6d7ea4 | (unique, 0x100000e3, 8) = ptrsub((unique, 0x100000a3, 8), (const, 0x0, 8)) | (unique, 0x100000e3, 8) | (unique, 0x100000a3, 8), (const, 0x0, 8) | inferred |
| 39 | 0x6d7ea4 | (unique, 0x100000f3, 8) = ptrsub((unique, 0x100000e3, 8), (const, 0x0, 8)) | (unique, 0x100000f3, 8) | (unique, 0x100000e3, 8), (const, 0x0, 8) | inferred |
| 40 | 0x6d7ea4 | (unique, 0x100000fb, 8) = ptrsub((unique, 0x100000f3, 8), (const, 0x0, 8)) | (unique, 0x100000fb, 8) | (unique, 0x100000f3, 8), (const, 0x0, 8) | inferred |
| 41 | 0x6d7ea4 | (unique, 0x10000153, 8) = cast((unique, 0x10000033, 8)) | (unique, 0x10000153, 8) | (unique, 0x10000033, 8) | inferred |
| 42 | 0x6d7ea8 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 43 | 0x6d7ea8 | (unique, 0x100000ab, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000ab, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 44 | 0x6d7ea8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000ab, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000ab, 8), (const, 0x18, 8) | inferred |
| 45 | 0x6d7eac | *((unique, 0xbe00, 8)) = (const, 0x192, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x192, 2) | exact |
| 46 | 0x6d7eac | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 47 | 0x6d7ec4 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6d7e38\n0x6d7ec4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6d7e38 | 0x6d7ec4 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6d7e38\n0x6d7ec7"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6d7e38 | 0x6d7ec7 | 36 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | animID | AnimationId |
| parameter | this | CTaskSimpleRunTimedAnim * |
| parameter | animGroup | AssocGroupId |
| parameter | fBlendOutDelta | float |
| parameter | fBlendDelta | float |
| parameter | bHoldLastFrame | bool |
| parameter | iDuration | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x1000014b, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000010b, 8) |
| global_write | addr: (unique, 0x1000011b, 8) |
| global_write | addr: (unique, 0x1000012b, 8) |
| global_write | addr: (unique, 0x1000013b, 8) |
| global_write | addr: (unique, 0x100000fb, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskSimpleRunTimedAnim["CTaskSimpleRunTimedAnim"]
    CTaskSimpleRunTimedAnim_caller["CTaskSimpleRunTimedAnim"]
    CTaskSimpleRunTimedAnim_caller --> CTaskSimpleRunTimedAnim
    CTaskSimple_callee["CTaskSimple"]
    CTaskSimpleRunTimedAnim -->|"call"| CTaskSimple_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CTaskSimpleRunTimedAnim` | `CTaskSimpleRunTimedAnim` | `0x329b60` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x6d7e6c` | No | Yes | CTaskSimple |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x945e60` | — | — | DATA | No | Yes |
| `0x329b6c` | CTaskSimpleRunTimedAnim::CTaskSimpleRunTimedAnim | CTaskSimpleRunTimedAnim | COMPUTED_CALL | Yes | Yes |
| `0x87ead8` | — | — | INDIRECTION | No | Yes |
| `0x8ea3d0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | CTaskSimpleRunTimedAnim::CTaskSimpleRunTimedAnim | CTaskSimpleRunTimedAnim | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleRunTimedAnim`

```mermaid
classDiagram
    class CTaskSimpleRunTimedAnim {
        CTaskSimpleAnim super_CTaskSimpleAnim
        AssocGroupId m_animGroup
        AnimationId m_animID
        float m_fBlendDelta
        float m_fBlendOutDelta
        CTaskSimpleRunTimedAnim()
        CTaskSimpleRunTimedAnim()
        CTaskSimpleRunTimedAnim()
        virtual GetTaskType()
        CTaskSimpleRunTimedAnim()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x933648`
