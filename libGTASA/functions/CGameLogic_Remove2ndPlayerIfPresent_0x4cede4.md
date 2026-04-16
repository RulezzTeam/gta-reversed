# Function: `Remove2ndPlayerIfPresent`

> **Qualified Name:** `CGameLogic::Remove2ndPlayerIfPresent`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4cede4` |
| **Signature** | `void Remove2ndPlayerIfPresent(void)` |
| **Return Type** | `void` |
| **Namespace** | `CGameLogic` |
| **Class** | `CGameLogic` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 32 |
| **Body Range** | `0x4cede4` .. `0x4cee63` |

## Function Metadata

**Comment:**

gamelogic.cpp:1020
DWARF DIE: 55f35e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4cede4
 * Qualified namespace: CGameLogic
 * Class / struct (namespace): CGameLogic
 * Signature: void Remove2ndPlayerIfPresent(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Remove @ 0x32e6a0 | CWorld
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: RebuildPlayer @ 0x32da60 | CClothes
 * TYPE: ulong | ulong
 * TYPE: undefined1 * | undefined1
 * TYPE: CPedFlags * | CPedFlags
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* gamelogic.cpp:1020
   DWARF DIE: 55f35e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CGameLogic::Remove2ndPlayerIfPresent(void)

{
  CPedFlags *pCVar1;
  undefined1 *puVar2;
  ulong uVar3;
  
  if (CWorld::Players[1].pPed != (CPlayerPed *)0x0) {
    CWorld::Remove((CEntity *)CWorld::Players[1].pPed);
    if (CWorld::Players[1].pPed != (CPlayerPed *)0x0) {
      (*((CWorld::Players[1].pPed)->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.
        _vptr_CPlaceable[1])();
    }
    CWorld::Players[1].pPed = (CPlayerPed *)0x0;
    CClothes::RebuildPlayer(CWorld::Players[0].pPed,false);
    pCVar1 = &((CWorld::Players[0].pPed)->super_CPed).m_nPedFlags;
    puVar2 = &((CWorld::Players[0].pPed)->super_CPed).m_nPedFlags.field_0x8;
    uVar3 = *(ulong *)puVar2;
    *(undefined8 *)pCVar1 = *(undefined8 *)pCVar1;
    *(ulong *)puVar2 = uVar3 & 0xffffffffe7ffffff;
  }
  n2PlayerPedInFocus = 2;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4cedfc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xcdc910, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1 | `0x4cedfc` | **CBRANCH** | `` | `(ram, 0x4cee48, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x4cee00` | **CALL** | `` | `(ram, 0x32e6a0, 8), (unique, 0x1000008d, 8)` | Direct function call |
| 3 | `0x4cee00` | **INDIRECT** | `(ram, 0x95f834, 4)` | `(ram, 0x95f834, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x4cee00` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x4cee00` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x4cee00` | **CAST** | `(unique, 0x1000008d, 8)` | `(ram, 0xcdc910, 8)` | Type cast without changing bit representation |
| 7 | `0x4cee08` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xcdc910, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 8 | `0x4cee08` | **CBRANCH** | `` | `(ram, 0x4cee18, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 9 | `0x4cee0c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000007d, 8)` | Load value from memory address |
| 10 | `0x4cee0c` | **PTRSUB** | `(unique, 0x1000001d, 8)` | `(ram, 0xcdc910, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x4cee0c` | **PTRSUB** | `(unique, 0x10000065, 8)` | `(unique, 0x1000001d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x4cee0c` | **PTRSUB** | `(unique, 0x1000006d, 8)` | `(unique, 0x10000065, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x4cee0c` | **PTRSUB** | `(unique, 0x10000075, 8)` | `(unique, 0x1000006d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x4cee0c` | **PTRSUB** | `(unique, 0x1000007d, 8)` | `(unique, 0x10000075, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x4cee10` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 16 | `0x4cee10` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x4cee14` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 18 | `0x4cee14` | **INDIRECT** | `(ram, 0x95f834, 4)` | `(ram, 0x95f834, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x4cee14` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x4cee14` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x4cee18` | **MULTIEQUAL** | `(ram, 0x95f834, 4)` | `(ram, 0x95f834, 4), (ram, 0x95f834, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x4cee18` | **MULTIEQUAL** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (ram, 0xcdc738, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x4cee20` | **COPY** | `(ram, 0xcdc910, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 24 | `0x4cee24` | **CALL** | `` | `(ram, 0x32da60, 8), (ram, 0xcdc738, 8), (const, 0x0, 1)` | Direct function call |
| 25 | `0x4cee24` | **INDIRECT** | `(ram, 0x95f834, 4)` | `(ram, 0x95f834, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x4cee24` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x4cee24` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x4cee2c` | **PTRSUB** | `(unique, 0x10000025, 8)` | `(ram, 0xcdc738, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x4cee2c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000025, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x4cee30` | **PTRSUB** | `(unique, 0x1000003d, 8)` | `(ram, 0xcdc738, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x4cee30` | **PTRSUB** | `(unique, 0x1000004d, 8)` | `(unique, 0x1000003d, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x4cee30` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000004d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x4cee34` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x10000095, 8)` | Load value from memory address |
| 34 | `0x4cee34` | **CAST** | `(unique, 0x10000095, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 35 | `0x4cee38` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0x1000009d, 8)` | Load value from memory address |
| 36 | `0x4cee38` | **CAST** | `(unique, 0x1000009d, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 37 | `0x4cee3c` | **INT_AND** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0xffffffffe7ffffff, 8)` | Bitwise AND |
| 38 | `0x4cee40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000a5, 8), (register, 0x4058, 8)` | Store value to memory address |
| 39 | `0x4cee40` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x4cee40` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x4cee40` | **CAST** | `(unique, 0x100000a5, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 42 | `0x4cee44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000ad, 8), (register, 0x4050, 8)` | Store value to memory address |
| 43 | `0x4cee44` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x4cee44` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x4cee44` | **CAST** | `(unique, 0x100000ad, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 46 | `0x4cee48` | **MULTIEQUAL** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (ram, 0xcdc738, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x4cee48` | **MULTIEQUAL** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (ram, 0xcdc910, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x4cee58` | **COPY** | `(ram, 0x95f834, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 49 | `0x4cee60` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 50 | `0x4cee60` | **COPY** | `(ram, 0x95f834, 4)` | `(ram, 0x95f834, 4)` | Direct copy/assignment of a value |
| 51 | `0x4cee60` | **COPY** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8)` | Direct copy/assignment of a value |
| 52 | `0x4cee60` | **COPY** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CAST | Type cast without changing bit representation |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| INT_AND | Bitwise AND |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar3 | (register, 0x4050, 8) | ? | — | 62 | 65 | 3 |
| puVar2 | (unique, 0x23700, 8) | ? | — | 215 | 225 | 10 |
| pCVar1 | (unique, 0x23700, 8) | ? | — | 210 | 224 | 14 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 8

## Decompiler AST

Nodes: 112 | Edges: 111

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4cede4 | — |
| block_1 | BlockNode | B1 | 0x4cee00 | — |
| block_2 | BlockNode | B2 | 0x4cee0c | — |
| block_3 | BlockNode | B3 | 0x4cee18 | — |
| block_4 | BlockNode | B4 | 0x4cee48 | — |
| stmt_0 | StmtNode | assignment | 0x4cedfc | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (ram, 0xcdc910, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x4cedfc | 1 |
| expr_3 | ExprNode | None (ram, 0x4cee48, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | call | 0x4cee00 | 2 |
| expr_5 | ExprNode | None (ram, 0x32e6a0, 8), (unique, 0x1000008d, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4cee00 | 3 |
| expr_7 | ExprNode | (ram, 0x95f834, 4) (ram, 0x95f834, 4), (const, 0x18, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x4cee00 | 4 |
| expr_9 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (const, 0x18, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x4cee00 | 5 |
| expr_11 | ExprNode | (ram, 0xcdc910, 8) (ram, 0xcdc910, 8), (const, 0x18, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x4cee00 | 6 |
| expr_13 | ExprNode | (unique, 0x1000008d, 8) (ram, 0xcdc910, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4cee08 | 7 |
| expr_15 | ExprNode | (unique, 0x31600, 1) (ram, 0xcdc910, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | branch | 0x4cee08 | 8 |
| expr_17 | ExprNode | None (ram, 0x4cee18, 1), (unique, 0x31600, 1) | — | — |
| stmt_18 | StmtNode | load | 0x4cee0c | 9 |
| expr_19 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000007d, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x4cee0c | 10 |
| expr_21 | ExprNode | (unique, 0x1000001d, 8) (ram, 0xcdc910, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x4cee0c | 11 |
| expr_23 | ExprNode | (unique, 0x10000065, 8) (unique, 0x1000001d, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x4cee0c | 12 |
| expr_25 | ExprNode | (unique, 0x1000006d, 8) (unique, 0x10000065, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x4cee0c | 13 |
| expr_27 | ExprNode | (unique, 0x10000075, 8) (unique, 0x1000006d, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x4cee0c | 14 |
| expr_29 | ExprNode | (unique, 0x1000007d, 8) (unique, 0x10000075, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | load | 0x4cee10 | 15 |
| expr_31 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x4cee10 | 16 |
| expr_33 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_34 | StmtNode | call | 0x4cee14 | 17 |
| expr_35 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x4cee14 | 18 |
| expr_37 | ExprNode | (ram, 0x95f834, 4) (ram, 0x95f834, 4), (const, 0x23, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x4cee14 | 19 |
| expr_39 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (const, 0x23, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x4cee14 | 20 |
| expr_41 | ExprNode | (ram, 0xcdc910, 8) (ram, 0xcdc910, 8), (const, 0x23, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x4cee18 | 21 |
| expr_43 | ExprNode | (ram, 0x95f834, 4) (ram, 0x95f834, 4), (ram, 0x95f834, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x4cee18 | 22 |
| expr_45 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (ram, 0xcdc738, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x4cee20 | 23 |
| expr_47 | ExprNode | (ram, 0xcdc910, 8) (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | call | 0x4cee24 | 24 |
| expr_49 | ExprNode | None (ram, 0x32da60, 8), (ram, 0xcdc738, 8), (const, 0x0, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x4cee24 | 25 |
| expr_51 | ExprNode | (ram, 0x95f834, 4) (ram, 0x95f834, 4), (const, 0x2c, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x4cee24 | 26 |
| expr_53 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (const, 0x2c, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x4cee24 | 27 |
| expr_55 | ExprNode | (ram, 0xcdc910, 8) (ram, 0xcdc910, 8), (const, 0x2c, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x4cee2c | 28 |
| expr_57 | ExprNode | (unique, 0x10000025, 8) (ram, 0xcdc738, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x4cee2c | 29 |
| expr_59 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000025, 8), (const, 0x584, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x4cee30 | 30 |
| expr_61 | ExprNode | (unique, 0x1000003d, 8) (ram, 0xcdc738, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x4cee30 | 31 |
| expr_63 | ExprNode | (unique, 0x1000004d, 8) (unique, 0x1000003d, 8), (const, 0x584, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x4cee30 | 32 |
| expr_65 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000004d, 8), (const, 0x8, 8) | — | — |
| stmt_66 | StmtNode | load | 0x4cee34 | 33 |
| expr_67 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x10000095, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x4cee34 | 34 |
| expr_69 | ExprNode | (unique, 0x10000095, 8) (unique, 0x23700, 8) | — | — |
| stmt_70 | StmtNode | load | 0x4cee38 | 35 |
| expr_71 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0x1000009d, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x4cee38 | 36 |
| expr_73 | ExprNode | (unique, 0x1000009d, 8) (unique, 0x23700, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x4cee3c | 37 |
| expr_75 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (const, 0xffffffffe7ffffff, 8) | — | — |
| stmt_76 | StmtNode | store | 0x4cee40 | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000a5, 8), (register, 0x4058, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x4cee40 | 39 |
| expr_79 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (const, 0x43, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x4cee40 | 40 |
| expr_81 | ExprNode | (ram, 0xcdc910, 8) (ram, 0xcdc910, 8), (const, 0x43, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x4cee40 | 41 |
| expr_83 | ExprNode | (unique, 0x100000a5, 8) (unique, 0x23700, 8) | — | — |
| stmt_84 | StmtNode | store | 0x4cee44 | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000ad, 8), (register, 0x4050, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x4cee44 | 43 |
| expr_87 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (const, 0x45, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x4cee44 | 44 |
| expr_89 | ExprNode | (ram, 0xcdc910, 8) (ram, 0xcdc910, 8), (const, 0x45, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x4cee44 | 45 |
| expr_91 | ExprNode | (unique, 0x100000ad, 8) (unique, 0x23700, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x4cee48 | 46 |
| expr_93 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (ram, 0xcdc738, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x4cee48 | 47 |
| expr_95 | ExprNode | (ram, 0xcdc910, 8) (ram, 0xcdc910, 8), (ram, 0xcdc910, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x4cee58 | 48 |
| expr_97 | ExprNode | (ram, 0x95f834, 4) (const, 0x2, 4) | — | — |
| stmt_98 | StmtNode | return | 0x4cee60 | 49 |
| expr_99 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x4cee60 | 50 |
| expr_101 | ExprNode | (ram, 0x95f834, 4) (ram, 0x95f834, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x4cee60 | 51 |
| expr_103 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x4cee60 | 52 |
| expr_105 | ExprNode | (ram, 0xcdc910, 8) (ram, 0xcdc910, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4cedfc | (unique, 0x31600, 1) = int_notequal((ram, 0xcdc910, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xcdc910, 8), (const, 0x0, 8) | inferred |
| 1 | 0x4cedfc | if ((unique, 0x31600, 1)) goto (ram, 0x4cee48, 1) |  | (ram, 0x4cee48, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x4cee00 | (ram, 0x32e6a0, 8)((unique, 0x1000008d, 8)) |  | (ram, 0x32e6a0, 8), (unique, 0x1000008d, 8) | inferred |
| 3 | 0x4cee00 | (ram, 0x95f834, 4) = indirect((ram, 0x95f834, 4), (const, 0x18, 4)) | (ram, 0x95f834, 4) | (ram, 0x95f834, 4), (const, 0x18, 4) | inferred |
| 4 | 0x4cee00 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x18, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x18, 4) | inferred |
| 5 | 0x4cee00 | (ram, 0xcdc910, 8) = indirect((ram, 0xcdc910, 8), (const, 0x18, 4)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (const, 0x18, 4) | inferred |
| 6 | 0x4cee00 | (unique, 0x1000008d, 8) = cast((ram, 0xcdc910, 8)) | (unique, 0x1000008d, 8) | (ram, 0xcdc910, 8) | inferred |
| 7 | 0x4cee08 | (unique, 0x31600, 1) = int_notequal((ram, 0xcdc910, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xcdc910, 8), (const, 0x0, 8) | inferred |
| 8 | 0x4cee08 | if ((unique, 0x31600, 1)) goto (ram, 0x4cee18, 1) |  | (ram, 0x4cee18, 1), (unique, 0x31600, 1) | inferred |
| 9 | 0x4cee0c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000007d, 8) | exact |
| 10 | 0x4cee0c | (unique, 0x1000001d, 8) = ptrsub((ram, 0xcdc910, 8), (const, 0x0, 8)) | (unique, 0x1000001d, 8) | (ram, 0xcdc910, 8), (const, 0x0, 8) | inferred |
| 11 | 0x4cee0c | (unique, 0x10000065, 8) = ptrsub((unique, 0x1000001d, 8), (const, 0x0, 8)) | (unique, 0x10000065, 8) | (unique, 0x1000001d, 8), (const, 0x0, 8) | inferred |
| 12 | 0x4cee0c | (unique, 0x1000006d, 8) = ptrsub((unique, 0x10000065, 8), (const, 0x0, 8)) | (unique, 0x1000006d, 8) | (unique, 0x10000065, 8), (const, 0x0, 8) | inferred |
| 13 | 0x4cee0c | (unique, 0x10000075, 8) = ptrsub((unique, 0x1000006d, 8), (const, 0x0, 8)) | (unique, 0x10000075, 8) | (unique, 0x1000006d, 8), (const, 0x0, 8) | inferred |
| 14 | 0x4cee0c | (unique, 0x1000007d, 8) = ptrsub((unique, 0x10000075, 8), (const, 0x0, 8)) | (unique, 0x1000007d, 8) | (unique, 0x10000075, 8), (const, 0x0, 8) | inferred |
| 15 | 0x4cee10 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 16 | 0x4cee10 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 17 | 0x4cee14 | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 18 | 0x4cee14 | (ram, 0x95f834, 4) = indirect((ram, 0x95f834, 4), (const, 0x23, 4)) | (ram, 0x95f834, 4) | (ram, 0x95f834, 4), (const, 0x23, 4) | inferred |
| 19 | 0x4cee14 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x23, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x23, 4) | inferred |
| 20 | 0x4cee14 | (ram, 0xcdc910, 8) = indirect((ram, 0xcdc910, 8), (const, 0x23, 4)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (const, 0x23, 4) | inferred |
| 21 | 0x4cee18 | (ram, 0x95f834, 4) = phi((ram, 0x95f834, 4), (ram, 0x95f834, 4)) | (ram, 0x95f834, 4) | (ram, 0x95f834, 4), (ram, 0x95f834, 4) | inferred |
| 22 | 0x4cee18 | (ram, 0xcdc738, 8) = phi((ram, 0xcdc738, 8), (ram, 0xcdc738, 8)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (ram, 0xcdc738, 8) | inferred |
| 23 | 0x4cee20 | (ram, 0xcdc910, 8) = copy((const, 0x0, 8)) | (ram, 0xcdc910, 8) | (const, 0x0, 8) | inferred |
| 24 | 0x4cee24 | (ram, 0x32da60, 8)((ram, 0xcdc738, 8), (const, 0x0, 1)) |  | (ram, 0x32da60, 8), (ram, 0xcdc738, 8), (const, 0x0, 1) | inferred |
| 25 | 0x4cee24 | (ram, 0x95f834, 4) = indirect((ram, 0x95f834, 4), (const, 0x2c, 4)) | (ram, 0x95f834, 4) | (ram, 0x95f834, 4), (const, 0x2c, 4) | inferred |
| 26 | 0x4cee24 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x2c, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x2c, 4) | inferred |
| 27 | 0x4cee24 | (ram, 0xcdc910, 8) = indirect((ram, 0xcdc910, 8), (const, 0x2c, 4)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (const, 0x2c, 4) | inferred |
| 28 | 0x4cee2c | (unique, 0x10000025, 8) = ptrsub((ram, 0xcdc738, 8), (const, 0x0, 8)) | (unique, 0x10000025, 8) | (ram, 0xcdc738, 8), (const, 0x0, 8) | inferred |
| 29 | 0x4cee2c | (unique, 0x23700, 8) = ptrsub((unique, 0x10000025, 8), (const, 0x584, 8)) | (unique, 0x23700, 8) | (unique, 0x10000025, 8), (const, 0x584, 8) | inferred |
| 30 | 0x4cee30 | (unique, 0x1000003d, 8) = ptrsub((ram, 0xcdc738, 8), (const, 0x0, 8)) | (unique, 0x1000003d, 8) | (ram, 0xcdc738, 8), (const, 0x0, 8) | inferred |
| 31 | 0x4cee30 | (unique, 0x1000004d, 8) = ptrsub((unique, 0x1000003d, 8), (const, 0x584, 8)) | (unique, 0x1000004d, 8) | (unique, 0x1000003d, 8), (const, 0x584, 8) | inferred |
| 32 | 0x4cee30 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000004d, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000004d, 8), (const, 0x8, 8) | inferred |
| 33 | 0x4cee34 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x10000095, 8) | exact |
| 34 | 0x4cee34 | (unique, 0x10000095, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000095, 8) | (unique, 0x23700, 8) | inferred |
| 35 | 0x4cee38 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0x1000009d, 8) | exact |
| 36 | 0x4cee38 | (unique, 0x1000009d, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000009d, 8) | (unique, 0x23700, 8) | inferred |
| 37 | 0x4cee3c | (register, 0x4050, 8) = int_and((register, 0x4050, 8), (const, 0xffffffffe7ffffff, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (const, 0xffffffffe7ffffff, 8) | inferred |
| 38 | 0x4cee40 | *((unique, 0x100000a5, 8)) = (register, 0x4058, 8) |  | (const, 0x1b1, 4), (unique, 0x100000a5, 8), (register, 0x4058, 8) | exact |
| 39 | 0x4cee40 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x43, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x43, 4) | inferred |
| 40 | 0x4cee40 | (ram, 0xcdc910, 8) = indirect((ram, 0xcdc910, 8), (const, 0x43, 4)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (const, 0x43, 4) | inferred |
| 41 | 0x4cee40 | (unique, 0x100000a5, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100000a5, 8) | (unique, 0x23700, 8) | inferred |
| 42 | 0x4cee44 | *((unique, 0x100000ad, 8)) = (register, 0x4050, 8) |  | (const, 0x1b1, 4), (unique, 0x100000ad, 8), (register, 0x4050, 8) | exact |
| 43 | 0x4cee44 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x45, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x45, 4) | inferred |
| 44 | 0x4cee44 | (ram, 0xcdc910, 8) = indirect((ram, 0xcdc910, 8), (const, 0x45, 4)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (const, 0x45, 4) | inferred |
| 45 | 0x4cee44 | (unique, 0x100000ad, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100000ad, 8) | (unique, 0x23700, 8) | inferred |
| 46 | 0x4cee48 | (ram, 0xcdc738, 8) = phi((ram, 0xcdc738, 8), (ram, 0xcdc738, 8)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (ram, 0xcdc738, 8) | inferred |
| 47 | 0x4cee48 | (ram, 0xcdc910, 8) = phi((ram, 0xcdc910, 8), (ram, 0xcdc910, 8)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (ram, 0xcdc910, 8) | inferred |
| 48 | 0x4cee58 | (ram, 0x95f834, 4) = copy((const, 0x2, 4)) | (ram, 0x95f834, 4) | (const, 0x2, 4) | inferred |
| 49 | 0x4cee60 | return  |  | (const, 0x0, 8) | inferred |
| 50 | 0x4cee60 | (ram, 0x95f834, 4) = copy((ram, 0x95f834, 4)) | (ram, 0x95f834, 4) | (ram, 0x95f834, 4) | inferred |
| 51 | 0x4cee60 | (ram, 0xcdc738, 8) = copy((ram, 0xcdc738, 8)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8) | inferred |
| 52 | 0x4cee60 | (ram, 0xcdc910, 8) = copy((ram, 0xcdc910, 8)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x4cede4\n0x4cedfc"]
    BB1["Block 1\n0x4cee00\n0x4cee08"]
    BB2["Block 2\n0x4cee0c\n0x4cee14"]
    BB3["Block 3\n0x4cee18\n0x4cee44"]
    BB4["Block 4\n0x4cee48\n0x4cee60"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4cede4 | 0x4cedfc | 0 | 2 |
| 1 | 0x4cee00 | 0x4cee08 | 1 | 2 |
| 2 | 0x4cee0c | 0x4cee14 | 1 | 1 |
| 3 | 0x4cee18 | 0x4cee44 | 2 | 1 |
| 4 | 0x4cee48 | 0x4cee60 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x4cede4\n0x4cedff"]
    BB1["Block 1\n0x4cee00\n0x4cee0b"]
    BB2["Block 2\n0x4cee0c\n0x4cee17"]
    BB3["Block 3\n0x4cee18\n0x4cee47"]
    BB4["Block 4\n0x4cee48\n0x4cee63"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4cede4 | 0x4cedff | 7 |
| 1 | 0x4cee00 | 0x4cee0b | 3 |
| 2 | 0x4cee0c | 0x4cee17 | 3 |
| 3 | 0x4cee18 | 0x4cee47 | 12 |
| 4 | 0x4cee48 | 0x4cee63 | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 0 | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32e6a0, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x32da60, 8) |
| global_write | addr: (unique, 0x100000a5, 8) |
| global_write | addr: (unique, 0x100000ad, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Remove2ndPlayerIfPresent["Remove2ndPlayerIfPresent"]
    Remove_callee["Remove"]
    Remove2ndPlayerIfPresent -->|"call"| Remove_callee
    None_callee[""]
    Remove2ndPlayerIfPresent --->|"indirect"| None_callee
    RebuildPlayer_callee["RebuildPlayer"]
    Remove2ndPlayerIfPresent -->|"call"| RebuildPlayer_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Remove` | `CWorld` | `0x32e6a0` | `0x4cee00` | No | Yes | Remove |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x4cee14` | Yes | No |  |
| `RebuildPlayer` | `CClothes` | `0x32da60` | `0x4cee24` | No | Yes | RebuildPlayer |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x871d50` | — | — | INDIRECTION | No | Yes |
| `0x8b5460` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CGameLogic::Remove2ndPlayerIfPresent | CGameLogic | WRITE | Yes | Yes |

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

