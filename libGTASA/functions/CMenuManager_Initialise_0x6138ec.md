# Function: `Initialise`

> **Qualified Name:** `CMenuManager::Initialise`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6138ec` |
| **Signature** | `void Initialise(CMenuManager * this)` |
| **Return Type** | `void` |
| **Namespace** | `CMenuManager` |
| **Class** | `CMenuManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 41 |
| **Body Range** | `0x6138ec` .. `0x61398f` |

## Function Metadata

**Comment:**

Frontend.cpp:247
DWARF DIE: aeaaf3
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Initialise(CMenuManager * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6138ec
 * Qualified namespace: CMenuManager
 * Class / struct (namespace): CMenuManager
 * Signature: void Initialise(CMenuManager * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: OS_ScreenGetWidth @ 0x32f290 | (global)
 * CALLEE: OS_ScreenGetHeight @ 0x32bfe0 | (global)
 * CALLEE: emu_SetAltRenderTarget @ 0x322430 | (global)
 * CALLEE: StopPadsShaking @ 0x329c20 | CPad
 * CALLEE: GetCurrentRadioStationID @ 0x32e3d0 | CAudioEngine
 * CALLEE: SetDir @ 0x319540 | CFileMgr
 * CALLEE: PopulateSlotInfo @ 0x321bc0 | C_PcSave
 * CALLEE: StartUserPause @ 0x326300 | CTimer
 * TYPE: CMenuManager * | CMenuManager
 * TYPE: uint | uint
 * TYPE: typedef Int8 char | typedef Int8 char
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* Frontend.cpp:247
   DWARF DIE: aeaaf3
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Initialise(CMenuManager * this) */

void __thiscall CMenuManager::Initialise(CMenuManager *this)

{
  Int8 IVar1;
  uint width;
  uint height;
  
  bSaveSettings = false;
  width = OS_ScreenGetWidth();
  height = OS_ScreenGetHeight();
  emu_SetAltRenderTarget(width,height);
  this->TimeToStopPadShaking = 0;
  this->CurrentOption = 0;
  gMobileMenu.SelectedSlot = 0;
  this->BriefDisplay = '\x03';
  CPad::StopPadsShaking();
  this->CurrentScreen = '+';
  this->InOptionsMenu = '\x01';
  this->oldMousePosX = 0;
  this->oldMousePosY = 0;
  this->DisplayTheMouse = '\0';
  IVar1 = CAudioEngine::GetCurrentRadioStationID(&AudioEngine);
  this->m_PrefsRadioStation = IVar1;
  CFileMgr::SetDir("");
  C_PcSave::PopulateSlotInfo(&PcSaveHelper);
  CTimer::StartUserPause();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x613904` | **COPY** | `(ram, 0xd1f9a1, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1 | `0x613908` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32f290, 8)` | Direct function call |
| 2 | `0x613908` | **INDIRECT** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x613908` | **INDIRECT** | `(ram, 0xd1f9a1, 1)` | `(ram, 0xd1f9a1, 1), (const, 0x1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x613910` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32bfe0, 8)` | Direct function call |
| 5 | `0x613910` | **INDIRECT** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x613910` | **INDIRECT** | `(ram, 0xd1f9a1, 1)` | `(ram, 0xd1f9a1, 1), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x61391c` | **CALL** | `` | `(ram, 0x322430, 8), (register, 0x4000, 4), (register, 0x4000, 4)` | Direct function call |
| 8 | `0x61391c` | **INDIRECT** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x61391c` | **INDIRECT** | `(ram, 0xd1f9a1, 1)` | `(ram, 0xd1f9a1, 1), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x613920` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 11 | `0x613920` | **INDIRECT** | `(ram, 0xd1f9a1, 1)` | `(ram, 0xd1f9a1, 1), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x613920` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1b58, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x613924` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 14 | `0x613924` | **INDIRECT** | `(ram, 0xd1f9a1, 1)` | `(ram, 0xd1f9a1, 1), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x613924` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x613934` | **COPY** | `(ram, 0x9be7f0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 17 | `0x613938` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000070, 8), (const, 0x3, 1)` | Store value to memory address |
| 18 | `0x613938` | **INDIRECT** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x613938` | **INDIRECT** | `(ram, 0xd1f9a1, 1)` | `(ram, 0xd1f9a1, 1), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x613938` | **PTRSUB** | `(unique, 0x10000070, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x61393c` | **CALL** | `` | `(ram, 0x329c20, 8)` | Direct function call |
| 22 | `0x61393c` | **INDIRECT** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x61393c` | **INDIRECT** | `(ram, 0xd1f9a1, 1)` | `(ram, 0xd1f9a1, 1), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x61394c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x2b, 1)` | Store value to memory address |
| 25 | `0x61394c` | **INDIRECT** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x61394c` | **INDIRECT** | `(ram, 0xd1f9a1, 1)` | `(ram, 0xd1f9a1, 1), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x61394c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x199, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x613950` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 29 | `0x613950` | **INDIRECT** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x613950` | **INDIRECT** | `(ram, 0xd1f9a1, 1)` | `(ram, 0xd1f9a1, 1), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x613950` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x3d, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x613954` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000a0, 8), (const, 0x0, 4)` | Store value to memory address |
| 33 | `0x613954` | **INDIRECT** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x613954` | **INDIRECT** | `(ram, 0xd1f9a1, 1)` | `(ram, 0xd1f9a1, 1), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x613954` | **PTRSUB** | `(unique, 0x100000a0, 8)` | `(register, 0x4000, 8), (const, 0x1b34, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x613954` | **PTRSUB** | `(unique, 0x100000a8, 8)` | `(register, 0x4000, 8), (const, 0x1b38, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x613954` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000a8, 8), (const, 0x0, 4)` | Store value to memory address |
| 38 | `0x613958` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 39 | `0x613958` | **INDIRECT** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x613958` | **INDIRECT** | `(ram, 0xd1f9a1, 1)` | `(ram, 0xd1f9a1, 1), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x613958` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x613964` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32e3d0, 8), (unique, 0x10000050, 8)` | Direct function call |
| 43 | `0x613964` | **INDIRECT** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x613964` | **INDIRECT** | `(ram, 0xd1f9a1, 1)` | `(ram, 0xd1f9a1, 1), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x613964` | **PTRSUB** | `(unique, 0x10000050, 8)` | `(const, 0x0, 8), (const, 0xcb65f8, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x613968` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4000, 1)` | Store value to memory address |
| 47 | `0x613968` | **INDIRECT** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x613968` | **INDIRECT** | `(ram, 0xd1f9a1, 1)` | `(ram, 0xd1f9a1, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x613968` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x35, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x613974` | **CALL** | `` | `(ram, 0x319540, 8), (unique, 0x10000048, 8)` | Direct function call |
| 51 | `0x613974` | **INDIRECT** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x613974` | **INDIRECT** | `(ram, 0xd1f9a1, 1)` | `(ram, 0xd1f9a1, 1), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x613974` | **COPY** | `(unique, 0x10000048, 8)` | `(const, 0x856ffd, 8)` | Direct copy/assignment of a value |
| 54 | `0x613980` | **CALL** | `` | `(ram, 0x321bc0, 8), (unique, 0x10000058, 8)` | Direct function call |
| 55 | `0x613980` | **INDIRECT** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x613980` | **INDIRECT** | `(ram, 0xd1f9a1, 1)` | `(ram, 0xd1f9a1, 1), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x613980` | **PTRSUB** | `(unique, 0x10000058, 8)` | `(const, 0x0, 8), (const, 0xd9b318, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x61398c` | **CALL** | `` | `(ram, 0x326300, 8)` | Direct function call |
| 59 | `0x61398c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 60 | `0x61398c` | **INDIRECT** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x61398c` | **COPY** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4)` | Direct copy/assignment of a value |
| 62 | `0x61398c` | **INDIRECT** | `(ram, 0xd1f9a1, 1)` | `(ram, 0xd1f9a1, 1), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x61398c` | **COPY** | `(ram, 0xd1f9a1, 1)` | `(ram, 0xd1f9a1, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 313 | 322 | 9 |
| width | (register, 0x4000, 4) | ? | — | 28 | 35 | 7 |
| height | (register, 0x4000, 4) | ? | — | 31 | 35 | 4 |
| IVar1 | (register, 0x4000, 1) | ? | — | 80 | 83 | 3 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CMenuManager * | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 15

## Decompiler AST

Nodes: 130 | Edges: 129

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6138ec | — |
| stmt_0 | StmtNode | assignment | 0x613904 | 0 |
| expr_1 | ExprNode | (ram, 0xd1f9a1, 1) (const, 0x0, 1) | — | — |
| stmt_2 | StmtNode | call | 0x613908 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 4) (ram, 0x32f290, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x613908 | 2 |
| expr_5 | ExprNode | (ram, 0x9be7f0, 4) (ram, 0x9be7f0, 4), (const, 0x1c, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x613908 | 3 |
| expr_7 | ExprNode | (ram, 0xd1f9a1, 1) (ram, 0xd1f9a1, 1), (const, 0x1c, 4) | — | — |
| stmt_8 | StmtNode | call | 0x613910 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 4) (ram, 0x32bfe0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x613910 | 5 |
| expr_11 | ExprNode | (ram, 0x9be7f0, 4) (ram, 0x9be7f0, 4), (const, 0x1f, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x613910 | 6 |
| expr_13 | ExprNode | (ram, 0xd1f9a1, 1) (ram, 0xd1f9a1, 1), (const, 0x1f, 4) | — | — |
| stmt_14 | StmtNode | call | 0x61391c | 7 |
| expr_15 | ExprNode | None (ram, 0x322430, 8), (register, 0x4000, 4), (register, 0x4000, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x61391c | 8 |
| expr_17 | ExprNode | (ram, 0x9be7f0, 4) (ram, 0x9be7f0, 4), (const, 0x23, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x61391c | 9 |
| expr_19 | ExprNode | (ram, 0xd1f9a1, 1) (ram, 0xd1f9a1, 1), (const, 0x23, 4) | — | — |
| stmt_20 | StmtNode | store | 0x613920 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x613920 | 11 |
| expr_23 | ExprNode | (ram, 0xd1f9a1, 1) (ram, 0xd1f9a1, 1), (const, 0x26, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x613920 | 12 |
| expr_25 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1b58, 8) | — | — |
| stmt_26 | StmtNode | store | 0x613924 | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x613924 | 14 |
| expr_29 | ExprNode | (ram, 0xd1f9a1, 1) (ram, 0xd1f9a1, 1), (const, 0x29, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x613924 | 15 |
| expr_31 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x613934 | 16 |
| expr_33 | ExprNode | (ram, 0x9be7f0, 4) (const, 0x0, 4) | — | — |
| stmt_34 | StmtNode | store | 0x613938 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000070, 8), (const, 0x3, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x613938 | 18 |
| expr_37 | ExprNode | (ram, 0x9be7f0, 4) (ram, 0x9be7f0, 4), (const, 0x35, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x613938 | 19 |
| expr_39 | ExprNode | (ram, 0xd1f9a1, 1) (ram, 0xd1f9a1, 1), (const, 0x35, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x613938 | 20 |
| expr_41 | ExprNode | (unique, 0x10000070, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | call | 0x61393c | 21 |
| expr_43 | ExprNode | None (ram, 0x329c20, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x61393c | 22 |
| expr_45 | ExprNode | (ram, 0x9be7f0, 4) (ram, 0x9be7f0, 4), (const, 0x37, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x61393c | 23 |
| expr_47 | ExprNode | (ram, 0xd1f9a1, 1) (ram, 0xd1f9a1, 1), (const, 0x37, 4) | — | — |
| stmt_48 | StmtNode | store | 0x61394c | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x2b, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x61394c | 25 |
| expr_51 | ExprNode | (ram, 0x9be7f0, 4) (ram, 0x9be7f0, 4), (const, 0x3d, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x61394c | 26 |
| expr_53 | ExprNode | (ram, 0xd1f9a1, 1) (ram, 0xd1f9a1, 1), (const, 0x3d, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x61394c | 27 |
| expr_55 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x199, 8) | — | — |
| stmt_56 | StmtNode | store | 0x613950 | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x613950 | 29 |
| expr_59 | ExprNode | (ram, 0x9be7f0, 4) (ram, 0x9be7f0, 4), (const, 0x40, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x613950 | 30 |
| expr_61 | ExprNode | (ram, 0xd1f9a1, 1) (ram, 0xd1f9a1, 1), (const, 0x40, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x613950 | 31 |
| expr_63 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x3d, 8) | — | — |
| stmt_64 | StmtNode | store | 0x613954 | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000a0, 8), (const, 0x0, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x613954 | 33 |
| expr_67 | ExprNode | (ram, 0x9be7f0, 4) (ram, 0x9be7f0, 4), (const, 0x47, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x613954 | 34 |
| expr_69 | ExprNode | (ram, 0xd1f9a1, 1) (ram, 0xd1f9a1, 1), (const, 0x47, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x613954 | 35 |
| expr_71 | ExprNode | (unique, 0x100000a0, 8) (register, 0x4000, 8), (const, 0x1b34, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x613954 | 36 |
| expr_73 | ExprNode | (unique, 0x100000a8, 8) (register, 0x4000, 8), (const, 0x1b38, 8) | — | — |
| stmt_74 | StmtNode | store | 0x613954 | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000a8, 8), (const, 0x0, 4) | — | — |
| stmt_76 | StmtNode | store | 0x613958 | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x613958 | 39 |
| expr_79 | ExprNode | (ram, 0x9be7f0, 4) (ram, 0x9be7f0, 4), (const, 0x4b, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x613958 | 40 |
| expr_81 | ExprNode | (ram, 0xd1f9a1, 1) (ram, 0xd1f9a1, 1), (const, 0x4b, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x613958 | 41 |
| expr_83 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x88, 8) | — | — |
| stmt_84 | StmtNode | call | 0x613964 | 42 |
| expr_85 | ExprNode | (register, 0x4000, 1) (ram, 0x32e3d0, 8), (unique, 0x10000050, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x613964 | 43 |
| expr_87 | ExprNode | (ram, 0x9be7f0, 4) (ram, 0x9be7f0, 4), (const, 0x50, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x613964 | 44 |
| expr_89 | ExprNode | (ram, 0xd1f9a1, 1) (ram, 0xd1f9a1, 1), (const, 0x50, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x613964 | 45 |
| expr_91 | ExprNode | (unique, 0x10000050, 8) (const, 0x0, 8), (const, 0xcb65f8, 8) | — | — |
| stmt_92 | StmtNode | store | 0x613968 | 46 |
| expr_93 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4000, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x613968 | 47 |
| expr_95 | ExprNode | (ram, 0x9be7f0, 4) (ram, 0x9be7f0, 4), (const, 0x53, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x613968 | 48 |
| expr_97 | ExprNode | (ram, 0xd1f9a1, 1) (ram, 0xd1f9a1, 1), (const, 0x53, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x613968 | 49 |
| expr_99 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x35, 8) | — | — |
| stmt_100 | StmtNode | call | 0x613974 | 50 |
| expr_101 | ExprNode | None (ram, 0x319540, 8), (unique, 0x10000048, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x613974 | 51 |
| expr_103 | ExprNode | (ram, 0x9be7f0, 4) (ram, 0x9be7f0, 4), (const, 0x5d, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x613974 | 52 |
| expr_105 | ExprNode | (ram, 0xd1f9a1, 1) (ram, 0xd1f9a1, 1), (const, 0x5d, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x613974 | 53 |
| expr_107 | ExprNode | (unique, 0x10000048, 8) (const, 0x856ffd, 8) | — | — |
| stmt_108 | StmtNode | call | 0x613980 | 54 |
| expr_109 | ExprNode | None (ram, 0x321bc0, 8), (unique, 0x10000058, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x613980 | 55 |
| expr_111 | ExprNode | (ram, 0x9be7f0, 4) (ram, 0x9be7f0, 4), (const, 0x62, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x613980 | 56 |
| expr_113 | ExprNode | (ram, 0xd1f9a1, 1) (ram, 0xd1f9a1, 1), (const, 0x62, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x613980 | 57 |
| expr_115 | ExprNode | (unique, 0x10000058, 8) (const, 0x0, 8), (const, 0xd9b318, 8) | — | — |
| stmt_116 | StmtNode | call | 0x61398c | 58 |
| expr_117 | ExprNode | None (ram, 0x326300, 8) | — | — |
| stmt_118 | StmtNode | return | 0x61398c | 59 |
| expr_119 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x61398c | 60 |
| expr_121 | ExprNode | (ram, 0x9be7f0, 4) (ram, 0x9be7f0, 4), (const, 0x70, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x61398c | 61 |
| expr_123 | ExprNode | (ram, 0x9be7f0, 4) (ram, 0x9be7f0, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x61398c | 62 |
| expr_125 | ExprNode | (ram, 0xd1f9a1, 1) (ram, 0xd1f9a1, 1), (const, 0x70, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x61398c | 63 |
| expr_127 | ExprNode | (ram, 0xd1f9a1, 1) (ram, 0xd1f9a1, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x613904 | (ram, 0xd1f9a1, 1) = copy((const, 0x0, 1)) | (ram, 0xd1f9a1, 1) | (const, 0x0, 1) | inferred |
| 1 | 0x613908 | (register, 0x4000, 4) = (ram, 0x32f290, 8)() | (register, 0x4000, 4) | (ram, 0x32f290, 8) | inferred |
| 2 | 0x613908 | (ram, 0x9be7f0, 4) = indirect((ram, 0x9be7f0, 4), (const, 0x1c, 4)) | (ram, 0x9be7f0, 4) | (ram, 0x9be7f0, 4), (const, 0x1c, 4) | inferred |
| 3 | 0x613908 | (ram, 0xd1f9a1, 1) = indirect((ram, 0xd1f9a1, 1), (const, 0x1c, 4)) | (ram, 0xd1f9a1, 1) | (ram, 0xd1f9a1, 1), (const, 0x1c, 4) | inferred |
| 4 | 0x613910 | (register, 0x4000, 4) = (ram, 0x32bfe0, 8)() | (register, 0x4000, 4) | (ram, 0x32bfe0, 8) | inferred |
| 5 | 0x613910 | (ram, 0x9be7f0, 4) = indirect((ram, 0x9be7f0, 4), (const, 0x1f, 4)) | (ram, 0x9be7f0, 4) | (ram, 0x9be7f0, 4), (const, 0x1f, 4) | inferred |
| 6 | 0x613910 | (ram, 0xd1f9a1, 1) = indirect((ram, 0xd1f9a1, 1), (const, 0x1f, 4)) | (ram, 0xd1f9a1, 1) | (ram, 0xd1f9a1, 1), (const, 0x1f, 4) | inferred |
| 7 | 0x61391c | (ram, 0x322430, 8)((register, 0x4000, 4), (register, 0x4000, 4)) |  | (ram, 0x322430, 8), (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 8 | 0x61391c | (ram, 0x9be7f0, 4) = indirect((ram, 0x9be7f0, 4), (const, 0x23, 4)) | (ram, 0x9be7f0, 4) | (ram, 0x9be7f0, 4), (const, 0x23, 4) | inferred |
| 9 | 0x61391c | (ram, 0xd1f9a1, 1) = indirect((ram, 0xd1f9a1, 1), (const, 0x23, 4)) | (ram, 0xd1f9a1, 1) | (ram, 0xd1f9a1, 1), (const, 0x23, 4) | inferred |
| 10 | 0x613920 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 11 | 0x613920 | (ram, 0xd1f9a1, 1) = indirect((ram, 0xd1f9a1, 1), (const, 0x26, 4)) | (ram, 0xd1f9a1, 1) | (ram, 0xd1f9a1, 1), (const, 0x26, 4) | inferred |
| 12 | 0x613920 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1b58, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1b58, 8) | inferred |
| 13 | 0x613924 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 14 | 0x613924 | (ram, 0xd1f9a1, 1) = indirect((ram, 0xd1f9a1, 1), (const, 0x29, 4)) | (ram, 0xd1f9a1, 1) | (ram, 0xd1f9a1, 1), (const, 0x29, 4) | inferred |
| 15 | 0x613924 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 16 | 0x613934 | (ram, 0x9be7f0, 4) = copy((const, 0x0, 4)) | (ram, 0x9be7f0, 4) | (const, 0x0, 4) | inferred |
| 17 | 0x613938 | *((unique, 0x10000070, 8)) = (const, 0x3, 1) |  | (const, 0x1b1, 4), (unique, 0x10000070, 8), (const, 0x3, 1) | exact |
| 18 | 0x613938 | (ram, 0x9be7f0, 4) = indirect((ram, 0x9be7f0, 4), (const, 0x35, 4)) | (ram, 0x9be7f0, 4) | (ram, 0x9be7f0, 4), (const, 0x35, 4) | inferred |
| 19 | 0x613938 | (ram, 0xd1f9a1, 1) = indirect((ram, 0xd1f9a1, 1), (const, 0x35, 4)) | (ram, 0xd1f9a1, 1) | (ram, 0xd1f9a1, 1), (const, 0x35, 4) | inferred |
| 20 | 0x613938 | (unique, 0x10000070, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000070, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 21 | 0x61393c | (ram, 0x329c20, 8)() |  | (ram, 0x329c20, 8) | inferred |
| 22 | 0x61393c | (ram, 0x9be7f0, 4) = indirect((ram, 0x9be7f0, 4), (const, 0x37, 4)) | (ram, 0x9be7f0, 4) | (ram, 0x9be7f0, 4), (const, 0x37, 4) | inferred |
| 23 | 0x61393c | (ram, 0xd1f9a1, 1) = indirect((ram, 0xd1f9a1, 1), (const, 0x37, 4)) | (ram, 0xd1f9a1, 1) | (ram, 0xd1f9a1, 1), (const, 0x37, 4) | inferred |
| 24 | 0x61394c | *((unique, 0xbc00, 8)) = (const, 0x2b, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x2b, 1) | exact |
| 25 | 0x61394c | (ram, 0x9be7f0, 4) = indirect((ram, 0x9be7f0, 4), (const, 0x3d, 4)) | (ram, 0x9be7f0, 4) | (ram, 0x9be7f0, 4), (const, 0x3d, 4) | inferred |
| 26 | 0x61394c | (ram, 0xd1f9a1, 1) = indirect((ram, 0xd1f9a1, 1), (const, 0x3d, 4)) | (ram, 0xd1f9a1, 1) | (ram, 0xd1f9a1, 1), (const, 0x3d, 4) | inferred |
| 27 | 0x61394c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x199, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x199, 8) | inferred |
| 28 | 0x613950 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 29 | 0x613950 | (ram, 0x9be7f0, 4) = indirect((ram, 0x9be7f0, 4), (const, 0x40, 4)) | (ram, 0x9be7f0, 4) | (ram, 0x9be7f0, 4), (const, 0x40, 4) | inferred |
| 30 | 0x613950 | (ram, 0xd1f9a1, 1) = indirect((ram, 0xd1f9a1, 1), (const, 0x40, 4)) | (ram, 0xd1f9a1, 1) | (ram, 0xd1f9a1, 1), (const, 0x40, 4) | inferred |
| 31 | 0x613950 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x3d, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x3d, 8) | inferred |
| 32 | 0x613954 | *((unique, 0x100000a0, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100000a0, 8), (const, 0x0, 4) | exact |
| 33 | 0x613954 | (ram, 0x9be7f0, 4) = indirect((ram, 0x9be7f0, 4), (const, 0x47, 4)) | (ram, 0x9be7f0, 4) | (ram, 0x9be7f0, 4), (const, 0x47, 4) | inferred |
| 34 | 0x613954 | (ram, 0xd1f9a1, 1) = indirect((ram, 0xd1f9a1, 1), (const, 0x47, 4)) | (ram, 0xd1f9a1, 1) | (ram, 0xd1f9a1, 1), (const, 0x47, 4) | inferred |
| 35 | 0x613954 | (unique, 0x100000a0, 8) = ptrsub((register, 0x4000, 8), (const, 0x1b34, 8)) | (unique, 0x100000a0, 8) | (register, 0x4000, 8), (const, 0x1b34, 8) | inferred |
| 36 | 0x613954 | (unique, 0x100000a8, 8) = ptrsub((register, 0x4000, 8), (const, 0x1b38, 8)) | (unique, 0x100000a8, 8) | (register, 0x4000, 8), (const, 0x1b38, 8) | inferred |
| 37 | 0x613954 | *((unique, 0x100000a8, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100000a8, 8), (const, 0x0, 4) | exact |
| 38 | 0x613958 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 39 | 0x613958 | (ram, 0x9be7f0, 4) = indirect((ram, 0x9be7f0, 4), (const, 0x4b, 4)) | (ram, 0x9be7f0, 4) | (ram, 0x9be7f0, 4), (const, 0x4b, 4) | inferred |
| 40 | 0x613958 | (ram, 0xd1f9a1, 1) = indirect((ram, 0xd1f9a1, 1), (const, 0x4b, 4)) | (ram, 0xd1f9a1, 1) | (ram, 0xd1f9a1, 1), (const, 0x4b, 4) | inferred |
| 41 | 0x613958 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x88, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x88, 8) | inferred |
| 42 | 0x613964 | (register, 0x4000, 1) = (ram, 0x32e3d0, 8)((unique, 0x10000050, 8)) | (register, 0x4000, 1) | (ram, 0x32e3d0, 8), (unique, 0x10000050, 8) | inferred |
| 43 | 0x613964 | (ram, 0x9be7f0, 4) = indirect((ram, 0x9be7f0, 4), (const, 0x50, 4)) | (ram, 0x9be7f0, 4) | (ram, 0x9be7f0, 4), (const, 0x50, 4) | inferred |
| 44 | 0x613964 | (ram, 0xd1f9a1, 1) = indirect((ram, 0xd1f9a1, 1), (const, 0x50, 4)) | (ram, 0xd1f9a1, 1) | (ram, 0xd1f9a1, 1), (const, 0x50, 4) | inferred |
| 45 | 0x613964 | (unique, 0x10000050, 8) = ptrsub((const, 0x0, 8), (const, 0xcb65f8, 8)) | (unique, 0x10000050, 8) | (const, 0x0, 8), (const, 0xcb65f8, 8) | inferred |
| 46 | 0x613968 | *((unique, 0xbc00, 8)) = (register, 0x4000, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4000, 1) | exact |
| 47 | 0x613968 | (ram, 0x9be7f0, 4) = indirect((ram, 0x9be7f0, 4), (const, 0x53, 4)) | (ram, 0x9be7f0, 4) | (ram, 0x9be7f0, 4), (const, 0x53, 4) | inferred |
| 48 | 0x613968 | (ram, 0xd1f9a1, 1) = indirect((ram, 0xd1f9a1, 1), (const, 0x53, 4)) | (ram, 0xd1f9a1, 1) | (ram, 0xd1f9a1, 1), (const, 0x53, 4) | inferred |
| 49 | 0x613968 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x35, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x35, 8) | inferred |
| 50 | 0x613974 | (ram, 0x319540, 8)((unique, 0x10000048, 8)) |  | (ram, 0x319540, 8), (unique, 0x10000048, 8) | inferred |
| 51 | 0x613974 | (ram, 0x9be7f0, 4) = indirect((ram, 0x9be7f0, 4), (const, 0x5d, 4)) | (ram, 0x9be7f0, 4) | (ram, 0x9be7f0, 4), (const, 0x5d, 4) | inferred |
| 52 | 0x613974 | (ram, 0xd1f9a1, 1) = indirect((ram, 0xd1f9a1, 1), (const, 0x5d, 4)) | (ram, 0xd1f9a1, 1) | (ram, 0xd1f9a1, 1), (const, 0x5d, 4) | inferred |
| 53 | 0x613974 | (unique, 0x10000048, 8) = copy((const, 0x856ffd, 8)) | (unique, 0x10000048, 8) | (const, 0x856ffd, 8) | inferred |
| 54 | 0x613980 | (ram, 0x321bc0, 8)((unique, 0x10000058, 8)) |  | (ram, 0x321bc0, 8), (unique, 0x10000058, 8) | inferred |
| 55 | 0x613980 | (ram, 0x9be7f0, 4) = indirect((ram, 0x9be7f0, 4), (const, 0x62, 4)) | (ram, 0x9be7f0, 4) | (ram, 0x9be7f0, 4), (const, 0x62, 4) | inferred |
| 56 | 0x613980 | (ram, 0xd1f9a1, 1) = indirect((ram, 0xd1f9a1, 1), (const, 0x62, 4)) | (ram, 0xd1f9a1, 1) | (ram, 0xd1f9a1, 1), (const, 0x62, 4) | inferred |
| 57 | 0x613980 | (unique, 0x10000058, 8) = ptrsub((const, 0x0, 8), (const, 0xd9b318, 8)) | (unique, 0x10000058, 8) | (const, 0x0, 8), (const, 0xd9b318, 8) | inferred |
| 58 | 0x61398c | (ram, 0x326300, 8)() |  | (ram, 0x326300, 8) | inferred |
| 59 | 0x61398c | return  |  | (const, 0x0, 8) | inferred |
| 60 | 0x61398c | (ram, 0x9be7f0, 4) = indirect((ram, 0x9be7f0, 4), (const, 0x70, 4)) | (ram, 0x9be7f0, 4) | (ram, 0x9be7f0, 4), (const, 0x70, 4) | inferred |
| 61 | 0x61398c | (ram, 0x9be7f0, 4) = copy((ram, 0x9be7f0, 4)) | (ram, 0x9be7f0, 4) | (ram, 0x9be7f0, 4) | inferred |
| 62 | 0x61398c | (ram, 0xd1f9a1, 1) = indirect((ram, 0xd1f9a1, 1), (const, 0x70, 4)) | (ram, 0xd1f9a1, 1) | (ram, 0xd1f9a1, 1), (const, 0x70, 4) | inferred |
| 63 | 0x61398c | (ram, 0xd1f9a1, 1) = copy((ram, 0xd1f9a1, 1)) | (ram, 0xd1f9a1, 1) | (ram, 0xd1f9a1, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6138ec\n0x61398c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6138ec | 0x61398c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6138ec\n0x61398f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6138ec | 0x61398f | 41 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CMenuManager * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32f290, 8) |
| call_arg | callee: (ram, 0x32bfe0, 8) |
| call_arg | callee: (ram, 0x322430, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000070, 8) |
| call_arg | callee: (ram, 0x329c20, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x100000a0, 8) |
| global_write | addr: (unique, 0x100000a8, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x32e3d0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x319540, 8) |
| call_arg | callee: (ram, 0x321bc0, 8) |
| call_arg | callee: (ram, 0x326300, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Initialise["Initialise"]
    OS_ScreenGetWidth_callee["OS_ScreenGetWidth"]
    Initialise -->|"call"| OS_ScreenGetWidth_callee
    OS_ScreenGetHeight_callee["OS_ScreenGetHeight"]
    Initialise -->|"call"| OS_ScreenGetHeight_callee
    emu_SetAltRenderTarget_callee["emu_SetAltRenderTarget"]
    Initialise -->|"call"| emu_SetAltRenderTarget_callee
    StopPadsShaking_callee["StopPadsShaking"]
    Initialise -->|"call"| StopPadsShaking_callee
    GetCurrentRadioStationID_callee["GetCurrentRadioStationID"]
    Initialise -->|"call"| GetCurrentRadioStationID_callee
    SetDir_callee["SetDir"]
    Initialise -->|"call"| SetDir_callee
    PopulateSlotInfo_callee["PopulateSlotInfo"]
    Initialise -->|"call"| PopulateSlotInfo_callee
    StartUserPause_callee["StartUserPause"]
    Initialise -->|"call"| StartUserPause_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `OS_ScreenGetWidth` | `—` | `0x32f290` | `0x613908` | No | Yes | OS_ScreenGetWidth |
| `OS_ScreenGetHeight` | `—` | `0x32bfe0` | `0x613910` | No | Yes | OS_ScreenGetHeight |
| `emu_SetAltRenderTarget` | `—` | `0x322430` | `0x61391c` | No | Yes | emu_SetAltRenderTarget |
| `StopPadsShaking` | `CPad` | `0x329c20` | `0x61393c` | No | Yes | StopPadsShaking |
| `GetCurrentRadioStationID` | `CAudioEngine` | `0x32e3d0` | `0x613964` | No | Yes | GetCurrentRadioStationID |
| `SetDir` | `CFileMgr` | `0x319540` | `0x613974` | No | Yes | SetDir |
| `PopulateSlotInfo` | `C_PcSave` | `0x321bc0` | `0x613980` | No | Yes | PopulateSlotInfo |
| `StartUserPause` | `CTimer` | `0x326300` | `0x61398c` | No | Yes | StartUserPause |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x879f18` | — | — | INDIRECTION | No | Yes |
| `0x8d6178` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CMenuManager::Initialise | CMenuManager | WRITE | Yes | Yes |

## Class Context: `CMenuManager`

```mermaid
classDiagram
    class CMenuManager {
        uint8 BriefDisplay
        int32 CurrentGallerySelected
        int32 CurrentMaxGalleryImages
        int32 CurrentMaxRealPhotos
        int32 CurrentSelectedRealPhoto
        CheckFrontEndUpInput()
        SaveSettings()
        DoSettingsBeforeStartingAGame()
        ProcessUserInput()
        DrawControllerSetupScreen()
    }
    note "No inheritance relations found"
```

