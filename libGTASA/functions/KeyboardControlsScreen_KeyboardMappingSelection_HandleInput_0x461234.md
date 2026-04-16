# Function: `HandleInput`

> **Qualified Name:** `KeyboardControlsScreen::KeyboardMappingSelection::HandleInput`

| Property | Value |
| -------- | ----- |
| **Address** | `0x461234` |
| **Signature** | `void HandleInput(KeyboardMappingSelection * this, SelectScreen * fromScreen, float deltaTime)` |
| **Return Type** | `void` |
| **Namespace** | `KeyboardControlsScreen::KeyboardMappingSelection` |
| **Class** | `KeyboardMappingSelection` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 36 |
| **Body Range** | `0x461234` .. `0x4612c3` |

## Function Metadata

**Comment:**

MobileMenu.cpp:2302
DWARF DIE: 2da94f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void HandleInput(KeyboardMappingSelection * this, SelectScreen * fromScreen, float deltaTime)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x461234
 * Qualified namespace: KeyboardControlsScreen::KeyboardMappingSelection
 * Class / struct (namespace): KeyboardMappingSelection
 * Signature: void HandleInput(KeyboardMappingSelection * this, SelectScreen * fromScreen, float deltaTime)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Implements @ 0x321cd0 | CHID
 * CALLEE: IsReleased @ 0x31d3f0 | CHID
 * CALLEE: NeedsAmazonDownload @ 0x328780 | (global)
 * CALLEE: ReportFrontendAudioEvent @ 0x31f390 | CAudioEngine
 * CALLEE: ? @ (register, 0x4010, 8) | (global)
 * TYPE: float | float
 * TYPE: SelectScreen * | SelectScreen
 * TYPE: bool | bool
 * TYPE: KeyboardMappingSelection * | KeyboardMappingSelection
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* MobileMenu.cpp:2302
   DWARF DIE: 2da94f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void HandleInput(KeyboardMappingSelection * this, SelectScreen *
   fromScreen, float deltaTime) */

void __thiscall
KeyboardControlsScreen::KeyboardMappingSelection::HandleInput
          (KeyboardMappingSelection *this,SelectScreen *fromScreen,float deltaTime)

{
  bool bVar1;
  
                    /* Begin: inline bool SelectPressed(void) */
  bVar1 = CHID::Implements(HID_MAPPING_MENU_ACCEPT);
  if (((!bVar1) || (bVar1 = CHID::IsReleased(HID_MAPPING_MENU_ACCEPT), !bVar1)) &&
     (gMobileMenu.pointerState[lastDevice] != OSPS_ButtonReleased)) {
    return;
  }
                    /* Begin: inline void PlaySelectSound(void) */
  bVar1 = NeedsAmazonDownload();
  if (!bVar1) {
    CAudioEngine::ReportFrontendAudioEvent(&AudioEngine,1,0.0,1.0);
  }
                    /* WARNING: Could not recover jumptable at 0x004612c0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*this->OnSelect)(fromScreen,this->data);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x46124c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x321cd0, 8), (const, 0x40, 4)` | Direct function call |
| 1 | `0x46124c` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x461250` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 3 | `0x461250` | **CBRANCH** | `` | `(ram, 0x461260, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 4 | `0x461258` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31d3f0, 8), (const, 0x40, 4)` | Direct function call |
| 5 | `0x461258` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x46125c` | **CBRANCH** | `` | `(ram, 0x46128c, 1), (unique, 0x1000002d, 1)` | Conditional branch based on boolean condition |
| 7 | `0x46125c` | **BOOL_NEGATE** | `(unique, 0x1000002d, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 8 | `0x461260` | **MULTIEQUAL** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (ram, 0x9be850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x46126c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0x9be850, 4)` | Sign-extend integer to a larger bit-width |
| 10 | `0x461278` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 11 | `0x461278` | **PTRSUB** | `(unique, 0x10000030, 8)` | `(const, 0x0, 8), (const, 0x9be780, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x461278` | **PTRSUB** | `(unique, 0x10000068, 8)` | `(unique, 0x10000030, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x461278` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000068, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x46127c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 15 | `0x46127c` | **CBRANCH** | `` | `(ram, 0x46128c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 16 | `0x461288` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 17 | `0x461288` | **COPY** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4)` | Direct copy/assignment of a value |
| 18 | `0x46128c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328780, 8)` | Direct function call |
| 19 | `0x46128c` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x46128c` | **MULTIEQUAL** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (ram, 0x9be850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x461290` | **CBRANCH** | `` | `(ram, 0x4612ac, 1), (unique, 0x1000002f, 1)` | Conditional branch based on boolean condition |
| 22 | `0x461290` | **BOOL_NEGATE** | `(unique, 0x1000002f, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 23 | `0x4612a8` | **CALL** | `` | `(ram, 0x31f390, 8), (unique, 0x10000040, 8), (const, 0x1, 4), (const,...` | Direct function call |
| 24 | `0x4612a8` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x4612a8` | **PTRSUB** | `(unique, 0x10000040, 8)` | `(const, 0x0, 8), (const, 0xcb65f8, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x4612ac` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 27 | `0x4612ac` | **MULTIEQUAL** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (ram, 0x9be850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x4612ac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x4612b0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 30 | `0x4612b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x4612c0` | **CALLIND** | `` | `(register, 0x4010, 8), (register, 0x4008, 8), (unique, 0x48f00, 4)` | Indirect (virtual/computed) function call |
| 32 | `0x4612c0` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 33 | `0x4612c0` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x4612c0` | **COPY** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| CALLIND | Indirect (virtual/computed) function call |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| deltaTime | (register, 0x5000, 4) | ? | — | — | — | — |
| fromScreen | (register, 0x4008, 8) | ? | — | 118 | 118 | 0 |
| bVar1 | (register, 0x4000, 1) | ? | — | 23 | 26 | 3 |
| bVar1 | (register, 0x4000, 1) | ? | — | 31 | 364 | 333 |
| bVar1 | (register, 0x4000, 1) | ? | — | 75 | 366 | 291 |
| this | (register, 0x4000, 8) | ? | — | 382 | 383 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| deltaTime | float | 1 |
| fromScreen | SelectScreen * | 1 |
| this | KeyboardMappingSelection * | 1 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 9

## Decompiler AST

Nodes: 78 | Edges: 77

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x461234 | — |
| block_1 | BlockNode | B1 | 0x461254 | — |
| block_2 | BlockNode | B2 | 0x461260 | — |
| block_3 | BlockNode | B3 | 0x46128c | — |
| block_4 | BlockNode | B4 | 0x461294 | — |
| block_5 | BlockNode | B5 | 0x4612ac | — |
| block_6 | BlockNode | B6 | 0x461280 | — |
| stmt_0 | StmtNode | call | 0x46124c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x321cd0, 8), (const, 0x40, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x46124c | 1 |
| expr_3 | ExprNode | (ram, 0x9be850, 4) (ram, 0x9be850, 4), (const, 0x17, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x461250 | 2 |
| expr_5 | ExprNode | (unique, 0x30c00, 1) (register, 0x4000, 1) | — | — |
| stmt_6 | StmtNode | branch | 0x461250 | 3 |
| expr_7 | ExprNode | None (ram, 0x461260, 1), (unique, 0x30c00, 1) | — | — |
| stmt_8 | StmtNode | call | 0x461258 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 1) (ram, 0x31d3f0, 8), (const, 0x40, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x461258 | 5 |
| expr_11 | ExprNode | (ram, 0x9be850, 4) (ram, 0x9be850, 4), (const, 0x1f, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x46125c | 6 |
| expr_13 | ExprNode | None (ram, 0x46128c, 1), (unique, 0x1000002d, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x46125c | 7 |
| expr_15 | ExprNode | (unique, 0x1000002d, 1) (register, 0x4000, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x461260 | 8 |
| expr_17 | ExprNode | (ram, 0x9be850, 4) (ram, 0x9be850, 4), (ram, 0x9be850, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x46126c | 9 |
| expr_19 | ExprNode | (register, 0x4040, 8) (ram, 0x9be850, 4) | — | — |
| stmt_20 | StmtNode | load | 0x461278 | 10 |
| expr_21 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x461278 | 11 |
| expr_23 | ExprNode | (unique, 0x10000030, 8) (const, 0x0, 8), (const, 0x9be780, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x461278 | 12 |
| expr_25 | ExprNode | (unique, 0x10000068, 8) (unique, 0x10000030, 8), (const, 0xb0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x461278 | 13 |
| expr_27 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000068, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_28 | StmtNode | assignment | 0x46127c | 14 |
| expr_29 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x46127c | 15 |
| expr_31 | ExprNode | None (ram, 0x46128c, 1), (unique, 0x31500, 1) | — | — |
| stmt_32 | StmtNode | return | 0x461288 | 16 |
| expr_33 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x461288 | 17 |
| expr_35 | ExprNode | (ram, 0x9be850, 4) (ram, 0x9be850, 4) | — | — |
| stmt_36 | StmtNode | call | 0x46128c | 18 |
| expr_37 | ExprNode | (register, 0x4000, 1) (ram, 0x328780, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x46128c | 19 |
| expr_39 | ExprNode | (ram, 0x9be850, 4) (ram, 0x9be850, 4), (const, 0x4b, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x46128c | 20 |
| expr_41 | ExprNode | (ram, 0x9be850, 4) (ram, 0x9be850, 4), (ram, 0x9be850, 4) | — | — |
| stmt_42 | StmtNode | branch | 0x461290 | 21 |
| expr_43 | ExprNode | None (ram, 0x4612ac, 1), (unique, 0x1000002f, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x461290 | 22 |
| expr_45 | ExprNode | (unique, 0x1000002f, 1) (register, 0x4000, 1) | — | — |
| stmt_46 | StmtNode | call | 0x4612a8 | 23 |
| expr_47 | ExprNode | None (ram, 0x31f390, 8), (unique, 0x10000040, 8), (const, 0x1, 4), (const, 0x... | — | — |
| stmt_48 | StmtNode | assignment | 0x4612a8 | 24 |
| expr_49 | ExprNode | (ram, 0x9be850, 4) (ram, 0x9be850, 4), (const, 0x61, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x4612a8 | 25 |
| expr_51 | ExprNode | (unique, 0x10000040, 8) (const, 0x0, 8), (const, 0xcb65f8, 8) | — | — |
| stmt_52 | StmtNode | load | 0x4612ac | 26 |
| expr_53 | ExprNode | (register, 0x4010, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x4612ac | 27 |
| expr_55 | ExprNode | (ram, 0x9be850, 4) (ram, 0x9be850, 4), (ram, 0x9be850, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x4612ac | 28 |
| expr_57 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_58 | StmtNode | load | 0x4612b0 | 29 |
| expr_59 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x4612b0 | 30 |
| expr_61 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_62 | StmtNode | call | 0x4612c0 | 31 |
| expr_63 | ExprNode | None (register, 0x4010, 8), (register, 0x4008, 8), (unique, 0x48f00, 4) | — | — |
| stmt_64 | StmtNode | return | 0x4612c0 | 32 |
| expr_65 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x4612c0 | 33 |
| expr_67 | ExprNode | (ram, 0x9be850, 4) (ram, 0x9be850, 4), (const, 0x76, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x4612c0 | 34 |
| expr_69 | ExprNode | (ram, 0x9be850, 4) (ram, 0x9be850, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x46124c | (register, 0x4000, 1) = (ram, 0x321cd0, 8)((const, 0x40, 4)) | (register, 0x4000, 1) | (ram, 0x321cd0, 8), (const, 0x40, 4) | inferred |
| 1 | 0x46124c | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0x17, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0x17, 4) | inferred |
| 2 | 0x461250 | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 3 | 0x461250 | if ((unique, 0x30c00, 1)) goto (ram, 0x461260, 1) |  | (ram, 0x461260, 1), (unique, 0x30c00, 1) | inferred |
| 4 | 0x461258 | (register, 0x4000, 1) = (ram, 0x31d3f0, 8)((const, 0x40, 4)) | (register, 0x4000, 1) | (ram, 0x31d3f0, 8), (const, 0x40, 4) | inferred |
| 5 | 0x461258 | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0x1f, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0x1f, 4) | inferred |
| 6 | 0x46125c | if ((unique, 0x1000002d, 1)) goto (ram, 0x46128c, 1) |  | (ram, 0x46128c, 1), (unique, 0x1000002d, 1) | inferred |
| 7 | 0x46125c | (unique, 0x1000002d, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x1000002d, 1) | (register, 0x4000, 1) | inferred |
| 8 | 0x461260 | (ram, 0x9be850, 4) = phi((ram, 0x9be850, 4), (ram, 0x9be850, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (ram, 0x9be850, 4) | inferred |
| 9 | 0x46126c | (register, 0x4040, 8) = int_sext((ram, 0x9be850, 4)) | (register, 0x4040, 8) | (ram, 0x9be850, 4) | inferred |
| 10 | 0x461278 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 11 | 0x461278 | (unique, 0x10000030, 8) = ptrsub((const, 0x0, 8), (const, 0x9be780, 8)) | (unique, 0x10000030, 8) | (const, 0x0, 8), (const, 0x9be780, 8) | inferred |
| 12 | 0x461278 | (unique, 0x10000068, 8) = ptrsub((unique, 0x10000030, 8), (const, 0xb0, 8)) | (unique, 0x10000068, 8) | (unique, 0x10000030, 8), (const, 0xb0, 8) | inferred |
| 13 | 0x461278 | (unique, 0xc000, 8) = ptradd((unique, 0x10000068, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000068, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 14 | 0x46127c | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 15 | 0x46127c | if ((unique, 0x31500, 1)) goto (ram, 0x46128c, 1) |  | (ram, 0x46128c, 1), (unique, 0x31500, 1) | inferred |
| 16 | 0x461288 | return  |  | (const, 0x0, 8) | inferred |
| 17 | 0x461288 | (ram, 0x9be850, 4) = copy((ram, 0x9be850, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4) | inferred |
| 18 | 0x46128c | (register, 0x4000, 1) = (ram, 0x328780, 8)() | (register, 0x4000, 1) | (ram, 0x328780, 8) | inferred |
| 19 | 0x46128c | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0x4b, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0x4b, 4) | inferred |
| 20 | 0x46128c | (ram, 0x9be850, 4) = phi((ram, 0x9be850, 4), (ram, 0x9be850, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (ram, 0x9be850, 4) | inferred |
| 21 | 0x461290 | if ((unique, 0x1000002f, 1)) goto (ram, 0x4612ac, 1) |  | (ram, 0x4612ac, 1), (unique, 0x1000002f, 1) | inferred |
| 22 | 0x461290 | (unique, 0x1000002f, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x1000002f, 1) | (register, 0x4000, 1) | inferred |
| 23 | 0x4612a8 | (ram, 0x31f390, 8)((unique, 0x10000040, 8), (const, 0x1, 4), (const, 0x0, 4), (const, 0x3f800000, 4)) |  | (ram, 0x31f390, 8), (unique, 0x10000040, 8), (const, 0x1, 4), (cons... | inferred |
| 24 | 0x4612a8 | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0x61, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0x61, 4) | inferred |
| 25 | 0x4612a8 | (unique, 0x10000040, 8) = ptrsub((const, 0x0, 8), (const, 0xcb65f8, 8)) | (unique, 0x10000040, 8) | (const, 0x0, 8), (const, 0xcb65f8, 8) | inferred |
| 26 | 0x4612ac | (register, 0x4010, 8) = *((const, 0x1b1, 4)) | (register, 0x4010, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 27 | 0x4612ac | (ram, 0x9be850, 4) = phi((ram, 0x9be850, 4), (ram, 0x9be850, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (ram, 0x9be850, 4) | inferred |
| 28 | 0x4612ac | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 29 | 0x4612b0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 30 | 0x4612b0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 31 | 0x4612c0 | (register, 0x4010, 8)((register, 0x4008, 8), (unique, 0x48f00, 4)) |  | (register, 0x4010, 8), (register, 0x4008, 8), (unique, 0x48f00, 4) | inferred |
| 32 | 0x4612c0 | return  |  | (const, 0x1, 4) | inferred |
| 33 | 0x4612c0 | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0x76, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0x76, 4) | inferred |
| 34 | 0x4612c0 | (ram, 0x9be850, 4) = copy((ram, 0x9be850, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x461234\n0x461250"]
    BB1["Block 1\n0x461254\n0x46125c"]
    BB2["Block 2\n0x461260\n0x46127c"]
    BB3["Block 3\n0x46128c\n0x461290"]
    BB4["Block 4\n0x461294\n0x4612a8"]
    BB5["Block 5\n0x4612ac\n0x4612c0"]
    BB6["Block 6\n0x461280\n0x461288"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB6
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x461234 | 0x461250 | 0 | 2 |
| 1 | 0x461254 | 0x46125c | 1 | 2 |
| 2 | 0x461260 | 0x46127c | 2 | 2 |
| 3 | 0x46128c | 0x461290 | 2 | 2 |
| 4 | 0x461294 | 0x4612a8 | 1 | 1 |
| 5 | 0x4612ac | 0x4612c0 | 2 | 0 |
| 6 | 0x461280 | 0x461288 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x461234\n0x461253"]
    BB1["Block 1\n0x461254\n0x46125f"]
    BB2["Block 2\n0x461260\n0x46127f"]
    BB3["Block 3\n0x461280\n0x46128b"]
    BB4["Block 4\n0x46128c\n0x461293"]
    BB5["Block 5\n0x461294\n0x4612ab"]
    BB6["Block 6\n0x4612ac\n0x4612c3"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x461234 | 0x461253 | 8 |
| 1 | 0x461254 | 0x46125f | 3 |
| 2 | 0x461260 | 0x46127f | 8 |
| 3 | 0x461280 | 0x46128b | 3 |
| 4 | 0x46128c | 0x461293 | 2 |
| 5 | 0x461294 | 0x4612ab | 6 |
| 6 | 0x4612ac | 0x4612c3 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |
| 3 | 4 |
| 3 | 5 |
| 2 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | deltaTime | float |
| parameter | fromScreen | SelectScreen * |
| parameter | this | KeyboardMappingSelection * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x321cd0, 8) |
| call_arg | callee: (ram, 0x31d3f0, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x328780, 8) |
| call_arg | callee: (ram, 0x31f390, 8) |
| call_arg | callee: (register, 0x4010, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    HandleInput["HandleInput"]
    Implements_callee["Implements"]
    HandleInput -->|"call"| Implements_callee
    IsReleased_callee["IsReleased"]
    HandleInput -->|"call"| IsReleased_callee
    NeedsAmazonDownload_callee["NeedsAmazonDownload"]
    HandleInput -->|"call"| NeedsAmazonDownload_callee
    ReportFrontendAudioEvent_callee["ReportFrontendAudioEvent"]
    HandleInput -->|"call"| ReportFrontendAudioEvent_callee
    None_callee[""]
    HandleInput --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Implements` | `CHID` | `0x321cd0` | `0x46124c` | No | Yes | Implements |
| `IsReleased` | `CHID` | `0x31d3f0` | `0x461258` | No | Yes | IsReleased |
| `NeedsAmazonDownload` | `—` | `0x328780` | `0x46128c` | No | Yes | NeedsAmazonDownload |
| `ReportFrontendAudioEvent` | `CAudioEngine` | `0x31f390` | `0x4612a8` | No | Yes | ReportFrontendAudioEvent |
| `(register, 0x4010, 8)` | `—` | `(register, 0x4010, 8)` | `0x4612c0` | Yes | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86ec50` | — | — | INDIRECTION | No | Yes |
| `0x8a8548` | — | — | DATA | No | Yes |
| `0x925f10` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | KeyboardControlsScreen::KeyboardMappingSelection::HandleInput | KeyboardMappingSelection | WRITE | Yes | Yes |

## Class Context: `KeyboardMappingSelection`

```mermaid
classDiagram
    class KeyboardMappingSelection {
        MenuSelection super_MenuSelection
        _func_void_SelectScreen_ptr_int32 * OnSelect
        int data
        ~KeyboardMappingSelection()
        Render()
        HandleInput()
    }
    note "No inheritance relations found"
```

