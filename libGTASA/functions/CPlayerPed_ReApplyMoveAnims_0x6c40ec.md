# Function: `ReApplyMoveAnims`

> **Qualified Name:** `CPlayerPed::ReApplyMoveAnims`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6c40ec` |
| **Signature** | `void ReApplyMoveAnims(CPlayerPed * this)` |
| **Return Type** | `void` |
| **Namespace** | `CPlayerPed` |
| **Class** | `CPlayerPed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 45 |
| **Body Range** | `0x6c40ec` .. `0x6c419f` |

## Function Metadata

**Comment:**

PlayerPed.cpp:1185
DWARF DIE: e18c32
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ReApplyMoveAnims(CPlayerPed * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6c40ec
 * Qualified namespace: CPlayerPed
 * Class / struct (namespace): CPlayerPed
 * Signature: void ReApplyMoveAnims(CPlayerPed * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RpAnimBlendClumpGetAssociation @ 0x32fca0 | (global)
 * CALLEE: GetAnimAssociation @ 0x322350 | CAnimManager
 * CALLEE: AddAnimation @ 0x319800 | CAnimManager
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: long | long
 * TYPE: CAnimBlendAssociation * | CAnimBlendAssociation
 * TYPE: AnimationId | AnimationId
 * TYPE: CAnimBlendStaticAssociation * | CAnimBlendStaticAssociation
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PlayerPed.cpp:1185
   DWARF DIE: e18c32
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ReApplyMoveAnims(CPlayerPed * this) */

void __thiscall CPlayerPed::ReApplyMoveAnims(CPlayerPed *this)

{
  AnimationId animId;
  CAnimBlendAssociation *pCVar1;
  CAnimBlendStaticAssociation *pCVar2;
  CAnimBlendAssociation *pCVar3;
  long lVar4;
  
                    /* Unresolved local var: CAnimBlendAssociation * pAnim@[???]
                       Unresolved local var: CAnimBlendStaticAssociation * pNeededAnim@[???]
                       Unresolved local var: AnimationId[5] moveAnims@[???] */
  lVar4 = 0;
  do {
                    /* Begin: lexical_block_0
                       Unresolved local var: int32 i@[???] */
    animId = *(AnimationId *)((long)&DAT_0085daf4 + lVar4);
    pCVar1 = RpAnimBlendClumpGetAssociation
                       ((RpClump *)(this->super_CPed).super_CPhysical.super_CEntity.m_pRwObject,
                        animId);
                    /* Begin: inline uint32 GetAnimHashKey(CAnimBlendAssociation * this) */
                    /* Begin: inline uint32 GetAnimHashKey(CAnimBlendStaticAssociation * this) */
    if ((pCVar1 != (CAnimBlendAssociation *)0x0) &&
       (pCVar2 = CAnimManager::GetAnimAssociation((this->super_CPed).m_motionAnimGroup,animId),
       pCVar1->m_pAnimBlendHierarchy->m_hashKey != pCVar2->m_pAnimBlendHierarchy->m_hashKey)) {
                    /* Begin: lexical_block_0_2
                       Unresolved local var: CAnimBlendAssociation * pNewAnim@[???] */
      pCVar3 = CAnimManager::AddAnimation
                         ((RpClump *)(this->super_CPed).super_CPhysical.super_CEntity.m_pRwObject,
                          (this->super_CPed).m_motionAnimGroup,animId);
      pCVar3->m_fBlendDelta = pCVar1->m_fBlendDelta;
      pCVar3->m_fBlendAmount = pCVar1->m_fBlendAmount;
                    /* Begin: inline void SetFlag(CAnimBlendAssociation * this, uint32 flag) */
      pCVar1->m_fBlendDelta = -1000.0;
      pCVar1->m_bitsFlag = pCVar1->m_bitsFlag | 4;
    }
    lVar4 = lVar4 + 4;
  } while (lVar4 != 0x14);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6c4108` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1 | `0x6c4114` | **INT_ADD** | `(unique, 0x10000131, 8)` | `(unique, 0x10000129, 8), (register, 0x40b0, 8)` | Integer addition |
| 2 | `0x6c4114` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 3 | `0x6c4114` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4 | `0x6c4114` | **PTRSUB** | `(unique, 0x10000029, 8)` | `(const, 0x0, 8), (const, 0x85daf4, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6c4114` | **CAST** | `(unique, 0x10000129, 8)` | `(unique, 0x10000029, 8)` | Type cast without changing bit representation |
| 6 | `0x6c4114` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000131, 8)` | Type cast without changing bit representation |
| 7 | `0x6c4118` | **LOAD** | `(unique, 0x10000139, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 8 | `0x6c4118` | **PTRSUB** | `(unique, 0x10000031, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x6c4118` | **PTRSUB** | `(unique, 0x100000c9, 8)` | `(unique, 0x10000031, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x6c4118` | **PTRSUB** | `(unique, 0x100000f9, 8)` | `(unique, 0x100000c9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x6c4118` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000f9, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x6c4118` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000139, 8)` | Type cast without changing bit representation |
| 13 | `0x6c4120` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fca0, 8), (register, 0x4000, 8), (unique, 0x49a00, 4)` | Direct function call |
| 14 | `0x6c4128` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 15 | `0x6c4128` | **CBRANCH** | `` | `(ram, 0x6c4180, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 16 | `0x6c412c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 17 | `0x6c412c` | **PTRSUB** | `(unique, 0x10000041, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x6c412c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000041, 8), (const, 0x630, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x6c4134` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322350, 8), (unique, 0x48f00, 4), (unique, 0x49a00, 4)` | Direct function call |
| 20 | `0x6c4138` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 21 | `0x6c4138` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x6c413c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 23 | `0x6c413c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x6c4140` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000061, 8)` | Load value from memory address |
| 25 | `0x6c4140` | **PTRSUB** | `(unique, 0x10000061, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x6c4144` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000069, 8)` | Load value from memory address |
| 27 | `0x6c4144` | **PTRSUB** | `(unique, 0x10000069, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x6c4148` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Integer inequality comparison (!=) |
| 29 | `0x6c414c` | **CBRANCH** | `` | `(ram, 0x6c4180, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 30 | `0x6c4150` | **LOAD** | `(unique, 0x10000141, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 31 | `0x6c4150` | **PTRSUB** | `(unique, 0x10000071, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x6c4150` | **PTRSUB** | `(unique, 0x100000e1, 8)` | `(unique, 0x10000071, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x6c4150` | **PTRSUB** | `(unique, 0x10000109, 8)` | `(unique, 0x100000e1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x6c4150` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000109, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x6c4150` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000141, 8)` | Type cast without changing bit representation |
| 36 | `0x6c4154` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 37 | `0x6c4154` | **PTRSUB** | `(unique, 0x10000081, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x6c4154` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000081, 8), (const, 0x630, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x6c415c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319800, 8), (register, 0x4000, 8), (unique, 0x48f00, 4), (uni...` | Direct function call |
| 40 | `0x6c4160` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 41 | `0x6c4160` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x6c4164` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 43 | `0x6c4164` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x6c4168` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 45 | `0x6c4168` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x6c416c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 47 | `0x6c416c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x6c4170` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 49 | `0x6c4170` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x6c4174` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc47a0000, 4)` | Store value to memory address |
| 51 | `0x6c4174` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x6c4178` | **INT_OR** | `(unique, 0x59b00, 2)` | `(unique, 0x4a500, 2), (const, 0x4, 2)` | Bitwise OR |
| 53 | `0x6c417c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2)` | Store value to memory address |
| 54 | `0x6c417c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x6c4180` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x4, 8)` | Integer addition |
| 56 | `0x6c4184` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x14, 8)` | Integer inequality comparison (!=) |
| 57 | `0x6c4188` | **CBRANCH** | `` | `(ram, 0x6c4114, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 58 | `0x6c419c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| INT_OR | Bitwise OR |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 341 | 351 | 10 |
| lVar4 | (unique, 0x23700, 8) | ? | — | 113 | 278 | 165 |
| lVar4 | (register, 0x40b0, 8) | ? | — | 45 | 278 | 233 |
| lVar4 | (register, 0x40b0, 8) | ? | — | 33 | 278 | 245 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 89 | 356 | 267 |
| animId | (unique, 0x49a00, 4) | ? | — | 46 | 89 | 43 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 61 | 346 | 285 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 52 | 359 | 307 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPlayerPed * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar4 | (register, 0x40b0, 8) | 0x6c4114 | INT_ADD@0x6c4114, INT_ADD@0x6c4180 |

### SSA Def-Use Graph

Nodes: 8 | Edges: 29

## Decompiler AST

Nodes: 125 | Edges: 124

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6c40ec | — |
| block_1 | BlockNode | B1 | 0x6c4114 | — |
| block_2 | BlockNode | B2 | 0x6c412c | — |
| block_3 | BlockNode | B3 | 0x6c4150 | — |
| block_4 | BlockNode | B4 | 0x6c4180 | — |
| block_5 | BlockNode | B5 | 0x6c418c | — |
| stmt_0 | StmtNode | assignment | 0x6c4108 | 0 |
| expr_1 | ExprNode | (register, 0x40b0, 8) (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6c4114 | 1 |
| expr_3 | ExprNode | (unique, 0x10000131, 8) (unique, 0x10000129, 8), (register, 0x40b0, 8) | — | — |
| stmt_4 | StmtNode | load | 0x6c4114 | 2 |
| expr_5 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6c4114 | 3 |
| expr_7 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6c4114 | 4 |
| expr_9 | ExprNode | (unique, 0x10000029, 8) (const, 0x0, 8), (const, 0x85daf4, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6c4114 | 5 |
| expr_11 | ExprNode | (unique, 0x10000129, 8) (unique, 0x10000029, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6c4114 | 6 |
| expr_13 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000131, 8) | — | — |
| stmt_14 | StmtNode | load | 0x6c4118 | 7 |
| expr_15 | ExprNode | (unique, 0x10000139, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6c4118 | 8 |
| expr_17 | ExprNode | (unique, 0x10000031, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6c4118 | 9 |
| expr_19 | ExprNode | (unique, 0x100000c9, 8) (unique, 0x10000031, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6c4118 | 10 |
| expr_21 | ExprNode | (unique, 0x100000f9, 8) (unique, 0x100000c9, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6c4118 | 11 |
| expr_23 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000f9, 8), (const, 0x20, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6c4118 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 8) (unique, 0x10000139, 8) | — | — |
| stmt_26 | StmtNode | call | 0x6c4120 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 8) (ram, 0x32fca0, 8), (register, 0x4000, 8), (unique, 0x4... | — | — |
| stmt_28 | StmtNode | assignment | 0x6c4128 | 14 |
| expr_29 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | branch | 0x6c4128 | 15 |
| expr_31 | ExprNode | None (ram, 0x6c4180, 1), (unique, 0x31600, 1) | — | — |
| stmt_32 | StmtNode | load | 0x6c412c | 16 |
| expr_33 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6c412c | 17 |
| expr_35 | ExprNode | (unique, 0x10000041, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6c412c | 18 |
| expr_37 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000041, 8), (const, 0x630, 8) | — | — |
| stmt_38 | StmtNode | call | 0x6c4134 | 19 |
| expr_39 | ExprNode | (register, 0x4000, 8) (ram, 0x322350, 8), (unique, 0x48f00, 4), (unique, 0x49... | — | — |
| stmt_40 | StmtNode | load | 0x6c4138 | 20 |
| expr_41 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6c4138 | 21 |
| expr_43 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_44 | StmtNode | load | 0x6c413c | 22 |
| expr_45 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6c413c | 23 |
| expr_47 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_48 | StmtNode | load | 0x6c4140 | 24 |
| expr_49 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000061, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6c4140 | 25 |
| expr_51 | ExprNode | (unique, 0x10000061, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | load | 0x6c4144 | 26 |
| expr_53 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000069, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6c4144 | 27 |
| expr_55 | ExprNode | (unique, 0x10000069, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6c4148 | 28 |
| expr_57 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_58 | StmtNode | branch | 0x6c414c | 29 |
| expr_59 | ExprNode | None (ram, 0x6c4180, 1), (register, 0x108, 1) | — | — |
| stmt_60 | StmtNode | load | 0x6c4150 | 30 |
| expr_61 | ExprNode | (unique, 0x10000141, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6c4150 | 31 |
| expr_63 | ExprNode | (unique, 0x10000071, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6c4150 | 32 |
| expr_65 | ExprNode | (unique, 0x100000e1, 8) (unique, 0x10000071, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6c4150 | 33 |
| expr_67 | ExprNode | (unique, 0x10000109, 8) (unique, 0x100000e1, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6c4150 | 34 |
| expr_69 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000109, 8), (const, 0x20, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6c4150 | 35 |
| expr_71 | ExprNode | (register, 0x4000, 8) (unique, 0x10000141, 8) | — | — |
| stmt_72 | StmtNode | load | 0x6c4154 | 36 |
| expr_73 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6c4154 | 37 |
| expr_75 | ExprNode | (unique, 0x10000081, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x6c4154 | 38 |
| expr_77 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000081, 8), (const, 0x630, 8) | — | — |
| stmt_78 | StmtNode | call | 0x6c415c | 39 |
| expr_79 | ExprNode | (register, 0x4000, 8) (ram, 0x319800, 8), (register, 0x4000, 8), (unique, 0x4... | — | — |
| stmt_80 | StmtNode | load | 0x6c4160 | 40 |
| expr_81 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x6c4160 | 41 |
| expr_83 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_84 | StmtNode | store | 0x6c4164 | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x6c4164 | 43 |
| expr_87 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_88 | StmtNode | load | 0x6c4168 | 44 |
| expr_89 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x6c4168 | 45 |
| expr_91 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_92 | StmtNode | store | 0x6c416c | 46 |
| expr_93 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x6c416c | 47 |
| expr_95 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_96 | StmtNode | load | 0x6c4170 | 48 |
| expr_97 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x6c4170 | 49 |
| expr_99 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x46, 8) | — | — |
| stmt_100 | StmtNode | store | 0x6c4174 | 50 |
| expr_101 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc47a0000, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x6c4174 | 51 |
| expr_103 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x6c4178 | 52 |
| expr_105 | ExprNode | (unique, 0x59b00, 2) (unique, 0x4a500, 2), (const, 0x4, 2) | — | — |
| stmt_106 | StmtNode | store | 0x6c417c | 53 |
| expr_107 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2) | — | — |
| stmt_108 | StmtNode | assignment | 0x6c417c | 54 |
| expr_109 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x46, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x6c4180 | 55 |
| expr_111 | ExprNode | (unique, 0x23700, 8) (register, 0x40b0, 8), (const, 0x4, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x6c4184 | 56 |
| expr_113 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x14, 8) | — | — |
| stmt_114 | StmtNode | branch | 0x6c4188 | 57 |
| expr_115 | ExprNode | None (ram, 0x6c4114, 1), (register, 0x108, 1) | — | — |
| stmt_116 | StmtNode | return | 0x6c419c | 58 |
| expr_117 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6c4108 | (register, 0x40b0, 8) = copy((const, 0x0, 8)) | (register, 0x40b0, 8) | (const, 0x0, 8) | inferred |
| 1 | 0x6c4114 | (unique, 0x10000131, 8) = (unique, 0x10000129, 8) + (register, 0x40b0, 8) | (unique, 0x10000131, 8) | (unique, 0x10000129, 8), (register, 0x40b0, 8) | exact |
| 2 | 0x6c4114 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 3 | 0x6c4114 | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (unique, 0x23700, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (unique, 0x23700, 8) | inferred |
| 4 | 0x6c4114 | (unique, 0x10000029, 8) = ptrsub((const, 0x0, 8), (const, 0x85daf4, 8)) | (unique, 0x10000029, 8) | (const, 0x0, 8), (const, 0x85daf4, 8) | inferred |
| 5 | 0x6c4114 | (unique, 0x10000129, 8) = cast((unique, 0x10000029, 8)) | (unique, 0x10000129, 8) | (unique, 0x10000029, 8) | inferred |
| 6 | 0x6c4114 | (unique, 0xe300, 8) = cast((unique, 0x10000131, 8)) | (unique, 0xe300, 8) | (unique, 0x10000131, 8) | inferred |
| 7 | 0x6c4118 | (unique, 0x10000139, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000139, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 8 | 0x6c4118 | (unique, 0x10000031, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000031, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x6c4118 | (unique, 0x100000c9, 8) = ptrsub((unique, 0x10000031, 8), (const, 0x0, 8)) | (unique, 0x100000c9, 8) | (unique, 0x10000031, 8), (const, 0x0, 8) | inferred |
| 10 | 0x6c4118 | (unique, 0x100000f9, 8) = ptrsub((unique, 0x100000c9, 8), (const, 0x0, 8)) | (unique, 0x100000f9, 8) | (unique, 0x100000c9, 8), (const, 0x0, 8) | inferred |
| 11 | 0x6c4118 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000f9, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x100000f9, 8), (const, 0x20, 8) | inferred |
| 12 | 0x6c4118 | (register, 0x4000, 8) = cast((unique, 0x10000139, 8)) | (register, 0x4000, 8) | (unique, 0x10000139, 8) | inferred |
| 13 | 0x6c4120 | (register, 0x4000, 8) = (ram, 0x32fca0, 8)((register, 0x4000, 8), (unique, 0x49a00, 4)) | (register, 0x4000, 8) | (ram, 0x32fca0, 8), (register, 0x4000, 8), (unique, 0x49a00, 4) | inferred |
| 14 | 0x6c4128 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 15 | 0x6c4128 | if ((unique, 0x31600, 1)) goto (ram, 0x6c4180, 1) |  | (ram, 0x6c4180, 1), (unique, 0x31600, 1) | inferred |
| 16 | 0x6c412c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 17 | 0x6c412c | (unique, 0x10000041, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000041, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 18 | 0x6c412c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000041, 8), (const, 0x630, 8)) | (unique, 0xc000, 8) | (unique, 0x10000041, 8), (const, 0x630, 8) | inferred |
| 19 | 0x6c4134 | (register, 0x4000, 8) = (ram, 0x322350, 8)((unique, 0x48f00, 4), (unique, 0x49a00, 4)) | (register, 0x4000, 8) | (ram, 0x322350, 8), (unique, 0x48f00, 4), (unique, 0x49a00, 4) | inferred |
| 20 | 0x6c4138 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 21 | 0x6c4138 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 22 | 0x6c413c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 23 | 0x6c413c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 24 | 0x6c4140 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000061, 8) | exact |
| 25 | 0x6c4140 | (unique, 0x10000061, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000061, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 26 | 0x6c4144 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000069, 8) | exact |
| 27 | 0x6c4144 | (unique, 0x10000069, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x10000069, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 28 | 0x6c4148 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 29 | 0x6c414c | if ((register, 0x108, 1)) goto (ram, 0x6c4180, 1) |  | (ram, 0x6c4180, 1), (register, 0x108, 1) | inferred |
| 30 | 0x6c4150 | (unique, 0x10000141, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000141, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 31 | 0x6c4150 | (unique, 0x10000071, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000071, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 32 | 0x6c4150 | (unique, 0x100000e1, 8) = ptrsub((unique, 0x10000071, 8), (const, 0x0, 8)) | (unique, 0x100000e1, 8) | (unique, 0x10000071, 8), (const, 0x0, 8) | inferred |
| 33 | 0x6c4150 | (unique, 0x10000109, 8) = ptrsub((unique, 0x100000e1, 8), (const, 0x0, 8)) | (unique, 0x10000109, 8) | (unique, 0x100000e1, 8), (const, 0x0, 8) | inferred |
| 34 | 0x6c4150 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000109, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x10000109, 8), (const, 0x20, 8) | inferred |
| 35 | 0x6c4150 | (register, 0x4000, 8) = cast((unique, 0x10000141, 8)) | (register, 0x4000, 8) | (unique, 0x10000141, 8) | inferred |
| 36 | 0x6c4154 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 37 | 0x6c4154 | (unique, 0x10000081, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000081, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 38 | 0x6c4154 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000081, 8), (const, 0x630, 8)) | (unique, 0xc000, 8) | (unique, 0x10000081, 8), (const, 0x630, 8) | inferred |
| 39 | 0x6c415c | (register, 0x4000, 8) = (ram, 0x319800, 8)((register, 0x4000, 8), (unique, 0x48f00, 4), (unique, 0x49a00, 4)) | (register, 0x4000, 8) | (ram, 0x319800, 8), (register, 0x4000, 8), (unique, 0x48f00, 4), (u... | inferred |
| 40 | 0x6c4160 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 41 | 0x6c4160 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 42 | 0x6c4164 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 43 | 0x6c4164 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 44 | 0x6c4168 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 45 | 0x6c4168 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 46 | 0x6c416c | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 47 | 0x6c416c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 48 | 0x6c4170 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 49 | 0x6c4170 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x46, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x46, 8) | inferred |
| 50 | 0x6c4174 | *((unique, 0xc000, 8)) = (const, 0xc47a0000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc47a0000, 4) | exact |
| 51 | 0x6c4174 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 52 | 0x6c4178 | (unique, 0x59b00, 2) = int_or((unique, 0x4a500, 2), (const, 0x4, 2)) | (unique, 0x59b00, 2) | (unique, 0x4a500, 2), (const, 0x4, 2) | inferred |
| 53 | 0x6c417c | *((unique, 0xbe00, 8)) = (unique, 0x59b00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2) | exact |
| 54 | 0x6c417c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x46, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x46, 8) | inferred |
| 55 | 0x6c4180 | (unique, 0x23700, 8) = (register, 0x40b0, 8) + (const, 0x4, 8) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x4, 8) | exact |
| 56 | 0x6c4184 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x14, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x14, 8) | inferred |
| 57 | 0x6c4188 | if ((register, 0x108, 1)) goto (ram, 0x6c4114, 1) |  | (ram, 0x6c4114, 1), (register, 0x108, 1) | inferred |
| 58 | 0x6c419c | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x6c40ec\n0x6c4110"]
    BB1["Block 1\n0x6c4114\n0x6c4128"]
    BB2["Block 2\n0x6c412c\n0x6c414c"]
    BB3["Block 3\n0x6c4150\n0x6c417c"]
    BB4["Block 4\n0x6c4180\n0x6c4188"]
    BB5["Block 5\n0x6c418c\n0x6c419c"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6c40ec | 0x6c4110 | 0 | 1 |
| 1 | 0x6c4114 | 0x6c4128 | 2 | 2 |
| 2 | 0x6c412c | 0x6c414c | 1 | 2 |
| 3 | 0x6c4150 | 0x6c417c | 1 | 1 |
| 4 | 0x6c4180 | 0x6c4188 | 3 | 2 |
| 5 | 0x6c418c | 0x6c419c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x6c40ec\n0x6c4113"]
    BB1["Block 1\n0x6c4114\n0x6c412b"]
    BB2["Block 2\n0x6c412c\n0x6c414f"]
    BB3["Block 3\n0x6c4150\n0x6c417f"]
    BB4["Block 4\n0x6c4180\n0x6c418b"]
    BB5["Block 5\n0x6c418c\n0x6c419f"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB1
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6c40ec | 0x6c4113 | 10 |
| 1 | 0x6c4114 | 0x6c412b | 6 |
| 2 | 0x6c412c | 0x6c414f | 9 |
| 3 | 0x6c4150 | 0x6c417f | 12 |
| 4 | 0x6c4180 | 0x6c418b | 3 |
| 5 | 0x6c418c | 0x6c419f | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 1 | 4 |
| 4 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPlayerPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32fca0, 8) |
| call_arg | callee: (ram, 0x322350, 8) |
| call_arg | callee: (ram, 0x319800, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ReApplyMoveAnims["ReApplyMoveAnims"]
    RpAnimBlendClumpGetAssociation_callee["RpAnimBlendClumpGetAssociation"]
    ReApplyMoveAnims -->|"call"| RpAnimBlendClumpGetAssociation_callee
    GetAnimAssociation_callee["GetAnimAssociation"]
    ReApplyMoveAnims -->|"call"| GetAnimAssociation_callee
    AddAnimation_callee["AddAnimation"]
    ReApplyMoveAnims -->|"call"| AddAnimation_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RpAnimBlendClumpGetAssociation` | `—` | `0x32fca0` | `0x6c4120` | No | Yes | RpAnimBlendClumpGetAssociation |
| `GetAnimAssociation` | `CAnimManager` | `0x322350` | `0x6c4134` | No | Yes | GetAnimAssociation |
| `AddAnimation` | `CAnimManager` | `0x319800` | `0x6c415c` | No | Yes | AddAnimation |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87e078` | — | — | INDIRECTION | No | Yes |
| `0x8e78f0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CPlayerPed::ReApplyMoveAnims | CPlayerPed | WRITE | Yes | Yes |

## Class Context: `CPlayerPed`

```mermaid
classDiagram
    class CPlayerPed {
        CPed super_CPed
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        IsHidden()
        HandleMeleeTargeting()
        SetupPlayerPed()
        GetButtonSprintResults()
        GetWeaponRadiusOnScreen()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9330e8`
