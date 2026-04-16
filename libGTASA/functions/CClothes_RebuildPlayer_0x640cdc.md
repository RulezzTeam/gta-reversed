# Function: `RebuildPlayer`

> **Qualified Name:** `CClothes::RebuildPlayer`

| Property | Value |
| -------- | ----- |
| **Address** | `0x640cdc` |
| **Signature** | `void RebuildPlayer(CPlayerPed * pPlayer, bool bForReplay)` |
| **Return Type** | `void` |
| **Namespace** | `CClothes` |
| **Class** | `CClothes` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 58 |
| **Body Range** | `0x640cdc` .. `0x640dc3` |

## Function Metadata

**Comment:**

clothes.cpp:403
DWARF DIE: bc31e0
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x640cdc
 * Qualified namespace: CClothes
 * Class / struct (namespace): CClothes
 * Signature: void RebuildPlayer(CPlayerPed * pPlayer, bool bForReplay)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RpAnimBlendClumpExtractAssociations @ 0x320660 | (global)
 * CALLEE: GetTaskSecondary @ 0x31d590 | CTaskManager
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: Remove @ 0x32e6a0 | CWorld
 * CALLEE: GetStatValue @ 0x32a930 | CStats
 * CALLEE: ConstructPedModel @ 0x641764 | CClothes
 * CALLEE: Dress @ 0x3293d0 | CPed
 * CALLEE: RpAnimBlendClumpGiveAssociations @ 0x322260 | (global)
 * CALLEE: memcpy @ 0x31bd80 | <EXTERNAL>
 * TYPE: CPedClothesDesc * | CPedClothesDesc
 * TYPE: float | float
 * TYPE: CAnimBlendAssociation * | CAnimBlendAssociation
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: CTask * | CTask
 * TYPE: bool | bool
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* clothes.cpp:403
   DWARF DIE: bc31e0
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CClothes::RebuildPlayer(CPlayerPed *pPlayer,bool bForReplay)

{
  CAnimBlendAssociation *pAssociations;
  CTask *pCVar1;
  CPedClothesDesc *pCVar2;
  float fVar3;
  
                    /* Unresolved local var: CAnimBlendAssociation * pAnims@[???]
                       Unresolved local var: CTask * pTask@[???] */
                    /* Begin: inline RwObject * GetRwObject(CEntity * this) */
  pAssociations =
       RpAnimBlendClumpExtractAssociations
                 ((RpClump *)(pPlayer->super_CPed).super_CPhysical.super_CEntity.m_pRwObject);
                    /* Begin: inline CTask * GetTaskSecondaryIK(CPedIntelligence * this) */
  pCVar1 = CTaskManager::GetTaskSecondary
                     (&((pPlayer->super_CPed).m_pPedIntelligence)->m_taskManager,5);
  if (pCVar1 != (CTask *)0x0) {
    (*pCVar1->_vptr_CTask[7])(pCVar1,pPlayer,2,0);
  }
  (*(pPlayer->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable._vptr_CPlaceable[9])
            (pPlayer);
  CWorld::Remove((CEntity *)pPlayer);
  if (!bForReplay) {
    pCVar2 = ((pPlayer->super_CPed).m_pPlayerData)->m_pClothes;
    fVar3 = CStats::GetStatValue(0x15);
    pCVar2->m_fatStat = fVar3;
    pCVar2 = ((pPlayer->super_CPed).m_pPlayerData)->m_pClothes;
    fVar3 = CStats::GetStatValue(0x17);
    pCVar2->m_strengthStat = fVar3;
  }
  ConstructPedModel((int)(pPlayer->super_CPed).super_CPhysical.super_CEntity.m_nModelIndex,
                    ((pPlayer->super_CPed).m_pPlayerData)->m_pClothes,&gOldClothesState,false);
  CPed::Dress(&pPlayer->super_CPed);
  RpAnimBlendClumpGiveAssociations
            ((RpClump *)(pPlayer->super_CPed).super_CPhysical.super_CEntity.m_pRwObject,
             pAssociations);
  memcpy(&gOldClothesState,((pPlayer->super_CPed).m_pPlayerData)->m_pClothes,0x78);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x640cf0` | **LOAD** | `(unique, 0x10000216, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x640cf0` | **PTRSUB** | `(unique, 0x1000007e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x640cf0` | **PTRSUB** | `(unique, 0x1000008e, 8)` | `(unique, 0x1000007e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x640cf0` | **PTRSUB** | `(unique, 0x1000009e, 8)` | `(unique, 0x1000008e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x640cf0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000009e, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x640cf0` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000216, 8)` | Type cast without changing bit representation |
| 6 | `0x640cf8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x320660, 8), (register, 0x4000, 8)` | Direct function call |
| 7 | `0x640cfc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 8 | `0x640cfc` | **PTRSUB** | `(unique, 0x100000b6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x640cfc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000b6, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x640d08` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x640d0c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x5, 4)` | Direct function call |
| 12 | `0x640d10` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 13 | `0x640d10` | **CBRANCH** | `` | `(ram, 0x640d2c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 14 | `0x640d14` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000d6, 8)` | Load value from memory address |
| 15 | `0x640d14` | **PTRSUB** | `(unique, 0x100000d6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x640d24` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 17 | `0x640d24` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x640d28` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | Indirect (virtual/computed) function call |
| 19 | `0x640d2c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000206, 8)` | Load value from memory address |
| 20 | `0x640d2c` | **PTRSUB** | `(unique, 0x100000de, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x640d2c` | **PTRSUB** | `(unique, 0x100001ee, 8)` | `(unique, 0x100000de, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x640d2c` | **PTRSUB** | `(unique, 0x100001f6, 8)` | `(unique, 0x100001ee, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x640d2c` | **PTRSUB** | `(unique, 0x100001fe, 8)` | `(unique, 0x100001f6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x640d2c` | **PTRSUB** | `(unique, 0x10000206, 8)` | `(unique, 0x100001fe, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x640d34` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 26 | `0x640d34` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x9, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x640d38` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 28 | `0x640d40` | **CALL** | `` | `(ram, 0x32e6a0, 8), (unique, 0x1000021e, 8)` | Direct function call |
| 29 | `0x640d40` | **CAST** | `(unique, 0x1000021e, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 30 | `0x640d44` | **CBRANCH** | `` | `(ram, 0x640d70, 1), (unique, 0x1000006d, 1)` | Conditional branch based on boolean condition |
| 31 | `0x640d44` | **BOOL_NEGATE** | `(unique, 0x1000006d, 1)` | `(register, 0x4008, 1)` | Boolean NOT (logical negation) |
| 32 | `0x640d48` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 33 | `0x640d48` | **PTRSUB** | `(unique, 0x100000e6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x640d48` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000e6, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x640d50` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 36 | `0x640d50` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x640d54` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32a930, 8), (const, 0x15, 2)` | Direct function call |
| 38 | `0x640d58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 39 | `0x640d58` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a8, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x640d5c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 41 | `0x640d5c` | **PTRSUB** | `(unique, 0x1000010e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x640d5c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000010e, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x640d64` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 44 | `0x640d64` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x640d68` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32a930, 8), (const, 0x17, 2)` | Direct function call |
| 46 | `0x640d6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 47 | `0x640d6c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a8, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x640d70` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 49 | `0x640d70` | **PTRSUB** | `(unique, 0x10000136, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x640d70` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000136, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x640d74` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 52 | `0x640d74` | **PTRSUB** | `(unique, 0x1000014e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x640d74` | **PTRSUB** | `(unique, 0x1000015e, 8)` | `(unique, 0x1000014e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x640d74` | **PTRSUB** | `(unique, 0x1000016e, 8)` | `(unique, 0x1000015e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x640d74` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000016e, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x640d80` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 57 | `0x640d80` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x640d8c` | **CALL** | `` | `(ram, 0x641764, 8), (register, 0x4000, 4), (register, 0x4008, 8), (un...` | Direct function call |
| 59 | `0x640d8c` | **INT_SEXT** | `(register, 0x4000, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 60 | `0x640d8c` | **PTRSUB** | `(unique, 0x1000006e, 8)` | `(const, 0x0, 8), (const, 0xd3eba0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x640d94` | **CALL** | `` | `(ram, 0x3293d0, 8), (unique, 0x10000226, 8)` | Direct function call |
| 62 | `0x640d94` | **PTRSUB** | `(unique, 0x10000226, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 63 | `0x640d98` | **LOAD** | `(unique, 0x1000022e, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 64 | `0x640d98` | **PTRSUB** | `(unique, 0x1000018e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x640d98` | **PTRSUB** | `(unique, 0x1000019e, 8)` | `(unique, 0x1000018e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x640d98` | **PTRSUB** | `(unique, 0x100001ae, 8)` | `(unique, 0x1000019e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x640d98` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001ae, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x640d98` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000022e, 8)` | Type cast without changing bit representation |
| 69 | `0x640da0` | **CALL** | `` | `(ram, 0x322260, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | Direct function call |
| 70 | `0x640da4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 71 | `0x640da4` | **PTRSUB** | `(unique, 0x100001c6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x640da4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001c6, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x640db4` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 74 | `0x640db4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x640dc0` | **CALL** | `` | `(ram, 0x31bd80, 8), (unique, 0x10000076, 8), (register, 0x4008, 8), (...` | Direct function call |
| 76 | `0x640dc0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 77 | `0x640dc0` | **PTRSUB** | `(unique, 0x10000076, 8)` | `(const, 0x0, 8), (const, 0xd3eba0, 8)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| STORE | Store value to memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar2 | (register, 0x40a8, 8) | ? | — | 73 | 413 | 340 |
| pCVar2 | (register, 0x40a8, 8) | ? | — | 82 | 418 | 336 |
| fVar3 | (register, 0x5000, 4) | ? | — | 75 | 77 | 2 |
| fVar3 | (register, 0x5000, 4) | ? | — | 84 | 86 | 2 |
| pAssociations | (register, 0x4000, 8) | ? | — | 27 | 114 | 87 |
| pPlayer | (register, 0x4000, 8) | ? | — | 52 | 449 | 397 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 40 | 407 | 367 |
| bForReplay | (register, 0x4008, 1) | ? | — | 393 | 393 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPlayer | CPlayerPed * | 1 |
| bForReplay | bool | 1 |

### SSA Def-Use Graph

Nodes: 8 | Edges: 28

## Decompiler AST

Nodes: 162 | Edges: 161

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x640cdc | — |
| block_1 | BlockNode | B1 | 0x640d14 | — |
| block_2 | BlockNode | B2 | 0x640d2c | — |
| block_3 | BlockNode | B3 | 0x640d48 | — |
| block_4 | BlockNode | B4 | 0x640d70 | — |
| stmt_0 | StmtNode | load | 0x640cf0 | 0 |
| expr_1 | ExprNode | (unique, 0x10000216, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x640cf0 | 1 |
| expr_3 | ExprNode | (unique, 0x1000007e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x640cf0 | 2 |
| expr_5 | ExprNode | (unique, 0x1000008e, 8) (unique, 0x1000007e, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x640cf0 | 3 |
| expr_7 | ExprNode | (unique, 0x1000009e, 8) (unique, 0x1000008e, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x640cf0 | 4 |
| expr_9 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000009e, 8), (const, 0x20, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x640cf0 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 8) (unique, 0x10000216, 8) | — | — |
| stmt_12 | StmtNode | call | 0x640cf8 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 8) (ram, 0x320660, 8), (register, 0x4000, 8) | — | — |
| stmt_14 | StmtNode | load | 0x640cfc | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x640cfc | 8 |
| expr_17 | ExprNode | (unique, 0x100000b6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x640cfc | 9 |
| expr_19 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000b6, 8), (const, 0x538, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x640d08 | 10 |
| expr_21 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_22 | StmtNode | call | 0x640d0c | 11 |
| expr_23 | ExprNode | (register, 0x4000, 8) (ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x5, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x640d10 | 12 |
| expr_25 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | branch | 0x640d10 | 13 |
| expr_27 | ExprNode | None (ram, 0x640d2c, 1), (unique, 0x31600, 1) | — | — |
| stmt_28 | StmtNode | load | 0x640d14 | 14 |
| expr_29 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000d6, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x640d14 | 15 |
| expr_31 | ExprNode | (unique, 0x100000d6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | load | 0x640d24 | 16 |
| expr_33 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x640d24 | 17 |
| expr_35 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_36 | StmtNode | call | 0x640d28 | 18 |
| expr_37 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8), (co... | — | — |
| stmt_38 | StmtNode | load | 0x640d2c | 19 |
| expr_39 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000206, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x640d2c | 20 |
| expr_41 | ExprNode | (unique, 0x100000de, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x640d2c | 21 |
| expr_43 | ExprNode | (unique, 0x100001ee, 8) (unique, 0x100000de, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x640d2c | 22 |
| expr_45 | ExprNode | (unique, 0x100001f6, 8) (unique, 0x100001ee, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x640d2c | 23 |
| expr_47 | ExprNode | (unique, 0x100001fe, 8) (unique, 0x100001f6, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x640d2c | 24 |
| expr_49 | ExprNode | (unique, 0x10000206, 8) (unique, 0x100001fe, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | load | 0x640d34 | 25 |
| expr_51 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x640d34 | 26 |
| expr_53 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x9, 8), (const, 0x8, 8) | — | — |
| stmt_54 | StmtNode | call | 0x640d38 | 27 |
| expr_55 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_56 | StmtNode | call | 0x640d40 | 28 |
| expr_57 | ExprNode | None (ram, 0x32e6a0, 8), (unique, 0x1000021e, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x640d40 | 29 |
| expr_59 | ExprNode | (unique, 0x1000021e, 8) (register, 0x4000, 8) | — | — |
| stmt_60 | StmtNode | branch | 0x640d44 | 30 |
| expr_61 | ExprNode | None (ram, 0x640d70, 1), (unique, 0x1000006d, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x640d44 | 31 |
| expr_63 | ExprNode | (unique, 0x1000006d, 1) (register, 0x4008, 1) | — | — |
| stmt_64 | StmtNode | load | 0x640d48 | 32 |
| expr_65 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x640d48 | 33 |
| expr_67 | ExprNode | (unique, 0x100000e6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x640d48 | 34 |
| expr_69 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000e6, 8), (const, 0x540, 8) | — | — |
| stmt_70 | StmtNode | load | 0x640d50 | 35 |
| expr_71 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x640d50 | 36 |
| expr_73 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_74 | StmtNode | call | 0x640d54 | 37 |
| expr_75 | ExprNode | (register, 0x5000, 4) (ram, 0x32a930, 8), (const, 0x15, 2) | — | — |
| stmt_76 | StmtNode | store | 0x640d58 | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x640d58 | 39 |
| expr_79 | ExprNode | (unique, 0xc000, 8) (register, 0x40a8, 8), (const, 0x70, 8) | — | — |
| stmt_80 | StmtNode | load | 0x640d5c | 40 |
| expr_81 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x640d5c | 41 |
| expr_83 | ExprNode | (unique, 0x1000010e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x640d5c | 42 |
| expr_85 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000010e, 8), (const, 0x540, 8) | — | — |
| stmt_86 | StmtNode | load | 0x640d64 | 43 |
| expr_87 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x640d64 | 44 |
| expr_89 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_90 | StmtNode | call | 0x640d68 | 45 |
| expr_91 | ExprNode | (register, 0x5000, 4) (ram, 0x32a930, 8), (const, 0x17, 2) | — | — |
| stmt_92 | StmtNode | store | 0x640d6c | 46 |
| expr_93 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x640d6c | 47 |
| expr_95 | ExprNode | (unique, 0xc000, 8) (register, 0x40a8, 8), (const, 0x74, 8) | — | — |
| stmt_96 | StmtNode | load | 0x640d70 | 48 |
| expr_97 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x640d70 | 49 |
| expr_99 | ExprNode | (unique, 0x10000136, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x640d70 | 50 |
| expr_101 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000136, 8), (const, 0x540, 8) | — | — |
| stmt_102 | StmtNode | load | 0x640d74 | 51 |
| expr_103 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x640d74 | 52 |
| expr_105 | ExprNode | (unique, 0x1000014e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x640d74 | 53 |
| expr_107 | ExprNode | (unique, 0x1000015e, 8) (unique, 0x1000014e, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x640d74 | 54 |
| expr_109 | ExprNode | (unique, 0x1000016e, 8) (unique, 0x1000015e, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x640d74 | 55 |
| expr_111 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000016e, 8), (const, 0x32, 8) | — | — |
| stmt_112 | StmtNode | load | 0x640d80 | 56 |
| expr_113 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x640d80 | 57 |
| expr_115 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_116 | StmtNode | call | 0x640d8c | 58 |
| expr_117 | ExprNode | None (ram, 0x641764, 8), (register, 0x4000, 4), (register, 0x4008, 8), (uniqu... | — | — |
| stmt_118 | StmtNode | assignment | 0x640d8c | 59 |
| expr_119 | ExprNode | (register, 0x4000, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_120 | StmtNode | assignment | 0x640d8c | 60 |
| expr_121 | ExprNode | (unique, 0x1000006e, 8) (const, 0x0, 8), (const, 0xd3eba0, 8) | — | — |
| stmt_122 | StmtNode | call | 0x640d94 | 61 |
| expr_123 | ExprNode | None (ram, 0x3293d0, 8), (unique, 0x10000226, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x640d94 | 62 |
| expr_125 | ExprNode | (unique, 0x10000226, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_126 | StmtNode | load | 0x640d98 | 63 |
| expr_127 | ExprNode | (unique, 0x1000022e, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x640d98 | 64 |
| expr_129 | ExprNode | (unique, 0x1000018e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x640d98 | 65 |
| expr_131 | ExprNode | (unique, 0x1000019e, 8) (unique, 0x1000018e, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x640d98 | 66 |
| expr_133 | ExprNode | (unique, 0x100001ae, 8) (unique, 0x1000019e, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x640d98 | 67 |
| expr_135 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001ae, 8), (const, 0x20, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x640d98 | 68 |
| expr_137 | ExprNode | (register, 0x4000, 8) (unique, 0x1000022e, 8) | — | — |
| stmt_138 | StmtNode | call | 0x640da0 | 69 |
| expr_139 | ExprNode | None (ram, 0x322260, 8), (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_140 | StmtNode | load | 0x640da4 | 70 |
| expr_141 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x640da4 | 71 |
| expr_143 | ExprNode | (unique, 0x100001c6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x640da4 | 72 |
| expr_145 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001c6, 8), (const, 0x540, 8) | — | — |
| stmt_146 | StmtNode | load | 0x640db4 | 73 |
| expr_147 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x640db4 | 74 |
| expr_149 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_150 | StmtNode | call | 0x640dc0 | 75 |
| expr_151 | ExprNode | None (ram, 0x31bd80, 8), (unique, 0x10000076, 8), (register, 0x4008, 8), (con... | — | — |
| stmt_152 | StmtNode | return | 0x640dc0 | 76 |
| expr_153 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x640dc0 | 77 |
| expr_155 | ExprNode | (unique, 0x10000076, 8) (const, 0x0, 8), (const, 0xd3eba0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x640cf0 | (unique, 0x10000216, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000216, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x640cf0 | (unique, 0x1000007e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000007e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x640cf0 | (unique, 0x1000008e, 8) = ptrsub((unique, 0x1000007e, 8), (const, 0x0, 8)) | (unique, 0x1000008e, 8) | (unique, 0x1000007e, 8), (const, 0x0, 8) | inferred |
| 3 | 0x640cf0 | (unique, 0x1000009e, 8) = ptrsub((unique, 0x1000008e, 8), (const, 0x0, 8)) | (unique, 0x1000009e, 8) | (unique, 0x1000008e, 8), (const, 0x0, 8) | inferred |
| 4 | 0x640cf0 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000009e, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x1000009e, 8), (const, 0x20, 8) | inferred |
| 5 | 0x640cf0 | (register, 0x4000, 8) = cast((unique, 0x10000216, 8)) | (register, 0x4000, 8) | (unique, 0x10000216, 8) | inferred |
| 6 | 0x640cf8 | (register, 0x4000, 8) = (ram, 0x320660, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x320660, 8), (register, 0x4000, 8) | inferred |
| 7 | 0x640cfc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 8 | 0x640cfc | (unique, 0x100000b6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000b6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x640cfc | (unique, 0xc200, 8) = ptrsub((unique, 0x100000b6, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (unique, 0x100000b6, 8), (const, 0x538, 8) | inferred |
| 10 | 0x640d08 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 11 | 0x640d0c | (register, 0x4000, 8) = (ram, 0x31d590, 8)((unique, 0x23700, 8), (const, 0x5, 4)) | (register, 0x4000, 8) | (ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x5, 4) | inferred |
| 12 | 0x640d10 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 13 | 0x640d10 | if ((unique, 0x31600, 1)) goto (ram, 0x640d2c, 1) |  | (ram, 0x640d2c, 1), (unique, 0x31600, 1) | inferred |
| 14 | 0x640d14 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000d6, 8) | exact |
| 15 | 0x640d14 | (unique, 0x100000d6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000d6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 16 | 0x640d24 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 17 | 0x640d24 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 18 | 0x640d28 | (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4000, 8), (const, 0x2, 8), (const, 0x0, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8)... | inferred |
| 19 | 0x640d2c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000206, 8) | exact |
| 20 | 0x640d2c | (unique, 0x100000de, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000de, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 21 | 0x640d2c | (unique, 0x100001ee, 8) = ptrsub((unique, 0x100000de, 8), (const, 0x0, 8)) | (unique, 0x100001ee, 8) | (unique, 0x100000de, 8), (const, 0x0, 8) | inferred |
| 22 | 0x640d2c | (unique, 0x100001f6, 8) = ptrsub((unique, 0x100001ee, 8), (const, 0x0, 8)) | (unique, 0x100001f6, 8) | (unique, 0x100001ee, 8), (const, 0x0, 8) | inferred |
| 23 | 0x640d2c | (unique, 0x100001fe, 8) = ptrsub((unique, 0x100001f6, 8), (const, 0x0, 8)) | (unique, 0x100001fe, 8) | (unique, 0x100001f6, 8), (const, 0x0, 8) | inferred |
| 24 | 0x640d2c | (unique, 0x10000206, 8) = ptrsub((unique, 0x100001fe, 8), (const, 0x0, 8)) | (unique, 0x10000206, 8) | (unique, 0x100001fe, 8), (const, 0x0, 8) | inferred |
| 25 | 0x640d34 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 26 | 0x640d34 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x9, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x9, 8), (const, 0x8, 8) | inferred |
| 27 | 0x640d38 | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 28 | 0x640d40 | (ram, 0x32e6a0, 8)((unique, 0x1000021e, 8)) |  | (ram, 0x32e6a0, 8), (unique, 0x1000021e, 8) | inferred |
| 29 | 0x640d40 | (unique, 0x1000021e, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000021e, 8) | (register, 0x4000, 8) | inferred |
| 30 | 0x640d44 | if ((unique, 0x1000006d, 1)) goto (ram, 0x640d70, 1) |  | (ram, 0x640d70, 1), (unique, 0x1000006d, 1) | inferred |
| 31 | 0x640d44 | (unique, 0x1000006d, 1) = bool_negate((register, 0x4008, 1)) | (unique, 0x1000006d, 1) | (register, 0x4008, 1) | inferred |
| 32 | 0x640d48 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 33 | 0x640d48 | (unique, 0x100000e6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000e6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 34 | 0x640d48 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000e6, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (unique, 0x100000e6, 8), (const, 0x540, 8) | inferred |
| 35 | 0x640d50 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 36 | 0x640d50 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 37 | 0x640d54 | (register, 0x5000, 4) = (ram, 0x32a930, 8)((const, 0x15, 2)) | (register, 0x5000, 4) | (ram, 0x32a930, 8), (const, 0x15, 2) | inferred |
| 38 | 0x640d58 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 39 | 0x640d58 | (unique, 0xc000, 8) = ptrsub((register, 0x40a8, 8), (const, 0x70, 8)) | (unique, 0xc000, 8) | (register, 0x40a8, 8), (const, 0x70, 8) | inferred |
| 40 | 0x640d5c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 41 | 0x640d5c | (unique, 0x1000010e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000010e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 42 | 0x640d5c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000010e, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (unique, 0x1000010e, 8), (const, 0x540, 8) | inferred |
| 43 | 0x640d64 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 44 | 0x640d64 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 45 | 0x640d68 | (register, 0x5000, 4) = (ram, 0x32a930, 8)((const, 0x17, 2)) | (register, 0x5000, 4) | (ram, 0x32a930, 8), (const, 0x17, 2) | inferred |
| 46 | 0x640d6c | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 47 | 0x640d6c | (unique, 0xc000, 8) = ptrsub((register, 0x40a8, 8), (const, 0x74, 8)) | (unique, 0xc000, 8) | (register, 0x40a8, 8), (const, 0x74, 8) | inferred |
| 48 | 0x640d70 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 49 | 0x640d70 | (unique, 0x10000136, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000136, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 50 | 0x640d70 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000136, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (unique, 0x10000136, 8), (const, 0x540, 8) | inferred |
| 51 | 0x640d74 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 52 | 0x640d74 | (unique, 0x1000014e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000014e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 53 | 0x640d74 | (unique, 0x1000015e, 8) = ptrsub((unique, 0x1000014e, 8), (const, 0x0, 8)) | (unique, 0x1000015e, 8) | (unique, 0x1000014e, 8), (const, 0x0, 8) | inferred |
| 54 | 0x640d74 | (unique, 0x1000016e, 8) = ptrsub((unique, 0x1000015e, 8), (const, 0x0, 8)) | (unique, 0x1000016e, 8) | (unique, 0x1000015e, 8), (const, 0x0, 8) | inferred |
| 55 | 0x640d74 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000016e, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000016e, 8), (const, 0x32, 8) | inferred |
| 56 | 0x640d80 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 57 | 0x640d80 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 58 | 0x640d8c | (ram, 0x641764, 8)((register, 0x4000, 4), (register, 0x4008, 8), (unique, 0x1000006e, 8), (const, 0x0, 1)) |  | (ram, 0x641764, 8), (register, 0x4000, 4), (register, 0x4008, 8), (... | inferred |
| 59 | 0x640d8c | (register, 0x4000, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4000, 4) | (unique, 0x4bb00, 2) | inferred |
| 60 | 0x640d8c | (unique, 0x1000006e, 8) = ptrsub((const, 0x0, 8), (const, 0xd3eba0, 8)) | (unique, 0x1000006e, 8) | (const, 0x0, 8), (const, 0xd3eba0, 8) | inferred |
| 61 | 0x640d94 | (ram, 0x3293d0, 8)((unique, 0x10000226, 8)) |  | (ram, 0x3293d0, 8), (unique, 0x10000226, 8) | inferred |
| 62 | 0x640d94 | (unique, 0x10000226, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000226, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 63 | 0x640d98 | (unique, 0x1000022e, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000022e, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 64 | 0x640d98 | (unique, 0x1000018e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000018e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 65 | 0x640d98 | (unique, 0x1000019e, 8) = ptrsub((unique, 0x1000018e, 8), (const, 0x0, 8)) | (unique, 0x1000019e, 8) | (unique, 0x1000018e, 8), (const, 0x0, 8) | inferred |
| 66 | 0x640d98 | (unique, 0x100001ae, 8) = ptrsub((unique, 0x1000019e, 8), (const, 0x0, 8)) | (unique, 0x100001ae, 8) | (unique, 0x1000019e, 8), (const, 0x0, 8) | inferred |
| 67 | 0x640d98 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001ae, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x100001ae, 8), (const, 0x20, 8) | inferred |
| 68 | 0x640d98 | (register, 0x4000, 8) = cast((unique, 0x1000022e, 8)) | (register, 0x4000, 8) | (unique, 0x1000022e, 8) | inferred |
| 69 | 0x640da0 | (ram, 0x322260, 8)((register, 0x4000, 8), (register, 0x4000, 8)) |  | (ram, 0x322260, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 70 | 0x640da4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 71 | 0x640da4 | (unique, 0x100001c6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001c6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 72 | 0x640da4 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001c6, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (unique, 0x100001c6, 8), (const, 0x540, 8) | inferred |
| 73 | 0x640db4 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 74 | 0x640db4 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 75 | 0x640dc0 | (ram, 0x31bd80, 8)((unique, 0x10000076, 8), (register, 0x4008, 8), (const, 0x78, 8)) |  | (ram, 0x31bd80, 8), (unique, 0x10000076, 8), (register, 0x4008, 8),... | inferred |
| 76 | 0x640dc0 | return  |  | (const, 0x0, 8) | inferred |
| 77 | 0x640dc0 | (unique, 0x10000076, 8) = ptrsub((const, 0x0, 8), (const, 0xd3eba0, 8)) | (unique, 0x10000076, 8) | (const, 0x0, 8), (const, 0xd3eba0, 8) | inferred |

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
    BB0["Block 0\n0x640cdc\n0x640d10"]
    BB1["Block 1\n0x640d14\n0x640d28"]
    BB2["Block 2\n0x640d2c\n0x640d44"]
    BB3["Block 3\n0x640d48\n0x640d6c"]
    BB4["Block 4\n0x640d70\n0x640dc0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x640cdc | 0x640d10 | 0 | 2 |
| 1 | 0x640d14 | 0x640d28 | 1 | 1 |
| 2 | 0x640d2c | 0x640d44 | 2 | 2 |
| 3 | 0x640d48 | 0x640d6c | 1 | 1 |
| 4 | 0x640d70 | 0x640dc0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x640cdc\n0x640d13"]
    BB1["Block 1\n0x640d14\n0x640d2b"]
    BB2["Block 2\n0x640d2c\n0x640d47"]
    BB3["Block 3\n0x640d48\n0x640d6f"]
    BB4["Block 4\n0x640d70\n0x640dc3"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x640cdc | 0x640d13 | 14 |
| 1 | 0x640d14 | 0x640d2b | 6 |
| 2 | 0x640d2c | 0x640d47 | 7 |
| 3 | 0x640d48 | 0x640d6f | 10 |
| 4 | 0x640d70 | 0x640dc3 | 21 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPlayer | CPlayerPed * |
| parameter | bForReplay | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x320660, 8) |
| call_arg | callee: (ram, 0x31d590, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x32e6a0, 8) |
| call_arg | callee: (ram, 0x32a930, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32a930, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x641764, 8) |
| call_arg | callee: (ram, 0x3293d0, 8) |
| call_arg | callee: (ram, 0x322260, 8) |
| call_arg | callee: (ram, 0x31bd80, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RebuildPlayer["RebuildPlayer"]
    RebuildPlayer_caller["RebuildPlayer"]
    RebuildPlayer_caller --> RebuildPlayer
    SetMuscleStat_caller["SetMuscleStat"]
    SetMuscleStat_caller --> RebuildPlayer
    SetFatStat_caller["SetFatStat"]
    SetFatStat_caller --> RebuildPlayer
    TryTattoo_caller["TryTattoo"]
    TryTattoo_caller --> RebuildPlayer
    RebuildPlayerIfNeeded_caller["RebuildPlayerIfNeeded"]
    RebuildPlayerIfNeeded_caller --> RebuildPlayer
    TryClothes_caller["TryClothes"]
    TryClothes_caller --> RebuildPlayer
    RpAnimBlendClumpExtractAssociations_callee["RpAnimBlendClumpExtractAssociations"]
    RebuildPlayer -->|"call"| RpAnimBlendClumpExtractAssociations_callee
    GetTaskSecondary_callee["GetTaskSecondary"]
    RebuildPlayer -->|"call"| GetTaskSecondary_callee
    None_callee[""]
    RebuildPlayer --->|"indirect"| None_callee
    None_callee[""]
    RebuildPlayer --->|"indirect"| None_callee
    Remove_callee["Remove"]
    RebuildPlayer -->|"call"| Remove_callee
    GetStatValue_callee["GetStatValue"]
    RebuildPlayer -->|"call"| GetStatValue_callee
    GetStatValue_callee["GetStatValue"]
    RebuildPlayer -->|"call"| GetStatValue_callee
    ConstructPedModel_callee["ConstructPedModel"]
    RebuildPlayer -->|"call"| ConstructPedModel_callee
    Dress_callee["Dress"]
    RebuildPlayer -->|"call"| Dress_callee
    RpAnimBlendClumpGiveAssociations_callee["RpAnimBlendClumpGiveAssociations"]
    RebuildPlayer -->|"call"| RpAnimBlendClumpGiveAssociations_callee
    memcpy_callee["memcpy"]
    RebuildPlayer -->|"call"| memcpy_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RebuildPlayer` | `CClothes` | `0x32da60` |
| `SetMuscleStat` | `—` | `0x640dc4` |
| `SetFatStat` | `—` | `0x640cb4` |
| `TryTattoo` | `—` | `0x641118` |
| `RebuildPlayerIfNeeded` | `CClothes` | `0x641848` |
| `TryClothes` | `—` | `0x640dec` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RpAnimBlendClumpExtractAssociations` | `—` | `0x320660` | `0x640cf8` | No | Yes | RpAnimBlendClumpExtractAssociations |
| `GetTaskSecondary` | `CTaskManager` | `0x31d590` | `0x640d0c` | No | Yes | GetTaskSecondary |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x640d28` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x640d38` | Yes | No |  |
| `Remove` | `CWorld` | `0x32e6a0` | `0x640d40` | No | Yes | Remove |
| `GetStatValue` | `CStats` | `0x32a930` | `0x640d54` | No | Yes | GetStatValue |
| `GetStatValue` | `CStats` | `0x32a930` | `0x640d68` | No | Yes | GetStatValue |
| `ConstructPedModel` | `CClothes` | `0x641764` | `0x640d8c` | No | No |  |
| `Dress` | `CPed` | `0x3293d0` | `0x640d94` | No | Yes | Dress |
| `RpAnimBlendClumpGiveAssociations` | `—` | `0x322260` | `0x640da0` | No | Yes | RpAnimBlendClumpGiveAssociations |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x640dc0` | No | Yes | memcpy |

## Reference Graph

**Incoming:** 10 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x947de0` | — | — | DATA | No | Yes |
| `0x32da6c` | CClothes::RebuildPlayer | CClothes | COMPUTED_CALL | Yes | Yes |
| `0x87afa0` | — | — | INDIRECTION | No | Yes |
| `0x8daa08` | — | — | DATA | No | Yes |
| `0x640cd8` | SetFatStat | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x640de8` | SetMuscleStat | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x641114` | TryClothes | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6411b8` | TryTattoo | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6418a8` | CClothes::RebuildPlayerIfNeeded | CClothes | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CClothes::RebuildPlayer | CClothes | WRITE | Yes | Yes |

## Class Context: `CClothes`

```mermaid
classDiagram
    class CClothes {
        undefined ?
        GetDependentTexture()
        RebuildCutscenePlayer()
        Init()
        GetTextureDependency()
        GetDefaultPlayerMotionGroup()
    }
    note "No inheritance relations found"
```

