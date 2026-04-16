# Function: `Update`

> **Qualified Name:** `CWidgetButtonAttack::Update`

| Property | Value |
| -------- | ----- |
| **Address** | `0x474488` |
| **Signature** | `void Update(CWidgetButtonAttack * this)` |
| **Return Type** | `void` |
| **Namespace** | `CWidgetButtonAttack` |
| **Class** | `CWidgetButtonAttack` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 51 |
| **Body Range** | `0x474488` .. `0x474553` |

## Function Metadata

**Comment:**

WidgetButtonAttack.cpp:20
DWARF DIE: 31bdc1
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Update(CWidgetButtonAttack * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x474488
 * Qualified namespace: CWidgetButtonAttack
 * Class / struct (namespace): CWidgetButtonAttack
 * Signature: void Update(CWidgetButtonAttack * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Update @ 0x3226b0 | CWidgetButton
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: SetTexture @ 0x31c210 | CWidget
 * CALLEE: GetInputType @ 0x319b50 | CHID
 * CALLEE: GetTaskJetPack @ 0x31c7f0 | CPedIntelligence
 * TYPE: CWidgetButtonAttack * | CWidgetButtonAttack
 * TYPE: HIDInputType | HIDInputType
 * TYPE: eWeaponType | eWeaponType
 * TYPE: HIDMapping | HIDMapping
 * TYPE: char * | char
 * TYPE: CTaskSimpleJetPack * | CTaskSimpleJetPack
 * TYPE: CPlayerPed * | CPlayerPed
 */

/* WARNING: Struct "CWidgetButton": ignoring overlapping field "m_nButtonFlags" */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WidgetButtonAttack.cpp:20
   DWARF DIE: 31bdc1
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Update(CWidgetButtonAttack * this) */

void __thiscall CWidgetButtonAttack::Update(CWidgetButtonAttack *this)

{
  eWeaponType eVar1;
  HIDInputType HVar2;
  CPlayerPed *pCVar3;
  CTaskSimpleJetPack *pCVar4;
  char *pszSprite;
  HIDMapping HVar5;
  
  CWidgetButton::Update(&this->super_CWidgetButton);
                    /* Begin: inline char * GetTextureName(void)
                       Begin: lexical_block_0_0 - Disjoint
                       Unresolved local var: CPlayerPed * pPlayer@[???] */
  pCVar3 = FindPlayerPed(-1);
  if (pCVar3 != (CPlayerPed *)0x0) {
                    /* Begin: inline eWeaponType GetWeaponType(CWeapon * this) */
    eVar1 = (pCVar3->super_CPed).m_WeaponSlots[(pCVar3->super_CPed).m_nCurrentWeapon].m_eWeaponType;
    if ((eVar1 < WEAPONTYPE_LAST_WEAPONTYPE) &&
       ((0x77a00007ffffU >> ((ulong)eVar1 & 0x3f) & 1) != 0)) {
      pszSprite = (&PTR_s_punch_00927190)[(int)eVar1];
      goto LAB_004744e0;
    }
  }
  pszSprite = "shoot";
LAB_004744e0:
  HVar5 = HID_MAPPING_ATTACK;
  CWidget::SetTexture((CWidget *)this,&(this->super_CWidgetButton).super_CWidget.m_Sprite,pszSprite,
                      true);
  HVar2 = CHID::GetInputType();
  if (HVar2 == HID_INPUT_TYPE_KEYBOARD) {
    pCVar3 = FindPlayerPed(-1);
    if (pCVar3 == (CPlayerPed *)0x0) {
      HVar5 = HID_MAPPING_ATTACK;
    }
    else {
      pCVar3 = FindPlayerPed(-1);
      pCVar4 = CPedIntelligence::GetTaskJetPack((pCVar3->super_CPed).m_pPedIntelligence);
      HVar5 = HID_MAPPING_FLIGHT_PRIMARY_ATTACK;
      if (pCVar4 == (CTaskSimpleJetPack *)0x0) {
        HVar5 = HID_MAPPING_ATTACK;
      }
    }
  }
  (this->super_CWidgetButton).super_CWidget.m_HIDMapping = HVar5;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x47449c` | **CALL** | `` | `(ram, 0x3226b0, 8), (unique, 0x1000012b, 8)` | Direct function call |
| 1 | `0x47449c` | **PTRSUB** | `(unique, 0x1000012b, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x4744a4` | **PTRSUB** | `(unique, 0x10000063, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x4744a4` | **PTRSUB** | `(unique, 0x100000c3, 8)` | `(unique, 0x10000063, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x4744a4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100000c3, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x4744a8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 6 | `0x4744ac` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 7 | `0x4744ac` | **CBRANCH** | `` | `(ram, 0x4744d8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 8 | `0x4744b0` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 9 | `0x4744b0` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 10 | `0x4744b0` | **PTRSUB** | `(unique, 0x10000073, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x4744b0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000073, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x4744b8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000123, 8)` | Load value from memory address |
| 13 | `0x4744b8` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 14 | `0x4744b8` | **PTRSUB** | `(unique, 0x1000008b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x4744b8` | **PTRSUB** | `(unique, 0x100000e3, 8)` | `(unique, 0x1000008b, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x4744b8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100000e3, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x4744b8` | **PTRSUB** | `(unique, 0x10000123, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x4744c0` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x48f00, 4), (const, 0x2f, 4)` | Unsigned integer less-than (<) |
| 19 | `0x4744c0` | **CBRANCH** | `` | `(ram, 0x4744d8, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 20 | `0x4744d0` | **INT_AND** | `(unique, 0x50700, 8)` | `(register, 0x4040, 8), (const, 0x3f, 8)` | Bitwise AND |
| 21 | `0x4744d0` | **INT_RIGHT** | `(register, 0x4048, 8)` | `(const, 0x77a00007ffff, 8), (unique, 0x50700, 8)` | Unsigned (logical) right bit shift |
| 22 | `0x4744d4` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000043, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 23 | `0x4744d4` | **CBRANCH** | `` | `(ram, 0x474544, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 24 | `0x4744d4` | **INT_AND** | `(unique, 0x10000043, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Bitwise AND |
| 25 | `0x4744dc` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x83d611, 8)` | Direct copy/assignment of a value |
| 26 | `0x4744e0` | **MULTIEQUAL** | `(register, 0x4010, 8)` | `(unique, 0x23700, 8), (register, 0x4010, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x4744ec` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 28 | `0x4744f0` | **CALL** | `` | `(ram, 0x31c210, 8), (unique, 0x10000137, 8), (unique, 0x23700, 8), (r...` | Direct function call |
| 29 | `0x4744f0` | **CAST** | `(unique, 0x10000137, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 30 | `0x4744f4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x319b50, 8)` | Direct function call |
| 31 | `0x4744f8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 32 | `0x4744fc` | **CBRANCH** | `` | `(ram, 0x474530, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 33 | `0x474504` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 34 | `0x474508` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 35 | `0x474508` | **CBRANCH** | `` | `(ram, 0x47452c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 36 | `0x474510` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 37 | `0x474514` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 38 | `0x474514` | **PTRSUB** | `(unique, 0x1000009b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x474514` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000009b, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x474518` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31c7f0, 8), (register, 0x4000, 8)` | Direct function call |
| 41 | `0x47451c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 42 | `0x474524` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 43 | `0x474524` | **COPY** | `(unique, 0x3c500, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 44 | `0x474524` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x58, 4)` | Direct copy/assignment of a value |
| 45 | `0x47452c` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 46 | `0x474530` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x40a8, 4)` | Store value to memory address |
| 47 | `0x474530` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 4), (register, 0x40a8, 4), (register, 0x4040, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x474530` | **PTRSUB** | `(unique, 0x100000ab, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x474530` | **PTRSUB** | `(unique, 0x100000fb, 8)` | `(unique, 0x100000ab, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x474530` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000fb, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x474540` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 52 | `0x47454c` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x10000133, 4)` | Sign-extend integer to a larger bit-width |
| 53 | `0x47454c` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 54 | `0x47454c` | **PTRSUB** | `(unique, 0x1000005b, 8)` | `(const, 0x0, 8), (const, 0x927190, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x47454c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000005b, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 56 | `0x47454c` | **CAST** | `(unique, 0x10000133, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 57 | `0x474550` | **BRANCH** | `` | `(ram, 0x4744e0, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_LESS | Unsigned integer less-than (<) |
| INT_AND | Bitwise AND |
| INT_RIGHT | Unsigned (logical) right bit shift |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| STORE | Store value to memory address |
| RETURN | Return from current function |
| BRANCH | Unconditional jump to target address |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 439 | 466 | 27 |
| HVar2 | (register, 0x4000, 4) | ? | — | 91 | 97 | 6 |
| eVar1 | (unique, 0x48f00, 4) | ? | — | 49 | 465 | 416 |
| HVar5 | (unique, 0x3c500, 4) | ? | — | 131 | 391 | 260 |
| HVar5 | (register, 0x4040, 4) | ? | — | 358 | 391 | 33 |
| HVar5 | (register, 0x40a8, 4) | ? | — | 135 | 391 | 256 |
| HVar5 | (register, 0x40a8, 4) | ? | — | 391 | 393 | 2 |
| HVar5 | (register, 0x40a8, 4) | ? | — | 391 | 392 | 1 |
| pszSprite | (unique, 0x23700, 8) | ? | — | 80 | 345 | 265 |
| pszSprite | (register, 0x4010, 8) | ? | — | 89 | 345 | 256 |
| pszSprite | (register, 0x4010, 8) | ? | — | 166 | 345 | 179 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 115 | 121 | 6 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 34 | 444 | 410 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 106 | 107 | 1 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 111 | 446 | 335 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CWidgetButtonAttack * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| HVar5 | (register, 0x40a8, 4) | 0x474530 | STORE@0x474530 |
| pszSprite | (register, 0x4010, 8) | 0x4744e0 | CALL@0x4744f0 |

### SSA Def-Use Graph

Nodes: 15 | Edges: 36

## Decompiler AST

Nodes: 128 | Edges: 127

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x474488 | — |
| block_1 | BlockNode | B1 | 0x4744b0 | — |
| block_2 | BlockNode | B2 | 0x4744c4 | — |
| block_3 | BlockNode | B3 | 0x474544 | — |
| block_4 | BlockNode | B4 | 0x4744d8 | — |
| block_5 | BlockNode | B5 | 0x4744e0 | — |
| block_6 | BlockNode | B6 | 0x474500 | — |
| block_7 | BlockNode | B7 | 0x47452c | — |
| block_8 | BlockNode | B8 | 0x47450c | — |
| block_9 | BlockNode | B9 | 0x474524 | — |
| block_10 | BlockNode | B10 | 0x474530 | — |
| stmt_0 | StmtNode | call | 0x47449c | 0 |
| expr_1 | ExprNode | None (ram, 0x3226b0, 8), (unique, 0x1000012b, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x47449c | 1 |
| expr_3 | ExprNode | (unique, 0x1000012b, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x4744a4 | 2 |
| expr_5 | ExprNode | (unique, 0x10000063, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4744a4 | 3 |
| expr_7 | ExprNode | (unique, 0x100000c3, 8) (unique, 0x10000063, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x4744a4 | 4 |
| expr_9 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000c3, 8), (const, 0x10, 8) | — | — |
| stmt_10 | StmtNode | call | 0x4744a8 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x4744ac | 6 |
| expr_13 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x4744ac | 7 |
| expr_15 | ExprNode | None (ram, 0x4744d8, 1), (unique, 0x31600, 1) | — | — |
| stmt_16 | StmtNode | load | 0x4744b0 | 8 |
| expr_17 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4744b0 | 9 |
| expr_19 | ExprNode | (register, 0x4040, 8) (unique, 0x4b100, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x4744b0 | 10 |
| expr_21 | ExprNode | (unique, 0x10000073, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x4744b0 | 11 |
| expr_23 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000073, 8), (const, 0x8dc, 8) | — | — |
| stmt_24 | StmtNode | load | 0x4744b8 | 12 |
| expr_25 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000123, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x4744b8 | 13 |
| expr_27 | ExprNode | (register, 0x4040, 8) (unique, 0x48f00, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x4744b8 | 14 |
| expr_29 | ExprNode | (unique, 0x1000008b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x4744b8 | 15 |
| expr_31 | ExprNode | (unique, 0x100000e3, 8) (unique, 0x1000008b, 8), (const, 0x730, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x4744b8 | 16 |
| expr_33 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000e3, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_34 | StmtNode | assignment | 0x4744b8 | 17 |
| expr_35 | ExprNode | (unique, 0x10000123, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x4744c0 | 18 |
| expr_37 | ExprNode | (unique, 0x1d00, 1) (unique, 0x48f00, 4), (const, 0x2f, 4) | — | — |
| stmt_38 | StmtNode | branch | 0x4744c0 | 19 |
| expr_39 | ExprNode | None (ram, 0x4744d8, 1), (unique, 0x1d00, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x4744d0 | 20 |
| expr_41 | ExprNode | (unique, 0x50700, 8) (register, 0x4040, 8), (const, 0x3f, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x4744d0 | 21 |
| expr_43 | ExprNode | (register, 0x4048, 8) (const, 0x77a00007ffff, 8), (unique, 0x50700, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x4744d4 | 22 |
| expr_45 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000043, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | branch | 0x4744d4 | 23 |
| expr_47 | ExprNode | None (ram, 0x474544, 1), (unique, 0x30c00, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x4744d4 | 24 |
| expr_49 | ExprNode | (unique, 0x10000043, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x4744dc | 25 |
| expr_51 | ExprNode | (unique, 0x23700, 8) (const, 0x83d611, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x4744e0 | 26 |
| expr_53 | ExprNode | (register, 0x4010, 8) (unique, 0x23700, 8), (register, 0x4010, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x4744ec | 27 |
| expr_55 | ExprNode | (register, 0x40a8, 4) (const, 0x1, 4) | — | — |
| stmt_56 | StmtNode | call | 0x4744f0 | 28 |
| expr_57 | ExprNode | None (ram, 0x31c210, 8), (unique, 0x10000137, 8), (unique, 0x23700, 8), (regi... | — | — |
| stmt_58 | StmtNode | assignment | 0x4744f0 | 29 |
| expr_59 | ExprNode | (unique, 0x10000137, 8) (register, 0x4000, 8) | — | — |
| stmt_60 | StmtNode | call | 0x4744f4 | 30 |
| expr_61 | ExprNode | (register, 0x4000, 4) (ram, 0x319b50, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x4744f8 | 31 |
| expr_63 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x2, 4) | — | — |
| stmt_64 | StmtNode | branch | 0x4744fc | 32 |
| expr_65 | ExprNode | None (ram, 0x474530, 1), (register, 0x108, 1) | — | — |
| stmt_66 | StmtNode | call | 0x474504 | 33 |
| expr_67 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x474508 | 34 |
| expr_69 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | branch | 0x474508 | 35 |
| expr_71 | ExprNode | None (ram, 0x47452c, 1), (unique, 0x31600, 1) | — | — |
| stmt_72 | StmtNode | call | 0x474510 | 36 |
| expr_73 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_74 | StmtNode | load | 0x474514 | 37 |
| expr_75 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x474514 | 38 |
| expr_77 | ExprNode | (unique, 0x1000009b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x474514 | 39 |
| expr_79 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000009b, 8), (const, 0x538, 8) | — | — |
| stmt_80 | StmtNode | call | 0x474518 | 40 |
| expr_81 | ExprNode | (register, 0x4000, 8) (ram, 0x31c7f0, 8), (register, 0x4000, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x47451c | 41 |
| expr_83 | ExprNode | (register, 0x108, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | branch | 0x474524 | 42 |
| expr_85 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x474524 | 43 |
| expr_87 | ExprNode | (unique, 0x3c500, 4) (const, 0x1, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x474524 | 44 |
| expr_89 | ExprNode | (register, 0x4040, 4) (const, 0x58, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x47452c | 45 |
| expr_91 | ExprNode | (register, 0x40a8, 4) (const, 0x1, 4) | — | — |
| stmt_92 | StmtNode | store | 0x474530 | 46 |
| expr_93 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x40a8, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x474530 | 47 |
| expr_95 | ExprNode | (register, 0x40a8, 4) (register, 0x40a8, 4), (register, 0x40a8, 4), (register... | — | — |
| stmt_96 | StmtNode | assignment | 0x474530 | 48 |
| expr_97 | ExprNode | (unique, 0x100000ab, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x474530 | 49 |
| expr_99 | ExprNode | (unique, 0x100000fb, 8) (unique, 0x100000ab, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x474530 | 50 |
| expr_101 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000fb, 8), (const, 0x8, 8) | — | — |
| stmt_102 | StmtNode | return | 0x474540 | 51 |
| expr_103 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x47454c | 52 |
| expr_105 | ExprNode | (unique, 0xb700, 8) (unique, 0x10000133, 4) | — | — |
| stmt_106 | StmtNode | load | 0x47454c | 53 |
| expr_107 | ExprNode | (register, 0x4010, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x47454c | 54 |
| expr_109 | ExprNode | (unique, 0x1000005b, 8) (const, 0x0, 8), (const, 0x927190, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x47454c | 55 |
| expr_111 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000005b, 8), (unique, 0xb700, 8), (const, 0x8... | — | — |
| stmt_112 | StmtNode | assignment | 0x47454c | 56 |
| expr_113 | ExprNode | (unique, 0x10000133, 4) (unique, 0x48f00, 4) | — | — |
| stmt_114 | StmtNode | branch | 0x474550 | 57 |
| expr_115 | ExprNode | None (ram, 0x4744e0, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x47449c | (ram, 0x3226b0, 8)((unique, 0x1000012b, 8)) |  | (ram, 0x3226b0, 8), (unique, 0x1000012b, 8) | inferred |
| 1 | 0x47449c | (unique, 0x1000012b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000012b, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 2 | 0x4744a4 | (unique, 0x10000063, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000063, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x4744a4 | (unique, 0x100000c3, 8) = ptrsub((unique, 0x10000063, 8), (const, 0x0, 8)) | (unique, 0x100000c3, 8) | (unique, 0x10000063, 8), (const, 0x0, 8) | inferred |
| 4 | 0x4744a4 | (unique, 0x23700, 8) = ptrsub((unique, 0x100000c3, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (unique, 0x100000c3, 8), (const, 0x10, 8) | inferred |
| 5 | 0x4744a8 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 6 | 0x4744ac | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x4744ac | if ((unique, 0x31600, 1)) goto (ram, 0x4744d8, 1) |  | (ram, 0x4744d8, 1), (unique, 0x31600, 1) | inferred |
| 8 | 0x4744b0 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 9 | 0x4744b0 | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 10 | 0x4744b0 | (unique, 0x10000073, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000073, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x4744b0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000073, 8), (const, 0x8dc, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000073, 8), (const, 0x8dc, 8) | inferred |
| 12 | 0x4744b8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000123, 8) | exact |
| 13 | 0x4744b8 | (register, 0x4040, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4040, 8) | (unique, 0x48f00, 4) | inferred |
| 14 | 0x4744b8 | (unique, 0x1000008b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000008b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 15 | 0x4744b8 | (unique, 0x100000e3, 8) = ptrsub((unique, 0x1000008b, 8), (const, 0x730, 8)) | (unique, 0x100000e3, 8) | (unique, 0x1000008b, 8), (const, 0x730, 8) | inferred |
| 16 | 0x4744b8 | (unique, 0xc000, 8) = ptradd((unique, 0x100000e3, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x100000e3, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 17 | 0x4744b8 | (unique, 0x10000123, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000123, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 18 | 0x4744c0 | (unique, 0x1d00, 1) = int_less((unique, 0x48f00, 4), (const, 0x2f, 4)) | (unique, 0x1d00, 1) | (unique, 0x48f00, 4), (const, 0x2f, 4) | inferred |
| 19 | 0x4744c0 | if ((unique, 0x1d00, 1)) goto (ram, 0x4744d8, 1) |  | (ram, 0x4744d8, 1), (unique, 0x1d00, 1) | inferred |
| 20 | 0x4744d0 | (unique, 0x50700, 8) = int_and((register, 0x4040, 8), (const, 0x3f, 8)) | (unique, 0x50700, 8) | (register, 0x4040, 8), (const, 0x3f, 8) | inferred |
| 21 | 0x4744d0 | (register, 0x4048, 8) = int_right((const, 0x77a00007ffff, 8), (unique, 0x50700, 8)) | (register, 0x4048, 8) | (const, 0x77a00007ffff, 8), (unique, 0x50700, 8) | inferred |
| 22 | 0x4744d4 | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000043, 8), (const, 0x0, 8)) | (unique, 0x30c00, 1) | (unique, 0x10000043, 8), (const, 0x0, 8) | inferred |
| 23 | 0x4744d4 | if ((unique, 0x30c00, 1)) goto (ram, 0x474544, 1) |  | (ram, 0x474544, 1), (unique, 0x30c00, 1) | inferred |
| 24 | 0x4744d4 | (unique, 0x10000043, 8) = int_and((register, 0x4048, 8), (const, 0x1, 8)) | (unique, 0x10000043, 8) | (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 25 | 0x4744dc | (unique, 0x23700, 8) = copy((const, 0x83d611, 8)) | (unique, 0x23700, 8) | (const, 0x83d611, 8) | inferred |
| 26 | 0x4744e0 | (register, 0x4010, 8) = phi((unique, 0x23700, 8), (register, 0x4010, 8)) | (register, 0x4010, 8) | (unique, 0x23700, 8), (register, 0x4010, 8) | inferred |
| 27 | 0x4744ec | (register, 0x40a8, 4) = copy((const, 0x1, 4)) | (register, 0x40a8, 4) | (const, 0x1, 4) | inferred |
| 28 | 0x4744f0 | (ram, 0x31c210, 8)((unique, 0x10000137, 8), (unique, 0x23700, 8), (register, 0x4010, 8), (const, 0x1, 1)) |  | (ram, 0x31c210, 8), (unique, 0x10000137, 8), (unique, 0x23700, 8), ... | inferred |
| 29 | 0x4744f0 | (unique, 0x10000137, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000137, 8) | (register, 0x4000, 8) | inferred |
| 30 | 0x4744f4 | (register, 0x4000, 4) = (ram, 0x319b50, 8)() | (register, 0x4000, 4) | (ram, 0x319b50, 8) | inferred |
| 31 | 0x4744f8 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x2, 4) | inferred |
| 32 | 0x4744fc | if ((register, 0x108, 1)) goto (ram, 0x474530, 1) |  | (ram, 0x474530, 1), (register, 0x108, 1) | inferred |
| 33 | 0x474504 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 34 | 0x474508 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 35 | 0x474508 | if ((unique, 0x31600, 1)) goto (ram, 0x47452c, 1) |  | (ram, 0x47452c, 1), (unique, 0x31600, 1) | inferred |
| 36 | 0x474510 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 37 | 0x474514 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 38 | 0x474514 | (unique, 0x1000009b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000009b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 39 | 0x474514 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000009b, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (unique, 0x1000009b, 8), (const, 0x538, 8) | inferred |
| 40 | 0x474518 | (register, 0x4000, 8) = (ram, 0x31c7f0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x31c7f0, 8), (register, 0x4000, 8) | inferred |
| 41 | 0x47451c | (register, 0x108, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 42 | 0x474524 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 43 | 0x474524 | (unique, 0x3c500, 4) = copy((const, 0x1, 4)) | (unique, 0x3c500, 4) | (const, 0x1, 4) | inferred |
| 44 | 0x474524 | (register, 0x4040, 4) = copy((const, 0x58, 4)) | (register, 0x4040, 4) | (const, 0x58, 4) | inferred |
| 45 | 0x47452c | (register, 0x40a8, 4) = copy((const, 0x1, 4)) | (register, 0x40a8, 4) | (const, 0x1, 4) | inferred |
| 46 | 0x474530 | *((unique, 0xc000, 8)) = (register, 0x40a8, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x40a8, 4) | exact |
| 47 | 0x474530 | (register, 0x40a8, 4) = phi((register, 0x40a8, 4), (register, 0x40a8, 4), (register, 0x4040, 4), (unique, 0x3c500, 4)) | (register, 0x40a8, 4) | (register, 0x40a8, 4), (register, 0x40a8, 4), (register, 0x4040, 4)... | inferred |
| 48 | 0x474530 | (unique, 0x100000ab, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000ab, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 49 | 0x474530 | (unique, 0x100000fb, 8) = ptrsub((unique, 0x100000ab, 8), (const, 0x0, 8)) | (unique, 0x100000fb, 8) | (unique, 0x100000ab, 8), (const, 0x0, 8) | inferred |
| 50 | 0x474530 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000fb, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000fb, 8), (const, 0x8, 8) | inferred |
| 51 | 0x474540 | return  |  | (const, 0x0, 8) | inferred |
| 52 | 0x47454c | (unique, 0xb700, 8) = int_sext((unique, 0x10000133, 4)) | (unique, 0xb700, 8) | (unique, 0x10000133, 4) | inferred |
| 53 | 0x47454c | (register, 0x4010, 8) = *((const, 0x1b1, 4)) | (register, 0x4010, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 54 | 0x47454c | (unique, 0x1000005b, 8) = ptrsub((const, 0x0, 8), (const, 0x927190, 8)) | (unique, 0x1000005b, 8) | (const, 0x0, 8), (const, 0x927190, 8) | inferred |
| 55 | 0x47454c | (unique, 0xe300, 8) = ptradd((unique, 0x1000005b, 8), (unique, 0xb700, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000005b, 8), (unique, 0xb700, 8), (const, 0x8, 8) | inferred |
| 56 | 0x47454c | (unique, 0x10000133, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000133, 4) | (unique, 0x48f00, 4) | inferred |
| 57 | 0x474550 | branch((ram, 0x4744e0, 1)) |  | (ram, 0x4744e0, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x474488\n0x4744ac"]
    BB1["Block 1\n0x4744b0\n0x4744c0"]
    BB2["Block 2\n0x4744c4\n0x4744d4"]
    BB3["Block 3\n0x474544\n0x474550"]
    BB4["Block 4\n0x4744d8\n0x4744dc"]
    BB5["Block 5\n0x4744e0\n0x4744fc"]
    BB6["Block 6\n0x474500\n0x474508"]
    BB7["Block 7\n0x47452c\n0x47452c"]
    BB8["Block 8\n0x47450c\n0x474524"]
    BB9["Block 9\n0x474524\n0x474524"]
    BB10["Block 10\n0x474530\n0x474540"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB10
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB10
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x474488 | 0x4744ac | 0 | 2 |
| 1 | 0x4744b0 | 0x4744c0 | 1 | 2 |
| 2 | 0x4744c4 | 0x4744d4 | 1 | 2 |
| 3 | 0x474544 | 0x474550 | 1 | 1 |
| 4 | 0x4744d8 | 0x4744dc | 3 | 1 |
| 5 | 0x4744e0 | 0x4744fc | 2 | 2 |
| 6 | 0x474500 | 0x474508 | 1 | 2 |
| 7 | 0x47452c | 0x47452c | 1 | 1 |
| 8 | 0x47450c | 0x474524 | 1 | 2 |
| 9 | 0x474524 | 0x474524 | 1 | 1 |
| 10 | 0x474530 | 0x474540 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x474488\n0x4744af"]
    BB1["Block 1\n0x4744b0\n0x4744c3"]
    BB2["Block 2\n0x4744c4\n0x4744d7"]
    BB3["Block 3\n0x4744d8\n0x4744df"]
    BB4["Block 4\n0x4744e0\n0x4744ff"]
    BB5["Block 5\n0x474500\n0x47450b"]
    BB6["Block 6\n0x47450c\n0x47452b"]
    BB7["Block 7\n0x47452c\n0x47452f"]
    BB8["Block 8\n0x474530\n0x474543"]
    BB9["Block 9\n0x474544\n0x474553"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB9
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB8
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB8
    BB7 -->|"FALL THROUGH"| BB8
    BB9 -->|"UNCONDITIONAL JUMP"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x474488 | 0x4744af | 10 |
| 1 | 0x4744b0 | 0x4744c3 | 5 |
| 2 | 0x4744c4 | 0x4744d7 | 5 |
| 3 | 0x4744d8 | 0x4744df | 2 |
| 4 | 0x4744e0 | 0x4744ff | 8 |
| 5 | 0x474500 | 0x47450b | 3 |
| 6 | 0x47450c | 0x47452b | 8 |
| 7 | 0x47452c | 0x47452f | 1 |
| 8 | 0x474530 | 0x474543 | 5 |
| 9 | 0x474544 | 0x474553 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 0 | 4 |
| 0 | 5 |
| 5 | 6 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 5 | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWidgetButtonAttack * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3226b0, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x31c210, 8) |
| call_arg | callee: (ram, 0x319b50, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x31c7f0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Update["Update"]
    Update_callee["Update"]
    Update -->|"call"| Update_callee
    FindPlayerPed_callee["FindPlayerPed"]
    Update -->|"call"| FindPlayerPed_callee
    SetTexture_callee["SetTexture"]
    Update -->|"call"| SetTexture_callee
    GetInputType_callee["GetInputType"]
    Update -->|"call"| GetInputType_callee
    FindPlayerPed_callee["FindPlayerPed"]
    Update -->|"call"| FindPlayerPed_callee
    FindPlayerPed_callee["FindPlayerPed"]
    Update -->|"call"| FindPlayerPed_callee
    GetTaskJetPack_callee["GetTaskJetPack"]
    Update -->|"call"| GetTaskJetPack_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Update` | `CWidgetButton` | `0x3226b0` | `0x47449c` | No | Yes | Update |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x4744a8` | No | Yes | FindPlayerPed |
| `SetTexture` | `CWidget` | `0x31c210` | `0x4744f0` | No | Yes | SetTexture |
| `GetInputType` | `CHID` | `0x319b50` | `0x4744f4` | No | Yes | GetInputType |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x474504` | No | Yes | FindPlayerPed |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x474510` | No | Yes | FindPlayerPed |
| `GetTaskJetPack` | `CPedIntelligence` | `0x31c7f0` | `0x474518` | No | Yes | GetTaskJetPack |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86f5a0` | — | — | INDIRECTION | No | Yes |
| `0x8aab68` | — | — | DATA | No | Yes |
| `0x927178` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CWidgetButtonAttack::Update | CWidgetButtonAttack | WRITE | Yes | Yes |

## Class Context: `CWidgetButtonAttack`

```mermaid
classDiagram
    class CWidgetButtonAttack {
        CWidgetButton super_CWidgetButton
        CWidgetButtonAttack()
        CWidgetButtonAttack()
        virtual Update()
        GetTextureName()
        virtual ~CWidgetButtonAttack()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x927060`
