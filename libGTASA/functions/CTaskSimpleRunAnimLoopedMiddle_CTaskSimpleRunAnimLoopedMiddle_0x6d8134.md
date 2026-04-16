# Function: `CTaskSimpleRunAnimLoopedMiddle`

> **Qualified Name:** `CTaskSimpleRunAnimLoopedMiddle::CTaskSimpleRunAnimLoopedMiddle`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6d8134` |
| **Signature** | `void CTaskSimpleRunAnimLoopedMiddle(CTaskSimpleRunAnimLoopedMiddle * this, char * pAnimName, char * pAnimGroupName, int32 flags, float fBlendDelta, float loopStartRatio, float loopEndRatio, int32 loopTime, bool bHoldLastFrame)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleRunAnimLoopedMiddle` |
| **Class** | `CTaskSimpleRunAnimLoopedMiddle` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 57 |
| **Body Range** | `0x6d8134` .. `0x6d8217` |

## Function Metadata

**Comment:**

TaskAnims.cpp:456
DWARF DIE: e87f07
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CTaskSimpleRunAnimLoopedMiddle(CTaskSimpleRunAnimLoopedMiddle * this, char * pAnimName, char * pAnimGroupName, int32 flags, float fBlendDelta, float loopStartRatio, float loopEndRatio, int32 loopTime, bool bHoldLastFrame)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6d8134
 * Qualified namespace: CTaskSimpleRunAnimLoopedMiddle
 * Class / struct (namespace): CTaskSimpleRunAnimLoopedMiddle
 * Signature: void CTaskSimpleRunAnimLoopedMiddle(CTaskSimpleRunAnimLoopedMiddle * this, char * pAnimName, char * pAnimGroupName, int32 flags, float fBlendDelta, float loopStartRatio, float loopEndRatio, int32 loopTime, bool bHoldLastFrame)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskSimple @ 0x32b7f0 | CTaskSimple
 * CALLEE: strcpy @ 0x32b850 | <EXTERNAL>
 * CALLEE: GetAnimationBlock @ 0x329840 | CAnimManager
 * CALLEE: GetAnimation @ 0x32bdb0 | CAnimManager
 * TYPE: CAnimBlendHierarchy * | CAnimBlendHierarchy
 * TYPE: byte | byte
 * TYPE: char * | char
 * TYPE: CAnimBlock * | CAnimBlock
 * TYPE: float | float
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: CTaskSimpleRunAnimLoopedMiddle * | CTaskSimpleRunAnimLoopedMiddle
 * TYPE: bool | bool
 */

/* WARNING: Struct "CTaskSimpleRunAnimLoopedMiddle": ignoring overlapping field "m_animGroup" */
/* TaskAnims.cpp:456
   DWARF DIE: e87f07
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CTaskSimpleRunAnimLoopedMiddle(CTaskSimpleRunAnimLoopedMiddle *
   this, char * pAnimName, char * pAnimGroupName, int32 flags, float fBlendDelta, float
   loopStartRatio, float loopEndRatio, int32 loopTime, bool bHoldLastFrame) */

void __thiscall
CTaskSimpleRunAnimLoopedMiddle::CTaskSimpleRunAnimLoopedMiddle
          (CTaskSimpleRunAnimLoopedMiddle *this,char *pAnimName,char *pAnimGroupName,int32 flags,
          float fBlendDelta,float loopStartRatio,float loopEndRatio,int32 loopTime,
          bool bHoldLastFrame)

{
  byte bVar1;
  CAnimBlock *pAnimBlock;
  CAnimBlendHierarchy *pCVar2;
  
                    /* Begin: inline void CTaskSimpleAnim(CTaskSimpleAnim * this, bool
                       bHoldLastFrame) */
  CTaskSimple::CTaskSimple((CTaskSimple *)this);
  (this->super_CTaskSimpleAnim).m_pAnim = (CAnimBlendAssociation *)0x0;
  bVar1 = (this->super_CTaskSimpleAnim).field_0x18;
  this->m_flags = flags;
                    /* Begin: lexical_block_1 - Disjoint
                       Unresolved local var: CAnimBlock * pAnimBlock@[???] */
  this->m_loopTime = loopTime;
                    /* Begin: inline void CTaskTimer(CTaskTimer * this) */
  (this->m_timer).m_bIsActive = '\0';
  (this->m_timer).m_bIsStopped = '\0';
  (this->m_timer).m_iStartTime = 0;
  (this->m_timer).m_iDuration = 0;
  this->m_fBlendDelta = fBlendDelta;
  this->m_loopStartRatio = loopStartRatio;
  this->m_loopEndRatio = loopEndRatio;
  this->m_iTaskType = 0x1a8;
  (this->super_CTaskSimpleAnim).super_CTaskSimple.super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskSimpleAnim_009336c0;
  (this->super_CTaskSimpleAnim).field_0x18 = bVar1 & 0xf8 | bHoldLastFrame << 2;
  strcpy(this->m_animName,pAnimName);
  strcpy(this->m_animGroupName,pAnimGroupName);
  pAnimBlock = CAnimManager::GetAnimationBlock(this->m_animGroupName);
  pCVar2 = CAnimManager::GetAnimation(this->m_animName,pAnimBlock);
  this->m_pAnimHierarchy = pCVar2;
  *(undefined8 *)&(this->super_CTaskSimpleAnim).field_0x1c = 0xbf00000000;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6d8174` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x1000018f, 8)` | Direct function call |
| 1 | `0x6d8174` | **CAST** | `(unique, 0x1000018f, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 2 | `0x6d8178` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 3 | `0x6d8178` | **PTRSUB** | `(unique, 0x10000067, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6d8178` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000067, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6d817c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 6 | `0x6d817c` | **PTRSUB** | `(unique, 0x10000077, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6d817c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000077, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6d8180` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4018, 4)` | Store value to memory address |
| 9 | `0x6d8180` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x6d818c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4020, 4)` | Store value to memory address |
| 11 | `0x6d818c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x6c, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x6d8194` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x6d81a0` | **INT_AND** | `(unique, 0x10000059, 1)` | `(unique, 0x4a100, 1), (const, 0xf8, 1)` | Bitwise AND |
| 14 | `0x6d81a0` | **INT_OR** | `(unique, 0x74700, 1)` | `(unique, 0x10000059, 1), (unique, 0x28200, 1)` | Bitwise OR |
| 15 | `0x6d81a0` | **INT_LEFT** | `(unique, 0x28200, 1)` | `(register, 0x4028, 1), (const, 0x2, 1)` | Left bit shift |
| 16 | `0x6d81ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000157, 8), (const, 0x0, 1)` | Store value to memory address |
| 17 | `0x6d81ac` | **PTRSUB** | `(unique, 0x1000014f, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x6d81ac` | **PTRSUB** | `(unique, 0x10000157, 8)` | `(unique, 0x1000014f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x6d81ac` | **PTRSUB** | `(unique, 0x1000015f, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x6d81ac` | **PTRSUB** | `(unique, 0x10000167, 8)` | `(unique, 0x1000015f, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x6d81ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000167, 8), (const, 0x0, 1)` | Store value to memory address |
| 22 | `0x6d81b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000177, 8), (const, 0x0, 4)` | Store value to memory address |
| 23 | `0x6d81b0` | **PTRSUB** | `(unique, 0x1000016f, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x6d81b0` | **PTRSUB** | `(unique, 0x10000177, 8)` | `(unique, 0x1000016f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x6d81b0` | **PTRSUB** | `(unique, 0x1000017f, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x6d81b0` | **PTRSUB** | `(unique, 0x10000187, 8)` | `(unique, 0x1000017f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x6d81b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000187, 8), (const, 0x0, 4)` | Store value to memory address |
| 28 | `0x6d81b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4)` | Store value to memory address |
| 29 | `0x6d81b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 30 | `0x6d81b4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x6d81b4` | **PTRSUB** | `(unique, 0x282500, 8)` | `(register, 0x4000, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x6d81b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 33 | `0x6d81b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x6d81bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x1a8, 2)` | Store value to memory address |
| 35 | `0x6d81bc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x7c, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x6d81c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000147, 8), (unique, 0x10000197, 8)` | Store value to memory address |
| 37 | `0x6d81c0` | **PTRSUB** | `(unique, 0x1000005f, 8)` | `(const, 0x0, 8), (const, 0x9336c0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x6d81c0` | **PTRSUB** | `(unique, 0x100000d7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x6d81c0` | **PTRSUB** | `(unique, 0x10000127, 8)` | `(unique, 0x100000d7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x6d81c0` | **PTRSUB** | `(unique, 0x1000013f, 8)` | `(unique, 0x10000127, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x6d81c0` | **PTRSUB** | `(unique, 0x10000147, 8)` | `(unique, 0x1000013f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x6d81c0` | **CAST** | `(unique, 0x10000197, 8)` | `(unique, 0x1000005f, 8)` | Type cast without changing bit representation |
| 43 | `0x6d81c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 44 | `0x6d81c4` | **PTRSUB** | `(unique, 0x100000df, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x6d81c4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000df, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x6d81c8` | **CALL** | `` | `(ram, 0x32b850, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 47 | `0x6d81cc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x6d81d8` | **CALL** | `` | `(ram, 0x32b850, 8), (unique, 0x23700, 8), (register, 0x4010, 8)` | Direct function call |
| 49 | `0x6d81e0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x329840, 8), (unique, 0x23700, 8)` | Direct function call |
| 50 | `0x6d81ec` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32bdb0, 8), (unique, 0x23700, 8), (register, 0x4000, 8)` | Direct function call |
| 51 | `0x6d81f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 52 | `0x6d81f4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x6d81f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000019f, 8), (const, 0xbf00000000, 8)` | Store value to memory address |
| 54 | `0x6d81f8` | **PTRSUB** | `(unique, 0x100000ff, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x6d81f8` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x100000ff, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x6d81f8` | **CAST** | `(unique, 0x1000019f, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 57 | `0x6d8214` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| pCVar2 | (register, 0x4000, 8) | ? | — | 144 | 147 | 3 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 59 | 98 | 39 |
| pAnimGroupName | (register, 0x4010, 8) | ? | — | 137 | 137 | 0 |
| pAnimBlock | (register, 0x4000, 8) | ? | — | 140 | 144 | 4 |
| pAnimName | (register, 0x4008, 8) | ? | — | 126 | 126 | 0 |
| fBlendDelta | (register, 0x5000, 4) | ? | — | 112 | 112 | 0 |
| flags | (register, 0x4018, 4) | ? | — | 62 | 62 | 0 |
| loopEndRatio | (register, 0x5040, 4) | ? | — | 116 | 116 | 0 |
| this | (register, 0x4000, 8) | ? | — | 468 | 507 | 39 |
| loopStartRatio | (register, 0x5020, 4) | ? | — | 114 | 114 | 0 |
| bHoldLastFrame | (register, 0x4028, 1) | ? | — | 464 | 464 | 0 |
| loopTime | (register, 0x4020, 4) | ? | — | 67 | 67 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pAnimGroupName | char * | 1 |
| pAnimName | char * | 1 |
| fBlendDelta | float | 1 |
| flags | typedef int32 sdword | 1 |
| loopEndRatio | float | 1 |
| this | CTaskSimpleRunAnimLoopedMiddle * | 1 |
| loopStartRatio | float | 1 |
| bHoldLastFrame | bool | 1 |
| loopTime | typedef int32 sdword | 1 |

### SSA Def-Use Graph

Nodes: 12 | Edges: 33

## Decompiler AST

Nodes: 118 | Edges: 117

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6d8134 | — |
| stmt_0 | StmtNode | call | 0x6d8174 | 0 |
| expr_1 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x1000018f, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6d8174 | 1 |
| expr_3 | ExprNode | (unique, 0x1000018f, 8) (register, 0x4000, 8) | — | — |
| stmt_4 | StmtNode | store | 0x6d8178 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6d8178 | 3 |
| expr_7 | ExprNode | (unique, 0x10000067, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6d8178 | 4 |
| expr_9 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000067, 8), (const, 0x10, 8) | — | — |
| stmt_10 | StmtNode | load | 0x6d817c | 5 |
| expr_11 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6d817c | 6 |
| expr_13 | ExprNode | (unique, 0x10000077, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6d817c | 7 |
| expr_15 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000077, 8), (const, 0x18, 8) | — | — |
| stmt_16 | StmtNode | store | 0x6d8180 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4018, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x6d8180 | 9 |
| expr_19 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_20 | StmtNode | store | 0x6d818c | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4020, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x6d818c | 11 |
| expr_23 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x6c, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6d8194 | 12 |
| expr_25 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6d81a0 | 13 |
| expr_27 | ExprNode | (unique, 0x10000059, 1) (unique, 0x4a100, 1), (const, 0xf8, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x6d81a0 | 14 |
| expr_29 | ExprNode | (unique, 0x74700, 1) (unique, 0x10000059, 1), (unique, 0x28200, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x6d81a0 | 15 |
| expr_31 | ExprNode | (unique, 0x28200, 1) (register, 0x4028, 1), (const, 0x2, 1) | — | — |
| stmt_32 | StmtNode | store | 0x6d81ac | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000157, 8), (const, 0x0, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x6d81ac | 17 |
| expr_35 | ExprNode | (unique, 0x1000014f, 8) (register, 0x4000, 8), (const, 0x70, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6d81ac | 18 |
| expr_37 | ExprNode | (unique, 0x10000157, 8) (unique, 0x1000014f, 8), (const, 0x8, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6d81ac | 19 |
| expr_39 | ExprNode | (unique, 0x1000015f, 8) (register, 0x4000, 8), (const, 0x70, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6d81ac | 20 |
| expr_41 | ExprNode | (unique, 0x10000167, 8) (unique, 0x1000015f, 8), (const, 0x9, 8) | — | — |
| stmt_42 | StmtNode | store | 0x6d81ac | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000167, 8), (const, 0x0, 1) | — | — |
| stmt_44 | StmtNode | store | 0x6d81b0 | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000177, 8), (const, 0x0, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x6d81b0 | 23 |
| expr_47 | ExprNode | (unique, 0x1000016f, 8) (register, 0x4000, 8), (const, 0x70, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6d81b0 | 24 |
| expr_49 | ExprNode | (unique, 0x10000177, 8) (unique, 0x1000016f, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6d81b0 | 25 |
| expr_51 | ExprNode | (unique, 0x1000017f, 8) (register, 0x4000, 8), (const, 0x70, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6d81b0 | 26 |
| expr_53 | ExprNode | (unique, 0x10000187, 8) (unique, 0x1000017f, 8), (const, 0x4, 8) | — | — |
| stmt_54 | StmtNode | store | 0x6d81b0 | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000187, 8), (const, 0x0, 4) | — | — |
| stmt_56 | StmtNode | store | 0x6d81b4 | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4) | — | — |
| stmt_58 | StmtNode | store | 0x6d81b4 | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x6d81b4 | 30 |
| expr_61 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x58, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6d81b4 | 31 |
| expr_63 | ExprNode | (unique, 0x282500, 8) (register, 0x4000, 8), (const, 0x5c, 8) | — | — |
| stmt_64 | StmtNode | store | 0x6d81b8 | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x6d81b8 | 33 |
| expr_67 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_68 | StmtNode | store | 0x6d81bc | 34 |
| expr_69 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x1a8, 2) | — | — |
| stmt_70 | StmtNode | assignment | 0x6d81bc | 35 |
| expr_71 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x7c, 8) | — | — |
| stmt_72 | StmtNode | store | 0x6d81c0 | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000147, 8), (unique, 0x10000197, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6d81c0 | 37 |
| expr_75 | ExprNode | (unique, 0x1000005f, 8) (const, 0x0, 8), (const, 0x9336c0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x6d81c0 | 38 |
| expr_77 | ExprNode | (unique, 0x100000d7, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6d81c0 | 39 |
| expr_79 | ExprNode | (unique, 0x10000127, 8) (unique, 0x100000d7, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x6d81c0 | 40 |
| expr_81 | ExprNode | (unique, 0x1000013f, 8) (unique, 0x10000127, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x6d81c0 | 41 |
| expr_83 | ExprNode | (unique, 0x10000147, 8) (unique, 0x1000013f, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x6d81c0 | 42 |
| expr_85 | ExprNode | (unique, 0x10000197, 8) (unique, 0x1000005f, 8) | — | — |
| stmt_86 | StmtNode | store | 0x6d81c4 | 43 |
| expr_87 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x6d81c4 | 44 |
| expr_89 | ExprNode | (unique, 0x100000df, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x6d81c4 | 45 |
| expr_91 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000df, 8), (const, 0x18, 8) | — | — |
| stmt_92 | StmtNode | call | 0x6d81c8 | 46 |
| expr_93 | ExprNode | None (ram, 0x32b850, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x6d81cc | 47 |
| expr_95 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_96 | StmtNode | call | 0x6d81d8 | 48 |
| expr_97 | ExprNode | None (ram, 0x32b850, 8), (unique, 0x23700, 8), (register, 0x4010, 8) | — | — |
| stmt_98 | StmtNode | call | 0x6d81e0 | 49 |
| expr_99 | ExprNode | (register, 0x4000, 8) (ram, 0x329840, 8), (unique, 0x23700, 8) | — | — |
| stmt_100 | StmtNode | call | 0x6d81ec | 50 |
| expr_101 | ExprNode | (register, 0x4000, 8) (ram, 0x32bdb0, 8), (unique, 0x23700, 8), (register, 0x... | — | — |
| stmt_102 | StmtNode | store | 0x6d81f4 | 51 |
| expr_103 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x6d81f4 | 52 |
| expr_105 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x50, 8) | — | — |
| stmt_106 | StmtNode | store | 0x6d81f8 | 53 |
| expr_107 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000019f, 8), (const, 0xbf00000000, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x6d81f8 | 54 |
| expr_109 | ExprNode | (unique, 0x100000ff, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x6d81f8 | 55 |
| expr_111 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100000ff, 8), (const, 0x1c, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x6d81f8 | 56 |
| expr_113 | ExprNode | (unique, 0x1000019f, 8) (unique, 0xcb00, 8) | — | — |
| stmt_114 | StmtNode | return | 0x6d8214 | 57 |
| expr_115 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6d8174 | (ram, 0x32b7f0, 8)((unique, 0x1000018f, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x1000018f, 8) | inferred |
| 1 | 0x6d8174 | (unique, 0x1000018f, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000018f, 8) | (register, 0x4000, 8) | inferred |
| 2 | 0x6d8178 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 3 | 0x6d8178 | (unique, 0x10000067, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000067, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x6d8178 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000067, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000067, 8), (const, 0x10, 8) | inferred |
| 5 | 0x6d817c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 6 | 0x6d817c | (unique, 0x10000077, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000077, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x6d817c | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000077, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000077, 8), (const, 0x18, 8) | inferred |
| 8 | 0x6d8180 | *((unique, 0xc000, 8)) = (register, 0x4018, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4018, 4) | exact |
| 9 | 0x6d8180 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 10 | 0x6d818c | *((unique, 0xc000, 8)) = (register, 0x4020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4020, 4) | exact |
| 11 | 0x6d818c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x6c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x6c, 8) | inferred |
| 12 | 0x6d8194 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 13 | 0x6d81a0 | (unique, 0x10000059, 1) = int_and((unique, 0x4a100, 1), (const, 0xf8, 1)) | (unique, 0x10000059, 1) | (unique, 0x4a100, 1), (const, 0xf8, 1) | inferred |
| 14 | 0x6d81a0 | (unique, 0x74700, 1) = int_or((unique, 0x10000059, 1), (unique, 0x28200, 1)) | (unique, 0x74700, 1) | (unique, 0x10000059, 1), (unique, 0x28200, 1) | inferred |
| 15 | 0x6d81a0 | (unique, 0x28200, 1) = int_left((register, 0x4028, 1), (const, 0x2, 1)) | (unique, 0x28200, 1) | (register, 0x4028, 1), (const, 0x2, 1) | inferred |
| 16 | 0x6d81ac | *((unique, 0x10000157, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000157, 8), (const, 0x0, 1) | exact |
| 17 | 0x6d81ac | (unique, 0x1000014f, 8) = ptrsub((register, 0x4000, 8), (const, 0x70, 8)) | (unique, 0x1000014f, 8) | (register, 0x4000, 8), (const, 0x70, 8) | inferred |
| 18 | 0x6d81ac | (unique, 0x10000157, 8) = ptrsub((unique, 0x1000014f, 8), (const, 0x8, 8)) | (unique, 0x10000157, 8) | (unique, 0x1000014f, 8), (const, 0x8, 8) | inferred |
| 19 | 0x6d81ac | (unique, 0x1000015f, 8) = ptrsub((register, 0x4000, 8), (const, 0x70, 8)) | (unique, 0x1000015f, 8) | (register, 0x4000, 8), (const, 0x70, 8) | inferred |
| 20 | 0x6d81ac | (unique, 0x10000167, 8) = ptrsub((unique, 0x1000015f, 8), (const, 0x9, 8)) | (unique, 0x10000167, 8) | (unique, 0x1000015f, 8), (const, 0x9, 8) | inferred |
| 21 | 0x6d81ac | *((unique, 0x10000167, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000167, 8), (const, 0x0, 1) | exact |
| 22 | 0x6d81b0 | *((unique, 0x10000177, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000177, 8), (const, 0x0, 4) | exact |
| 23 | 0x6d81b0 | (unique, 0x1000016f, 8) = ptrsub((register, 0x4000, 8), (const, 0x70, 8)) | (unique, 0x1000016f, 8) | (register, 0x4000, 8), (const, 0x70, 8) | inferred |
| 24 | 0x6d81b0 | (unique, 0x10000177, 8) = ptrsub((unique, 0x1000016f, 8), (const, 0x0, 8)) | (unique, 0x10000177, 8) | (unique, 0x1000016f, 8), (const, 0x0, 8) | inferred |
| 25 | 0x6d81b0 | (unique, 0x1000017f, 8) = ptrsub((register, 0x4000, 8), (const, 0x70, 8)) | (unique, 0x1000017f, 8) | (register, 0x4000, 8), (const, 0x70, 8) | inferred |
| 26 | 0x6d81b0 | (unique, 0x10000187, 8) = ptrsub((unique, 0x1000017f, 8), (const, 0x4, 8)) | (unique, 0x10000187, 8) | (unique, 0x1000017f, 8), (const, 0x4, 8) | inferred |
| 27 | 0x6d81b0 | *((unique, 0x10000187, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000187, 8), (const, 0x0, 4) | exact |
| 28 | 0x6d81b4 | *((unique, 0xef00, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4) | exact |
| 29 | 0x6d81b4 | *((unique, 0x282500, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | exact |
| 30 | 0x6d81b4 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 31 | 0x6d81b4 | (unique, 0x282500, 8) = ptrsub((register, 0x4000, 8), (const, 0x5c, 8)) | (unique, 0x282500, 8) | (register, 0x4000, 8), (const, 0x5c, 8) | inferred |
| 32 | 0x6d81b8 | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 33 | 0x6d81b8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 34 | 0x6d81bc | *((unique, 0xbe00, 8)) = (const, 0x1a8, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x1a8, 2) | exact |
| 35 | 0x6d81bc | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x7c, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x7c, 8) | inferred |
| 36 | 0x6d81c0 | *((unique, 0x10000147, 8)) = (unique, 0x10000197, 8) |  | (const, 0x1b1, 4), (unique, 0x10000147, 8), (unique, 0x10000197, 8) | exact |
| 37 | 0x6d81c0 | (unique, 0x1000005f, 8) = ptrsub((const, 0x0, 8), (const, 0x9336c0, 8)) | (unique, 0x1000005f, 8) | (const, 0x0, 8), (const, 0x9336c0, 8) | inferred |
| 38 | 0x6d81c0 | (unique, 0x100000d7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000d7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 39 | 0x6d81c0 | (unique, 0x10000127, 8) = ptrsub((unique, 0x100000d7, 8), (const, 0x0, 8)) | (unique, 0x10000127, 8) | (unique, 0x100000d7, 8), (const, 0x0, 8) | inferred |
| 40 | 0x6d81c0 | (unique, 0x1000013f, 8) = ptrsub((unique, 0x10000127, 8), (const, 0x0, 8)) | (unique, 0x1000013f, 8) | (unique, 0x10000127, 8), (const, 0x0, 8) | inferred |
| 41 | 0x6d81c0 | (unique, 0x10000147, 8) = ptrsub((unique, 0x1000013f, 8), (const, 0x0, 8)) | (unique, 0x10000147, 8) | (unique, 0x1000013f, 8), (const, 0x0, 8) | inferred |
| 42 | 0x6d81c0 | (unique, 0x10000197, 8) = cast((unique, 0x1000005f, 8)) | (unique, 0x10000197, 8) | (unique, 0x1000005f, 8) | inferred |
| 43 | 0x6d81c4 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 44 | 0x6d81c4 | (unique, 0x100000df, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000df, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 45 | 0x6d81c4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000df, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000df, 8), (const, 0x18, 8) | inferred |
| 46 | 0x6d81c8 | (ram, 0x32b850, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x32b850, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 47 | 0x6d81cc | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 48 | 0x6d81d8 | (ram, 0x32b850, 8)((unique, 0x23700, 8), (register, 0x4010, 8)) |  | (ram, 0x32b850, 8), (unique, 0x23700, 8), (register, 0x4010, 8) | inferred |
| 49 | 0x6d81e0 | (register, 0x4000, 8) = (ram, 0x329840, 8)((unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x329840, 8), (unique, 0x23700, 8) | inferred |
| 50 | 0x6d81ec | (register, 0x4000, 8) = (ram, 0x32bdb0, 8)((unique, 0x23700, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x32bdb0, 8), (unique, 0x23700, 8), (register, 0x4000, 8) | inferred |
| 51 | 0x6d81f4 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 52 | 0x6d81f4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 53 | 0x6d81f8 | *((unique, 0x1000019f, 8)) = (const, 0xbf00000000, 8) |  | (const, 0x1b1, 4), (unique, 0x1000019f, 8), (const, 0xbf00000000, 8) | exact |
| 54 | 0x6d81f8 | (unique, 0x100000ff, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000ff, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 55 | 0x6d81f8 | (unique, 0xcb00, 8) = ptrsub((unique, 0x100000ff, 8), (const, 0x1c, 8)) | (unique, 0xcb00, 8) | (unique, 0x100000ff, 8), (const, 0x1c, 8) | inferred |
| 56 | 0x6d81f8 | (unique, 0x1000019f, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x1000019f, 8) | (unique, 0xcb00, 8) | inferred |
| 57 | 0x6d8214 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6d8134\n0x6d8214"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6d8134 | 0x6d8214 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6d8134\n0x6d8217"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6d8134 | 0x6d8217 | 57 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pAnimGroupName | char * |
| parameter | pAnimName | char * |
| parameter | fBlendDelta | float |
| parameter | flags | typedef int32 sdword |
| parameter | loopEndRatio | float |
| parameter | this | CTaskSimpleRunAnimLoopedMiddle * |
| parameter | loopStartRatio | float |
| parameter | bHoldLastFrame | bool |
| parameter | loopTime | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000157, 8) |
| global_write | addr: (unique, 0x10000167, 8) |
| global_write | addr: (unique, 0x10000177, 8) |
| global_write | addr: (unique, 0x10000187, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0x10000147, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x32b850, 8) |
| call_arg | callee: (ram, 0x32b850, 8) |
| call_arg | callee: (ram, 0x329840, 8) |
| call_arg | callee: (ram, 0x32bdb0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x1000019f, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskSimpleRunAnimLoopedMiddle["CTaskSimpleRunAnimLoopedMiddle"]
    CTaskSimple_callee["CTaskSimple"]
    CTaskSimpleRunAnimLoopedMiddle -->|"call"| CTaskSimple_callee
    strcpy_callee["strcpy"]
    CTaskSimpleRunAnimLoopedMiddle -->|"call"| strcpy_callee
    strcpy_callee["strcpy"]
    CTaskSimpleRunAnimLoopedMiddle -->|"call"| strcpy_callee
    GetAnimationBlock_callee["GetAnimationBlock"]
    CTaskSimpleRunAnimLoopedMiddle -->|"call"| GetAnimationBlock_callee
    GetAnimation_callee["GetAnimation"]
    CTaskSimpleRunAnimLoopedMiddle -->|"call"| GetAnimation_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x6d8174` | No | Yes | CTaskSimple |
| `strcpy` | `<EXTERNAL>` | `0x32b850` | `0x6d81c8` | No | Yes | strcpy |
| `strcpy` | `<EXTERNAL>` | `0x32b850` | `0x6d81d8` | No | Yes | strcpy |
| `GetAnimationBlock` | `CAnimManager` | `0x329840` | `0x6d81e0` | No | Yes | GetAnimationBlock |
| `GetAnimation` | `CAnimManager` | `0x32bdb0` | `0x6d81ec` | No | Yes | GetAnimation |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87eb00` | — | — | INDIRECTION | No | Yes |
| `0x8ea4a0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffa0` | — | CTaskSimpleRunAnimLoopedMiddle::CTaskSimpleRunAnimLoopedMiddle | CTaskSimpleRunAnimLoopedMiddle | WRITE | Yes | Yes |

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
