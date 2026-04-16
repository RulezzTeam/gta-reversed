# Function: `InitForPause`

> **Qualified Name:** `MobileMenu::InitForPause`

| Property | Value |
| -------- | ----- |
| **Address** | `0x457130` |
| **Signature** | `void InitForPause(MobileMenu * this)` |
| **Return Type** | `void` |
| **Namespace** | `MobileMenu` |
| **Class** | `MobileMenu` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 57 |
| **Body Range** | `0x457130` .. `0x457213` |

## Function Metadata

**Comment:**

MobileMenu.cpp:5846
DWARF DIE: 2cfdd5
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void InitForPause(MobileMenu * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x457130
 * Qualified namespace: MobileMenu
 * Class / struct (namespace): MobileMenu
 * Signature: void InitForPause(MobileMenu * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ReportFrontendAudioEvent @ 0x31f390 | CAudioEngine
 * CALLEE: Service @ 0x32ed30 | CAudioEngine
 * CALLEE: Menu_SwitchOnFromGame @ 0x321810 | (global)
 * CALLEE: Menu_MapInitPause @ 0x328650 | (global)
 * CALLEE: Load @ 0x45729c | MobileMenu
 * CALLEE: operator.new @ 0x31f220 | <EXTERNAL>
 * CALLEE: FlowScreen @ 0x319850 | FlowScreen
 * CALLEE: AddAllItems @ 0x329b40 | MainMenuScreen
 * CALLEE: ProcessPending @ 0x456920 | MobileMenu
 * TYPE: MobileMenu * | MobileMenu
 * TYPE: FlowScreen * | FlowScreen
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "FlowScreen": ignoring overlapping field "isPauseScreen" */
/* MobileMenu.cpp:5846
   DWARF DIE: 2cfdd5
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void InitForPause(MobileMenu * this) */

void __thiscall MobileMenu::InitForPause(MobileMenu *this)

{
  FlowScreen *this_00;
  
  this->InitializedForSignOut = false;
  CAudioEngine::ReportFrontendAudioEvent(&AudioEngine,0,0.0,1.0);
  CAudioEngine::Service(&AudioEngine);
  Menu_SwitchOnFromGame();
  Menu_MapInitPause();
  Load(this);
  this_00 = operator_new(0x78);
                    /* Begin: inline void MainMenuScreen(MainMenuScreen * this, bool isPause) */
  FlowScreen::FlowScreen(this_00,true,true);
  (this_00->super_MenuScreen)._vptr_MenuScreen = (_func_int **)&PTR__FlowScreen_00925ab0;
  MainMenuScreen::AddAllItems((MainMenuScreen *)this_00);
                    /* Begin: inline void AddScreen(MobileMenu * this, MenuScreen * toAdd, bool
                       immediate) */
  if (this->pendingScreen != (MenuScreen *)0x0) {
    ProcessPending(this);
  }
  this->pendingScreen = &this_00->super_MenuScreen;
                    /* Begin: lexical_block_2 - Disjoint
                       Unresolved local var: CWidget * pWidgetRadar@[???]
                       Begin: inline CWidget * GetWidget(WidgetIDs WidgetID) */
                    /* Begin: lexical_block_2_1
                       Unresolved local var: bool bCanUseRadarTap@[???]
                       Unresolved local var: bool bEnteredThroughMapClick@[???]
                       Begin: inline int32 GetEnterState(void) */
                    /* Begin: inline float GetTapHoldTime(CWidget * this) */
  if (((CTouchInterface::m_pWidgets[0xa1] != (CWidget *)0x0) &&
      (1 < CEntryExitManager::ms_exitEnterState - 1U)) &&
     (0.66 < CTouchInterface::m_pWidgets[0xa1]->m_fTapHoldTime)) {
    this->isMapMode = true;
    (this_00->super_MenuScreen).opacity = 1.0;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x457140` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 1 | `0x457140` | **INDIRECT** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8), (const, 0x17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x457140` | **INDIRECT** | `(ram, 0xa82090, 4)` | `(ram, 0xa82090, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x457140` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x75, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x45715c` | **CALL** | `` | `(ram, 0x31f390, 8), (unique, 0x1000006a, 8), (const, 0x0, 4), (const,...` | Direct function call |
| 5 | `0x45715c` | **INDIRECT** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x45715c` | **INDIRECT** | `(ram, 0xa82090, 4)` | `(ram, 0xa82090, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x45715c` | **PTRSUB** | `(unique, 0x1000006a, 8)` | `(const, 0x0, 8), (const, 0xcb65f8, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x457164` | **CALL** | `` | `(ram, 0x32ed30, 8), (unique, 0x10000072, 8)` | Direct function call |
| 9 | `0x457164` | **INDIRECT** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x457164` | **INDIRECT** | `(ram, 0xa82090, 4)` | `(ram, 0xa82090, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x457164` | **PTRSUB** | `(unique, 0x10000072, 8)` | `(const, 0x0, 8), (const, 0xcb65f8, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x457168` | **CALL** | `` | `(ram, 0x321810, 8)` | Direct function call |
| 13 | `0x457168` | **INDIRECT** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x457168` | **INDIRECT** | `(ram, 0xa82090, 4)` | `(ram, 0xa82090, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x45716c` | **CALL** | `` | `(ram, 0x328650, 8)` | Direct function call |
| 16 | `0x45716c` | **INDIRECT** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x45716c` | **INDIRECT** | `(ram, 0xa82090, 4)` | `(ram, 0xa82090, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x457174` | **CALL** | `` | `(ram, 0x45729c, 8), (register, 0x4000, 8)` | Direct function call |
| 19 | `0x457174` | **INDIRECT** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x457174` | **INDIRECT** | `(ram, 0xa82090, 4)` | `(ram, 0xa82090, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x45717c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f220, 8), (const, 0x78, 8)` | Direct function call |
| 22 | `0x45717c` | **INDIRECT** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x45717c` | **INDIRECT** | `(ram, 0xa82090, 4)` | `(ram, 0xa82090, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x45718c` | **CALL** | `` | `(ram, 0x319850, 8), (register, 0x4000, 8), (const, 0x1, 1), (const, 0...` | Direct function call |
| 25 | `0x45718c` | **INDIRECT** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x45718c` | **INDIRECT** | `(ram, 0xa82090, 4)` | `(ram, 0xa82090, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x4571a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000ba, 8), (unique, 0x100000ca, 8)` | Store value to memory address |
| 28 | `0x4571a0` | **INDIRECT** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x4571a0` | **INDIRECT** | `(ram, 0xa82090, 4)` | `(ram, 0xa82090, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x4571a0` | **PTRSUB** | `(unique, 0x10000062, 8)` | `(const, 0x0, 8), (const, 0x925ab0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x4571a0` | **PTRSUB** | `(unique, 0x10000082, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x4571a0` | **PTRSUB** | `(unique, 0x100000ba, 8)` | `(unique, 0x10000082, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x4571a0` | **CAST** | `(unique, 0x100000ca, 8)` | `(unique, 0x10000062, 8)` | Type cast without changing bit representation |
| 34 | `0x4571a4` | **CALL** | `` | `(ram, 0x329b40, 8), (unique, 0x100000d2, 8)` | Direct function call |
| 35 | `0x4571a4` | **INDIRECT** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x4571a4` | **INDIRECT** | `(ram, 0xa82090, 4)` | `(ram, 0xa82090, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x4571a4` | **CAST** | `(unique, 0x100000d2, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 38 | `0x4571a8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 39 | `0x4571a8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x4571ac` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 41 | `0x4571ac` | **CBRANCH** | `` | `(ram, 0x4571b8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 42 | `0x4571b4` | **CALL** | `` | `(ram, 0x456920, 8), (register, 0x4000, 8)` | Direct function call |
| 43 | `0x4571b4` | **INDIRECT** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x4571b4` | **INDIRECT** | `(ram, 0xa82090, 4)` | `(ram, 0xa82090, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x4571b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100000da, 8)` | Store value to memory address |
| 46 | `0x4571b8` | **INDIRECT** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x4571b8` | **MULTIEQUAL** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8), (ram, 0x9d2518, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x4571b8` | **INDIRECT** | `(ram, 0xa82090, 4)` | `(ram, 0xa82090, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x4571b8` | **MULTIEQUAL** | `(ram, 0xa82090, 4)` | `(ram, 0xa82090, 4), (ram, 0xa82090, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x4571b8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x4571b8` | **PTRSUB** | `(unique, 0x100000da, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 52 | `0x4571c8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9d2518, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 53 | `0x4571c8` | **CBRANCH** | `` | `(ram, 0x457208, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 54 | `0x4571d8` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(ram, 0xa82090, 4), (const, 0x1, 4)` | Integer subtraction |
| 55 | `0x4571dc` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x1, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 56 | `0x4571e0` | **CBRANCH** | `` | `(ram, 0x457208, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 57 | `0x4571e4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 58 | `0x4571e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0x9d2518, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x4571f4` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3f28f5c3, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 60 | `0x4571f4` | **CBRANCH** | `` | `(ram, 0x457208, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 61 | `0x457200` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 62 | `0x457200` | **INDIRECT** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x457200` | **INDIRECT** | `(ram, 0xa82090, 4)` | `(ram, 0xa82090, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x457200` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x8d, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x457204` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 66 | `0x457204` | **INDIRECT** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x457204` | **INDIRECT** | `(ram, 0xa82090, 4)` | `(ram, 0xa82090, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x457204` | **PTRSUB** | `(unique, 0x100000aa, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x457204` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000aa, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x457208` | **MULTIEQUAL** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8), (ram, 0x9d2518, 8), (ram, 0x9d2518, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x457208` | **MULTIEQUAL** | `(ram, 0xa82090, 4)` | `(ram, 0xa82090, 4), (ram, 0xa82090, 4), (ram, 0xa82090, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x457210` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 73 | `0x457210` | **COPY** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8)` | Direct copy/assignment of a value |
| 74 | `0x457210` | **COPY** | `(ram, 0xa82090, 4)` | `(ram, 0xa82090, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| CAST | Type cast without changing bit representation |
| LOAD | Load value from memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| FLOAT_LESS | Floating-point less-than |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 52 | 581 | 529 |
| this_00 | (register, 0x4000, 8) | ? | — | 57 | 588 | 531 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | MobileMenu * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 12

## Decompiler AST

Nodes: 158 | Edges: 157

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x457130 | — |
| block_1 | BlockNode | B1 | 0x4571b0 | — |
| block_2 | BlockNode | B2 | 0x4571b8 | — |
| block_3 | BlockNode | B3 | 0x4571cc | — |
| block_4 | BlockNode | B4 | 0x4571e4 | — |
| block_5 | BlockNode | B5 | 0x4571f8 | — |
| block_6 | BlockNode | B6 | 0x457208 | — |
| stmt_0 | StmtNode | store | 0x457140 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x457140 | 1 |
| expr_3 | ExprNode | (ram, 0x9d2518, 8) (ram, 0x9d2518, 8), (const, 0x17, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x457140 | 2 |
| expr_5 | ExprNode | (ram, 0xa82090, 4) (ram, 0xa82090, 4), (const, 0x17, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x457140 | 3 |
| expr_7 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x75, 8) | — | — |
| stmt_8 | StmtNode | call | 0x45715c | 4 |
| expr_9 | ExprNode | None (ram, 0x31f390, 8), (unique, 0x1000006a, 8), (const, 0x0, 4), (const, 0x... | — | — |
| stmt_10 | StmtNode | assignment | 0x45715c | 5 |
| expr_11 | ExprNode | (ram, 0x9d2518, 8) (ram, 0x9d2518, 8), (const, 0x2a, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x45715c | 6 |
| expr_13 | ExprNode | (ram, 0xa82090, 4) (ram, 0xa82090, 4), (const, 0x2a, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x45715c | 7 |
| expr_15 | ExprNode | (unique, 0x1000006a, 8) (const, 0x0, 8), (const, 0xcb65f8, 8) | — | — |
| stmt_16 | StmtNode | call | 0x457164 | 8 |
| expr_17 | ExprNode | None (ram, 0x32ed30, 8), (unique, 0x10000072, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x457164 | 9 |
| expr_19 | ExprNode | (ram, 0x9d2518, 8) (ram, 0x9d2518, 8), (const, 0x2d, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x457164 | 10 |
| expr_21 | ExprNode | (ram, 0xa82090, 4) (ram, 0xa82090, 4), (const, 0x2d, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x457164 | 11 |
| expr_23 | ExprNode | (unique, 0x10000072, 8) (const, 0x0, 8), (const, 0xcb65f8, 8) | — | — |
| stmt_24 | StmtNode | call | 0x457168 | 12 |
| expr_25 | ExprNode | None (ram, 0x321810, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x457168 | 13 |
| expr_27 | ExprNode | (ram, 0x9d2518, 8) (ram, 0x9d2518, 8), (const, 0x2f, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x457168 | 14 |
| expr_29 | ExprNode | (ram, 0xa82090, 4) (ram, 0xa82090, 4), (const, 0x2f, 4) | — | — |
| stmt_30 | StmtNode | call | 0x45716c | 15 |
| expr_31 | ExprNode | None (ram, 0x328650, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x45716c | 16 |
| expr_33 | ExprNode | (ram, 0x9d2518, 8) (ram, 0x9d2518, 8), (const, 0x31, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x45716c | 17 |
| expr_35 | ExprNode | (ram, 0xa82090, 4) (ram, 0xa82090, 4), (const, 0x31, 4) | — | — |
| stmt_36 | StmtNode | call | 0x457174 | 18 |
| expr_37 | ExprNode | None (ram, 0x45729c, 8), (register, 0x4000, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x457174 | 19 |
| expr_39 | ExprNode | (ram, 0x9d2518, 8) (ram, 0x9d2518, 8), (const, 0x34, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x457174 | 20 |
| expr_41 | ExprNode | (ram, 0xa82090, 4) (ram, 0xa82090, 4), (const, 0x34, 4) | — | — |
| stmt_42 | StmtNode | call | 0x45717c | 21 |
| expr_43 | ExprNode | (register, 0x4000, 8) (ram, 0x31f220, 8), (const, 0x78, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x45717c | 22 |
| expr_45 | ExprNode | (ram, 0x9d2518, 8) (ram, 0x9d2518, 8), (const, 0x39, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x45717c | 23 |
| expr_47 | ExprNode | (ram, 0xa82090, 4) (ram, 0xa82090, 4), (const, 0x39, 4) | — | — |
| stmt_48 | StmtNode | call | 0x45718c | 24 |
| expr_49 | ExprNode | None (ram, 0x319850, 8), (register, 0x4000, 8), (const, 0x1, 1), (const, 0x1, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x45718c | 25 |
| expr_51 | ExprNode | (ram, 0x9d2518, 8) (ram, 0x9d2518, 8), (const, 0x3e, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x45718c | 26 |
| expr_53 | ExprNode | (ram, 0xa82090, 4) (ram, 0xa82090, 4), (const, 0x3e, 4) | — | — |
| stmt_54 | StmtNode | store | 0x4571a0 | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000ba, 8), (unique, 0x100000ca, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x4571a0 | 28 |
| expr_57 | ExprNode | (ram, 0x9d2518, 8) (ram, 0x9d2518, 8), (const, 0x4b, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x4571a0 | 29 |
| expr_59 | ExprNode | (ram, 0xa82090, 4) (ram, 0xa82090, 4), (const, 0x4b, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x4571a0 | 30 |
| expr_61 | ExprNode | (unique, 0x10000062, 8) (const, 0x0, 8), (const, 0x925ab0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x4571a0 | 31 |
| expr_63 | ExprNode | (unique, 0x10000082, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x4571a0 | 32 |
| expr_65 | ExprNode | (unique, 0x100000ba, 8) (unique, 0x10000082, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x4571a0 | 33 |
| expr_67 | ExprNode | (unique, 0x100000ca, 8) (unique, 0x10000062, 8) | — | — |
| stmt_68 | StmtNode | call | 0x4571a4 | 34 |
| expr_69 | ExprNode | None (ram, 0x329b40, 8), (unique, 0x100000d2, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x4571a4 | 35 |
| expr_71 | ExprNode | (ram, 0x9d2518, 8) (ram, 0x9d2518, 8), (const, 0x4d, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x4571a4 | 36 |
| expr_73 | ExprNode | (ram, 0xa82090, 4) (ram, 0xa82090, 4), (const, 0x4d, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x4571a4 | 37 |
| expr_75 | ExprNode | (unique, 0x100000d2, 8) (register, 0x4000, 8) | — | — |
| stmt_76 | StmtNode | load | 0x4571a8 | 38 |
| expr_77 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x4571a8 | 39 |
| expr_79 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x4571ac | 40 |
| expr_81 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | branch | 0x4571ac | 41 |
| expr_83 | ExprNode | None (ram, 0x4571b8, 1), (unique, 0x31600, 1) | — | — |
| stmt_84 | StmtNode | call | 0x4571b4 | 42 |
| expr_85 | ExprNode | None (ram, 0x456920, 8), (register, 0x4000, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x4571b4 | 43 |
| expr_87 | ExprNode | (ram, 0x9d2518, 8) (ram, 0x9d2518, 8), (const, 0x54, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x4571b4 | 44 |
| expr_89 | ExprNode | (ram, 0xa82090, 4) (ram, 0xa82090, 4), (const, 0x54, 4) | — | — |
| stmt_90 | StmtNode | store | 0x4571b8 | 45 |
| expr_91 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100000da, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x4571b8 | 46 |
| expr_93 | ExprNode | (ram, 0x9d2518, 8) (ram, 0x9d2518, 8), (const, 0x56, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x4571b8 | 47 |
| expr_95 | ExprNode | (ram, 0x9d2518, 8) (ram, 0x9d2518, 8), (ram, 0x9d2518, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x4571b8 | 48 |
| expr_97 | ExprNode | (ram, 0xa82090, 4) (ram, 0xa82090, 4), (const, 0x56, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x4571b8 | 49 |
| expr_99 | ExprNode | (ram, 0xa82090, 4) (ram, 0xa82090, 4), (ram, 0xa82090, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x4571b8 | 50 |
| expr_101 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x4571b8 | 51 |
| expr_103 | ExprNode | (unique, 0x100000da, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x4571c8 | 52 |
| expr_105 | ExprNode | (unique, 0x31600, 1) (ram, 0x9d2518, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | branch | 0x4571c8 | 53 |
| expr_107 | ExprNode | None (ram, 0x457208, 1), (unique, 0x31600, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x4571d8 | 54 |
| expr_109 | ExprNode | (unique, 0x78c00, 4) (ram, 0xa82090, 4), (const, 0x1, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x4571dc | 55 |
| expr_111 | ExprNode | (register, 0x105, 1) (const, 0x1, 4), (unique, 0x78c00, 4) | — | — |
| stmt_112 | StmtNode | branch | 0x4571e0 | 56 |
| expr_113 | ExprNode | None (ram, 0x457208, 1), (register, 0x105, 1) | — | — |
| stmt_114 | StmtNode | load | 0x4571e4 | 57 |
| expr_115 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x4571e4 | 58 |
| expr_117 | ExprNode | (unique, 0xc000, 8) (ram, 0x9d2518, 8), (const, 0x50, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x4571f4 | 59 |
| expr_119 | ExprNode | (unique, 0x2b00, 1) (const, 0x3f28f5c3, 4), (register, 0x5000, 4) | — | — |
| stmt_120 | StmtNode | branch | 0x4571f4 | 60 |
| expr_121 | ExprNode | None (ram, 0x457208, 1), (unique, 0x2b00, 1) | — | — |
| stmt_122 | StmtNode | store | 0x457200 | 61 |
| expr_123 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x457200 | 62 |
| expr_125 | ExprNode | (ram, 0x9d2518, 8) (ram, 0x9d2518, 8), (const, 0x94, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x457200 | 63 |
| expr_127 | ExprNode | (ram, 0xa82090, 4) (ram, 0xa82090, 4), (const, 0x94, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x457200 | 64 |
| expr_129 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x8d, 8) | — | — |
| stmt_130 | StmtNode | store | 0x457204 | 65 |
| expr_131 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x457204 | 66 |
| expr_133 | ExprNode | (ram, 0x9d2518, 8) (ram, 0x9d2518, 8), (const, 0x96, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x457204 | 67 |
| expr_135 | ExprNode | (ram, 0xa82090, 4) (ram, 0xa82090, 4), (const, 0x96, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x457204 | 68 |
| expr_137 | ExprNode | (unique, 0x100000aa, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x457204 | 69 |
| expr_139 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000aa, 8), (const, 0x10, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x457208 | 70 |
| expr_141 | ExprNode | (ram, 0x9d2518, 8) (ram, 0x9d2518, 8), (ram, 0x9d2518, 8), (ram, 0x9d2518, 8)... | — | — |
| stmt_142 | StmtNode | assignment | 0x457208 | 71 |
| expr_143 | ExprNode | (ram, 0xa82090, 4) (ram, 0xa82090, 4), (ram, 0xa82090, 4), (ram, 0xa82090, 4)... | — | — |
| stmt_144 | StmtNode | return | 0x457210 | 72 |
| expr_145 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x457210 | 73 |
| expr_147 | ExprNode | (ram, 0x9d2518, 8) (ram, 0x9d2518, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x457210 | 74 |
| expr_149 | ExprNode | (ram, 0xa82090, 4) (ram, 0xa82090, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x457140 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 1 | 0x457140 | (ram, 0x9d2518, 8) = indirect((ram, 0x9d2518, 8), (const, 0x17, 4)) | (ram, 0x9d2518, 8) | (ram, 0x9d2518, 8), (const, 0x17, 4) | inferred |
| 2 | 0x457140 | (ram, 0xa82090, 4) = indirect((ram, 0xa82090, 4), (const, 0x17, 4)) | (ram, 0xa82090, 4) | (ram, 0xa82090, 4), (const, 0x17, 4) | inferred |
| 3 | 0x457140 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x75, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x75, 8) | inferred |
| 4 | 0x45715c | (ram, 0x31f390, 8)((unique, 0x1000006a, 8), (const, 0x0, 4), (const, 0x0, 4), (const, 0x3f800000, 4)) |  | (ram, 0x31f390, 8), (unique, 0x1000006a, 8), (const, 0x0, 4), (cons... | inferred |
| 5 | 0x45715c | (ram, 0x9d2518, 8) = indirect((ram, 0x9d2518, 8), (const, 0x2a, 4)) | (ram, 0x9d2518, 8) | (ram, 0x9d2518, 8), (const, 0x2a, 4) | inferred |
| 6 | 0x45715c | (ram, 0xa82090, 4) = indirect((ram, 0xa82090, 4), (const, 0x2a, 4)) | (ram, 0xa82090, 4) | (ram, 0xa82090, 4), (const, 0x2a, 4) | inferred |
| 7 | 0x45715c | (unique, 0x1000006a, 8) = ptrsub((const, 0x0, 8), (const, 0xcb65f8, 8)) | (unique, 0x1000006a, 8) | (const, 0x0, 8), (const, 0xcb65f8, 8) | inferred |
| 8 | 0x457164 | (ram, 0x32ed30, 8)((unique, 0x10000072, 8)) |  | (ram, 0x32ed30, 8), (unique, 0x10000072, 8) | inferred |
| 9 | 0x457164 | (ram, 0x9d2518, 8) = indirect((ram, 0x9d2518, 8), (const, 0x2d, 4)) | (ram, 0x9d2518, 8) | (ram, 0x9d2518, 8), (const, 0x2d, 4) | inferred |
| 10 | 0x457164 | (ram, 0xa82090, 4) = indirect((ram, 0xa82090, 4), (const, 0x2d, 4)) | (ram, 0xa82090, 4) | (ram, 0xa82090, 4), (const, 0x2d, 4) | inferred |
| 11 | 0x457164 | (unique, 0x10000072, 8) = ptrsub((const, 0x0, 8), (const, 0xcb65f8, 8)) | (unique, 0x10000072, 8) | (const, 0x0, 8), (const, 0xcb65f8, 8) | inferred |
| 12 | 0x457168 | (ram, 0x321810, 8)() |  | (ram, 0x321810, 8) | inferred |
| 13 | 0x457168 | (ram, 0x9d2518, 8) = indirect((ram, 0x9d2518, 8), (const, 0x2f, 4)) | (ram, 0x9d2518, 8) | (ram, 0x9d2518, 8), (const, 0x2f, 4) | inferred |
| 14 | 0x457168 | (ram, 0xa82090, 4) = indirect((ram, 0xa82090, 4), (const, 0x2f, 4)) | (ram, 0xa82090, 4) | (ram, 0xa82090, 4), (const, 0x2f, 4) | inferred |
| 15 | 0x45716c | (ram, 0x328650, 8)() |  | (ram, 0x328650, 8) | inferred |
| 16 | 0x45716c | (ram, 0x9d2518, 8) = indirect((ram, 0x9d2518, 8), (const, 0x31, 4)) | (ram, 0x9d2518, 8) | (ram, 0x9d2518, 8), (const, 0x31, 4) | inferred |
| 17 | 0x45716c | (ram, 0xa82090, 4) = indirect((ram, 0xa82090, 4), (const, 0x31, 4)) | (ram, 0xa82090, 4) | (ram, 0xa82090, 4), (const, 0x31, 4) | inferred |
| 18 | 0x457174 | (ram, 0x45729c, 8)((register, 0x4000, 8)) |  | (ram, 0x45729c, 8), (register, 0x4000, 8) | inferred |
| 19 | 0x457174 | (ram, 0x9d2518, 8) = indirect((ram, 0x9d2518, 8), (const, 0x34, 4)) | (ram, 0x9d2518, 8) | (ram, 0x9d2518, 8), (const, 0x34, 4) | inferred |
| 20 | 0x457174 | (ram, 0xa82090, 4) = indirect((ram, 0xa82090, 4), (const, 0x34, 4)) | (ram, 0xa82090, 4) | (ram, 0xa82090, 4), (const, 0x34, 4) | inferred |
| 21 | 0x45717c | (register, 0x4000, 8) = (ram, 0x31f220, 8)((const, 0x78, 8)) | (register, 0x4000, 8) | (ram, 0x31f220, 8), (const, 0x78, 8) | inferred |
| 22 | 0x45717c | (ram, 0x9d2518, 8) = indirect((ram, 0x9d2518, 8), (const, 0x39, 4)) | (ram, 0x9d2518, 8) | (ram, 0x9d2518, 8), (const, 0x39, 4) | inferred |
| 23 | 0x45717c | (ram, 0xa82090, 4) = indirect((ram, 0xa82090, 4), (const, 0x39, 4)) | (ram, 0xa82090, 4) | (ram, 0xa82090, 4), (const, 0x39, 4) | inferred |
| 24 | 0x45718c | (ram, 0x319850, 8)((register, 0x4000, 8), (const, 0x1, 1), (const, 0x1, 1)) |  | (ram, 0x319850, 8), (register, 0x4000, 8), (const, 0x1, 1), (const,... | inferred |
| 25 | 0x45718c | (ram, 0x9d2518, 8) = indirect((ram, 0x9d2518, 8), (const, 0x3e, 4)) | (ram, 0x9d2518, 8) | (ram, 0x9d2518, 8), (const, 0x3e, 4) | inferred |
| 26 | 0x45718c | (ram, 0xa82090, 4) = indirect((ram, 0xa82090, 4), (const, 0x3e, 4)) | (ram, 0xa82090, 4) | (ram, 0xa82090, 4), (const, 0x3e, 4) | inferred |
| 27 | 0x4571a0 | *((unique, 0x100000ba, 8)) = (unique, 0x100000ca, 8) |  | (const, 0x1b1, 4), (unique, 0x100000ba, 8), (unique, 0x100000ca, 8) | exact |
| 28 | 0x4571a0 | (ram, 0x9d2518, 8) = indirect((ram, 0x9d2518, 8), (const, 0x4b, 4)) | (ram, 0x9d2518, 8) | (ram, 0x9d2518, 8), (const, 0x4b, 4) | inferred |
| 29 | 0x4571a0 | (ram, 0xa82090, 4) = indirect((ram, 0xa82090, 4), (const, 0x4b, 4)) | (ram, 0xa82090, 4) | (ram, 0xa82090, 4), (const, 0x4b, 4) | inferred |
| 30 | 0x4571a0 | (unique, 0x10000062, 8) = ptrsub((const, 0x0, 8), (const, 0x925ab0, 8)) | (unique, 0x10000062, 8) | (const, 0x0, 8), (const, 0x925ab0, 8) | inferred |
| 31 | 0x4571a0 | (unique, 0x10000082, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000082, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 32 | 0x4571a0 | (unique, 0x100000ba, 8) = ptrsub((unique, 0x10000082, 8), (const, 0x0, 8)) | (unique, 0x100000ba, 8) | (unique, 0x10000082, 8), (const, 0x0, 8) | inferred |
| 33 | 0x4571a0 | (unique, 0x100000ca, 8) = cast((unique, 0x10000062, 8)) | (unique, 0x100000ca, 8) | (unique, 0x10000062, 8) | inferred |
| 34 | 0x4571a4 | (ram, 0x329b40, 8)((unique, 0x100000d2, 8)) |  | (ram, 0x329b40, 8), (unique, 0x100000d2, 8) | inferred |
| 35 | 0x4571a4 | (ram, 0x9d2518, 8) = indirect((ram, 0x9d2518, 8), (const, 0x4d, 4)) | (ram, 0x9d2518, 8) | (ram, 0x9d2518, 8), (const, 0x4d, 4) | inferred |
| 36 | 0x4571a4 | (ram, 0xa82090, 4) = indirect((ram, 0xa82090, 4), (const, 0x4d, 4)) | (ram, 0xa82090, 4) | (ram, 0xa82090, 4), (const, 0x4d, 4) | inferred |
| 37 | 0x4571a4 | (unique, 0x100000d2, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000d2, 8) | (register, 0x4000, 8) | inferred |
| 38 | 0x4571a8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 39 | 0x4571a8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 40 | 0x4571ac | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 41 | 0x4571ac | if ((unique, 0x31600, 1)) goto (ram, 0x4571b8, 1) |  | (ram, 0x4571b8, 1), (unique, 0x31600, 1) | inferred |
| 42 | 0x4571b4 | (ram, 0x456920, 8)((register, 0x4000, 8)) |  | (ram, 0x456920, 8), (register, 0x4000, 8) | inferred |
| 43 | 0x4571b4 | (ram, 0x9d2518, 8) = indirect((ram, 0x9d2518, 8), (const, 0x54, 4)) | (ram, 0x9d2518, 8) | (ram, 0x9d2518, 8), (const, 0x54, 4) | inferred |
| 44 | 0x4571b4 | (ram, 0xa82090, 4) = indirect((ram, 0xa82090, 4), (const, 0x54, 4)) | (ram, 0xa82090, 4) | (ram, 0xa82090, 4), (const, 0x54, 4) | inferred |
| 45 | 0x4571b8 | *((unique, 0xc200, 8)) = (unique, 0x100000da, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100000da, 8) | exact |
| 46 | 0x4571b8 | (ram, 0x9d2518, 8) = indirect((ram, 0x9d2518, 8), (const, 0x56, 4)) | (ram, 0x9d2518, 8) | (ram, 0x9d2518, 8), (const, 0x56, 4) | inferred |
| 47 | 0x4571b8 | (ram, 0x9d2518, 8) = phi((ram, 0x9d2518, 8), (ram, 0x9d2518, 8)) | (ram, 0x9d2518, 8) | (ram, 0x9d2518, 8), (ram, 0x9d2518, 8) | inferred |
| 48 | 0x4571b8 | (ram, 0xa82090, 4) = indirect((ram, 0xa82090, 4), (const, 0x56, 4)) | (ram, 0xa82090, 4) | (ram, 0xa82090, 4), (const, 0x56, 4) | inferred |
| 49 | 0x4571b8 | (ram, 0xa82090, 4) = phi((ram, 0xa82090, 4), (ram, 0xa82090, 4)) | (ram, 0xa82090, 4) | (ram, 0xa82090, 4), (ram, 0xa82090, 4) | inferred |
| 50 | 0x4571b8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 51 | 0x4571b8 | (unique, 0x100000da, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100000da, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 52 | 0x4571c8 | (unique, 0x31600, 1) = int_notequal((ram, 0x9d2518, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x9d2518, 8), (const, 0x0, 8) | inferred |
| 53 | 0x4571c8 | if ((unique, 0x31600, 1)) goto (ram, 0x457208, 1) |  | (ram, 0x457208, 1), (unique, 0x31600, 1) | inferred |
| 54 | 0x4571d8 | (unique, 0x78c00, 4) = (ram, 0xa82090, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (ram, 0xa82090, 4), (const, 0x1, 4) | exact |
| 55 | 0x4571dc | (register, 0x105, 1) = int_less((const, 0x1, 4), (unique, 0x78c00, 4)) | (register, 0x105, 1) | (const, 0x1, 4), (unique, 0x78c00, 4) | inferred |
| 56 | 0x4571e0 | if ((register, 0x105, 1)) goto (ram, 0x457208, 1) |  | (ram, 0x457208, 1), (register, 0x105, 1) | inferred |
| 57 | 0x4571e4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 58 | 0x4571e4 | (unique, 0xc000, 8) = ptrsub((ram, 0x9d2518, 8), (const, 0x50, 8)) | (unique, 0xc000, 8) | (ram, 0x9d2518, 8), (const, 0x50, 8) | inferred |
| 59 | 0x4571f4 | (unique, 0x2b00, 1) = float_less((const, 0x3f28f5c3, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (const, 0x3f28f5c3, 4), (register, 0x5000, 4) | inferred |
| 60 | 0x4571f4 | if ((unique, 0x2b00, 1)) goto (ram, 0x457208, 1) |  | (ram, 0x457208, 1), (unique, 0x2b00, 1) | inferred |
| 61 | 0x457200 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 62 | 0x457200 | (ram, 0x9d2518, 8) = indirect((ram, 0x9d2518, 8), (const, 0x94, 4)) | (ram, 0x9d2518, 8) | (ram, 0x9d2518, 8), (const, 0x94, 4) | inferred |
| 63 | 0x457200 | (ram, 0xa82090, 4) = indirect((ram, 0xa82090, 4), (const, 0x94, 4)) | (ram, 0xa82090, 4) | (ram, 0xa82090, 4), (const, 0x94, 4) | inferred |
| 64 | 0x457200 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8d, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x8d, 8) | inferred |
| 65 | 0x457204 | *((unique, 0xc000, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4) | exact |
| 66 | 0x457204 | (ram, 0x9d2518, 8) = indirect((ram, 0x9d2518, 8), (const, 0x96, 4)) | (ram, 0x9d2518, 8) | (ram, 0x9d2518, 8), (const, 0x96, 4) | inferred |
| 67 | 0x457204 | (ram, 0xa82090, 4) = indirect((ram, 0xa82090, 4), (const, 0x96, 4)) | (ram, 0xa82090, 4) | (ram, 0xa82090, 4), (const, 0x96, 4) | inferred |
| 68 | 0x457204 | (unique, 0x100000aa, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000aa, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 69 | 0x457204 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000aa, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x100000aa, 8), (const, 0x10, 8) | inferred |
| 70 | 0x457208 | (ram, 0x9d2518, 8) = phi((ram, 0x9d2518, 8), (ram, 0x9d2518, 8), (ram, 0x9d2518, 8), (ram, 0x9d2518, 8)) | (ram, 0x9d2518, 8) | (ram, 0x9d2518, 8), (ram, 0x9d2518, 8), (ram, 0x9d2518, 8), (ram, 0... | inferred |
| 71 | 0x457208 | (ram, 0xa82090, 4) = phi((ram, 0xa82090, 4), (ram, 0xa82090, 4), (ram, 0xa82090, 4), (ram, 0xa82090, 4)) | (ram, 0xa82090, 4) | (ram, 0xa82090, 4), (ram, 0xa82090, 4), (ram, 0xa82090, 4), (ram, 0... | inferred |
| 72 | 0x457210 | return  |  | (const, 0x0, 8) | inferred |
| 73 | 0x457210 | (ram, 0x9d2518, 8) = copy((ram, 0x9d2518, 8)) | (ram, 0x9d2518, 8) | (ram, 0x9d2518, 8) | inferred |
| 74 | 0x457210 | (ram, 0xa82090, 4) = copy((ram, 0xa82090, 4)) | (ram, 0xa82090, 4) | (ram, 0xa82090, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x457130\n0x4571ac"]
    BB1["Block 1\n0x4571b0\n0x4571b4"]
    BB2["Block 2\n0x4571b8\n0x4571c8"]
    BB3["Block 3\n0x4571cc\n0x4571e0"]
    BB4["Block 4\n0x4571e4\n0x4571f4"]
    BB5["Block 5\n0x4571f8\n0x457204"]
    BB6["Block 6\n0x457208\n0x457210"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x457130 | 0x4571ac | 0 | 2 |
| 1 | 0x4571b0 | 0x4571b4 | 1 | 1 |
| 2 | 0x4571b8 | 0x4571c8 | 2 | 2 |
| 3 | 0x4571cc | 0x4571e0 | 1 | 2 |
| 4 | 0x4571e4 | 0x4571f4 | 1 | 2 |
| 5 | 0x4571f8 | 0x457204 | 1 | 1 |
| 6 | 0x457208 | 0x457210 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x457130\n0x4571af"]
    BB1["Block 1\n0x4571b0\n0x4571b7"]
    BB2["Block 2\n0x4571b8\n0x4571cb"]
    BB3["Block 3\n0x4571cc\n0x4571e3"]
    BB4["Block 4\n0x4571e4\n0x4571f7"]
    BB5["Block 5\n0x4571f8\n0x457207"]
    BB6["Block 6\n0x457208\n0x457213"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x457130 | 0x4571af | 32 |
| 1 | 0x4571b0 | 0x4571b7 | 2 |
| 2 | 0x4571b8 | 0x4571cb | 5 |
| 3 | 0x4571cc | 0x4571e3 | 6 |
| 4 | 0x4571e4 | 0x4571f7 | 5 |
| 5 | 0x4571f8 | 0x457207 | 4 |
| 6 | 0x457208 | 0x457213 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 2 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | MobileMenu * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x31f390, 8) |
| call_arg | callee: (ram, 0x32ed30, 8) |
| call_arg | callee: (ram, 0x321810, 8) |
| call_arg | callee: (ram, 0x328650, 8) |
| call_arg | callee: (ram, 0x45729c, 8) |
| call_arg | callee: (ram, 0x31f220, 8) |
| call_arg | callee: (ram, 0x319850, 8) |
| global_write | addr: (unique, 0x100000ba, 8) |
| call_arg | callee: (ram, 0x329b40, 8) |
| call_arg | callee: (ram, 0x456920, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    InitForPause["InitForPause"]
    InitForPause_caller["InitForPause"]
    InitForPause_caller --> InitForPause
    Update_caller["Update"]
    Update_caller --> InitForPause
    ReportFrontendAudioEvent_callee["ReportFrontendAudioEvent"]
    InitForPause -->|"call"| ReportFrontendAudioEvent_callee
    Service_callee["Service"]
    InitForPause -->|"call"| Service_callee
    Menu_SwitchOnFromGame_callee["Menu_SwitchOnFromGame"]
    InitForPause -->|"call"| Menu_SwitchOnFromGame_callee
    Menu_MapInitPause_callee["Menu_MapInitPause"]
    InitForPause -->|"call"| Menu_MapInitPause_callee
    Load_callee["Load"]
    InitForPause -->|"call"| Load_callee
    operator_new_callee["operator.new"]
    InitForPause -->|"call"| operator_new_callee
    FlowScreen_callee["FlowScreen"]
    InitForPause -->|"call"| FlowScreen_callee
    AddAllItems_callee["AddAllItems"]
    InitForPause -->|"call"| AddAllItems_callee
    ProcessPending_callee["ProcessPending"]
    InitForPause -->|"call"| ProcessPending_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `InitForPause` | `MobileMenu` | `0x31ad20` |
| `Update` | `MobileMenu` | `0x456a7c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ReportFrontendAudioEvent` | `CAudioEngine` | `0x31f390` | `0x45715c` | No | Yes | ReportFrontendAudioEvent |
| `Service` | `CAudioEngine` | `0x32ed30` | `0x457164` | No | Yes | Service |
| `Menu_SwitchOnFromGame` | `—` | `0x321810` | `0x457168` | No | Yes | Menu_SwitchOnFromGame |
| `Menu_MapInitPause` | `—` | `0x328650` | `0x45716c` | No | Yes | Menu_MapInitPause |
| `Load` | `MobileMenu` | `0x45729c` | `0x457174` | No | No |  |
| `operator.new` | `<EXTERNAL>` | `0x31f220` | `0x45717c` | No | Yes | operator.new |
| `FlowScreen` | `FlowScreen` | `0x319850` | `0x45718c` | No | Yes | FlowScreen |
| `AddAllItems` | `MainMenuScreen` | `0x329b40` | `0x4571a4` | No | Yes | AddAllItems |
| `ProcessPending` | `MobileMenu` | `0x456920` | `0x4571b4` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93e740` | — | — | DATA | No | Yes |
| `0x31ad2c` | MobileMenu::InitForPause | MobileMenu | COMPUTED_CALL | Yes | Yes |
| `0x86e910` | — | — | INDIRECTION | No | Yes |
| `0x8a77e0` | — | — | DATA | No | Yes |
| `0x456ed4` | MobileMenu::Update | MobileMenu | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | MobileMenu::InitForPause | MobileMenu | WRITE | Yes | Yes |

## Class Context: `MobileMenu`

```mermaid
classDiagram
    class MobileMenu {
        CVector2D bgUVSize
        CVector2D bgTargetCoords
        CVector2D bgCurCoords
        CVector2D bgStartCoords
        OSArray<MenuScreen_*> screenStack
        Update()
        InitForPause()
        ProcessPending()
        InitForTitle()
        InitForDownload()
    }
    note "No inheritance relations found"
```

