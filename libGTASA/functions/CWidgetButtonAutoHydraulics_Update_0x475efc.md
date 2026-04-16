# Function: `Update`

> **Qualified Name:** `CWidgetButtonAutoHydraulics::Update`

| Property | Value |
| -------- | ----- |
| **Address** | `0x475efc` |
| **Signature** | `void Update(CWidgetButtonAutoHydraulics * this)` |
| **Return Type** | `void` |
| **Namespace** | `CWidgetButtonAutoHydraulics` |
| **Class** | `CWidgetButtonAutoHydraulics` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 45 |
| **Body Range** | `0x475efc` .. `0x475faf` |

## Function Metadata

**Comment:**

WidgetButtonAutoHydraulics.cpp:21
DWARF DIE: 350489
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Update(CWidgetButtonAutoHydraulics * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x475efc
 * Qualified namespace: CWidgetButtonAutoHydraulics
 * Class / struct (namespace): CWidgetButtonAutoHydraulics
 * Signature: void Update(CWidgetButtonAutoHydraulics * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Update @ 0x3226b0 | CWidgetButton
 * CALLEE: IsPlayerOnAMission @ 0x321000 | CTheScripts
 * CALLEE: FindPlayerVehicle @ 0x323b80 | (global)
 * CALLEE: SetTexture @ 0x31c210 | CWidget
 * TYPE: char * | char
 * TYPE: CVehicle * | CVehicle
 * TYPE: CWidgetButtonAutoHydraulics * | CWidgetButtonAutoHydraulics
 * TYPE: short | short
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 */

/* WARNING: Struct "CWidgetButton": ignoring overlapping field "m_nButtonFlags" */
/* WARNING: Struct "CWidgetButtonAutoHydraulics": ignoring overlapping field "m_bIsPlayerOnAMission"
    */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WidgetButtonAutoHydraulics.cpp:21
   DWARF DIE: 350489
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Update(CWidgetButtonAutoHydraulics * this) */

void __thiscall CWidgetButtonAutoHydraulics::Update(CWidgetButtonAutoHydraulics *this)

{
  short sVar1;
  Bool8 BVar2;
  Bool8 BVar3;
  CVehicle *pCVar4;
  char *pszSprite;
  
  CWidgetButton::Update(&this->super_CWidgetButton);
  BVar3 = (this->super_CWidgetButton).field_0xc4;
  BVar2 = CTheScripts::IsPlayerOnAMission();
  if ((BVar3 != BVar2) && (BVar3 = CTheScripts::IsPlayerOnAMission(), BVar3 != '\0')) {
    (this->super_CWidgetButton).super_CWidget.m_fUserData = 0.0;
  }
  BVar3 = CTheScripts::IsPlayerOnAMission();
  (this->super_CWidgetButton).field_0xc4 = BVar3;
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: CVehicle * pVeh@[???] */
  pCVar4 = FindPlayerVehicle(-1,false);
  if (pCVar4 == (CVehicle *)0x0) {
    return;
  }
  sVar1 = (pCVar4->super_CPhysical).super_CEntity.m_nModelIndex;
  if ((sVar1 == 0x213) || (sVar1 == 0x20d)) {
    if ((this->super_CWidgetButton).super_CWidget.m_fUserData <= 0.0) goto LAB_00475f94;
  }
  else if (0.0 < (this->super_CWidgetButton).super_CWidget.m_fUserData) {
LAB_00475f94:
    pszSprite = "menu_down";
    goto LAB_00475f9c;
  }
  pszSprite = "menu_up";
LAB_00475f9c:
  CWidget::SetTexture((CWidget *)this,&(this->super_CWidgetButton).super_CWidget.m_Sprite,pszSprite,
                      false);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x475f0c` | **CALL** | `` | `(ram, 0x3226b0, 8), (unique, 0x1000014c, 8)` | Direct function call |
| 1 | `0x475f0c` | **PTRSUB** | `(unique, 0x1000014c, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x475f10` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3 | `0x475f10` | **PTRSUB** | `(unique, 0x10000054, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x475f10` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000054, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x475f14` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x321000, 8)` | Direct function call |
| 6 | `0x475f18` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (register, 0x4000, 1)` | Integer inequality comparison (!=) |
| 7 | `0x475f1c` | **CBRANCH** | `` | `(ram, 0x475f30, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 8 | `0x475f20` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x321000, 8)` | Direct function call |
| 9 | `0x475f28` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 10 | `0x475f28` | **CBRANCH** | `` | `(ram, 0x475f30, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 11 | `0x475f2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 12 | `0x475f2c` | **PTRSUB** | `(unique, 0x10000064, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x475f2c` | **PTRSUB** | `(unique, 0x100000cc, 8)` | `(unique, 0x10000064, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x475f2c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000cc, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x475f30` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x321000, 8)` | Direct function call |
| 16 | `0x475f34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4000, 1)` | Store value to memory address |
| 17 | `0x475f34` | **PTRSUB** | `(unique, 0x10000074, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x475f34` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000074, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x475f40` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 20 | `0x475f44` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 21 | `0x475f44` | **CBRANCH** | `` | `(ram, 0x475f78, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 22 | `0x475f48` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 23 | `0x475f48` | **PTRSUB** | `(unique, 0x10000084, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x475f48` | **PTRSUB** | `(unique, 0x100000e4, 8)` | `(unique, 0x10000084, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x475f48` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100000e4, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x475f4c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0x213, 2)` | Integer equality comparison (==) |
| 27 | `0x475f50` | **CBRANCH** | `` | `(ram, 0x475f5c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 28 | `0x475f54` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0x20d, 2)` | Integer equality comparison (==) |
| 29 | `0x475f58` | **CBRANCH** | `` | `(ram, 0x475f84, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 30 | `0x475f5c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 31 | `0x475f5c` | **PTRSUB** | `(unique, 0x10000094, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x475f5c` | **PTRSUB** | `(unique, 0x100000f4, 8)` | `(unique, 0x10000094, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x475f5c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000f4, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x475f68` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 35 | `0x475f68` | **CBRANCH** | `` | `(ram, 0x475f94, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 36 | `0x475f6c` | **PTRSUB** | `(unique, 0x100000a4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x475f6c` | **PTRSUB** | `(unique, 0x10000104, 8)` | `(unique, 0x100000a4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x475f6c` | **PTRSUB** | `(register, 0x4008, 8)` | `(unique, 0x10000104, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x475f70` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x83dd09, 8)` | Direct copy/assignment of a value |
| 40 | `0x475f74` | **BRANCH** | `` | `(ram, 0x475f9c, 1)` | Unconditional jump to target address |
| 41 | `0x475f80` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 42 | `0x475f84` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 43 | `0x475f84` | **PTRSUB** | `(unique, 0x100000b4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x475f84` | **PTRSUB** | `(unique, 0x10000114, 8)` | `(unique, 0x100000b4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x475f84` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000114, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x475f90` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 47 | `0x475f90` | **CBRANCH** | `` | `(ram, 0x475f6c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 48 | `0x475f98` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x83ce21, 8)` | Direct copy/assignment of a value |
| 49 | `0x475f9c` | **MULTIEQUAL** | `(register, 0x4010, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x475fac` | **CALL** | `` | `(ram, 0x31c210, 8), (unique, 0x10000154, 8), (register, 0x4008, 8), (...` | Direct function call |
| 51 | `0x475fac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 52 | `0x475fac` | **CAST** | `(unique, 0x10000154, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| INT_EQUAL | Integer equality comparison (==) |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |
| FLOAT_LESS | Floating-point less-than |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CAST | Type cast without changing bit representation |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pszSprite | (unique, 0x23700, 8) | ? | — | 121 | 395 | 274 |
| pszSprite | (unique, 0x23700, 8) | ? | — | 148 | 395 | 247 |
| pszSprite | (register, 0x4010, 8) | ? | — | 142 | 395 | 253 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 59 | 545 | 486 |
| this | (register, 0x4000, 8) | ? | — | 539 | 571 | 32 |
| sVar1 | (unique, 0x4bb00, 2) | ? | — | 63 | 81 | 18 |
| BVar3 | (unique, 0x4a100, 1) | ? | — | 23 | 35 | 12 |
| BVar3 | (register, 0x4000, 1) | ? | — | 42 | 45 | 3 |
| BVar3 | (register, 0x4000, 1) | ? | — | 51 | 54 | 3 |
| BVar2 | (register, 0x4000, 1) | ? | — | 26 | 35 | 9 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CWidgetButtonAutoHydraulics * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pszSprite | (register, 0x4010, 8) | 0x475f9c | CALL@0x475fac |

### SSA Def-Use Graph

Nodes: 10 | Edges: 28

## Decompiler AST

Nodes: 119 | Edges: 118

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x475efc | — |
| block_1 | BlockNode | B1 | 0x475f20 | — |
| block_2 | BlockNode | B2 | 0x475f2c | — |
| block_3 | BlockNode | B3 | 0x475f30 | — |
| block_4 | BlockNode | B4 | 0x475f78 | — |
| block_5 | BlockNode | B5 | 0x475f48 | — |
| block_6 | BlockNode | B6 | 0x475f54 | — |
| block_7 | BlockNode | B7 | 0x475f5c | — |
| block_8 | BlockNode | B8 | 0x475f84 | — |
| block_9 | BlockNode | B9 | 0x475f94 | — |
| block_10 | BlockNode | B10 | 0x475f6c | — |
| block_11 | BlockNode | B11 | 0x475f9c | — |
| stmt_0 | StmtNode | call | 0x475f0c | 0 |
| expr_1 | ExprNode | None (ram, 0x3226b0, 8), (unique, 0x1000014c, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x475f0c | 1 |
| expr_3 | ExprNode | (unique, 0x1000014c, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | load | 0x475f10 | 2 |
| expr_5 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x475f10 | 3 |
| expr_7 | ExprNode | (unique, 0x10000054, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x475f10 | 4 |
| expr_9 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000054, 8), (const, 0xc4, 8) | — | — |
| stmt_10 | StmtNode | call | 0x475f14 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 1) (ram, 0x321000, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x475f18 | 6 |
| expr_13 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (register, 0x4000, 1) | — | — |
| stmt_14 | StmtNode | branch | 0x475f1c | 7 |
| expr_15 | ExprNode | None (ram, 0x475f30, 1), (register, 0x108, 1) | — | — |
| stmt_16 | StmtNode | call | 0x475f20 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 1) (ram, 0x321000, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x475f28 | 9 |
| expr_19 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_20 | StmtNode | branch | 0x475f28 | 10 |
| expr_21 | ExprNode | None (ram, 0x475f30, 1), (unique, 0x31500, 1) | — | — |
| stmt_22 | StmtNode | store | 0x475f2c | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x475f2c | 12 |
| expr_25 | ExprNode | (unique, 0x10000064, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x475f2c | 13 |
| expr_27 | ExprNode | (unique, 0x100000cc, 8) (unique, 0x10000064, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x475f2c | 14 |
| expr_29 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000cc, 8), (const, 0x90, 8) | — | — |
| stmt_30 | StmtNode | call | 0x475f30 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 1) (ram, 0x321000, 8) | — | — |
| stmt_32 | StmtNode | store | 0x475f34 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4000, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x475f34 | 17 |
| expr_35 | ExprNode | (unique, 0x10000074, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x475f34 | 18 |
| expr_37 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000074, 8), (const, 0xc4, 8) | — | — |
| stmt_38 | StmtNode | call | 0x475f40 | 19 |
| expr_39 | ExprNode | (register, 0x4000, 8) (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0... | — | — |
| stmt_40 | StmtNode | assignment | 0x475f44 | 20 |
| expr_41 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | branch | 0x475f44 | 21 |
| expr_43 | ExprNode | None (ram, 0x475f78, 1), (unique, 0x31600, 1) | — | — |
| stmt_44 | StmtNode | load | 0x475f48 | 22 |
| expr_45 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x475f48 | 23 |
| expr_47 | ExprNode | (unique, 0x10000084, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x475f48 | 24 |
| expr_49 | ExprNode | (unique, 0x100000e4, 8) (unique, 0x10000084, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x475f48 | 25 |
| expr_51 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100000e4, 8), (const, 0x32, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x475f4c | 26 |
| expr_53 | ExprNode | (register, 0x108, 1) (unique, 0x4bb00, 2), (const, 0x213, 2) | — | — |
| stmt_54 | StmtNode | branch | 0x475f50 | 27 |
| expr_55 | ExprNode | None (ram, 0x475f5c, 1), (register, 0x108, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x475f54 | 28 |
| expr_57 | ExprNode | (register, 0x108, 1) (unique, 0x4bb00, 2), (const, 0x20d, 2) | — | — |
| stmt_58 | StmtNode | branch | 0x475f58 | 29 |
| expr_59 | ExprNode | None (ram, 0x475f84, 1), (register, 0x108, 1) | — | — |
| stmt_60 | StmtNode | load | 0x475f5c | 30 |
| expr_61 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x475f5c | 31 |
| expr_63 | ExprNode | (unique, 0x10000094, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x475f5c | 32 |
| expr_65 | ExprNode | (unique, 0x100000f4, 8) (unique, 0x10000094, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x475f5c | 33 |
| expr_67 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000f4, 8), (const, 0x90, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x475f68 | 34 |
| expr_69 | ExprNode | (unique, 0x2b00, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_70 | StmtNode | branch | 0x475f68 | 35 |
| expr_71 | ExprNode | None (ram, 0x475f94, 1), (unique, 0x2b00, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x475f6c | 36 |
| expr_73 | ExprNode | (unique, 0x100000a4, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x475f6c | 37 |
| expr_75 | ExprNode | (unique, 0x10000104, 8) (unique, 0x100000a4, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x475f6c | 38 |
| expr_77 | ExprNode | (register, 0x4008, 8) (unique, 0x10000104, 8), (const, 0x10, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x475f70 | 39 |
| expr_79 | ExprNode | (unique, 0x23700, 8) (const, 0x83dd09, 8) | — | — |
| stmt_80 | StmtNode | branch | 0x475f74 | 40 |
| expr_81 | ExprNode | None (ram, 0x475f9c, 1) | — | — |
| stmt_82 | StmtNode | return | 0x475f80 | 41 |
| expr_83 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | load | 0x475f84 | 42 |
| expr_85 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x475f84 | 43 |
| expr_87 | ExprNode | (unique, 0x100000b4, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x475f84 | 44 |
| expr_89 | ExprNode | (unique, 0x10000114, 8) (unique, 0x100000b4, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x475f84 | 45 |
| expr_91 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000114, 8), (const, 0x90, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x475f90 | 46 |
| expr_93 | ExprNode | (unique, 0x2b00, 1) (const, 0x0, 4), (register, 0x5000, 4) | — | — |
| stmt_94 | StmtNode | branch | 0x475f90 | 47 |
| expr_95 | ExprNode | None (ram, 0x475f6c, 1), (unique, 0x2b00, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x475f98 | 48 |
| expr_97 | ExprNode | (unique, 0x23700, 8) (const, 0x83ce21, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x475f9c | 49 |
| expr_99 | ExprNode | (register, 0x4010, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_100 | StmtNode | call | 0x475fac | 50 |
| expr_101 | ExprNode | None (ram, 0x31c210, 8), (unique, 0x10000154, 8), (register, 0x4008, 8), (reg... | — | — |
| stmt_102 | StmtNode | return | 0x475fac | 51 |
| expr_103 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x475fac | 52 |
| expr_105 | ExprNode | (unique, 0x10000154, 8) (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x475f0c | (ram, 0x3226b0, 8)((unique, 0x1000014c, 8)) |  | (ram, 0x3226b0, 8), (unique, 0x1000014c, 8) | inferred |
| 1 | 0x475f0c | (unique, 0x1000014c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000014c, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 2 | 0x475f10 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 3 | 0x475f10 | (unique, 0x10000054, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000054, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x475f10 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000054, 8), (const, 0xc4, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000054, 8), (const, 0xc4, 8) | inferred |
| 5 | 0x475f14 | (register, 0x4000, 1) = (ram, 0x321000, 8)() | (register, 0x4000, 1) | (ram, 0x321000, 8) | inferred |
| 6 | 0x475f18 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (register, 0x4000, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (register, 0x4000, 1) | inferred |
| 7 | 0x475f1c | if ((register, 0x108, 1)) goto (ram, 0x475f30, 1) |  | (ram, 0x475f30, 1), (register, 0x108, 1) | inferred |
| 8 | 0x475f20 | (register, 0x4000, 1) = (ram, 0x321000, 8)() | (register, 0x4000, 1) | (ram, 0x321000, 8) | inferred |
| 9 | 0x475f28 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 10 | 0x475f28 | if ((unique, 0x31500, 1)) goto (ram, 0x475f30, 1) |  | (ram, 0x475f30, 1), (unique, 0x31500, 1) | inferred |
| 11 | 0x475f2c | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 12 | 0x475f2c | (unique, 0x10000064, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000064, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 13 | 0x475f2c | (unique, 0x100000cc, 8) = ptrsub((unique, 0x10000064, 8), (const, 0x0, 8)) | (unique, 0x100000cc, 8) | (unique, 0x10000064, 8), (const, 0x0, 8) | inferred |
| 14 | 0x475f2c | (unique, 0xc000, 8) = ptrsub((unique, 0x100000cc, 8), (const, 0x90, 8)) | (unique, 0xc000, 8) | (unique, 0x100000cc, 8), (const, 0x90, 8) | inferred |
| 15 | 0x475f30 | (register, 0x4000, 1) = (ram, 0x321000, 8)() | (register, 0x4000, 1) | (ram, 0x321000, 8) | inferred |
| 16 | 0x475f34 | *((unique, 0xbc00, 8)) = (register, 0x4000, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4000, 1) | exact |
| 17 | 0x475f34 | (unique, 0x10000074, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000074, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 18 | 0x475f34 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000074, 8), (const, 0xc4, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000074, 8), (const, 0xc4, 8) | inferred |
| 19 | 0x475f40 | (register, 0x4000, 8) = (ram, 0x323b80, 8)((const, 0xffffffff, 4), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1) | inferred |
| 20 | 0x475f44 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 21 | 0x475f44 | if ((unique, 0x31600, 1)) goto (ram, 0x475f78, 1) |  | (ram, 0x475f78, 1), (unique, 0x31600, 1) | inferred |
| 22 | 0x475f48 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 23 | 0x475f48 | (unique, 0x10000084, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000084, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 24 | 0x475f48 | (unique, 0x100000e4, 8) = ptrsub((unique, 0x10000084, 8), (const, 0x0, 8)) | (unique, 0x100000e4, 8) | (unique, 0x10000084, 8), (const, 0x0, 8) | inferred |
| 25 | 0x475f48 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100000e4, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x100000e4, 8), (const, 0x32, 8) | inferred |
| 26 | 0x475f4c | (register, 0x108, 1) = int_equal((unique, 0x4bb00, 2), (const, 0x213, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0x213, 2) | inferred |
| 27 | 0x475f50 | if ((register, 0x108, 1)) goto (ram, 0x475f5c, 1) |  | (ram, 0x475f5c, 1), (register, 0x108, 1) | inferred |
| 28 | 0x475f54 | (register, 0x108, 1) = int_equal((unique, 0x4bb00, 2), (const, 0x20d, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0x20d, 2) | inferred |
| 29 | 0x475f58 | if ((register, 0x108, 1)) goto (ram, 0x475f84, 1) |  | (ram, 0x475f84, 1), (register, 0x108, 1) | inferred |
| 30 | 0x475f5c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 31 | 0x475f5c | (unique, 0x10000094, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000094, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 32 | 0x475f5c | (unique, 0x100000f4, 8) = ptrsub((unique, 0x10000094, 8), (const, 0x0, 8)) | (unique, 0x100000f4, 8) | (unique, 0x10000094, 8), (const, 0x0, 8) | inferred |
| 33 | 0x475f5c | (unique, 0xc000, 8) = ptrsub((unique, 0x100000f4, 8), (const, 0x90, 8)) | (unique, 0xc000, 8) | (unique, 0x100000f4, 8), (const, 0x90, 8) | inferred |
| 34 | 0x475f68 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x0, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 35 | 0x475f68 | if ((unique, 0x2b00, 1)) goto (ram, 0x475f94, 1) |  | (ram, 0x475f94, 1), (unique, 0x2b00, 1) | inferred |
| 36 | 0x475f6c | (unique, 0x100000a4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000a4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 37 | 0x475f6c | (unique, 0x10000104, 8) = ptrsub((unique, 0x100000a4, 8), (const, 0x0, 8)) | (unique, 0x10000104, 8) | (unique, 0x100000a4, 8), (const, 0x0, 8) | inferred |
| 38 | 0x475f6c | (register, 0x4008, 8) = ptrsub((unique, 0x10000104, 8), (const, 0x10, 8)) | (register, 0x4008, 8) | (unique, 0x10000104, 8), (const, 0x10, 8) | inferred |
| 39 | 0x475f70 | (unique, 0x23700, 8) = copy((const, 0x83dd09, 8)) | (unique, 0x23700, 8) | (const, 0x83dd09, 8) | inferred |
| 40 | 0x475f74 | branch((ram, 0x475f9c, 1)) |  | (ram, 0x475f9c, 1) | inferred |
| 41 | 0x475f80 | return  |  | (const, 0x0, 8) | inferred |
| 42 | 0x475f84 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 43 | 0x475f84 | (unique, 0x100000b4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000b4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 44 | 0x475f84 | (unique, 0x10000114, 8) = ptrsub((unique, 0x100000b4, 8), (const, 0x0, 8)) | (unique, 0x10000114, 8) | (unique, 0x100000b4, 8), (const, 0x0, 8) | inferred |
| 45 | 0x475f84 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000114, 8), (const, 0x90, 8)) | (unique, 0xc000, 8) | (unique, 0x10000114, 8), (const, 0x90, 8) | inferred |
| 46 | 0x475f90 | (unique, 0x2b00, 1) = float_less((const, 0x0, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (const, 0x0, 4), (register, 0x5000, 4) | inferred |
| 47 | 0x475f90 | if ((unique, 0x2b00, 1)) goto (ram, 0x475f6c, 1) |  | (ram, 0x475f6c, 1), (unique, 0x2b00, 1) | inferred |
| 48 | 0x475f98 | (unique, 0x23700, 8) = copy((const, 0x83ce21, 8)) | (unique, 0x23700, 8) | (const, 0x83ce21, 8) | inferred |
| 49 | 0x475f9c | (register, 0x4010, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4010, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 50 | 0x475fac | (ram, 0x31c210, 8)((unique, 0x10000154, 8), (register, 0x4008, 8), (register, 0x4010, 8), (const, 0x0, 1)) |  | (ram, 0x31c210, 8), (unique, 0x10000154, 8), (register, 0x4008, 8),... | inferred |
| 51 | 0x475fac | return  |  | (const, 0x0, 8) | inferred |
| 52 | 0x475fac | (unique, 0x10000154, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000154, 8) | (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x475efc\n0x475f1c"]
    BB1["Block 1\n0x475f20\n0x475f28"]
    BB2["Block 2\n0x475f2c\n0x475f2c"]
    BB3["Block 3\n0x475f30\n0x475f44"]
    BB4["Block 4\n0x475f78\n0x475f80"]
    BB5["Block 5\n0x475f48\n0x475f50"]
    BB6["Block 6\n0x475f54\n0x475f58"]
    BB7["Block 7\n0x475f5c\n0x475f68"]
    BB8["Block 8\n0x475f84\n0x475f90"]
    BB9["Block 9\n0x475f94\n0x475f98"]
    BB10["Block 10\n0x475f6c\n0x475f74"]
    BB11["Block 11\n0x475f9c\n0x475fac"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB9
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"fallthrough"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x475efc | 0x475f1c | 0 | 2 |
| 1 | 0x475f20 | 0x475f28 | 1 | 2 |
| 2 | 0x475f2c | 0x475f2c | 1 | 1 |
| 3 | 0x475f30 | 0x475f44 | 3 | 2 |
| 4 | 0x475f78 | 0x475f80 | 1 | 0 |
| 5 | 0x475f48 | 0x475f50 | 1 | 2 |
| 6 | 0x475f54 | 0x475f58 | 1 | 2 |
| 7 | 0x475f5c | 0x475f68 | 2 | 2 |
| 8 | 0x475f84 | 0x475f90 | 1 | 2 |
| 9 | 0x475f94 | 0x475f98 | 2 | 1 |
| 10 | 0x475f6c | 0x475f74 | 2 | 1 |
| 11 | 0x475f9c | 0x475fac | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 12 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x475efc\n0x475f1f"]
    BB1["Block 1\n0x475f20\n0x475f2b"]
    BB2["Block 2\n0x475f2c\n0x475f2f"]
    BB3["Block 3\n0x475f30\n0x475f47"]
    BB4["Block 4\n0x475f48\n0x475f53"]
    BB5["Block 5\n0x475f54\n0x475f5b"]
    BB6["Block 6\n0x475f5c\n0x475f6b"]
    BB7["Block 7\n0x475f6c\n0x475f77"]
    BB8["Block 8\n0x475f78\n0x475f83"]
    BB9["Block 9\n0x475f84\n0x475f93"]
    BB10["Block 10\n0x475f94\n0x475f9b"]
    BB11["Block 11\n0x475f9c\n0x475faf"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB8
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB9
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB10
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB11
    BB9 -->|"CONDITIONAL JUMP"| BB7
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x475efc | 0x475f1f | 9 |
| 1 | 0x475f20 | 0x475f2b | 3 |
| 2 | 0x475f2c | 0x475f2f | 1 |
| 3 | 0x475f30 | 0x475f47 | 6 |
| 4 | 0x475f48 | 0x475f53 | 3 |
| 5 | 0x475f54 | 0x475f5b | 2 |
| 6 | 0x475f5c | 0x475f6b | 4 |
| 7 | 0x475f6c | 0x475f77 | 3 |
| 8 | 0x475f78 | 0x475f83 | 3 |
| 9 | 0x475f84 | 0x475f93 | 4 |
| 10 | 0x475f94 | 0x475f9b | 2 |
| 11 | 0x475f9c | 0x475faf | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 5 | 7 |
| 6 | 8 |
| 5 | 9 |
| 5 | 10 |
| 5 | 11 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWidgetButtonAutoHydraulics * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3226b0, 8) |
| call_arg | callee: (ram, 0x321000, 8) |
| call_arg | callee: (ram, 0x321000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x321000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x323b80, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x31c210, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Update["Update"]
    Update_callee["Update"]
    Update -->|"call"| Update_callee
    IsPlayerOnAMission_callee["IsPlayerOnAMission"]
    Update -->|"call"| IsPlayerOnAMission_callee
    IsPlayerOnAMission_callee["IsPlayerOnAMission"]
    Update -->|"call"| IsPlayerOnAMission_callee
    IsPlayerOnAMission_callee["IsPlayerOnAMission"]
    Update -->|"call"| IsPlayerOnAMission_callee
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    Update -->|"call"| FindPlayerVehicle_callee
    SetTexture_callee["SetTexture"]
    Update -->|"call"| SetTexture_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Update` | `CWidgetButton` | `0x3226b0` | `0x475f0c` | No | Yes | Update |
| `IsPlayerOnAMission` | `CTheScripts` | `0x321000` | `0x475f14` | No | Yes | IsPlayerOnAMission |
| `IsPlayerOnAMission` | `CTheScripts` | `0x321000` | `0x475f20` | No | Yes | IsPlayerOnAMission |
| `IsPlayerOnAMission` | `CTheScripts` | `0x321000` | `0x475f30` | No | Yes | IsPlayerOnAMission |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x475f40` | No | Yes | FindPlayerVehicle |
| `SetTexture` | `CWidget` | `0x31c210` | `0x475fac` | No | Yes | SetTexture |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86f7a8` | — | — | INDIRECTION | No | Yes |
| `0x8ab328` | — | — | DATA | No | Yes |
| `0x928328` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CWidgetButtonAutoHydraulics::Update | CWidgetButtonAutoHydraulics | WRITE | Yes | Yes |

## Class Context: `CWidgetButtonAutoHydraulics`

```mermaid
classDiagram
    class CWidgetButtonAutoHydraulics {
        CWidgetButton super_CWidgetButton
        Bool8 m_bIsPlayerOnAMission
        undefined ?
        undefined ?
        undefined ?
        CWidgetButtonAutoHydraulics()
        CWidgetButtonAutoHydraulics()
        virtual Update()
        virtual ~CWidgetButtonAutoHydraulics()
        virtual GetName()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x928210`
