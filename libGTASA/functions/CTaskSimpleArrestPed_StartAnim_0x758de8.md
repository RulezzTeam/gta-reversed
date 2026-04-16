# Function: `StartAnim`

> **Qualified Name:** `CTaskSimpleArrestPed::StartAnim`

| Property | Value |
| -------- | ----- |
| **Address** | `0x758de8` |
| **Signature** | `void StartAnim(CTaskSimpleArrestPed * this, CPed * pPed)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleArrestPed` |
| **Class** | `CTaskSimpleArrestPed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 63 |
| **Body Range** | `0x758de8` .. `0x758ee3` |

## Function Metadata

**Comment:**

TaskPolice.cpp:141
DWARF DIE: 1047eca
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void StartAnim(CTaskSimpleArrestPed * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x758de8
 * Qualified namespace: CTaskSimpleArrestPed
 * Class / struct (namespace): CTaskSimpleArrestPed
 * Signature: void StartAnim(CTaskSimpleArrestPed * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: BlendAnimation @ 0x327a90 | CAnimManager
 * CALLEE: SetDeleteCallback @ 0x3220d0 | CAnimBlendAssociation
 * CALLEE: IsPlayer @ 0x328750 | CPed
 * CALLEE: Say @ 0x325d10 | CPed
 * CALLEE: CanSetPedState @ 0x32e1e0 | CPed
 * CALLEE: SetPedState @ 0x31cd70 | CPed
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: CAnimBlendAssociation * | CAnimBlendAssociation
 * TYPE: CCopPed * * | CCopPed
 * TYPE: ulong | ulong
 * TYPE: CPedFlags * | CPedFlags
 * TYPE: undefined1 * | undefined1
 * TYPE: bool | bool
 * TYPE: CTaskSimpleArrestPed * | CTaskSimpleArrestPed
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskPolice.cpp:141
   DWARF DIE: 1047eca
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void StartAnim(CTaskSimpleArrestPed * this, CPed * pPed) */

void __thiscall CTaskSimpleArrestPed::StartAnim(CTaskSimpleArrestPed *this,CPed *pPed)

{
  CPedFlags *pCVar1;
  undefined1 *puVar2;
  bool bVar3;
  CAnimBlendAssociation *pCVar4;
  CCopPed **ppAddress;
  ulong uVar5;
  
  pCVar4 = CAnimManager::BlendAnimation
                     ((RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject,ANIM_STD_PED,
                      ANIM_STD_ARREST,4.0);
  this->m_pAnim = pCVar4;
                    /* Begin: inline void SetFlag(CAnimBlendAssociation * this, uint32 flag) */
  pCVar4->m_bitsFlag = pCVar4->m_bitsFlag | 1;
  CAnimBlendAssociation::SetDeleteCallback(this->m_pAnim,FinishAnimArrestPedCB,this);
  bVar3 = CPed::IsPlayer(this->m_pArrestedPed);
  if (bVar3) {
    CPed::Say(pPed,0xd,0,1.0,'\x01','\x01','\x01');
  }
  bVar3 = CPed::CanSetPedState(this->m_pArrestedPed);
  if (bVar3) {
    CPed::SetPedState(this->m_pArrestedPed,PED_ARRESTED);
  }
  if (((pPed->m_nPedType == 6) && ((uint)this->m_pArrestedPed->m_nPedType < 2)) &&
     (ppAddress = &this->m_pArrestedPed->m_pPlayerData->m_ArrestingOfficer,
     *ppAddress == (CCopPed *)0x0)) {
                    /* Begin: lexical_block_4
                       Unresolved local var: CPlayerPedData * pPlayerData@[???] */
    *ppAddress = (CCopPed *)pPed;
    CEntity::RegisterReference((CEntity *)pPed,(CEntity **)ppAddress);
  }
  pCVar1 = &this->m_pArrestedPed->m_nPedFlags;
  puVar2 = &(this->m_pArrestedPed->m_nPedFlags).field_0x8;
  uVar5 = *(ulong *)puVar2;
  *(undefined8 *)pCVar1 = *(undefined8 *)pCVar1;
  *(ulong *)puVar2 = uVar5 | 0x40;
  CPed::SetPedState(pPed,PED_ARREST_PLAYER);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x758df8` | **LOAD** | `(unique, 0x1000010d, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x758df8` | **PTRSUB** | `(unique, 0x1000005d, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x758df8` | **PTRSUB** | `(unique, 0x100000ed, 8)` | `(unique, 0x1000005d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x758df8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000ed, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x758df8` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x1000010d, 8)` | Type cast without changing bit representation |
| 5 | `0x758e10` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327a90, 8), (register, 0x4040, 8), (const, 0x0, 4), (const, 0...` | Direct function call |
| 6 | `0x758e14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 7 | `0x758e14` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x758e18` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 9 | `0x758e18` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x758e24` | **INT_OR** | `(unique, 0x59b00, 2)` | `(unique, 0x4a500, 2), (const, 0x1, 2)` | Bitwise OR |
| 11 | `0x758e28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2)` | Store value to memory address |
| 12 | `0x758e28` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x758e2c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 14 | `0x758e2c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x758e34` | **CALL** | `` | `(ram, 0x3220d0, 8), (register, 0x4000, 8), (unique, 0x10000055, 8), (...` | Direct function call |
| 16 | `0x758e34` | **PTRSUB** | `(unique, 0x10000055, 8)` | `(const, 0x0, 8), (const, 0x758dd8, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x758e38` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 18 | `0x758e38` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x758e3c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4000, 8)` | Direct function call |
| 20 | `0x758e40` | **CBRANCH** | `` | `(ram, 0x758e64, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 21 | `0x758e60` | **CALL** | `` | `(ram, 0x325d10, 8), (register, 0x4008, 8), (const, 0xd, 2), (const, 0...` | Direct function call |
| 22 | `0x758e64` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 23 | `0x758e64` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x758e68` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32e1e0, 8), (register, 0x4000, 8)` | Direct function call |
| 25 | `0x758e6c` | **CBRANCH** | `` | `(ram, 0x758e7c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 26 | `0x758e70` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 27 | `0x758e70` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x758e78` | **CALL** | `` | `(ram, 0x31cd70, 8), (register, 0x4000, 8), (const, 0x3f, 4)` | Direct function call |
| 29 | `0x758e7c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 30 | `0x758e7c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x758e80` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x6, 4)` | Integer equality comparison (==) |
| 32 | `0x758e84` | **CBRANCH** | `` | `(ram, 0x758eb0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 33 | `0x758e88` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 34 | `0x758e88` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x758e8c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 36 | `0x758e8c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x758e94` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x10000115, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 38 | `0x758e94` | **CBRANCH** | `` | `(ram, 0x758eb0, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 39 | `0x758e94` | **CAST** | `(unique, 0x10000115, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 40 | `0x758e98` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 41 | `0x758e98` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x758e9c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 43 | `0x758e9c` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x758ea0` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 45 | `0x758ea0` | **CBRANCH** | `` | `(ram, 0x758eb0, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 46 | `0x758ea8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x10000119, 8)` | Store value to memory address |
| 47 | `0x758ea8` | **CAST** | `(unique, 0x10000119, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 48 | `0x758eac` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x10000121, 8), (unique, 0x10000129, 8)` | Direct function call |
| 49 | `0x758eac` | **CAST** | `(unique, 0x10000121, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 50 | `0x758eac` | **CAST** | `(unique, 0x10000129, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 51 | `0x758eb0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 52 | `0x758eb0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x758ebc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x758ec0` | **PTRSUB** | `(unique, 0x100000dd, 8)` | `(register, 0x4040, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x758ec0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100000dd, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x758ec4` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x10000131, 8)` | Load value from memory address |
| 57 | `0x758ec4` | **CAST** | `(unique, 0x10000131, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 58 | `0x758ec8` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0x10000139, 8)` | Load value from memory address |
| 59 | `0x758ec8` | **CAST** | `(unique, 0x10000139, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 60 | `0x758ecc` | **INT_OR** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0x40, 8)` | Bitwise OR |
| 61 | `0x758ed0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000141, 8), (register, 0x4058, 8)` | Store value to memory address |
| 62 | `0x758ed0` | **CAST** | `(unique, 0x10000141, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 63 | `0x758ed4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000149, 8), (register, 0x4050, 8)` | Store value to memory address |
| 64 | `0x758ed4` | **CAST** | `(unique, 0x10000149, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 65 | `0x758ee0` | **CALL** | `` | `(ram, 0x31cd70, 8), (register, 0x4008, 8), (const, 0x31, 4)` | Direct function call |
| 66 | `0x758ee0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| STORE | Store value to memory address |
| INT_OR | Bitwise OR |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| INT_LESS | Unsigned integer less-than (<) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar4 | (register, 0x4000, 8) | ? | — | 33 | 561 | 528 |
| ppAddress | (register, 0x4008, 8) | ? | — | 127 | 583 | 456 |
| uVar5 | (register, 0x4050, 8) | ? | — | 154 | 157 | 3 |
| pCVar1 | (unique, 0x23700, 8) | ? | — | 572 | 586 | 14 |
| puVar2 | (unique, 0x23700, 8) | ? | — | 577 | 587 | 10 |
| bVar3 | (register, 0x4000, 1) | ? | — | 55 | 60 | 5 |
| bVar3 | (register, 0x4000, 1) | ? | — | 78 | 83 | 5 |
| this | (register, 0x4000, 8) | ? | — | 51 | 571 | 520 |
| pPed | (register, 0x4008, 8) | ? | — | 74 | 582 | 508 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleArrestPed * | 1 |
| pPed | CPed * | 1 |

### SSA Def-Use Graph

Nodes: 9 | Edges: 34

## Decompiler AST

Nodes: 144 | Edges: 143

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x758de8 | — |
| block_1 | BlockNode | B1 | 0x758e44 | — |
| block_2 | BlockNode | B2 | 0x758e64 | — |
| block_3 | BlockNode | B3 | 0x758e70 | — |
| block_4 | BlockNode | B4 | 0x758e7c | — |
| block_5 | BlockNode | B5 | 0x758e88 | — |
| block_6 | BlockNode | B6 | 0x758e98 | — |
| block_7 | BlockNode | B7 | 0x758ea4 | — |
| block_8 | BlockNode | B8 | 0x758eb0 | — |
| stmt_0 | StmtNode | load | 0x758df8 | 0 |
| expr_1 | ExprNode | (unique, 0x1000010d, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x758df8 | 1 |
| expr_3 | ExprNode | (unique, 0x1000005d, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x758df8 | 2 |
| expr_5 | ExprNode | (unique, 0x100000ed, 8) (unique, 0x1000005d, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x758df8 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000ed, 8), (const, 0x20, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x758df8 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (unique, 0x1000010d, 8) | — | — |
| stmt_10 | StmtNode | call | 0x758e10 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 8) (ram, 0x327a90, 8), (register, 0x4040, 8), (const, 0x0,... | — | — |
| stmt_12 | StmtNode | store | 0x758e14 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x758e14 | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_16 | StmtNode | load | 0x758e18 | 8 |
| expr_17 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x758e18 | 9 |
| expr_19 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x46, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x758e24 | 10 |
| expr_21 | ExprNode | (unique, 0x59b00, 2) (unique, 0x4a500, 2), (const, 0x1, 2) | — | — |
| stmt_22 | StmtNode | store | 0x758e28 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2) | — | — |
| stmt_24 | StmtNode | assignment | 0x758e28 | 12 |
| expr_25 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x46, 8) | — | — |
| stmt_26 | StmtNode | load | 0x758e2c | 13 |
| expr_27 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x758e2c | 14 |
| expr_29 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_30 | StmtNode | call | 0x758e34 | 15 |
| expr_31 | ExprNode | None (ram, 0x3220d0, 8), (register, 0x4000, 8), (unique, 0x10000055, 8), (reg... | — | — |
| stmt_32 | StmtNode | assignment | 0x758e34 | 16 |
| expr_33 | ExprNode | (unique, 0x10000055, 8) (const, 0x0, 8), (const, 0x758dd8, 8) | — | — |
| stmt_34 | StmtNode | load | 0x758e38 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x758e38 | 18 |
| expr_37 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_38 | StmtNode | call | 0x758e3c | 19 |
| expr_39 | ExprNode | (register, 0x4000, 1) (ram, 0x328750, 8), (register, 0x4000, 8) | — | — |
| stmt_40 | StmtNode | branch | 0x758e40 | 20 |
| expr_41 | ExprNode | None (ram, 0x758e64, 1), (register, 0x4000, 1) | — | — |
| stmt_42 | StmtNode | call | 0x758e60 | 21 |
| expr_43 | ExprNode | None (ram, 0x325d10, 8), (register, 0x4008, 8), (const, 0xd, 2), (const, 0x0,... | — | — |
| stmt_44 | StmtNode | load | 0x758e64 | 22 |
| expr_45 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x758e64 | 23 |
| expr_47 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_48 | StmtNode | call | 0x758e68 | 24 |
| expr_49 | ExprNode | (register, 0x4000, 1) (ram, 0x32e1e0, 8), (register, 0x4000, 8) | — | — |
| stmt_50 | StmtNode | branch | 0x758e6c | 25 |
| expr_51 | ExprNode | None (ram, 0x758e7c, 1), (register, 0x4000, 1) | — | — |
| stmt_52 | StmtNode | load | 0x758e70 | 26 |
| expr_53 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x758e70 | 27 |
| expr_55 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_56 | StmtNode | call | 0x758e78 | 28 |
| expr_57 | ExprNode | None (ram, 0x31cd70, 8), (register, 0x4000, 8), (const, 0x3f, 4) | — | — |
| stmt_58 | StmtNode | load | 0x758e7c | 29 |
| expr_59 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x758e7c | 30 |
| expr_61 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x720, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x758e80 | 31 |
| expr_63 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x6, 4) | — | — |
| stmt_64 | StmtNode | branch | 0x758e84 | 32 |
| expr_65 | ExprNode | None (ram, 0x758eb0, 1), (register, 0x108, 1) | — | — |
| stmt_66 | StmtNode | load | 0x758e88 | 33 |
| expr_67 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x758e88 | 34 |
| expr_69 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_70 | StmtNode | load | 0x758e8c | 35 |
| expr_71 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x758e8c | 36 |
| expr_73 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x720, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x758e94 | 37 |
| expr_75 | ExprNode | (unique, 0x1d00, 1) (unique, 0x10000115, 4), (const, 0x2, 4) | — | — |
| stmt_76 | StmtNode | branch | 0x758e94 | 38 |
| expr_77 | ExprNode | None (ram, 0x758eb0, 1), (unique, 0x1d00, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x758e94 | 39 |
| expr_79 | ExprNode | (unique, 0x10000115, 4) (unique, 0x48f00, 4) | — | — |
| stmt_80 | StmtNode | load | 0x758e98 | 40 |
| expr_81 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x758e98 | 41 |
| expr_83 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x540, 8) | — | — |
| stmt_84 | StmtNode | load | 0x758e9c | 42 |
| expr_85 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x4008, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x758e9c | 43 |
| expr_87 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x758ea0 | 44 |
| expr_89 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | branch | 0x758ea0 | 45 |
| expr_91 | ExprNode | None (ram, 0x758eb0, 1), (unique, 0x31400, 1) | — | — |
| stmt_92 | StmtNode | store | 0x758ea8 | 46 |
| expr_93 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x10000119, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x758ea8 | 47 |
| expr_95 | ExprNode | (unique, 0x10000119, 8) (register, 0x4008, 8) | — | — |
| stmt_96 | StmtNode | call | 0x758eac | 48 |
| expr_97 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x10000121, 8), (unique, 0x10000129, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x758eac | 49 |
| expr_99 | ExprNode | (unique, 0x10000121, 8) (register, 0x4008, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x758eac | 50 |
| expr_101 | ExprNode | (unique, 0x10000129, 8) (register, 0x4008, 8) | — | — |
| stmt_102 | StmtNode | load | 0x758eb0 | 51 |
| expr_103 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x758eb0 | 52 |
| expr_105 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x758ebc | 53 |
| expr_107 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x584, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x758ec0 | 54 |
| expr_109 | ExprNode | (unique, 0x100000dd, 8) (register, 0x4040, 8), (const, 0x584, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x758ec0 | 55 |
| expr_111 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000dd, 8), (const, 0x8, 8) | — | — |
| stmt_112 | StmtNode | load | 0x758ec4 | 56 |
| expr_113 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x10000131, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x758ec4 | 57 |
| expr_115 | ExprNode | (unique, 0x10000131, 8) (unique, 0x23700, 8) | — | — |
| stmt_116 | StmtNode | load | 0x758ec8 | 58 |
| expr_117 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0x10000139, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x758ec8 | 59 |
| expr_119 | ExprNode | (unique, 0x10000139, 8) (unique, 0x23700, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x758ecc | 60 |
| expr_121 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (const, 0x40, 8) | — | — |
| stmt_122 | StmtNode | store | 0x758ed0 | 61 |
| expr_123 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000141, 8), (register, 0x4058, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x758ed0 | 62 |
| expr_125 | ExprNode | (unique, 0x10000141, 8) (unique, 0x23700, 8) | — | — |
| stmt_126 | StmtNode | store | 0x758ed4 | 63 |
| expr_127 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000149, 8), (register, 0x4050, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x758ed4 | 64 |
| expr_129 | ExprNode | (unique, 0x10000149, 8) (unique, 0x23700, 8) | — | — |
| stmt_130 | StmtNode | call | 0x758ee0 | 65 |
| expr_131 | ExprNode | None (ram, 0x31cd70, 8), (register, 0x4008, 8), (const, 0x31, 4) | — | — |
| stmt_132 | StmtNode | return | 0x758ee0 | 66 |
| expr_133 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x758df8 | (unique, 0x1000010d, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000010d, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x758df8 | (unique, 0x1000005d, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000005d, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 2 | 0x758df8 | (unique, 0x100000ed, 8) = ptrsub((unique, 0x1000005d, 8), (const, 0x0, 8)) | (unique, 0x100000ed, 8) | (unique, 0x1000005d, 8), (const, 0x0, 8) | inferred |
| 3 | 0x758df8 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000ed, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x100000ed, 8), (const, 0x20, 8) | inferred |
| 4 | 0x758df8 | (register, 0x4040, 8) = cast((unique, 0x1000010d, 8)) | (register, 0x4040, 8) | (unique, 0x1000010d, 8) | inferred |
| 5 | 0x758e10 | (register, 0x4000, 8) = (ram, 0x327a90, 8)((register, 0x4040, 8), (const, 0x0, 4), (const, 0x8b, 4), (const, 0x40800000, 4)) | (register, 0x4000, 8) | (ram, 0x327a90, 8), (register, 0x4040, 8), (const, 0x0, 4), (const,... | inferred |
| 6 | 0x758e14 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 7 | 0x758e14 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 8 | 0x758e18 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 9 | 0x758e18 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x46, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x46, 8) | inferred |
| 10 | 0x758e24 | (unique, 0x59b00, 2) = int_or((unique, 0x4a500, 2), (const, 0x1, 2)) | (unique, 0x59b00, 2) | (unique, 0x4a500, 2), (const, 0x1, 2) | inferred |
| 11 | 0x758e28 | *((unique, 0xbe00, 8)) = (unique, 0x59b00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2) | exact |
| 12 | 0x758e28 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x46, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x46, 8) | inferred |
| 13 | 0x758e2c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 14 | 0x758e2c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 15 | 0x758e34 | (ram, 0x3220d0, 8)((register, 0x4000, 8), (unique, 0x10000055, 8), (register, 0x4000, 8)) |  | (ram, 0x3220d0, 8), (register, 0x4000, 8), (unique, 0x10000055, 8),... | inferred |
| 16 | 0x758e34 | (unique, 0x10000055, 8) = ptrsub((const, 0x0, 8), (const, 0x758dd8, 8)) | (unique, 0x10000055, 8) | (const, 0x0, 8), (const, 0x758dd8, 8) | inferred |
| 17 | 0x758e38 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 18 | 0x758e38 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 19 | 0x758e3c | (register, 0x4000, 1) = (ram, 0x328750, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (register, 0x4000, 8) | inferred |
| 20 | 0x758e40 | if ((register, 0x4000, 1)) goto (ram, 0x758e64, 1) |  | (ram, 0x758e64, 1), (register, 0x4000, 1) | inferred |
| 21 | 0x758e60 | (ram, 0x325d10, 8)((register, 0x4008, 8), (const, 0xd, 2), (const, 0x0, 4), (const, 0x3f800000, 4), (const, 0x1, 1), (const, 0x1, 1), (const, 0x1, 1)) |  | (ram, 0x325d10, 8), (register, 0x4008, 8), (const, 0xd, 2), (const,... | inferred |
| 22 | 0x758e64 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 23 | 0x758e64 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 24 | 0x758e68 | (register, 0x4000, 1) = (ram, 0x32e1e0, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x32e1e0, 8), (register, 0x4000, 8) | inferred |
| 25 | 0x758e6c | if ((register, 0x4000, 1)) goto (ram, 0x758e7c, 1) |  | (ram, 0x758e7c, 1), (register, 0x4000, 1) | inferred |
| 26 | 0x758e70 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 27 | 0x758e70 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 28 | 0x758e78 | (ram, 0x31cd70, 8)((register, 0x4000, 8), (const, 0x3f, 4)) |  | (ram, 0x31cd70, 8), (register, 0x4000, 8), (const, 0x3f, 4) | inferred |
| 29 | 0x758e7c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 30 | 0x758e7c | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x720, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x720, 8) | inferred |
| 31 | 0x758e80 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x6, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x6, 4) | inferred |
| 32 | 0x758e84 | if ((register, 0x108, 1)) goto (ram, 0x758eb0, 1) |  | (ram, 0x758eb0, 1), (register, 0x108, 1) | inferred |
| 33 | 0x758e88 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 34 | 0x758e88 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 35 | 0x758e8c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 36 | 0x758e8c | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x720, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x720, 8) | inferred |
| 37 | 0x758e94 | (unique, 0x1d00, 1) = int_less((unique, 0x10000115, 4), (const, 0x2, 4)) | (unique, 0x1d00, 1) | (unique, 0x10000115, 4), (const, 0x2, 4) | inferred |
| 38 | 0x758e94 | if ((unique, 0x1d00, 1)) goto (ram, 0x758eb0, 1) |  | (ram, 0x758eb0, 1), (unique, 0x1d00, 1) | inferred |
| 39 | 0x758e94 | (unique, 0x10000115, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000115, 4) | (unique, 0x48f00, 4) | inferred |
| 40 | 0x758e98 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 41 | 0x758e98 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x540, 8) | inferred |
| 42 | 0x758e9c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 43 | 0x758e9c | (register, 0x4008, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (register, 0x4008, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 44 | 0x758ea0 | (unique, 0x31400, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 45 | 0x758ea0 | if ((unique, 0x31400, 1)) goto (ram, 0x758eb0, 1) |  | (ram, 0x758eb0, 1), (unique, 0x31400, 1) | inferred |
| 46 | 0x758ea8 | *((register, 0x4008, 8)) = (unique, 0x10000119, 8) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x10000119, 8) | exact |
| 47 | 0x758ea8 | (unique, 0x10000119, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000119, 8) | (register, 0x4008, 8) | inferred |
| 48 | 0x758eac | (ram, 0x325aa0, 8)((unique, 0x10000121, 8), (unique, 0x10000129, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x10000121, 8), (unique, 0x10000129, 8) | inferred |
| 49 | 0x758eac | (unique, 0x10000121, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000121, 8) | (register, 0x4008, 8) | inferred |
| 50 | 0x758eac | (unique, 0x10000129, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000129, 8) | (register, 0x4008, 8) | inferred |
| 51 | 0x758eb0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 52 | 0x758eb0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 53 | 0x758ebc | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x584, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x584, 8) | inferred |
| 54 | 0x758ec0 | (unique, 0x100000dd, 8) = ptrsub((register, 0x4040, 8), (const, 0x584, 8)) | (unique, 0x100000dd, 8) | (register, 0x4040, 8), (const, 0x584, 8) | inferred |
| 55 | 0x758ec0 | (unique, 0x23700, 8) = ptrsub((unique, 0x100000dd, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100000dd, 8), (const, 0x8, 8) | inferred |
| 56 | 0x758ec4 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x10000131, 8) | exact |
| 57 | 0x758ec4 | (unique, 0x10000131, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000131, 8) | (unique, 0x23700, 8) | inferred |
| 58 | 0x758ec8 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0x10000139, 8) | exact |
| 59 | 0x758ec8 | (unique, 0x10000139, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000139, 8) | (unique, 0x23700, 8) | inferred |
| 60 | 0x758ecc | (register, 0x4050, 8) = int_or((register, 0x4050, 8), (const, 0x40, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (const, 0x40, 8) | inferred |
| 61 | 0x758ed0 | *((unique, 0x10000141, 8)) = (register, 0x4058, 8) |  | (const, 0x1b1, 4), (unique, 0x10000141, 8), (register, 0x4058, 8) | exact |
| 62 | 0x758ed0 | (unique, 0x10000141, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000141, 8) | (unique, 0x23700, 8) | inferred |
| 63 | 0x758ed4 | *((unique, 0x10000149, 8)) = (register, 0x4050, 8) |  | (const, 0x1b1, 4), (unique, 0x10000149, 8), (register, 0x4050, 8) | exact |
| 64 | 0x758ed4 | (unique, 0x10000149, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000149, 8) | (unique, 0x23700, 8) | inferred |
| 65 | 0x758ee0 | (ram, 0x31cd70, 8)((register, 0x4008, 8), (const, 0x31, 4)) |  | (ram, 0x31cd70, 8), (register, 0x4008, 8), (const, 0x31, 4) | inferred |
| 66 | 0x758ee0 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x758de8\n0x758e40"]
    BB1["Block 1\n0x758e44\n0x758e60"]
    BB2["Block 2\n0x758e64\n0x758e6c"]
    BB3["Block 3\n0x758e70\n0x758e78"]
    BB4["Block 4\n0x758e7c\n0x758e84"]
    BB5["Block 5\n0x758e88\n0x758e94"]
    BB6["Block 6\n0x758e98\n0x758ea0"]
    BB7["Block 7\n0x758ea4\n0x758eac"]
    BB8["Block 8\n0x758eb0\n0x758ee0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x758de8 | 0x758e40 | 0 | 2 |
| 1 | 0x758e44 | 0x758e60 | 1 | 1 |
| 2 | 0x758e64 | 0x758e6c | 2 | 2 |
| 3 | 0x758e70 | 0x758e78 | 1 | 1 |
| 4 | 0x758e7c | 0x758e84 | 2 | 2 |
| 5 | 0x758e88 | 0x758e94 | 1 | 2 |
| 6 | 0x758e98 | 0x758ea0 | 1 | 2 |
| 7 | 0x758ea4 | 0x758eac | 1 | 1 |
| 8 | 0x758eb0 | 0x758ee0 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x758de8\n0x758e43"]
    BB1["Block 1\n0x758e44\n0x758e63"]
    BB2["Block 2\n0x758e64\n0x758e6f"]
    BB3["Block 3\n0x758e70\n0x758e7b"]
    BB4["Block 4\n0x758e7c\n0x758e87"]
    BB5["Block 5\n0x758e88\n0x758e97"]
    BB6["Block 6\n0x758e98\n0x758ea3"]
    BB7["Block 7\n0x758ea4\n0x758eaf"]
    BB8["Block 8\n0x758eb0\n0x758ee3"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB8
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x758de8 | 0x758e43 | 23 |
| 1 | 0x758e44 | 0x758e63 | 8 |
| 2 | 0x758e64 | 0x758e6f | 3 |
| 3 | 0x758e70 | 0x758e7b | 3 |
| 4 | 0x758e7c | 0x758e87 | 3 |
| 5 | 0x758e88 | 0x758e97 | 4 |
| 6 | 0x758e98 | 0x758ea3 | 3 |
| 7 | 0x758ea4 | 0x758eaf | 3 |
| 8 | 0x758eb0 | 0x758ee3 | 13 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 4 | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleArrestPed * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x327a90, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x3220d0, 8) |
| call_arg | callee: (ram, 0x328750, 8) |
| call_arg | callee: (ram, 0x325d10, 8) |
| call_arg | callee: (ram, 0x32e1e0, 8) |
| call_arg | callee: (ram, 0x31cd70, 8) |
| global_write | addr: (register, 0x4008, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| global_write | addr: (unique, 0x10000141, 8) |
| global_write | addr: (unique, 0x10000149, 8) |
| call_arg | callee: (ram, 0x31cd70, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    StartAnim["StartAnim"]
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> StartAnim
    BlendAnimation_callee["BlendAnimation"]
    StartAnim -->|"call"| BlendAnimation_callee
    SetDeleteCallback_callee["SetDeleteCallback"]
    StartAnim -->|"call"| SetDeleteCallback_callee
    IsPlayer_callee["IsPlayer"]
    StartAnim -->|"call"| IsPlayer_callee
    Say_callee["Say"]
    StartAnim -->|"call"| Say_callee
    CanSetPedState_callee["CanSetPedState"]
    StartAnim -->|"call"| CanSetPedState_callee
    SetPedState_callee["SetPedState"]
    StartAnim -->|"call"| SetPedState_callee
    RegisterReference_callee["RegisterReference"]
    StartAnim -->|"call"| RegisterReference_callee
    SetPedState_callee["SetPedState"]
    StartAnim -->|"call"| SetPedState_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessPed` | `CTaskSimpleArrestPed` | `0x758ee4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `BlendAnimation` | `CAnimManager` | `0x327a90` | `0x758e10` | No | Yes | BlendAnimation |
| `SetDeleteCallback` | `CAnimBlendAssociation` | `0x3220d0` | `0x758e34` | No | Yes | SetDeleteCallback |
| `IsPlayer` | `CPed` | `0x328750` | `0x758e3c` | No | Yes | IsPlayer |
| `Say` | `CPed` | `0x325d10` | `0x758e60` | No | Yes | Say |
| `CanSetPedState` | `CPed` | `0x32e1e0` | `0x758e68` | No | Yes | CanSetPedState |
| `SetPedState` | `CPed` | `0x31cd70` | `0x758e78` | No | Yes | SetPedState |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x758eac` | No | Yes | RegisterReference |
| `SetPedState` | `CPed` | `0x31cd70` | `0x758ee0` | No | Yes | SetPedState |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x883ce8` | — | — | INDIRECTION | No | Yes |
| `0x8ff560` | — | — | DATA | No | Yes |
| `0x758f70` | CTaskSimpleArrestPed::ProcessPed | CTaskSimpleArrestPed | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskSimpleArrestPed::StartAnim | CTaskSimpleArrestPed | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleArrestPed`

```mermaid
classDiagram
    class CTaskSimpleArrestPed {
        CTaskSimple super_CTaskSimple
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CTaskSimpleArrestPed()
        virtual ~CTaskSimpleArrestPed()
        virtual ~CTaskSimpleArrestPed()
        virtual MakeAbortable()
        FinishAnimArrestPedCB()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93ad70`
