# Function: `Update`

> **Qualified Name:** `CWidgetButtonVCShoot::Update`

| Property | Value |
| -------- | ----- |
| **Address** | `0x476500` |
| **Signature** | `void Update(CWidgetButtonVCShoot * this)` |
| **Return Type** | `void` |
| **Namespace** | `CWidgetButtonVCShoot` |
| **Class** | `CWidgetButtonVCShoot` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 44 |
| **Body Range** | `0x476500` .. `0x4765af` |

## Function Metadata

**Comment:**

WidgetButtonVCShoot .cpp:21
DWARF DIE: 366b71
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Update(CWidgetButtonVCShoot * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x476500
 * Qualified namespace: CWidgetButtonVCShoot
 * Class / struct (namespace): CWidgetButtonVCShoot
 * Signature: void Update(CWidgetButtonVCShoot * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Update @ 0x3226b0 | CWidgetButton
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: SetTexture @ 0x31c210 | CWidget
 * CALLEE: GetInputType @ 0x319b50 | CHID
 * CALLEE: GetTaskJetPack @ 0x31c7f0 | CPedIntelligence
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: HIDInputType | HIDInputType
 * TYPE: char * | char
 * TYPE: CTaskSimpleJetPack * | CTaskSimpleJetPack
 * TYPE: CWidgetButtonVCShoot * | CWidgetButtonVCShoot
 * TYPE: HIDMapping | HIDMapping
 */

/* WARNING: Struct "CWidgetButton": ignoring overlapping field "m_nButtonFlags" */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WidgetButtonVCShoot .cpp:21
   DWARF DIE: 366b71
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Update(CWidgetButtonVCShoot * this) */

void __thiscall CWidgetButtonVCShoot::Update(CWidgetButtonVCShoot *this)

{
  HIDInputType HVar1;
  CPlayerPed *pCVar2;
  CTaskSimpleJetPack *pCVar3;
  char *pszSprite;
  HIDMapping HVar4;
  
  CWidgetButton::Update(&this->super_CWidgetButton);
  pCVar2 = FindPlayerPed(-1);
  if ((pCVar2 == (CPlayerPed *)0x0) ||
     (pCVar2 = FindPlayerPed(-1),
     (pCVar2->super_CPed).m_WeaponSlots[(pCVar2->super_CPed).m_nCurrentWeapon].m_eWeaponType !=
     WEAPONTYPE_CAMERA)) {
    pszSprite = "shoot";
  }
  else {
    pszSprite = "hud_camera";
  }
  CWidget::SetTexture((CWidget *)this,&(this->super_CWidgetButton).super_CWidget.m_Sprite,pszSprite,
                      false);
  HVar1 = CHID::GetInputType();
  if ((HVar1 == HID_INPUT_TYPE_KEYBOARD) &&
     (pCVar2 = FindPlayerPed(-1), pCVar2 != (CPlayerPed *)0x0)) {
    pCVar2 = FindPlayerPed(-1);
    pCVar3 = CPedIntelligence::GetTaskJetPack((pCVar2->super_CPed).m_pPedIntelligence);
    HVar4 = HID_MAPPING_FLIGHT_PRIMARY_ATTACK;
    if (pCVar3 == (CTaskSimpleJetPack *)0x0) {
      HVar4 = HID_MAPPING_ATTACK;
    }
  }
  else {
    HVar4 = HID_MAPPING_ATTACK;
  }
  (this->super_CWidgetButton).super_CWidget.m_HIDMapping = HVar4;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x476510` | **CALL** | `` | `(ram, 0x3226b0, 8), (unique, 0x10000119, 8)` | Direct function call |
| 1 | `0x476510` | **PTRSUB** | `(unique, 0x10000119, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x476518` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 3 | `0x47651c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 4 | `0x47651c` | **CBRANCH** | `` | `(ram, 0x47654c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 5 | `0x476524` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 6 | `0x476528` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 7 | `0x476528` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 8 | `0x476528` | **PTRSUB** | `(unique, 0x10000059, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x476528` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000059, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x476530` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000111, 8)` | Load value from memory address |
| 11 | `0x476530` | **PTRSUB** | `(unique, 0x10000071, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x476530` | **PTRSUB** | `(unique, 0x100000c1, 8)` | `(unique, 0x10000071, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x476530` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100000c1, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x476530` | **PTRSUB** | `(unique, 0x10000111, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x476534` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x2b, 4)` | Integer inequality comparison (!=) |
| 16 | `0x476538` | **CBRANCH** | `` | `(ram, 0x47654c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 17 | `0x476540` | **PTRSUB** | `(unique, 0x10000081, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x476540` | **PTRSUB** | `(unique, 0x100000d1, 8)` | `(unique, 0x10000081, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x476540` | **PTRSUB** | `(register, 0x4008, 8)` | `(unique, 0x100000d1, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x476544` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x83dd58, 8)` | Direct copy/assignment of a value |
| 21 | `0x476548` | **BRANCH** | `` | `(ram, 0x476558, 1)` | Unconditional jump to target address |
| 22 | `0x476554` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x83d611, 8)` | Direct copy/assignment of a value |
| 23 | `0x476558` | **MULTIEQUAL** | `(register, 0x4010, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x476560` | **CALL** | `` | `(ram, 0x31c210, 8), (unique, 0x10000121, 8), (register, 0x4008, 8), (...` | Direct function call |
| 25 | `0x476560` | **CAST** | `(unique, 0x10000121, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 26 | `0x476564` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x319b50, 8)` | Direct function call |
| 27 | `0x476568` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 28 | `0x47656c` | **CBRANCH** | `` | `(ram, 0x47659c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 29 | `0x476574` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 30 | `0x476578` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 31 | `0x476578` | **CBRANCH** | `` | `(ram, 0x47659c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 32 | `0x476580` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 33 | `0x476584` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 34 | `0x476584` | **PTRSUB** | `(unique, 0x10000091, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x476584` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000091, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x476588` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31c7f0, 8), (register, 0x4000, 8)` | Direct function call |
| 37 | `0x47658c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 38 | `0x476594` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 39 | `0x476594` | **COPY** | `(unique, 0x3c500, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 40 | `0x476594` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x58, 4)` | Direct copy/assignment of a value |
| 41 | `0x47659c` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 42 | `0x4765a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4)` | Store value to memory address |
| 43 | `0x4765a0` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4), (unique, 0x3c500, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x4765a0` | **PTRSUB** | `(unique, 0x100000a1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x4765a0` | **PTRSUB** | `(unique, 0x100000e9, 8)` | `(unique, 0x100000a1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x4765a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000e9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x4765ac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar2 | (register, 0x4000, 8) | ? | — | 21 | 22 | 1 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 26 | 428 | 402 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 90 | 91 | 1 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 95 | 432 | 337 |
| HVar1 | (register, 0x4000, 4) | ? | — | 75 | 81 | 6 |
| pszSprite | (unique, 0x23700, 8) | ? | — | 64 | 342 | 278 |
| pszSprite | (unique, 0x23700, 8) | ? | — | 143 | 342 | 199 |
| pszSprite | (register, 0x4010, 8) | ? | — | 73 | 342 | 269 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 99 | 105 | 6 |
| this | (register, 0x4000, 8) | ? | — | 430 | 450 | 20 |
| HVar4 | (unique, 0x3c500, 4) | ? | — | 115 | 386 | 271 |
| HVar4 | (register, 0x4040, 4) | ? | — | 119 | 386 | 267 |
| HVar4 | (register, 0x4040, 4) | ? | — | 386 | 387 | 1 |
| HVar4 | (register, 0x4040, 4) | ? | — | 360 | 386 | 26 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CWidgetButtonVCShoot * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pszSprite | (register, 0x4010, 8) | 0x476558 | CALL@0x476560 |
| HVar4 | (register, 0x4040, 4) | 0x4765a0 | STORE@0x4765a0 |

### SSA Def-Use Graph

Nodes: 14 | Edges: 31

## Decompiler AST

Nodes: 107 | Edges: 106

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x476500 | — |
| block_1 | BlockNode | B1 | 0x476520 | — |
| block_2 | BlockNode | B2 | 0x47654c | — |
| block_3 | BlockNode | B3 | 0x47653c | — |
| block_4 | BlockNode | B4 | 0x476558 | — |
| block_5 | BlockNode | B5 | 0x476570 | — |
| block_6 | BlockNode | B6 | 0x47659c | — |
| block_7 | BlockNode | B7 | 0x47657c | — |
| block_8 | BlockNode | B8 | 0x476594 | — |
| block_9 | BlockNode | B9 | 0x4765a0 | — |
| stmt_0 | StmtNode | call | 0x476510 | 0 |
| expr_1 | ExprNode | None (ram, 0x3226b0, 8), (unique, 0x10000119, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x476510 | 1 |
| expr_3 | ExprNode | (unique, 0x10000119, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | call | 0x476518 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x47651c | 3 |
| expr_7 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x47651c | 4 |
| expr_9 | ExprNode | None (ram, 0x47654c, 1), (unique, 0x31600, 1) | — | — |
| stmt_10 | StmtNode | call | 0x476524 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_12 | StmtNode | load | 0x476528 | 6 |
| expr_13 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x476528 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (unique, 0x4b100, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x476528 | 8 |
| expr_17 | ExprNode | (unique, 0x10000059, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x476528 | 9 |
| expr_19 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000059, 8), (const, 0x8dc, 8) | — | — |
| stmt_20 | StmtNode | load | 0x476530 | 10 |
| expr_21 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000111, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x476530 | 11 |
| expr_23 | ExprNode | (unique, 0x10000071, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x476530 | 12 |
| expr_25 | ExprNode | (unique, 0x100000c1, 8) (unique, 0x10000071, 8), (const, 0x730, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x476530 | 13 |
| expr_27 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000c1, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_28 | StmtNode | assignment | 0x476530 | 14 |
| expr_29 | ExprNode | (unique, 0x10000111, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x476534 | 15 |
| expr_31 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x2b, 4) | — | — |
| stmt_32 | StmtNode | branch | 0x476538 | 16 |
| expr_33 | ExprNode | None (ram, 0x47654c, 1), (register, 0x108, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x476540 | 17 |
| expr_35 | ExprNode | (unique, 0x10000081, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x476540 | 18 |
| expr_37 | ExprNode | (unique, 0x100000d1, 8) (unique, 0x10000081, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x476540 | 19 |
| expr_39 | ExprNode | (register, 0x4008, 8) (unique, 0x100000d1, 8), (const, 0x10, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x476544 | 20 |
| expr_41 | ExprNode | (unique, 0x23700, 8) (const, 0x83dd58, 8) | — | — |
| stmt_42 | StmtNode | branch | 0x476548 | 21 |
| expr_43 | ExprNode | None (ram, 0x476558, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x476554 | 22 |
| expr_45 | ExprNode | (unique, 0x23700, 8) (const, 0x83d611, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x476558 | 23 |
| expr_47 | ExprNode | (register, 0x4010, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_48 | StmtNode | call | 0x476560 | 24 |
| expr_49 | ExprNode | None (ram, 0x31c210, 8), (unique, 0x10000121, 8), (register, 0x4008, 8), (reg... | — | — |
| stmt_50 | StmtNode | assignment | 0x476560 | 25 |
| expr_51 | ExprNode | (unique, 0x10000121, 8) (register, 0x4000, 8) | — | — |
| stmt_52 | StmtNode | call | 0x476564 | 26 |
| expr_53 | ExprNode | (register, 0x4000, 4) (ram, 0x319b50, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x476568 | 27 |
| expr_55 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x2, 4) | — | — |
| stmt_56 | StmtNode | branch | 0x47656c | 28 |
| expr_57 | ExprNode | None (ram, 0x47659c, 1), (register, 0x108, 1) | — | — |
| stmt_58 | StmtNode | call | 0x476574 | 29 |
| expr_59 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x476578 | 30 |
| expr_61 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | branch | 0x476578 | 31 |
| expr_63 | ExprNode | None (ram, 0x47659c, 1), (unique, 0x31600, 1) | — | — |
| stmt_64 | StmtNode | call | 0x476580 | 32 |
| expr_65 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_66 | StmtNode | load | 0x476584 | 33 |
| expr_67 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x476584 | 34 |
| expr_69 | ExprNode | (unique, 0x10000091, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x476584 | 35 |
| expr_71 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000091, 8), (const, 0x538, 8) | — | — |
| stmt_72 | StmtNode | call | 0x476588 | 36 |
| expr_73 | ExprNode | (register, 0x4000, 8) (ram, 0x31c7f0, 8), (register, 0x4000, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x47658c | 37 |
| expr_75 | ExprNode | (register, 0x108, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | branch | 0x476594 | 38 |
| expr_77 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x476594 | 39 |
| expr_79 | ExprNode | (unique, 0x3c500, 4) (const, 0x1, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x476594 | 40 |
| expr_81 | ExprNode | (register, 0x4040, 4) (const, 0x58, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x47659c | 41 |
| expr_83 | ExprNode | (register, 0x4040, 4) (const, 0x1, 4) | — | — |
| stmt_84 | StmtNode | store | 0x4765a0 | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x4765a0 | 43 |
| expr_87 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (register, 0x4040, 4), (unique, ... | — | — |
| stmt_88 | StmtNode | assignment | 0x4765a0 | 44 |
| expr_89 | ExprNode | (unique, 0x100000a1, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x4765a0 | 45 |
| expr_91 | ExprNode | (unique, 0x100000e9, 8) (unique, 0x100000a1, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x4765a0 | 46 |
| expr_93 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000e9, 8), (const, 0x8, 8) | — | — |
| stmt_94 | StmtNode | return | 0x4765ac | 47 |
| expr_95 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x476510 | (ram, 0x3226b0, 8)((unique, 0x10000119, 8)) |  | (ram, 0x3226b0, 8), (unique, 0x10000119, 8) | inferred |
| 1 | 0x476510 | (unique, 0x10000119, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000119, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 2 | 0x476518 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 3 | 0x47651c | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x47651c | if ((unique, 0x31600, 1)) goto (ram, 0x47654c, 1) |  | (ram, 0x47654c, 1), (unique, 0x31600, 1) | inferred |
| 5 | 0x476524 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 6 | 0x476528 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 7 | 0x476528 | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 8 | 0x476528 | (unique, 0x10000059, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000059, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x476528 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000059, 8), (const, 0x8dc, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000059, 8), (const, 0x8dc, 8) | inferred |
| 10 | 0x476530 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000111, 8) | exact |
| 11 | 0x476530 | (unique, 0x10000071, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000071, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 12 | 0x476530 | (unique, 0x100000c1, 8) = ptrsub((unique, 0x10000071, 8), (const, 0x730, 8)) | (unique, 0x100000c1, 8) | (unique, 0x10000071, 8), (const, 0x730, 8) | inferred |
| 13 | 0x476530 | (unique, 0xc000, 8) = ptradd((unique, 0x100000c1, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x100000c1, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 14 | 0x476530 | (unique, 0x10000111, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000111, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 15 | 0x476534 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x2b, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x2b, 4) | inferred |
| 16 | 0x476538 | if ((register, 0x108, 1)) goto (ram, 0x47654c, 1) |  | (ram, 0x47654c, 1), (register, 0x108, 1) | inferred |
| 17 | 0x476540 | (unique, 0x10000081, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000081, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 18 | 0x476540 | (unique, 0x100000d1, 8) = ptrsub((unique, 0x10000081, 8), (const, 0x0, 8)) | (unique, 0x100000d1, 8) | (unique, 0x10000081, 8), (const, 0x0, 8) | inferred |
| 19 | 0x476540 | (register, 0x4008, 8) = ptrsub((unique, 0x100000d1, 8), (const, 0x10, 8)) | (register, 0x4008, 8) | (unique, 0x100000d1, 8), (const, 0x10, 8) | inferred |
| 20 | 0x476544 | (unique, 0x23700, 8) = copy((const, 0x83dd58, 8)) | (unique, 0x23700, 8) | (const, 0x83dd58, 8) | inferred |
| 21 | 0x476548 | branch((ram, 0x476558, 1)) |  | (ram, 0x476558, 1) | inferred |
| 22 | 0x476554 | (unique, 0x23700, 8) = copy((const, 0x83d611, 8)) | (unique, 0x23700, 8) | (const, 0x83d611, 8) | inferred |
| 23 | 0x476558 | (register, 0x4010, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4010, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 24 | 0x476560 | (ram, 0x31c210, 8)((unique, 0x10000121, 8), (register, 0x4008, 8), (register, 0x4010, 8), (const, 0x0, 1)) |  | (ram, 0x31c210, 8), (unique, 0x10000121, 8), (register, 0x4008, 8),... | inferred |
| 25 | 0x476560 | (unique, 0x10000121, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000121, 8) | (register, 0x4000, 8) | inferred |
| 26 | 0x476564 | (register, 0x4000, 4) = (ram, 0x319b50, 8)() | (register, 0x4000, 4) | (ram, 0x319b50, 8) | inferred |
| 27 | 0x476568 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x2, 4) | inferred |
| 28 | 0x47656c | if ((register, 0x108, 1)) goto (ram, 0x47659c, 1) |  | (ram, 0x47659c, 1), (register, 0x108, 1) | inferred |
| 29 | 0x476574 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 30 | 0x476578 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 31 | 0x476578 | if ((unique, 0x31600, 1)) goto (ram, 0x47659c, 1) |  | (ram, 0x47659c, 1), (unique, 0x31600, 1) | inferred |
| 32 | 0x476580 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 33 | 0x476584 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 34 | 0x476584 | (unique, 0x10000091, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000091, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 35 | 0x476584 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000091, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (unique, 0x10000091, 8), (const, 0x538, 8) | inferred |
| 36 | 0x476588 | (register, 0x4000, 8) = (ram, 0x31c7f0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x31c7f0, 8), (register, 0x4000, 8) | inferred |
| 37 | 0x47658c | (register, 0x108, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 38 | 0x476594 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 39 | 0x476594 | (unique, 0x3c500, 4) = copy((const, 0x1, 4)) | (unique, 0x3c500, 4) | (const, 0x1, 4) | inferred |
| 40 | 0x476594 | (register, 0x4040, 4) = copy((const, 0x58, 4)) | (register, 0x4040, 4) | (const, 0x58, 4) | inferred |
| 41 | 0x47659c | (register, 0x4040, 4) = copy((const, 0x1, 4)) | (register, 0x4040, 4) | (const, 0x1, 4) | inferred |
| 42 | 0x4765a0 | *((unique, 0xc000, 8)) = (register, 0x4040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4) | exact |
| 43 | 0x4765a0 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (register, 0x4040, 4), (unique, 0x3c500, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (register, 0x4040, 4), (unique, 0x3c500, 4) | inferred |
| 44 | 0x4765a0 | (unique, 0x100000a1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000a1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 45 | 0x4765a0 | (unique, 0x100000e9, 8) = ptrsub((unique, 0x100000a1, 8), (const, 0x0, 8)) | (unique, 0x100000e9, 8) | (unique, 0x100000a1, 8), (const, 0x0, 8) | inferred |
| 46 | 0x4765a0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000e9, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000e9, 8), (const, 0x8, 8) | inferred |
| 47 | 0x4765ac | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x476500\n0x47651c"]
    BB1["Block 1\n0x476520\n0x476538"]
    BB2["Block 2\n0x47654c\n0x476554"]
    BB3["Block 3\n0x47653c\n0x476548"]
    BB4["Block 4\n0x476558\n0x47656c"]
    BB5["Block 5\n0x476570\n0x476578"]
    BB6["Block 6\n0x47659c\n0x47659c"]
    BB7["Block 7\n0x47657c\n0x476594"]
    BB8["Block 8\n0x476594\n0x476594"]
    BB9["Block 9\n0x4765a0\n0x4765ac"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB9
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x476500 | 0x47651c | 0 | 2 |
| 1 | 0x476520 | 0x476538 | 1 | 2 |
| 2 | 0x47654c | 0x476554 | 2 | 1 |
| 3 | 0x47653c | 0x476548 | 1 | 1 |
| 4 | 0x476558 | 0x47656c | 2 | 2 |
| 5 | 0x476570 | 0x476578 | 1 | 2 |
| 6 | 0x47659c | 0x47659c | 2 | 1 |
| 7 | 0x47657c | 0x476594 | 1 | 2 |
| 8 | 0x476594 | 0x476594 | 1 | 1 |
| 9 | 0x4765a0 | 0x4765ac | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x476500\n0x47651f"]
    BB1["Block 1\n0x476520\n0x47653b"]
    BB2["Block 2\n0x47653c\n0x47654b"]
    BB3["Block 3\n0x47654c\n0x476557"]
    BB4["Block 4\n0x476558\n0x47656f"]
    BB5["Block 5\n0x476570\n0x47657b"]
    BB6["Block 6\n0x47657c\n0x47659b"]
    BB7["Block 7\n0x47659c\n0x47659f"]
    BB8["Block 8\n0x4765a0\n0x4765af"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB4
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
| 0 | 0x476500 | 0x47651f | 8 |
| 1 | 0x476520 | 0x47653b | 7 |
| 2 | 0x47653c | 0x47654b | 4 |
| 3 | 0x47654c | 0x476557 | 3 |
| 4 | 0x476558 | 0x47656f | 6 |
| 5 | 0x476570 | 0x47657b | 3 |
| 6 | 0x47657c | 0x47659b | 8 |
| 7 | 0x47659c | 0x47659f | 1 |
| 8 | 0x4765a0 | 0x4765af | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 1 | 3 |
| 0 | 4 |
| 4 | 5 |
| 4 | 6 |
| 5 | 7 |
| 7 | 8 |
| 4 | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWidgetButtonVCShoot * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3226b0, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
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
| `Update` | `CWidgetButton` | `0x3226b0` | `0x476510` | No | Yes | Update |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x476518` | No | Yes | FindPlayerPed |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x476524` | No | Yes | FindPlayerPed |
| `SetTexture` | `CWidget` | `0x31c210` | `0x476560` | No | Yes | SetTexture |
| `GetInputType` | `CHID` | `0x319b50` | `0x476564` | No | Yes | GetInputType |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x476574` | No | Yes | FindPlayerPed |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x476580` | No | Yes | FindPlayerPed |
| `GetTaskJetPack` | `CPedIntelligence` | `0x31c7f0` | `0x476588` | No | Yes | GetTaskJetPack |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86f838` | — | — | INDIRECTION | No | Yes |
| `0x8ab560` | — | — | DATA | No | Yes |
| `0x9287c8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CWidgetButtonVCShoot::Update | CWidgetButtonVCShoot | WRITE | Yes | Yes |

## Class Context: `CWidgetButtonVCShoot`

```mermaid
classDiagram
    class CWidgetButtonVCShoot {
        CWidgetButton super_CWidgetButton
        CWidgetButtonVCShoot()
        CWidgetButtonVCShoot()
        virtual Update()
        virtual ~CWidgetButtonVCShoot()
        virtual GetName()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9286b0`
