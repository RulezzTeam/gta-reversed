# Function: `ShiftTargetRightJustDown`

> **Qualified Name:** `CPad::ShiftTargetRightJustDown`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5deb74` |
| **Signature** | `bool ShiftTargetRightJustDown(CPad * this)` |
| **Return Type** | `bool` |
| **Namespace** | `CPad` |
| **Class** | `CPad` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 39 |
| **Body Range** | `0x5deb74` .. `0x5dec0f` |

## Function Metadata

**Comment:**

Pad.cpp:3535
DWARF DIE: a15ac7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool ShiftTargetRightJustDown(CPad * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5deb74
 * Qualified namespace: CPad
 * Class / struct (namespace): CPad
 * Signature: bool ShiftTargetRightJustDown(CPad * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: Implements @ 0x321cd0 | CHID
 * CALLEE: GetWeaponSkill @ 0x32d720 | CPed
 * CALLEE: GetWeaponInfo @ 0x31ea40 | CWeaponInfo
 * CALLEE: IsSwipedRight @ 0x3258f0 | CTouchInterface
 * CALLEE: ConditionSatisfied @ 0x31ae10 | CWidgetHelpText
 * TYPE: CWeaponInfo * | CWeaponInfo
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: eWeaponType | eWeaponType
 * TYPE: typedef int8 char | typedef int8 char
 * TYPE: bool | bool
 * TYPE: CPad * | CPad
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Pad.cpp:3535
   DWARF DIE: a15ac7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool ShiftTargetRightJustDown(CPad * this) */

bool __thiscall CPad::ShiftTargetRightJustDown(CPad *this)

{
  eWeaponType WeaponType;
  bool bVar1;
  int8 nSkillLevel;
  CPlayerPed *this_00;
  CWeaponInfo *pCVar2;
  
                    /* Unresolved local var: CPlayerPed * pPlayer@[???] */
  this_00 = FindPlayerPed(-1);
  if (this_00 == (CPlayerPed *)0x0) {
    return false;
  }
  if (this->DisablePlayerControls != 0) {
    return false;
  }
  bVar1 = CHID::Implements(HID_MAPPING_ALT_ATTACK);
  if (!bVar1) {
                    /* Begin: lexical_block_0
                       Unresolved local var: CWeaponInfo * pWeaponInfo@[???] */
                    /* Begin: inline eWeaponType GetWeaponType(CWeapon * this) */
    WeaponType = (this_00->super_CPed).m_WeaponSlots[(this_00->super_CPed).m_nCurrentWeapon].
                 m_eWeaponType;
    nSkillLevel = CPed::GetWeaponSkill(&this_00->super_CPed);
    pCVar2 = CWeaponInfo::GetWeaponInfo(WeaponType,nSkillLevel);
                    /* Begin: inline eFireType GetWeaponFireType(CWeaponInfo * this) */
    if (pCVar2->m_eFireType == FIRETYPE_MELEE) {
      return false;
    }
  }
  if ((((byte)((this_00->super_CPed).m_pPlayerData)->field_0x48 >> 3 & 1) == 0) &&
     (bVar1 = CTouchInterface::IsSwipedRight(WIDGET_LOOK,1), bVar1)) {
    CWidgetHelpText::ConditionSatisfied(0x800);
    return true;
  }
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5deb88` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 1 | `0x5deb94` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 2 | `0x5deb94` | **CBRANCH** | `` | `(ram, 0x5dec04, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3 | `0x5deb98` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 4 | `0x5deb98` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x110, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x5deb9c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 6 | `0x5deb9c` | **CBRANCH** | `` | `(ram, 0x5dec04, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 7 | `0x5deba4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x321cd0, 8), (const, 0x62, 4)` | Direct function call |
| 8 | `0x5deba8` | **CBRANCH** | `` | `(ram, 0x5debd4, 1), (unique, 0x1000008b, 1)` | Conditional branch based on boolean condition |
| 9 | `0x5deba8` | **BOOL_NEGATE** | `(unique, 0x1000008b, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 10 | `0x5debac` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 11 | `0x5debac` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 12 | `0x5debac` | **PTRSUB** | `(unique, 0x10000043, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x5debac` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000043, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x5debb8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100000bd, 8)` | Load value from memory address |
| 15 | `0x5debb8` | **PTRSUB** | `(unique, 0x1000005b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x5debb8` | **PTRSUB** | `(unique, 0x1000009d, 8)` | `(unique, 0x1000005b, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x5debb8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000009d, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x5debb8` | **PTRSUB** | `(unique, 0x100000bd, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x5debbc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32d720, 8), (unique, 0x100000c5, 8)` | Direct function call |
| 20 | `0x5debbc` | **PTRSUB** | `(unique, 0x100000c5, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 21 | `0x5debc8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31ea40, 8), (unique, 0x48f00, 4), (register, 0x4000, 1)` | Direct function call |
| 22 | `0x5debcc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000006b, 8)` | Load value from memory address |
| 23 | `0x5debcc` | **PTRSUB** | `(unique, 0x1000006b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x5debd0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 25 | `0x5debd0` | **CBRANCH** | `` | `(ram, 0x5dec00, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 26 | `0x5debd4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 27 | `0x5debd4` | **PTRSUB** | `(unique, 0x10000073, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x5debd4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000073, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x5debd8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 30 | `0x5debd8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x5debdc` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000037, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 32 | `0x5debdc` | **CBRANCH** | `` | `(ram, 0x5dec00, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 33 | `0x5debdc` | **INT_RIGHT** | `(unique, 0x10000036, 1)` | `(unique, 0x100000cd, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 34 | `0x5debdc` | **INT_AND** | `(unique, 0x10000037, 1)` | `(unique, 0x10000036, 1), (const, 0x1, 1)` | Bitwise AND |
| 35 | `0x5debdc` | **CAST** | `(unique, 0x100000cd, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 36 | `0x5debe8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3258f0, 8), (const, 0xaf, 4), (const, 0x1, 4)` | Direct function call |
| 37 | `0x5debec` | **CBRANCH** | `` | `(ram, 0x5dec00, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 38 | `0x5debf4` | **CALL** | `` | `(ram, 0x31ae10, 8), (const, 0x800, 4)` | Direct function call |
| 39 | `0x5dec0c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 40 | `0x5dec0c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 41 | `0x5dec0c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 42 | `0x5dec0c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 43 | `0x5dec0c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 44 | `0x5dec0c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 45 | `0x5dec0c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 46 | `0x5dec0c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 47 | `0x5dec0c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 48 | `0x5dec0c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar2 | (register, 0x4000, 8) | ? | — | 61 | 336 | 275 |
| this_00 | (register, 0x4000, 8) | ? | — | 22 | 351 | 329 |
| WeaponType | (unique, 0x48f00, 4) | ? | — | 54 | 61 | 7 |
| nSkillLevel | (register, 0x4000, 1) | ? | — | 57 | 61 | 4 |
| bVar1 | (register, 0x4000, 1) | ? | — | 35 | 340 | 305 |
| bVar1 | (register, 0x4000, 1) | ? | — | 80 | 85 | 5 |
| this | (register, 0x4000, 8) | ? | — | 330 | 330 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPad * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| nSkillLevel | typedef int8 char | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 7 | Edges: 17

## Decompiler AST

Nodes: 110 | Edges: 109

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5deb74 | — |
| block_1 | BlockNode | B1 | 0x5dec04 | — |
| block_2 | BlockNode | B2 | 0x5deb98 | — |
| block_3 | BlockNode | B3 | 0x5dec04 | — |
| block_4 | BlockNode | B4 | 0x5deba0 | — |
| block_5 | BlockNode | B5 | 0x5debac | — |
| block_6 | BlockNode | B6 | 0x5dec00 | — |
| block_7 | BlockNode | B7 | 0x5debd4 | — |
| block_8 | BlockNode | B8 | 0x5debe0 | — |
| block_9 | BlockNode | B9 | 0x5debf0 | — |
| block_10 | BlockNode | B10 | 0x5dec00 | — |
| stmt_0 | StmtNode | call | 0x5deb88 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x5deb94 | 1 |
| expr_3 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | branch | 0x5deb94 | 2 |
| expr_5 | ExprNode | None (ram, 0x5dec04, 1), (unique, 0x31600, 1) | — | — |
| stmt_6 | StmtNode | load | 0x5deb98 | 3 |
| expr_7 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x5deb98 | 4 |
| expr_9 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x110, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5deb9c | 5 |
| expr_11 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_12 | StmtNode | branch | 0x5deb9c | 6 |
| expr_13 | ExprNode | None (ram, 0x5dec04, 1), (unique, 0x31300, 1) | — | — |
| stmt_14 | StmtNode | call | 0x5deba4 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 1) (ram, 0x321cd0, 8), (const, 0x62, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x5deba8 | 8 |
| expr_17 | ExprNode | None (ram, 0x5debd4, 1), (unique, 0x1000008b, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x5deba8 | 9 |
| expr_19 | ExprNode | (unique, 0x1000008b, 1) (register, 0x4000, 1) | — | — |
| stmt_20 | StmtNode | load | 0x5debac | 10 |
| expr_21 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x5debac | 11 |
| expr_23 | ExprNode | (register, 0x4040, 8) (unique, 0x4b100, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x5debac | 12 |
| expr_25 | ExprNode | (unique, 0x10000043, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x5debac | 13 |
| expr_27 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000043, 8), (const, 0x8dc, 8) | — | — |
| stmt_28 | StmtNode | load | 0x5debb8 | 14 |
| expr_29 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100000bd, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x5debb8 | 15 |
| expr_31 | ExprNode | (unique, 0x1000005b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x5debb8 | 16 |
| expr_33 | ExprNode | (unique, 0x1000009d, 8) (unique, 0x1000005b, 8), (const, 0x730, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x5debb8 | 17 |
| expr_35 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000009d, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_36 | StmtNode | assignment | 0x5debb8 | 18 |
| expr_37 | ExprNode | (unique, 0x100000bd, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | call | 0x5debbc | 19 |
| expr_39 | ExprNode | (register, 0x4000, 1) (ram, 0x32d720, 8), (unique, 0x100000c5, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x5debbc | 20 |
| expr_41 | ExprNode | (unique, 0x100000c5, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_42 | StmtNode | call | 0x5debc8 | 21 |
| expr_43 | ExprNode | (register, 0x4000, 8) (ram, 0x31ea40, 8), (unique, 0x48f00, 4), (register, 0x... | — | — |
| stmt_44 | StmtNode | load | 0x5debcc | 22 |
| expr_45 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000006b, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x5debcc | 23 |
| expr_47 | ExprNode | (unique, 0x1000006b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x5debd0 | 24 |
| expr_49 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_50 | StmtNode | branch | 0x5debd0 | 25 |
| expr_51 | ExprNode | None (ram, 0x5dec00, 1), (unique, 0x31500, 1) | — | — |
| stmt_52 | StmtNode | load | 0x5debd4 | 26 |
| expr_53 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x5debd4 | 27 |
| expr_55 | ExprNode | (unique, 0x10000073, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x5debd4 | 28 |
| expr_57 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000073, 8), (const, 0x540, 8) | — | — |
| stmt_58 | StmtNode | load | 0x5debd8 | 29 |
| expr_59 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x5debd8 | 30 |
| expr_61 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x48, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x5debdc | 31 |
| expr_63 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000037, 1), (const, 0x0, 1) | — | — |
| stmt_64 | StmtNode | branch | 0x5debdc | 32 |
| expr_65 | ExprNode | None (ram, 0x5dec00, 1), (unique, 0x30c00, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x5debdc | 33 |
| expr_67 | ExprNode | (unique, 0x10000036, 1) (unique, 0x100000cd, 1), (const, 0x3, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x5debdc | 34 |
| expr_69 | ExprNode | (unique, 0x10000037, 1) (unique, 0x10000036, 1), (const, 0x1, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x5debdc | 35 |
| expr_71 | ExprNode | (unique, 0x100000cd, 1) (unique, 0x4a100, 1) | — | — |
| stmt_72 | StmtNode | call | 0x5debe8 | 36 |
| expr_73 | ExprNode | (register, 0x4000, 1) (ram, 0x3258f0, 8), (const, 0xaf, 4), (const, 0x1, 4) | — | — |
| stmt_74 | StmtNode | branch | 0x5debec | 37 |
| expr_75 | ExprNode | None (ram, 0x5dec00, 1), (register, 0x4000, 1) | — | — |
| stmt_76 | StmtNode | call | 0x5debf4 | 38 |
| expr_77 | ExprNode | None (ram, 0x31ae10, 8), (const, 0x800, 4) | — | — |
| stmt_78 | StmtNode | return | 0x5dec0c | 39 |
| expr_79 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x5dec0c | 40 |
| expr_81 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x5dec0c | 41 |
| expr_83 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_84 | StmtNode | return | 0x5dec0c | 42 |
| expr_85 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x5dec0c | 43 |
| expr_87 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_88 | StmtNode | return | 0x5dec0c | 44 |
| expr_89 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x5dec0c | 45 |
| expr_91 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_92 | StmtNode | return | 0x5dec0c | 46 |
| expr_93 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x5dec0c | 47 |
| expr_95 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_96 | StmtNode | return | 0x5dec0c | 48 |
| expr_97 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5deb88 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 1 | 0x5deb94 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x5deb94 | if ((unique, 0x31600, 1)) goto (ram, 0x5dec04, 1) |  | (ram, 0x5dec04, 1), (unique, 0x31600, 1) | inferred |
| 3 | 0x5deb98 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 4 | 0x5deb98 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x110, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x110, 8) | inferred |
| 5 | 0x5deb9c | (unique, 0x31300, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31300, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 6 | 0x5deb9c | if ((unique, 0x31300, 1)) goto (ram, 0x5dec04, 1) |  | (ram, 0x5dec04, 1), (unique, 0x31300, 1) | inferred |
| 7 | 0x5deba4 | (register, 0x4000, 1) = (ram, 0x321cd0, 8)((const, 0x62, 4)) | (register, 0x4000, 1) | (ram, 0x321cd0, 8), (const, 0x62, 4) | inferred |
| 8 | 0x5deba8 | if ((unique, 0x1000008b, 1)) goto (ram, 0x5debd4, 1) |  | (ram, 0x5debd4, 1), (unique, 0x1000008b, 1) | inferred |
| 9 | 0x5deba8 | (unique, 0x1000008b, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x1000008b, 1) | (register, 0x4000, 1) | inferred |
| 10 | 0x5debac | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 11 | 0x5debac | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 12 | 0x5debac | (unique, 0x10000043, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000043, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 13 | 0x5debac | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000043, 8), (const, 0x8dc, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000043, 8), (const, 0x8dc, 8) | inferred |
| 14 | 0x5debb8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100000bd, 8) | exact |
| 15 | 0x5debb8 | (unique, 0x1000005b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000005b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 16 | 0x5debb8 | (unique, 0x1000009d, 8) = ptrsub((unique, 0x1000005b, 8), (const, 0x730, 8)) | (unique, 0x1000009d, 8) | (unique, 0x1000005b, 8), (const, 0x730, 8) | inferred |
| 17 | 0x5debb8 | (unique, 0xc000, 8) = ptradd((unique, 0x1000009d, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x1000009d, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 18 | 0x5debb8 | (unique, 0x100000bd, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100000bd, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 19 | 0x5debbc | (register, 0x4000, 1) = (ram, 0x32d720, 8)((unique, 0x100000c5, 8)) | (register, 0x4000, 1) | (ram, 0x32d720, 8), (unique, 0x100000c5, 8) | inferred |
| 20 | 0x5debbc | (unique, 0x100000c5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100000c5, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 21 | 0x5debc8 | (register, 0x4000, 8) = (ram, 0x31ea40, 8)((unique, 0x48f00, 4), (register, 0x4000, 1)) | (register, 0x4000, 8) | (ram, 0x31ea40, 8), (unique, 0x48f00, 4), (register, 0x4000, 1) | inferred |
| 22 | 0x5debcc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000006b, 8) | exact |
| 23 | 0x5debcc | (unique, 0x1000006b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000006b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 24 | 0x5debd0 | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 25 | 0x5debd0 | if ((unique, 0x31500, 1)) goto (ram, 0x5dec00, 1) |  | (ram, 0x5dec00, 1), (unique, 0x31500, 1) | inferred |
| 26 | 0x5debd4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 27 | 0x5debd4 | (unique, 0x10000073, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000073, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 28 | 0x5debd4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000073, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (unique, 0x10000073, 8), (const, 0x540, 8) | inferred |
| 29 | 0x5debd8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 30 | 0x5debd8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x48, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x48, 8) | inferred |
| 31 | 0x5debdc | (unique, 0x30c00, 1) = int_equal((unique, 0x10000037, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000037, 1), (const, 0x0, 1) | inferred |
| 32 | 0x5debdc | if ((unique, 0x30c00, 1)) goto (ram, 0x5dec00, 1) |  | (ram, 0x5dec00, 1), (unique, 0x30c00, 1) | inferred |
| 33 | 0x5debdc | (unique, 0x10000036, 1) = int_right((unique, 0x100000cd, 1), (const, 0x3, 4)) | (unique, 0x10000036, 1) | (unique, 0x100000cd, 1), (const, 0x3, 4) | inferred |
| 34 | 0x5debdc | (unique, 0x10000037, 1) = int_and((unique, 0x10000036, 1), (const, 0x1, 1)) | (unique, 0x10000037, 1) | (unique, 0x10000036, 1), (const, 0x1, 1) | inferred |
| 35 | 0x5debdc | (unique, 0x100000cd, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100000cd, 1) | (unique, 0x4a100, 1) | inferred |
| 36 | 0x5debe8 | (register, 0x4000, 1) = (ram, 0x3258f0, 8)((const, 0xaf, 4), (const, 0x1, 4)) | (register, 0x4000, 1) | (ram, 0x3258f0, 8), (const, 0xaf, 4), (const, 0x1, 4) | inferred |
| 37 | 0x5debec | if ((register, 0x4000, 1)) goto (ram, 0x5dec00, 1) |  | (ram, 0x5dec00, 1), (register, 0x4000, 1) | inferred |
| 38 | 0x5debf4 | (ram, 0x31ae10, 8)((const, 0x800, 4)) |  | (ram, 0x31ae10, 8), (const, 0x800, 4) | inferred |
| 39 | 0x5dec0c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 40 | 0x5dec0c | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 41 | 0x5dec0c | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 42 | 0x5dec0c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 43 | 0x5dec0c | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 44 | 0x5dec0c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 45 | 0x5dec0c | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 46 | 0x5dec0c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 47 | 0x5dec0c | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 48 | 0x5dec0c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x5deb74\n0x5deb94"]
    BB1["Block 1\n0x5dec04\n0x5dec0c"]
    BB2["Block 2\n0x5deb98\n0x5deb9c"]
    BB3["Block 3\n0x5dec04\n0x5dec0c"]
    BB4["Block 4\n0x5deba0\n0x5deba8"]
    BB5["Block 5\n0x5debac\n0x5debd0"]
    BB6["Block 6\n0x5dec00\n0x5dec0c"]
    BB7["Block 7\n0x5debd4\n0x5debdc"]
    BB8["Block 8\n0x5debe0\n0x5debec"]
    BB9["Block 9\n0x5debf0\n0x5dec0c"]
    BB10["Block 10\n0x5dec00\n0x5dec0c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB10
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5deb74 | 0x5deb94 | 0 | 2 |
| 1 | 0x5dec04 | 0x5dec0c | 1 | 0 |
| 2 | 0x5deb98 | 0x5deb9c | 1 | 2 |
| 3 | 0x5dec04 | 0x5dec0c | 1 | 0 |
| 4 | 0x5deba0 | 0x5deba8 | 1 | 2 |
| 5 | 0x5debac | 0x5debd0 | 1 | 2 |
| 6 | 0x5dec00 | 0x5dec0c | 1 | 0 |
| 7 | 0x5debd4 | 0x5debdc | 2 | 2 |
| 8 | 0x5debe0 | 0x5debec | 1 | 2 |
| 9 | 0x5debf0 | 0x5dec0c | 1 | 0 |
| 10 | 0x5dec00 | 0x5dec0c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x5deb74\n0x5deb97"]
    BB1["Block 1\n0x5deb98\n0x5deb9f"]
    BB2["Block 2\n0x5deba0\n0x5debab"]
    BB3["Block 3\n0x5debac\n0x5debd3"]
    BB4["Block 4\n0x5debd4\n0x5debdf"]
    BB5["Block 5\n0x5debe0\n0x5debef"]
    BB6["Block 6\n0x5debf0\n0x5debff"]
    BB7["Block 7\n0x5dec00\n0x5dec03"]
    BB8["Block 8\n0x5dec04\n0x5dec0f"]
    BB0 -->|"CONDITIONAL JUMP"| BB8
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB8
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB8
    BB7 -->|"FALL THROUGH"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5deb74 | 0x5deb97 | 9 |
| 1 | 0x5deb98 | 0x5deb9f | 2 |
| 2 | 0x5deba0 | 0x5debab | 3 |
| 3 | 0x5debac | 0x5debd3 | 10 |
| 4 | 0x5debd4 | 0x5debdf | 3 |
| 5 | 0x5debe0 | 0x5debef | 4 |
| 6 | 0x5debf0 | 0x5debff | 4 |
| 7 | 0x5dec00 | 0x5dec03 | 1 |
| 8 | 0x5dec04 | 0x5dec0f | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 2 |
| 0 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 7 |
| 7 | 8 |
| 8 | 9 |
| 4 | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPad * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x321cd0, 8) |
| call_arg | callee: (ram, 0x32d720, 8) |
| call_arg | callee: (ram, 0x31ea40, 8) |
| call_arg | callee: (ram, 0x3258f0, 8) |
| call_arg | callee: (ram, 0x31ae10, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ShiftTargetRightJustDown["ShiftTargetRightJustDown"]
    ShiftTargetRightJustDown_caller["ShiftTargetRightJustDown"]
    ShiftTargetRightJustDown_caller --> ShiftTargetRightJustDown
    FindPlayerPed_callee["FindPlayerPed"]
    ShiftTargetRightJustDown -->|"call"| FindPlayerPed_callee
    Implements_callee["Implements"]
    ShiftTargetRightJustDown -->|"call"| Implements_callee
    GetWeaponSkill_callee["GetWeaponSkill"]
    ShiftTargetRightJustDown -->|"call"| GetWeaponSkill_callee
    GetWeaponInfo_callee["GetWeaponInfo"]
    ShiftTargetRightJustDown -->|"call"| GetWeaponInfo_callee
    IsSwipedRight_callee["IsSwipedRight"]
    ShiftTargetRightJustDown -->|"call"| IsSwipedRight_callee
    ConditionSatisfied_callee["ConditionSatisfied"]
    ShiftTargetRightJustDown -->|"call"| ConditionSatisfied_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ShiftTargetRightJustDown` | `CPad` | `0x31b1e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x5deb88` | No | Yes | FindPlayerPed |
| `Implements` | `CHID` | `0x321cd0` | `0x5deba4` | No | Yes | Implements |
| `GetWeaponSkill` | `CPed` | `0x32d720` | `0x5debbc` | No | Yes | GetWeaponSkill |
| `GetWeaponInfo` | `CWeaponInfo` | `0x31ea40` | `0x5debc8` | No | Yes | GetWeaponInfo |
| `IsSwipedRight` | `CTouchInterface` | `0x3258f0` | `0x5debe8` | No | Yes | IsSwipedRight |
| `ConditionSatisfied` | `CWidgetHelpText` | `0x31ae10` | `0x5debf4` | No | Yes | ConditionSatisfied |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93e9a0` | — | — | DATA | No | Yes |
| `0x31b1ec` | CPad::ShiftTargetRightJustDown | CPad | COMPUTED_CALL | Yes | Yes |
| `0x878c28` | — | — | INDIRECTION | No | Yes |
| `0x8d1110` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CPad::ShiftTargetRightJustDown | CPad | WRITE | Yes | Yes |

## Class Context: `CPad`

```mermaid
classDiagram
    class CPad {
        CControllerState NewState
        CControllerState OldState
        int currentPadId
        int16[10] SteeringLeftRightBuffer
        Int32 DrunkDrivingBufferUsed
        UseRocket()
        Initialise()
        GetTarget()
        GetExitTargeting()
        LastStationJustUp()
    }
    note "No inheritance relations found"
```

