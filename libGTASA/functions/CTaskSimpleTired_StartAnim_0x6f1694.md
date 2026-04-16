# Function: `StartAnim`

> **Qualified Name:** `CTaskSimpleTired::StartAnim`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6f1694` |
| **Signature** | `void StartAnim(CTaskSimpleTired * this, CPed * pPed)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleTired` |
| **Class** | `CTaskSimpleTired` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 39 |
| **Body Range** | `0x6f1694` .. `0x6f172f` |

## Function Metadata

**Comment:**

TaskBasic.cpp:1258
DWARF DIE: ed68a4
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void StartAnim(CTaskSimpleTired * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6f1694
 * Qualified namespace: CTaskSimpleTired
 * Class / struct (namespace): CTaskSimpleTired
 * Signature: void StartAnim(CTaskSimpleTired * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetMoveState @ 0x3313f0 | CPed
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: GetDefaultPlayerMotionGroup @ 0x32b480 | CClothes
 * CALLEE: BlendAnimation @ 0x327a90 | CAnimManager
 * TYPE: CPed * | CPed
 * TYPE: CAnimBlendAssociation * | CAnimBlendAssociation
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: int | int
 * TYPE: CTaskSimpleTired * | CTaskSimpleTired
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: AssocGroupId | AssocGroupId
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskBasic.cpp:1258
   DWARF DIE: ed68a4
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void StartAnim(CTaskSimpleTired * this, CPed * pPed) */

void __thiscall CTaskSimpleTired::StartAnim(CTaskSimpleTired *this,CPed *pPed)

{
  int iVar1;
  uint32 uVar2;
  AssocGroupId AVar3;
  CPlayerPed *pCVar4;
  CAnimBlendAssociation *pCVar5;
  
  CPed::SetMoveState(pPed,PEDMOVE_STILL);
  (*(pPed->super_CPhysical).super_CEntity.super_CPlaceable._vptr_CPlaceable[0x18])(pPed);
  uVar2 = CTimer::m_snTimeInMilliseconds;
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
  iVar1 = this->m_iDuration;
                    /* Begin: inline void Set(CTaskTimer * this, int iStartTime, int iDuration) */
  (this->m_timer).m_bIsActive = '\x01';
  (this->m_timer).m_iStartTime = uVar2;
  (this->m_timer).m_iDuration = iVar1;
  pCVar4 = FindPlayerPed(-1);
  if ((pCVar4 == (CPlayerPed *)pPed) &&
     (AVar3 = CClothes::GetDefaultPlayerMotionGroup(), AVar3 == ANIM_PLAYER_FAT_PED)) {
    AVar3 = ANIM_PLAYER_FAT_TIRED_PED;
  }
  else {
    AVar3 = ANIM_STD_PED;
  }
  pCVar5 = CAnimManager::BlendAnimation
                     ((RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject,AVar3,
                      ANIM_STD_IDLE_TIRED,4.0);
  this->m_pAnim = pCVar5;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6f16b8` | **CALL** | `` | `(ram, 0x3313f0, 8), (register, 0x4008, 8), (const, 0x1, 4)` | Direct function call |
| 1 | `0x6f16b8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x6f16bc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000c9, 8)` | Load value from memory address |
| 3 | `0x6f16bc` | **PTRSUB** | `(unique, 0x10000039, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6f16bc` | **PTRSUB** | `(unique, 0x10000091, 8)` | `(unique, 0x10000039, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6f16bc` | **PTRSUB** | `(unique, 0x100000b9, 8)` | `(unique, 0x10000091, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6f16bc` | **PTRSUB** | `(unique, 0x100000c9, 8)` | `(unique, 0x100000b9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6f16c4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 8 | `0x6f16c4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x18, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x6f16c8` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 10 | `0x6f16c8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x6f16c8` | **COPY** | `(unique, 0x100000d9, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 12 | `0x6f16d4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 13 | `0x6f16d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x6f16e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 15 | `0x6f16e0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x6f16e0` | **PTRSUB** | `(unique, 0x10000049, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x6f16e0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000049, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x6f16e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000061, 8), (unique, 0x100000d9, 4)` | Store value to memory address |
| 19 | `0x6f16e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 20 | `0x6f16e4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x6f16e4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x6f16e4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x6f16e4` | **PTRSUB** | `(unique, 0x10000061, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x6f16e4` | **PTRSUB** | `(unique, 0x10000069, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x6f16e4` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x10000069, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x6f16e8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 27 | `0x6f16e8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x6f16ec` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (unique, 0x100000dd, 8)` | Integer equality comparison (==) |
| 29 | `0x6f16ec` | **CAST** | `(unique, 0x100000dd, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 30 | `0x6f16f0` | **CBRANCH** | `` | `(ram, 0x6f1708, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 31 | `0x6f16f4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32b480, 8)` | Direct function call |
| 32 | `0x6f16f4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x6f16f8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x37, 4)` | Integer equality comparison (==) |
| 34 | `0x6f16fc` | **CBRANCH** | `` | `(ram, 0x6f1708, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 35 | `0x6f1700` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x4c, 4)` | Direct copy/assignment of a value |
| 36 | `0x6f1704` | **BRANCH** | `` | `(ram, 0x6f170c, 1)` | Unconditional jump to target address |
| 37 | `0x6f1708` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 38 | `0x6f1708` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x6f170c` | **LOAD** | `(unique, 0x100000e5, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 40 | `0x6f170c` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(register, 0x4008, 4), (register, 0x4008, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x6f170c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x6f170c` | **PTRSUB** | `(unique, 0x10000079, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x6f170c` | **PTRSUB** | `(unique, 0x100000a9, 8)` | `(unique, 0x10000079, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x6f170c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000a9, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x6f170c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100000e5, 8)` | Type cast without changing bit representation |
| 46 | `0x6f1718` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327a90, 8), (register, 0x4000, 8), (register, 0x4008, 4), (co...` | Direct function call |
| 47 | `0x6f1718` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x6f171c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 49 | `0x6f171c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x6f171c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x6f172c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 52 | `0x6f172c` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| COPY | Direct copy/assignment of a value |
| STORE | Store value to memory address |
| INT_EQUAL | Integer equality comparison (==) |
| CAST | Type cast without changing bit representation |
| CBRANCH | Conditional branch based on boolean condition |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pPed | (register, 0x4008, 8) | ? | — | 28 | 365 | 337 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 94 | 96 | 2 |
| uVar2 | (unique, 0x100000d9, 4) | ? | — | 53 | 364 | 311 |
| iVar1 | (unique, 0x48f00, 4) | ? | — | 41 | 55 | 14 |
| this | (register, 0x4000, 8) | ? | — | 345 | 354 | 9 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 57 | 62 | 5 |
| AVar3 | (register, 0x4000, 4) | ? | — | 70 | 76 | 6 |
| AVar3 | (register, 0x4008, 4) | ? | — | 94 | 295 | 201 |
| AVar3 | (register, 0x4008, 4) | ? | — | 295 | 296 | 1 |
| AVar3 | (register, 0x4008, 4) | ? | — | 294 | 295 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CTaskSimpleTired * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| AVar3 | (register, 0x4008, 4) | 0x6f170c | CALL@0x6f1718 |

### SSA Def-Use Graph

Nodes: 10 | Edges: 26

## Decompiler AST

Nodes: 112 | Edges: 111

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6f1694 | — |
| block_1 | BlockNode | B1 | 0x6f16f4 | — |
| block_2 | BlockNode | B2 | 0x6f1708 | — |
| block_3 | BlockNode | B3 | 0x6f1700 | — |
| block_4 | BlockNode | B4 | 0x6f170c | — |
| stmt_0 | StmtNode | call | 0x6f16b8 | 0 |
| expr_1 | ExprNode | None (ram, 0x3313f0, 8), (register, 0x4008, 8), (const, 0x1, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x6f16b8 | 1 |
| expr_3 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1c, 4) | — | — |
| stmt_4 | StmtNode | load | 0x6f16bc | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000c9, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6f16bc | 3 |
| expr_7 | ExprNode | (unique, 0x10000039, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6f16bc | 4 |
| expr_9 | ExprNode | (unique, 0x10000091, 8) (unique, 0x10000039, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6f16bc | 5 |
| expr_11 | ExprNode | (unique, 0x100000b9, 8) (unique, 0x10000091, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6f16bc | 6 |
| expr_13 | ExprNode | (unique, 0x100000c9, 8) (unique, 0x100000b9, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | load | 0x6f16c4 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6f16c4 | 8 |
| expr_17 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x18, 8), (const, 0x8, 8) | — | — |
| stmt_18 | StmtNode | call | 0x6f16c8 | 9 |
| expr_19 | ExprNode | None (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6f16c8 | 10 |
| expr_21 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x24, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x6f16c8 | 11 |
| expr_23 | ExprNode | (unique, 0x100000d9, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_24 | StmtNode | load | 0x6f16d4 | 12 |
| expr_25 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6f16d4 | 13 |
| expr_27 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_28 | StmtNode | store | 0x6f16e0 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x6f16e0 | 15 |
| expr_31 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x31, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x6f16e0 | 16 |
| expr_33 | ExprNode | (unique, 0x10000049, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6f16e0 | 17 |
| expr_35 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000049, 8), (const, 0x8, 8) | — | — |
| stmt_36 | StmtNode | store | 0x6f16e4 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000061, 8), (unique, 0x100000d9, 4) | — | — |
| stmt_38 | StmtNode | store | 0x6f16e4 | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48f00, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x6f16e4 | 20 |
| expr_41 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x35, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x6f16e4 | 21 |
| expr_43 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x37, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x6f16e4 | 22 |
| expr_45 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6f16e4 | 23 |
| expr_47 | ExprNode | (unique, 0x10000061, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6f16e4 | 24 |
| expr_49 | ExprNode | (unique, 0x10000069, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6f16e4 | 25 |
| expr_51 | ExprNode | (unique, 0x73e00, 8) (unique, 0x10000069, 8), (const, 0x4, 8) | — | — |
| stmt_52 | StmtNode | call | 0x6f16e8 | 26 |
| expr_53 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x6f16e8 | 27 |
| expr_55 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x39, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x6f16ec | 28 |
| expr_57 | ExprNode | (register, 0x108, 1) (register, 0x4000, 8), (unique, 0x100000dd, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6f16ec | 29 |
| expr_59 | ExprNode | (unique, 0x100000dd, 8) (register, 0x4008, 8) | — | — |
| stmt_60 | StmtNode | branch | 0x6f16f0 | 30 |
| expr_61 | ExprNode | None (ram, 0x6f1708, 1), (register, 0x108, 1) | — | — |
| stmt_62 | StmtNode | call | 0x6f16f4 | 31 |
| expr_63 | ExprNode | (register, 0x4000, 4) (ram, 0x32b480, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6f16f4 | 32 |
| expr_65 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x46, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x6f16f8 | 33 |
| expr_67 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x37, 4) | — | — |
| stmt_68 | StmtNode | branch | 0x6f16fc | 34 |
| expr_69 | ExprNode | None (ram, 0x6f1708, 1), (register, 0x108, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x6f1700 | 35 |
| expr_71 | ExprNode | (register, 0x4008, 4) (const, 0x4c, 4) | — | — |
| stmt_72 | StmtNode | branch | 0x6f1704 | 36 |
| expr_73 | ExprNode | None (ram, 0x6f170c, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x6f1708 | 37 |
| expr_75 | ExprNode | (register, 0x4008, 4) (const, 0x0, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x6f1708 | 38 |
| expr_77 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_78 | StmtNode | load | 0x6f170c | 39 |
| expr_79 | ExprNode | (unique, 0x100000e5, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x6f170c | 40 |
| expr_81 | ExprNode | (register, 0x4008, 4) (register, 0x4008, 4), (register, 0x4008, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x6f170c | 41 |
| expr_83 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x6f170c | 42 |
| expr_85 | ExprNode | (unique, 0x10000079, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x6f170c | 43 |
| expr_87 | ExprNode | (unique, 0x100000a9, 8) (unique, 0x10000079, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x6f170c | 44 |
| expr_89 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000a9, 8), (const, 0x20, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x6f170c | 45 |
| expr_91 | ExprNode | (register, 0x4000, 8) (unique, 0x100000e5, 8) | — | — |
| stmt_92 | StmtNode | call | 0x6f1718 | 46 |
| expr_93 | ExprNode | (register, 0x4000, 8) (ram, 0x327a90, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_94 | StmtNode | assignment | 0x6f1718 | 47 |
| expr_95 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x5e, 4) | — | — |
| stmt_96 | StmtNode | store | 0x6f171c | 48 |
| expr_97 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x6f171c | 49 |
| expr_99 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x60, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x6f171c | 50 |
| expr_101 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_102 | StmtNode | return | 0x6f172c | 51 |
| expr_103 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x6f172c | 52 |
| expr_105 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6f16b8 | (ram, 0x3313f0, 8)((register, 0x4008, 8), (const, 0x1, 4)) |  | (ram, 0x3313f0, 8), (register, 0x4008, 8), (const, 0x1, 4) | inferred |
| 1 | 0x6f16b8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1c, 4) | inferred |
| 2 | 0x6f16bc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000c9, 8) | exact |
| 3 | 0x6f16bc | (unique, 0x10000039, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000039, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 4 | 0x6f16bc | (unique, 0x10000091, 8) = ptrsub((unique, 0x10000039, 8), (const, 0x0, 8)) | (unique, 0x10000091, 8) | (unique, 0x10000039, 8), (const, 0x0, 8) | inferred |
| 5 | 0x6f16bc | (unique, 0x100000b9, 8) = ptrsub((unique, 0x10000091, 8), (const, 0x0, 8)) | (unique, 0x100000b9, 8) | (unique, 0x10000091, 8), (const, 0x0, 8) | inferred |
| 6 | 0x6f16bc | (unique, 0x100000c9, 8) = ptrsub((unique, 0x100000b9, 8), (const, 0x0, 8)) | (unique, 0x100000c9, 8) | (unique, 0x100000b9, 8), (const, 0x0, 8) | inferred |
| 7 | 0x6f16c4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 8 | 0x6f16c4 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x18, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x18, 8), (const, 0x8, 8) | inferred |
| 9 | 0x6f16c8 | (register, 0x4040, 8)((register, 0x4008, 8)) |  | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 10 | 0x6f16c8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x24, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x24, 4) | inferred |
| 11 | 0x6f16c8 | (unique, 0x100000d9, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x100000d9, 4) | (ram, 0xcdc558, 4) | inferred |
| 12 | 0x6f16d4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 13 | 0x6f16d4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 14 | 0x6f16e0 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 15 | 0x6f16e0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x31, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x31, 4) | inferred |
| 16 | 0x6f16e0 | (unique, 0x10000049, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0x10000049, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 17 | 0x6f16e0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000049, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000049, 8), (const, 0x8, 8) | inferred |
| 18 | 0x6f16e4 | *((unique, 0x10000061, 8)) = (unique, 0x100000d9, 4) |  | (const, 0x1b1, 4), (unique, 0x10000061, 8), (unique, 0x100000d9, 4) | exact |
| 19 | 0x6f16e4 | *((unique, 0x73e00, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48f00, 4) | exact |
| 20 | 0x6f16e4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x35, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x35, 4) | inferred |
| 21 | 0x6f16e4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x37, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x37, 4) | inferred |
| 22 | 0x6f16e4 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 23 | 0x6f16e4 | (unique, 0x10000061, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000061, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 24 | 0x6f16e4 | (unique, 0x10000069, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0x10000069, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 25 | 0x6f16e4 | (unique, 0x73e00, 8) = ptrsub((unique, 0x10000069, 8), (const, 0x4, 8)) | (unique, 0x73e00, 8) | (unique, 0x10000069, 8), (const, 0x4, 8) | inferred |
| 26 | 0x6f16e8 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 27 | 0x6f16e8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x39, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x39, 4) | inferred |
| 28 | 0x6f16ec | (register, 0x108, 1) = int_equal((register, 0x4000, 8), (unique, 0x100000dd, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (unique, 0x100000dd, 8) | inferred |
| 29 | 0x6f16ec | (unique, 0x100000dd, 8) = cast((register, 0x4008, 8)) | (unique, 0x100000dd, 8) | (register, 0x4008, 8) | inferred |
| 30 | 0x6f16f0 | if ((register, 0x108, 1)) goto (ram, 0x6f1708, 1) |  | (ram, 0x6f1708, 1), (register, 0x108, 1) | inferred |
| 31 | 0x6f16f4 | (register, 0x4000, 4) = (ram, 0x32b480, 8)() | (register, 0x4000, 4) | (ram, 0x32b480, 8) | inferred |
| 32 | 0x6f16f4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x46, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x46, 4) | inferred |
| 33 | 0x6f16f8 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x37, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x37, 4) | inferred |
| 34 | 0x6f16fc | if ((register, 0x108, 1)) goto (ram, 0x6f1708, 1) |  | (ram, 0x6f1708, 1), (register, 0x108, 1) | inferred |
| 35 | 0x6f1700 | (register, 0x4008, 4) = copy((const, 0x4c, 4)) | (register, 0x4008, 4) | (const, 0x4c, 4) | inferred |
| 36 | 0x6f1704 | branch((ram, 0x6f170c, 1)) |  | (ram, 0x6f170c, 1) | inferred |
| 37 | 0x6f1708 | (register, 0x4008, 4) = copy((const, 0x0, 4)) | (register, 0x4008, 4) | (const, 0x0, 4) | inferred |
| 38 | 0x6f1708 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 39 | 0x6f170c | (unique, 0x100000e5, 8) = *((const, 0x1b1, 4)) | (unique, 0x100000e5, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 40 | 0x6f170c | (register, 0x4008, 4) = phi((register, 0x4008, 4), (register, 0x4008, 4)) | (register, 0x4008, 4) | (register, 0x4008, 4), (register, 0x4008, 4) | inferred |
| 41 | 0x6f170c | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 42 | 0x6f170c | (unique, 0x10000079, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000079, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 43 | 0x6f170c | (unique, 0x100000a9, 8) = ptrsub((unique, 0x10000079, 8), (const, 0x0, 8)) | (unique, 0x100000a9, 8) | (unique, 0x10000079, 8), (const, 0x0, 8) | inferred |
| 44 | 0x6f170c | (unique, 0xc200, 8) = ptrsub((unique, 0x100000a9, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x100000a9, 8), (const, 0x20, 8) | inferred |
| 45 | 0x6f170c | (register, 0x4000, 8) = cast((unique, 0x100000e5, 8)) | (register, 0x4000, 8) | (unique, 0x100000e5, 8) | inferred |
| 46 | 0x6f1718 | (register, 0x4000, 8) = (ram, 0x327a90, 8)((register, 0x4000, 8), (register, 0x4008, 4), (const, 0xa, 4), (const, 0x40800000, 4)) | (register, 0x4000, 8) | (ram, 0x327a90, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 47 | 0x6f1718 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x5e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x5e, 4) | inferred |
| 48 | 0x6f171c | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 49 | 0x6f171c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x60, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x60, 4) | inferred |
| 50 | 0x6f171c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 51 | 0x6f172c | return  |  | (const, 0x0, 8) | inferred |
| 52 | 0x6f172c | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x6f1694\n0x6f16f0"]
    BB1["Block 1\n0x6f16f4\n0x6f16fc"]
    BB2["Block 2\n0x6f1708\n0x6f1708"]
    BB3["Block 3\n0x6f1700\n0x6f1704"]
    BB4["Block 4\n0x6f170c\n0x6f172c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6f1694 | 0x6f16f0 | 0 | 2 |
| 1 | 0x6f16f4 | 0x6f16fc | 1 | 2 |
| 2 | 0x6f1708 | 0x6f1708 | 2 | 1 |
| 3 | 0x6f1700 | 0x6f1704 | 1 | 1 |
| 4 | 0x6f170c | 0x6f172c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x6f1694\n0x6f16f3"]
    BB1["Block 1\n0x6f16f4\n0x6f16ff"]
    BB2["Block 2\n0x6f1700\n0x6f1707"]
    BB3["Block 3\n0x6f1708\n0x6f170b"]
    BB4["Block 4\n0x6f170c\n0x6f172f"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB4
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6f1694 | 0x6f16f3 | 24 |
| 1 | 0x6f16f4 | 0x6f16ff | 3 |
| 2 | 0x6f1700 | 0x6f1707 | 2 |
| 3 | 0x6f1708 | 0x6f170b | 1 |
| 4 | 0x6f170c | 0x6f172f | 9 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 1 | 3 |
| 0 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CTaskSimpleTired * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3313f0, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000061, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x32b480, 8) |
| call_arg | callee: (ram, 0x327a90, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    StartAnim["StartAnim"]
    SetMoveState_callee["SetMoveState"]
    StartAnim -->|"call"| SetMoveState_callee
    None_callee[""]
    StartAnim --->|"indirect"| None_callee
    FindPlayerPed_callee["FindPlayerPed"]
    StartAnim -->|"call"| FindPlayerPed_callee
    GetDefaultPlayerMotionGroup_callee["GetDefaultPlayerMotionGroup"]
    StartAnim -->|"call"| GetDefaultPlayerMotionGroup_callee
    BlendAnimation_callee["BlendAnimation"]
    StartAnim -->|"call"| BlendAnimation_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetMoveState` | `CPed` | `0x3313f0` | `0x6f16b8` | No | Yes | SetMoveState |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6f16c8` | Yes | No |  |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x6f16e8` | No | Yes | FindPlayerPed |
| `GetDefaultPlayerMotionGroup` | `CClothes` | `0x32b480` | `0x6f16f4` | No | Yes | GetDefaultPlayerMotionGroup |
| `BlendAnimation` | `CAnimManager` | `0x327a90` | `0x6f1718` | No | Yes | BlendAnimation |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87f6f0` | — | — | INDIRECTION | No | Yes |
| `0x8ed780` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskSimpleTired::StartAnim | CTaskSimpleTired | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleTired`

```mermaid
classDiagram
    class CTaskSimpleTired {
        CTaskSimple super_CTaskSimple
        int m_iDuration
        CTaskTimer m_timer
        CAnimBlendAssociation * m_pAnim
        CTaskSimpleTired()
        CTaskSimpleTired()
        virtual ~CTaskSimpleTired()
        virtual ~CTaskSimpleTired()
        virtual ProcessPed()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x934890`
