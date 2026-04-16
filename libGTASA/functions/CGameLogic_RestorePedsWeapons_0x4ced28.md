# Function: `RestorePedsWeapons`

> **Qualified Name:** `CGameLogic::RestorePedsWeapons`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4ced28` |
| **Signature** | `void RestorePedsWeapons(CPed * pPed)` |
| **Return Type** | `void` |
| **Namespace** | `CGameLogic` |
| **Class** | `CGameLogic` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 47 |
| **Body Range** | `0x4ced28` .. `0x4cede3` |

## Function Metadata

**Comment:**

gamelogic.cpp:2245
DWARF DIE: 55f25b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4ced28
 * Qualified namespace: CGameLogic
 * Class / struct (namespace): CGameLogic
 * Signature: void RestorePedsWeapons(CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ClearWeapons @ 0x32a7e0 | CPed
 * CALLEE: GetWeaponInfo @ 0x31ea40 | CWeaponInfo
 * CALLEE: GiveWeapon @ 0x324800 | CPed
 * TYPE: long | long
 * TYPE: CPed * | CPed
 * TYPE: CWeaponInfo * | CWeaponInfo
 * TYPE: int | int
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* gamelogic.cpp:2245
   DWARF DIE: 55f25b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CGameLogic::RestorePedsWeapons(CPed *pPed)

{
  int iVar1;
  CWeaponInfo *pCVar2;
  long lVar3;
  
                    /* Unresolved local var: Int32 Slot@[???] */
  CPed::ClearWeapons(pPed);
  lVar3 = 0;
  do {
                    /* Begin: lexical_block_0
                       Unresolved local var: int32 id2@[???]
                       Unresolved local var: int32 id@[???] */
    pCVar2 = CWeaponInfo::GetWeaponInfo
                       (*(eWeaponType *)((long)&SavedWeaponSlots[0].m_eWeaponType + lVar3),'\x01');
    iVar1 = pCVar2->m_modelId;
    pCVar2 = CWeaponInfo::GetWeaponInfo
                       (*(eWeaponType *)((long)&SavedWeaponSlots[0].m_eWeaponType + lVar3),'\x01');
                    /* Begin: inline bool HasModelLoaded(int32 index)
                       Begin: inline int32 GetStatus(CStreamingInfo * this) */
                    /* Begin: inline bool HasModelLoaded(int32 index)
                       Begin: inline int32 GetStatus(CStreamingInfo * this) */
    if (((iVar1 == -1) || (CStreaming::ms_aInfoForModel[iVar1].m_status == '\x01')) &&
       ((pCVar2->m_modelId2 == -1 || (CStreaming::ms_aInfoForModel[iVar1].m_status == '\x01')))) {
      CPed::GiveWeapon(pPed,*(eWeaponType *)((long)&SavedWeaponSlots[0].m_eWeaponType + lVar3),
                       *(UInt32 *)((long)&SavedWeaponSlots[0].m_nAmmoTotal + lVar3),true);
    }
    lVar3 = lVar3 + 0x20;
  } while (lVar3 != 0x1a0);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4ced40` | **CALL** | `` | `(ram, 0x32a7e0, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x4ced54` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 2 | `0x4ced5c` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 3 | `0x4ced5c` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4 | `0x4ced5c` | **PTRSUB** | `(unique, 0x10000056, 8)` | `(const, 0x0, 8), (const, 0xa82278, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x4ced5c` | **PTRSUB** | `(unique, 0x1000007e, 8)` | `(unique, 0x10000056, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x4ced5c` | **INT_ADD** | `(unique, 0x10000116, 8)` | `(unique, 0x1000010e, 8), (register, 0x40a0, 8)` | Integer addition |
| 7 | `0x4ced5c` | **CAST** | `(unique, 0x1000010e, 8)` | `(unique, 0x1000007e, 8)` | Type cast without changing bit representation |
| 8 | `0x4ced5c` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000116, 8)` | Type cast without changing bit representation |
| 9 | `0x4ced64` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31ea40, 8), (unique, 0x49a00, 4), (const, 0x1, 1)` | Direct function call |
| 10 | `0x4ced68` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 11 | `0x4ced68` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x4ced68` | **INT_SEXT** | `(register, 0x40c0, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 13 | `0x4ced68` | **INT_SEXT** | `(register, 0x40c0, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 14 | `0x4ced6c` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 15 | `0x4ced6c` | **PTRSUB** | `(unique, 0x1000005e, 8)` | `(const, 0x0, 8), (const, 0xa82278, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x4ced6c` | **PTRSUB** | `(unique, 0x10000096, 8)` | `(unique, 0x1000005e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x4ced6c` | **INT_ADD** | `(unique, 0x10000126, 8)` | `(unique, 0x1000011e, 8), (register, 0x40a0, 8)` | Integer addition |
| 18 | `0x4ced6c` | **CAST** | `(unique, 0x1000011e, 8)` | `(unique, 0x10000096, 8)` | Type cast without changing bit representation |
| 19 | `0x4ced6c` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000126, 8)` | Type cast without changing bit representation |
| 20 | `0x4ced74` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31ea40, 8), (unique, 0x49a00, 4), (const, 0x1, 1)` | Direct function call |
| 21 | `0x4ced78` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 22 | `0x4ced78` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x4ced7c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4cd00, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 24 | `0x4ced80` | **CBRANCH** | `` | `(ram, 0x4ced94, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 25 | `0x4ced88` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 26 | `0x4ced88` | **PTRSUB** | `(unique, 0x10000036, 8)` | `(const, 0x0, 8), (const, 0x9f2184, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x4ced88` | **PTRADD** | `(unique, 0x100000d6, 8)` | `(unique, 0x10000036, 8), (register, 0x40c0, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 28 | `0x4ced88` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000d6, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x4ced8c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 30 | `0x4ced90` | **CBRANCH** | `` | `(ram, 0x4cedc4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 31 | `0x4ced94` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 32 | `0x4ced98` | **CBRANCH** | `` | `(ram, 0x4cedac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 33 | `0x4ceda0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 34 | `0x4ceda0` | **PTRSUB** | `(unique, 0x10000046, 8)` | `(const, 0x0, 8), (const, 0x9f2184, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x4ceda0` | **PTRADD** | `(unique, 0x100000e6, 8)` | `(unique, 0x10000046, 8), (register, 0x40c0, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 36 | `0x4ceda0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000e6, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x4ceda4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 38 | `0x4ceda8` | **CBRANCH** | `` | `(ram, 0x4cedc4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 39 | `0x4cedac` | **PTRSUB** | `(unique, 0x10000066, 8)` | `(const, 0x0, 8), (const, 0xa82278, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x4cedac` | **PTRSUB** | `(unique, 0x100000be, 8)` | `(unique, 0x10000066, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x4cedac` | **INT_ADD** | `(unique, 0x10000136, 8)` | `(unique, 0x1000012e, 8), (register, 0x40a0, 8)` | Integer addition |
| 42 | `0x4cedac` | **CAST** | `(unique, 0x1000012e, 8)` | `(unique, 0x100000be, 8)` | Type cast without changing bit representation |
| 43 | `0x4cedac` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000136, 8)` | Type cast without changing bit representation |
| 44 | `0x4cedb0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 45 | `0x4cedb4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 46 | `0x4cedb4` | **PTRSUB** | `(unique, 0x1000006e, 8)` | `(const, 0x0, 8), (const, 0xa82278, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x4cedb4` | **PTRSUB** | `(unique, 0x100000fe, 8)` | `(unique, 0x1000006e, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x4cedb4` | **INT_ADD** | `(unique, 0x10000146, 8)` | `(unique, 0x1000013e, 8), (register, 0x40a0, 8)` | Integer addition |
| 49 | `0x4cedb4` | **CAST** | `(unique, 0x1000013e, 8)` | `(unique, 0x100000fe, 8)` | Type cast without changing bit representation |
| 50 | `0x4cedb4` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000146, 8)` | Type cast without changing bit representation |
| 51 | `0x4cedc0` | **CALL** | `` | `(ram, 0x324800, 8), (register, 0x4000, 8), (unique, 0x48f00, 4), (uni...` | Direct function call |
| 52 | `0x4cedc4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x20, 8)` | Integer addition |
| 53 | `0x4cedc8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x1a0, 8)` | Integer inequality comparison (!=) |
| 54 | `0x4cedcc` | **CBRANCH** | `` | `(ram, 0x4ced5c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 55 | `0x4cede0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar3 | (unique, 0x23700, 8) | ? | — | 142 | 366 | 224 |
| lVar3 | (register, 0x40a0, 8) | ? | — | 142 | 457 | 315 |
| lVar3 | (register, 0x40a0, 8) | ? | — | 40 | 366 | 326 |
| pPed | (register, 0x4000, 8) | ? | — | 33 | 138 | 105 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 50 | 442 | 392 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 62 | 445 | 383 |
| iVar1 | (unique, 0x4cd00, 4) | ? | — | 52 | 459 | 407 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar3 | (register, 0x40a0, 8) | 0x4ced5c | INT_ADD@0x4ced5c, INT_ADD@0x4ced6c, INT_ADD@0x4cedac, INT_ADD@0x4cedb4, INT_ADD@0x4cedc4 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 21

## Decompiler AST

Nodes: 121 | Edges: 120

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4ced28 | — |
| block_1 | BlockNode | B1 | 0x4ced5c | — |
| block_2 | BlockNode | B2 | 0x4ced84 | — |
| block_3 | BlockNode | B3 | 0x4ced94 | — |
| block_4 | BlockNode | B4 | 0x4ced9c | — |
| block_5 | BlockNode | B5 | 0x4cedac | — |
| block_6 | BlockNode | B6 | 0x4cedc4 | — |
| block_7 | BlockNode | B7 | 0x4cedd0 | — |
| stmt_0 | StmtNode | call | 0x4ced40 | 0 |
| expr_1 | ExprNode | None (ram, 0x32a7e0, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4ced54 | 1 |
| expr_3 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | load | 0x4ced5c | 2 |
| expr_5 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4ced5c | 3 |
| expr_7 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (unique, 0x23700, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x4ced5c | 4 |
| expr_9 | ExprNode | (unique, 0x10000056, 8) (const, 0x0, 8), (const, 0xa82278, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4ced5c | 5 |
| expr_11 | ExprNode | (unique, 0x1000007e, 8) (unique, 0x10000056, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4ced5c | 6 |
| expr_13 | ExprNode | (unique, 0x10000116, 8) (unique, 0x1000010e, 8), (register, 0x40a0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4ced5c | 7 |
| expr_15 | ExprNode | (unique, 0x1000010e, 8) (unique, 0x1000007e, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4ced5c | 8 |
| expr_17 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000116, 8) | — | — |
| stmt_18 | StmtNode | call | 0x4ced64 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 8) (ram, 0x31ea40, 8), (unique, 0x49a00, 4), (const, 0x1, 1) | — | — |
| stmt_20 | StmtNode | load | 0x4ced68 | 10 |
| expr_21 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x4ced68 | 11 |
| expr_23 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x4ced68 | 12 |
| expr_25 | ExprNode | (register, 0x40c0, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x4ced68 | 13 |
| expr_27 | ExprNode | (register, 0x40c0, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_28 | StmtNode | load | 0x4ced6c | 14 |
| expr_29 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x4ced6c | 15 |
| expr_31 | ExprNode | (unique, 0x1000005e, 8) (const, 0x0, 8), (const, 0xa82278, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x4ced6c | 16 |
| expr_33 | ExprNode | (unique, 0x10000096, 8) (unique, 0x1000005e, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x4ced6c | 17 |
| expr_35 | ExprNode | (unique, 0x10000126, 8) (unique, 0x1000011e, 8), (register, 0x40a0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x4ced6c | 18 |
| expr_37 | ExprNode | (unique, 0x1000011e, 8) (unique, 0x10000096, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x4ced6c | 19 |
| expr_39 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000126, 8) | — | — |
| stmt_40 | StmtNode | call | 0x4ced74 | 20 |
| expr_41 | ExprNode | (register, 0x4000, 8) (ram, 0x31ea40, 8), (unique, 0x49a00, 4), (const, 0x1, 1) | — | — |
| stmt_42 | StmtNode | load | 0x4ced78 | 21 |
| expr_43 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x4ced78 | 22 |
| expr_45 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x4ced7c | 23 |
| expr_47 | ExprNode | (register, 0x108, 1) (unique, 0x4cd00, 4), (const, 0xffffffff, 4) | — | — |
| stmt_48 | StmtNode | branch | 0x4ced80 | 24 |
| expr_49 | ExprNode | None (ram, 0x4ced94, 1), (register, 0x108, 1) | — | — |
| stmt_50 | StmtNode | load | 0x4ced88 | 25 |
| expr_51 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x4ced88 | 26 |
| expr_53 | ExprNode | (unique, 0x10000036, 8) (const, 0x0, 8), (const, 0x9f2184, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x4ced88 | 27 |
| expr_55 | ExprNode | (unique, 0x100000d6, 8) (unique, 0x10000036, 8), (register, 0x40c0, 8), (cons... | — | — |
| stmt_56 | StmtNode | assignment | 0x4ced88 | 28 |
| expr_57 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000d6, 8), (const, 0x10, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x4ced8c | 29 |
| expr_59 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_60 | StmtNode | branch | 0x4ced90 | 30 |
| expr_61 | ExprNode | None (ram, 0x4cedc4, 1), (register, 0x108, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x4ced94 | 31 |
| expr_63 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0xffffffff, 4) | — | — |
| stmt_64 | StmtNode | branch | 0x4ced98 | 32 |
| expr_65 | ExprNode | None (ram, 0x4cedac, 1), (register, 0x108, 1) | — | — |
| stmt_66 | StmtNode | load | 0x4ceda0 | 33 |
| expr_67 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x4ceda0 | 34 |
| expr_69 | ExprNode | (unique, 0x10000046, 8) (const, 0x0, 8), (const, 0x9f2184, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x4ceda0 | 35 |
| expr_71 | ExprNode | (unique, 0x100000e6, 8) (unique, 0x10000046, 8), (register, 0x40c0, 8), (cons... | — | — |
| stmt_72 | StmtNode | assignment | 0x4ceda0 | 36 |
| expr_73 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000e6, 8), (const, 0x10, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x4ceda4 | 37 |
| expr_75 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_76 | StmtNode | branch | 0x4ceda8 | 38 |
| expr_77 | ExprNode | None (ram, 0x4cedc4, 1), (register, 0x108, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x4cedac | 39 |
| expr_79 | ExprNode | (unique, 0x10000066, 8) (const, 0x0, 8), (const, 0xa82278, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x4cedac | 40 |
| expr_81 | ExprNode | (unique, 0x100000be, 8) (unique, 0x10000066, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x4cedac | 41 |
| expr_83 | ExprNode | (unique, 0x10000136, 8) (unique, 0x1000012e, 8), (register, 0x40a0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x4cedac | 42 |
| expr_85 | ExprNode | (unique, 0x1000012e, 8) (unique, 0x100000be, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x4cedac | 43 |
| expr_87 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000136, 8) | — | — |
| stmt_88 | StmtNode | load | 0x4cedb0 | 44 |
| expr_89 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_90 | StmtNode | load | 0x4cedb4 | 45 |
| expr_91 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x4cedb4 | 46 |
| expr_93 | ExprNode | (unique, 0x1000006e, 8) (const, 0x0, 8), (const, 0xa82278, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x4cedb4 | 47 |
| expr_95 | ExprNode | (unique, 0x100000fe, 8) (unique, 0x1000006e, 8), (const, 0xc, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x4cedb4 | 48 |
| expr_97 | ExprNode | (unique, 0x10000146, 8) (unique, 0x1000013e, 8), (register, 0x40a0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x4cedb4 | 49 |
| expr_99 | ExprNode | (unique, 0x1000013e, 8) (unique, 0x100000fe, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x4cedb4 | 50 |
| expr_101 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000146, 8) | — | — |
| stmt_102 | StmtNode | call | 0x4cedc0 | 51 |
| expr_103 | ExprNode | None (ram, 0x324800, 8), (register, 0x4000, 8), (unique, 0x48f00, 4), (unique... | — | — |
| stmt_104 | StmtNode | assignment | 0x4cedc4 | 52 |
| expr_105 | ExprNode | (unique, 0x23700, 8) (register, 0x40a0, 8), (const, 0x20, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x4cedc8 | 53 |
| expr_107 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x1a0, 8) | — | — |
| stmt_108 | StmtNode | branch | 0x4cedcc | 54 |
| expr_109 | ExprNode | None (ram, 0x4ced5c, 1), (register, 0x108, 1) | — | — |
| stmt_110 | StmtNode | return | 0x4cede0 | 55 |
| expr_111 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4ced40 | (ram, 0x32a7e0, 8)((register, 0x4000, 8)) |  | (ram, 0x32a7e0, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x4ced54 | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 2 | 0x4ced5c | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 3 | 0x4ced5c | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (unique, 0x23700, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (unique, 0x23700, 8) | inferred |
| 4 | 0x4ced5c | (unique, 0x10000056, 8) = ptrsub((const, 0x0, 8), (const, 0xa82278, 8)) | (unique, 0x10000056, 8) | (const, 0x0, 8), (const, 0xa82278, 8) | inferred |
| 5 | 0x4ced5c | (unique, 0x1000007e, 8) = ptrsub((unique, 0x10000056, 8), (const, 0x0, 8)) | (unique, 0x1000007e, 8) | (unique, 0x10000056, 8), (const, 0x0, 8) | inferred |
| 6 | 0x4ced5c | (unique, 0x10000116, 8) = (unique, 0x1000010e, 8) + (register, 0x40a0, 8) | (unique, 0x10000116, 8) | (unique, 0x1000010e, 8), (register, 0x40a0, 8) | exact |
| 7 | 0x4ced5c | (unique, 0x1000010e, 8) = cast((unique, 0x1000007e, 8)) | (unique, 0x1000010e, 8) | (unique, 0x1000007e, 8) | inferred |
| 8 | 0x4ced5c | (unique, 0xe300, 8) = cast((unique, 0x10000116, 8)) | (unique, 0xe300, 8) | (unique, 0x10000116, 8) | inferred |
| 9 | 0x4ced64 | (register, 0x4000, 8) = (ram, 0x31ea40, 8)((unique, 0x49a00, 4), (const, 0x1, 1)) | (register, 0x4000, 8) | (ram, 0x31ea40, 8), (unique, 0x49a00, 4), (const, 0x1, 1) | inferred |
| 10 | 0x4ced68 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 11 | 0x4ced68 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 12 | 0x4ced68 | (register, 0x40c0, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x40c0, 8) | (unique, 0x4cd00, 4) | inferred |
| 13 | 0x4ced68 | (register, 0x40c0, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x40c0, 8) | (unique, 0x4cd00, 4) | inferred |
| 14 | 0x4ced6c | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 15 | 0x4ced6c | (unique, 0x1000005e, 8) = ptrsub((const, 0x0, 8), (const, 0xa82278, 8)) | (unique, 0x1000005e, 8) | (const, 0x0, 8), (const, 0xa82278, 8) | inferred |
| 16 | 0x4ced6c | (unique, 0x10000096, 8) = ptrsub((unique, 0x1000005e, 8), (const, 0x0, 8)) | (unique, 0x10000096, 8) | (unique, 0x1000005e, 8), (const, 0x0, 8) | inferred |
| 17 | 0x4ced6c | (unique, 0x10000126, 8) = (unique, 0x1000011e, 8) + (register, 0x40a0, 8) | (unique, 0x10000126, 8) | (unique, 0x1000011e, 8), (register, 0x40a0, 8) | exact |
| 18 | 0x4ced6c | (unique, 0x1000011e, 8) = cast((unique, 0x10000096, 8)) | (unique, 0x1000011e, 8) | (unique, 0x10000096, 8) | inferred |
| 19 | 0x4ced6c | (unique, 0xe300, 8) = cast((unique, 0x10000126, 8)) | (unique, 0xe300, 8) | (unique, 0x10000126, 8) | inferred |
| 20 | 0x4ced74 | (register, 0x4000, 8) = (ram, 0x31ea40, 8)((unique, 0x49a00, 4), (const, 0x1, 1)) | (register, 0x4000, 8) | (ram, 0x31ea40, 8), (unique, 0x49a00, 4), (const, 0x1, 1) | inferred |
| 21 | 0x4ced78 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 22 | 0x4ced78 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 23 | 0x4ced7c | (register, 0x108, 1) = int_equal((unique, 0x4cd00, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (unique, 0x4cd00, 4), (const, 0xffffffff, 4) | inferred |
| 24 | 0x4ced80 | if ((register, 0x108, 1)) goto (ram, 0x4ced94, 1) |  | (ram, 0x4ced94, 1), (register, 0x108, 1) | inferred |
| 25 | 0x4ced88 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 26 | 0x4ced88 | (unique, 0x10000036, 8) = ptrsub((const, 0x0, 8), (const, 0x9f2184, 8)) | (unique, 0x10000036, 8) | (const, 0x0, 8), (const, 0x9f2184, 8) | inferred |
| 27 | 0x4ced88 | (unique, 0x100000d6, 8) = ptradd((unique, 0x10000036, 8), (register, 0x40c0, 8), (const, 0x14, 8)) | (unique, 0x100000d6, 8) | (unique, 0x10000036, 8), (register, 0x40c0, 8), (const, 0x14, 8) | inferred |
| 28 | 0x4ced88 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000d6, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000d6, 8), (const, 0x10, 8) | inferred |
| 29 | 0x4ced8c | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 30 | 0x4ced90 | if ((register, 0x108, 1)) goto (ram, 0x4cedc4, 1) |  | (ram, 0x4cedc4, 1), (register, 0x108, 1) | inferred |
| 31 | 0x4ced94 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0xffffffff, 4) | inferred |
| 32 | 0x4ced98 | if ((register, 0x108, 1)) goto (ram, 0x4cedac, 1) |  | (ram, 0x4cedac, 1), (register, 0x108, 1) | inferred |
| 33 | 0x4ceda0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 34 | 0x4ceda0 | (unique, 0x10000046, 8) = ptrsub((const, 0x0, 8), (const, 0x9f2184, 8)) | (unique, 0x10000046, 8) | (const, 0x0, 8), (const, 0x9f2184, 8) | inferred |
| 35 | 0x4ceda0 | (unique, 0x100000e6, 8) = ptradd((unique, 0x10000046, 8), (register, 0x40c0, 8), (const, 0x14, 8)) | (unique, 0x100000e6, 8) | (unique, 0x10000046, 8), (register, 0x40c0, 8), (const, 0x14, 8) | inferred |
| 36 | 0x4ceda0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000e6, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000e6, 8), (const, 0x10, 8) | inferred |
| 37 | 0x4ceda4 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 38 | 0x4ceda8 | if ((register, 0x108, 1)) goto (ram, 0x4cedc4, 1) |  | (ram, 0x4cedc4, 1), (register, 0x108, 1) | inferred |
| 39 | 0x4cedac | (unique, 0x10000066, 8) = ptrsub((const, 0x0, 8), (const, 0xa82278, 8)) | (unique, 0x10000066, 8) | (const, 0x0, 8), (const, 0xa82278, 8) | inferred |
| 40 | 0x4cedac | (unique, 0x100000be, 8) = ptrsub((unique, 0x10000066, 8), (const, 0x0, 8)) | (unique, 0x100000be, 8) | (unique, 0x10000066, 8), (const, 0x0, 8) | inferred |
| 41 | 0x4cedac | (unique, 0x10000136, 8) = (unique, 0x1000012e, 8) + (register, 0x40a0, 8) | (unique, 0x10000136, 8) | (unique, 0x1000012e, 8), (register, 0x40a0, 8) | exact |
| 42 | 0x4cedac | (unique, 0x1000012e, 8) = cast((unique, 0x100000be, 8)) | (unique, 0x1000012e, 8) | (unique, 0x100000be, 8) | inferred |
| 43 | 0x4cedac | (unique, 0x24100, 8) = cast((unique, 0x10000136, 8)) | (unique, 0x24100, 8) | (unique, 0x10000136, 8) | inferred |
| 44 | 0x4cedb0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 45 | 0x4cedb4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 46 | 0x4cedb4 | (unique, 0x1000006e, 8) = ptrsub((const, 0x0, 8), (const, 0xa82278, 8)) | (unique, 0x1000006e, 8) | (const, 0x0, 8), (const, 0xa82278, 8) | inferred |
| 47 | 0x4cedb4 | (unique, 0x100000fe, 8) = ptrsub((unique, 0x1000006e, 8), (const, 0xc, 8)) | (unique, 0x100000fe, 8) | (unique, 0x1000006e, 8), (const, 0xc, 8) | inferred |
| 48 | 0x4cedb4 | (unique, 0x10000146, 8) = (unique, 0x1000013e, 8) + (register, 0x40a0, 8) | (unique, 0x10000146, 8) | (unique, 0x1000013e, 8), (register, 0x40a0, 8) | exact |
| 49 | 0x4cedb4 | (unique, 0x1000013e, 8) = cast((unique, 0x100000fe, 8)) | (unique, 0x1000013e, 8) | (unique, 0x100000fe, 8) | inferred |
| 50 | 0x4cedb4 | (unique, 0xc000, 8) = cast((unique, 0x10000146, 8)) | (unique, 0xc000, 8) | (unique, 0x10000146, 8) | inferred |
| 51 | 0x4cedc0 | (ram, 0x324800, 8)((register, 0x4000, 8), (unique, 0x48f00, 4), (unique, 0x48f00, 4), (const, 0x1, 1)) |  | (ram, 0x324800, 8), (register, 0x4000, 8), (unique, 0x48f00, 4), (u... | inferred |
| 52 | 0x4cedc4 | (unique, 0x23700, 8) = (register, 0x40a0, 8) + (const, 0x20, 8) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0x20, 8) | exact |
| 53 | 0x4cedc8 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x1a0, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x1a0, 8) | inferred |
| 54 | 0x4cedcc | if ((register, 0x108, 1)) goto (ram, 0x4ced5c, 1) |  | (ram, 0x4ced5c, 1), (register, 0x108, 1) | inferred |
| 55 | 0x4cede0 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x4ced28\n0x4ced58"]
    BB1["Block 1\n0x4ced5c\n0x4ced80"]
    BB2["Block 2\n0x4ced84\n0x4ced90"]
    BB3["Block 3\n0x4ced94\n0x4ced98"]
    BB4["Block 4\n0x4ced9c\n0x4ceda8"]
    BB5["Block 5\n0x4cedac\n0x4cedc0"]
    BB6["Block 6\n0x4cedc4\n0x4cedcc"]
    BB7["Block 7\n0x4cedd0\n0x4cede0"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4ced28 | 0x4ced58 | 0 | 1 |
| 1 | 0x4ced5c | 0x4ced80 | 2 | 2 |
| 2 | 0x4ced84 | 0x4ced90 | 1 | 2 |
| 3 | 0x4ced94 | 0x4ced98 | 2 | 2 |
| 4 | 0x4ced9c | 0x4ceda8 | 1 | 2 |
| 5 | 0x4cedac | 0x4cedc0 | 2 | 1 |
| 6 | 0x4cedc4 | 0x4cedcc | 3 | 2 |
| 7 | 0x4cedd0 | 0x4cede0 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x4ced28\n0x4ced5b"]
    BB1["Block 1\n0x4ced5c\n0x4ced83"]
    BB2["Block 2\n0x4ced84\n0x4ced93"]
    BB3["Block 3\n0x4ced94\n0x4ced9b"]
    BB4["Block 4\n0x4ced9c\n0x4cedab"]
    BB5["Block 5\n0x4cedac\n0x4cedc3"]
    BB6["Block 6\n0x4cedc4\n0x4cedcf"]
    BB7["Block 7\n0x4cedd0\n0x4cede3"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB1
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4ced28 | 0x4ced5b | 13 |
| 1 | 0x4ced5c | 0x4ced83 | 10 |
| 2 | 0x4ced84 | 0x4ced93 | 4 |
| 3 | 0x4ced94 | 0x4ced9b | 2 |
| 4 | 0x4ced9c | 0x4cedab | 4 |
| 5 | 0x4cedac | 0x4cedc3 | 6 |
| 6 | 0x4cedc4 | 0x4cedcf | 3 |
| 7 | 0x4cedd0 | 0x4cede3 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 3 | 5 |
| 1 | 6 |
| 6 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32a7e0, 8) |
| call_arg | callee: (ram, 0x31ea40, 8) |
| call_arg | callee: (ram, 0x31ea40, 8) |
| call_arg | callee: (ram, 0x324800, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RestorePedsWeapons["RestorePedsWeapons"]
    Update_caller["Update"]
    Update_caller --> RestorePedsWeapons
    ClearWeapons_callee["ClearWeapons"]
    RestorePedsWeapons -->|"call"| ClearWeapons_callee
    GetWeaponInfo_callee["GetWeaponInfo"]
    RestorePedsWeapons -->|"call"| GetWeaponInfo_callee
    GetWeaponInfo_callee["GetWeaponInfo"]
    RestorePedsWeapons -->|"call"| GetWeaponInfo_callee
    GiveWeapon_callee["GiveWeapon"]
    RestorePedsWeapons -->|"call"| GiveWeapon_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Update` | `CGameLogic` | `0x4cd630` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ClearWeapons` | `CPed` | `0x32a7e0` | `0x4ced40` | No | Yes | ClearWeapons |
| `GetWeaponInfo` | `CWeaponInfo` | `0x31ea40` | `0x4ced64` | No | Yes | GetWeaponInfo |
| `GetWeaponInfo` | `CWeaponInfo` | `0x31ea40` | `0x4ced74` | No | Yes | GetWeaponInfo |
| `GiveWeapon` | `CPed` | `0x324800` | `0x4cedc0` | No | Yes | GiveWeapon |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x871d48` | — | — | INDIRECTION | No | Yes |
| `0x8b5438` | — | — | DATA | No | Yes |
| `0x4cdec8` | CGameLogic::Update | CGameLogic | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ce158` | CGameLogic::Update | CGameLogic | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ce40c` | CGameLogic::Update | CGameLogic | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CGameLogic::RestorePedsWeapons | CGameLogic | WRITE | Yes | Yes |

## Class Context: `CGameLogic`

```mermaid
classDiagram
    class CGameLogic {
        undefined ?
        PassTime()
        InitAtStartOfGame()
        IsPlayerUse2PlayerControls()
        SetPlayerWantedLevelForForbiddenTerritories()
        IsPlayerAllowedToGoInThisDirection()
    }
    note "No inheritance relations found"
```

