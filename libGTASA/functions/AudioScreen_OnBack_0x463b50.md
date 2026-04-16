# Function: `OnBack`

> **Qualified Name:** `AudioScreen::OnBack`

| Property | Value |
| -------- | ----- |
| **Address** | `0x463b50` |
| **Signature** | `void OnBack(AudioScreen * this)` |
| **Return Type** | `void` |
| **Namespace** | `AudioScreen` |
| **Class** | `AudioScreen` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 34 |
| **Body Range** | `0x463b50` .. `0x463bd7` |

## Function Metadata

**Comment:**

MobileMenu.cpp:3233
DWARF DIE: 2dbc70
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void OnBack(AudioScreen * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x463b50
 * Qualified namespace: AudioScreen
 * Class / struct (namespace): AudioScreen
 * Signature: void OnBack(AudioScreen * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4050, 8) | (global)
 * CALLEE: RemoveTopScreen @ 0x320e90 | MobileMenu
 * CALLEE: StopRadio @ 0x31c370 | CAudioEngine
 * CALLEE: ReportFrontendAudioEvent @ 0x31f390 | CAudioEngine
 * CALLEE: Menu_ApplyAudioSettings @ 0x31f3d0 | (global)
 * TYPE: AudioScreen * | AudioScreen
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* MobileMenu.cpp:3233
   DWARF DIE: 2dbc70
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void OnBack(AudioScreen * this) */

void __thiscall AudioScreen::OnBack(AudioScreen *this)

{
                    /* Begin: inline void OnBack(MenuScreen * this)
                       Begin: inline void PopScreen(bool immediate)
                       Begin: inline uint n(OSArray<MenuScreen_*> * this) */
  if (1 < gMobileMenu.screenStack.numEntries) {
    (*gMobileMenu.screenStack.dataPtr[gMobileMenu.screenStack.numEntries - 2]->_vptr_MenuScreen[5])
              (gMobileMenu.screenStack.dataPtr[gMobileMenu.screenStack.numEntries - 2],
               gMobileMenu.screenStack.dataPtr[gMobileMenu.screenStack.numEntries - 1]);
  }
  MobileMenu::RemoveTopScreen(&gMobileMenu,false,false);
  CAudioEngine::StopRadio(&AudioEngine,(tVehicleAudioSettings *)0x0,'\0');
  CAudioEngine::ReportFrontendAudioEvent(&AudioEngine,0x23,0.0,1.0);
  Menu_ApplyAudioSettings();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x463b68` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x1, 4), (ram, 0x9be7a4, 4)` | Unsigned integer less-than (<) |
| 1 | `0x463b68` | **INT_SUB** | `(unique, 0x7a800, 4)` | `(ram, 0x9be7a4, 4), (const, 0x2, 4)` | Integer subtraction |
| 2 | `0x463b6c` | **CBRANCH** | `` | `(ram, 0x463b8c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 3 | `0x463b74` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(ram, 0x9be7a4, 4), (const, 0x1, 4)` | Integer subtraction |
| 4 | `0x463b74` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 5 | `0x463b78` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x7a800, 4)` | Zero-extend integer to a larger bit-width |
| 6 | `0x463b78` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 7 | `0x463b78` | **PTRADD** | `(unique, 0xe300, 8)` | `(ram, 0x9be7a8, 8), (unique, 0xab00, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x463b7c` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 9 | `0x463b7c` | **PTRADD** | `(unique, 0xe300, 8)` | `(ram, 0x9be7a8, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 10 | `0x463b80` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x1000005e, 8)` | Load value from memory address |
| 11 | `0x463b80` | **PTRSUB** | `(unique, 0x1000005e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x463b84` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 13 | `0x463b84` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4050, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x463b88` | **CALLIND** | `` | `(register, 0x4050, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 15 | `0x463b88` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x463b88` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x463b8c` | **MULTIEQUAL** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x463b8c` | **MULTIEQUAL** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x463b9c` | **CALL** | `` | `(ram, 0x320e90, 8), (unique, 0x10000036, 8), (const, 0x0, 1), (const,...` | Direct function call |
| 20 | `0x463b9c` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x463b9c` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x463b9c` | **PTRSUB** | `(unique, 0x10000036, 8)` | `(const, 0x0, 8), (const, 0x9be780, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x463bb4` | **CALL** | `` | `(ram, 0x31c370, 8), (unique, 0x1000003e, 8), (const, 0x0, 8), (const,...` | Direct function call |
| 24 | `0x463bb4` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x463bb4` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x463bb4` | **PTRSUB** | `(unique, 0x1000003e, 8)` | `(const, 0x0, 8), (const, 0xcb65f8, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x463bc8` | **CALL** | `` | `(ram, 0x31f390, 8), (unique, 0x10000046, 8), (const, 0x23, 4), (const...` | Direct function call |
| 28 | `0x463bc8` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x463bc8` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x463bc8` | **PTRSUB** | `(unique, 0x10000046, 8)` | `(const, 0x0, 8), (const, 0xcb65f8, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x463bd4` | **CALL** | `` | `(ram, 0x31f3d0, 8)` | Direct function call |
| 32 | `0x463bd4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 33 | `0x463bd4` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x463bd4` | **COPY** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4)` | Direct copy/assignment of a value |
| 35 | `0x463bd4` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x463bd4` | **COPY** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_LESS | Unsigned integer less-than (<) |
| INT_SUB | Integer subtraction |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALLIND | Indirect (virtual/computed) function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | AudioScreen * | 1 |

## Decompiler AST

Nodes: 78 | Edges: 77

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x463b50 | — |
| block_1 | BlockNode | B1 | 0x463b70 | — |
| block_2 | BlockNode | B2 | 0x463b8c | — |
| stmt_0 | StmtNode | assignment | 0x463b68 | 0 |
| expr_1 | ExprNode | (register, 0x105, 1) (const, 0x1, 4), (ram, 0x9be7a4, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x463b68 | 1 |
| expr_3 | ExprNode | (unique, 0x7a800, 4) (ram, 0x9be7a4, 4), (const, 0x2, 4) | — | — |
| stmt_4 | StmtNode | branch | 0x463b6c | 2 |
| expr_5 | ExprNode | None (ram, 0x463b8c, 1), (register, 0x105, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x463b74 | 3 |
| expr_7 | ExprNode | (unique, 0x78c00, 4) (ram, 0x9be7a4, 4), (const, 0x1, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x463b74 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (unique, 0x78c00, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x463b78 | 5 |
| expr_11 | ExprNode | (unique, 0xab00, 8) (unique, 0x7a800, 4) | — | — |
| stmt_12 | StmtNode | load | 0x463b78 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x463b78 | 7 |
| expr_15 | ExprNode | (unique, 0xe300, 8) (ram, 0x9be7a8, 8), (unique, 0xab00, 8), (const, 0x8, 8) | — | — |
| stmt_16 | StmtNode | load | 0x463b7c | 8 |
| expr_17 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x463b7c | 9 |
| expr_19 | ExprNode | (unique, 0xe300, 8) (ram, 0x9be7a8, 8), (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_20 | StmtNode | load | 0x463b80 | 10 |
| expr_21 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x1000005e, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x463b80 | 11 |
| expr_23 | ExprNode | (unique, 0x1000005e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | load | 0x463b84 | 12 |
| expr_25 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x463b84 | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (register, 0x4050, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_28 | StmtNode | call | 0x463b88 | 14 |
| expr_29 | ExprNode | None (register, 0x4050, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x463b88 | 15 |
| expr_31 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x37, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x463b88 | 16 |
| expr_33 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (const, 0x37, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x463b8c | 17 |
| expr_35 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x463b8c | 18 |
| expr_37 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8) | — | — |
| stmt_38 | StmtNode | call | 0x463b9c | 19 |
| expr_39 | ExprNode | None (ram, 0x320e90, 8), (unique, 0x10000036, 8), (const, 0x0, 1), (const, 0x... | — | — |
| stmt_40 | StmtNode | assignment | 0x463b9c | 20 |
| expr_41 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x40, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x463b9c | 21 |
| expr_43 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (const, 0x40, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x463b9c | 22 |
| expr_45 | ExprNode | (unique, 0x10000036, 8) (const, 0x0, 8), (const, 0x9be780, 8) | — | — |
| stmt_46 | StmtNode | call | 0x463bb4 | 23 |
| expr_47 | ExprNode | None (ram, 0x31c370, 8), (unique, 0x1000003e, 8), (const, 0x0, 8), (const, 0x... | — | — |
| stmt_48 | StmtNode | assignment | 0x463bb4 | 24 |
| expr_49 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x49, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x463bb4 | 25 |
| expr_51 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (const, 0x49, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x463bb4 | 26 |
| expr_53 | ExprNode | (unique, 0x1000003e, 8) (const, 0x0, 8), (const, 0xcb65f8, 8) | — | — |
| stmt_54 | StmtNode | call | 0x463bc8 | 27 |
| expr_55 | ExprNode | None (ram, 0x31f390, 8), (unique, 0x10000046, 8), (const, 0x23, 4), (const, 0... | — | — |
| stmt_56 | StmtNode | assignment | 0x463bc8 | 28 |
| expr_57 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x58, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x463bc8 | 29 |
| expr_59 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (const, 0x58, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x463bc8 | 30 |
| expr_61 | ExprNode | (unique, 0x10000046, 8) (const, 0x0, 8), (const, 0xcb65f8, 8) | — | — |
| stmt_62 | StmtNode | call | 0x463bd4 | 31 |
| expr_63 | ExprNode | None (ram, 0x31f3d0, 8) | — | — |
| stmt_64 | StmtNode | return | 0x463bd4 | 32 |
| expr_65 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x463bd4 | 33 |
| expr_67 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x62, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x463bd4 | 34 |
| expr_69 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x463bd4 | 35 |
| expr_71 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (const, 0x62, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x463bd4 | 36 |
| expr_73 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x463b68 | (register, 0x105, 1) = int_less((const, 0x1, 4), (ram, 0x9be7a4, 4)) | (register, 0x105, 1) | (const, 0x1, 4), (ram, 0x9be7a4, 4) | inferred |
| 1 | 0x463b68 | (unique, 0x7a800, 4) = (ram, 0x9be7a4, 4) - (const, 0x2, 4) | (unique, 0x7a800, 4) | (ram, 0x9be7a4, 4), (const, 0x2, 4) | exact |
| 2 | 0x463b6c | if ((register, 0x105, 1)) goto (ram, 0x463b8c, 1) |  | (ram, 0x463b8c, 1), (register, 0x105, 1) | inferred |
| 3 | 0x463b74 | (unique, 0x78c00, 4) = (ram, 0x9be7a4, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (ram, 0x9be7a4, 4), (const, 0x1, 4) | exact |
| 4 | 0x463b74 | (register, 0x4040, 8) = int_zext((unique, 0x78c00, 4)) | (register, 0x4040, 8) | (unique, 0x78c00, 4) | inferred |
| 5 | 0x463b78 | (unique, 0xab00, 8) = int_zext((unique, 0x7a800, 4)) | (unique, 0xab00, 8) | (unique, 0x7a800, 4) | inferred |
| 6 | 0x463b78 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 7 | 0x463b78 | (unique, 0xe300, 8) = ptradd((ram, 0x9be7a8, 8), (unique, 0xab00, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (ram, 0x9be7a8, 8), (unique, 0xab00, 8), (const, 0x8, 8) | inferred |
| 8 | 0x463b7c | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 9 | 0x463b7c | (unique, 0xe300, 8) = ptradd((ram, 0x9be7a8, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (ram, 0x9be7a8, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 10 | 0x463b80 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x1000005e, 8) | exact |
| 11 | 0x463b80 | (unique, 0x1000005e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000005e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 12 | 0x463b84 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 13 | 0x463b84 | (unique, 0xc200, 8) = ptradd((register, 0x4050, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4050, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 14 | 0x463b88 | (register, 0x4050, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (register, 0x4050, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 15 | 0x463b88 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x37, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x37, 4) | inferred |
| 16 | 0x463b88 | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0x37, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0x37, 4) | inferred |
| 17 | 0x463b8c | (ram, 0x9be7a4, 4) = phi((ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4) | inferred |
| 18 | 0x463b8c | (ram, 0x9be7a8, 8) = phi((ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8) | inferred |
| 19 | 0x463b9c | (ram, 0x320e90, 8)((unique, 0x10000036, 8), (const, 0x0, 1), (const, 0x0, 1)) |  | (ram, 0x320e90, 8), (unique, 0x10000036, 8), (const, 0x0, 1), (cons... | inferred |
| 20 | 0x463b9c | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x40, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x40, 4) | inferred |
| 21 | 0x463b9c | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0x40, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0x40, 4) | inferred |
| 22 | 0x463b9c | (unique, 0x10000036, 8) = ptrsub((const, 0x0, 8), (const, 0x9be780, 8)) | (unique, 0x10000036, 8) | (const, 0x0, 8), (const, 0x9be780, 8) | inferred |
| 23 | 0x463bb4 | (ram, 0x31c370, 8)((unique, 0x1000003e, 8), (const, 0x0, 8), (const, 0x0, 1)) |  | (ram, 0x31c370, 8), (unique, 0x1000003e, 8), (const, 0x0, 8), (cons... | inferred |
| 24 | 0x463bb4 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x49, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x49, 4) | inferred |
| 25 | 0x463bb4 | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0x49, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0x49, 4) | inferred |
| 26 | 0x463bb4 | (unique, 0x1000003e, 8) = ptrsub((const, 0x0, 8), (const, 0xcb65f8, 8)) | (unique, 0x1000003e, 8) | (const, 0x0, 8), (const, 0xcb65f8, 8) | inferred |
| 27 | 0x463bc8 | (ram, 0x31f390, 8)((unique, 0x10000046, 8), (const, 0x23, 4), (const, 0x0, 4), (const, 0x3f800000, 4)) |  | (ram, 0x31f390, 8), (unique, 0x10000046, 8), (const, 0x23, 4), (con... | inferred |
| 28 | 0x463bc8 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x58, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x58, 4) | inferred |
| 29 | 0x463bc8 | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0x58, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0x58, 4) | inferred |
| 30 | 0x463bc8 | (unique, 0x10000046, 8) = ptrsub((const, 0x0, 8), (const, 0xcb65f8, 8)) | (unique, 0x10000046, 8) | (const, 0x0, 8), (const, 0xcb65f8, 8) | inferred |
| 31 | 0x463bd4 | (ram, 0x31f3d0, 8)() |  | (ram, 0x31f3d0, 8) | inferred |
| 32 | 0x463bd4 | return  |  | (const, 0x0, 8) | inferred |
| 33 | 0x463bd4 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x62, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x62, 4) | inferred |
| 34 | 0x463bd4 | (ram, 0x9be7a4, 4) = copy((ram, 0x9be7a4, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4) | inferred |
| 35 | 0x463bd4 | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0x62, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0x62, 4) | inferred |
| 36 | 0x463bd4 | (ram, 0x9be7a8, 8) = copy((ram, 0x9be7a8, 8)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x463b50\n0x463b6c"]
    BB1["Block 1\n0x463b70\n0x463b88"]
    BB2["Block 2\n0x463b8c\n0x463bd4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x463b50 | 0x463b6c | 0 | 2 |
| 1 | 0x463b70 | 0x463b88 | 1 | 1 |
| 2 | 0x463b8c | 0x463bd4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x463b50\n0x463b6f"]
    BB1["Block 1\n0x463b70\n0x463b8b"]
    BB2["Block 2\n0x463b8c\n0x463bd7"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x463b50 | 0x463b6f | 8 |
| 1 | 0x463b70 | 0x463b8b | 7 |
| 2 | 0x463b8c | 0x463bd7 | 19 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | AudioScreen * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4050, 8) |
| call_arg | callee: (ram, 0x320e90, 8) |
| call_arg | callee: (ram, 0x31c370, 8) |
| call_arg | callee: (ram, 0x31f390, 8) |
| call_arg | callee: (ram, 0x31f3d0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    OnBack["OnBack"]
    None_callee[""]
    OnBack --->|"indirect"| None_callee
    RemoveTopScreen_callee["RemoveTopScreen"]
    OnBack -->|"call"| RemoveTopScreen_callee
    StopRadio_callee["StopRadio"]
    OnBack -->|"call"| StopRadio_callee
    ReportFrontendAudioEvent_callee["ReportFrontendAudioEvent"]
    OnBack -->|"call"| ReportFrontendAudioEvent_callee
    Menu_ApplyAudioSettings_callee["Menu_ApplyAudioSettings"]
    OnBack -->|"call"| Menu_ApplyAudioSettings_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4050, 8)` | `—` | `(register, 0x4050, 8)` | `0x463b88` | Yes | No |  |
| `RemoveTopScreen` | `MobileMenu` | `0x320e90` | `0x463b9c` | No | Yes | RemoveTopScreen |
| `StopRadio` | `CAudioEngine` | `0x31c370` | `0x463bb4` | No | Yes | StopRadio |
| `ReportFrontendAudioEvent` | `CAudioEngine` | `0x31f390` | `0x463bc8` | No | Yes | ReportFrontendAudioEvent |
| `Menu_ApplyAudioSettings` | `—` | `0x31f3d0` | `0x463bd4` | No | Yes | Menu_ApplyAudioSettings |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86ed28` | — | — | INDIRECTION | No | Yes |
| `0x8a88e0` | — | — | DATA | No | Yes |
| `0x9261a0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | AudioScreen::OnBack | AudioScreen | WRITE | Yes | Yes |

## Class Context: `AudioScreen`

```mermaid
classDiagram
    class AudioScreen {
        CharSelectScreen super_CharSelectScreen
        AudioScreen()
        AudioScreen()
        OnRestoreDefaults()
        virtual ~AudioScreen()
        virtual Update()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x926148`
