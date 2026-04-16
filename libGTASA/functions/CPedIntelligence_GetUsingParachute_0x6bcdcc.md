# Function: `GetUsingParachute`

> **Qualified Name:** `CPedIntelligence::GetUsingParachute`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6bcdcc` |
| **Signature** | `bool GetUsingParachute(CPedIntelligence * this)` |
| **Return Type** | `bool` |
| **Namespace** | `CPedIntelligence` |
| **Class** | `CPedIntelligence` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 41 |
| **Body Range** | `0x6bcdcc` .. `0x6bce6f` |

## Function Metadata

**Comment:**

PedIntelligence.cpp:4384
DWARF DIE: de7fe1
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool GetUsingParachute(CPedIntelligence * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6bcdcc
 * Qualified namespace: CPedIntelligence
 * Class / struct (namespace): CPedIntelligence
 * Signature: bool GetUsingParachute(CPedIntelligence * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RpAnimBlendClumpGetFirstAssociation @ 0x31ff70 | (global)
 * CALLEE: strcasecmp @ 0x3215b0 | <EXTERNAL>
 * CALLEE: RpAnimBlendGetNextAssociation @ 0x319bc0 | (global)
 * TYPE: CPedIntelligence * | CPedIntelligence
 * TYPE: int | int
 * TYPE: CAnimBlendAssociation * | CAnimBlendAssociation
 * TYPE: CPed * | CPed
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PedIntelligence.cpp:4384
   DWARF DIE: de7fe1
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool GetUsingParachute(CPedIntelligence * this) */

bool __thiscall CPedIntelligence::GetUsingParachute(CPedIntelligence *this)

{
  int iVar1;
  CAnimBlendAssociation *pAssociation;
  CPed *pCVar2;
  
  pCVar2 = this->m_pPed;
                    /* Begin: inline eWeaponType GetWeaponType(CWeapon * this) */
  if (((pCVar2->m_WeaponSlots[pCVar2->m_nCurrentWeapon].m_eWeaponType == WEAPONTYPE_PARACHUTE) &&
      ((undefined1  [16])((undefined1  [16])pCVar2->m_nPedFlags & (undefined1  [16])0x1) ==
       (undefined1  [16])0x0)) && (((pCVar2->super_CPhysical).m_nPhysicalFlags.field_0x1 & 1) == 0))
  {
                    /* Begin: lexical_block_3
                       Unresolved local var: CAnimBlendAssociation * pAnim@[???] */
    for (pAssociation = RpAnimBlendClumpGetFirstAssociation
                                  ((RpClump *)(pCVar2->super_CPhysical).super_CEntity.m_pRwObject,
                                   0x10); pAssociation != (CAnimBlendAssociation *)0x0;
        pAssociation = RpAnimBlendGetNextAssociation(pAssociation)) {
      iVar1 = strcasecmp(CAnimManager::ms_aAnimBlocks
                         [pAssociation->m_pAnimBlendHierarchy->m_animBlock].m_name,"parachute");
      if (iVar1 == 0) {
        return true;
      }
    }
  }
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6bcddc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000005a, 8)` | Load value from memory address |
| 1 | `0x6bcddc` | **PTRSUB** | `(unique, 0x1000005a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6bcde0` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3 | `0x6bcde0` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 4 | `0x6bcde0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6bcde8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100000f2, 8)` | Load value from memory address |
| 6 | `0x6bcde8` | **PTRSUB** | `(unique, 0x10000092, 8)` | `(register, 0x4040, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6bcde8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000092, 8), (register, 0x4048, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x6bcde8` | **PTRSUB** | `(unique, 0x100000f2, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x6bcdec` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x2e, 4)` | Integer equality comparison (==) |
| 10 | `0x6bcdf0` | **CBRANCH** | `` | `(ram, 0x6bce54, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 11 | `0x6bcdf4` | **LOAD** | `(unique, 0x10000116, 16)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 12 | `0x6bcdf4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x6bcdf8` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000136, 1), (const, 0x0, 16)` | Integer equality comparison (==) |
| 14 | `0x6bcdf8` | **CBRANCH** | `` | `(ram, 0x6bce54, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 15 | `0x6bcdf8` | **INT_AND** | `(unique, 0x1000002f, 1)` | `(unique, 0x10000126, 16), (const, 0x1, 16)` | Bitwise AND |
| 16 | `0x6bcdf8` | **CAST** | `(unique, 0x10000126, 16)` | `(unique, 0x10000116, 16)` | Type cast without changing bit representation |
| 17 | `0x6bcdf8` | **CAST** | `(unique, 0x10000136, 1)` | `(unique, 0x1000002f, 1)` | Type cast without changing bit representation |
| 18 | `0x6bcdfc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 19 | `0x6bcdfc` | **PTRSUB** | `(unique, 0x100000aa, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x6bcdfc` | **PTRSUB** | `(unique, 0x100000d2, 8)` | `(unique, 0x100000aa, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x6bcdfc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000d2, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x6bce00` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000030, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 23 | `0x6bce00` | **CBRANCH** | `` | `(ram, 0x6bce54, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 24 | `0x6bce00` | **INT_AND** | `(unique, 0x10000030, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 25 | `0x6bce04` | **LOAD** | `(unique, 0x10000137, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 26 | `0x6bce04` | **PTRSUB** | `(unique, 0x100000ba, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x6bce04` | **PTRSUB** | `(unique, 0x100000e2, 8)` | `(unique, 0x100000ba, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x6bce04` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000e2, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x6bce04` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000137, 8)` | Type cast without changing bit representation |
| 30 | `0x6bce0c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31ff70, 8), (register, 0x4000, 8), (const, 0x10, 4)` | Direct function call |
| 31 | `0x6bce14` | **INT_NOTEQUAL** | `(unique, 0x1000010a, 1)` | `(unique, 0x1000010b, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 32 | `0x6bce14` | **CBRANCH** | `` | `(ram, 0x6bce58, 1), (unique, 0x1000010a, 1)` | Conditional branch based on boolean condition |
| 33 | `0x6bce14` | **MULTIEQUAL** | `(unique, 0x1000010b, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x6bce28` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 35 | `0x6bce28` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000010b, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x6bce30` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 37 | `0x6bce30` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 38 | `0x6bce30` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x6bce34` | **PTRSUB** | `(unique, 0x10000052, 8)` | `(const, 0x0, 8), (const, 0xca7220, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x6bce34` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000052, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 41 | `0x6bce38` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (unique, 0x1000013f, 8), (unique, 0x1000004a, 8)` | Direct function call |
| 42 | `0x6bce38` | **COPY** | `(unique, 0x1000004a, 8)` | `(const, 0x83cee7, 8)` | Direct copy/assignment of a value |
| 43 | `0x6bce38` | **PTRSUB** | `(unique, 0x1000013f, 8)` | `(unique, 0x24100, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 44 | `0x6bce3c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 45 | `0x6bce3c` | **CBRANCH** | `` | `(ram, 0x6bce68, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 46 | `0x6bce44` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319bc0, 8), (unique, 0x1000010b, 8)` | Direct function call |
| 47 | `0x6bce64` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 48 | `0x6bce64` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 49 | `0x6bce64` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 50 | `0x6bce64` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 295 | 295 | 0 |
| iVar1 | (register, 0x4000, 4) | ? | — | 100 | 101 | 1 |
| pAssociation | (unique, 0x1000010b, 8) | ? | — | 72 | 321 | 249 |
| pAssociation | (register, 0x4000, 8) | ? | — | 70 | 321 | 251 |
| pAssociation | (register, 0x4000, 8) | ? | — | 105 | 321 | 216 |
| pCVar2 | (register, 0x4040, 8) | ? | — | 23 | 307 | 284 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPedIntelligence * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pAssociation | (unique, 0x1000010b, 8) | 0x6bce14 | INT_NOTEQUAL@0x6bce14, PTRSUB@0x6bce28, CALL@0x6bce44 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 17

## Decompiler AST

Nodes: 112 | Edges: 111

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6bcdcc | — |
| block_1 | BlockNode | B1 | 0x6bcdf4 | — |
| block_2 | BlockNode | B2 | 0x6bcdfc | — |
| block_3 | BlockNode | B3 | 0x6bce04 | — |
| block_4 | BlockNode | B4 | 0x6bce14 | — |
| block_5 | BlockNode | B5 | 0x6bce28 | — |
| block_6 | BlockNode | B6 | 0x6bce58 | — |
| block_7 | BlockNode | B7 | 0x6bce40 | — |
| block_8 | BlockNode | B8 | 0x6bce58 | — |
| stmt_0 | StmtNode | load | 0x6bcddc | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000005a, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6bcddc | 1 |
| expr_3 | ExprNode | (unique, 0x1000005a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | load | 0x6bcde0 | 2 |
| expr_5 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6bcde0 | 3 |
| expr_7 | ExprNode | (register, 0x4048, 8) (unique, 0x4b100, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x6bcde0 | 4 |
| expr_9 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x8dc, 8) | — | — |
| stmt_10 | StmtNode | load | 0x6bcde8 | 5 |
| expr_11 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100000f2, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6bcde8 | 6 |
| expr_13 | ExprNode | (unique, 0x10000092, 8) (register, 0x4040, 8), (const, 0x730, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6bcde8 | 7 |
| expr_15 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000092, 8), (register, 0x4048, 8), (const, 0... | — | — |
| stmt_16 | StmtNode | assignment | 0x6bcde8 | 8 |
| expr_17 | ExprNode | (unique, 0x100000f2, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6bcdec | 9 |
| expr_19 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x2e, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x6bcdf0 | 10 |
| expr_21 | ExprNode | None (ram, 0x6bce54, 1), (register, 0x108, 1) | — | — |
| stmt_22 | StmtNode | load | 0x6bcdf4 | 11 |
| expr_23 | ExprNode | (unique, 0x10000116, 16) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6bcdf4 | 12 |
| expr_25 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x584, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6bcdf8 | 13 |
| expr_27 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000136, 1), (const, 0x0, 16) | — | — |
| stmt_28 | StmtNode | branch | 0x6bcdf8 | 14 |
| expr_29 | ExprNode | None (ram, 0x6bce54, 1), (unique, 0x30c00, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x6bcdf8 | 15 |
| expr_31 | ExprNode | (unique, 0x1000002f, 1) (unique, 0x10000126, 16), (const, 0x1, 16) | — | — |
| stmt_32 | StmtNode | assignment | 0x6bcdf8 | 16 |
| expr_33 | ExprNode | (unique, 0x10000126, 16) (unique, 0x10000116, 16) | — | — |
| stmt_34 | StmtNode | assignment | 0x6bcdf8 | 17 |
| expr_35 | ExprNode | (unique, 0x10000136, 1) (unique, 0x1000002f, 1) | — | — |
| stmt_36 | StmtNode | load | 0x6bcdfc | 18 |
| expr_37 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6bcdfc | 19 |
| expr_39 | ExprNode | (unique, 0x100000aa, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6bcdfc | 20 |
| expr_41 | ExprNode | (unique, 0x100000d2, 8) (unique, 0x100000aa, 8), (const, 0x64, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6bcdfc | 21 |
| expr_43 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000d2, 8), (const, 0x1, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6bce00 | 22 |
| expr_45 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000030, 1), (const, 0x0, 1) | — | — |
| stmt_46 | StmtNode | branch | 0x6bce00 | 23 |
| expr_47 | ExprNode | None (ram, 0x6bce54, 1), (unique, 0x30c00, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x6bce00 | 24 |
| expr_49 | ExprNode | (unique, 0x10000030, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_50 | StmtNode | load | 0x6bce04 | 25 |
| expr_51 | ExprNode | (unique, 0x10000137, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6bce04 | 26 |
| expr_53 | ExprNode | (unique, 0x100000ba, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6bce04 | 27 |
| expr_55 | ExprNode | (unique, 0x100000e2, 8) (unique, 0x100000ba, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6bce04 | 28 |
| expr_57 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000e2, 8), (const, 0x20, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6bce04 | 29 |
| expr_59 | ExprNode | (register, 0x4000, 8) (unique, 0x10000137, 8) | — | — |
| stmt_60 | StmtNode | call | 0x6bce0c | 30 |
| expr_61 | ExprNode | (register, 0x4000, 8) (ram, 0x31ff70, 8), (register, 0x4000, 8), (const, 0x10... | — | — |
| stmt_62 | StmtNode | assignment | 0x6bce14 | 31 |
| expr_63 | ExprNode | (unique, 0x1000010a, 1) (unique, 0x1000010b, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | branch | 0x6bce14 | 32 |
| expr_65 | ExprNode | None (ram, 0x6bce58, 1), (unique, 0x1000010a, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x6bce14 | 33 |
| expr_67 | ExprNode | (unique, 0x1000010b, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_68 | StmtNode | load | 0x6bce28 | 34 |
| expr_69 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6bce28 | 35 |
| expr_71 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000010b, 8), (const, 0x28, 8) | — | — |
| stmt_72 | StmtNode | load | 0x6bce30 | 36 |
| expr_73 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6bce30 | 37 |
| expr_75 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x6bce30 | 38 |
| expr_77 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x14, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6bce34 | 39 |
| expr_79 | ExprNode | (unique, 0x10000052, 8) (const, 0x0, 8), (const, 0xca7220, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x6bce34 | 40 |
| expr_81 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000052, 8), (register, 0x4040, 8), (const, ... | — | — |
| stmt_82 | StmtNode | call | 0x6bce38 | 41 |
| expr_83 | ExprNode | (register, 0x4000, 4) (ram, 0x3215b0, 8), (unique, 0x1000013f, 8), (unique, 0... | — | — |
| stmt_84 | StmtNode | assignment | 0x6bce38 | 42 |
| expr_85 | ExprNode | (unique, 0x1000004a, 8) (const, 0x83cee7, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x6bce38 | 43 |
| expr_87 | ExprNode | (unique, 0x1000013f, 8) (unique, 0x24100, 8), (const, 0x0, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x6bce3c | 44 |
| expr_89 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_90 | StmtNode | branch | 0x6bce3c | 45 |
| expr_91 | ExprNode | None (ram, 0x6bce68, 1), (unique, 0x31500, 1) | — | — |
| stmt_92 | StmtNode | call | 0x6bce44 | 46 |
| expr_93 | ExprNode | (register, 0x4000, 8) (ram, 0x319bc0, 8), (unique, 0x1000010b, 8) | — | — |
| stmt_94 | StmtNode | return | 0x6bce64 | 47 |
| expr_95 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x6bce64 | 48 |
| expr_97 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x6bce64 | 49 |
| expr_99 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_100 | StmtNode | return | 0x6bce64 | 50 |
| expr_101 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6bcddc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000005a, 8) | exact |
| 1 | 0x6bcddc | (unique, 0x1000005a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000005a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x6bcde0 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 3 | 0x6bcde0 | (register, 0x4048, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4048, 8) | (unique, 0x4b100, 1) | inferred |
| 4 | 0x6bcde0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x8dc, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x8dc, 8) | inferred |
| 5 | 0x6bcde8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100000f2, 8) | exact |
| 6 | 0x6bcde8 | (unique, 0x10000092, 8) = ptrsub((register, 0x4040, 8), (const, 0x730, 8)) | (unique, 0x10000092, 8) | (register, 0x4040, 8), (const, 0x730, 8) | inferred |
| 7 | 0x6bcde8 | (unique, 0xc000, 8) = ptradd((unique, 0x10000092, 8), (register, 0x4048, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x10000092, 8), (register, 0x4048, 8), (const, 0x20, 8) | inferred |
| 8 | 0x6bcde8 | (unique, 0x100000f2, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100000f2, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x6bcdec | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x2e, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x2e, 4) | inferred |
| 10 | 0x6bcdf0 | if ((register, 0x108, 1)) goto (ram, 0x6bce54, 1) |  | (ram, 0x6bce54, 1), (register, 0x108, 1) | inferred |
| 11 | 0x6bcdf4 | (unique, 0x10000116, 16) = *((const, 0x1b1, 4)) | (unique, 0x10000116, 16) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 12 | 0x6bcdf4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x584, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x584, 8) | inferred |
| 13 | 0x6bcdf8 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000136, 1), (const, 0x0, 16)) | (unique, 0x30c00, 1) | (unique, 0x10000136, 1), (const, 0x0, 16) | inferred |
| 14 | 0x6bcdf8 | if ((unique, 0x30c00, 1)) goto (ram, 0x6bce54, 1) |  | (ram, 0x6bce54, 1), (unique, 0x30c00, 1) | inferred |
| 15 | 0x6bcdf8 | (unique, 0x1000002f, 1) = int_and((unique, 0x10000126, 16), (const, 0x1, 16)) | (unique, 0x1000002f, 1) | (unique, 0x10000126, 16), (const, 0x1, 16) | inferred |
| 16 | 0x6bcdf8 | (unique, 0x10000126, 16) = cast((unique, 0x10000116, 16)) | (unique, 0x10000126, 16) | (unique, 0x10000116, 16) | inferred |
| 17 | 0x6bcdf8 | (unique, 0x10000136, 1) = cast((unique, 0x1000002f, 1)) | (unique, 0x10000136, 1) | (unique, 0x1000002f, 1) | inferred |
| 18 | 0x6bcdfc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 19 | 0x6bcdfc | (unique, 0x100000aa, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000aa, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 20 | 0x6bcdfc | (unique, 0x100000d2, 8) = ptrsub((unique, 0x100000aa, 8), (const, 0x64, 8)) | (unique, 0x100000d2, 8) | (unique, 0x100000aa, 8), (const, 0x64, 8) | inferred |
| 21 | 0x6bcdfc | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000d2, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000d2, 8), (const, 0x1, 8) | inferred |
| 22 | 0x6bce00 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000030, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000030, 1), (const, 0x0, 1) | inferred |
| 23 | 0x6bce00 | if ((unique, 0x30c00, 1)) goto (ram, 0x6bce54, 1) |  | (ram, 0x6bce54, 1), (unique, 0x30c00, 1) | inferred |
| 24 | 0x6bce00 | (unique, 0x10000030, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x10000030, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 25 | 0x6bce04 | (unique, 0x10000137, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000137, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 26 | 0x6bce04 | (unique, 0x100000ba, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000ba, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 27 | 0x6bce04 | (unique, 0x100000e2, 8) = ptrsub((unique, 0x100000ba, 8), (const, 0x0, 8)) | (unique, 0x100000e2, 8) | (unique, 0x100000ba, 8), (const, 0x0, 8) | inferred |
| 28 | 0x6bce04 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000e2, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x100000e2, 8), (const, 0x20, 8) | inferred |
| 29 | 0x6bce04 | (register, 0x4000, 8) = cast((unique, 0x10000137, 8)) | (register, 0x4000, 8) | (unique, 0x10000137, 8) | inferred |
| 30 | 0x6bce0c | (register, 0x4000, 8) = (ram, 0x31ff70, 8)((register, 0x4000, 8), (const, 0x10, 4)) | (register, 0x4000, 8) | (ram, 0x31ff70, 8), (register, 0x4000, 8), (const, 0x10, 4) | inferred |
| 31 | 0x6bce14 | (unique, 0x1000010a, 1) = int_notequal((unique, 0x1000010b, 8), (const, 0x0, 8)) | (unique, 0x1000010a, 1) | (unique, 0x1000010b, 8), (const, 0x0, 8) | inferred |
| 32 | 0x6bce14 | if ((unique, 0x1000010a, 1)) goto (ram, 0x6bce58, 1) |  | (ram, 0x6bce58, 1), (unique, 0x1000010a, 1) | inferred |
| 33 | 0x6bce14 | (unique, 0x1000010b, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (unique, 0x1000010b, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 34 | 0x6bce28 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 35 | 0x6bce28 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000010b, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x1000010b, 8), (const, 0x28, 8) | inferred |
| 36 | 0x6bce30 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 37 | 0x6bce30 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 38 | 0x6bce30 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 39 | 0x6bce34 | (unique, 0x10000052, 8) = ptrsub((const, 0x0, 8), (const, 0xca7220, 8)) | (unique, 0x10000052, 8) | (const, 0x0, 8), (const, 0xca7220, 8) | inferred |
| 40 | 0x6bce34 | (unique, 0x24100, 8) = ptradd((unique, 0x10000052, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x24100, 8) | (unique, 0x10000052, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 41 | 0x6bce38 | (register, 0x4000, 4) = (ram, 0x3215b0, 8)((unique, 0x1000013f, 8), (unique, 0x1000004a, 8)) | (register, 0x4000, 4) | (ram, 0x3215b0, 8), (unique, 0x1000013f, 8), (unique, 0x1000004a, 8) | inferred |
| 42 | 0x6bce38 | (unique, 0x1000004a, 8) = copy((const, 0x83cee7, 8)) | (unique, 0x1000004a, 8) | (const, 0x83cee7, 8) | inferred |
| 43 | 0x6bce38 | (unique, 0x1000013f, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 4)) | (unique, 0x1000013f, 8) | (unique, 0x24100, 8), (const, 0x0, 4) | inferred |
| 44 | 0x6bce3c | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 45 | 0x6bce3c | if ((unique, 0x31500, 1)) goto (ram, 0x6bce68, 1) |  | (ram, 0x6bce68, 1), (unique, 0x31500, 1) | inferred |
| 46 | 0x6bce44 | (register, 0x4000, 8) = (ram, 0x319bc0, 8)((unique, 0x1000010b, 8)) | (register, 0x4000, 8) | (ram, 0x319bc0, 8), (unique, 0x1000010b, 8) | inferred |
| 47 | 0x6bce64 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 48 | 0x6bce64 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 49 | 0x6bce64 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 50 | 0x6bce64 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x6bcdcc\n0x6bcdf0"]
    BB1["Block 1\n0x6bcdf4\n0x6bcdf8"]
    BB2["Block 2\n0x6bcdfc\n0x6bce00"]
    BB3["Block 3\n0x6bce04\n0x6bce14"]
    BB4["Block 4\n0x6bce14\n0x6bce14"]
    BB5["Block 5\n0x6bce28\n0x6bce3c"]
    BB6["Block 6\n0x6bce58\n0x6bce6c"]
    BB7["Block 7\n0x6bce40\n0x6bce4c"]
    BB8["Block 8\n0x6bce58\n0x6bce64"]
    BB0 -->|"branch false"| BB8
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB8
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB8
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6bcdcc | 0x6bcdf0 | 0 | 2 |
| 1 | 0x6bcdf4 | 0x6bcdf8 | 1 | 2 |
| 2 | 0x6bcdfc | 0x6bce00 | 1 | 2 |
| 3 | 0x6bce04 | 0x6bce14 | 1 | 1 |
| 4 | 0x6bce14 | 0x6bce14 | 2 | 2 |
| 5 | 0x6bce28 | 0x6bce3c | 1 | 2 |
| 6 | 0x6bce58 | 0x6bce6c | 1 | 0 |
| 7 | 0x6bce40 | 0x6bce4c | 1 | 1 |
| 8 | 0x6bce58 | 0x6bce64 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 11 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x6bcdcc\n0x6bcdf3"]
    BB1["Block 1\n0x6bcdf4\n0x6bcdfb"]
    BB2["Block 2\n0x6bcdfc\n0x6bce03"]
    BB3["Block 3\n0x6bce04\n0x6bce17"]
    BB4["Block 4\n0x6bce18\n0x6bce27"]
    BB5["Block 5\n0x6bce28\n0x6bce3f"]
    BB6["Block 6\n0x6bce40\n0x6bce4f"]
    BB7["Block 7\n0x6bce50\n0x6bce53"]
    BB8["Block 8\n0x6bce54\n0x6bce57"]
    BB9["Block 9\n0x6bce58\n0x6bce67"]
    BB10["Block 10\n0x6bce68\n0x6bce6f"]
    BB0 -->|"CONDITIONAL JUMP"| BB8
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB8
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB8
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB9
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB10
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB5
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB9
    BB8 -->|"FALL THROUGH"| BB9
    BB10 -->|"UNCONDITIONAL JUMP"| BB9
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6bcdcc | 0x6bcdf3 | 10 |
| 1 | 0x6bcdf4 | 0x6bcdfb | 2 |
| 2 | 0x6bcdfc | 0x6bce03 | 2 |
| 3 | 0x6bce04 | 0x6bce17 | 5 |
| 4 | 0x6bce18 | 0x6bce27 | 4 |
| 5 | 0x6bce28 | 0x6bce3f | 6 |
| 6 | 0x6bce40 | 0x6bce4f | 4 |
| 7 | 0x6bce50 | 0x6bce53 | 1 |
| 8 | 0x6bce54 | 0x6bce57 | 1 |
| 9 | 0x6bce58 | 0x6bce67 | 4 |
| 10 | 0x6bce68 | 0x6bce6f | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 7 |
| 0 | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPedIntelligence * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31ff70, 8) |
| call_arg | callee: (ram, 0x3215b0, 8) |
| call_arg | callee: (ram, 0x319bc0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetUsingParachute["GetUsingParachute"]
    GetUsingParachute_caller["GetUsingParachute"]
    GetUsingParachute_caller --> GetUsingParachute
    RpAnimBlendClumpGetFirstAssociation_callee["RpAnimBlendClumpGetFirstAssociation"]
    GetUsingParachute -->|"call"| RpAnimBlendClumpGetFirstAssociation_callee
    strcasecmp_callee["strcasecmp"]
    GetUsingParachute -->|"call"| strcasecmp_callee
    RpAnimBlendGetNextAssociation_callee["RpAnimBlendGetNextAssociation"]
    GetUsingParachute -->|"call"| RpAnimBlendGetNextAssociation_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetUsingParachute` | `CPedIntelligence` | `0x319570` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RpAnimBlendClumpGetFirstAssociation` | `—` | `0x31ff70` | `0x6bce0c` | No | Yes | RpAnimBlendClumpGetFirstAssociation |
| `strcasecmp` | `<EXTERNAL>` | `0x3215b0` | `0x6bce38` | No | Yes | strcasecmp |
| `RpAnimBlendGetNextAssociation` | `—` | `0x319bc0` | `0x6bce44` | No | Yes | RpAnimBlendGetNextAssociation |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93db68` | — | — | DATA | No | Yes |
| `0x31957c` | CPedIntelligence::GetUsingParachute | CPedIntelligence | COMPUTED_CALL | Yes | Yes |
| `0x87db98` | — | — | INDIRECTION | No | Yes |
| `0x8e6670` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CPedIntelligence::GetUsingParachute | CPedIntelligence | WRITE | Yes | Yes |

## Class Context: `CPedIntelligence`

```mermaid
classDiagram
    class CPedIntelligence {
        CPed * m_pPed
        CTaskManager m_taskManager
        CEventHandler m_eventHandler
        CEventGroup m_eventGroup
        int m_iDecisionMakerType
        GetUsingParachute()
        TestForStealthKill()
        GetEffectInUse()
        IsInSeeingRange()
        SetSeeingRange()
    }
    note "No inheritance relations found"
```

